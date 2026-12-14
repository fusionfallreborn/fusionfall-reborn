
/* F2000_log_set   WASM index 2000  Address 0x80226712 */

void unnamed_function_2000(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  byte bVar1;
  int *piVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  double dStack_98;
  undefined8 uStack_90;
  undefined1 auStack_88 [16];
  undefined8 uStack_78;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined1 uStack_68;
  undefined7 uStack_67;
  double dStack_60;
  undefined8 uStack_58;
  undefined1 auStack_50 [16];
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined1 auStack_38 [8];
  undefined1 auStack_30 [16];
  undefined8 uStack_20;
  int *piStack_18;
  int *piStack_14;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 2;
  uStack_8 = 0x13a1d1;
  uStack_10 = 0x20013a1d1;
  uVar3 = unnamed_function_7014(param3,&uStack_10);
  uVar4 = unnamed_function_7010(uVar3);
  bRam001e1e3d = (byte)uVar4;
  uStack_20 = 0;
  auStack_30 = ZEXT816(0);
  auStack_38[0] = 5;
  piStack_14 = (int *)export::_Znwm(0x18);
  piStack_14[5] = 0;
  *piStack_14 = 0x174360;
  *(undefined1 (*) [16])(piStack_14 + 1) = ZEXT816(0);
  uStack_3c = 2;
  uStack_40 = 0x13a1d1;
  uStack_68 = 1;
  auStack_88 = ZEXT816(0);
  uStack_58 = 0;
  dStack_98 = (double)uVar4;
  piStack_18 = piStack_14 + 3;
  uStack_90 = 0;
  uStack_78 = 0x20013a1d1;
  uStack_a0 = CONCAT71(uStack_67,1);
  dStack_60 = dStack_98;
  auStack_50 = auStack_88;
  unnamed_function_7016(auStack_38,&uStack_78,&uStack_a0);
  uStack_6c = 0xb;
  uStack_70 = 0x130bbc;
  uStack_a8 = 0xb00130bbc;
  unnamed_function_6993(&uStack_a8,auStack_38);
  piVar2 = piStack_14;
  bVar1 = bRam001e1e3d;
  if ((piStack_14 != (int *)0x0) && (iVar5 = piStack_14[1], piStack_14[1] = iVar5 + -1, iVar5 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar5 = piVar2[2];
    if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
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
  uVar3 = auStack_30._12_4_;
  if (((int *)auStack_30._12_4_ != (int *)0x0) &&
     (iVar5 = *(int *)(auStack_30._12_4_ + 4), *(int *)(auStack_30._12_4_ + 4) = iVar5 + -1,
     iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_30._12_4_ + 8) * 4))(auStack_30._12_4_);
    iVar5 = *(int *)(uVar3 + 8);
    if ((iVar5 == 0) || (*(int *)(uVar3 + 8) = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
    }
  }
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(double *)(param1 + 8) = (double)(bVar1 & 1);
  return;
}



/* F2001_log_isOn   WASM index 2001  Address 0x802269bc */

void unnamed_function_2001(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(double *)(param1 + 8) = (double)bRam001e1e3d;
  return;
}



/* F2002   WASM index 2002  Address 0x802269f3 */

void unnamed_function_2002(undefined4 param1)

{
  if (*(uint *)(iRam001e1e4c + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iRam001e1e4c + 4) * 4))(uRam001e1e40);
  }
  return;
}



/* F2003   WASM index 2003  Address 0x80226a14 */

double unnamed_function_2003(void)

{
  double dVar1;
  ulonglong uVar2;
  ulonglong uStack_10;
  ulonglong uStack_8;
  
  if (*(char *)(iRam001e1e4c + 8) == '\0') {
    dVar1 = (double)(**(code **)((ulonglong)uRam001e1e48 * 4))(0x1e1e40);
  }
  else {
    uVar2 = uRam001e1e60;
    if (cRam001e1e50 == '\0') {
      unnamed_function_14689(&uStack_10,0x10);
      cRam001e1e50 = '\x01';
      uRam001e1e58 = uStack_10 | 1;
      uVar2 = uStack_8;
    }
    uRam001e1e58 = uRam001e1e58 << 0x17 ^ uRam001e1e58;
    uRam001e1e60 = uVar2 >> 0x1a ^ uRam001e1e58 >> 0x11 ^ uVar2 ^ uRam001e1e58;
    dVar1 = (double)(uVar2 >> 0xb) * 1.1102230246251565e-16;
    uRam001e1e58 = uVar2;
  }
  return dVar1;
}



/* F2004   WASM index 2004  Address 0x80226ace */

double unnamed_function_2004(undefined4 *param1)

{
  uint uVar1;
  
  uVar1 = **(uint **)*param1 + 0x6d2b79f5;
  **(uint **)*param1 = uVar1;
  uVar1 = (uVar1 | 1) * (uVar1 >> 0xf ^ uVar1);
  uVar1 = (uVar1 >> 7 ^ uVar1) * (uVar1 | 0x3d) + uVar1 ^ uVar1;
  return (double)(uVar1 >> 0xe ^ uVar1) * 2.3283064365386963e-10;
}



/* F2005_engine_seedRandom   WASM index 2005  Address 0x80226b22 */

void unnamed_function_2005(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  char *pcVar4;
  int *piVar5;
  undefined4 *puVar6;
  double dVar7;
  int iVar8;
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 4;
  uStack_8 = 0x14708a;
  uStack_18 = 0x40014708a;
  iVar3 = unnamed_function_7015(param3,&uStack_18);
  iVar8 = iRam001e1e4c;
  if (iVar3 == 0) {
    iRam001e1e4c = 0x1743cc;
    uRam001e1e48 = 0;
    if (*(uint *)(iVar8 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iVar8 + 4) * 4))(puRam001e1e40);
    }
  }
  else {
    uStack_c = 4;
    uStack_10 = 0x14708a;
    uStack_20 = 0x40014708a;
    pcVar4 = (char *)unnamed_function_7014(param3,&uStack_20);
    dVar7 = *(double *)(pcVar4 + 8);
    cVar1 = *pcVar4;
    piVar5 = (int *)export::_Znwm(0x10);
    *piVar5 = 0x179f00;
    piVar5[1] = 1;
    piVar5[2] = 0;
    iVar8 = (int)(longlong)dVar7;
    if (1 < (byte)(cVar1 - 1U)) {
      iVar8 = 0;
    }
    piVar5[3] = iVar8;
    puVar6 = (undefined4 *)export::_Znwm(8);
    uRam001e1e48 = 0x7bc;
    puVar6[1] = piVar5;
    *puVar6 = piVar5 + 3;
    iVar8 = iRam001e1e4c;
    puVar2 = puRam001e1e40;
    iRam001e1e4c = 0x179f14;
    puRam001e1e40 = puVar6;
    if (*(uint *)(iVar8 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iVar8 + 4) * 4))(puVar2);
    }
    iVar8 = piVar5[1];
    piVar5[1] = iVar8 + -1;
    if (iVar8 == 0) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
      iVar8 = piVar5[2];
      if ((iVar8 == 0) || (piVar5[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
  }
  *(undefined8 *)(param1 + 0x10) = 0;
  *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F2006   WASM index 2006  Address 0x80226cd2 */

void unnamed_function_2006(undefined4 *param1,int *param2,int *param3,undefined4 *param4)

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
              goto code_r0x8022700c;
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
  piVar2 = (int *)export::_Znwm(0x40);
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
  piVar2[0xe] = 0;
  piVar2[0xf] = 0;
  *(undefined1 (*) [16])(piVar2 + 10) = ZEXT816(0);
  *(undefined1 (*) [16])(piVar2 + 6) = ZEXT816(0);
  if ((float)(param1_00[3] + 1) <= (float)param1_00[4] * (float)uVar4) goto code_r0x80226f6f;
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
code_r0x80226f33:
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
    if (uVar9 < uVar4) goto code_r0x80226f33;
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
code_r0x80226f6f:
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
code_r0x8022700c:
  *(undefined1 *)(param1 + 1) = uVar3;
  *param1 = piVar2;
  return;
}



/* F2007   WASM index 2007  Address 0x80227019 */

undefined4 unnamed_function_2007(int *param1,int *param2,undefined4 param3)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 param1_00 [4];
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  undefined8 uStack_30;
  undefined1 auStack_28 [4];
  undefined1 auStack_24 [12];
  undefined4 uStack_18;
  int iStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  int iStack_8;
  int *piStack_4;
  
  iVar6 = *param1;
  piVar7 = (int *)param1[1];
  uStack_30 = *(undefined8 *)param1;
  if (piVar7 != (int *)0x0) {
    piVar7[1] = piVar7[1] + 1;
  }
  iStack_8 = iVar6;
  piStack_4 = piVar7;
  unnamed_function_2059(auStack_28,&uStack_30,param3);
  piVar4 = (int *)param2[1];
  *(undefined8 *)param2 = _auStack_28;
  auVar1._8_8_ = 0;
  auVar1._0_8_ = auStack_24._4_8_;
  _auStack_28 = auVar1 << 0x40;
  if ((piVar4 != (int *)0x0) && (iVar3 = piVar4[1], piVar4[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
    iVar3 = piVar4[2];
    if ((iVar3 == 0) || (piVar4[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
    }
  }
  uVar5 = auStack_24._0_4_;
  if (((int *)auStack_24._0_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_24._0_4_ + 4), *(int *)(auStack_24._0_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_24._0_4_ + 8) * 4))(auStack_24._0_4_);
    iVar3 = *(int *)(uVar5 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar5 + 8) = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar5);
    }
  }
  if (*param2 == 0) {
    uVar5 = 0;
  }
  else {
    _auStack_28 = ZEXT816(0);
    uStack_10 = 0;
    uStack_c = 0;
    uStack_18 = 0x3f800000;
    iStack_14 = 0;
    unnamed_function_274(param2 + 2,auStack_28);
    if (param2[7] != 0) {
      param2[8] = 0;
      unnamed_function_14769(param2[7]);
    }
    param2[7] = iStack_14;
    *(ulonglong *)(param2 + 8) = CONCAT44(uStack_c,uStack_10);
    uStack_c = 0;
    iStack_14 = 0;
    uStack_10 = 0;
    piVar4 = (int *)auStack_24._4_4_;
    while (piVar4 != (int *)0x0) {
      iVar3 = *piVar4;
      if (*(char *)((int)piVar4 + 0x13) < '\0') {
        unnamed_function_14769(piVar4[2]);
      }
      unnamed_function_14769(piVar4);
      piVar4 = (int *)iVar3;
    }
    param1_00 = auStack_28;
    auVar2._12_4_ = 0;
    auVar2._0_12_ = auStack_24;
    _auStack_28 = auVar2 << 0x20;
    if (param1_00 != (undefined1  [4])0x0) {
      unnamed_function_14769(param1_00);
    }
    iVar3 = unnamed_function_2069(*param2,param2 + 2,param3);
    if (iVar3 == 0) {
      uVar5 = 0;
    }
    else {
      if (iVar6 == 0) {
        iVar6 = 0;
      }
      else {
        iVar6 = *(int *)(iVar6 + 4);
      }
      param2[10] = iVar6;
      uVar5 = 1;
    }
  }
  if ((piVar7 != (int *)0x0) && (iVar6 = piVar7[1], piVar7[1] = iVar6 + -1, iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
    iVar6 = piVar7[2];
    if ((iVar6 == 0) || (piVar7[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
  return uVar5;
}



/* F2008   WASM index 2008  Address 0x80227279 */

void unnamed_function_2008(undefined4 *param1)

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
  if (0x3ffffff < uVar3) {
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
  uVar5 = 0x3ffffff;
  if ((uint)piVar1[2] < 0x1ffffff) {
    uVar5 = uVar8;
  }
  if (uVar5 == 0) {
    iVar6 = 0;
  }
  else {
    if (0x3ffffff < uVar5) {
      unnamed_function_197();
      do {
        halt_trap();
      } while( true );
    }
    iVar6 = export::_Znwm(uVar5 << 6);
  }
  iVar2 = iVar2 * 0x40;
  pauVar7 = (undefined1 (*) [16])(iVar6 + iVar2);
  pauVar7[3] = pauVar4[3];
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
  *(undefined1 (**) [16])*param1 = pauVar7 + 4;
  return;
}



/* F2009   WASM index 2009  Address 0x80227365 */

void unnamed_function_2009(undefined4 param1)

{
  if (iRam001e1e70 < 0) {
    unnamed_function_14769(uRam001e1e68);
  }
  return;
}



/* F2010_39627d6e   WASM index 2010  Address 0x8022738b */

int export::_39627d6e(undefined4 param1,undefined4 param2)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint param2_00;
  char acStack_80 [4];
  undefined4 ***pppuStack_7c;
  int iStack_78;
  undefined4 uStack_74;
  int *piStack_24;
  int *piStack_20;
  int iStack_1c;
  int iStack_18;
  int *piStack_8;
  int *piStack_4;
  
  iVar4 = 0;
  if ((int)uRam001e1e70 < 0) {
    *(undefined1 *)uRam001e1e68 = 0;
    uRam001e1e68 = uRam001e1e68 & 0xffffffff;
  }
  else {
    uRam001e1e70 = uRam001e1e70 & 0xffffff;
    uRam001e1e68 = uRam001e1e68 & 0xffffffffffffff00;
  }
  iRam001e1e74 = 0;
  unnamed_function_2042(acStack_80,param1,param2);
  if (acStack_80[0] == '\0') {
    if (&pppuStack_7c != (undefined4 ****)0x1e1e68) {
      iVar5 = (int)uStack_74._3_1_;
      if ((int)uRam001e1e70 < 0) {
        if (-1 < iVar5) {
          iStack_78 = iVar5;
          pppuStack_7c = &pppuStack_7c;
        }
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                  (0x1e1e68,pppuStack_7c,iStack_78);
      }
      else if (iVar5 < 0) {
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                  (0x1e1e68,pppuStack_7c,iStack_78);
      }
      else {
        uRam001e1e70 = uStack_74;
        uRam001e1e68 = CONCAT44(iStack_78,pppuStack_7c);
      }
    }
    piStack_8 = (int *)0x0;
    piStack_4 = (int *)0x0;
  }
  else if (iStack_18 == 0) {
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_externalEPKc
              (0x1e1e68,0x16c6d6);
    piStack_8 = (int *)0x0;
    piStack_4 = (int *)0x0;
  }
  else {
    piStack_8 = piStack_24;
    piStack_4 = piStack_20;
    if (piStack_20 != (int *)0x0) {
      piStack_20[1] = piStack_20[1] + 1;
    }
    iVar5 = *(int *)(iStack_1c + 0xc);
    uVar3 = *(int *)(iStack_1c + 0x10) - iVar5;
    if ((iVar5 != 0) && (uVar3 != 0)) {
      memory_copy(0,0,uVar3,iVar5 + *piStack_24,*piStack_24);
    }
    if (uVar3 < (uint)piStack_24[1]) {
      param2_00 = 1;
      if (1 < uVar3) {
        param2_00 = uVar3;
      }
      iVar5 = unnamed_function_14771(*piStack_24,param2_00);
      if (iVar5 != 0) {
        *piStack_24 = iVar5;
      }
      piStack_24[1] = uVar3;
    }
  }
  unnamed_function_2016(acStack_80);
  piVar2 = piStack_4;
  piVar1 = piStack_8;
  if (piStack_8 != (int *)0x0) {
    iRam001e1e74 = piStack_8[1];
    iVar4 = *piStack_8;
    if (iVar4 == 0) {
      iVar4 = unnamed_function_14768(1);
    }
    piVar1[0] = 0;
    piVar1[1] = 0;
  }
  if ((piVar2 != (int *)0x0) && (iVar5 = piVar2[1], piVar2[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar5 = piVar2[2];
    if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  return iVar4;
}



/* F2011_341acde6   WASM index 2011  Address 0x802275dc */

int export::_341acde6(undefined4 param1,undefined4 param2)

{
  int iVar1;
  int iVar2;
  int *piStack_8;
  int *piStack_4;
  
  iVar1 = 0;
  if (cRam001e1e73 < '\0') {
    *puRam001e1e68 = 0;
    uRam001e1e6c = 0;
  }
  else {
    cRam001e1e73 = '\0';
    puRam001e1e68 = (undefined1 *)((uint)puRam001e1e68 & 0xffffff00);
  }
  iRam001e1e74 = 0;
  unnamed_function_2041(&piStack_8,param1,param2,0x1e1e68);
  if (piStack_8 != (int *)0x0) {
    iRam001e1e74 = piStack_8[1];
    iVar1 = *piStack_8;
    if (iVar1 == 0) {
      iVar1 = unnamed_function_14768(1);
    }
    piStack_8[0] = 0;
    piStack_8[1] = 0;
  }
  if ((piStack_4 != (int *)0x0) && (iVar2 = piStack_4[1], piStack_4[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar2 = piStack_4[2];
    if ((iVar2 == 0) || (piStack_4[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
    }
  }
  return iVar1;
}



/* F2012_2db708e1   WASM index 2012  Address 0x802276d3 */

uint export::_2db708e1(int param1,uint param2,double param3)

{
  uint uVar1;
  
  uVar1 = 0;
  if ((0xf < param2) && (0.0 <= param3 && param3 <= 0.0 || param3 == (double)param2)) {
    uVar1 = *(uint *)(param1 + 4);
    uVar1 = (uint)((((uVar1 ^ (uVar1 >> 0x10 | uVar1 << 0x10)) & 0xff00ff00) >> 8 ^
                   (uVar1 >> 8 | uVar1 << 0x18)) == param2);
  }
  return uVar1;
}



/* F2013_b1d8dc56   WASM index 2013  Address 0x80227727 */

undefined4 export::_b1d8dc56(void)

{
  return uRam001e1e74;
}



/* F2014_370628c8   WASM index 2014  Address 0x80227732 */

undefined4 export::_370628c8(void)

{
  undefined4 uVar1;
  
  uVar1 = 0x1e1e68;
  if (cRam001e1e73 < '\0') {
    uVar1 = uRam001e1e68;
  }
  return uVar1;
}



/* F2015_bac02c5c   WASM index 2015  Address 0x8022774e */

int export::_bac02c5c(void)

{
  int iVar1;
  
  iVar1 = iRam001e1e6c;
  if (-1 < cRam001e1e73) {
    iVar1 = (int)cRam001e1e73;
  }
  return iVar1;
}



/* F2016   WASM index 2016  Address 0x8022776c */

void unnamed_function_2016(int param1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar1 = *(int *)(param1 + 100);
  if (iVar1 != 0) {
    iVar3 = iVar1;
    if (*(int *)(param1 + 0x68) != 0) {
      iVar3 = *(int *)(param1 + 0x68) * 0x14;
      do {
        if (*(char *)(iVar3 + iVar1 + -9) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar3 + iVar1 + -0x14));
        }
        iVar3 = iVar3 + -0x14;
      } while (iVar3 != 0);
      iVar3 = *(int *)(param1 + 100);
    }
    *(int *)(param1 + 0x68) = (iVar1 - iVar3) / 0x14;
    unnamed_function_14769(iVar3);
  }
  piVar2 = *(int **)(param1 + 0x60);
  if ((piVar2 != (int *)0x0) && (iVar1 = piVar2[1], piVar2[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar1 = piVar2[2];
    if ((iVar1 == 0) || (piVar2[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  if (*(int *)(param1 + 0x44) != 0) {
    *(undefined4 *)(param1 + 0x48) = 0;
    unnamed_function_14769(*(int *)(param1 + 0x44));
  }
  if (*(char *)(param1 + 0x37) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x2c));
  }
  if (*(char *)(param1 + 0x2b) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x20));
  }
  if (*(char *)(param1 + 0x1b) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x10));
  }
  if (*(char *)(param1 + 0xf) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 4));
  }
  return;
}



/* F2017   WASM index 2017  Address 0x802278b6 */

uint unnamed_function_2017(ushort *param1,undefined4 *param2,int param3)

{
  ushort uVar1;
  bool bVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  uint uVar6;
  short sVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  
  uVar8 = param2[3];
  uVar1 = *param1;
  uVar10 = (uint)uVar1 * ((uint)param2[2] >> 0xb);
  bVar2 = uVar8 < uVar10;
  if (bVar2) {
    sVar7 = (short)(0x800 - uVar1 >> 5);
  }
  else {
    uVar8 = uVar8 - uVar10;
    param2[3] = uVar8;
    uVar10 = param2[2] - uVar10;
    sVar7 = -(uVar1 >> 5);
  }
  *param1 = uVar1 + sVar7;
  if (uVar10 < 0x1000000) {
    uVar10 = uVar10 << 8;
    param2[2] = uVar10;
    uVar8 = uVar8 << 8;
    pbVar5 = (byte *)*param2;
    if (pbVar5 < (byte *)param2[1]) {
      *param2 = pbVar5 + 1;
      uVar8 = uVar8 | *pbVar5;
    }
    param2[3] = uVar8;
  }
  if (bVar2) {
    uVar1 = param1[param3 * 8 + 3];
    uVar11 = (uint)uVar1 * (uVar10 >> 0xb);
    if (uVar8 < uVar11) {
      sVar7 = (short)(0x800 - uVar1 >> 5);
      iVar3 = 2;
    }
    else {
      uVar8 = uVar8 - uVar11;
      param2[3] = uVar8;
      uVar11 = uVar10 - uVar11;
      sVar7 = -(uVar1 >> 5);
      iVar3 = 3;
    }
    pbVar4 = (byte *)param2[1];
    pbVar5 = (byte *)*param2;
    param1[param3 * 8 + 3] = uVar1 + sVar7;
    if (uVar11 < 0x1000000) {
      uVar11 = uVar11 << 8;
      param2[2] = uVar11;
      uVar8 = uVar8 << 8;
      if (pbVar5 < pbVar4) {
        *param2 = pbVar5 + 1;
        uVar8 = uVar8 | *pbVar5;
        pbVar5 = pbVar5 + 1;
      }
      param2[3] = uVar8;
    }
    uVar9 = iVar3 * 2;
    uVar1 = param1[param3 * 8 + iVar3 + 2];
    uVar10 = (uint)uVar1 * (uVar11 >> 0xb);
    if (uVar8 < uVar10) {
      sVar7 = (short)(0x800 - uVar1 >> 5);
    }
    else {
      uVar8 = uVar8 - uVar10;
      param2[3] = uVar8;
      uVar9 = uVar9 | 1;
      uVar10 = uVar11 - uVar10;
      sVar7 = -(uVar1 >> 5);
    }
    param1[param3 * 8 + iVar3 + 2] = uVar1 + sVar7;
    if (uVar10 < 0x1000000) {
      uVar10 = uVar10 << 8;
      param2[2] = uVar10;
      uVar8 = uVar8 << 8;
      if (pbVar5 < pbVar4) {
        *param2 = pbVar5 + 1;
        uVar8 = uVar8 | *pbVar5;
        pbVar5 = pbVar5 + 1;
      }
      param2[3] = uVar8;
    }
    uVar6 = uVar9 * 2;
    uVar1 = param1[param3 * 8 + uVar9 + 2];
    uVar11 = (uint)uVar1 * (uVar10 >> 0xb);
    if (uVar8 < uVar11) {
      sVar7 = (short)(0x800 - uVar1 >> 5);
    }
    else {
      uVar8 = uVar8 - uVar11;
      param2[3] = uVar8;
      uVar6 = uVar6 | 1;
      uVar11 = uVar10 - uVar11;
      sVar7 = -(uVar1 >> 5);
    }
    param1[param3 * 8 + uVar9 + 2] = uVar1 + sVar7;
    param2[2] = uVar11;
    if (uVar11 < 0x1000000) {
      param2[2] = uVar11 << 8;
      uVar8 = uVar8 << 8;
      if (pbVar5 < pbVar4) {
        *param2 = pbVar5 + 1;
        uVar8 = uVar8 | *pbVar5;
      }
      param2[3] = uVar8;
    }
    return uVar6 - 8;
  }
  uVar1 = param1[1];
  uVar11 = (uint)uVar1 * (uVar10 >> 0xb);
  bVar2 = uVar8 < uVar11;
  if (bVar2) {
    sVar7 = (short)(0x800 - uVar1 >> 5);
  }
  else {
    uVar8 = uVar8 - uVar11;
    param2[3] = uVar8;
    uVar11 = uVar10 - uVar11;
    sVar7 = -(uVar1 >> 5);
  }
  param1[1] = uVar1 + sVar7;
  if (uVar11 < 0x1000000) {
    uVar11 = uVar11 << 8;
    param2[2] = uVar11;
    uVar8 = uVar8 << 8;
    pbVar5 = (byte *)*param2;
    if (pbVar5 < (byte *)param2[1]) {
      *param2 = pbVar5 + 1;
      uVar8 = uVar8 | *pbVar5;
    }
    param2[3] = uVar8;
  }
  if (bVar2) {
    uVar1 = param1[param3 * 8 + 0x83];
    uVar10 = (uint)uVar1 * (uVar11 >> 0xb);
    if (uVar8 < uVar10) {
      sVar7 = (short)(0x800 - uVar1 >> 5);
      iVar3 = 2;
    }
    else {
      uVar8 = uVar8 - uVar10;
      param2[3] = uVar8;
      uVar10 = uVar11 - uVar10;
      sVar7 = -(uVar1 >> 5);
      iVar3 = 3;
    }
    pbVar4 = (byte *)param2[1];
    pbVar5 = (byte *)*param2;
    param1[param3 * 8 + 0x83] = uVar1 + sVar7;
    if (uVar10 < 0x1000000) {
      uVar10 = uVar10 << 8;
      param2[2] = uVar10;
      uVar8 = uVar8 << 8;
      if (pbVar5 < pbVar4) {
        *param2 = pbVar5 + 1;
        uVar8 = uVar8 | *pbVar5;
        pbVar5 = pbVar5 + 1;
      }
      param2[3] = uVar8;
    }
    uVar9 = iVar3 * 2;
    uVar1 = param1[param3 * 8 + iVar3 + 0x82];
    uVar11 = (uint)uVar1 * (uVar10 >> 0xb);
    if (uVar8 < uVar11) {
      sVar7 = (short)(0x800 - uVar1 >> 5);
    }
    else {
      uVar8 = uVar8 - uVar11;
      param2[3] = uVar8;
      uVar9 = uVar9 | 1;
      uVar11 = uVar10 - uVar11;
      sVar7 = -(uVar1 >> 5);
    }
    param1[param3 * 8 + iVar3 + 0x82] = uVar1 + sVar7;
    if (uVar11 < 0x1000000) {
      uVar11 = uVar11 << 8;
      param2[2] = uVar11;
      uVar8 = uVar8 << 8;
      if (pbVar5 < pbVar4) {
        *param2 = pbVar5 + 1;
        uVar8 = uVar8 | *pbVar5;
        pbVar5 = pbVar5 + 1;
      }
      param2[3] = uVar8;
    }
    uVar10 = uVar9 * 2;
    uVar1 = param1[param3 * 8 + uVar9 + 0x82];
    uVar6 = (uint)uVar1 * (uVar11 >> 0xb);
    if (uVar8 < uVar6) {
      sVar7 = (short)(0x800 - uVar1 >> 5);
    }
    else {
      uVar8 = uVar8 - uVar6;
      param2[3] = uVar8;
      uVar10 = uVar10 | 1;
      uVar6 = uVar11 - uVar6;
      sVar7 = -(uVar1 >> 5);
    }
    param1[param3 * 8 + uVar9 + 0x82] = uVar1 + sVar7;
    param2[2] = uVar6;
    if (uVar6 < 0x1000000) {
      param2[2] = uVar6 << 8;
      uVar8 = uVar8 << 8;
      if (pbVar5 < pbVar4) {
        *param2 = pbVar5 + 1;
        uVar8 = uVar8 | *pbVar5;
      }
      param2[3] = uVar8;
      return uVar10;
    }
  }
  else {
    pbVar4 = (byte *)param2[1];
    pbVar5 = (byte *)*param2;
    iVar3 = 8;
    uVar9 = 1;
    do {
      uVar10 = uVar9 * 2;
      uVar1 = param1[uVar9 + 0x102];
      uVar6 = (uint)uVar1 * (uVar11 >> 0xb);
      if (uVar8 < uVar6) {
        sVar7 = (short)(0x800 - uVar1 >> 5);
      }
      else {
        uVar8 = uVar8 - uVar6;
        param2[3] = uVar8;
        uVar10 = uVar10 | 1;
        uVar6 = uVar11 - uVar6;
        sVar7 = -(uVar1 >> 5);
      }
      param1[uVar9 + 0x102] = uVar1 + sVar7;
      param2[2] = uVar6;
      if (uVar6 < 0x1000000) {
        uVar6 = uVar6 << 8;
        param2[2] = uVar6;
        uVar8 = uVar8 << 8;
        if (pbVar5 < pbVar4) {
          *param2 = pbVar5 + 1;
          uVar8 = uVar8 | *pbVar5;
          pbVar5 = pbVar5 + 1;
        }
        param2[3] = uVar8;
      }
      iVar3 = iVar3 + -1;
      uVar9 = uVar10;
      uVar11 = uVar6;
    } while (iVar3 != 0);
    uVar10 = uVar10 - 0xf0;
  }
  return uVar10;
}



/* F2018   WASM index 2018  Address 0x80227f11 */

void unnamed_function_2018(int *param1,undefined1 (*param2) [16])

{
  undefined1 (*pauStack_14) [16];
  undefined1 (**ppauStack_10) [16];
  undefined1 (*pauStack_c) [16];
  int *piStack_8;
  
  pauStack_14 = (undefined1 (*) [16])(*param1 + param1[1] * 0x18);
  ppauStack_10 = &pauStack_14;
  if (param1[1] == param1[2]) {
    pauStack_c = param2;
    piStack_8 = param1;
    unnamed_function_631(&ppauStack_10);
  }
  else {
    *(undefined8 *)pauStack_14[1] = *(undefined8 *)param2[1];
    *pauStack_14 = *param2;
    pauStack_14 = (undefined1 (*) [16])(pauStack_14[1] + 8);
  }
  param1[1] = ((int)pauStack_14 - *param1) / 0x18;
  return;
}



/* F2019   WASM index 2019  Address 0x80227fa0 */

int unnamed_function_2019(int *param1,undefined8 *param2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined8 *param1_00;
  undefined8 *param1_01;
  undefined8 *puVar7;
  undefined4 *puVar8;
  uint uVar9;
  
  iVar4 = param1[1];
  uVar5 = iVar4 + 1;
  if (0x5d1745d < uVar5) {
    unnamed_function_201();
    do {
      halt_trap();
    } while( true );
  }
  uVar9 = param1[2] << 1;
  if (uVar9 <= uVar5) {
    uVar9 = uVar5;
  }
  uVar5 = 0x5d1745d;
  if ((uint)param1[2] < 0x2e8ba2e) {
    uVar5 = uVar9;
  }
  if (uVar5 == 0) {
    iVar6 = 0;
  }
  else {
    if (0x5d1745d < uVar5) {
      unnamed_function_197();
      do {
        halt_trap();
      } while( true );
    }
    iVar6 = export::_Znwm(uVar5 * 0x2c);
  }
  param1_00 = (undefined8 *)(iVar6 + iVar4 * 0x2c);
  if (*(char *)((int)param2 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (param1_00,*(undefined4 *)param2,*(undefined4 *)((int)param2 + 4));
  }
  else {
    *(undefined4 *)(param1_00 + 1) = *(undefined4 *)(param2 + 1);
    *param1_00 = *param2;
  }
  *(undefined4 *)((int)param1_00 + 0x1c) = *(undefined4 *)((int)param2 + 0x1c);
  *(undefined1 (*) [16])((int)param1_00 + 0xc) = *(undefined1 (*) [16])((int)param2 + 0xc);
  if (*(char *)((int)param2 + 0x2b) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (param1_00 + 4,*(undefined4 *)(param2 + 4),*(undefined4 *)((int)param2 + 0x24));
  }
  else {
    *(undefined4 *)(param1_00 + 5) = *(undefined4 *)(param2 + 5);
    param1_00[4] = param2[4];
  }
  param1_01 = (undefined8 *)*param1;
  iVar4 = param1[1];
  puVar7 = (undefined8 *)((int)param1_00 + iVar4 * -0x2c);
  if (iVar4 != 0) {
    iVar6 = iVar4 * 0x2c;
    puVar1 = param1_01;
    puVar2 = puVar7;
    if (((iVar6 - 0x2cU) / 0x2c & 1) == 0) {
      *(undefined4 *)(puVar7 + 1) = *(undefined4 *)(param1_01 + 1);
      *puVar7 = *param1_01;
      *(undefined4 *)(param1_01 + 1) = 0;
      *param1_01 = 0;
      *(undefined1 (*) [16])((int)puVar7 + 0xc) = *(undefined1 (*) [16])((int)param1_01 + 0xc);
      *(undefined4 *)((int)puVar7 + 0x1c) = *(undefined4 *)((int)param1_01 + 0x1c);
      puVar7[4] = param1_01[4];
      *(undefined4 *)(puVar7 + 5) = *(undefined4 *)(param1_01 + 5);
      *(undefined4 *)(param1_01 + 5) = 0;
      param1_01[4] = 0;
      puVar1 = (undefined8 *)((int)param1_01 + 0x2c);
      puVar2 = (undefined8 *)((int)puVar7 + 0x2c);
    }
    if (0x2b < iVar6 - 0x2cU) {
      do {
        *(undefined4 *)(puVar2 + 1) = *(undefined4 *)(puVar1 + 1);
        *puVar2 = *puVar1;
        *(undefined4 *)(puVar1 + 1) = 0;
        *puVar1 = 0;
        *(undefined4 *)((int)puVar2 + 0x1c) = *(undefined4 *)((int)puVar1 + 0x1c);
        *(undefined1 (*) [16])((int)puVar2 + 0xc) = *(undefined1 (*) [16])((int)puVar1 + 0xc);
        *(undefined4 *)(puVar2 + 5) = *(undefined4 *)(puVar1 + 5);
        puVar2[4] = puVar1[4];
        puVar1[4] = 0;
        *(undefined4 *)(puVar1 + 5) = 0;
        *(undefined4 *)((int)puVar2 + 0x34) = *(undefined4 *)((int)puVar1 + 0x34);
        *(undefined8 *)((int)puVar2 + 0x2c) = *(undefined8 *)((int)puVar1 + 0x2c);
        *(undefined4 *)((int)puVar1 + 0x34) = 0;
        *(undefined8 *)((int)puVar1 + 0x2c) = 0;
        *(undefined4 *)(puVar2 + 9) = *(undefined4 *)(puVar1 + 9);
        *(undefined1 (*) [16])(puVar2 + 7) = *(undefined1 (*) [16])(puVar1 + 7);
        *(undefined8 *)((int)puVar2 + 0x4c) = *(undefined8 *)((int)puVar1 + 0x4c);
        *(undefined4 *)((int)puVar2 + 0x54) = *(undefined4 *)((int)puVar1 + 0x54);
        *(undefined8 *)((int)puVar1 + 0x4c) = 0;
        *(undefined4 *)((int)puVar1 + 0x54) = 0;
        puVar2 = puVar2 + 0xb;
        puVar1 = puVar1 + 0xb;
      } while (puVar1 != (undefined8 *)((int)param1_01 + iVar6));
    }
    iVar3 = 0;
    do {
      puVar8 = (undefined4 *)(iVar3 + (int)param1_01);
      if (*(char *)((int)puVar8 + 0x2b) < '\0') {
        unnamed_function_14769(puVar8[8]);
      }
      if (*(char *)((int)puVar8 + 0xb) < '\0') {
        unnamed_function_14769(*puVar8);
      }
      iVar3 = iVar3 + 0x2c;
    } while (iVar6 != iVar3);
    param1_01 = (undefined8 *)*param1;
  }
  *param1 = (int)puVar7;
  param1[2] = uVar5;
  param1[1] = (iVar4 * 0x2c + 0x2c) / 0x2c;
  if (param1_01 != (undefined8 *)0x0) {
    unnamed_function_14769(param1_01);
  }
  return (int)param1_00 + 0x2c;
}



/* F2020   WASM index 2020  Address 0x802282ef */

void unnamed_function_2020(undefined4 *param1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param1[0xb];
  if (iVar1 != 0) {
    iVar2 = iVar1;
    if (param1[0xc] != 0) {
      iVar2 = param1[0xc] * 0x3c;
      do {
        unnamed_function_2020((undefined4 *)(iVar2 + iVar1 + -0x3c));
        iVar2 = iVar2 + -0x3c;
      } while (iVar2 != 0);
      iVar2 = param1[0xb];
    }
    param1[0xc] = (iVar1 - iVar2) / 0x3c;
    unnamed_function_14769(iVar2);
  }
  if (*(char *)((int)param1 + 0x17) < '\0') {
    unnamed_function_14769(param1[3]);
  }
  if (*(char *)((int)param1 + 0xb) < '\0') {
    unnamed_function_14769(*param1);
  }
  return;
}



/* F2021   WASM index 2021  Address 0x8022837c */

void unnamed_function_2021(int param1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar1 = *(int *)(param1 + 0x3c);
  if (iVar1 != 0) {
    iVar3 = iVar1;
    if (*(int *)(param1 + 0x40) != 0) {
      iVar3 = *(int *)(param1 + 0x40) * 0xc;
      do {
        if (*(char *)(iVar3 + iVar1 + -1) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar3 + iVar1 + -0xc));
        }
        iVar3 = iVar3 + -0xc;
      } while (iVar3 != 0);
      iVar3 = *(int *)(param1 + 0x3c);
    }
    *(int *)(param1 + 0x40) = (iVar1 - iVar3) / 0xc;
    unnamed_function_14769(iVar3);
  }
  piVar2 = (int *)*(int *)(param1 + 0x30);
  while (piVar2 != (int *)0x0) {
    iVar1 = *piVar2;
    if (*(char *)((int)piVar2 + 0x1b) < '\0') {
      unnamed_function_14769(piVar2[4]);
    }
    unnamed_function_14769(piVar2);
    piVar2 = (int *)iVar1;
  }
  iVar1 = *(int *)(param1 + 0x28);
  *(undefined4 *)(param1 + 0x28) = 0;
  if (iVar1 != 0) {
    unnamed_function_14769(iVar1);
  }
  piVar2 = (int *)*(int *)(param1 + 0x1c);
  while (piVar2 != (int *)0x0) {
    iVar1 = *piVar2;
    unnamed_function_14769(piVar2);
    piVar2 = (int *)iVar1;
  }
  iVar1 = *(int *)(param1 + 0x14);
  *(undefined4 *)(param1 + 0x14) = 0;
  if (iVar1 != 0) {
    unnamed_function_14769(iVar1);
  }
  piVar2 = *(int **)(param1 + 0x10);
  if ((piVar2 != (int *)0x0) && (iVar1 = piVar2[1], piVar2[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar1 = piVar2[2];
    if ((iVar1 == 0) || (piVar2[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  return;
}



/* F2022   WASM index 2022  Address 0x802284d6 */

void unnamed_function_2022(int param1)

{
  int iVar1;
  int *piVar2;
  int iStack_8;
  int iStack_4;
  
  iStack_8 = param1 + 0x54;
  unnamed_function_2023(&iStack_8);
  piVar2 = (int *)*(int *)(param1 + 0x44);
  while (piVar2 != (int *)0x0) {
    iVar1 = *piVar2;
    unnamed_function_14769(piVar2);
    piVar2 = (int *)iVar1;
  }
  iVar1 = *(int *)(param1 + 0x3c);
  *(undefined4 *)(param1 + 0x3c) = 0;
  if (iVar1 != 0) {
    unnamed_function_14769(iVar1);
  }
  if (*(int *)(param1 + 0x30) != 0) {
    *(undefined4 *)(param1 + 0x34) = 0;
    unnamed_function_14769(*(int *)(param1 + 0x30));
  }
  iStack_4 = param1 + 0x1c;
  unnamed_function_2024(&iStack_4,*(undefined4 *)(param1 + 0x20));
  piVar2 = *(int **)(param1 + 0x10);
  if ((piVar2 != (int *)0x0) && (iVar1 = piVar2[1], piVar2[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar1 = piVar2[2];
    if ((iVar1 == 0) || (piVar2[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  return;
}



/* F2023   WASM index 2023  Address 0x802285c9 */

void unnamed_function_2023(undefined4 *param1)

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
      iVar4 = piVar2[1] * 0x2c;
      iVar1 = 0;
      do {
        iVar5 = iVar6 + iVar4;
        if (*(char *)(iVar5 + -1) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar5 + -0xc));
        }
        if (*(char *)(iVar5 + -0x21) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar5 + -0x2c));
        }
        iVar6 = iVar6 + -0x2c;
        iVar1 = iVar1 + 0x2c;
      } while (iVar4 != iVar1);
      iVar6 = *(int *)*param1;
      iVar1 = *piVar2;
    }
    piVar2[1] = (iVar3 - iVar1) / 0x2c;
    unnamed_function_14769(iVar6);
  }
  return;
}



/* F2024   WASM index 2024  Address 0x8022868b */

void unnamed_function_2024(undefined4 param1,undefined4 *param2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  while (param2 != (undefined4 *)0x0) {
    unnamed_function_2024(param1,(undefined4 *)*param2);
    puVar1 = (undefined4 *)param2[1];
    iVar2 = param2[0x10];
    if (iVar2 != 0) {
      iVar3 = iVar2;
      if (param2[0x11] != 0) {
        iVar3 = param2[0x11] * 0x3c;
        do {
          unnamed_function_2020(iVar3 + iVar2 + -0x3c);
          iVar3 = iVar3 + -0x3c;
        } while (iVar3 != 0);
        iVar3 = param2[0x10];
      }
      param2[0x11] = (iVar2 - iVar3) / 0x3c;
      unnamed_function_14769(iVar3);
    }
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



/* F2025   WASM index 2025  Address 0x8022873d */

/* WARNING: Removing unreachable block (ram,0x80228926) */

void unnamed_function_2025(int *param1,undefined4 param2)

{
  char cVar1;
  char cVar2;
  char cVar3;
  uint uVar4;
  int param2_00;
  uint uVar5;
  ulonglong uVar6;
  char *pcVar7;
  undefined4 param1_00;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  double dVar14;
  double dVar15;
  longlong lVar16;
  int iVar17;
  int iVar18;
  ulonglong uVar19;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uVar13 = 0;
  lVar16 = 0;
  uStack_4 = 10;
  uStack_8 = 0x134fa6;
  uStack_20 = 0xa00134fa6;
  pcVar7 = (char *)unnamed_function_2050(param2,&uStack_20);
  uStack_c = 9;
  uStack_10 = 0x140dde;
  dVar14 = *(double *)(pcVar7 + 0x10);
  cVar1 = *pcVar7;
  uStack_28 = 0x900140dde;
  pcVar7 = (char *)unnamed_function_2050(param2,&uStack_28);
  uStack_18 = 0x1482b5;
  dVar15 = *(double *)(pcVar7 + 0x10);
  cVar2 = *pcVar7;
  uStack_14 = 6;
  uStack_30 = 0x6001482b5;
  param1_00 = unnamed_function_2050(param2,&uStack_30);
  pcVar7 = (char *)unnamed_function_2052(param1_00);
  param1[2] = 0;
  param1[0] = 0;
  param1[1] = 0;
  if (cVar1 != '\x01') {
    dVar14 = NAN;
  }
  if (dVar14 <= 0.0) {
    dVar14 = 0.0;
  }
  uVar9 = (uint)dVar14;
  if (uVar9 != 0) {
    if (0x3fffffff < uVar9) {
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    cVar1 = *pcVar7;
    cVar3 = pcVar7[1];
    uVar4 = *(uint *)(pcVar7 + 8);
    iVar17 = *(int *)(pcVar7 + 0x10);
    iVar18 = uVar9 << 2;
    iVar8 = export::_Znwm(iVar18);
    param1[2] = uVar9;
    *param1 = iVar8;
    if (iVar18 != 0) {
      memory_fill(0,iVar18,0,iVar8);
    }
    param1[1] = iVar18 >> 2;
    if (cVar2 != '\x01') {
      dVar15 = 0.0;
    }
    uVar10 = (uint)CEIL(dVar15);
    if (dVar15 <= 0.0) {
      uVar10 = 0;
    }
    iVar18 = 0;
    do {
      if (uVar10 == 0) {
        uVar12 = 0;
      }
      else {
        uVar6 = 0;
        uVar12 = 0;
        uVar5 = 0;
        do {
          if ((byte)(cVar1 - 5U) < 2) {
            uVar19 = lVar16 + uVar6 >> 3;
            if (uVar19 < uVar4) {
              param2_00 = (int)uVar19;
              if ((cVar1 == '\x06' && cVar3 == '\x02') && iVar17 != 0) {
                uVar11 = (uint)*(byte *)(param2_00 + iVar17);
              }
              else {
                dVar14 = unnamed_function_2053(pcVar7,param2_00);
                uVar11 = (uint)dVar14;
              }
            }
            else {
              uVar11 = 0;
            }
          }
          else {
            uVar11 = 0;
          }
          uVar12 = (uVar11 >> (uVar5 + iVar18 & 7) & 1) << (uVar5 & 0x1f) | uVar12;
          uVar6 = uVar6 + 1;
          uVar5 = uVar5 + 1;
        } while (uVar10 != uVar6);
      }
      *(uint *)(iVar8 + uVar13 * 4) = uVar12;
      iVar18 = iVar18 + uVar10;
      lVar16 = lVar16 + (ulonglong)uVar10;
      uVar13 = uVar13 + 1;
    } while (uVar13 != uVar9);
  }
  return;
}



/* F2026   WASM index 2026  Address 0x80228983 */

void unnamed_function_2026(int *param1,undefined4 param2)

{
  char cVar1;
  char cVar2;
  double dVar3;
  char *pcVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  undefined4 uVar11;
  int iVar12;
  double dVar13;
  double dVar14;
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  int iStack_c;
  uint uStack_8;
  
  uVar8 = 0;
  unnamed_function_2025(&iStack_c,param2);
  uStack_10 = 9;
  uStack_14 = 0x140dde;
  uStack_30 = 0x900140dde;
  dVar3 = 1.0;
  pcVar4 = (char *)unnamed_function_2050(param2,&uStack_30);
  uVar6 = (undefined4)*(undefined8 *)(pcVar4 + 0x10);
  uVar9 = (uint)((ulonglong)*(undefined8 *)(pcVar4 + 0x10) >> 0x20);
  if (*pcVar4 != '\x01') {
    uVar6 = 0;
    uVar9 = 0x7ff80000;
  }
  if ((double)CONCAT44(uVar9,uVar6) < 32.0) {
    uVar7 = uVar9 >> 0x14 & 0x7ff;
    if (uVar7 - 0x3c9 < 0x3f) {
code_r0x80228aa4:
      dVar13 = (double)CONCAT44(uVar9,uVar6) + dRam001d9030;
      dVar3 = (double)CONCAT44(uVar9,uVar6) - (dVar13 - dRam001d9030);
      dVar14 = dVar3 * dVar3;
      iVar5 = (SUB84(dVar13,0) & 0x7f) * 0x10;
      dVar14 = dVar14 * dVar14 * (dVar3 * dRam001d9058 + dRam001d9050) +
               dVar14 * (dVar3 * dRam001d9048 + dRam001d9040) +
               dVar3 * dRam001d9038 + *(double *)(iVar5 + 0x1d9060);
      dVar3 = (double)(*(longlong *)(iVar5 + 0x1d9068) + ((longlong)dVar13 << 0x2d));
      if (uVar7 == 0) {
        if (((ulonglong)dVar13 & 0x80000000) == 0) {
          dVar3 = (double)((longlong)dVar3 + -0x10000000000000) * dVar14 +
                  (double)((longlong)dVar3 + -0x10000000000000);
          dVar3 = dVar3 + dVar3;
        }
        else {
          dVar3 = (double)((longlong)dVar3 + 0x3fe0000000000000);
          dVar13 = dVar3 * dVar14 + dVar3;
          if (dVar13 < 1.0) {
            dVar13 = dVar13 + 1.0 +
                     dVar3 * dVar14 + (dVar3 - dVar13) + dVar13 + (1.0 - (dVar13 + 1.0)) + -1.0;
          }
          dVar3 = dVar13 * 2.2250738585072014e-308;
        }
      }
      else {
        dVar3 = dVar3 * dVar14 + dVar3;
      }
    }
    else if (uVar7 < 0x3c9) {
      dVar3 = 1.0;
    }
    else {
      if (uVar7 < 0x409) {
code_r0x80228a8b:
        if (0x811a000000000000 < (ulonglong)(CONCAT44(uVar9,uVar6) << 1)) {
          uVar7 = 0;
        }
        goto code_r0x80228aa4;
      }
      if (CONCAT44(uVar9,uVar6) == -0x10000000000000) {
        dVar3 = 0.0;
      }
      else {
        dVar3 = (double)CONCAT44(uVar9,uVar6) + 1.0;
        if (uVar7 != 0x7ff) {
          if ((int)uVar9 < 0) {
            if (CONCAT44(uVar9,uVar6) < 0xc090cc0000000000) goto code_r0x80228a8b;
            dVar3 = 0.0;
          }
          else {
            dVar3 = INFINITY;
          }
        }
      }
    }
    dVar3 = dVar3 + -1.0;
  }
  uStack_18 = 7;
  uStack_1c = 0x144db8;
  uStack_38 = 0x700144db8;
  pcVar4 = (char *)unnamed_function_2050(param2,&uStack_38);
  uStack_20 = 7;
  uStack_24 = 0x13126c;
  dVar14 = *(double *)(pcVar4 + 0x10);
  cVar1 = *pcVar4;
  uStack_40 = 0x70013126c;
  pcVar4 = (char *)unnamed_function_2050(param2,&uStack_40);
  param1[2] = 0;
  param1[0] = 0;
  param1[1] = 0;
  if (uStack_8 == 0) {
    if (iStack_c == 0) {
      return;
    }
  }
  else {
    if (0x3fffffff < uStack_8) {
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    cVar2 = *pcVar4;
    uVar6 = (undefined4)*(undefined8 *)(pcVar4 + 0x10);
    uVar11 = (undefined4)((ulonglong)*(undefined8 *)(pcVar4 + 0x10) >> 0x20);
    iVar12 = uStack_8 << 2;
    iVar5 = export::_Znwm(iVar12);
    param1[2] = uStack_8;
    *param1 = iVar5;
    if (iVar12 != 0) {
      memory_fill(0,iVar12,0,iVar5);
    }
    if (cVar1 != '\x01') {
      dVar14 = NAN;
    }
    if (cVar2 != '\x01') {
      uVar6 = 0;
      uVar11 = 0x7ff80000;
    }
    param1[1] = iVar12 >> 2;
    if (3 < uStack_8) {
      iVar12 = 0;
      uVar8 = uStack_8 & 0x3ffffffc;
      uVar9 = uVar8;
      do {
        auVar16 = *(undefined1 (*) [16])(iVar12 + iStack_c);
        auVar17 = f64x2_convert_low_i32x4_u(auVar16);
        auVar15._0_4_ = (float)((double)CONCAT44(uVar11,uVar6) + (dVar14 * auVar17._0_8_) / dVar3);
        auVar15._4_4_ = (float)((double)CONCAT44(uVar11,uVar6) + (dVar14 * auVar17._8_8_) / dVar3);
        auVar17[8] = auVar16[0];
        auVar17._0_8_ = auVar16._8_8_;
        auVar17[9] = auVar16[1];
        auVar17[10] = auVar16[2];
        auVar17[0xb] = auVar16[3];
        auVar17[0xc] = auVar16[0];
        auVar17[0xd] = auVar16[1];
        auVar17[0xe] = auVar16[2];
        auVar17[0xf] = auVar16[3];
        auVar17 = f64x2_convert_low_i32x4_u(auVar17);
        auVar15._8_4_ = (float)((double)CONCAT44(uVar11,uVar6) + (dVar14 * auVar17._0_8_) / dVar3);
        auVar15._12_4_ = (float)((double)CONCAT44(uVar11,uVar6) + (dVar14 * auVar17._8_8_) / dVar3);
        *(undefined1 (*) [16])(iVar12 + iVar5) = auVar15;
        iVar12 = iVar12 + 0x10;
        uVar9 = uVar9 - 4;
      } while (uVar9 != 0);
      if (uStack_8 == uVar8) goto code_r0x80228db9;
    }
    iVar10 = uVar8 << 2;
    iVar12 = uStack_8 - uVar8;
    do {
      *(float *)(iVar10 + iVar5) =
           (float)((double)CONCAT44(uVar11,uVar6) +
                  (dVar14 * (double)*(uint *)(iVar10 + iStack_c)) / dVar3);
      iVar10 = iVar10 + 4;
      iVar12 = iVar12 + -1;
    } while (iVar12 != 0);
  }
code_r0x80228db9:
  unnamed_function_14769(iStack_c);
  return;
}



/* F2027   WASM index 2027  Address 0x80228dd5 */

/* WARNING: Removing unreachable block (ram,0x80229acd) */
/* WARNING: Removing unreachable block (ram,0x80229ab1) */
/* WARNING: Removing unreachable block (ram,0x80229b5f) */
/* WARNING: Removing unreachable block (ram,0x80229b6b) */
/* WARNING: Removing unreachable block (ram,0x80229abd) */
/* WARNING: Removing unreachable block (ram,0x80229add) */
/* WARNING: Removing unreachable block (ram,0x802293d0) */

void unnamed_function_2027(undefined1 *param1,undefined4 param2)

{
  undefined1 (*pauVar1) [16];
  float fVar2;
  uint uVar3;
  uint uVar4;
  undefined1 (*pauVar5) [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 (*pauVar10) [16];
  undefined1 (**ppauVar11) [16];
  uint uVar12;
  char cVar13;
  float *pfVar14;
  uint *puVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  char *pcVar18;
  undefined4 uVar19;
  int iVar20;
  char *pcVar21;
  undefined4 uVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  double dVar26;
  int *piVar27;
  float *pfVar28;
  undefined4 *puVar29;
  int iVar30;
  int iVar31;
  undefined4 *param2_00;
  uint uVar32;
  int iVar33;
  uint uVar34;
  uint uVar35;
  uint uVar36;
  undefined1 uVar37;
  undefined1 uVar38;
  undefined2 uVar39;
  uint uStack_28c;
  int iStack_288;
  uint uStack_284;
  uint *puStack_27c;
  uint uStack_278;
  undefined8 uStack_270;
  undefined8 uStack_268;
  undefined8 uStack_260;
  undefined8 uStack_258;
  undefined8 uStack_250;
  undefined8 uStack_248;
  undefined8 uStack_240;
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
  undefined8 uStack_1e8;
  undefined8 uStack_1e0;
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
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined1 (*pauStack_118) [16];
  uint uStack_114;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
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
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  uint uStack_60;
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
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined1 (*pauStack_14) [16];
  undefined1 (**ppauStack_10) [16];
  undefined4 *puStack_c;
  undefined1 *puStack_8;
  
  param2_00 = (undefined4 *)0x0;
  uVar32 = 0;
  *param1 = 0;
  *(undefined1 (*) [16])(param1 + 4) = ZEXT216(0);
  param1[0x14] = 0;
  piVar27 = (int *)(param1 + 0x18);
  memory_fill(0,0x60,0,piVar27);
  uStack_18 = 0xb;
  uStack_1c = 0x135cc4;
  uStack_170 = 0xb00135cc4;
  uVar16 = unnamed_function_2050(param2,&uStack_170);
  uVar16 = unnamed_function_2052(uVar16);
  uStack_20 = 10;
  uStack_24 = 0x1423fc;
  uStack_178 = 0xa001423fc;
  uVar17 = unnamed_function_2050(param2,&uStack_178);
  pcVar18 = (char *)unnamed_function_2052(uVar17);
  cVar13 = *pcVar18;
  if (((byte)(cVar13 - 5U) < 2) && (*(int *)(pcVar18 + 8) != 0)) {
    do {
      if (cVar13 == '\x05') {
        uVar17 = unnamed_function_2051(pcVar18,uVar32);
      }
      else {
        uVar17 = unnamed_function_2048();
      }
      iVar20 = 0;
      do {
        uStack_6c = *(undefined4 *)(iVar20 + 0x179f80);
        uStack_68 = unnamed_function_14745(uStack_6c);
        uStack_180 = CONCAT44(uStack_68,uStack_6c);
        pcVar21 = (char *)unnamed_function_2050(uVar17,&uStack_180);
        fVar2 = (float)*(double *)(pcVar21 + 0x10);
        uVar37 = SUB41(fVar2,0);
        uVar38 = (undefined1)((uint)fVar2 >> 8);
        uVar39 = (undefined2)((uint)fVar2 >> 0x10);
        if (*pcVar21 != '\x01') {
          uVar37 = 0;
          uVar38 = 0;
          uVar39 = 0x7fc0;
        }
        *(uint *)((int)&uStack_64 + iVar20) = CONCAT22(uVar39,CONCAT11(uVar38,uVar37));
        iVar20 = iVar20 + 4;
      } while (iVar20 != 0x40);
      pauStack_118 = (undefined1 (*) [16])(*(int *)(param1 + 0x6c) + *(int *)(param1 + 0x70) * 0x40)
      ;
      ppauStack_10 = &pauStack_118;
      puStack_c = &uStack_64;
      puStack_8 = param1 + 0x6c;
      if (*(int *)(param1 + 0x74) == *(int *)(param1 + 0x70)) {
        unnamed_function_2008(&ppauStack_10);
        uVar37 = SUB41(pauStack_118,0);
        uVar38 = (undefined1)((uint)pauStack_118 >> 8);
        uVar39 = (undefined2)((uint)pauStack_118 >> 0x10);
      }
      else {
        auVar9._4_4_ = uStack_30;
        auVar9._0_4_ = uStack_34;
        auVar9._8_4_ = uStack_2c;
        auVar9._12_4_ = uStack_28;
        pauStack_118[3] = auVar9;
        auVar8._4_4_ = uStack_40;
        auVar8._0_4_ = uStack_44;
        auVar8._8_4_ = uStack_3c;
        auVar8._12_4_ = uStack_38;
        pauStack_118[2] = auVar8;
        auVar7._4_4_ = uStack_50;
        auVar7._0_4_ = uStack_54;
        auVar7._8_4_ = uStack_4c;
        auVar7._12_4_ = uStack_48;
        pauStack_118[1] = auVar7;
        auVar6._2_2_ = uStack_64._2_2_;
        auVar6._0_2_ = (undefined2)uStack_64;
        auVar6._4_4_ = uStack_60;
        auVar6._8_4_ = uStack_5c;
        auVar6._12_4_ = uStack_58;
        *pauStack_118 = auVar6;
        pauVar1 = pauStack_118 + 4;
        uVar37 = SUB41(pauVar1,0);
        uVar38 = (undefined1)((uint)pauVar1 >> 8);
        uVar39 = (undefined2)((uint)pauVar1 >> 0x10);
      }
      *(int *)(param1 + 0x70) =
           CONCAT22(uVar39,CONCAT11(uVar38,uVar37)) - *(int *)(param1 + 0x6c) >> 6;
      cVar13 = *pcVar18;
    } while (((byte)(cVar13 - 5U) < 2) && (uVar32 = uVar32 + 1, uVar32 < *(uint *)(pcVar18 + 8)));
  }
  uStack_70 = 6;
  uStack_74 = 0x143d0b;
  uStack_188 = 0x600143d0b;
  pcVar18 = (char *)unnamed_function_2050(param2,&uStack_188);
  if (*pcVar18 == '\x02') {
    *param1 = 1;
    uVar32 = *(uint *)(pcVar18 + 8);
    if (0x7fffffee < uVar32) {
      unnamed_function_209();
      do {
        halt_trap();
      } while( true );
    }
    uVar17 = *(undefined4 *)(pcVar18 + 0x10);
    if (uVar32 < 0xb) {
      uStack_5c = CONCAT13((char)uVar32,(undefined3)uStack_5c);
      puVar29 = &uStack_64;
    }
    else {
      puVar29 = (undefined4 *)export::_Znwm((uVar32 & 0x7ffffff0) + 0x10);
      uStack_5c = (uVar32 & 0x7ffffff0) + 0x80000010;
      uStack_64._0_2_ = SUB42(puVar29,0);
      uStack_64._2_2_ = (undefined2)((uint)puVar29 >> 0x10);
      uStack_60 = uVar32;
    }
    if (uVar32 != 0) {
      memory_copy(0,0,uVar32,uVar17,puVar29);
    }
    *(undefined1 *)((int)puVar29 + uVar32) = 0;
    if ((char)param1[0xf] < '\0') {
      unnamed_function_14769(*(undefined4 *)(param1 + 4));
    }
    *(int *)(param1 + 0xc) = uStack_5c;
    *(ulonglong *)(param1 + 4) = CONCAT44(uStack_60,CONCAT22(uStack_64._2_2_,(undefined2)uStack_64))
    ;
  }
  uStack_78 = 0x10;
  uStack_7c = 0x13d6a4;
  uStack_190 = 0x100013d6a4;
  uVar17 = unnamed_function_2050(param2,&uStack_190);
  uStack_80 = 0x11;
  uStack_84 = 0x139f98;
  uStack_198 = 0x1100139f98;
  pcVar18 = (char *)unnamed_function_2050(param2,&uStack_198);
  if ((*pcVar18 != '\0') &&
     (((*pcVar18 != '\x01' || (*(double *)(pcVar18 + 0x10) != 0.0)) &&
      (iVar20 = unnamed_function_2049(uVar17), iVar20 != 0)))) {
    uStack_88 = 10;
    uStack_8c = 0x135dad;
    uStack_1a0 = 0xa00135dad;
    uVar19 = unnamed_function_2050(uVar17,&uStack_1a0);
    iVar20 = unnamed_function_2049(uVar19);
    if (iVar20 != 0) {
      uStack_90 = 10;
      uStack_94 = 0x135dad;
      uStack_1a8 = 0xa00135dad;
      uVar19 = unnamed_function_2050(uVar17,&uStack_1a8);
      uStack_98 = 10;
      uStack_9c = 0x134fa6;
      uStack_1b0 = 0xa00134fa6;
      pcVar18 = (char *)unnamed_function_2050(uVar19,&uStack_1b0);
      if ((*pcVar18 == '\x01') && (0.0 < *(double *)(pcVar18 + 0x10))) {
        uStack_a0 = 10;
        uStack_a4 = 0x135dad;
        uStack_1f8 = 0xa00135dad;
        uVar19 = unnamed_function_2050(uVar17,&uStack_1f8);
        unnamed_function_2026(&uStack_64,uVar19);
        if (*piVar27 != 0) {
          *(undefined4 *)(param1 + 0x1c) = 0;
          unnamed_function_14769(*piVar27);
        }
        *(uint *)(param1 + 0x18) = CONCAT22(uStack_64._2_2_,(undefined2)uStack_64);
        *(ulonglong *)(param1 + 0x1c) = CONCAT44(uStack_5c,uStack_60);
        param1[0x10] = 1;
        uStack_a8 = 10;
        uStack_ac = 0x135dad;
        uStack_200 = 0xa00135dad;
        uVar19 = unnamed_function_2050(uVar17,&uStack_200);
        uStack_b0 = 10;
        uStack_b4 = 0x134fa6;
        uStack_208 = 0xa00134fa6;
        iVar20 = unnamed_function_2050(uVar19,&uStack_208);
        uStack_b8 = 4;
        uStack_bc = 0x150416;
        uStack_210 = 0x400150416;
        dVar25 = *(double *)(iVar20 + 0x10) / 3.0;
        if (0.0 <= dVar25) {
          dVar25 = FLOOR(dVar25);
        }
        else {
          dVar25 = CEIL(dVar25);
        }
        uVar32 = (uint)(longlong)dVar25;
        uVar19 = unnamed_function_2050(uVar17,&uStack_210);
        iVar20 = unnamed_function_2049(uVar19);
        if (iVar20 != 0) {
          uStack_c0 = 10;
          uStack_c4 = 0x134fa6;
          uStack_218 = 0xa00134fa6;
          pcVar18 = (char *)unnamed_function_2050(uVar19,&uStack_218);
          if ((*pcVar18 == '\x01') && (0.0 < *(double *)(pcVar18 + 0x10))) {
            unnamed_function_2026(&uStack_64,uVar19);
            if (uVar32 << 1 < uStack_60) {
              unnamed_function_404(&uStack_64,uVar32 << 1);
            }
            piVar27 = (int *)(param1 + 0x30);
            if (*piVar27 != 0) {
              *(undefined4 *)(param1 + 0x34) = 0;
              unnamed_function_14769(*piVar27);
              *(undefined4 *)(param1 + 0x38) = 0;
              piVar27[0] = 0;
              piVar27[1] = 0;
            }
            *(int *)(param1 + 0x38) = uStack_5c;
            *(ulonglong *)piVar27 =
                 CONCAT44(uStack_60,CONCAT22(uStack_64._2_2_,(undefined2)uStack_64));
            uStack_5c = 0;
            uStack_64._0_2_ = 0;
            uStack_64._2_2_ = 0;
            uStack_60 = 0;
            param1[0x12] = 1;
          }
        }
        uStack_c8 = 9;
        uStack_cc = 0x135220;
        uStack_220 = 0x900135220;
        uVar19 = unnamed_function_2050(uVar17,&uStack_220);
        iVar20 = unnamed_function_2049(uVar19);
        if (iVar20 != 0) {
          uStack_d0 = 10;
          uStack_d4 = 0x134fa6;
          uStack_228 = 0xa00134fa6;
          pcVar18 = (char *)unnamed_function_2050(uVar19,&uStack_228);
          if ((*pcVar18 == '\x01') && (0.0 < *(double *)(pcVar18 + 0x10))) {
            unnamed_function_2026(&uStack_64,uVar19);
            uStack_d8 = 0xd;
            uStack_dc = 0x134e89;
            uStack_230 = 0xd00134e89;
            uVar22 = unnamed_function_2050(uVar17,&uStack_230);
            unnamed_function_2025(&ppauStack_10,uVar22);
            uStack_e0 = 10;
            uStack_e4 = 0x134fa6;
            uStack_238 = 0xa00134fa6;
            iVar20 = unnamed_function_2050(uVar19,&uStack_238);
            pauStack_118 = (undefined1 (*) [16])0x0;
            dVar25 = *(double *)(iVar20 + 0x10) * 0.5;
            if (0.0 <= dVar25) {
              dVar25 = FLOOR(dVar25);
              uVar37 = SUB81(dVar25,0);
              uVar38 = (undefined1)((ulonglong)dVar25 >> 8);
              uVar39 = (undefined2)((ulonglong)dVar25 >> 0x10);
              uVar19 = (undefined4)((ulonglong)dVar25 >> 0x20);
            }
            else {
              dVar25 = CEIL(dVar25);
              uVar37 = SUB81(dVar25,0);
              uVar38 = (undefined1)((ulonglong)dVar25 >> 8);
              uVar39 = (undefined2)((ulonglong)dVar25 >> 0x10);
              uVar19 = (undefined4)((ulonglong)dVar25 >> 0x20);
            }
            puVar29 = (undefined4 *)
                      (longlong)(double)CONCAT44(uVar19,CONCAT22(uVar39,CONCAT11(uVar38,uVar37)));
            unnamed_function_510(param1 + 0x24,(int)puVar29 * 3,&pauStack_118);
            if (puVar29 != (undefined4 *)0x0) {
              pfVar28 = *(float **)(param1 + 0x24);
              pfVar14 = (float *)CONCAT22(uStack_64._2_2_,(undefined2)uStack_64);
              uVar35 = 1;
              ppauVar11 = ppauStack_10;
              do {
                dVar25 = NAN;
                dVar26 = NAN;
                if (uVar35 - 1 < uStack_60) {
                  dVar26 = (double)*pfVar14;
                }
                if (uVar35 < uStack_60) {
                  dVar25 = (double)pfVar14[1];
                }
                dVar23 = (1.0 - dVar26 * dVar26) - dVar25 * dVar25;
                if (0.0 <= dVar23) {
                  dVar23 = SQRT(dVar23);
                }
                else {
                  dVar23 = dVar26 * dVar26 + dVar25 * dVar25;
                  dVar24 = SQRT(dVar23);
                  uVar37 = SUB81(dVar24,0);
                  uVar38 = (undefined1)((ulonglong)dVar24 >> 8);
                  uVar39 = (undefined2)((ulonglong)dVar24 >> 0x10);
                  uVar19 = (undefined4)((ulonglong)dVar24 >> 0x20);
                  if (dVar23 <= 0.0) {
                    uVar37 = 0;
                    uVar38 = 0;
                    uVar39 = 0;
                    uVar19 = 0x3ff00000;
                  }
                  dVar25 = dVar25 / (double)CONCAT44(uVar19,CONCAT22(uVar39,CONCAT11(uVar38,uVar37))
                                                    );
                  dVar26 = dVar26 / (double)CONCAT44(uVar19,CONCAT22(uVar39,CONCAT11(uVar38,uVar37))
                                                    );
                  dVar23 = 0.0;
                }
                uVar37 = SUB81(dVar23,0);
                uVar38 = (undefined1)((ulonglong)dVar23 >> 8);
                uVar39 = (undefined2)((ulonglong)dVar23 >> 0x10);
                uVar19 = (undefined4)((ulonglong)dVar23 >> 0x20);
                if ((param2_00 < puStack_c) &&
                   (dVar23 = -dVar23, *ppauVar11 == (undefined1 (*) [16])0x0)) {
                  uVar37 = SUB81(dVar23,0);
                  uVar38 = (undefined1)((ulonglong)dVar23 >> 8);
                  uVar39 = (undefined2)((ulonglong)dVar23 >> 0x10);
                  uVar19 = (undefined4)((ulonglong)dVar23 >> 0x20);
                }
                pfVar28[2] = (float)(double)CONCAT44(uVar19,CONCAT22(uVar39,CONCAT11(uVar38,uVar37))
                                                    );
                pfVar28[1] = (float)dVar25;
                *pfVar28 = (float)dVar26;
                uVar35 = uVar35 + 2;
                pfVar14 = pfVar14 + 2;
                ppauVar11 = ppauVar11 + 1;
                pfVar28 = pfVar28 + 3;
                param2_00 = (undefined4 *)((int)param2_00 + 1);
              } while (puVar29 != param2_00);
            }
            param1[0x11] = 1;
            if (ppauStack_10 != (undefined1 (**) [16])0x0) {
              unnamed_function_14769(ppauStack_10);
            }
            if (CONCAT22(uStack_64._2_2_,(undefined2)uStack_64) != 0) {
              unnamed_function_14769(CONCAT22(uStack_64._2_2_,(undefined2)uStack_64));
            }
          }
        }
        uStack_e8 = 9;
        uStack_ec = 0x13449b;
        uStack_240 = 0x90013449b;
        uVar19 = unnamed_function_2050(uVar17,&uStack_240);
        iVar20 = unnamed_function_2049(uVar19);
        if (iVar20 != 0) {
          uStack_f0 = 10;
          uStack_f4 = 0x134fa6;
          uStack_248 = 0xa00134fa6;
          pcVar18 = (char *)unnamed_function_2050(uVar19,&uStack_248);
          if ((*pcVar18 == '\x01') && (0.0 < *(double *)(pcVar18 + 0x10))) {
            uStack_f8 = 0xd;
            uStack_fc = 0x135e07;
            uStack_250 = 0xd00135e07;
            uVar22 = unnamed_function_2050(uVar17,&uStack_250);
            dVar25 = 0.0;
            iVar20 = 0;
            unnamed_function_2025(&puStack_27c,uVar19);
            unnamed_function_2025(&iStack_288,uVar22);
            uStack_28c = 0;
            unnamed_function_510(param1 + 0x48,uVar32 << 2,&uStack_28c);
            uStack_28c = uStack_28c & 0xffff0000;
            unnamed_function_679(param1 + 0x3c,uVar32 << 2,&uStack_28c);
            if ((uStack_278 != 0) && (uVar32 != 0)) {
              iVar33 = *(int *)(param1 + 0x3c);
              iVar30 = *(int *)(param1 + 0x48);
              uVar12 = 0;
              uVar36 = 1;
              uVar35 = 0;
              puVar15 = puStack_27c;
              do {
                uVar3 = uVar35 * 4;
                uVar4 = *puVar15;
                *(float *)(iVar30 + (uVar3 + iVar20) * 4) = (float)((double)uVar4 / 31.0);
                uVar34 = uVar12 + 1;
                if (uVar12 < uStack_284) {
                  uVar19 = *(undefined4 *)(iStack_288 + uVar12 * 4);
                  uVar37 = (undefined1)uVar19;
                  uVar38 = (undefined1)((uint)uVar19 >> 8);
                }
                else {
                  uVar37 = 0;
                  uVar38 = 0;
                }
                *(ushort *)(iVar33 + (uVar3 + iVar20) * 2) = CONCAT11(uVar38,uVar37);
                dVar25 = dVar25 + (double)uVar4;
                if (31.0 <= dVar25) {
                  uVar35 = uVar35 + 1;
                  dVar25 = 0.0;
                  iVar20 = 0;
                }
                else {
                  iVar20 = iVar20 + 1;
                  if (iVar20 == 3) {
                    *(float *)(iVar30 + (uVar3 | 3) * 4) = (float)((31.0 - dVar25) / 31.0);
                    iVar20 = 0;
                    if (uVar34 < uStack_284) {
                      uVar19 = *(undefined4 *)(iStack_288 + uVar34 * 4);
                      uVar37 = (undefined1)uVar19;
                      uVar38 = (undefined1)((uint)uVar19 >> 8);
                    }
                    else {
                      uVar37 = 0;
                      uVar38 = 0;
                    }
                    *(ushort *)(iVar33 + (uVar3 | 3) * 2) = CONCAT11(uVar38,uVar37);
                    uVar35 = uVar35 + 1;
                    dVar25 = 0.0;
                    uVar34 = uVar12 + 2;
                  }
                }
                uVar12 = uVar34;
                if (uStack_278 <= uVar36) break;
                puVar15 = puVar15 + 1;
                uVar36 = uVar36 + 1;
              } while (uVar35 < uVar32);
            }
            param1[0x13] = 1;
            if (iStack_288 != 0) {
              unnamed_function_14769(iStack_288);
            }
            if (puStack_27c != (uint *)0x0) {
              unnamed_function_14769(puStack_27c);
            }
          }
        }
        uStack_100 = 0xb;
        uStack_104 = 0x135807;
        uStack_258 = 0xb00135807;
        uVar19 = unnamed_function_2050(uVar17,&uStack_258);
        iVar20 = unnamed_function_2049(uVar19);
        if (iVar20 != 0) {
          uStack_108 = 10;
          uStack_10c = 0x134fa6;
          uStack_260 = 0xa00134fa6;
          pcVar18 = (char *)unnamed_function_2050(uVar19,&uStack_260);
          if (((*pcVar18 == '\x01') && (0.0 < *(double *)(pcVar18 + 0x10))) &&
             (*(int *)(param1 + 0x70) == 0)) {
            unnamed_function_2026(&pauStack_118,uVar19);
            pauVar1 = pauStack_118;
            if (uStack_114 < 0x10) {
              if (pauStack_118 == (undefined1 (*) [16])0x0) goto code_r0x8022a0e7;
            }
            else {
              iVar20 = *(int *)(param1 + 0x70);
              iVar33 = *(int *)(param1 + 0x6c);
              uVar32 = 0x10;
              pauVar10 = pauStack_118;
              do {
                uStack_64._0_2_ = (undefined2)*(undefined4 *)*pauVar10;
                uStack_64._2_2_ = (undefined2)((uint)*(undefined4 *)*pauVar10 >> 0x10);
                uStack_60 = *(uint *)(*pauVar10 + 4);
                uStack_5c = *(int *)(*pauVar10 + 8);
                uStack_58 = *(undefined4 *)(*pauVar10 + 0xc);
                auVar8 = *pauVar10;
                uStack_54 = *(undefined4 *)pauVar10[1];
                uStack_50 = *(undefined4 *)(pauVar10[1] + 4);
                uStack_4c = *(undefined4 *)(pauVar10[1] + 8);
                uStack_48 = *(undefined4 *)(pauVar10[1] + 0xc);
                auVar7 = pauVar10[1];
                uStack_44 = *(undefined4 *)pauVar10[2];
                uStack_40 = *(undefined4 *)(pauVar10[2] + 4);
                uStack_3c = *(undefined4 *)(pauVar10[2] + 8);
                uStack_38 = *(undefined4 *)(pauVar10[2] + 0xc);
                auVar6 = pauVar10[2];
                uStack_34 = *(undefined4 *)pauVar10[3];
                uStack_30 = *(undefined4 *)(pauVar10[3] + 4);
                uStack_2c = *(undefined4 *)(pauVar10[3] + 8);
                uStack_28 = *(undefined4 *)(pauVar10[3] + 0xc);
                pauStack_14 = (undefined1 (*) [16])(iVar33 + iVar20 * 0x40);
                puStack_c = &uStack_64;
                ppauStack_10 = &pauStack_14;
                puStack_8 = param1 + 0x6c;
                if (*(int *)(param1 + 0x74) == iVar20) {
                  unnamed_function_2008(&ppauStack_10);
                  uVar37 = SUB41(pauStack_14,0);
                  uVar38 = (undefined1)((uint)pauStack_14 >> 8);
                  uVar39 = (undefined2)((uint)pauStack_14 >> 0x10);
                }
                else {
                  pauStack_14[3] = pauVar10[3];
                  pauStack_14[2] = auVar6;
                  pauStack_14[1] = auVar7;
                  *pauStack_14 = auVar8;
                  pauVar5 = pauStack_14 + 4;
                  uVar37 = SUB41(pauVar5,0);
                  uVar38 = (undefined1)((uint)pauVar5 >> 8);
                  uVar39 = (undefined2)((uint)pauVar5 >> 0x10);
                }
                iVar33 = *(int *)(param1 + 0x6c);
                iVar20 = CONCAT22(uVar39,CONCAT11(uVar38,uVar37)) - iVar33 >> 6;
                *(int *)(param1 + 0x70) = iVar20;
                pauVar10 = pauVar10 + 4;
                uVar32 = uVar32 + 0x10;
              } while (uVar32 <= uStack_114);
            }
            unnamed_function_14769(pauVar1);
          }
        }
code_r0x8022a0e7:
        uStack_11c = 0xb;
        uStack_120 = 0x135b48;
        uStack_268 = 0xb00135b48;
        uVar17 = unnamed_function_2050(uVar17,&uStack_268);
        iVar20 = unnamed_function_2049(uVar17);
        if (iVar20 == 0) {
          return;
        }
        uStack_124 = 10;
        uStack_128 = 0x134fa6;
        uStack_270 = 0xa00134fa6;
        pcVar18 = (char *)unnamed_function_2050(uVar17,&uStack_270);
        if (*pcVar18 != '\x01') {
          return;
        }
        if (*(double *)(pcVar18 + 0x10) <= 0.0) {
          return;
        }
        unnamed_function_2025(&uStack_64,uVar17);
        unnamed_function_2029(&uStack_64,uVar16,param1);
        if (CONCAT22(uStack_64._2_2_,(undefined2)uStack_64) == 0) {
          return;
        }
        unnamed_function_14769(CONCAT22(uStack_64._2_2_,(undefined2)uStack_64));
        return;
      }
    }
  }
  uStack_12c = 10;
  uStack_130 = 0x135dad;
  uStack_1b8 = 0xa00135dad;
  uVar17 = unnamed_function_2050(param2,&uStack_1b8);
  uVar17 = unnamed_function_2052(uVar17);
  unnamed_function_2028(&uStack_64,uVar17,3);
  if (*piVar27 != 0) {
    *(undefined4 *)(param1 + 0x1c) = 0;
    unnamed_function_14769(*piVar27);
  }
  *(uint *)(param1 + 0x18) = CONCAT22(uStack_64._2_2_,(undefined2)uStack_64);
  *(ulonglong *)(param1 + 0x1c) = CONCAT44(uStack_5c,uStack_60);
  param1[0x10] = 1;
  uStack_134 = 4;
  uStack_138 = 0x150416;
  uStack_1c0 = 0x400150416;
  uVar17 = unnamed_function_2050(param2,&uStack_1c0);
  pcVar18 = (char *)unnamed_function_2052(uVar17);
  if ((0xfd < (byte)(*pcVar18 - 7U)) && (*(int *)(pcVar18 + 8) != 0)) {
    unnamed_function_2028(&uStack_64,pcVar18,2);
    if (*(int *)(param1 + 0x30) != 0) {
      *(undefined4 *)(param1 + 0x34) = 0;
      unnamed_function_14769(*(int *)(param1 + 0x30));
    }
    *(uint *)(param1 + 0x30) = CONCAT22(uStack_64._2_2_,(undefined2)uStack_64);
    *(ulonglong *)(param1 + 0x34) = CONCAT44(uStack_5c,uStack_60);
    param1[0x12] = 1;
  }
  uStack_13c = 9;
  uStack_140 = 0x135220;
  uStack_1c8 = 0x900135220;
  uVar17 = unnamed_function_2050(param2,&uStack_1c8);
  pcVar18 = (char *)unnamed_function_2052(uVar17);
  if ((0xfd < (byte)(*pcVar18 - 7U)) && (*(int *)(pcVar18 + 8) != 0)) {
    unnamed_function_2028(&uStack_64,pcVar18,3);
    if (*(int *)(param1 + 0x24) != 0) {
      *(undefined4 *)(param1 + 0x28) = 0;
      unnamed_function_14769(*(int *)(param1 + 0x24));
    }
    *(uint *)(param1 + 0x24) = CONCAT22(uStack_64._2_2_,(undefined2)uStack_64);
    *(ulonglong *)(param1 + 0x28) = CONCAT44(uStack_5c,uStack_60);
    param1[0x11] = 1;
  }
  uStack_144 = 6;
  uStack_148 = 0x13a2e9;
  uStack_1d0 = 0x60013a2e9;
  uVar17 = unnamed_function_2050(param2,&uStack_1d0);
  pcVar18 = (char *)unnamed_function_2052(uVar17);
  if ((0xfd < (byte)(*pcVar18 - 7U)) &&
     (puVar29 = *(undefined4 **)(pcVar18 + 8), puVar29 != (undefined4 *)0x0)) {
    iVar33 = 0;
    uStack_64._0_2_ = 0;
    uStack_64._2_2_ = 0;
    unnamed_function_510(param1 + 0x48,(int)puVar29 << 2,&uStack_64);
    uStack_64._0_2_ = 0;
    unnamed_function_679(param1 + 0x3c,(int)puVar29 << 2,&uStack_64);
    iVar20 = 0;
    do {
      if (*pcVar18 == '\x05') {
        uVar17 = unnamed_function_2051(pcVar18,param2_00);
      }
      else {
        uVar17 = unnamed_function_2048();
      }
      iVar31 = 0;
      iVar30 = iVar33;
      do {
        uStack_150 = *(undefined4 *)(iVar31 + 0x179fd0);
        uStack_14c = unnamed_function_14745(uStack_150);
        uStack_1d8 = CONCAT44(uStack_14c,uStack_150);
        pcVar21 = (char *)unnamed_function_2050(uVar17,&uStack_1d8);
        fVar2 = (float)*(double *)(pcVar21 + 0x10);
        uVar37 = SUB41(fVar2,0);
        uVar38 = (undefined1)((uint)fVar2 >> 8);
        uVar39 = (undefined2)((uint)fVar2 >> 0x10);
        if (*pcVar21 != '\x01') {
          uVar37 = 0;
          uVar38 = 0;
          uVar39 = 0x7fc0;
        }
        *(uint *)(*(int *)(param1 + 0x48) + iVar20 + iVar31) =
             CONCAT22(uVar39,CONCAT11(uVar38,uVar37));
        uStack_158 = *(undefined4 *)(iVar31 + 0x179fe0);
        uStack_154 = unnamed_function_14745(uStack_158);
        uStack_1e0 = CONCAT44(uStack_154,uStack_158);
        uVar39 = 0;
        pcVar21 = (char *)unnamed_function_2050(uVar17,&uStack_1e0);
        dVar25 = *(double *)(pcVar21 + 0x10);
        if (*pcVar21 != '\x01') {
          dVar25 = NAN;
        }
        if ((ulonglong)((longlong)dVar25 << 1) < 0xffe0000000000000) {
          if (0.0 <= dVar25) {
            dVar25 = FLOOR(dVar25);
          }
          else {
            dVar25 = CEIL(dVar25);
          }
          dVar26 = dVar25 * 2.3283064365386963e-10;
          if (0.0 <= dVar26) {
            dVar26 = FLOOR(dVar26);
            uVar37 = SUB81(dVar26,0);
            uVar38 = (undefined1)((ulonglong)dVar26 >> 8);
            uVar39 = (undefined2)((ulonglong)dVar26 >> 0x10);
            uVar19 = (undefined4)((ulonglong)dVar26 >> 0x20);
          }
          else {
            dVar26 = CEIL(dVar26);
            uVar37 = SUB81(dVar26,0);
            uVar38 = (undefined1)((ulonglong)dVar26 >> 8);
            uVar39 = (undefined2)((ulonglong)dVar26 >> 0x10);
            uVar19 = (undefined4)((ulonglong)dVar26 >> 0x20);
          }
          dVar26 = ABS(dVar25 - (double)CONCAT44(uVar19,CONCAT22(uVar39,CONCAT11(uVar38,uVar37))) *
                                4294967296.0);
          dVar23 = (double)((ulonglong)dVar26 | ((ulonglong)dVar25 >> 0x20 & 0x80000000) << 0x20);
          dVar25 = dVar23 + 4294967296.0;
          if (0.0 <= dVar23) {
            dVar25 = (double)CONCAT44((int)((ulonglong)dVar23 >> 0x20),SUB84(dVar26,0));
          }
          uVar39 = (undefined2)(int)dVar25;
        }
        *(undefined2 *)(*(int *)(param1 + 0x3c) + iVar30) = uVar39;
        iVar30 = iVar30 + 2;
        iVar31 = iVar31 + 4;
      } while (iVar31 != 0x10);
      iVar33 = iVar33 + 8;
      iVar20 = iVar20 + 0x10;
      param2_00 = (undefined4 *)((int)param2_00 + 1);
    } while (param2_00 != puVar29);
    param1[0x13] = 1;
  }
  uStack_15c = 0xd;
  uStack_160 = 0x137ee2;
  uStack_1e8 = 0xd00137ee2;
  uVar17 = unnamed_function_2050(param2,&uStack_1e8);
  pcVar18 = (char *)unnamed_function_2052(uVar17);
  cVar13 = *pcVar18;
  uVar32 = *(uint *)(pcVar18 + 8);
  iVar20 = unnamed_function_2049(pcVar18);
  if (iVar20 == 0) {
    return;
  }
  if (1 < (byte)(cVar13 - 5U)) {
    uVar32 = 0;
  }
  if (uVar32 == 0) {
    return;
  }
  uStack_164 = 0x11;
  uStack_168 = 0x135de8;
  uStack_1f0 = 0x1100135de8;
  pcVar21 = (char *)unnamed_function_2050(param2,&uStack_1f0);
  if (*pcVar21 != '\0') {
    iVar20 = unnamed_function_2049(pcVar21);
    uStack_5c = 0;
    uStack_64._0_2_ = 0;
    uStack_64._2_2_ = 0;
    uStack_60 = 0;
    if (iVar20 == 0) {
      unnamed_function_404(&uStack_64,uVar32 >> 2);
      if (uStack_60 != 0) {
        iVar20 = 0;
        uVar32 = 0;
        do {
          dVar25 = unnamed_function_2053(pcVar18,iVar20);
          dVar26 = unnamed_function_2053(pcVar18,iVar20 + 1);
          dVar23 = unnamed_function_2053(pcVar18,iVar20 + 2);
          dVar24 = unnamed_function_2053(pcVar18,iVar20 + 3);
          *(int *)(CONCAT22(uStack_64._2_2_,(undefined2)uStack_64) + iVar20) =
               (int)dVar26 << 8 | (int)dVar25 | (int)dVar23 << 0x10 | (int)dVar24 << 0x18;
          iVar20 = iVar20 + 4;
          uVar32 = uVar32 + 1;
        } while (uVar32 < uStack_60);
      }
      goto code_r0x80229b95;
    }
  }
  uStack_5c = 0;
  uStack_60 = 0;
  uStack_64._2_2_ = 0;
  uStack_64._0_2_ = 0;
  unnamed_function_404(&uStack_64,uVar32 >> 1);
  if (uStack_60 != 0) {
    iVar33 = 0;
    iVar20 = 0;
    uVar32 = 0;
    do {
      dVar25 = unnamed_function_2053(pcVar18,iVar20);
      dVar26 = unnamed_function_2053(pcVar18,iVar20 + 1);
      *(uint *)(CONCAT22(uStack_64._2_2_,(undefined2)uStack_64) + iVar33) =
           ((int)dVar26 & 0xffU) << 8 | (int)dVar25 & 0xffffU;
      iVar33 = iVar33 + 4;
      iVar20 = iVar20 + 2;
      uVar32 = uVar32 + 1;
    } while (uVar32 < uStack_60);
  }
code_r0x80229b95:
  unnamed_function_2029(&uStack_64,uVar16,param1);
  if (CONCAT22(uStack_64._2_2_,(undefined2)uStack_64) != 0) {
    uStack_60 = 0;
    unnamed_function_14769(CONCAT22(uStack_64._2_2_,(undefined2)uStack_64));
  }
  return;
}



/* F2028   WASM index 2028  Address 0x8022a191 */

void unnamed_function_2028(int *param1,char *param2,int param3)

{
  int iVar1;
  int iVar2;
  undefined4 param1_00;
  char *pcVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  float fVar7;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar6 = 0;
  param1[2] = 0;
  param1[0] = 0;
  param1[1] = 0;
  iVar4 = *(int *)(param2 + 8);
  if (1 < (byte)(*param2 - 5U)) {
    iVar4 = 0;
  }
  uVar5 = iVar4 * param3;
  if (uVar5 != 0) {
    if (0x3fffffff < uVar5) {
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    iVar2 = uVar5 * 4;
    iVar6 = export::_Znwm(iVar2);
    param1[2] = uVar5;
    *param1 = iVar6;
    if (iVar2 != 0) {
      memory_fill(0,iVar2,0,iVar6);
    }
    param1[1] = iVar2 >> 2;
  }
  if (iVar4 != 0) {
    iVar2 = 0;
    do {
      if (*param2 == '\x05') {
        param1_00 = unnamed_function_2051(param2,iVar2);
      }
      else {
        param1_00 = unnamed_function_2048();
      }
      iVar1 = 0;
      do {
        uStack_8 = *(undefined4 *)(iVar1 + 0x179fc0);
        uStack_4 = unnamed_function_14745(uStack_8);
        uStack_10 = CONCAT44(uStack_4,uStack_8);
        pcVar3 = (char *)unnamed_function_2050(param1_00,&uStack_10);
        fVar7 = (float)*(double *)(pcVar3 + 0x10);
        if (*pcVar3 != '\x01') {
          fVar7 = NAN;
        }
        *(float *)(iVar1 + iVar6) = fVar7;
        iVar1 = iVar1 + 4;
      } while (param3 * 4 != iVar1);
      iVar6 = iVar6 + param3 * 4;
      iVar2 = iVar2 + 1;
    } while (iVar2 != iVar4);
  }
  return;
}



/* F2029   WASM index 2029  Address 0x8022a2b9 */

void unnamed_function_2029(int *param1,char *param2,int param3)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  double dVar12;
  uint uVar13;
  int *piVar14;
  uint uVar15;
  ulonglong *puVar16;
  double dVar17;
  longlong param2_00;
  longlong lVar18;
  int iStack_90;
  int iStack_8c;
  int iStack_88;
  int *piStack_84;
  int **ppiStack_80;
  int *piStack_7c;
  undefined8 *puStack_78;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined8 uStack_44;
  uint uStack_3c;
  int iStack_38;
  int aiStack_34 [5];
  undefined8 uStack_20;
  int iStack_18;
  ulonglong *puStack_14;
  undefined8 uStack_10;
  undefined8 *puStack_8;
  
  uVar11 = 0;
  iVar10 = 0;
  iStack_18 = 0;
  uStack_20 = 0;
  if (((byte)(*param2 - 5U) < 2) && (uVar6 = *(uint *)(param2 + 8), uVar6 != 0)) {
    do {
      uVar4 = unnamed_function_2051(param2,uVar11);
      aiStack_34[4] = 9;
      aiStack_34[3] = 0x141527;
      uStack_58 = 0x900141527;
      pcVar5 = (char *)unnamed_function_2050(uVar4,&uStack_58);
      aiStack_34[2] = 10;
      aiStack_34[1] = 0x1318ec;
      dVar12 = *(double *)(pcVar5 + 0x10);
      cVar1 = *pcVar5;
      uStack_60 = 0xa001318ec;
      pcVar5 = (char *)unnamed_function_2050(uVar4,&uStack_60);
      if (cVar1 != '\x01') {
        dVar12 = NAN;
      }
      dVar17 = dVar12 * 0.5;
      if (0.0 <= dVar17) {
        dVar17 = FLOOR(dVar17);
      }
      else {
        dVar17 = CEIL(dVar17);
      }
      param2_00 = (longlong)dVar17;
      if (0xffdfffffffffffff < (ulonglong)((longlong)dVar12 << 1)) {
        param2_00 = 0;
      }
      dVar12 = *(double *)(pcVar5 + 0x10);
      if (*pcVar5 != '\x01') {
        dVar12 = NAN;
      }
      lVar18 = (longlong)dVar12;
      if (0xffdfffffffffffff < (ulonglong)((longlong)dVar12 << 1)) {
        lVar18 = 0;
      }
      unnamed_function_2040(param1[1],param2_00,param2_00 + lVar18,aiStack_34,&iStack_38);
      uStack_48 = 10;
      uStack_4c = 0x138c3b;
      uStack_3c = 0;
      uStack_44 = 0;
      uStack_68 = 0xa00138c3b;
      uVar4 = unnamed_function_2050(uVar4,&uStack_68);
      iVar9 = unnamed_function_2049(uVar4);
      if (iVar9 == 0) {
        unnamed_function_642
                  (&uStack_44,*param1 + aiStack_34[0] * 4,*param1 + iStack_38 * 4,
                   iStack_38 * 4 + aiStack_34[0] * -4 >> 2);
        iVar9 = uStack_44._4_4_;
      }
      else {
        uVar7 = iStack_38 - aiStack_34[0];
        iVar9 = 0;
        uVar13 = 0;
        uVar15 = 0;
        puStack_8 = (undefined8 *)0x0;
        uStack_10 = 0;
        if (2 < uVar7) {
          piVar2 = (int *)(*param1 + aiStack_34[0] * 4);
          do {
            iStack_88 = *piVar2;
            iStack_8c = piVar2[1];
            iStack_90 = piVar2[2];
            if (((iStack_88 != iStack_8c) && (iStack_90 != iStack_8c)) && (iStack_90 != iStack_88))
            {
              piStack_84 = (int *)(iVar9 + uVar13 * 4);
              puStack_78 = &uStack_10;
              if ((uVar15 & 1) == 0) {
                piStack_7c = &iStack_88;
                ppiStack_80 = &piStack_84;
                if ((undefined8 *)uVar13 == puStack_8) {
                  unnamed_function_350(&ppiStack_80);
                }
                else {
                  *piStack_84 = iStack_88;
                  piStack_84 = piStack_84 + 1;
                }
                uVar13 = (int)piStack_84 - (int)uStack_10 >> 2;
                uStack_10 = CONCAT44(uVar13,(int)uStack_10);
                piStack_7c = &iStack_8c;
                ppiStack_80 = &piStack_84;
                if ((undefined8 *)uVar13 == puStack_8) {
                  puStack_78 = &uStack_10;
                  unnamed_function_350(&ppiStack_80);
                }
                else {
                  *piStack_84 = iStack_8c;
                  piStack_84 = piStack_84 + 1;
                }
                uVar13 = (int)piStack_84 - (int)uStack_10 >> 2;
                uStack_10 = CONCAT44(uVar13,(int)uStack_10);
              }
              else {
                piStack_7c = &iStack_8c;
                ppiStack_80 = &piStack_84;
                if ((undefined8 *)uVar13 == puStack_8) {
                  unnamed_function_350(&ppiStack_80);
                }
                else {
                  *piStack_84 = iStack_8c;
                  piStack_84 = piStack_84 + 1;
                }
                uVar13 = (int)piStack_84 - (int)uStack_10 >> 2;
                uStack_10 = CONCAT44(uVar13,(int)uStack_10);
                piStack_7c = &iStack_88;
                ppiStack_80 = &piStack_84;
                if ((undefined8 *)uVar13 == puStack_8) {
                  puStack_78 = &uStack_10;
                  unnamed_function_350(&ppiStack_80);
                }
                else {
                  *piStack_84 = iStack_88;
                  piStack_84 = piStack_84 + 1;
                }
                uVar13 = (int)piStack_84 - (int)uStack_10 >> 2;
                uStack_10 = CONCAT44(uVar13,(int)uStack_10);
              }
              ppiStack_80 = &piStack_84;
              piStack_7c = &iStack_90;
              if ((undefined8 *)uVar13 == puStack_8) {
                puStack_78 = &uStack_10;
                unnamed_function_350(&ppiStack_80);
                piVar14 = piStack_84;
              }
              else {
                *piStack_84 = iStack_90;
                piVar14 = piStack_84 + 1;
                puStack_78 = &uStack_10;
              }
              uVar13 = (int)piVar14 - (int)uStack_10 >> 2;
              uStack_10 = CONCAT44(uVar13,(int)uStack_10);
              iVar9 = (int)uStack_10;
            }
            uVar15 = uVar15 + 1;
            piVar2 = piVar2 + 1;
          } while (uVar7 - 2 != uVar15);
        }
        iVar9 = (int)uStack_44;
        if ((int)uStack_44 != 0) {
          uStack_44 = uStack_44 & 0xffffffff;
          unnamed_function_14769(iVar9);
        }
        uStack_44 = uStack_10;
        uStack_3c = (uint)puStack_8;
        iVar9 = uStack_10._4_4_;
      }
      uVar13 = uStack_3c;
      puStack_14 = (ulonglong *)((int)uStack_20 + uStack_20._4_4_ * 0xc);
      puStack_8 = &uStack_20;
      uStack_10 = CONCAT44(&uStack_44,&puStack_14);
      if (uStack_20._4_4_ == iStack_18) {
        unnamed_function_666(&uStack_10);
        puVar16 = puStack_14;
      }
      else {
        *(int *)((int)puStack_14 + 4) = iVar9;
        uVar4 = (int)uStack_44;
        uStack_44 = uStack_44 & 0xffffffff00000000;
        *(undefined4 *)puStack_14 = uVar4;
        uStack_3c = 0;
        *(uint *)(puStack_14 + 1) = uVar13;
        puVar16 = (ulonglong *)((int)puStack_14 + 0xc);
      }
      uStack_20 = CONCAT44(((int)puVar16 - (int)uStack_20) / 0xc,(int)uStack_20);
      iVar3 = (int)uStack_44;
      if ((int)uStack_44 != 0) {
        uStack_44 = uStack_44 & 0xffffffff;
        unnamed_function_14769(iVar3);
      }
      iVar10 = iVar9 + iVar10;
      uVar11 = uVar11 + 1;
    } while (uVar11 < uVar6);
  }
  *(undefined1 *)(param3 + 0x14) = 1;
  unnamed_function_404(param3 + 0x54,iVar10);
  *(undefined4 *)(param3 + 100) = 0;
  if (uStack_20._4_4_ == 0) {
    iVar10 = (int)uStack_20;
    iVar3 = (int)uStack_20;
    if ((int)uStack_20 == 0) {
      return;
    }
  }
  else {
    iVar9 = 0;
    iVar10 = 4;
    uVar11 = 0;
    do {
      uStack_44 = CONCAT44(*(undefined4 *)(iVar10 + (int)uStack_20),iVar9);
      puStack_14 = (ulonglong *)(*(int *)(param3 + 0x60) + *(int *)(param3 + 100) * 0xc);
      uStack_10 = CONCAT44(&uStack_44,&puStack_14);
      uStack_3c = uVar11;
      puStack_8 = (undefined8 *)(param3 + 0x60);
      if (*(int *)(param3 + 0x68) == *(int *)(param3 + 100)) {
        unnamed_function_592(&uStack_10);
        puVar16 = puStack_14;
      }
      else {
        *(uint *)(puStack_14 + 1) = uVar11;
        *puStack_14 = uStack_44;
        puVar16 = (ulonglong *)((int)puStack_14 + 0xc);
      }
      *(int *)(param3 + 100) = ((int)puVar16 - *(int *)(param3 + 0x60)) / 0xc;
      iVar3 = (int)uStack_20;
      iVar8 = *(int *)((int)uStack_20 + iVar10) << 2;
      if (iVar8 != 0) {
        memory_copy(0,0,iVar8,((int *)((int)uStack_20 + iVar10))[-1],
                    *(int *)(param3 + 0x54) + iVar9 * 4);
      }
      iVar9 = *(int *)((int)uStack_20 + iVar10) + iVar9;
      iVar10 = iVar10 + 0xc;
      uVar11 = uVar11 + 1;
    } while (uVar11 < uStack_20._4_4_);
    iVar10 = (int)uStack_20;
    if (uStack_20._4_4_ != 0) {
      iVar10 = uStack_20._4_4_ * 0xc;
      do {
        iVar9 = *(int *)(iVar10 + iVar3 + -0xc);
        if (iVar9 != 0) {
          *(undefined4 *)(iVar10 + iVar3 + -8) = 0;
          unnamed_function_14769(iVar9);
        }
        iVar10 = iVar10 + -0xc;
      } while (iVar10 != 0);
      iVar10 = (int)uStack_20;
    }
  }
  uStack_20 = CONCAT44((iVar3 - iVar10) / 0xc,(int)uStack_20);
  unnamed_function_14769(iVar10);
  return;
}



/* F2030   WASM index 2030  Address 0x8022a9b4 */

int unnamed_function_2030
              (undefined4 param1,undefined4 param2,int param3,int param4,undefined4 param5,
              int *param6,int *param7,int *param8,int *param9,undefined4 param10)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint param1_00;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  undefined1 auStack_11 [5];
  undefined8 uStack_c;
  uint uStack_4;
  
  uStack_4 = 0;
  uStack_c = 0;
  iVar3 = unnamed_function_2036(param1,param2,param3,param4,param5,1,&uStack_c,param10);
  if (iVar3 != 0) {
    uVar5 = param3 * param4 * 4;
    uVar1 = uStack_c._4_4_;
    if (uStack_c._4_4_ < uVar5) {
      if (uStack_4 < uVar5) {
        if ((int)uVar5 < 0) {
          unnamed_function_201();
          do {
            halt_trap();
          } while( true );
        }
        uVar9 = uStack_4 << 1;
        if (uStack_4 << 1 <= uVar5) {
          uVar9 = uVar5;
        }
        param1_00 = 0x7fffffff;
        if (uStack_4 < 0x3fffffff) {
          param1_00 = uVar9;
        }
        iVar4 = export::_Znwm(param1_00);
        if (uVar5 - uVar1 != 0) {
          memory_fill(0,uVar5 - uVar1,0,uVar1 + iVar4);
        }
        iVar2 = (int)uStack_c;
        if (uVar1 != 0) {
          memory_copy(0,0,uVar1,(int)uStack_c,iVar4);
        }
        uStack_c = CONCAT44(uVar5,iVar4);
        uStack_4 = param1_00;
        if (iVar2 != 0) {
          unnamed_function_14769(iVar2);
        }
      }
      else {
        if (uVar5 - uStack_c._4_4_ != 0) {
          memory_fill(0,uVar5 - uStack_c._4_4_,0,uStack_c._4_4_ + (int)uStack_c);
        }
        uStack_c = CONCAT44(uVar5,(int)uStack_c);
      }
    }
    iVar4 = (int)uStack_c;
    iVar2 = 0;
    if (param6 == (int *)0x0) {
      param6 = (int *)0x179ff0;
    }
    *param8 = param3 - (*param6 + param6[1]);
    iVar10 = param4 - (param6[2] + param6[3]);
    *param9 = iVar10;
    iVar6 = *param8;
    if (iVar6 < 0) {
      iVar6 = 0;
      *param8 = 0;
      iVar10 = *param9;
    }
    if (iVar10 < 0) {
      *param9 = 0;
      iVar6 = *param8;
      iVar10 = 0;
    }
    auStack_11[0] = 0;
    unnamed_function_1114(param7,iVar10 * iVar6 * 4,auStack_11);
    iVar10 = *param9;
    if (0 < iVar10) {
      do {
        iVar6 = param6[2] + iVar2;
        if (((-1 < iVar6) && (iVar6 < param4)) && (iVar7 = *param8, 0 < iVar7)) {
          iVar10 = 0;
          do {
            iVar8 = iVar10 + *param6;
            if ((-1 < iVar8) && (iVar8 < param3)) {
              *(undefined4 *)(*param7 + (iVar10 + iVar7 * iVar2) * 4) =
                   *(undefined4 *)(iVar4 + (iVar10 + param3 * iVar6 + *param6) * 4);
              iVar7 = *param8;
            }
            iVar10 = iVar10 + 1;
          } while (iVar10 < iVar7);
          iVar10 = *param9;
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 < iVar10);
    }
  }
  iVar4 = (int)uStack_c;
  if ((int)uStack_c != 0) {
    uStack_c = uStack_c & 0xffffffff;
    unnamed_function_14769(iVar4);
  }
  return iVar3;
}



/* F2031   WASM index 2031  Address 0x8022ac2c */

void unnamed_function_2031(int *param1,undefined4 param2)

{
  undefined1 uStack_15;
  undefined1 *puStack_14;
  undefined1 **ppuStack_10;
  undefined1 *puStack_c;
  int *piStack_8;
  
  uStack_15 = (undefined1)((uint)param2 >> 0x18);
  puStack_14 = (undefined1 *)(param1[1] + *param1);
  puStack_c = &uStack_15;
  ppuStack_10 = &puStack_14;
  if (param1[1] == param1[2]) {
    piStack_8 = param1;
    unnamed_function_637(&ppuStack_10);
  }
  else {
    *puStack_14 = uStack_15;
    puStack_14 = puStack_14 + 1;
  }
  param1[1] = (int)puStack_14 - *param1;
  uStack_15 = (undefined1)((uint)param2 >> 0x10);
  puStack_c = &uStack_15;
  ppuStack_10 = &puStack_14;
  if ((int)puStack_14 - *param1 == param1[2]) {
    piStack_8 = param1;
    unnamed_function_637(&ppuStack_10);
  }
  else {
    *puStack_14 = uStack_15;
    puStack_14 = puStack_14 + 1;
  }
  param1[1] = (int)puStack_14 - *param1;
  uStack_15 = (undefined1)((uint)param2 >> 8);
  puStack_c = &uStack_15;
  ppuStack_10 = &puStack_14;
  if ((int)puStack_14 - *param1 == param1[2]) {
    piStack_8 = param1;
    unnamed_function_637(&ppuStack_10);
  }
  else {
    *puStack_14 = uStack_15;
    puStack_14 = puStack_14 + 1;
  }
  param1[1] = (int)puStack_14 - *param1;
  uStack_15 = (undefined1)param2;
  puStack_c = &uStack_15;
  ppuStack_10 = &puStack_14;
  if ((int)puStack_14 - *param1 == param1[2]) {
    piStack_8 = param1;
    unnamed_function_637(&ppuStack_10);
  }
  else {
    *puStack_14 = uStack_15;
    puStack_14 = puStack_14 + 1;
  }
  param1[1] = (int)puStack_14 - *param1;
  return;
}



/* F2032   WASM index 2032  Address 0x8022adee */

void unnamed_function_2032(int *param1,int param2,int *param3)

{
  uint uVar1;
  undefined1 auVar2 [16];
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined1 auVar7 [16];
  byte *pbVar11;
  uint uVar12;
  
  unnamed_function_2031(param1,param3[1]);
  iVar6 = param1[1];
  unnamed_function_2033(param1,iVar6 + *param1,param2,param2 + 4,4);
  unnamed_function_1591(param1,*param1 + param1[1],*param3,*param3 + param3[1],param3[1]);
  uVar3 = param3[1];
  iVar4 = *param1;
  uVar1 = 0;
  if (cRam001e1e78 == '\0') {
    auVar2._8_8_ = 0x300000002;
    auVar2._0_8_ = 0x100000000;
    iVar5 = -0x400;
    do {
      auVar7._0_4_ = auVar2._0_4_ + 4;
      iVar8 = auVar2._4_4_;
      auVar7._4_4_ = iVar8 + 4;
      iVar9 = auVar2._8_4_;
      iVar10 = auVar2._12_4_;
      auVar7._8_4_ = iVar9 + 4;
      auVar7._12_4_ = iVar10 + 4;
      auVar7 = i32x4_shr_u(8,auVar7);
      *(undefined1 (*) [16])(iVar5 + 0x1e2290) = auVar7 ^ *(undefined1 (*) [16])(iVar5 + 0x17a410);
      auVar7 = i32x4_shr_u(8,auVar2);
      *(undefined1 (*) [16])(iVar5 + 0x1e2280) = auVar7 ^ *(undefined1 (*) [16])(iVar5 + 0x17a400);
      auVar2._0_4_ = auVar2._0_4_ + 8;
      auVar2._4_4_ = iVar8 + 8;
      auVar2._8_4_ = iVar9 + 8;
      auVar2._12_4_ = iVar10 + 8;
      iVar5 = iVar5 + 0x20;
    } while (iVar5 != 0);
    cRam001e1e78 = '\x01';
  }
  if (uVar3 + 4 == 0) {
    uVar12 = 0;
    goto code_r0x8022afa6;
  }
  iVar6 = iVar6 + iVar4;
  if (uVar3 == 0xfffffffd) {
    uVar12 = 0xffffffff;
code_r0x8022af7d:
    uVar12 = *(uint *)(((*(byte *)(uVar1 + iVar6) ^ uVar12) & 0xff) * 4 + 0x1e1e80) ^ uVar12 >> 8;
  }
  else {
    uVar12 = 0xffffffff;
    uVar1 = 0;
    do {
      pbVar11 = (byte *)(uVar1 + iVar6);
      uVar12 = *(uint *)(((*pbVar11 ^ uVar12) & 0xff) * 4 + 0x1e1e80) ^ uVar12 >> 8;
      uVar12 = *(uint *)(((pbVar11[1] ^ uVar12) & 0xff) * 4 + 0x1e1e80) ^ uVar12 >> 8;
      uVar1 = uVar1 + 2;
    } while ((uVar3 + 4 & 0xfffffffe) != uVar1);
    if ((uVar3 & 1) != 0) goto code_r0x8022af7d;
  }
  uVar12 = uVar12 ^ 0xffffffff;
code_r0x8022afa6:
  unnamed_function_2031(param1,uVar12);
  return;
}



/* F2033   WASM index 2033  Address 0x8022afac */

void unnamed_function_2033
               (int *param1,undefined1 (*param2) [16],undefined1 (*param3) [16],
               undefined1 (*param4) [16],uint param5)

{
  undefined1 *puVar1;
  undefined1 (*pauVar2) [16];
  int iVar3;
  uint uVar4;
  undefined1 (*pauVar5) [16];
  undefined1 (*pauVar6) [16];
  uint uVar7;
  int iVar8;
  int iVar9;
  int param1_00;
  int iVar10;
  undefined1 (*pauVar11) [16];
  uint uVar12;
  undefined1 (*pauVar13) [16];
  undefined1 (*pauVar14) [16];
  uint uVar15;
  
  if ((int)param5 < 1) {
    return;
  }
  param1_00 = *param1;
  iVar3 = (int)param2 - param1_00;
  uVar4 = param1[2];
  iVar10 = param1[1];
  if ((int)(uVar4 - iVar10) < (int)param5) {
    uVar7 = param5 + iVar10;
    if (-1 < (int)uVar7) {
      uVar12 = uVar4 << 1;
      if (uVar4 << 1 <= uVar7) {
        uVar12 = uVar7;
      }
      uVar15 = 0x7fffffff;
      if (uVar4 < 0x3fffffff) {
        uVar15 = uVar12;
      }
      if (uVar15 == 0) {
        iVar8 = 0;
      }
      else {
        iVar8 = export::_Znwm(uVar15);
      }
      iVar8 = iVar8 + iVar3;
      if (param5 != 0) {
        memory_copy(0,0,param5,param3,iVar8);
      }
      iVar9 = (param1_00 + iVar10) - (int)param2;
      if (iVar9 != 0) {
        memory_copy(0,0,iVar9,param2,param5 + iVar8);
      }
      param1[1] = iVar10 - iVar9;
      iVar8 = iVar8 - (iVar10 - iVar9);
      if (iVar3 != 0) {
        memory_copy(0,0,iVar3,param1_00,iVar8);
      }
      param1[2] = uVar15;
      param1[1] = uVar7;
      *param1 = iVar8;
      if (param1_00 != 0) {
        unnamed_function_14769(param1_00);
      }
      return;
    }
    unnamed_function_201();
    do {
      halt_trap();
    } while( true );
  }
  pauVar5 = (undefined1 (*) [16])(param1_00 + iVar10);
  uVar4 = (int)pauVar5 - (int)param2;
  if ((int)uVar4 < (int)param5) {
    pauVar11 = (undefined1 (*) [16])((int)param3 + uVar4);
    pauVar2 = pauVar5;
    iVar8 = param1_00;
    if (param4 != pauVar11) {
      uVar7 = (int)param4 + ((int)param2 - (int)(*param3 + param1_00 + iVar10));
      if ((uVar7 < 0x10) || (0xfffffff0 < (uint)((int)param3 - (int)param2))) {
code_r0x8022b35d:
        pauVar6 = pauVar11;
        for (uVar7 = (int)param4 - (int)pauVar11 & 7; uVar7 != 0; uVar7 = uVar7 - 1) {
          (*pauVar2)[0] = (*pauVar6)[0];
          pauVar2 = (undefined1 (*) [16])(*pauVar2 + 1);
          pauVar6 = (undefined1 (*) [16])(*pauVar6 + 1);
        }
        if ((uint)((int)pauVar11 - (int)param4) < 0xfffffff9) {
          do {
            (*pauVar2)[0] = (*pauVar6)[0];
            (*pauVar2)[1] = (*pauVar6)[1];
            (*pauVar2)[2] = (*pauVar6)[2];
            (*pauVar2)[3] = (*pauVar6)[3];
            (*pauVar2)[4] = (*pauVar6)[4];
            (*pauVar2)[5] = (*pauVar6)[5];
            (*pauVar2)[6] = (*pauVar6)[6];
            (*pauVar2)[7] = (*pauVar6)[7];
            pauVar2 = (undefined1 (*) [16])(*pauVar2 + 8);
            pauVar6 = (undefined1 (*) [16])(*pauVar6 + 8);
          } while (pauVar6 != param4);
        }
      }
      else {
        uVar15 = uVar7 & 0xfffffff0;
        pauVar2 = (undefined1 (*) [16])(*pauVar5 + uVar15);
        puVar1 = *pauVar11;
        pauVar6 = pauVar5;
        uVar12 = uVar15;
        do {
          *pauVar6 = *pauVar11;
          pauVar11 = pauVar11 + 1;
          pauVar6 = pauVar6 + 1;
          uVar12 = uVar12 - 0x10;
        } while (uVar12 != 0);
        pauVar11 = (undefined1 (*) [16])(puVar1 + uVar15);
        if (uVar15 != uVar7) goto code_r0x8022b35d;
      }
      iVar8 = *param1;
    }
    iVar9 = (int)pauVar2 - iVar8;
    param1[1] = iVar9;
    if ((int)uVar4 < 1) {
      return;
    }
    pauVar11 = (undefined1 (*) [16])(iVar9 + iVar8);
    iVar8 = (int)pauVar2 - (int)(*param2 + param5);
    if (iVar10 <= iVar8 + iVar3) goto code_r0x8022b52a;
    pauVar13 = (undefined1 (*) [16])((int)param2 + iVar8);
    pauVar6 = (undefined1 (*) [16])((int)pauVar2 + (1 - param5));
    if (pauVar6 <= pauVar5) {
      pauVar6 = pauVar5;
    }
    uVar7 = (int)pauVar6 + (param5 - (int)pauVar2);
    pauVar2 = pauVar11;
    if ((uVar7 < 0x10) || (0xfffffff0 < -param5)) {
code_r0x8022b4ff:
      do {
        (*pauVar2)[0] = (*pauVar13)[0];
        pauVar2 = (undefined1 (*) [16])(*pauVar2 + 1);
        pauVar13 = (undefined1 (*) [16])(*pauVar13 + 1);
      } while (pauVar13 < pauVar5);
    }
    else {
      pauVar14 = (undefined1 (*) [16])(param1_00 + iVar8 + iVar3);
      uVar15 = uVar7 & 0xfffffff0;
      pauVar2 = (undefined1 (*) [16])(*pauVar11 + uVar15);
      pauVar13 = (undefined1 (*) [16])(*pauVar13 + uVar15);
      pauVar6 = pauVar11;
      uVar12 = uVar15;
      do {
        *pauVar6 = *pauVar14;
        pauVar14 = pauVar14 + 1;
        pauVar6 = pauVar6 + 1;
        uVar12 = uVar12 - 0x10;
      } while (uVar12 != 0);
      if (uVar15 != uVar7) goto code_r0x8022b4ff;
    }
    iVar9 = (int)pauVar2 - *param1;
code_r0x8022b52a:
    param1[1] = iVar9;
    if (iVar8 != 0) {
      memory_copy(0,0,iVar8,param2,(int)pauVar11 - iVar8);
    }
    pauVar5 = param2;
    if ((0xf < uVar4) && ((uint)((int)param3 - (int)param2) < 0xfffffff1)) {
      uVar12 = uVar4 & 0x7ffffff0;
      puVar1 = *param3;
      uVar7 = uVar12;
      do {
        *pauVar5 = *param3;
        param3 = param3 + 1;
        pauVar5 = pauVar5 + 1;
        uVar7 = uVar7 - 0x10;
      } while (uVar7 != 0);
      pauVar5 = (undefined1 (*) [16])(*param2 + uVar12);
      param3 = (undefined1 (*) [16])(puVar1 + uVar12);
      if (uVar12 == uVar4) {
        return;
      }
    }
    pauVar2 = pauVar5;
    for (uVar7 = (param1_00 + iVar10) - (int)pauVar5 & 7; uVar7 != 0; uVar7 = uVar7 - 1) {
      (*pauVar2)[0] = (*param3)[0];
      param3 = (undefined1 (*) [16])(*param3 + 1);
      pauVar2 = (undefined1 (*) [16])(*pauVar2 + 1);
    }
    if (0xfffffff8 < (uint)((int)pauVar5 - (param1_00 + iVar10))) {
      return;
    }
    do {
      (*pauVar2)[0] = (*param3)[0];
      (*pauVar2)[1] = (*param3)[1];
      (*pauVar2)[2] = (*param3)[2];
      (*pauVar2)[3] = (*param3)[3];
      (*pauVar2)[4] = (*param3)[4];
      (*pauVar2)[5] = (*param3)[5];
      (*pauVar2)[6] = (*param3)[6];
      (*pauVar2)[7] = (*param3)[7];
      param3 = (undefined1 (*) [16])(*param3 + 8);
      pauVar2 = (undefined1 (*) [16])(*pauVar2 + 8);
    } while (pauVar2 != (undefined1 (*) [16])((int)param2 + uVar4));
    return;
  }
  iVar8 = iVar10 - (param5 + iVar3);
  pauVar2 = pauVar5;
  if (iVar10 <= iVar8 + iVar3) goto code_r0x8022b1e8;
  pauVar6 = (undefined1 (*) [16])((int)param2 + iVar8);
  pauVar11 = (undefined1 (*) [16])((int)pauVar5 + (1 - param5));
  if (pauVar11 <= pauVar5) {
    pauVar11 = pauVar5;
  }
  uVar4 = (int)pauVar11 + (param5 - (int)pauVar5);
  if ((uVar4 < 0x10) || (param5 < 0x10)) {
code_r0x8022b1c1:
    do {
      (*pauVar2)[0] = (*pauVar6)[0];
      pauVar2 = (undefined1 (*) [16])(*pauVar2 + 1);
      pauVar6 = (undefined1 (*) [16])(*pauVar6 + 1);
    } while (pauVar6 < pauVar5);
  }
  else {
    uVar12 = uVar4 & 0xfffffff0;
    pauVar2 = (undefined1 (*) [16])(*pauVar5 + uVar12);
    pauVar6 = (undefined1 (*) [16])(*pauVar6 + uVar12);
    pauVar11 = pauVar5;
    uVar7 = uVar12;
    do {
      *pauVar11 = *(undefined1 (*) [16])((int)pauVar11 - param5);
      pauVar11 = pauVar11 + 1;
      uVar7 = uVar7 - 0x10;
    } while (uVar7 != 0);
    if (uVar12 != uVar4) goto code_r0x8022b1c1;
  }
  param1_00 = *param1;
code_r0x8022b1e8:
  param1[1] = (int)pauVar2 - param1_00;
  if (iVar8 != 0) {
    memory_copy(0,0,iVar8,param2,(int)pauVar5 - iVar8);
  }
  pauVar5 = param2;
  if ((0xf < param5) && ((uint)((int)param3 - (int)param2) < 0xfffffff1)) {
    uVar7 = param5 & 0x7ffffff0;
    puVar1 = *param3;
    uVar4 = uVar7;
    do {
      *pauVar5 = *param3;
      param3 = param3 + 1;
      pauVar5 = pauVar5 + 1;
      uVar4 = uVar4 - 0x10;
    } while (uVar4 != 0);
    pauVar5 = (undefined1 (*) [16])(*param2 + uVar7);
    param3 = (undefined1 (*) [16])(puVar1 + uVar7);
    if (uVar7 == param5) {
      return;
    }
  }
  pauVar11 = (undefined1 (*) [16])(*param2 + param5);
  pauVar2 = pauVar5;
  for (uVar4 = (int)pauVar11 - (int)pauVar5 & 7; uVar4 != 0; uVar4 = uVar4 - 1) {
    (*pauVar2)[0] = (*param3)[0];
    param3 = (undefined1 (*) [16])(*param3 + 1);
    pauVar2 = (undefined1 (*) [16])(*pauVar2 + 1);
  }
  if ((uint)((int)pauVar5 - (int)pauVar11) < 0xfffffff9) {
    do {
      (*pauVar2)[0] = (*param3)[0];
      (*pauVar2)[1] = (*param3)[1];
      (*pauVar2)[2] = (*param3)[2];
      (*pauVar2)[3] = (*param3)[3];
      (*pauVar2)[4] = (*param3)[4];
      (*pauVar2)[5] = (*param3)[5];
      (*pauVar2)[6] = (*param3)[6];
      (*pauVar2)[7] = (*param3)[7];
      param3 = (undefined1 (*) [16])(*param3 + 8);
      pauVar2 = (undefined1 (*) [16])(*pauVar2 + 8);
    } while (pauVar2 != pauVar11);
  }
  return;
}



/* F2034   WASM index 2034  Address 0x8022b695 */

void unnamed_function_2034
               (int param1,uint param2,int param3,int param4,int param5,int param6,int param7,
               int param8)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  ushort uVar10;
  ushort uVar11;
  int param6_00;
  uint param2_00;
  undefined2 uVar12;
  undefined2 uVar13;
  undefined2 uVar14;
  undefined2 uVar15;
  int param7_00;
  int iVar16;
  uint uVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  byte *pbVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  undefined1 auVar31 [16];
  uint auStack_20 [2];
  undefined1 auStack_18 [16];
  uint uStack_8;
  uint uStack_4;
  
  param7_00 = param7 * 4;
  iVar29 = param8 << 2;
  if (param4 <= param8 << 2) {
    iVar29 = param4;
  }
  if ((param7_00 < iVar29) && (0 < param3)) {
    iVar16 = 8;
    if (param5 != 10) {
      iVar16 = 0x10;
    }
    iVar30 = 3;
    if (param5 != 10) {
      iVar30 = 4;
    }
    uVar17 = param7 * (param3 + 3U >> 2) << iVar30;
    iVar18 = param3 * 0x10;
    iVar30 = param3 * param7 * 0x10;
    iVar19 = param3 * (param7_00 + 1) * 4;
    iVar20 = param3 * (param7_00 + 2) * 4;
    iVar21 = param3 * (param7_00 + 3) * 4;
    do {
      iVar22 = param4 - param7_00;
      param6_00 = 0;
      iVar25 = iVar30;
      iVar26 = iVar19;
      iVar27 = iVar20;
      iVar28 = iVar21;
      param2_00 = uVar17;
      do {
        uVar17 = param2_00 + iVar16;
        if (param2 < uVar17) {
          return;
        }
        if (param5 == 10) {
          unnamed_function_2035(param1,param2_00,param6,param3,param4,param6_00,param7_00,0);
        }
        else {
          unnamed_function_2035(param1,param2_00 + 8,param6,param3,param4,param6_00,param7_00,1);
          pbVar23 = (byte *)(param1 + param2_00);
          if (param5 == 0xc) {
            auStack_20[0] = (uint)*pbVar23;
            auStack_20[1] = (uint)pbVar23[1];
            if (auStack_20[1] < auStack_20[0]) {
              uStack_8 = (auStack_20[1] * 5 + auStack_20[0] * 2) / 7;
              uVar12 = (undefined2)((auStack_20[0] * 3 + auStack_20[1] * 4) / 7);
              uStack_4 = (auStack_20[1] * 6 + auStack_20[0]) / 7;
              uVar13 = (undefined2)((auStack_20[1] * 3 + auStack_20[0] * 4) / 7);
              uVar14 = (undefined2)((auStack_20[1] * 2 + auStack_20[0] * 5) / 7);
              uVar15 = (undefined2)((auStack_20[0] * 6 + auStack_20[1]) / 7);
            }
            else {
              uVar12 = (undefined2)((auStack_20[1] * 4 + auStack_20[0]) / 5);
              uVar13 = (undefined2)((auStack_20[1] * 3 + auStack_20[0] * 2) / 5);
              uVar14 = (undefined2)((auStack_20[1] * 2 + auStack_20[0] * 3) / 5);
              uStack_4 = 0xff;
              uStack_8 = 0;
              uVar15 = (undefined2)((auStack_20[0] * 4 + auStack_20[1]) / 5);
            }
            auVar31._2_2_ = uVar14;
            auVar31._0_2_ = uVar15;
            auVar31._4_2_ = uVar13;
            auVar31._8_8_ =
                 (undefined8)
                 (CONCAT28(uVar15,CONCAT26(uVar15,CONCAT24(uVar15,CONCAT22(uVar15,uVar15)))) >> 0x10
                 );
            auVar31._6_2_ = uVar12;
            auStack_18 = i32x4_extend_low_i16x8_u(auVar31);
            bVar5 = pbVar23[4];
            bVar6 = pbVar23[3];
            bVar1 = pbVar23[7];
            bVar2 = (byte)*(ushort *)(pbVar23 + 5);
            bVar3 = pbVar23[6];
            uVar11 = *(ushort *)(pbVar23 + 5);
            iVar24 = param6 + iVar25;
            bVar4 = (byte)*(ushort *)(pbVar23 + 2);
            uVar10 = *(ushort *)(pbVar23 + 2);
            *(char *)(iVar24 + 3) = (char)auStack_20[bVar4 & 7];
            bVar7 = param6_00 + 1 < param3;
            if (bVar7) {
              *(char *)(iVar24 + 7) = (char)*(undefined4 *)((int)auStack_20 + (bVar4 >> 1 & 0x1c));
            }
            bVar8 = param6_00 + 2 < param3;
            if (bVar8) {
              *(char *)(iVar24 + 0xb) =
                   (char)*(undefined4 *)((int)auStack_20 + (uVar10 >> 4 & 0x1c));
            }
            bVar9 = param6_00 + 3 < param3;
            if (bVar9) {
              *(char *)(iVar24 + 0xf) = (char)*(undefined4 *)((int)auStack_20 + (bVar6 & 0xe) * 2);
            }
            if (iVar22 != 1) {
              iVar24 = param6 + iVar26;
              *(char *)(iVar24 + 3) = (char)*(undefined4 *)((int)auStack_20 + (bVar6 >> 2 & 0x1c));
              if (bVar7) {
                *(char *)(iVar24 + 7) =
                     (char)*(undefined4 *)
                            ((int)auStack_20 +
                            (((uint)bVar5 << 0x10 | (uint)bVar6 << 8) >> 0xd & 0x1c));
              }
              if (bVar8) {
                *(char *)(iVar24 + 0xb) = (char)*(undefined4 *)((int)auStack_20 + (bVar5 & 0x1c));
              }
              if (bVar9) {
                *(char *)(iVar24 + 0xf) =
                     (char)*(undefined4 *)((int)auStack_20 + (bVar5 >> 3 & 0x1c));
              }
              if (iVar22 != 2) {
                iVar24 = param6 + iVar27;
                *(char *)(iVar24 + 3) = (char)auStack_20[bVar2 & 7];
                if (bVar7) {
                  *(char *)(iVar24 + 7) =
                       (char)*(undefined4 *)((int)auStack_20 + (bVar2 >> 1 & 0x1c));
                }
                if (bVar8) {
                  *(char *)(iVar24 + 0xb) =
                       (char)*(undefined4 *)((int)auStack_20 + (uVar11 >> 4 & 0x1c));
                }
                if (bVar9) {
                  *(char *)(iVar24 + 0xf) =
                       (char)*(undefined4 *)((int)auStack_20 + (bVar3 & 0xe) * 2);
                }
                if (iVar22 != 3) {
                  iVar24 = param6 + iVar28;
                  *(char *)(iVar24 + 3) =
                       (char)*(undefined4 *)((int)auStack_20 + (bVar3 >> 2 & 0x1c));
                  if (bVar7) {
                    *(char *)(iVar24 + 7) =
                         (char)*(undefined4 *)
                                ((int)auStack_20 +
                                (((uint)bVar1 << 0x10 | (uint)bVar3 << 8) >> 0xd & 0x1c));
                  }
                  if (bVar8) {
                    *(char *)(iVar24 + 0xb) =
                         (char)*(undefined4 *)((int)auStack_20 + (bVar1 & 0x1c));
                  }
                  if (bVar9) {
                    *(char *)(iVar24 + 0xf) =
                         (char)*(undefined4 *)((int)auStack_20 + (bVar1 >> 3 & 0x1c));
                  }
                }
              }
            }
          }
          else if (param4 != param7_00) {
            bVar5 = pbVar23[1];
            iVar24 = param6 + iVar25;
            bVar6 = *pbVar23;
            *(byte *)(iVar24 + 3) = (bVar6 & 0xf) * '\x11';
            bVar7 = param6_00 + 1 < param3;
            if (bVar7) {
              *(byte *)(iVar24 + 7) = (bVar6 >> 4) * '\x11';
            }
            bVar8 = param6_00 + 2 < param3;
            if (bVar8) {
              *(byte *)(iVar24 + 0xb) = (bVar5 & 0xf) * '\x11';
            }
            bVar9 = param6_00 + 3 < param3;
            if (bVar9) {
              *(byte *)(iVar24 + 0xf) = (bVar5 >> 4) * '\x11';
            }
            if (iVar22 != 1) {
              bVar5 = pbVar23[3];
              iVar24 = param6 + iVar26;
              bVar6 = pbVar23[2];
              *(byte *)(iVar24 + 3) = (bVar6 & 0xf) * '\x11';
              if (bVar7) {
                *(byte *)(iVar24 + 7) = (bVar6 >> 4) * '\x11';
              }
              if (bVar8) {
                *(byte *)(iVar24 + 0xb) = (bVar5 & 0xf) * '\x11';
              }
              if (bVar9) {
                *(byte *)(iVar24 + 0xf) = (bVar5 >> 4) * '\x11';
              }
              if (iVar22 != 2) {
                bVar5 = pbVar23[5];
                iVar24 = param6 + iVar27;
                bVar6 = pbVar23[4];
                *(byte *)(iVar24 + 3) = (bVar6 & 0xf) * '\x11';
                if (bVar7) {
                  *(byte *)(iVar24 + 7) = (bVar6 >> 4) * '\x11';
                }
                if (bVar8) {
                  *(byte *)(iVar24 + 0xb) = (bVar5 & 0xf) * '\x11';
                }
                if (bVar9) {
                  *(byte *)(iVar24 + 0xf) = (bVar5 >> 4) * '\x11';
                }
                if (iVar22 != 3) {
                  bVar5 = pbVar23[7];
                  iVar24 = param6 + iVar28;
                  bVar6 = pbVar23[6];
                  *(byte *)(iVar24 + 3) = (bVar6 & 0xf) * '\x11';
                  if (bVar7) {
                    *(byte *)(iVar24 + 7) = (bVar6 >> 4) * '\x11';
                  }
                  if (bVar8) {
                    *(byte *)(iVar24 + 0xb) = (bVar5 & 0xf) * '\x11';
                  }
                  if (bVar9) {
                    *(byte *)(iVar24 + 0xf) = (bVar5 >> 4) * '\x11';
                  }
                }
              }
            }
          }
        }
        iVar25 = iVar25 + 0x10;
        iVar26 = iVar26 + 0x10;
        iVar27 = iVar27 + 0x10;
        iVar28 = iVar28 + 0x10;
        param6_00 = param6_00 + 4;
        param2_00 = uVar17;
      } while (param6_00 < param3);
      iVar30 = iVar18 + iVar30;
      iVar19 = iVar18 + iVar19;
      iVar20 = iVar18 + iVar20;
      iVar21 = iVar18 + iVar21;
      param7_00 = param7_00 + 4;
    } while (param7_00 < iVar29);
  }
  return;
}



/* F2035   WASM index 2035  Address 0x8022bd05 */

void unnamed_function_2035
               (int param1,int param2,int param3,int param4,int param5,int param6,int param7,
               int param8)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined1 auStack_10 [16];
  
  uVar2 = *(uint *)(param1 + param2 + 4);
  puVar3 = (undefined4 *)(param3 + param4 * param7 * 4 + param6 * 4);
  iVar4 = param7;
  if (param7 <= param5) {
    iVar4 = param5;
  }
  iVar4 = iVar4 - param7;
  uVar1 = 0;
  do {
    if (iVar4 == 0) {
      return;
    }
    if (param6 < param4) {
      *puVar3 = *(undefined4 *)((uint)auStack_10 | (uVar2 >> (uVar1 & 0x1f) & 3) << 2);
    }
    if (param6 + 1 < param4) {
      puVar3[1] = *(undefined4 *)((uint)auStack_10 | (uVar2 >> (uVar1 + 2 & 0x1f) & 3) << 2);
    }
    if (param6 + 2 < param4) {
      puVar3[2] = *(undefined4 *)((uint)auStack_10 | (uVar2 >> (uVar1 + 4 & 0x1f) & 3) << 2);
    }
    if (param6 + 3 < param4) {
      puVar3[3] = *(undefined4 *)((uint)auStack_10 | (uVar2 >> (uVar1 + 6 & 0x1f) & 3) << 2);
    }
    puVar3 = puVar3 + param4;
    iVar4 = iVar4 + -1;
    uVar1 = uVar1 + 8;
  } while (uVar1 != 0x20);
  return;
}



/* F2036   WASM index 2036  Address 0x8022bfb1 */

undefined4
unnamed_function_2036
          (int param1,uint param2,int param3,int param4,int param5,int param6,int *param7,
          undefined4 *param8)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined8 *puVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  undefined1 uVar18;
  uint uVar19;
  int aiStack_c [2];
  char cStack_1;
  
  uVar16 = 0;
  uVar15 = 0;
  uVar6 = param3 * param4;
  if (param5 - 10U < 3) {
    aiStack_c[0] = (uint)aiStack_c[0]._1_3_ << 8;
    unnamed_function_1114(param7,uVar6 * 4,aiStack_c);
    iVar10 = 1;
    if (6 < param4 + 6U) {
      iVar10 = (param4 + 3) / 4;
    }
    unnamed_function_2034(param1,param2,param3,param4,param5,*param7,0,iVar10);
  }
  else if (param5 == 1) {
    aiStack_c[0] = (uint)aiStack_c[0]._1_3_ << 8;
    unnamed_function_1114(param7,uVar6 * 4,aiStack_c);
    if (uVar6 != 0) {
      iVar10 = 3;
      do {
        *(undefined1 *)(*param7 + iVar10 + -3) = 0xff;
        *(undefined1 *)(*param7 + iVar10 + -2) = 0xff;
        *(undefined1 *)(*param7 + iVar10 + -1) = 0xff;
        if (uVar16 < param2) {
          uVar18 = *(undefined1 *)(param1 + uVar16);
        }
        else {
          uVar18 = 0;
        }
        *(undefined1 *)(*param7 + iVar10) = uVar18;
        iVar10 = iVar10 + 4;
        uVar16 = uVar16 + 1;
      } while (uVar6 != uVar16);
    }
  }
  else if (param5 == 2) {
    aiStack_c[0] = (uint)aiStack_c[0]._1_3_ << 8;
    unnamed_function_1114(param7,uVar6 * 4,aiStack_c);
    if (uVar6 != 0) {
      iVar10 = 3;
      do {
        uVar16 = 0;
        uVar11 = 0;
        if (uVar15 < param2) {
          uVar11 = (uint)*(byte *)(param1 + uVar15);
        }
        if (uVar15 + 1 < param2) {
          uVar16 = (uint)*(byte *)(param1 + uVar15 + 1);
        }
        *(byte *)(*param7 + iVar10 + -3) = (byte)uVar16 & 0xf | (byte)(uVar16 << 4);
        *(byte *)(*param7 + iVar10 + -2) = (byte)uVar11 & 0xf0 | (byte)(uVar11 >> 4);
        *(byte *)(*param7 + iVar10 + -1) = (byte)uVar11 & 0xf | (byte)(uVar11 << 4);
        *(byte *)(*param7 + iVar10) = (byte)uVar16 & 0xf0 | (byte)(uVar16 >> 4);
        iVar10 = iVar10 + 4;
        uVar15 = uVar15 + 2;
        uVar6 = uVar6 - 1;
      } while (uVar6 != 0);
    }
  }
  else if (param5 == 3) {
    uVar16 = 0;
    aiStack_c[0] = (uint)aiStack_c[0]._1_3_ << 8;
    unnamed_function_1114(param7,uVar6 * 4,aiStack_c);
    if (uVar6 != 0) {
      iVar10 = 3;
      do {
        if (uVar16 < param2) {
          uVar18 = *(undefined1 *)(param1 + uVar16);
        }
        else {
          uVar18 = 0;
        }
        *(undefined1 *)(*param7 + iVar10 + -3) = uVar18;
        if (uVar16 + 1 < param2) {
          uVar18 = *(undefined1 *)(param1 + uVar16 + 1);
        }
        else {
          uVar18 = 0;
        }
        *(undefined1 *)(*param7 + iVar10 + -2) = uVar18;
        if (uVar16 + 2 < param2) {
          uVar18 = *(undefined1 *)(param1 + uVar16 + 2);
        }
        else {
          uVar18 = 0;
        }
        *(undefined1 *)(*param7 + iVar10 + -1) = uVar18;
        *(undefined1 *)(*param7 + iVar10) = 0xff;
        iVar10 = iVar10 + 4;
        uVar16 = uVar16 + 3;
        uVar6 = uVar6 - 1;
      } while (uVar6 != 0);
    }
  }
  else if (param5 == 4) {
    uVar16 = uVar6 * 4;
    if (param2 <= uVar6 * 4) {
      uVar16 = param2;
    }
    unnamed_function_687(param7,param1,param1 + uVar16,uVar16);
  }
  else if (param5 == 5) {
    uVar16 = 0;
    aiStack_c[0] = (uint)aiStack_c[0]._1_3_ << 8;
    unnamed_function_1114(param7,uVar6 * 4,aiStack_c);
    for (; uVar6 != 0; uVar6 = uVar6 - 1) {
      if (uVar16 + 1 < param2) {
        uVar18 = *(undefined1 *)(param1 + uVar16 + 1);
      }
      else {
        uVar18 = 0;
      }
      *(undefined1 *)(*param7 + uVar16) = uVar18;
      if (uVar16 + 2 < param2) {
        uVar18 = *(undefined1 *)(param1 + uVar16 + 2);
      }
      else {
        uVar18 = 0;
      }
      *(undefined1 *)(*param7 + uVar16 + 1) = uVar18;
      if (uVar16 + 3 < param2) {
        uVar18 = *(undefined1 *)(param1 + uVar16 + 3);
      }
      else {
        uVar18 = 0;
      }
      *(undefined1 *)(*param7 + uVar16 + 2) = uVar18;
      if (uVar16 < param2) {
        uVar18 = *(undefined1 *)(param1 + uVar16);
      }
      else {
        uVar18 = 0;
      }
      *(undefined1 *)(*param7 + uVar16 + 3) = uVar18;
      uVar16 = uVar16 + 4;
    }
  }
  else {
    if ((param5 == 6) || (param5 != 7)) {
      if (param8 == (undefined4 *)0x0) {
        return 0;
      }
      export::_ZNSt3__29to_stringEi(aiStack_c,param5);
      puVar4 = (undefined8 *)
               export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                         (aiStack_c,0,0x16da9e,0x1b);
      uVar7 = *(undefined4 *)((int)puVar4 + 4);
      uVar8 = *(undefined4 *)puVar4;
      *puVar4 = 0;
      uVar9 = *(undefined4 *)(puVar4 + 1);
      *(undefined4 *)(puVar4 + 1) = 0;
      if (*(char *)((int)param8 + 0xb) < '\0') {
        unnamed_function_14769(*param8);
      }
      param8[2] = uVar9;
      param8[1] = uVar7;
      *param8 = uVar8;
      if (cStack_1 < '\0') {
        unnamed_function_14769(aiStack_c[0]);
      }
      return 0;
    }
    aiStack_c[0] = (uint)aiStack_c[0]._1_3_ << 8;
    unnamed_function_1114(param7,uVar6 * 4,aiStack_c);
    if (uVar6 != 0) {
      iVar10 = 3;
      do {
        uVar15 = 0;
        uVar11 = 0;
        if (uVar16 < param2) {
          uVar11 = (uint)*(byte *)(param1 + uVar16);
        }
        if (uVar16 + 1 < param2) {
          uVar15 = (uint)*(byte *)(param1 + uVar16 + 1);
        }
        iVar5 = *param7 + iVar10;
        *(byte *)(iVar5 + -1) = (byte)(uVar11 >> 2) & 7 | (byte)(uVar11 << 3);
        *(byte *)(iVar5 + -3) = (byte)uVar15 & 0xf8 | (byte)(uVar15 >> 5);
        *(byte *)(iVar5 + -2) = (byte)((uVar15 << 8 | uVar11) >> 3) & 0xfc | (byte)(uVar15 >> 1) & 3
        ;
        *(undefined1 *)(*param7 + iVar10) = 0xff;
        iVar10 = iVar10 + 4;
        uVar16 = uVar16 + 2;
        uVar6 = uVar6 - 1;
      } while (uVar6 != 0);
    }
  }
  if (param6 != 0) {
    iVar10 = *param7;
    uVar6 = param7[1];
    if (uVar6 == 0) {
      iVar5 = 0;
    }
    else {
      if ((int)uVar6 < 0) {
        unnamed_function_201();
        do {
          halt_trap();
        } while( true );
      }
      iVar5 = export::_Znwm(uVar6);
      memory_fill(0,uVar6,0,iVar5);
    }
    bVar1 = true;
    if (0 < param4) {
      iVar2 = 0;
      uVar11 = param3 * (param4 + -1) * 4;
      iVar3 = 0;
      uVar12 = param3 * param4 * 4;
      uVar16 = uVar12;
      iVar17 = iVar5;
      uVar15 = uVar11;
      do {
        uVar19 = uVar6;
        if (uVar16 <= uVar6) {
          uVar19 = uVar16;
        }
        uVar13 = uVar19;
        if (uVar15 <= uVar19) {
          uVar13 = uVar15;
        }
        if (uVar6 < (uVar19 + iVar3) - uVar13) {
          bVar1 = false;
          if (param8 != (undefined4 *)0x0) {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_externalEPKc
                      (param8,0x135f4e);
          }
          goto code_r0x8022c5db;
        }
        uVar13 = iVar2 + uVar11;
        uVar19 = iVar2 + uVar12;
        if (uVar6 <= uVar19) {
          uVar19 = uVar6;
        }
        if (uVar13 < uVar19) {
          if (uVar6 <= uVar13) {
            uVar13 = uVar6;
          }
          uVar14 = uVar19 - uVar13;
          if (uVar19 < uVar14) {
            uVar14 = 0;
          }
          if (uVar14 != 0) {
            memory_copy(0,0,uVar14,iVar10 + uVar13,iVar17);
          }
        }
        iVar2 = iVar2 + param3 * -4;
        uVar15 = uVar15 + param3 * -4;
        iVar3 = param3 * 4 + iVar3;
        uVar16 = uVar16 + param3 * -4;
        iVar17 = iVar17 + param3 * 4;
        param4 = param4 + -1;
      } while (param4 != 0);
    }
    param7[1] = uVar6;
    *param7 = iVar5;
    param7[2] = uVar6;
    iVar5 = iVar10;
code_r0x8022c5db:
    if (iVar5 != 0) {
      unnamed_function_14769(iVar5);
    }
    if (!bVar1) {
      return 0;
    }
  }
  return 1;
}



/* F2037   WASM index 2037  Address 0x8022c5fb */

longlong unnamed_function_2037(int param1,int param2,int param3)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  if (param3 == 10) {
    uVar3 = param1 + 3 >> 2;
    uVar2 = 1;
    if (1 < (int)uVar3) {
      uVar2 = uVar3;
    }
    uVar4 = param2 + 3 >> 2;
    uVar3 = 1;
    if (1 < (int)uVar4) {
      uVar3 = uVar4;
    }
    return (ulonglong)uVar2 * (ulonglong)uVar3 * 8;
  }
  if (param3 - 0xbU < 2) {
    uVar3 = param1 + 3 >> 2;
    uVar2 = 1;
    if (1 < (int)uVar3) {
      uVar2 = uVar3;
    }
    uVar4 = param2 + 3 >> 2;
    uVar3 = 1;
    if (1 < (int)uVar4) {
      uVar3 = uVar4;
    }
    return (ulonglong)uVar2 * (ulonglong)uVar3 * 0x10;
  }
  lVar1 = -1;
  if ((param3 - 1U < 7) && ((0x5fU >> (param3 - 1U & 0x1f) & 1) != 0)) {
    lVar1 = (ulonglong)*(byte *)(param3 + 0x17a42f) * (longlong)param2 * (longlong)param1;
  }
  return lVar1;
}



/* F2038   WASM index 2038  Address 0x8022c69c */

void unnamed_function_2038(undefined8 *param1,char *param2,uint param3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined8 *puVar5;
  undefined1 *puVar6;
  uint uVar7;
  uint uVar8;
  uint param2_00;
  uint uVar9;
  
  iVar1 = 0;
  uVar9 = 0;
  uVar7 = 0;
  if ((((2 < param3) && (*param2 == -0x11)) && (param2[1] == -0x45)) &&
     (uVar9 = 3, param2[2] != -0x41)) {
    uVar9 = 0;
  }
  uVar3 = uVar9;
  if (uVar9 < param3) {
    do {
      if (param2[uVar3] < '\0') {
        *(undefined4 *)(param1 + 1) = 0;
        *param1 = 0;
        if (0x7fffffee < param3) goto code_r0x8022c7d5;
        if (10 < param3) {
          puVar6 = (undefined1 *)export::_Znwm((param3 & 0x7ffffff0) + 0x10);
          *(uint *)(param1 + 1) = (param3 & 0x7ffffff0) + 0x80000010;
          *(undefined4 *)((int)param1 + 4) = 0;
          *puVar6 = *(undefined1 *)param1;
          *(undefined1 **)param1 = puVar6;
        }
        uVar3 = 0x80;
        uVar4 = 0xbf;
        iVar2 = 0;
        goto code_r0x8022c7ea;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 != param3);
  }
  uVar7 = param3 - uVar9;
  if (uVar7 < 0x7fffffef) {
    if (uVar7 < 0xb) {
      *(char *)((int)param1 + 0xb) = (char)uVar7;
    }
    else {
      puVar5 = (undefined8 *)export::_Znwm((uVar7 & 0x7ffffff0) + 0x10);
      *(uint *)(param1 + 1) = (uVar7 & 0x7ffffff0) + 0x80000010;
      *(uint *)((int)param1 + 4) = uVar7;
      *(undefined8 **)param1 = puVar5;
      param1 = puVar5;
    }
    if (uVar7 != 0) {
      memory_copy(0,0,uVar7,param2 + uVar9,param1);
    }
    *(undefined1 *)((int)param1 + uVar7) = 0;
    return;
  }
code_r0x8022c7d5:
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
code_r0x8022c7ea:
  uVar8 = (uint)(byte)param2[uVar9];
  if (iVar1 == 0) {
    param2_00 = (uint)param2[uVar9];
    if ((int)param2_00 < 0) {
      if ((param2_00 + 0x3e & 0xff) < 0x1e) {
        uVar7 = uVar8 & 0x1f;
        iVar1 = 1;
      }
      else if ((param2_00 & 0xfffffff0) == 0xffffffe0) {
        uVar7 = 0x9f;
        if (param2_00 != 0xffffffed) {
          uVar7 = uVar4;
        }
        uVar4 = uVar7;
        uVar7 = 0xa0;
        if (param2_00 != 0xffffffe0) {
          uVar7 = uVar3;
        }
        uVar3 = uVar7;
        uVar7 = uVar8 & 0xf;
        iVar1 = 2;
      }
      else if ((param2_00 + 0x10 & 0xff) < 5) {
        uVar7 = 0x8f;
        if (param2_00 != 0xfffffff4) {
          uVar7 = uVar4;
        }
        uVar4 = uVar7;
        uVar7 = 0x90;
        if (param2_00 != 0xfffffff0) {
          uVar7 = uVar3;
        }
        uVar3 = uVar7;
        uVar7 = uVar8 & 7;
        iVar1 = 3;
      }
      else {
        export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE9push_backEc
                  (param1,0xffffffef);
        export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE9push_backEc
                  (param1,0xffffffbf);
        export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE9push_backEc
                  (param1,0xffffffbd);
        iVar1 = 0;
      }
    }
    else {
      export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE9push_backEc
                (param1,param2_00);
      iVar1 = 0;
    }
  }
  else {
    if (uVar4 < uVar8 || uVar8 < uVar3) {
      export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE9push_backEc
                (param1,0xffffffef);
      export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE9push_backEc
                (param1,0xffffffbf);
      export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE9push_backEc
                (param1,0xffffffbd);
      uVar9 = uVar9 - 1;
    }
    else {
      uVar7 = uVar8 & 0x3f | uVar7 << 6;
      uVar4 = 0xbf;
      uVar3 = 0x80;
      iVar2 = iVar2 + 1;
      if (iVar2 != iVar1) goto code_r0x8022c928;
      unnamed_function_2039(param1,uVar7);
    }
    uVar4 = 0xbf;
    uVar3 = 0x80;
    uVar7 = 0;
    iVar1 = 0;
    iVar2 = 0;
  }
code_r0x8022c928:
  uVar9 = uVar9 + 1;
  if (param3 <= uVar9) {
    if (iVar1 != 0) {
      export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE9push_backEc
                (param1,0xffffffef);
      export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE9push_backEc
                (param1,0xffffffbf);
      export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE9push_backEc
                (param1,0xffffffbd);
    }
    return;
  }
  goto code_r0x8022c7ea;
}



/* F2039   WASM index 2039  Address 0x8022c954 */

void unnamed_function_2039(undefined4 param1,uint param2)

{
  if (0x7f < param2) {
    if (param2 < 0x800) {
      export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE9push_backEc
                (param1,param2 >> 6 | 0xffffffc0);
      param2 = param2 & 0x3f | 0xffffff80;
    }
    else if (param2 < 0x10000) {
      export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE9push_backEc
                (param1,param2 >> 0xc | 0xffffffe0);
      export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE9push_backEc
                (param1,param2 >> 6 & 0x3f | 0xffffff80);
      param2 = param2 & 0x3f | 0xffffff80;
    }
    else {
      export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE9push_backEc
                (param1,param2 >> 0x12 | 0xfffffff0);
      export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE9push_backEc
                (param1,param2 >> 0xc & 0x3f | 0xffffff80);
      export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE9push_backEc
                (param1,param2 >> 6 & 0x3f | 0xffffff80);
      param2 = param2 & 0x3f | 0xffffff80;
    }
  }
  export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE9push_backEc
            (param1,(int)(char)param2);
  return;
}



/* F2040   WASM index 2040  Address 0x8022c9fc */

void unnamed_function_2040
               (uint param1,ulonglong param2,ulonglong param3,undefined4 *param4,undefined4 *param5)

{
  ulonglong uVar1;
  
  uVar1 = (ulonglong)param1;
  if ((longlong)param2 < 0) {
    param2 = param2 + uVar1;
    if ((longlong)param2 < 1) {
      param2 = 0;
    }
  }
  else if (uVar1 <= param2) {
    param2 = uVar1;
  }
  *param4 = (int)param2;
  if ((longlong)param3 < 0) {
    param3 = param3 + uVar1;
    if ((longlong)param3 < 1) {
      param3 = 0;
    }
  }
  else if (uVar1 <= param3) {
    param3 = uVar1;
  }
  if ((longlong)param3 <= (longlong)param2) {
    param3 = param2;
  }
  *param5 = (int)param3;
  return;
}



/* F2041   WASM index 2041  Address 0x8022ca69 */

void unnamed_function_2041(undefined8 *param1,byte *param2,uint param3,int param4)

{
  ushort uVar1;
  bool bVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  ulonglong uVar8;
  int *piVar9;
  int iVar10;
  undefined1 (*param1_00) [16];
  int iVar11;
  byte *pbVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  ushort *puVar18;
  uint uVar19;
  undefined1 (*pauVar20) [16];
  undefined1 *puVar21;
  undefined1 *puVar22;
  uint uVar23;
  ulonglong uVar24;
  ulonglong uVar25;
  ulonglong uVar26;
  ulonglong uVar27;
  ulonglong uVar28;
  longlong lVar29;
  short sVar30;
  uint uVar31;
  uint uVar32;
  uint uVar33;
  int iVar34;
  uint uVar35;
  uint uVar36;
  ulonglong uVar37;
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  uint uVar47;
  uint uVar48;
  byte *pbStack_ec8;
  byte *pbStack_ec4;
  uint uStack_ec0;
  uint uStack_ebc;
  undefined4 uStack_eb8;
  undefined1 auStack_eb4 [16];
  undefined1 auStack_ea4 [16];
  undefined1 auStack_e94 [16];
  undefined1 auStack_e84 [16];
  undefined1 auStack_e74 [16];
  undefined1 auStack_e64 [16];
  undefined1 auStack_e54 [16];
  undefined1 auStack_e44 [16];
  undefined1 auStack_e34 [16];
  undefined1 auStack_e24 [16];
  undefined1 auStack_e14 [16];
  undefined1 auStack_e04 [16];
  undefined1 auStack_df4 [16];
  undefined1 auStack_de4 [16];
  undefined1 auStack_dd4 [16];
  undefined1 auStack_dc4 [16];
  undefined1 auStack_db4 [16];
  undefined1 auStack_da4 [16];
  undefined1 auStack_d94 [16];
  undefined1 auStack_d84 [16];
  undefined1 auStack_d74 [16];
  undefined1 auStack_d64 [16];
  undefined1 auStack_d54 [16];
  undefined1 auStack_d44 [16];
  undefined1 auStack_d34 [16];
  undefined1 auStack_d24 [16];
  undefined1 auStack_d14 [16];
  undefined1 auStack_d04 [16];
  undefined1 auStack_cf4 [16];
  undefined1 auStack_ce4 [16];
  undefined1 auStack_cd4 [16];
  undefined1 auStack_cc4 [16];
  undefined1 auStack_cb4 [16];
  undefined1 auStack_ca4 [16];
  undefined1 auStack_c94 [16];
  undefined1 auStack_c84 [464];
  undefined4 uStack_ab4;
  undefined1 auStack_ab0 [16];
  undefined1 auStack_aa0 [16];
  undefined1 auStack_a90 [16];
  undefined1 auStack_a80 [16];
  undefined1 auStack_a70 [16];
  undefined1 auStack_a60 [16];
  undefined1 auStack_a50 [16];
  undefined1 auStack_a40 [16];
  undefined1 auStack_a30 [16];
  undefined1 auStack_a20 [16];
  undefined1 auStack_a10 [16];
  undefined1 auStack_a00 [16];
  undefined1 auStack_9f0 [16];
  undefined1 auStack_9e0 [16];
  undefined1 auStack_9d0 [16];
  undefined1 auStack_9c0 [16];
  undefined1 auStack_9b0 [16];
  undefined1 auStack_9a0 [16];
  undefined1 auStack_990 [16];
  undefined1 auStack_980 [16];
  undefined1 auStack_970 [16];
  undefined1 auStack_960 [16];
  undefined1 auStack_950 [16];
  undefined1 auStack_940 [16];
  undefined1 auStack_930 [16];
  undefined1 auStack_920 [16];
  undefined1 auStack_910 [16];
  undefined1 auStack_900 [16];
  undefined1 auStack_8f0 [16];
  undefined1 auStack_8e0 [16];
  undefined1 auStack_8d0 [16];
  undefined1 auStack_8c0 [16];
  undefined1 auStack_8b0 [16];
  undefined1 auStack_8a0 [16];
  undefined1 auStack_890 [16];
  undefined1 auStack_880 [464];
  undefined1 auStack_6b0 [16];
  undefined1 auStack_6a0 [16];
  undefined1 auStack_690 [16];
  undefined1 auStack_680 [16];
  undefined1 auStack_670 [16];
  undefined1 auStack_660 [16];
  undefined1 auStack_650 [16];
  undefined1 auStack_640 [16];
  undefined1 auStack_630 [16];
  undefined1 auStack_620 [16];
  undefined1 auStack_610 [16];
  undefined1 auStack_600 [16];
  undefined1 auStack_5f0 [16];
  undefined1 auStack_5e0 [16];
  undefined1 auStack_5d0 [16];
  undefined1 auStack_5c0 [16];
  undefined4 uStack_5b0;
  undefined1 auStack_5a0 [16];
  undefined1 auStack_590 [16];
  undefined1 auStack_580 [16];
  undefined1 auStack_570 [16];
  undefined1 auStack_560 [16];
  undefined1 auStack_550 [16];
  undefined1 auStack_540 [16];
  undefined1 auStack_530 [16];
  undefined1 auStack_520 [16];
  undefined1 auStack_510 [16];
  undefined1 auStack_500 [16];
  undefined1 auStack_4f0 [16];
  undefined1 auStack_4e0 [16];
  undefined1 auStack_4d0 [16];
  undefined1 auStack_4c0 [16];
  undefined1 auStack_4b0 [16];
  undefined1 auStack_4a0 [16];
  undefined1 auStack_490 [16];
  undefined1 auStack_480 [16];
  undefined1 auStack_470 [16];
  undefined1 auStack_460 [16];
  undefined1 auStack_450 [16];
  undefined1 auStack_440 [16];
  undefined1 auStack_430 [16];
  undefined1 auStack_420 [16];
  undefined1 auStack_410 [16];
  undefined1 auStack_400 [16];
  undefined1 auStack_3f0 [16];
  undefined1 auStack_3e0 [16];
  undefined1 auStack_3d0 [16];
  undefined1 auStack_3c0 [16];
  undefined1 auStack_3b0 [16];
  undefined1 auStack_3a0 [16];
  undefined8 uStack_390;
  undefined1 auStack_380 [16];
  undefined8 uStack_370;
  undefined1 auStack_360 [16];
  undefined8 uStack_350;
  undefined1 auStack_340 [16];
  undefined8 uStack_330;
  undefined1 auStack_320 [16];
  undefined1 auStack_310 [16];
  undefined1 auStack_300 [16];
  undefined1 auStack_2f0 [16];
  undefined1 auStack_2e0 [16];
  undefined1 auStack_2d0 [16];
  undefined1 auStack_2c0 [16];
  undefined1 auStack_2b0 [16];
  undefined1 auStack_2a0 [16];
  undefined1 auStack_290 [16];
  undefined1 auStack_280 [16];
  undefined1 auStack_270 [16];
  undefined1 auStack_260 [16];
  undefined1 auStack_250 [16];
  undefined1 auStack_240 [16];
  undefined1 auStack_230 [16];
  undefined1 auStack_220 [16];
  undefined1 auStack_210 [16];
  undefined1 auStack_200 [16];
  undefined1 auStack_1f0 [16];
  undefined1 auStack_1e0 [16];
  undefined1 auStack_1d0 [16];
  undefined1 auStack_1c0 [16];
  undefined1 auStack_1b0 [16];
  undefined1 auStack_1a0 [16];
  undefined1 auStack_190 [16];
  undefined1 auStack_180 [16];
  undefined1 auStack_170 [16];
  undefined1 auStack_160 [16];
  undefined1 auStack_150 [16];
  undefined1 auStack_140 [16];
  undefined1 auStack_130 [16];
  undefined1 auStack_120 [16];
  undefined1 auStack_110 [16];
  undefined1 auStack_100 [16];
  undefined1 auStack_f0 [16];
  undefined1 auStack_e0 [16];
  undefined1 auStack_d0 [16];
  undefined1 auStack_c0 [16];
  undefined1 auStack_b0 [16];
  undefined1 auStack_a0 [16];
  undefined1 auStack_90 [16];
  undefined1 auStack_80 [16];
  undefined1 auStack_70 [16];
  undefined1 auStack_60 [16];
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [16];
  undefined1 auStack_30 [16];
  uint uStack_14;
  undefined1 auStack_10 [16];
  
  uVar7 = 0;
  iVar10 = 0;
  param1_00 = (undefined1 (*) [16])0x0;
  uVar37 = 0;
  if (param3 < 0xd) {
    if (param4 != 0) {
      export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_externalEPKc
                (param4,0x13007a);
    }
    *param1 = 0;
    return;
  }
  uVar24 = *(ulonglong *)(param2 + 5);
  uVar31 = (uint)*param2;
  auStack_10._8_4_ = uVar31 / 0x2d;
  auStack_10._4_4_ = (uVar31 / 9) % 5;
  auStack_10._0_4_ = uVar31 % 9;
  auStack_10._12_4_ = 0;
  if (0xe0 < uVar31) {
    if (param4 != 0) {
      export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_externalEPKc
                (param4,0x135c02);
    }
    *param1 = 0;
    return;
  }
  auStack_10._12_4_ = *(undefined4 *)(param2 + 1);
  if (0xffffffff < uVar24) {
    if (param4 != 0) {
      export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_externalEPKc
                (param4,0x13d392);
    }
    *param1 = 0;
    return;
  }
  piVar9 = (int *)export::_Znwm(0x20);
  *piVar9 = 0x174748;
  piVar9[1] = 0;
  piVar9[2] = 0;
  iVar34 = (int)uVar24;
  if (iVar34 == 0) {
    piVar9[7] = 0;
    piVar9[5] = 0;
    piVar9[6] = 0;
    piVar9[4] = 0;
    piVar9[3] = 0;
    if (uVar24 != 0) goto code_r0x8022cbbe;
  }
  else {
    iVar10 = unnamed_function_14770(1,iVar34);
    piVar9[7] = 0;
    piVar9[5] = 0;
    piVar9[6] = 0;
    piVar9[4] = iVar34;
    piVar9[3] = iVar10;
    if (iVar10 == 0) {
code_r0x8022cbbe:
      if (param4 != 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_externalEPKc
                  (param4,0x146cb5);
      }
      goto code_r0x8022ef19;
    }
  }
  uStack_14 = 0;
  pbVar12 = param2 + 0xd;
  iVar13 = 0;
  if (&stack0x00000000 != (undefined1 *)0x14) {
    uStack_14 = 0;
  }
  uStack_14 = 0;
  uVar6 = auStack_10._12_4_;
  uVar5 = auStack_10._8_4_;
  uVar4 = auStack_10._4_4_;
  uVar3 = auStack_10._0_4_;
  uVar31 = auStack_10._4_4_ + auStack_10._0_4_;
  if (uVar31 < 0x18) {
    if (0x300 << (uVar31 & 0x1f) < 0) {
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    iVar11 = 0x600 << (uVar31 & 0x1f);
    param1_00 = (undefined1 (*) [16])export::_Znwm(iVar11);
    if (iVar11 != 0) {
      memory_fill(0,iVar11,0,param1_00);
    }
    if (uVar31 != 0x17) {
      iVar11 = iVar11 >> 1;
      pauVar20 = param1_00;
      do {
        auVar38._8_8_ = 0x400040004000400;
        auVar38._0_8_ = 0x400040004000400;
        *pauVar20 = auVar38;
        pauVar20 = pauVar20 + 1;
        iVar11 = iVar11 + -8;
      } while (iVar11 != 0);
    }
  }
  auStack_30._8_8_ = 0x400040004000400;
  auStack_30._0_8_ = 0x400040004000400;
  auStack_40._8_8_ = 0x400040004000400;
  auStack_40._0_8_ = 0x400040004000400;
  auStack_50._8_8_ = 0x400040004000400;
  auStack_50._0_8_ = 0x400040004000400;
  auStack_60._8_8_ = 0x400040004000400;
  auStack_60._0_8_ = 0x400040004000400;
  auStack_70._8_8_ = 0x400040004000400;
  auStack_70._0_8_ = 0x400040004000400;
  auStack_80._8_8_ = 0x400040004000400;
  auStack_80._0_8_ = 0x400040004000400;
  auStack_90._8_8_ = 0x400040004000400;
  auStack_90._0_8_ = 0x400040004000400;
  auStack_a0._8_8_ = 0x400040004000400;
  auStack_a0._0_8_ = 0x400040004000400;
  auStack_b0._8_8_ = 0x400040004000400;
  auStack_b0._0_8_ = 0x400040004000400;
  auStack_c0._8_8_ = 0x400040004000400;
  auStack_c0._0_8_ = 0x400040004000400;
  auStack_d0._8_8_ = 0x400040004000400;
  auStack_d0._0_8_ = 0x400040004000400;
  auStack_e0._8_8_ = 0x400040004000400;
  auStack_e0._0_8_ = 0x400040004000400;
  auStack_f0._8_8_ = 0x400040004000400;
  auStack_f0._0_8_ = 0x400040004000400;
  auStack_100._8_8_ = 0x400040004000400;
  auStack_100._0_8_ = 0x400040004000400;
  auStack_110._8_8_ = 0x400040004000400;
  auStack_110._0_8_ = 0x400040004000400;
  auStack_120._8_8_ = 0x400040004000400;
  auStack_120._0_8_ = 0x400040004000400;
  auStack_130._8_8_ = 0x400040004000400;
  auStack_130._0_8_ = 0x400040004000400;
  auStack_140._8_8_ = 0x400040004000400;
  auStack_140._0_8_ = 0x400040004000400;
  auStack_150._8_8_ = 0x400040004000400;
  auStack_150._0_8_ = 0x400040004000400;
  auStack_160._8_8_ = 0x400040004000400;
  auStack_160._0_8_ = 0x400040004000400;
  auStack_170._8_8_ = 0x400040004000400;
  auStack_170._0_8_ = 0x400040004000400;
  auStack_180._8_8_ = 0x400040004000400;
  auStack_180._0_8_ = 0x400040004000400;
  auStack_190._8_8_ = 0x400040004000400;
  auStack_190._0_8_ = 0x400040004000400;
  auStack_1a0._8_8_ = 0x400040004000400;
  auStack_1a0._0_8_ = 0x400040004000400;
  auStack_1b0._8_8_ = 0x400040004000400;
  auStack_1b0._0_8_ = 0x400040004000400;
  auStack_1c0._8_8_ = 0x400040004000400;
  auStack_1c0._0_8_ = 0x400040004000400;
  auStack_1d0._8_8_ = 0x400040004000400;
  auStack_1d0._0_8_ = 0x400040004000400;
  auStack_1e0._8_8_ = 0x400040004000400;
  auStack_1e0._0_8_ = 0x400040004000400;
  auStack_1f0._8_8_ = 0x400040004000400;
  auStack_1f0._0_8_ = 0x400040004000400;
  auStack_200._8_8_ = 0x400040004000400;
  auStack_200._0_8_ = 0x400040004000400;
  auStack_210._8_8_ = 0x400040004000400;
  auStack_210._0_8_ = 0x400040004000400;
  auStack_220._8_8_ = 0x400040004000400;
  auStack_220._0_8_ = 0x400040004000400;
  auStack_230._8_8_ = 0x400040004000400;
  auStack_230._0_8_ = 0x400040004000400;
  auStack_240._8_8_ = 0x400040004000400;
  auStack_240._0_8_ = 0x400040004000400;
  auStack_250._8_8_ = 0x400040004000400;
  auStack_250._0_8_ = 0x400040004000400;
  auStack_260._8_8_ = 0x400040004000400;
  auStack_260._0_8_ = 0x400040004000400;
  auStack_270._8_8_ = 0x400040004000400;
  auStack_270._0_8_ = 0x400040004000400;
  auStack_280._8_8_ = 0x400040004000400;
  auStack_280._0_8_ = 0x400040004000400;
  auStack_290._8_8_ = 0x400040004000400;
  auStack_290._0_8_ = 0x400040004000400;
  auStack_2a0._8_8_ = 0x400040004000400;
  auStack_2a0._0_8_ = 0x400040004000400;
  auStack_2b0._8_8_ = 0x400040004000400;
  auStack_2b0._0_8_ = 0x400040004000400;
  auStack_2c0._8_8_ = 0x400040004000400;
  auStack_2c0._0_8_ = 0x400040004000400;
  auStack_2d0._8_8_ = 0x400040004000400;
  auStack_2d0._0_8_ = 0x400040004000400;
  auStack_2e0._8_8_ = 0x400040004000400;
  auStack_2e0._0_8_ = 0x400040004000400;
  auStack_2f0._8_8_ = 0x400040004000400;
  auStack_2f0._0_8_ = 0x400040004000400;
  auStack_300._8_8_ = 0x400040004000400;
  auStack_300._0_8_ = 0x400040004000400;
  auStack_310._8_8_ = 0x400040004000400;
  auStack_310._0_8_ = 0x400040004000400;
  auStack_320._8_8_ = 0x400040004000400;
  auStack_320._0_8_ = 0x400040004000400;
  uStack_330 = 0x400040004000400;
  auStack_340._8_8_ = 0x400040004000400;
  auStack_340._0_8_ = 0x400040004000400;
  auStack_360._8_8_ = 0x400040004000400;
  auStack_360._0_8_ = 0x400040004000400;
  uStack_350 = 0x400040004000400;
  auStack_380._8_8_ = 0x400040004000400;
  auStack_380._0_8_ = 0x400040004000400;
  uStack_370 = 0x400040004000400;
  auStack_3a0._8_8_ = 0x400040004000400;
  auStack_3a0._0_8_ = 0x400040004000400;
  uStack_390 = 0x400040004000400;
  auStack_5a0._8_8_ = 0x400040004000400;
  auStack_5a0._0_8_ = 0x400040004000400;
  auStack_590._8_8_ = 0x400040004000400;
  auStack_590._0_8_ = 0x400040004000400;
  auStack_580._8_8_ = 0x400040004000400;
  auStack_580._0_8_ = 0x400040004000400;
  auStack_570._8_8_ = 0x400040004000400;
  auStack_570._0_8_ = 0x400040004000400;
  auStack_560._8_8_ = 0x400040004000400;
  auStack_560._0_8_ = 0x400040004000400;
  auStack_550._8_8_ = 0x400040004000400;
  auStack_550._0_8_ = 0x400040004000400;
  auStack_540._8_8_ = 0x400040004000400;
  auStack_540._0_8_ = 0x400040004000400;
  auStack_530._8_8_ = 0x400040004000400;
  auStack_530._0_8_ = 0x400040004000400;
  auStack_520._8_8_ = 0x400040004000400;
  auStack_520._0_8_ = 0x400040004000400;
  auStack_510._8_8_ = 0x400040004000400;
  auStack_510._0_8_ = 0x400040004000400;
  auStack_500._8_8_ = 0x400040004000400;
  auStack_500._0_8_ = 0x400040004000400;
  auStack_4f0._8_8_ = 0x400040004000400;
  auStack_4f0._0_8_ = 0x400040004000400;
  auStack_4e0._8_8_ = 0x400040004000400;
  auStack_4e0._0_8_ = 0x400040004000400;
  auStack_4d0._8_8_ = 0x400040004000400;
  auStack_4d0._0_8_ = 0x400040004000400;
  auStack_4c0._8_8_ = 0x400040004000400;
  auStack_4c0._0_8_ = 0x400040004000400;
  auStack_4b0._8_8_ = 0x400040004000400;
  auStack_4b0._0_8_ = 0x400040004000400;
  auStack_4a0._8_8_ = 0x400040004000400;
  auStack_4a0._0_8_ = 0x400040004000400;
  auStack_490._8_8_ = 0x400040004000400;
  auStack_490._0_8_ = 0x400040004000400;
  auStack_480._8_8_ = 0x400040004000400;
  auStack_480._0_8_ = 0x400040004000400;
  auStack_470._8_8_ = 0x400040004000400;
  auStack_470._0_8_ = 0x400040004000400;
  auStack_460._8_8_ = 0x400040004000400;
  auStack_460._0_8_ = 0x400040004000400;
  auStack_450._8_8_ = 0x400040004000400;
  auStack_450._0_8_ = 0x400040004000400;
  auStack_440._8_8_ = 0x400040004000400;
  auStack_440._0_8_ = 0x400040004000400;
  auStack_430._8_8_ = 0x400040004000400;
  auStack_430._0_8_ = 0x400040004000400;
  auStack_420._8_8_ = 0x400040004000400;
  auStack_420._0_8_ = 0x400040004000400;
  auStack_410._8_8_ = 0x400040004000400;
  auStack_410._0_8_ = 0x400040004000400;
  auStack_400._8_8_ = 0x400040004000400;
  auStack_400._0_8_ = 0x400040004000400;
  auStack_3f0._8_8_ = 0x400040004000400;
  auStack_3f0._0_8_ = 0x400040004000400;
  auStack_3e0._8_8_ = 0x400040004000400;
  auStack_3e0._0_8_ = 0x400040004000400;
  auStack_3d0._8_8_ = 0x400040004000400;
  auStack_3d0._0_8_ = 0x400040004000400;
  auStack_3c0._8_8_ = 0x400040004000400;
  auStack_3c0._0_8_ = 0x400040004000400;
  auStack_3b0._8_8_ = 0x400040004000400;
  auStack_3b0._0_8_ = 0x400040004000400;
  uStack_5b0 = 0x4000400;
  auStack_5c0._8_8_ = 0x400040004000400;
  auStack_5c0._0_8_ = 0x400040004000400;
  auStack_5d0._8_8_ = 0x400040004000400;
  auStack_5d0._0_8_ = 0x400040004000400;
  auStack_5e0._8_8_ = 0x400040004000400;
  auStack_5e0._0_8_ = 0x400040004000400;
  auStack_5f0._8_8_ = 0x400040004000400;
  auStack_5f0._0_8_ = 0x400040004000400;
  auStack_600._8_8_ = 0x400040004000400;
  auStack_600._0_8_ = 0x400040004000400;
  auStack_610._8_8_ = 0x400040004000400;
  auStack_610._0_8_ = 0x400040004000400;
  auStack_620._8_8_ = 0x400040004000400;
  auStack_620._0_8_ = 0x400040004000400;
  auStack_630._8_8_ = 0x400040004000400;
  auStack_630._0_8_ = 0x400040004000400;
  auStack_640._8_8_ = 0x400040004000400;
  auStack_640._0_8_ = 0x400040004000400;
  auStack_650._8_8_ = 0x400040004000400;
  auStack_650._0_8_ = 0x400040004000400;
  auStack_660._8_8_ = 0x400040004000400;
  auStack_660._0_8_ = 0x400040004000400;
  auStack_670._8_8_ = 0x400040004000400;
  auStack_670._0_8_ = 0x400040004000400;
  auStack_680._8_8_ = 0x400040004000400;
  auStack_680._0_8_ = 0x400040004000400;
  auStack_690._8_8_ = 0x400040004000400;
  auStack_690._0_8_ = 0x400040004000400;
  auStack_6b0._8_8_ = 0x400040004000400;
  auStack_6b0._0_8_ = 0x400040004000400;
  auStack_6a0._8_8_ = 0x400040004000400;
  auStack_6a0._0_8_ = 0x400040004000400;
  auStack_8c0._8_8_ = 0x400040004000400;
  auStack_8c0._0_8_ = 0x400040004000400;
  auStack_8d0._8_8_ = 0x400040004000400;
  auStack_8d0._0_8_ = 0x400040004000400;
  auStack_8e0._8_8_ = 0x400040004000400;
  auStack_8e0._0_8_ = 0x400040004000400;
  auStack_8f0._8_8_ = 0x400040004000400;
  auStack_8f0._0_8_ = 0x400040004000400;
  auStack_900._8_8_ = 0x400040004000400;
  auStack_900._0_8_ = 0x400040004000400;
  auStack_910._8_8_ = 0x400040004000400;
  auStack_910._0_8_ = 0x400040004000400;
  auStack_920._8_8_ = 0x400040004000400;
  auStack_920._0_8_ = 0x400040004000400;
  auStack_930._8_8_ = 0x400040004000400;
  auStack_930._0_8_ = 0x400040004000400;
  auStack_940._8_8_ = 0x400040004000400;
  auStack_940._0_8_ = 0x400040004000400;
  auStack_950._8_8_ = 0x400040004000400;
  auStack_950._0_8_ = 0x400040004000400;
  auStack_960._8_8_ = 0x400040004000400;
  auStack_960._0_8_ = 0x400040004000400;
  auStack_970._8_8_ = 0x400040004000400;
  auStack_970._0_8_ = 0x400040004000400;
  auStack_980._8_8_ = 0x400040004000400;
  auStack_980._0_8_ = 0x400040004000400;
  auStack_990._8_8_ = 0x400040004000400;
  auStack_990._0_8_ = 0x400040004000400;
  auStack_9a0._8_8_ = 0x400040004000400;
  auStack_9a0._0_8_ = 0x400040004000400;
  auStack_9b0._8_8_ = 0x400040004000400;
  auStack_9b0._0_8_ = 0x400040004000400;
  auStack_9c0._8_8_ = 0x400040004000400;
  auStack_9c0._0_8_ = 0x400040004000400;
  auStack_9d0._8_8_ = 0x400040004000400;
  auStack_9d0._0_8_ = 0x400040004000400;
  auStack_9e0._8_8_ = 0x400040004000400;
  auStack_9e0._0_8_ = 0x400040004000400;
  auStack_9f0._8_8_ = 0x400040004000400;
  auStack_9f0._0_8_ = 0x400040004000400;
  auStack_a00._8_8_ = 0x400040004000400;
  auStack_a00._0_8_ = 0x400040004000400;
  auStack_a10._8_8_ = 0x400040004000400;
  auStack_a10._0_8_ = 0x400040004000400;
  auStack_a20._8_8_ = 0x400040004000400;
  auStack_a20._0_8_ = 0x400040004000400;
  auStack_a30._8_8_ = 0x400040004000400;
  auStack_a30._0_8_ = 0x400040004000400;
  auStack_a40._8_8_ = 0x400040004000400;
  auStack_a40._0_8_ = 0x400040004000400;
  auStack_a50._8_8_ = 0x400040004000400;
  auStack_a50._0_8_ = 0x400040004000400;
  auStack_a60._8_8_ = 0x400040004000400;
  auStack_a60._0_8_ = 0x400040004000400;
  auStack_a70._8_8_ = 0x400040004000400;
  auStack_a70._0_8_ = 0x400040004000400;
  auStack_a80._8_8_ = 0x400040004000400;
  auStack_a80._0_8_ = 0x400040004000400;
  auStack_a90._8_8_ = 0x400040004000400;
  auStack_a90._0_8_ = 0x400040004000400;
  auStack_aa0._8_8_ = 0x400040004000400;
  auStack_aa0._0_8_ = 0x400040004000400;
  auStack_ab0._8_8_ = 0x400040004000400;
  auStack_ab0._0_8_ = 0x400040004000400;
  uStack_ab4 = 0x4000400;
  do {
    auVar39._8_8_ = 0x400040004000400;
    auVar39._0_8_ = 0x400040004000400;
    *(undefined1 (*) [16])(auStack_880 + iVar13) = auVar39;
    auVar40._8_8_ = 0x400040004000400;
    auVar40._0_8_ = 0x400040004000400;
    *(undefined1 (*) [16])(auStack_890 + iVar13) = auVar40;
    auVar41._8_8_ = 0x400040004000400;
    auVar41._0_8_ = 0x400040004000400;
    *(undefined1 (*) [16])(auStack_8a0 + iVar13) = auVar41;
    auVar42._8_8_ = 0x400040004000400;
    auVar42._0_8_ = 0x400040004000400;
    *(undefined1 (*) [16])(auStack_8b0 + iVar13) = auVar42;
    iVar13 = iVar13 + 0x40;
  } while (iVar13 != 0x200);
  auStack_cc4._8_8_ = 0x400040004000400;
  auStack_cc4._0_8_ = 0x400040004000400;
  auStack_cd4._8_8_ = 0x400040004000400;
  auStack_cd4._0_8_ = 0x400040004000400;
  auStack_ce4._8_8_ = 0x400040004000400;
  auStack_ce4._0_8_ = 0x400040004000400;
  auStack_cf4._8_8_ = 0x400040004000400;
  auStack_cf4._0_8_ = 0x400040004000400;
  auStack_d04._8_8_ = 0x400040004000400;
  auStack_d04._0_8_ = 0x400040004000400;
  auStack_d14._8_8_ = 0x400040004000400;
  auStack_d14._0_8_ = 0x400040004000400;
  auStack_d24._8_8_ = 0x400040004000400;
  auStack_d24._0_8_ = 0x400040004000400;
  auStack_d34._8_8_ = 0x400040004000400;
  auStack_d34._0_8_ = 0x400040004000400;
  auStack_d44._8_8_ = 0x400040004000400;
  auStack_d44._0_8_ = 0x400040004000400;
  auStack_d54._8_8_ = 0x400040004000400;
  auStack_d54._0_8_ = 0x400040004000400;
  auStack_d64._8_8_ = 0x400040004000400;
  auStack_d64._0_8_ = 0x400040004000400;
  auStack_d74._8_8_ = 0x400040004000400;
  auStack_d74._0_8_ = 0x400040004000400;
  auStack_d84._8_8_ = 0x400040004000400;
  auStack_d84._0_8_ = 0x400040004000400;
  auStack_d94._8_8_ = 0x400040004000400;
  auStack_d94._0_8_ = 0x400040004000400;
  auStack_da4._8_8_ = 0x400040004000400;
  auStack_da4._0_8_ = 0x400040004000400;
  auStack_db4._8_8_ = 0x400040004000400;
  auStack_db4._0_8_ = 0x400040004000400;
  auStack_dc4._8_8_ = 0x400040004000400;
  auStack_dc4._0_8_ = 0x400040004000400;
  auStack_dd4._8_8_ = 0x400040004000400;
  auStack_dd4._0_8_ = 0x400040004000400;
  auStack_de4._8_8_ = 0x400040004000400;
  auStack_de4._0_8_ = 0x400040004000400;
  auStack_df4._8_8_ = 0x400040004000400;
  auStack_df4._0_8_ = 0x400040004000400;
  auStack_e04._8_8_ = 0x400040004000400;
  auStack_e04._0_8_ = 0x400040004000400;
  auStack_e14._8_8_ = 0x400040004000400;
  auStack_e14._0_8_ = 0x400040004000400;
  auStack_e24._8_8_ = 0x400040004000400;
  auStack_e24._0_8_ = 0x400040004000400;
  auStack_e34._8_8_ = 0x400040004000400;
  auStack_e34._0_8_ = 0x400040004000400;
  auStack_e44._8_8_ = 0x400040004000400;
  auStack_e44._0_8_ = 0x400040004000400;
  auStack_e54._8_8_ = 0x400040004000400;
  auStack_e54._0_8_ = 0x400040004000400;
  auStack_e64._8_8_ = 0x400040004000400;
  auStack_e64._0_8_ = 0x400040004000400;
  auStack_e74._8_8_ = 0x400040004000400;
  auStack_e74._0_8_ = 0x400040004000400;
  auStack_e84._8_8_ = 0x400040004000400;
  auStack_e84._0_8_ = 0x400040004000400;
  auStack_e94._8_8_ = 0x400040004000400;
  auStack_e94._0_8_ = 0x400040004000400;
  auStack_ea4._8_8_ = 0x400040004000400;
  auStack_ea4._0_8_ = 0x400040004000400;
  auStack_eb4._8_8_ = 0x400040004000400;
  auStack_eb4._0_8_ = 0x400040004000400;
  uStack_eb8 = 0x4000400;
  iVar13 = 0;
  do {
    auVar43._8_8_ = 0x400040004000400;
    auVar43._0_8_ = 0x400040004000400;
    *(undefined1 (*) [16])(auStack_c84 + iVar13) = auVar43;
    auVar44._8_8_ = 0x400040004000400;
    auVar44._0_8_ = 0x400040004000400;
    *(undefined1 (*) [16])(auStack_c94 + iVar13) = auVar44;
    auVar45._8_8_ = 0x400040004000400;
    auVar45._0_8_ = 0x400040004000400;
    *(undefined1 (*) [16])(auStack_ca4 + iVar13) = auVar45;
    auVar46._8_8_ = 0x400040004000400;
    auVar46._0_8_ = 0x400040004000400;
    *(undefined1 (*) [16])(auStack_cb4 + iVar13) = auVar46;
    iVar13 = iVar13 + 0x40;
  } while (iVar13 != 0x200);
  uStack_ec0 = 0xffffffff;
  pbStack_ec4 = pbVar12 + (param3 - 0xd);
  if (param3 - 0xd != 0) {
    pbVar12 = param2 + 0xe;
  }
  uStack_ebc = 0;
  pbStack_ec8 = pbVar12;
  if (pbVar12 < pbStack_ec4) {
    uStack_ebc = (uint)*pbVar12;
    pbStack_ec8 = pbVar12 + 1;
  }
  uStack_ebc = uStack_ebc << 8;
  if (pbStack_ec8 < pbStack_ec4) {
    uStack_ebc = uStack_ebc | *pbStack_ec8;
    pbStack_ec8 = pbStack_ec8 + 1;
  }
  uStack_ebc = uStack_ebc << 8;
  if (pbStack_ec8 < pbStack_ec4) {
    uStack_ebc = uStack_ebc | *pbStack_ec8;
    pbStack_ec8 = pbStack_ec8 + 1;
  }
  uStack_ebc = uStack_ebc << 8;
  uVar31 = 1;
  if (1 < (uint)uVar6) {
    uVar31 = uVar6;
  }
  if (pbStack_ec8 < pbStack_ec4) {
    uStack_ebc = uStack_ebc | *pbStack_ec8;
    pbStack_ec8 = pbStack_ec8 + 1;
  }
  if (iVar34 == 0) {
    uVar7 = 0;
  }
  else {
    uVar16 = 0;
    uVar47 = 0;
    uVar36 = 0;
    uVar15 = 0;
    uVar14 = 0;
    do {
      uVar32 = (uint)uVar37;
      uVar33 = uVar32 & (-1 << (uVar5 & 0x1f) ^ 0xffffffffU);
      iVar34 = (uVar33 + uVar7 * 0x10) * 2;
      uVar1 = *(ushort *)(auStack_1a0 + iVar34);
      uVar35 = (uint)uVar1 * (uStack_ec0 >> 0xb);
      bVar2 = uStack_ebc < uVar35;
      if (bVar2) {
        sVar30 = (short)(0x800 - uVar1 >> 5);
      }
      else {
        uStack_ebc = uStack_ebc - uVar35;
        uVar35 = uStack_ec0 - uVar35;
        sVar30 = -(uVar1 >> 5);
      }
      *(ushort *)(auStack_1a0 + iVar34) = uVar1 + sVar30;
      if (uVar35 < 0x1000000) {
        uVar35 = uVar35 << 8;
        uStack_ebc = uStack_ebc << 8;
        if (pbStack_ec8 < pbStack_ec4) {
          uStack_ebc = uStack_ebc | *pbStack_ec8;
          pbStack_ec8 = pbStack_ec8 + 1;
        }
      }
      uVar48 = uStack_ebc;
      if (bVar2) {
        iVar34 = ((uVar32 & (-1 << (uVar4 & 0x1f) ^ 0xffffffffU)) << (uVar3 & 0x1f)) +
                 ((uVar14 & 0xff) >> (8 - uVar3 & 0x1f));
        if (uVar7 < 7) {
          uVar33 = uStack_ebc;
          pbVar12 = pbStack_ec8;
          uVar48 = 1;
          do {
            uVar14 = uVar48 * 2;
            puVar18 = (ushort *)(param1_00[iVar34 * 0x60] + uVar14);
            uVar1 = *puVar18;
            uStack_ec0 = (uint)uVar1 * (uVar35 >> 0xb);
            if (uVar33 < uStack_ec0) {
              sVar30 = (short)(0x800 - uVar1 >> 5);
            }
            else {
              uVar33 = uVar33 - uStack_ec0;
              uVar14 = uVar14 | 1;
              uStack_ec0 = uVar35 - uStack_ec0;
              sVar30 = -(uVar1 >> 5);
              uStack_ebc = uVar33;
            }
            *puVar18 = uVar1 + sVar30;
            if (uStack_ec0 < 0x1000000) {
              uStack_ec0 = uStack_ec0 << 8;
              uVar33 = uVar33 << 8;
              uStack_ebc = uVar33;
              if (pbVar12 < pbStack_ec4) {
                pbStack_ec8 = pbVar12 + 1;
                uVar33 = uVar33 | *pbVar12;
                pbVar12 = pbStack_ec8;
                uStack_ebc = uVar33;
              }
            }
            bVar2 = uVar48 < 0x80;
            uVar35 = uStack_ec0;
            uVar48 = uVar14;
          } while (bVar2);
        }
        else {
          uVar23 = (uint)*(byte *)(iVar10 + uVar32 + (uVar16 ^ 0xffffffff));
          uVar33 = uStack_ebc;
          uVar48 = 1;
          pbVar12 = pbStack_ec8;
          do {
            uVar14 = uVar48 * 2;
            uVar19 = uVar23 >> 7 & 1;
            uVar1 = *(ushort *)(param1_00[iVar34 * 0x60 + uVar19 * 0x20 + 0x20] + uVar14);
            uStack_ec0 = (uint)uVar1 * (uVar35 >> 0xb);
            bVar2 = uVar33 < uStack_ec0;
            if (bVar2) {
              sVar30 = (short)(0x800 - uVar1 >> 5);
            }
            else {
              uVar33 = uVar33 - uStack_ec0;
              uStack_ec0 = uVar35 - uStack_ec0;
              sVar30 = -(uVar1 >> 5);
              uStack_ebc = uVar33;
            }
            uVar35 = (uint)!bVar2;
            *(ushort *)(param1_00[iVar34 * 0x60 + uVar19 * 0x20 + 0x20] + uVar14) = uVar1 + sVar30;
            if (uStack_ec0 < 0x1000000) {
              uStack_ec0 = uStack_ec0 << 8;
              uVar33 = uVar33 << 8;
              uStack_ebc = uVar33;
              if (pbVar12 < pbStack_ec4) {
                pbStack_ec8 = pbVar12 + 1;
                uVar33 = uVar33 | *pbVar12;
                pbVar12 = pbStack_ec8;
                uStack_ebc = uVar33;
              }
            }
            uVar14 = uVar35 | uVar14;
            if (uVar35 != uVar19) {
              uVar35 = uStack_ec0;
              if (uVar48 < 0x80) {
                do {
                  uVar14 = uVar14 * 2;
                  puVar18 = (ushort *)(param1_00[iVar34 * 0x60] + uVar14);
                  uVar1 = *puVar18;
                  uStack_ec0 = (uint)uVar1 * (uVar35 >> 0xb);
                  if (uVar33 < uStack_ec0) {
                    sVar30 = (short)(0x800 - uVar1 >> 5);
                  }
                  else {
                    uVar33 = uVar33 - uStack_ec0;
                    uVar14 = uVar14 | 1;
                    uStack_ec0 = uVar35 - uStack_ec0;
                    sVar30 = -(uVar1 >> 5);
                    uStack_ebc = uVar33;
                  }
                  *puVar18 = uVar1 + sVar30;
                  if (uStack_ec0 < 0x1000000) {
                    uStack_ec0 = uStack_ec0 << 8;
                    uVar33 = uVar33 << 8;
                    uStack_ebc = uVar33;
                    if (pbVar12 < pbStack_ec4) {
                      pbStack_ec8 = pbVar12 + 1;
                      uVar33 = uVar33 | *pbVar12;
                      pbVar12 = pbStack_ec8;
                      uStack_ebc = uVar33;
                    }
                  }
                  uVar35 = uStack_ec0;
                } while (uVar14 < 0x100);
              }
              break;
            }
            uVar23 = uVar23 << 1;
            bVar2 = uVar48 < 0x80;
            uVar35 = uStack_ec0;
            uVar48 = uVar14;
          } while (bVar2);
        }
        *(char *)(iVar10 + uVar32) = (char)uVar14;
        iVar34 = -3;
        if (9 < uVar7) {
          iVar34 = -6;
        }
        bVar2 = uVar7 < 4;
        uVar7 = iVar34 + uVar7;
        if (bVar2) {
          uVar7 = 0;
        }
        uVar37 = uVar37 + 1;
      }
      else {
        iVar13 = uVar7 * 2;
        uVar1 = *(ushort *)(auStack_340 + iVar13);
        uVar14 = (uint)uVar1 * (uVar35 >> 0xb);
        if (uStack_ebc < uVar14) {
          sVar30 = (short)(0x800 - uVar1 >> 5);
          uStack_ec0 = uVar14;
        }
        else {
          uStack_ebc = uStack_ebc - uVar14;
          sVar30 = -(uVar1 >> 5);
          uStack_ec0 = uVar35 - uVar14;
        }
        *(ushort *)(auStack_340 + iVar13) = uVar1 + sVar30;
        if (uStack_ec0 < 0x1000000) {
          uStack_ec0 = uStack_ec0 << 8;
          uStack_ebc = uStack_ebc << 8;
          if (pbStack_ec8 < pbStack_ec4) {
            uStack_ebc = uStack_ebc | *pbStack_ec8;
            pbStack_ec8 = pbStack_ec8 + 1;
          }
        }
        uVar35 = uVar16;
        uVar23 = uVar47;
        if (uVar48 < uVar14) {
          iVar13 = 6;
          iVar11 = unnamed_function_2017(&uStack_ab4,&pbStack_ec8,uVar33);
          uVar47 = iVar11 + 2;
          iVar34 = 3;
          if (uVar47 < 6) {
            iVar34 = iVar11;
          }
          uVar33 = 1;
          pbVar12 = pbStack_ec8;
          uVar14 = uStack_ebc;
          do {
            uVar33 = uVar33 * 2;
            iVar11 = uVar33 + iVar34 * 0x80;
            uVar1 = *(ushort *)(auStack_5a0 + iVar11);
            uVar15 = (uint)uVar1 * (uStack_ec0 >> 0xb);
            if (uVar14 < uVar15) {
              sVar30 = (short)(0x800 - uVar1 >> 5);
              uStack_ec0 = uVar15;
            }
            else {
              uVar14 = uVar14 - uVar15;
              uVar33 = uVar33 | 1;
              sVar30 = -(uVar1 >> 5);
              uStack_ec0 = uStack_ec0 - uVar15;
              uStack_ebc = uVar14;
            }
            *(ushort *)(auStack_5a0 + iVar11) = uVar1 + sVar30;
            if (uStack_ec0 < 0x1000000) {
              uStack_ec0 = uStack_ec0 << 8;
              uVar14 = uVar14 << 8;
              uStack_ebc = uVar14;
              if (pbVar12 < pbStack_ec4) {
                pbStack_ec8 = pbVar12 + 1;
                uVar14 = uVar14 | *pbVar12;
                pbVar12 = pbStack_ec8;
                uStack_ebc = uVar14;
              }
            }
            iVar13 = iVar13 + -1;
          } while (iVar13 != 0);
          bVar2 = 6 < uVar7;
          uVar7 = 7;
          if (bVar2) {
            uVar7 = 10;
          }
          uVar16 = uVar33 - 0x40;
          uVar15 = uVar36;
          if (3 < uVar16) {
            uVar36 = (uVar16 >> 1) - 1;
            iVar34 = (uVar33 & 1 | 2) << (uVar36 & 0x1f);
            if (uVar16 < 0xe) {
              uVar16 = 1;
              uVar48 = 0;
              uVar19 = 0;
              do {
                uVar1 = *(ushort *)(auStack_610 + uVar16 * 2 + uVar33 * -2 + iVar34 * 2 + -2);
                uVar17 = (uint)uVar1 * (uStack_ec0 >> 0xb);
                bVar2 = uVar14 < uVar17;
                if (bVar2) {
                  sVar30 = (short)(0x800 - uVar1 >> 5);
                  uStack_ec0 = uVar17;
                }
                else {
                  uVar14 = uVar14 - uVar17;
                  sVar30 = -(uVar1 >> 5);
                  uStack_ec0 = uStack_ec0 - uVar17;
                  uStack_ebc = uVar14;
                }
                uVar17 = (uint)!bVar2;
                *(ushort *)(auStack_610 + uVar16 * 2 + uVar33 * -2 + iVar34 * 2 + -2) =
                     uVar1 + sVar30;
                if (uStack_ec0 < 0x1000000) {
                  uStack_ec0 = uStack_ec0 << 8;
                  uVar14 = uVar14 << 8;
                  uStack_ebc = uVar14;
                  if (pbVar12 < pbStack_ec4) {
                    pbStack_ec8 = pbVar12 + 1;
                    uVar14 = uVar14 | *pbVar12;
                    pbVar12 = pbStack_ec8;
                    uStack_ebc = uVar14;
                  }
                }
                uVar19 = uVar17 << (uVar48 & 0x1f) | uVar19;
                uVar16 = uVar17 | uVar16 * 2;
                uVar48 = uVar48 + 1;
              } while (uVar36 != uVar48);
              uVar16 = uVar19 + iVar34;
            }
            else {
              iVar13 = (uVar16 >> 1) - 4;
              uVar16 = 0;
              do {
                uVar33 = uStack_ec0 >> 1;
                uVar48 = uVar14 - uVar33;
                uVar36 = uVar33;
                if ((int)uVar48 < 0) {
                  uVar36 = 0;
                }
                uVar14 = uVar14 - uVar36;
                if (uStack_ec0 < 0x2000000) {
                  uVar33 = uVar33 << 8;
                  uVar14 = uVar14 * 0x100;
                  if (pbVar12 < pbStack_ec4) {
                    pbStack_ec8 = pbVar12 + 1;
                    uVar14 = uVar14 | *pbVar12;
                    pbVar12 = pbStack_ec8;
                  }
                }
                uVar16 = uVar16 << 1 | (uVar48 ^ 0xffffffff) >> 0x1f;
                iVar13 = iVar13 + -1;
                uStack_ec0 = uVar33;
              } while (1 < iVar13);
              uVar36 = (uint)(ushort)auStack_6b0._2_2_ * (uVar33 >> 0xb);
              bVar2 = uVar14 < uVar36;
              if (bVar2) {
                sVar30 = (short)(0x800 - (ushort)auStack_6b0._2_2_ >> 5);
                uStack_ebc = uVar14;
              }
              else {
                uStack_ebc = uVar14 - uVar36;
                uVar36 = uVar33 - uVar36;
                sVar30 = -((ushort)auStack_6b0._2_2_ >> 5);
              }
              uVar14 = (uint)!bVar2;
              auStack_6b0._2_2_ = auStack_6b0._2_2_ + sVar30;
              if (uVar36 < 0x1000000) {
                uVar36 = uVar36 << 8;
                uStack_ebc = uStack_ebc << 8;
                if (pbVar12 < pbStack_ec4) {
                  pbStack_ec8 = pbVar12 + 1;
                  uStack_ebc = uStack_ebc | *pbVar12;
                  pbVar12 = pbStack_ec8;
                }
              }
              uVar48 = (uVar14 | 2) << 1;
              puVar18 = (ushort *)(uVar48 | (uint)auStack_6b0);
              uVar1 = *puVar18;
              uVar33 = (uint)uVar1 * (uVar36 >> 0xb);
              bVar2 = uVar33 <= uStack_ebc;
              if (bVar2) {
                uStack_ebc = uStack_ebc - uVar33;
                uVar33 = uVar36 - uVar33;
                sVar30 = -(uVar1 >> 5);
              }
              else {
                sVar30 = (short)(0x800 - uVar1 >> 5);
              }
              uVar36 = (uint)bVar2;
              *puVar18 = uVar1 + sVar30;
              if (uVar33 < 0x1000000) {
                uVar33 = uVar33 << 8;
                uStack_ebc = uStack_ebc << 8;
                if (pbVar12 < pbStack_ec4) {
                  pbStack_ec8 = pbVar12 + 1;
                  uStack_ebc = uStack_ebc | *pbVar12;
                  pbVar12 = pbStack_ec8;
                }
              }
              uVar48 = uVar36 | uVar48;
              puVar18 = (ushort *)((uint)auStack_6b0 | uVar48 << 1);
              uVar1 = *puVar18;
              uVar19 = (uint)uVar1 * (uVar33 >> 0xb);
              if (uStack_ebc < uVar19) {
                sVar30 = (short)(0x800 - uVar1 >> 5);
                iVar13 = 0;
                puVar22 = auStack_6b0;
              }
              else {
                uStack_ebc = uStack_ebc - uVar19;
                uVar19 = uVar33 - uVar19;
                sVar30 = -(uVar1 >> 5);
                iVar13 = 4;
                puVar22 = (undefined1 *)((uint)auStack_6b0 | 2);
              }
              *puVar18 = uVar1 + sVar30;
              if (uVar19 < 0x1000000) {
                uVar19 = uVar19 << 8;
                uStack_ebc = uStack_ebc << 8;
                if (pbVar12 < pbStack_ec4) {
                  pbStack_ec8 = pbVar12 + 1;
                  uStack_ebc = uStack_ebc | *pbVar12;
                  pbVar12 = pbStack_ec8;
                }
              }
              uVar1 = *(ushort *)(puVar22 + uVar48 * 4);
              uStack_ec0 = (uint)uVar1 * (uVar19 >> 0xb);
              if (uStack_ebc < uStack_ec0) {
                sVar30 = (short)(0x800 - uVar1 >> 5);
                iVar11 = 0;
              }
              else {
                uStack_ebc = uStack_ebc - uStack_ec0;
                uStack_ec0 = uVar19 - uStack_ec0;
                sVar30 = -(uVar1 >> 5);
                iVar11 = 8;
              }
              *(ushort *)(puVar22 + uVar48 * 4) = uVar1 + sVar30;
              if (uStack_ec0 < 0x1000000) {
                uStack_ec0 = uStack_ec0 << 8;
                uStack_ebc = uStack_ebc << 8;
                if (pbVar12 < pbStack_ec4) {
                  pbStack_ec8 = pbVar12 + 1;
                  uStack_ebc = uStack_ebc | *pbVar12;
                }
              }
              uVar16 = uVar16 * 0x10 + iVar34 + uVar14 + uVar36 * 2 + iVar13 + iVar11;
              if (uVar16 == 0xffffffff) break;
            }
          }
        }
        else {
          uVar1 = *(ushort *)(auStack_360 + iVar13);
          uVar14 = (uint)uVar1 * (uStack_ec0 >> 0xb);
          bVar2 = uStack_ebc < uVar14;
          if (bVar2) {
            sVar30 = (short)(0x800 - uVar1 >> 5);
          }
          else {
            uStack_ebc = uStack_ebc - uVar14;
            uVar14 = uStack_ec0 - uVar14;
            sVar30 = -(uVar1 >> 5);
          }
          *(ushort *)(auStack_360 + iVar13) = uVar1 + sVar30;
          if (uVar14 < 0x1000000) {
            uVar14 = uVar14 << 8;
            uStack_ebc = uStack_ebc << 8;
            if (pbStack_ec8 < pbStack_ec4) {
              uStack_ebc = uStack_ebc | *pbStack_ec8;
              pbStack_ec8 = pbStack_ec8 + 1;
            }
          }
          uVar48 = uStack_ebc;
          uVar19 = uVar15;
          uVar23 = uVar36;
          if (bVar2) {
            uVar1 = *(ushort *)(auStack_320 + iVar34);
            uVar36 = (uVar14 >> 0xb) * (uint)uVar1;
            if (uStack_ebc < uVar36) {
              sVar30 = (short)(0x800 - uVar1 >> 5);
              uStack_ec0 = uVar36;
            }
            else {
              uStack_ebc = uStack_ebc - uVar36;
              sVar30 = -(uVar1 >> 5);
              uStack_ec0 = uVar14 - uVar36;
            }
            *(ushort *)(auStack_320 + iVar34) = uVar1 + sVar30;
            if (uStack_ec0 < 0x1000000) {
              uStack_ec0 = uStack_ec0 << 8;
              uStack_ebc = uStack_ebc << 8;
              if (pbStack_ec8 < pbStack_ec4) {
                uStack_ebc = uStack_ebc | *pbStack_ec8;
                pbStack_ec8 = pbStack_ec8 + 1;
              }
            }
            uVar35 = uVar47;
            if (uVar48 < uVar36) {
              bVar2 = 6 < uVar7;
              uVar7 = 9;
              if (bVar2) {
                uVar7 = 0xb;
              }
              uVar47 = 1;
              goto code_r0x8022eafb;
            }
          }
          else {
            uVar1 = *(ushort *)(auStack_380 + iVar13);
            uVar17 = (uVar14 >> 0xb) * (uint)uVar1;
            if (uStack_ebc < uVar17) {
              sVar30 = (short)(0x800 - uVar1 >> 5);
              uStack_ec0 = uVar17;
            }
            else {
              uStack_ebc = uStack_ebc - uVar17;
              sVar30 = -(uVar1 >> 5);
              uStack_ec0 = uVar14 - uVar17;
            }
            *(ushort *)(auStack_380 + iVar13) = uVar1 + sVar30;
            if (uStack_ec0 < 0x1000000) {
              uStack_ec0 = uStack_ec0 << 8;
              uStack_ebc = uStack_ebc << 8;
              if (pbStack_ec8 < pbStack_ec4) {
                uStack_ebc = uStack_ebc | *pbStack_ec8;
                pbStack_ec8 = pbStack_ec8 + 1;
              }
            }
            uVar14 = uStack_ebc;
            uVar16 = uVar47;
            if (uVar17 <= uVar48) {
              uVar1 = *(ushort *)(auStack_3a0 + iVar13);
              uVar48 = (uint)uVar1 * (uStack_ec0 >> 0xb);
              if (uStack_ebc < uVar48) {
                sVar30 = (short)(0x800 - uVar1 >> 5);
                uStack_ec0 = uVar48;
              }
              else {
                uStack_ebc = uStack_ebc - uVar48;
                sVar30 = -(uVar1 >> 5);
                uStack_ec0 = uStack_ec0 - uVar48;
              }
              *(ushort *)(auStack_3a0 + iVar13) = uVar1 + sVar30;
              if (uStack_ec0 < 0x1000000) {
                uStack_ec0 = uStack_ec0 << 8;
                uStack_ebc = uStack_ebc << 8;
                if (pbStack_ec8 < pbStack_ec4) {
                  uStack_ebc = uStack_ebc | *pbStack_ec8;
                  pbStack_ec8 = pbStack_ec8 + 1;
                }
              }
              uVar16 = uVar36;
              uVar23 = uVar47;
              if (uVar48 <= uVar14) {
                uVar19 = uVar36;
                uVar16 = uVar15;
              }
            }
          }
          bVar2 = 6 < uVar7;
          uVar7 = 8;
          if (bVar2) {
            uVar7 = 0xb;
          }
          iVar34 = unnamed_function_2017(&uStack_eb8,&pbStack_ec8,uVar33);
          uVar47 = iVar34 + 2;
          uVar15 = uVar19;
        }
code_r0x8022eafb:
        if (uVar31 <= uVar16 || uVar37 <= uVar16) {
          if (&stack0x00000000 == (undefined1 *)0x14) {
            uVar32 = uStack_14;
          }
          uStack_14 = uVar32;
          bVar2 = false;
          uVar7 = uStack_14;
          if (param4 != 0) {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_externalEPKc
                      (param4,0x13b78f);
            uVar7 = uStack_14;
          }
          goto code_r0x8022eee6;
        }
        uVar25 = (uVar24 & 0xffffffff) - uVar37;
        if (uVar47 <= uVar25) {
          uVar25 = (ulonglong)uVar47;
        }
        if (uVar25 != 0) {
          uVar8 = 0;
          if ((0xf < uVar25) && (0xe < uVar16)) {
            pauVar20 = (undefined1 (*) [16])(iVar10 + uVar32);
            uVar8 = uVar25 & 0xfffffff0;
            uVar26 = uVar8;
            do {
              *pauVar20 = *(undefined1 (*) [16])(*pauVar20 + (uVar16 ^ 0xffffffff));
              pauVar20 = pauVar20 + 1;
              uVar26 = uVar26 - 0x10;
            } while (uVar26 != 0);
            if (uVar8 == uVar25) goto code_r0x8022ecb1;
          }
          uVar27 = uVar25 & 3;
          uVar26 = uVar8;
          if (uVar27 != 0) {
            iVar34 = (int)uVar8 + uVar32;
            puVar21 = (undefined1 *)(iVar10 + iVar34 + (uVar16 ^ 0xffffffff));
            puVar22 = (undefined1 *)(iVar10 + iVar34);
            uVar28 = uVar27;
            do {
              *puVar22 = *puVar21;
              puVar21 = puVar21 + 1;
              puVar22 = puVar22 + 1;
              uVar28 = uVar28 - 1;
              uVar26 = uVar8 + uVar27;
            } while (uVar28 != 0);
          }
          if (uVar8 - uVar25 < 0xfffffffffffffffd) {
            lVar29 = uVar25 - uVar26;
            iVar34 = (int)uVar8 + uVar32 + (int)uVar27;
            iVar13 = iVar10;
            do {
              *(undefined1 *)(iVar34 + iVar13) = *(undefined1 *)(iVar13 + (iVar34 - uVar16) + -1);
              *(undefined1 *)(iVar13 + iVar34 + 1) = *(undefined1 *)(iVar13 + (iVar34 - uVar16));
              *(undefined1 *)(iVar13 + iVar34 + 2) =
                   *(undefined1 *)(iVar13 + ((iVar34 + 1) - uVar16));
              *(undefined1 *)(iVar34 + 3 + iVar13) =
                   *(undefined1 *)(iVar13 + ((iVar34 + 2) - uVar16));
              iVar13 = iVar13 + 4;
              lVar29 = lVar29 + -4;
            } while (lVar29 != 0);
          }
        }
code_r0x8022ecb1:
        uVar37 = uVar37 + uVar25;
        uVar14 = (uint)*(byte *)(iVar10 + (int)uVar37 + -1);
        uVar47 = uVar35;
        uVar36 = uVar23;
      }
    } while (uVar37 < (uVar24 & 0xffffffff));
    uVar7 = (uint)uVar37;
  }
  bVar2 = true;
  if (&stack0x00000000 == (undefined1 *)0x14) {
    uVar7 = uStack_14;
  }
code_r0x8022eee6:
  uStack_14 = uVar7;
  if (param1_00 != (undefined1 (*) [16])0x0) {
    unnamed_function_14769(param1_00);
  }
  if (bVar2) {
    *(int **)((int)param1 + 4) = piVar9;
    *(int **)param1 = piVar9 + 3;
    return;
  }
code_r0x8022ef19:
  *param1 = 0;
  iVar10 = piVar9[1];
  piVar9[1] = iVar10 + -1;
  if (iVar10 == 0) {
    (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
    iVar10 = piVar9[2];
    if ((iVar10 == 0) || (piVar9[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
  }
  return;
}



/* F2042   WASM index 2042  Address 0x8022ef73 */

void unnamed_function_2042(undefined1 *param1,int param2,uint param3)

{
  bool bVar1;
  bool bVar2;
  ulonglong uVar3;
  undefined8 uVar4;
  undefined1 *puVar5;
  int ******ppppppiVar6;
  uint uVar7;
  int *******pppppppiVar8;
  undefined8 *param1_00;
  uint uVar9;
  int *piVar10;
  int ******ppppppiVar11;
  int ******ppppppiVar12;
  int *****pppppiVar13;
  int ******ppppppiVar14;
  uint uVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  longlong lVar18;
  longlong lVar19;
  longlong lVar20;
  ulonglong uVar21;
  ulonglong uVar22;
  uint uVar23;
  int iVar24;
  uint uVar25;
  int iVar26;
  undefined8 *puVar27;
  undefined8 *puVar28;
  undefined8 *param1_01;
  int iVar29;
  undefined8 *puVar30;
  undefined8 *puVar31;
  int ******ppppppiStack_34;
  undefined8 *puStack_30;
  undefined1 *puStack_2c;
  int ******ppppppiStack_28;
  undefined8 *puStack_24;
  undefined1 *puStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  *param1 = 0;
  param1_00 = (undefined8 *)(param1 + 4);
  memory_fill(0,0x4e,0,param1_00);
  *(undefined4 *)(param1 + 0x6c) = 0;
  *(undefined8 *)(param1 + 100) = 0;
  *(undefined1 (*) [16])(param1 + 0x54) = ZEXT816(0);
  uVar16 = (ulonglong)param3;
  uVar7 = 0;
  uVar17 = 0;
  if (param3 == 0) {
    bVar1 = true;
    uVar23 = 0;
    uVar21 = 0;
  }
  else {
    do {
      uVar21 = uVar17;
      uVar23 = uVar7;
      bVar1 = *(char *)(param2 + uVar23) != '\0';
      if (*(char *)(param2 + uVar23) == '\0') break;
      uVar7 = uVar23 + 1;
      uVar17 = uVar21 + 1;
      uVar23 = param3;
      uVar21 = uVar16;
    } while (uVar16 != uVar17);
  }
  unnamed_function_2038(&ppppppiStack_28,param2,uVar23);
  if ((char)param1[0x1b] < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x10));
  }
  uVar17 = uVar21 + 1;
  *(undefined1 **)(param1 + 0x18) = puStack_20;
  *(ulonglong *)(param1 + 0x10) = CONCAT44(puStack_24,ppppppiStack_28);
  uVar7 = 0;
  if (uVar16 < uVar21 + 5) {
    bVar1 = true;
  }
  else {
    uVar7 = *(uint *)(param2 + (int)uVar17);
    uVar7 = ((uVar7 ^ (uVar7 >> 0x10 | uVar7 << 0x10)) & 0xff00ff00) >> 8 ^
            (uVar7 >> 8 | uVar7 << 0x18);
    uVar17 = uVar21 + 5;
  }
  *(uint *)(param1 + 0x1c) = uVar7;
  uVar7 = param3;
  uVar23 = (uint)uVar17;
  uVar22 = uVar16;
  uVar21 = uVar17;
  bVar2 = true;
  if (uVar17 < param3) {
    do {
      uVar7 = uVar23;
      uVar22 = uVar21;
      bVar2 = bVar1;
      if (*(char *)(param2 + uVar23) == '\0') break;
      uVar23 = uVar23 + 1;
      uVar21 = uVar21 + 1;
      uVar7 = param3;
      uVar22 = uVar16;
      bVar2 = true;
    } while (uVar16 != uVar21);
  }
  uVar23 = (uint)uVar17;
  if (uVar16 <= uVar17) {
    uVar23 = param3;
  }
  unnamed_function_2038(&ppppppiStack_28,param2 + uVar23,uVar7 - uVar23);
  if ((char)param1[0x2b] < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x20));
  }
  *(undefined1 **)(param1 + 0x28) = puStack_20;
  *(ulonglong *)(param1 + 0x20) = CONCAT44(puStack_24,ppppppiStack_28);
  uVar17 = uVar22 + 1;
  uVar21 = uVar17;
  if ((longlong)uVar17 < 1) {
    uVar21 = 0;
  }
  uVar7 = (uint)uVar21;
  if (uVar21 < uVar16) {
    do {
      if (*(char *)(param2 + uVar7) == '\0') goto code_r0x8022f179;
      uVar7 = uVar7 + 1;
      uVar21 = uVar21 + 1;
    } while (uVar16 != uVar21);
  }
  bVar2 = true;
  uVar7 = param3;
  uVar21 = uVar16;
code_r0x8022f179:
  uVar9 = 0;
  uVar23 = (uint)uVar17;
  if (uVar16 <= uVar17) {
    uVar23 = param3;
  }
  if ((longlong)uVar22 < -1) {
    uVar23 = 0;
  }
  unnamed_function_2038(&ppppppiStack_28,param2 + uVar23,uVar7 - uVar23);
  if ((char)param1[0x37] < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x2c));
  }
  *(undefined1 **)(param1 + 0x34) = puStack_20;
  *(ulonglong *)(param1 + 0x2c) = CONCAT44(puStack_24,ppppppiStack_28);
  if (((longlong)uVar21 < -1) || (lVar20 = uVar21 + 5, (longlong)(ulonglong)param3 < lVar20)) {
    bVar2 = true;
    lVar20 = uVar21 + 1;
  }
  else {
    uVar7 = *(uint *)(param2 + (int)(uVar21 + 1));
    uVar9 = ((uVar7 ^ (uVar7 >> 0x10 | uVar7 << 0x10)) & 0xff00ff00) >> 8 ^
            (uVar7 >> 8 | uVar7 << 0x18);
  }
  *(uint *)(param1 + 0x38) = uVar9;
  lVar18 = lVar20 + 4;
  uVar7 = 0;
  if ((lVar20 < 0) || ((longlong)(ulonglong)param3 < lVar18)) {
    bVar2 = true;
    uVar23 = 0;
    lVar19 = lVar18;
    lVar18 = lVar20;
  }
  else {
    lVar19 = lVar20 + 8;
    uVar23 = *(uint *)(param2 + (int)lVar20);
    uVar23 = ((uVar23 ^ (uVar23 >> 0x10 | uVar23 << 0x10)) & 0xff00ff00) >> 8 ^
             (uVar23 >> 8 | uVar23 << 0x18);
  }
  *(uint *)(param1 + 0x3c) = uVar23;
  if ((lVar18 < 0) || ((longlong)(ulonglong)param3 < lVar19)) {
    bVar2 = true;
    lVar20 = lVar19;
    lVar19 = lVar18;
  }
  else {
    uVar7 = *(uint *)(param2 + (int)lVar18);
    uVar7 = ((uVar7 ^ (uVar7 >> 0x10 | uVar7 << 0x10)) & 0xff00ff00) >> 8 ^
            (uVar7 >> 8 | uVar7 << 0x18);
    lVar20 = lVar19 + 4;
  }
  *(uint *)(param1 + 0x40) = uVar7;
  bVar1 = true;
  if ((-1 < lVar19) && (lVar20 <= (longlong)(ulonglong)param3)) {
    uVar7 = *(uint *)(param2 + (int)lVar19);
    uVar7 = ((uVar7 ^ (uVar7 >> 0x10 | uVar7 << 0x10)) & 0xff00ff00) >> 8 ^
            (uVar7 >> 8 | uVar7 << 0x18);
    lVar19 = lVar20;
    bVar1 = bVar2;
    if (!(bool)((int)uVar7 < 1 | bVar2)) {
      iVar24 = 1;
      do {
        uVar23 = 0;
        lVar18 = lVar20 + 4;
        bVar1 = lVar20 < 0 || (longlong)uVar16 < lVar18;
        if (bVar1) {
          uVar9 = 0;
        }
        else {
          lVar19 = lVar20 + 8;
          uVar9 = *(uint *)(param2 + (int)lVar20);
          uVar9 = ((uVar9 ^ (uVar9 >> 0x10 | uVar9 << 0x10)) & 0xff00ff00) >> 8 ^
                  (uVar9 >> 8 | uVar9 << 0x18);
          lVar20 = lVar18;
          lVar18 = lVar19;
        }
        if ((lVar20 < 0) || ((longlong)uVar16 < lVar18)) {
          bVar1 = true;
        }
        else {
          uVar23 = *(uint *)(param2 + (int)lVar20);
          uVar23 = ((uVar23 ^ (uVar23 >> 0x10 | uVar23 << 0x10)) & 0xff00ff00) >> 8 ^
                   (uVar23 >> 8 | uVar23 << 0x18);
          lVar20 = lVar18;
        }
        uStack_10 = CONCAT44(uVar23,uVar9);
        ppppppiStack_34 = (int ******)(*(int *)(param1 + 0x44) + *(int *)(param1 + 0x48) * 8);
        puStack_24 = &uStack_10;
        ppppppiStack_28 = (int ******)&ppppppiStack_34;
        puStack_20 = param1 + 0x44;
        if (*(int *)(param1 + 0x4c) == *(int *)(param1 + 0x48)) {
          unnamed_function_853(&ppppppiStack_28);
          pppppppiVar8 = (int *******)ppppppiStack_34;
        }
        else {
          *(undefined8 *)ppppppiStack_34 = uStack_10;
          pppppppiVar8 = (int *******)ppppppiStack_34 + 2;
        }
        *(int *)(param1 + 0x48) = (int)pppppppiVar8 - *(int *)(param1 + 0x44) >> 3;
        bVar2 = (int)uVar7 <= iVar24;
        iVar24 = iVar24 + 1;
        lVar19 = lVar20;
      } while (!(bool)(bVar2 | bVar1));
    }
  }
  if (1 < *(int *)(param1 + 0x1c)) {
    uVar7 = 0;
    if ((lVar19 < 0) || (lVar20 = lVar19 + 4, (longlong)(ulonglong)param3 < lVar20)) {
      bVar1 = true;
      lVar20 = lVar19;
    }
    else {
      uVar7 = *(uint *)(param2 + (int)lVar19);
      uVar7 = ((uVar7 ^ (uVar7 >> 0x10 | uVar7 << 0x10)) & 0xff00ff00) >> 8 ^
              (uVar7 >> 8 | uVar7 << 0x18);
    }
    param1[0x50] = 1;
    *(uint *)(param1 + 0x54) = uVar7;
    if (*(int *)(param1 + 0x1c) != 2) {
      if ((longlong)(ulonglong)param3 < lVar20 + 4 || lVar20 < 0) {
        param1[0x51] = 1;
        *(undefined4 *)(param1 + 0x58) = 0;
        goto code_r0x8022f521;
      }
      param1[0x51] = 1;
      uVar7 = *(uint *)(param2 + (int)lVar20);
      *(uint *)(param1 + 0x58) =
           ((uVar7 ^ (uVar7 >> 0x10 | uVar7 << 0x10)) & 0xff00ff00) >> 8 ^
           (uVar7 >> 8 | uVar7 << 0x18);
    }
  }
  if (!bVar1) {
    uVar17 = (ulonglong)*(int *)(param1 + 0x3c);
    if ((longlong)uVar17 < 0) {
      uVar17 = uVar17 + param3;
      if ((longlong)uVar17 < 1) {
        uVar17 = 0;
      }
    }
    else if (uVar16 <= uVar17) {
      uVar17 = (ulonglong)param3;
    }
    uStack_8 = 0;
    uStack_10 = 0;
    uVar7 = (uint)uVar17;
    if ((longlong)uVar16 <= (longlong)uVar17) {
      param3 = uVar7;
    }
    unnamed_function_2041(&ppppppiStack_28,param2 + uVar7,param3 - uVar7,&uStack_10);
    *(int *******)(param1 + 0x5c) = ppppppiStack_28;
    piVar10 = *(int **)(param1 + 0x60);
    *(undefined8 **)(param1 + 0x60) = puStack_24;
    pppppppiVar8 = (int *******)ppppppiStack_28;
    if (piVar10 != (int *)0x0) {
      iVar24 = piVar10[1];
      piVar10[1] = iVar24 + -1;
      if (iVar24 == 0) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
        iVar24 = piVar10[2];
        if ((iVar24 == 0) || (piVar10[2] = iVar24 + -1, iVar24 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
        }
      }
      pppppppiVar8 = *(int ********)(param1 + 0x5c);
    }
    if (pppppppiVar8 == (int *******)0x0) {
      if (param1_00 != &uStack_10) {
        iVar24 = (int)uStack_8._3_1_;
        if ((char)param1[0xf] < '\0') {
          iVar26 = uStack_10._4_4_;
          puVar27 = (undefined8 *)uStack_10;
          if (-1 < iVar24) {
            iVar26 = iVar24;
            puVar27 = &uStack_10;
          }
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                    (param1_00,puVar27,iVar26);
        }
        else if (iVar24 < 0) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                    (param1_00,(undefined8 *)uStack_10,uStack_10._4_4_);
        }
        else {
          *(int *)(param1 + 0xc) = uStack_8;
          *param1_00 = uStack_10;
        }
      }
    }
    else {
      ppppppiVar11 = pppppppiVar8[1];
      if (ppppppiVar11 < (int ******)0x4) {
code_r0x8022fbe0:
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_externalEPKc
                  (param1_00,0x13007a);
      }
      else {
        ppppppiVar12 = *pppppppiVar8;
        pppppiVar13 = *ppppppiVar12;
        uVar7 = (((uint)pppppiVar13 ^ ((uint)pppppiVar13 >> 0x10 | (int)pppppiVar13 << 0x10)) &
                0xff00ff00) >> 8 ^ ((uint)pppppiVar13 >> 8 | (int)pppppiVar13 << 0x18);
        if (0 < (int)uVar7) {
          uVar16 = ZEXT48(ppppppiVar11);
          piVar10 = (int *)(param1 + 100);
          uVar17 = 4;
          uVar23 = 0;
          do {
            uStack_18 = 0;
            ppppppiStack_28 = (int ******)0x0;
            puStack_24 = (undefined8 *)0x0;
            puStack_20 = (undefined1 *)0x0;
            uStack_1c = 0;
            bVar1 = true;
            ppppppiVar6 = ppppppiVar11;
            ppppppiVar14 = (int ******)uVar17;
            uVar22 = uVar16;
            uVar21 = uVar17;
            if (uVar17 < uVar16) {
              do {
                bVar1 = *(char *)((int)ppppppiVar14 + (int)ppppppiVar12) != '\0';
                ppppppiVar6 = ppppppiVar14;
                uVar22 = uVar21;
                if (*(char *)((int)ppppppiVar14 + (int)ppppppiVar12) == '\0') break;
                ppppppiVar14 = (int ******)((int)ppppppiVar14 + 1);
                uVar21 = uVar21 + 1;
                ppppppiVar6 = ppppppiVar11;
                uVar22 = uVar16;
              } while (uVar16 != uVar21);
            }
            ppppppiVar14 = (int ******)uVar17;
            if (uVar16 <= uVar17) {
              ppppppiVar14 = ppppppiVar11;
            }
            if ((longlong)uVar17 < 0) {
              ppppppiVar14 = (int ******)0x0;
            }
            unnamed_function_2038
                      (&ppppppiStack_34,(int)ppppppiVar12 + (int)ppppppiVar14,
                       (int)ppppppiVar6 - (int)ppppppiVar14);
            if ((int)puStack_20 < 0) {
              unnamed_function_14769(ppppppiStack_28);
            }
            puStack_20 = puStack_2c;
            ppppppiStack_28 = ppppppiStack_34;
            puStack_24 = puStack_30;
            if ((((longlong)uVar22 < -1) ||
                ((longlong)ZEXT48(ppppppiVar11) < (longlong)(uVar22 + 5))) ||
               (uVar17 = uVar22 + 9, (bool)(bVar1 | (longlong)uVar16 < (longlong)uVar17))) {
              if ((int)puStack_2c < 0) {
                unnamed_function_14769(ppppppiStack_34);
              }
              goto code_r0x8022fbe0;
            }
            iVar24 = (int)uVar22;
            uVar25 = (uint)*(byte *)((int)ppppppiVar12 + iVar24 + 1) << 0x18;
            uVar15 = (uint)CONCAT11(*(undefined1 *)((int)ppppppiVar12 + iVar24 + 3),
                                    *(undefined1 *)((int)ppppppiVar12 + iVar24 + 4)) |
                     uVar25 | (uint)*(byte *)((int)ppppppiVar12 + iVar24 + 2) << 0x10;
            uVar9 = *(uint *)((int)ppppppiVar12 + (int)(uVar22 + 5));
            uVar21 = (longlong)(int)uVar15 +
                     (longlong)
                     (int)(((uVar9 ^ (uVar9 >> 0x10 | uVar9 << 0x10)) & 0xff00ff00) >> 8 ^
                          (uVar9 >> 8 | uVar9 << 0x18));
            uVar9 = *(uint *)(*(int *)(param1 + 0x5c) + 4);
            uVar22 = (ulonglong)uVar9;
            if ((int)uVar25 < 0) {
              uVar3 = (longlong)(int)uVar15 + uVar22;
              if ((longlong)uVar3 < 1) {
                uVar3 = 0;
              }
            }
            else {
              uVar3 = (ulonglong)(int)uVar15;
              if (uVar22 <= (ulonglong)(longlong)(int)uVar15) {
                uVar3 = (ulonglong)uVar9;
              }
            }
            uStack_1c = (undefined4)uVar3;
            if ((longlong)uVar21 < 0) {
              uVar21 = uVar9 + uVar21;
              if ((longlong)uVar21 < 1) {
                uVar21 = 0;
              }
            }
            else if (uVar22 <= uVar21) {
              uVar21 = (ulonglong)uVar9;
            }
            uStack_18 = (int)uVar21;
            if (uVar21 <= uVar3) {
              uStack_18 = uStack_1c;
            }
            if (*(int *)(param1 + 0x68) == *(int *)(param1 + 0x6c)) {
              iVar24 = 0;
              iVar26 = *(int *)(param1 + 0x68);
              uVar9 = iVar26 + 1;
              if (0xccccccc < uVar9) {
                unnamed_function_201();
                do {
                  halt_trap();
                } while( true );
              }
              uVar15 = *(uint *)(param1 + 0x6c) << 1;
              if (uVar15 <= uVar9) {
                uVar15 = uVar9;
              }
              uVar9 = 0xccccccc;
              if (*(uint *)(param1 + 0x6c) < 0x6666666) {
                uVar9 = uVar15;
              }
              if (uVar9 != 0) {
                if (0xccccccc < uVar9) {
                  unnamed_function_197();
                  do {
                    halt_trap();
                  } while( true );
                }
                iVar24 = export::_Znwm(uVar9 * 0x14);
              }
              puVar5 = puStack_20;
              uVar4 = CONCAT44(puStack_24,ppppppiStack_28);
              ppppppiStack_28 = (int ******)0x0;
              puStack_24 = (undefined8 *)0x0;
              puStack_20 = (undefined1 *)0x0;
              puVar27 = (undefined8 *)(iVar24 + iVar26 * 0x14);
              *(undefined1 **)(puVar27 + 1) = puVar5;
              *puVar27 = uVar4;
              *(ulonglong *)((int)puVar27 + 0xc) = CONCAT44(uStack_18,uStack_1c);
              iVar24 = *(int *)(param1 + 0x68);
              puVar28 = (undefined8 *)((int)puVar27 + iVar24 * -0x14);
              param1_01 = (undefined8 *)*piVar10;
              if (iVar24 != 0) {
                iVar26 = iVar24 * 0x14;
                uVar15 = (iVar26 - 0x14U) / 0x14 + 1 & 3;
                puVar30 = puVar28;
                puVar31 = param1_01;
                if (uVar15 != 0) {
                  iVar29 = uVar15 * 0x14;
                  do {
                    *(undefined4 *)(puVar30 + 1) = *(undefined4 *)(puVar31 + 1);
                    *puVar30 = *puVar31;
                    *puVar31 = 0;
                    *(undefined4 *)(puVar31 + 1) = 0;
                    *(undefined8 *)((int)puVar30 + 0xc) = *(undefined8 *)((int)puVar31 + 0xc);
                    puVar30 = (undefined8 *)((int)puVar30 + 0x14);
                    puVar31 = (undefined8 *)((int)puVar31 + 0x14);
                    iVar29 = iVar29 + -0x14;
                  } while (iVar29 != 0);
                }
                if (0x3b < iVar26 - 0x14U) {
                  do {
                    *(undefined4 *)(puVar30 + 1) = *(undefined4 *)(puVar31 + 1);
                    *puVar30 = *puVar31;
                    *(undefined4 *)(puVar31 + 1) = 0;
                    *puVar31 = 0;
                    *(undefined8 *)((int)puVar30 + 0xc) = *(undefined8 *)((int)puVar31 + 0xc);
                    *(undefined4 *)((int)puVar30 + 0x1c) = *(undefined4 *)((int)puVar31 + 0x1c);
                    *(undefined8 *)((int)puVar30 + 0x14) = *(undefined8 *)((int)puVar31 + 0x14);
                    *(undefined4 *)((int)puVar31 + 0x1c) = 0;
                    *(undefined8 *)((int)puVar31 + 0x14) = 0;
                    puVar30[4] = puVar31[4];
                    *(undefined4 *)(puVar30 + 6) = *(undefined4 *)(puVar31 + 6);
                    puVar30[5] = puVar31[5];
                    *(undefined4 *)(puVar31 + 6) = 0;
                    puVar31[5] = 0;
                    *(undefined8 *)((int)puVar30 + 0x34) = *(undefined8 *)((int)puVar31 + 0x34);
                    *(undefined4 *)((int)puVar30 + 0x44) = *(undefined4 *)((int)puVar31 + 0x44);
                    *(undefined8 *)((int)puVar30 + 0x3c) = *(undefined8 *)((int)puVar31 + 0x3c);
                    *(undefined8 *)((int)puVar31 + 0x3c) = 0;
                    *(undefined4 *)((int)puVar31 + 0x44) = 0;
                    puVar30[9] = puVar31[9];
                    puVar30 = puVar30 + 10;
                    puVar31 = puVar31 + 10;
                  } while (puVar31 != (undefined8 *)((int)param1_01 + iVar26));
                }
                do {
                  if (*(char *)((int)param1_01 + 0xb) < '\0') {
                    unnamed_function_14769(*(undefined4 *)param1_01);
                  }
                  param1_01 = (undefined8 *)((int)param1_01 + 0x14);
                  iVar26 = iVar26 + -0x14;
                } while (iVar26 != 0);
                param1_01 = (undefined8 *)*piVar10;
              }
              *piVar10 = (int)puVar28;
              *(uint *)(param1 + 0x6c) = uVar9;
              *(int *)(param1 + 0x68) = (iVar24 * 0x14 + 0x14) / 0x14;
              if (param1_01 != (undefined8 *)0x0) {
                unnamed_function_14769(param1_01);
              }
            }
            else {
              puVar27 = (undefined8 *)(*piVar10 + *(int *)(param1 + 0x68) * 0x14);
              *(undefined1 **)(puVar27 + 1) = puStack_2c;
              *puVar27 = CONCAT44(puStack_30,ppppppiStack_34);
              ppppppiStack_28 = (int ******)0x0;
              puStack_24 = (undefined8 *)0x0;
              puStack_20 = (undefined1 *)0x0;
              *(ulonglong *)((int)puVar27 + 0xc) = CONCAT44(uStack_18,uStack_1c);
            }
            *(int *)(param1 + 0x68) = ((int)puVar27 + (0x14 - *(int *)(param1 + 100))) / 0x14;
            if ((int)puStack_20 < 0) {
              unnamed_function_14769(ppppppiStack_28);
            }
            uVar23 = uVar23 + 1;
          } while (uVar23 != uVar7);
        }
        *param1 = 1;
      }
    }
    if (-1 < uStack_8) {
      return;
    }
    unnamed_function_14769((undefined8 *)uStack_10);
    return;
  }
code_r0x8022f521:
  export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_externalEPKc
            (param1_00,0x13007a);
  return;
}



/* F2043   WASM index 2043  Address 0x8022fc0f */

undefined4 unnamed_function_2043(ulonglong *param1)

{
  int *param1_00;
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  ulonglong uVar4;
  
  uVar4 = *param1;
  param1_00 = (int *)uVar4;
  iVar3 = (int)(uVar4 >> 0x20);
  if (iVar3 == 3) {
    uVar1 = 0;
    iVar3 = unnamed_function_14743(param1_00,0x131d46,3);
    if (iVar3 == 0) {
      uVar1 = 5;
    }
    return uVar1;
  }
  if (iVar3 == 4) {
    iVar3 = unnamed_function_14743(param1_00,0x1381ba,4);
    if (iVar3 != 0) {
      uVar1 = 2;
      if (*param1_00 != 0x6c6f6f62) {
        uVar1 = 0;
      }
      return uVar1;
    }
    return 2;
  }
  if (iVar3 == 5) {
    if (*param1_00 == 0x746e4953 && (char)param1_00[1] == '8') {
      return 1;
    }
    if (*param1_00 == 0x746e4955 && (char)param1_00[1] == '8') {
      return 2;
    }
    iVar2 = unnamed_function_14743(param1_00,0x130f9c,5);
    if (iVar2 == 0) {
      return 3;
    }
    iVar2 = unnamed_function_14743(param1_00,0x16b4d4,5);
    if (iVar2 == 0) {
      return 5;
    }
    iVar2 = unnamed_function_14743(param1_00,0x133bd4,5);
    if (iVar2 == 0) {
      return 8;
    }
    if (uVar4 >> 0x20 != 6) {
      return 0;
    }
  }
  else {
    if (iVar3 != 6) {
      if (iVar3 == 7) {
        return 0;
      }
      if (iVar3 == 8) {
        return 0;
      }
      if (iVar3 == 9) {
        uVar1 = 0;
        iVar3 = unnamed_function_14743(param1_00,0x13f8be,9);
        if (iVar3 == 0) {
          uVar1 = 7;
        }
        return uVar1;
      }
      if (iVar3 == 10) {
        return 0;
      }
      if (iVar3 == 0xb) {
        return 0;
      }
      if (iVar3 == 0xc) {
        uVar1 = 0;
        iVar3 = unnamed_function_14743(param1_00,0x131d3d,0xc);
        if (iVar3 == 0) {
          uVar1 = 6;
        }
        return uVar1;
      }
      if (iVar3 == 0xd) {
        return 0;
      }
      if (iVar3 != 0xe) {
        if (iVar3 == 0xf) {
          return 0;
        }
        if (iVar3 == 0x10) {
          return 0;
        }
        if (iVar3 == 0x11) {
          return 0;
        }
        if (iVar3 != 0x12) {
          return 0;
        }
        uVar1 = 0;
        iVar3 = unnamed_function_14743(param1_00,0x13f8b5,0x12);
        if (iVar3 == 0) {
          uVar1 = 7;
        }
        return uVar1;
      }
      uVar1 = 0;
      iVar3 = unnamed_function_14743(param1_00,0x130f93,0xe);
      if (iVar3 == 0) {
        uVar1 = 4;
      }
      return uVar1;
    }
    iVar2 = unnamed_function_14743(param1_00,0x1660b3,6);
    if (iVar2 == 0) {
      return 3;
    }
    iVar2 = unnamed_function_14743(param1_00,0x1660ac,6);
    if (iVar2 == 0) {
      return 4;
    }
    iVar2 = unnamed_function_14743(param1_00,0x16688f,6);
    if (iVar2 == 0) {
      return 5;
    }
    iVar2 = unnamed_function_14743(param1_00,0x166888,6);
    if (iVar2 == 0) {
      return 6;
    }
    iVar2 = unnamed_function_14743(param1_00,0x16623f,6);
    if (iVar2 == 0) {
      return 7;
    }
    iVar2 = unnamed_function_14743(param1_00,0x166238,6);
    if (iVar2 == 0) {
      return 7;
    }
  }
  uVar1 = 0;
  iVar3 = unnamed_function_14743(param1_00,0x14465b,iVar3);
  if (iVar3 == 0) {
    uVar1 = 9;
  }
  return uVar1;
}



/* F2044   WASM index 2044  Address 0x8022fde6 */

void unnamed_function_2044(int *param1)

{
  undefined4 uVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  char cVar8;
  uint uVar9;
  undefined8 uStack_20;
  undefined8 uStack_18;
  int *piStack_10;
  uint uStack_c;
  int iStack_8;
  int iStack_4;
  
  *(char *)((int)param1 + 0x3b) = '\0';
  ((char *)((int)param1 + 0x39))[0] = '\0';
  ((char *)((int)param1 + 0x39))[1] = '\0';
  uVar9 = (uint)*(char *)((int)param1 + 0xb);
  piVar2 = (int *)*param1;
  if (-1 < (int)uVar9) {
    piVar2 = param1;
  }
  uVar3 = param1[1];
  if (-1 < (int)uVar9) {
    uVar3 = uVar9;
  }
  if (4 < uVar3) {
    piVar5 = piVar2;
    do {
      for (; piVar4 = piVar5 + 1, (char)*piVar4 == '<'; piVar5 = (int *)((int)piVar5 + -1)) {
        if ((((*(char *)((int)piVar5 + 3) == 'r') && (*(char *)((int)piVar5 + 2) == 't')) &&
            (*(char *)((int)piVar5 + 1) == 'P')) && ((char)*piVar5 == 'P')) {
          if ((piVar5 != (int *)((int)piVar2 + 5)) && (piVar5 == piVar2)) {
            *(char *)(param1 + 0xe) = '\0';
            goto code_r0x8022ffcd;
          }
          goto code_r0x8022fecd;
        }
        if (piVar4 == piVar2 + 1) goto code_r0x8022fecd;
      }
      piVar5 = (int *)((int)piVar5 + -1);
    } while (piVar4 != piVar2 + 1);
code_r0x8022fecd:
    if ((uVar3 == 6) && (*piVar2 == 0x69727473 && (short)piVar2[1] == 0x676e)) {
      *(char *)(param1 + 0xe) = '\x01';
      goto code_r0x8022ffcd;
    }
  }
  if (param1[8] == 0) {
    if (param1[0xc] == 0) {
      *(char *)(param1 + 0xe) = '\x03';
      uStack_20 = CONCAT44(uVar3,piVar2);
      piStack_10 = piVar2;
      uStack_c = uVar3;
      uVar1 = unnamed_function_2043(&uStack_20);
      *(char *)((int)param1 + 0x39) = (char)uVar1;
    }
    else {
      *(char *)(param1 + 0xe) = '\x04';
    }
  }
  else {
    *(char *)(param1 + 0xe) = '\x02';
    if (1 < (uint)param1[0xc]) {
      iVar7 = param1[0xb];
      iVar6 = (int)*(char *)(iVar7 + 0x47);
      iStack_4 = *(int *)(iVar7 + 0x40);
      if (-1 < iVar6) {
        iStack_4 = iVar6;
      }
      iStack_8 = *(int *)(iVar7 + 0x3c);
      if (-1 < iVar6) {
        iStack_8 = iVar7 + 0x3c;
      }
      uStack_18 = CONCAT44(iStack_4,iStack_8);
      iVar6 = unnamed_function_2043(&uStack_18);
      if ((iVar6 != 0) && (*(int *)(iVar7 + 0x6c) == 0)) {
        *(char *)((int)param1 + 0x3a) = (char)iVar6;
      }
      if ((*(byte *)(iVar7 + 0x29) & 0x40) == 0) {
        cVar8 = (char)((*(byte *)(iVar7 + 0x65) & 0x40) >> 6);
      }
      else {
        cVar8 = '\x01';
      }
      *(char *)((int)param1 + 0x3b) = cVar8;
    }
  }
code_r0x8022ffcd:
  if (param1[0xc] != 0) {
    iVar6 = param1[0xc] * 0x3c;
    iVar7 = param1[0xb];
    do {
      unnamed_function_2044((int *)iVar7);
      iVar7 = iVar7 + 0x3c;
      iVar6 = iVar6 + -0x3c;
    } while (iVar6 != 0);
  }
  return;
}



/* F2045   WASM index 2045  Address 0x80230007 */

undefined4 unnamed_function_2045(char *param1,undefined8 *param2,int param3)

{
  uint param2_00;
  char *pcVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined8 *puVar7;
  int *param1_00;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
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
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined1 auStack_24 [11];
  undefined1 uStack_19;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  uVar2 = 0;
  iVar4 = 0;
  if ((param3 < 0x41) && (*param1 == '\x05')) {
    uStack_14 = 4;
    uStack_18 = 0x142bfb;
    uStack_68 = 0x400142bfb;
    pcVar1 = (char *)unnamed_function_7014(param1,&uStack_68);
    uStack_19 = 0;
    auStack_24[0] = 0;
    puVar7 = *(undefined8 **)(pcVar1 + 0x10);
    if (*pcVar1 != '\x03') {
      puVar7 = (undefined8 *)auStack_24;
    }
    if (*(char *)((int)puVar7 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_10,*(undefined4 *)puVar7,*(undefined4 *)((int)puVar7 + 4));
    }
    else {
      uStack_8 = *(undefined4 *)(puVar7 + 1);
      uStack_10 = *puVar7;
    }
    if (*(char *)((int)param2 + 0xb) < '\0') {
      unnamed_function_14769(*(undefined4 *)param2);
    }
    *(undefined4 *)(param2 + 1) = uStack_8;
    *param2 = uStack_10;
    uStack_28 = 4;
    uStack_2c = 0x1439bf;
    uStack_70 = 0x4001439bf;
    pcVar1 = (char *)unnamed_function_7014(param1,&uStack_70);
    uStack_19 = 0;
    auStack_24[0] = 0;
    puVar7 = *(undefined8 **)(pcVar1 + 0x10);
    if (*pcVar1 != '\x03') {
      puVar7 = (undefined8 *)auStack_24;
    }
    if (*(char *)((int)puVar7 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_10,*(undefined4 *)puVar7,*(undefined4 *)((int)puVar7 + 4));
    }
    else {
      uStack_8 = *(undefined4 *)(puVar7 + 1);
      uStack_10 = *puVar7;
    }
    if (*(char *)((int)param2 + 0x17) < '\0') {
      unnamed_function_14769(*(undefined4 *)((int)param2 + 0xc));
    }
    *(undefined4 *)((int)param2 + 0x14) = uStack_8;
    *(undefined8 *)((int)param2 + 0xc) = uStack_10;
    uStack_30 = 4;
    uStack_34 = 0x140d53;
    uStack_78 = 0x400140d53;
    pcVar1 = (char *)unnamed_function_7014(param1,&uStack_78);
    uVar2 = (undefined4)(longlong)*(double *)(pcVar1 + 8);
    if (1 < (byte)(*pcVar1 - 1U)) {
      uVar2 = 0;
    }
    *(undefined4 *)(param2 + 3) = uVar2;
    uStack_38 = 5;
    uStack_3c = 0x12f51d;
    uStack_80 = 0x50012f51d;
    pcVar1 = (char *)unnamed_function_7014(param1,&uStack_80);
    uVar2 = (undefined4)(longlong)*(double *)(pcVar1 + 8);
    if (1 < (byte)(*pcVar1 - 1U)) {
      uVar2 = 0;
    }
    *(undefined4 *)((int)param2 + 0x1c) = uVar2;
    uStack_40 = 7;
    uStack_44 = 0x12eea6;
    uStack_88 = 0x70012eea6;
    pcVar1 = (char *)unnamed_function_7014(param1,&uStack_88);
    uVar2 = (undefined4)(longlong)*(double *)(pcVar1 + 8);
    if (1 < (byte)(*pcVar1 - 1U)) {
      uVar2 = 0;
    }
    *(undefined4 *)(param2 + 4) = uVar2;
    uStack_48 = 7;
    uStack_4c = 0x139fda;
    uStack_90 = 0x700139fda;
    pcVar1 = (char *)unnamed_function_7014(param1,&uStack_90);
    uVar2 = (undefined4)(longlong)*(double *)(pcVar1 + 8);
    if (1 < (byte)(*pcVar1 - 1U)) {
      uVar2 = 0;
    }
    *(undefined4 *)((int)param2 + 0x24) = uVar2;
    uStack_50 = 8;
    uStack_54 = 0x140297;
    uStack_98 = 0x800140297;
    pcVar1 = (char *)unnamed_function_7014(param1,&uStack_98);
    uVar2 = (undefined4)(longlong)*(double *)(pcVar1 + 8);
    if (1 < (byte)(*pcVar1 - 1U)) {
      uVar2 = 0;
    }
    *(undefined4 *)(param2 + 5) = uVar2;
    param1_00 = (int *)((int)param2 + 0x2c);
    iVar8 = *(int *)((int)param2 + 0x2c);
    iVar5 = iVar8;
    if (*(int *)(param2 + 6) != 0) {
      iVar9 = *(int *)(param2 + 6) * 0x3c;
      do {
        iVar10 = iVar5 + iVar9;
        uStack_10 = CONCAT44(uStack_10._4_4_,iVar10 + -0x10);
        unnamed_function_2046(&uStack_10);
        if (*(char *)(iVar10 + -0x25) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar10 + -0x30));
        }
        if (*(char *)(iVar10 + -0x31) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar10 + -0x3c));
        }
        iVar5 = iVar5 + -0x3c;
        iVar4 = iVar4 + 0x3c;
      } while (iVar9 != iVar4);
      iVar5 = *param1_00;
    }
    *(int *)(param2 + 6) = (iVar8 - iVar5) / 0x3c;
    uStack_58 = 8;
    uStack_5c = 0x13a7a7;
    uStack_a0 = 0x80013a7a7;
    uVar2 = unnamed_function_7014(param1,&uStack_a0);
    uVar3 = unnamed_function_7011(uVar2);
    unnamed_function_2047(param1_00,uVar3);
    iVar4 = unnamed_function_7011(uVar2);
    if (iVar4 != 0) {
      iVar4 = -0x3c;
      param2_00 = 0;
      do {
        uVar3 = unnamed_function_7012(uVar2,param2_00);
        iVar4 = iVar4 + 0x3c;
        iVar5 = unnamed_function_2045((char *)uVar3,(undefined8 *)(iVar4 + *param1_00),param3 + 1);
        if (iVar5 == 0) {
          return 0;
        }
        uVar6 = unnamed_function_7011(uVar2);
        param2_00 = param2_00 + 1;
      } while (param2_00 < uVar6);
    }
    uVar2 = 1;
    if (param3 == 0) {
      unnamed_function_2044(param2);
    }
  }
  return uVar2;
}



/* F2046   WASM index 2046  Address 0x8023041b */

void unnamed_function_2046(undefined4 *param1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iStack_4;
  
  piVar2 = (int *)*param1;
  iVar3 = *piVar2;
  if (iVar3 != 0) {
    iVar5 = iVar3;
    iVar1 = iVar3;
    if (piVar2[1] != 0) {
      iVar4 = piVar2[1] * 0x3c;
      iVar1 = 0;
      do {
        iVar6 = iVar5 + iVar4;
        iStack_4 = iVar6 + -0x10;
        unnamed_function_2046(&iStack_4);
        if (*(char *)(iVar6 + -0x25) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar6 + -0x30));
        }
        if (*(char *)(iVar6 + -0x31) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar6 + -0x3c));
        }
        iVar5 = iVar5 + -0x3c;
        iVar1 = iVar1 + 0x3c;
      } while (iVar4 != iVar1);
      iVar5 = *piVar2;
      iVar1 = *(int *)*param1;
    }
    piVar2[1] = (iVar3 - iVar5) / 0x3c;
    unnamed_function_14769(iVar1);
  }
  return;
}



/* F2047   WASM index 2047  Address 0x802304ff */

/* WARNING: Removing unreachable block (ram,0x8023086c) */
/* WARNING: Removing unreachable block (ram,0x80230875) */
/* WARNING: Removing unreachable block (ram,0x80230899) */
/* WARNING: Removing unreachable block (ram,0x80230897) */
/* WARNING: Removing unreachable block (ram,0x802308ae) */
/* WARNING: Removing unreachable block (ram,0x802308bb) */
/* WARNING: Removing unreachable block (ram,0x802308b9) */
/* WARNING: Removing unreachable block (ram,0x802308d0) */
/* WARNING: Removing unreachable block (ram,0x802308e4) */
/* WARNING: Removing unreachable block (ram,0x802308e1) */

void unnamed_function_2047(int *param1,uint param2)

{
  undefined8 *puVar1;
  uint uVar2;
  uint uVar3;
  undefined1 (*pauVar4) [16];
  undefined1 (*pauVar5) [16];
  uint uVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined4 uVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  int iVar12;
  int iVar13;
  undefined8 uVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  int iStack_14;
  undefined8 *puStack_10;
  undefined1 (*pauStack_c) [16];
  int iStack_8;
  uint uStack_4;
  
  uVar2 = param1[1];
  if (uVar2 < param2) {
    uVar3 = param1[2];
    if (uVar3 < param2) {
      if (0x4444444 < param2) {
        unnamed_function_201();
        do {
          halt_trap();
        } while( true );
      }
      uVar15 = uVar3 << 1;
      if (uVar3 << 1 <= param2) {
        uVar15 = param2;
      }
      uVar6 = 0x4444444;
      if (uVar3 < 0x2222222) {
        uVar6 = uVar15;
      }
      if (0x4444444 < uVar6) {
        unnamed_function_197();
        do {
          halt_trap();
        } while( true );
      }
      puVar1 = (undefined8 *)export::_Znwm(uVar6 * 0x3c);
      pauStack_c = (undefined1 (*) [16])((int)puVar1 + uVar2 * 0x3c);
      iStack_8 = param2 - uVar2;
      pauVar4 = pauStack_c;
      do {
        *(undefined8 *)pauVar4[3] = 0;
        pauVar4[2] = ZEXT816(0);
        pauVar4[1] = ZEXT816(0);
        *pauVar4 = ZEXT816(0);
        *(undefined4 *)(pauVar4[3] + 8) = 4;
        pauVar4 = (undefined1 (*) [16])(pauVar4[3] + 0xc);
      } while (pauVar4 != (undefined1 (*) [16])((int)pauStack_c + iStack_8 * 0x3c));
      puVar7 = (undefined8 *)*param1;
      puVar8 = (undefined8 *)((int)puVar7 + uVar2 * 0x3c);
      puVar11 = puVar7;
      puVar10 = puVar1;
      uStack_4 = uVar6;
      if (puVar8 != puVar7) {
        do {
          *(undefined4 *)(puVar10 + 1) = *(undefined4 *)(puVar11 + 1);
          *puVar10 = *puVar11;
          *puVar11 = 0;
          *(undefined4 *)(puVar11 + 1) = 0;
          *(undefined4 *)((int)puVar10 + 0x14) = *(undefined4 *)((int)puVar11 + 0x14);
          *(undefined8 *)((int)puVar10 + 0xc) = *(undefined8 *)((int)puVar11 + 0xc);
          *(undefined8 *)((int)puVar11 + 0xc) = 0;
          *(undefined4 *)((int)puVar11 + 0x14) = 0;
          *(undefined4 *)(puVar10 + 5) = *(undefined4 *)(puVar11 + 5);
          *(undefined1 (*) [16])(puVar10 + 3) = *(undefined1 (*) [16])(puVar11 + 3);
          uVar14 = *(undefined8 *)((int)puVar11 + 0x2c);
          *(undefined8 *)((int)puVar11 + 0x2c) = 0;
          *(undefined8 *)((int)puVar10 + 0x2c) = uVar14;
          uVar9 = *(undefined4 *)((int)puVar11 + 0x34);
          *(undefined4 *)((int)puVar11 + 0x34) = 0;
          *(undefined4 *)((int)puVar10 + 0x34) = uVar9;
          *(undefined4 *)(puVar10 + 7) = *(undefined4 *)(puVar11 + 7);
          puVar10 = (undefined8 *)((int)puVar10 + 0x3c);
          puVar11 = (undefined8 *)((int)puVar11 + 0x3c);
          puStack_10 = puVar1;
        } while (puVar11 != puVar8);
        do {
          iStack_14 = (int)puVar7 + 0x2c;
          unnamed_function_2046(&iStack_14);
          if (*(char *)((int)puVar7 + 0x17) < '\0') {
            unnamed_function_14769(*(undefined4 *)((int)puVar7 + 0xc));
          }
          if (*(char *)((int)puVar7 + 0xb) < '\0') {
            unnamed_function_14769(*(undefined4 *)puVar7);
          }
          puVar7 = (undefined8 *)((int)puVar7 + 0x3c);
        } while (puVar7 != puVar8);
      }
      puStack_10 = (undefined8 *)*param1;
      *param1 = (int)puVar1;
      iVar16 = param1[2];
      param1[2] = uStack_4;
      param1[1] = ((int)pauStack_c + (iStack_8 * 0x3c - (int)puVar1)) / 0x3c;
      iStack_8 = 0;
      if (puStack_10 != (undefined8 *)0x0) {
        pauStack_c = (undefined1 (*) [16])puStack_10;
        uStack_4 = iVar16;
        unnamed_function_14769(puStack_10);
      }
    }
    else {
      pauVar4 = (undefined1 (*) [16])(*param1 + uVar2 * 0x3c);
      pauVar5 = (undefined1 (*) [16])((int)pauVar4 + (param2 - uVar2) * 0x3c);
      do {
        *(undefined8 *)pauVar4[3] = 0;
        pauVar4[2] = ZEXT816(0);
        pauVar4[1] = ZEXT816(0);
        *pauVar4 = ZEXT816(0);
        *(undefined4 *)(pauVar4[3] + 8) = 4;
        pauVar4 = (undefined1 (*) [16])(pauVar4[3] + 0xc);
      } while (pauVar4 != pauVar5);
      param1[1] = ((int)pauVar5 - *param1) / 0x3c;
    }
  }
  else if (param2 < uVar2) {
    iVar12 = *param1;
    iVar16 = param2 * 0x3c;
    iVar13 = iVar12 + iVar16;
    do {
      iVar17 = uVar2 * 0x3c + iVar12;
      puStack_10 = (undefined8 *)(iVar17 + -0x10);
      unnamed_function_2046(&puStack_10);
      if (*(char *)(iVar17 + -0x25) < '\0') {
        unnamed_function_14769(*(undefined4 *)(iVar17 + -0x30));
      }
      if (*(char *)(iVar17 + -0x31) < '\0') {
        unnamed_function_14769(*(undefined4 *)(iVar17 + -0x3c));
      }
      iVar12 = iVar12 + -0x3c;
      iVar16 = iVar16 + 0x3c;
    } while (uVar2 * 0x3c != iVar16);
    param1[1] = (iVar13 - *param1) / 0x3c;
  }
  return;
}



/* F2048   WASM index 2048  Address 0x802309c5 */

undefined4 unnamed_function_2048(void)

{
  if (cRam001e22a0 == '\0') {
    uRam001e2290 = 0;
    uRam001e2284 = 0;
    cRam001e22a0 = '\x01';
    uRam001e2298 = 0;
    uRam001e2280 = 0;
  }
  return 0x1e2280;
}



/* F2049   WASM index 2049  Address 0x80230a0b */

undefined4 unnamed_function_2049(char *param1)

{
  char cVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  cVar1 = *param1;
  if (cVar1 != '\0') {
    if (cVar1 == '\x01') {
      if (*(double *)(param1 + 0x10) != 0.0) {
        return 1;
      }
    }
    else {
      if (cVar1 == '\x02') {
        return (uint)(*(int *)(param1 + 8) != 0);
      }
      uVar2 = 1;
    }
  }
  return uVar2;
}



/* F2050   WASM index 2050  Address 0x80230a52 */

undefined4 unnamed_function_2050(char *param1,undefined8 *param2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int param3;
  undefined8 uVar5;
  int *param2_00;
  int iVar6;
  
  if ((*param1 == '\x04') && (*(int *)(param1 + 0x18) != 0)) {
    iVar3 = *(int *)(param1 + 8);
    if (iVar3 != 0) {
      iVar1 = iVar3 * -0x20;
      piVar4 = (int *)(*(int *)(*(int *)(param1 + 0x18) + 0x2c) + iVar3 * 0x3c + -0x30);
      uVar5 = *param2;
      param3 = (int)((ulonglong)uVar5 >> 0x20);
      do {
        iVar1 = iVar1 + 0x20;
        iVar6 = (int)*(char *)((int)piVar4 + 0xb);
        iVar2 = piVar4[1];
        if (-1 < iVar6) {
          iVar2 = iVar6;
        }
        if (param3 == iVar2) {
          param2_00 = (int *)*piVar4;
          if (-1 < iVar6) {
            param2_00 = piVar4;
          }
          iVar2 = unnamed_function_14743((int)uVar5,param2_00,param3);
          if (iVar2 == 0) {
            return *(int *)(param1 + 0x10) - iVar1;
          }
        }
        piVar4 = piVar4 + -0xf;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
    if (cRam001e22a0 == '\0') {
      uRam001e2290 = 0;
      uRam001e2284 = 0;
      cRam001e22a0 = '\x01';
      uRam001e2298 = 0;
      uRam001e2280 = 0;
    }
  }
  else if (cRam001e22a0 == '\0') {
    uRam001e2290 = 0;
    uRam001e2284 = 0;
    cRam001e22a0 = 1;
    uRam001e2298 = 0;
    uRam001e2280 = 0;
    return 0x1e2280;
  }
  return 0x1e2280;
}



/* F2051   WASM index 2051  Address 0x80230b86 */

int unnamed_function_2051(char *param1,uint param2)

{
  int iVar1;
  
  if ((*param1 == '\x05') && (param2 < *(uint *)(param1 + 8))) {
    iVar1 = *(int *)(param1 + 0x10) + param2 * 0x20;
  }
  else {
    if (cRam001e22a0 == '\0') {
      uRam001e2290 = 0;
      uRam001e2284 = 0;
      cRam001e22a0 = 1;
      uRam001e2298 = 0;
      uRam001e2280 = 0;
      return 0x1e2280;
    }
    iVar1 = 0x1e2280;
  }
  return iVar1;
}



/* F2052   WASM index 2052  Address 0x80230bf8 */

char * unnamed_function_2052(char *param1)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  
  cVar1 = *param1;
  if (cVar1 == '\x04') {
    if (*(int *)(param1 + 0x18) == 0) {
      pcVar2 = (char *)0x1e2280;
      if (cRam001e22a0 == '\0') {
        uRam001e2290 = 0;
        uRam001e2284 = 0;
        cRam001e22a0 = '\x01';
        uRam001e2298 = 0;
        uRam001e2280 = 0;
      }
    }
    else {
      iVar4 = *(int *)(param1 + 8);
      if (iVar4 != 0) {
        iVar3 = iVar4 * -0x20;
        piVar5 = (int *)(*(int *)(*(int *)(param1 + 0x18) + 0x2c) + iVar4 * 0x3c + -0x30);
        do {
          iVar3 = iVar3 + 0x20;
          iVar8 = (int)*(char *)((int)piVar5 + 0xb);
          iVar6 = piVar5[1];
          if (-1 < iVar8) {
            iVar6 = iVar8;
          }
          if (iVar6 == 5) {
            piVar7 = (int *)*piVar5;
            if (-1 < iVar8) {
              piVar7 = piVar5;
            }
            if (*piVar7 == 0x61727241 && (char)piVar7[1] == 'y') {
              pcVar2 = (char *)(*(int *)(param1 + 0x10) - iVar3);
              goto code_r0x80230d3b;
            }
          }
          piVar5 = piVar5 + -0xf;
          iVar4 = iVar4 + -1;
        } while (iVar4 != 0);
      }
      pcVar2 = (char *)0x1e2280;
      if (cRam001e22a0 == '\0') {
        uRam001e2290 = 0;
        uRam001e2284 = 0;
        cRam001e22a0 = '\x01';
        uRam001e2298 = 0;
        uRam001e2280 = 0;
      }
    }
code_r0x80230d3b:
    if (*pcVar2 != '\0') {
      return pcVar2;
    }
  }
  else {
    if (cVar1 == '\x05') {
      return param1;
    }
    if (cVar1 == '\x06') {
      return param1;
    }
  }
  return param1;
}



/* F2053   WASM index 2053  Address 0x80230d4d */

double unnamed_function_2053(char *param1,uint param2)

{
  char cVar1;
  double dVar2;
  char *pcVar3;
  
  dVar2 = NAN;
  if (param2 < *(uint *)(param1 + 8)) {
    if (*param1 == '\x05') {
      pcVar3 = (char *)(*(int *)(param1 + 0x10) + param2 * 0x20);
      if (*pcVar3 == '\x01') {
        dVar2 = *(double *)(pcVar3 + 0x10);
      }
    }
    else if (*param1 == '\x06') {
      cVar1 = param1[1];
      if (cVar1 == '\x02') {
        return (double)*(byte *)(*(int *)(param1 + 0x10) + param2);
      }
      if (cVar1 != '\x03') {
        if (cVar1 == '\x04') {
          return (double)*(ushort *)(*(int *)(param1 + 0x10) + param2 * 2);
        }
        if (cVar1 == '\x05') {
          return (double)*(int *)(*(int *)(param1 + 0x10) + param2 * 4);
        }
        if (cVar1 == '\x06') {
          return (double)*(uint *)(*(int *)(param1 + 0x10) + param2 * 4);
        }
        if ((cVar1 != '\a') && (cVar1 == '\b')) {
          return (double)*(float *)(*(int *)(param1 + 0x10) + param2 * 4);
        }
      }
    }
  }
  return dVar2;
}



/* F2054   WASM index 2054  Address 0x80230e0a */

int unnamed_function_2054(int *param1,uint param2,int param3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint param1_00;
  undefined4 uStack_18;
  undefined4 *puStack_14;
  undefined4 **ppuStack_10;
  undefined4 *puStack_c;
  int *piStack_8;
  
  uVar1 = 1;
  if (1 < param2) {
    uVar1 = param2;
  }
  uVar2 = param3 - 1;
  uVar3 = param1[3];
  if (uVar3 != 0) {
    uVar4 = param3 - (uVar3 & uVar2) & uVar2;
    uVar5 = uVar4 + uVar1;
    param1_00 = param1[4];
    if (uVar5 <= param1_00) goto code_r0x80230fcf;
  }
  piStack_8 = param1;
  if (0x4000 < param2) {
    uStack_18 = export::_Znwm(param3 + uVar1);
    puStack_14 = (undefined4 *)(*param1 + param1[1] * 4);
    puStack_c = &uStack_18;
    ppuStack_10 = &puStack_14;
    if (param1[1] == param1[2]) {
      unnamed_function_350(&ppuStack_10);
    }
    else {
      *puStack_14 = uStack_18;
      puStack_14 = puStack_14 + 1;
    }
    param1[1] = (int)puStack_14 - *param1 >> 2;
    param1[5] = param1[5] + uVar1;
    return uVar2 + puStack_14[-1] & -param3;
  }
  uVar3 = param1[6];
  if (param1[6] == 0) {
    uVar3 = 0x400;
  }
  do {
    param1_00 = uVar3;
    uVar3 = param1_00 << 1;
  } while (param1_00 < param3 + uVar1);
  uVar4 = 0x10000;
  if (uVar3 < 0x10000) {
    uVar4 = uVar3;
  }
  param1[6] = uVar4;
  uStack_18 = export::_Znwm(param1_00);
  puStack_14 = (undefined4 *)(*param1 + param1[1] * 4);
  puStack_c = &uStack_18;
  ppuStack_10 = &puStack_14;
  if (param1[1] == param1[2]) {
    unnamed_function_350(&ppuStack_10);
  }
  else {
    *puStack_14 = uStack_18;
    puStack_14 = puStack_14 + 1;
  }
  param1[1] = (int)puStack_14 - *param1 >> 2;
  uVar3 = puStack_14[-1];
  uVar4 = param3 - (uVar2 & uVar3) & uVar2;
  uVar5 = uVar4 + uVar1;
code_r0x80230fcf:
  param1[4] = param1_00 - uVar5;
  param1[3] = uVar3 + uVar4 + uVar1;
  param1[5] = param1[5] + uVar1;
  return uVar3 + uVar4;
}



/* F2055   WASM index 2055  Address 0x80231002 */

void unnamed_function_2055
               (undefined4 *param1,undefined4 param2,uint param3,int param4,undefined4 param5,
               int *param6)

{
  undefined4 *puVar1;
  int iVar2;
  uint *puVar3;
  undefined8 *param1_00;
  int *piVar4;
  undefined4 ****param2_00;
  int param3_00;
  uint uStack_30;
  int iStack_2c;
  undefined8 uStack_28;
  undefined1 uStack_20;
  undefined1 uStack_1f;
  undefined4 *puStack_18;
  undefined4 ***pppuStack_14;
  undefined2 uStack_10;
  undefined2 uStack_e;
  undefined4 uStack_c;
  undefined1 uStack_8;
  char cStack_7;
  
  puVar1 = (undefined4 *)export::_Znwm(0x68);
  *puVar1 = 0x17a440;
  *(undefined8 *)(puVar1 + 1) = 0;
  memory_fill(0,0x58,0,puVar1 + 4);
  param1[1] = puVar1;
  *param1 = puVar1 + 4;
  pppuStack_14 = (undefined4 ****)0x0;
  uStack_10 = 0;
  puStack_18 = puVar1 + 0x10;
  uStack_1f = 0;
  uStack_28 = 0;
  uStack_e = 0;
  uStack_c = 0;
  uStack_8 = 0;
  cStack_7 = '\0';
  uStack_30 = param3;
  iStack_2c = param4;
  uStack_20 = (undefined1)param5;
  if ((((param3 != 0) && (puVar3 = (uint *)*param6, puVar3 != (uint *)0x0)) && (*puVar3 <= param3))
     && (param3 + param4 <= *puVar3 + puVar3[1])) {
    iVar2 = param6[1];
    if (iVar2 == 0) {
      puVar1[0x18] = 0;
      puVar1[0x17] = puVar3;
    }
    else {
      *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
      puVar1[0x17] = puVar3;
      piVar4 = (int *)puVar1[0x18];
      puVar1[0x18] = iVar2;
      if ((piVar4 != (int *)0x0) && (iVar2 = piVar4[1], piVar4[1] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
        iVar2 = piVar4[2];
        if ((iVar2 == 0) || (piVar4[2] = iVar2 + -1, iVar2 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
        }
      }
    }
    uStack_8 = 1;
  }
  iVar2 = unnamed_function_2056(&uStack_30,param2,puVar1 + 8);
  *(char *)(puVar1 + 4) = (char)iVar2;
  if (iVar2 == 0) {
    param1_00 = (undefined8 *)(puVar1 + 5);
    iVar2 = (int)uStack_c._3_1_;
    if (*(char *)((int)puVar1 + 0x1f) < '\0') {
      param2_00 = (undefined4 ****)pppuStack_14;
      if (-1 < iVar2) {
        param2_00 = &pppuStack_14;
      }
      param3_00 = CONCAT22(uStack_e,uStack_10);
      if (-1 < iVar2) {
        param3_00 = iVar2;
      }
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                (param1_00,param2_00,param3_00);
    }
    else if (iVar2 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                (param1_00,pppuStack_14,CONCAT22(uStack_e,uStack_10));
    }
    else {
      puVar1[7] = uStack_c;
      *param1_00 = CONCAT26(uStack_e,CONCAT24(uStack_10,pppuStack_14));
    }
  }
  if (cStack_7 == '\0') {
    piVar4 = (int *)puVar1[0x18];
    *(undefined8 *)(puVar1 + 0x17) = 0;
    if ((piVar4 != (int *)0x0) && (iVar2 = piVar4[1], piVar4[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
      iVar2 = piVar4[2];
      if ((iVar2 == 0) || (piVar4[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
  }
  if (uStack_c < 0) {
    unnamed_function_14769(pppuStack_14);
  }
  return;
}



/* F2056   WASM index 2056  Address 0x80231250 */

undefined4 unnamed_function_2056(int *param1,int *param2,undefined2 *param3)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  bool bVar4;
  undefined1 uVar5;
  ushort uVar6;
  undefined8 uVar7;
  undefined1 (*pauVar8) [16];
  uint uVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  int iVar12;
  undefined1 (*pauVar13) [16];
  undefined2 *puVar14;
  undefined2 *puVar15;
  undefined1 *puVar16;
  uint uVar17;
  uint *puVar18;
  uint uVar19;
  uint uVar20;
  int *piVar21;
  longlong lVar22;
  longlong lVar23;
  double dVar24;
  ulonglong uVar25;
  ulonglong uVar26;
  undefined1 unaff_s0o [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined2 uVar29;
  int iVar30;
  undefined8 *puVar31;
  ulonglong uVar32;
  longlong lVar33;
  ulonglong uVar34;
  int iVar35;
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 (*pauVar41) [16];
  undefined8 uStack_30;
  undefined4 uStack_28;
  undefined8 uStack_20;
  undefined4 uStack_18;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  uVar17 = 0;
  cVar1 = (char)param2[0xe];
  auVar36._8_8_ = unaff_s0o._8_8_;
  if (cVar1 == '\0') {
    lVar22 = *(longlong *)(param1 + 2);
    lVar23 = lVar22 + 2;
    uVar32 = (ulonglong)(uint)param1[1];
    if ((longlong)uVar32 < lVar23 || lVar22 < 0) {
      *(undefined1 *)((int)param1 + 0x11) = 1;
      uVar17 = 0;
    }
    else {
      puVar16 = (undefined1 *)(*param1 + (int)lVar22);
      if ((char)param1[4] == '\x01') {
        uVar6 = CONCAT11(puVar16[1],*puVar16);
      }
      else {
        uVar6 = CONCAT11(*puVar16,puVar16[1]);
      }
      uVar17 = (uint)uVar6;
      *(longlong *)(param1 + 2) = lVar23;
      lVar33 = lVar22 + 4;
      lVar22 = lVar23;
      lVar23 = lVar33;
    }
    if ((longlong)uVar32 < lVar23 || lVar22 < 0) {
      *(undefined1 *)((int)param1 + 0x11) = 1;
      dVar24 = 0.0;
    }
    else {
      puVar16 = (undefined1 *)(*param1 + (int)lVar22);
      if ((char)param1[4] == '\x01') {
        uVar6 = CONCAT11(puVar16[1],*puVar16);
      }
      else {
        uVar6 = CONCAT11(*puVar16,puVar16[1]);
      }
      *(longlong *)(param1 + 2) = lVar23;
      dVar24 = (double)uVar6;
      lVar22 = lVar23;
    }
    if ((lVar22 < 0) || ((longlong)uVar32 < lVar22 + 4)) {
      *(undefined1 *)((int)param1 + 0x11) = 1;
    }
    else {
      puVar18 = (uint *)(*param1 + (int)lVar22);
      if ((char)param1[4] == '\x01') {
        uVar19 = *puVar18;
      }
      else {
        uVar19 = *puVar18;
        uVar19 = ((uVar19 ^ (uVar19 >> 0x10 | uVar19 << 0x10)) & 0xff00ff00) >> 8 ^
                 (uVar19 >> 8 | uVar19 << 0x18);
      }
      *(longlong *)(param1 + 2) = lVar22 + 4;
      if (*(char *)((int)param1 + 0x11) != '\x01') {
        *(uint *)(param3 + 2) = uVar17;
        *(undefined1 *)param3 = 3;
        *(double *)(param3 + 8) = dVar24 * 4294967296.0 + (double)uVar19;
        goto code_r0x80232275;
      }
    }
    export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_externalEPKc
              (param1 + 7,0x13007a);
    return 0;
  }
  if (cVar1 == '\x01') {
    lVar22 = *(longlong *)(param1 + 2);
    if (-1 < lVar22) {
      uVar32 = lVar22 + 4;
      uVar34 = (ulonglong)(uint)param1[1];
      if ((longlong)uVar32 <= (longlong)uVar34) {
        puVar18 = (uint *)(*param1 + (int)lVar22);
        if ((char)param1[4] == '\x01') {
          uVar17 = *puVar18;
        }
        else {
          uVar17 = *puVar18;
          uVar17 = ((uVar17 ^ (uVar17 >> 0x10 | uVar17 << 0x10)) & 0xff00ff00) >> 8 ^
                   (uVar17 >> 8 | uVar17 << 0x18);
        }
        *(ulonglong *)(param1 + 2) = uVar32;
        if (*(char *)((int)param1 + 0x11) != '\x01') {
          uVar25 = uVar32;
          if (uVar34 <= uVar32) {
            uVar25 = uVar34;
          }
          uVar32 = uVar32 + (longlong)(int)uVar17;
          if ((longlong)uVar32 < 0) {
            uVar26 = uVar34 + uVar32;
            if ((longlong)uVar26 < 1) {
              uVar26 = 0;
            }
          }
          else {
            uVar26 = uVar32;
            if (uVar34 <= uVar32) {
              uVar26 = uVar34;
            }
          }
          *(ulonglong *)(param1 + 2) = uVar32;
          if (uVar26 <= uVar25) {
            uVar26 = uVar25;
          }
          unnamed_function_2038(&uStack_10,(int)uVar25 + *param1,(int)uVar26 - (int)uVar25);
          iVar35 = uStack_10._4_4_;
          if (-1 < uStack_8._3_1_) {
            iVar35 = (int)uStack_8._3_1_;
          }
          iVar12 = unnamed_function_2054(param1[6],iVar35 + 1,1);
          iVar30 = (int)uStack_8._3_1_;
          iVar35 = uStack_10._4_4_;
          if (-1 < iVar30) {
            iVar35 = iVar30;
          }
          if (iVar35 != 0) {
            puVar31 = (undefined8 *)uStack_10;
            if (-1 < iVar30) {
              puVar31 = &uStack_10;
            }
            memory_copy(0,0,iVar35,puVar31,iVar12);
          }
          iVar35 = uStack_10._4_4_;
          if (-1 < uStack_8._3_1_) {
            iVar35 = (int)uStack_8._3_1_;
          }
          *(undefined1 *)(iVar12 + iVar35) = 0;
          *(int *)(param3 + 8) = iVar12;
          *(undefined1 *)param3 = 2;
          iVar35 = (int)uStack_8._3_1_;
          if (-1 < iVar35) {
            uStack_10._4_4_ = iVar35;
          }
          *(int *)(param3 + 4) = uStack_10._4_4_;
          if ((*(ulonglong *)(param1 + 2) & 3) != 0) {
            *(ulonglong *)(param1 + 2) = (*(ulonglong *)(param1 + 2) | 3) + 1;
          }
          if (iVar35 < 0) {
            unnamed_function_14769((undefined8 *)uStack_10);
          }
          goto code_r0x80232275;
        }
        goto code_r0x80231479;
      }
    }
    *(undefined1 *)((int)param1 + 0x11) = 1;
code_r0x80231479:
    export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_externalEPKc
              (param1 + 7,0x13007a);
    return 0;
  }
  if (cVar1 == '\x02') {
    lVar22 = *(longlong *)(param1 + 2);
    if (-1 < lVar22) {
      auVar37._0_8_ = CONCAT44(0,param1[1]);
      uVar32 = lVar22 + 4;
      if ((longlong)uVar32 <= (longlong)auVar37._0_8_) {
        iVar35 = (int)lVar22;
        if ((char)param1[4] == '\x01') {
          uVar19 = *(uint *)(iVar35 + *param1);
        }
        else {
          uVar19 = *(uint *)(iVar35 + *param1);
          uVar19 = ((uVar19 ^ (uVar19 >> 0x10 | uVar19 << 0x10)) & 0xff00ff00) >> 8 ^
                   (uVar19 >> 8 | uVar19 << 0x18);
        }
        *(ulonglong *)(param1 + 2) = uVar32;
        if (*(char *)((int)param1 + 0x11) == '\x01') goto code_r0x8023162e;
        if ((uint)param2[0xc] < 2) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_externalEPKc
                    (param1 + 7,0x16c696);
          return 0;
        }
        iVar12 = param2[0xb] + 0x3c;
        bVar2 = *(byte *)((int)param2 + 0x3a);
        uVar20 = (uint)bVar2;
        if (uVar20 == 0) {
          if ((int)uVar19 < 0) {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_externalEPKc
                      (param1 + 7,0x13d371);
            return 0;
          }
          uVar20 = unnamed_function_2058(iVar12);
          if (uVar20 == 0) {
            if (0x1000000 < uVar19) {
code_r0x8023199a:
              *(undefined1 *)((int)param1 + 0x11) = 1;
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_externalEPKc
                        (param1 + 7,0x13007a);
              return 0;
            }
          }
          else {
            lVar22 = auVar37._0_8_ - uVar32;
            if (lVar22 < 1) {
              lVar22 = 0;
            }
            if ((ulonglong)((uint)lVar22 / uVar20) + 1 < (ulonglong)uVar19) goto code_r0x8023199a;
          }
          puVar15 = (undefined2 *)unnamed_function_2054(param1[6],uVar19 << 5,8);
          if (uVar19 == 0) {
            *(int *)(param3 + 0xc) = iVar12;
            *(undefined2 **)(param3 + 8) = puVar15;
            *(undefined4 *)(param3 + 4) = 0;
            *(undefined1 *)param3 = 5;
          }
          else {
            if (uVar19 == 1) {
code_r0x80231fb6:
              puVar14 = puVar15 + uVar17 * 0x10;
              *(undefined4 *)(puVar14 + 0xc) = 0;
              *(undefined8 *)(puVar14 + 8) = 0;
              *(undefined8 *)(puVar14 + 2) = 0;
              *puVar14 = 0;
            }
            else {
              puVar14 = puVar15;
              do {
                *puVar14 = 0;
                *(undefined4 *)(puVar14 + 0x1c) = 0;
                *(undefined8 *)(puVar14 + 0x18) = 0;
                *(undefined8 *)(puVar14 + 0x12) = 0;
                puVar14[0x10] = 0;
                *(undefined4 *)(puVar14 + 0xc) = 0;
                *(undefined8 *)(puVar14 + 8) = 0;
                *(undefined8 *)(puVar14 + 2) = 0;
                puVar14 = puVar14 + 0x20;
                uVar17 = uVar17 + 2;
              } while ((uVar19 & 0x7ffffffe) != uVar17);
              if ((uVar19 & 1) != 0) goto code_r0x80231fb6;
            }
            *(int *)(param3 + 0xc) = iVar12;
            *(undefined2 **)(param3 + 8) = puVar15;
            *(uint *)(param3 + 4) = uVar19;
            *(undefined1 *)param3 = 5;
            puVar15 = puVar15 + -0x10;
            do {
              puVar15 = puVar15 + 0x10;
              iVar35 = unnamed_function_2056(param1,(int *)iVar12,puVar15);
              if (iVar35 == 0) {
                return 0;
              }
              uVar19 = uVar19 - 1;
            } while (uVar19 != 0);
          }
        }
        else if ((uVar20 == 1) || (uVar20 != 2)) {
          if ((int)uVar19 < 0) {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_externalEPKc
                      (param1 + 7,0x13d371);
            return 0;
          }
          uVar9 = 2;
          if (uVar20 != 1) {
            if (uVar20 == 2) {
code_r0x80231792:
              uVar9 = 0;
            }
            else if ((uVar20 != 3) && (uVar20 != 4)) {
              if ((uVar20 == 5) || (uVar20 == 6)) {
code_r0x80231784:
                uVar9 = 4;
              }
              else {
                if (uVar20 != 7) {
                  if (uVar20 == 8) goto code_r0x80231784;
                  if (uVar20 != 9) goto code_r0x80231792;
                }
                uVar9 = 8;
              }
            }
            if ((uVar20 < 9) && ((1 << (uVar20 & 0x1f) & 0x170U) != 0)) {
              if (auVar37._0_8_ < uVar32 + uVar19 * uVar9) {
                *(undefined1 *)((int)param1 + 0x11) = 1;
                export::
                _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_externalEPKc
                          (param1 + 7,0x13007a);
                return 0;
              }
              iVar12 = *param1;
              puVar18 = (uint *)(iVar12 + (int)uVar32);
              if (((((char)param1[10] == '\x01') && (uVar19 != 0)) &&
                  ((*(byte *)(param1 + 4) & 1) != 0)) && ((uVar9 - 1 & (uint)puVar18) == 0)) {
                *(ulonglong *)(param1 + 2) = uVar32 + (ulonglong)uVar9 * (ulonglong)uVar19;
                *(uint **)(param3 + 8) = puVar18;
                *(uint *)(param3 + 4) = uVar19;
                *(byte *)((int)param3 + 1) = bVar2;
                *(undefined1 *)param3 = 6;
                *(undefined1 *)((int)param1 + 0x29) = 1;
              }
              else {
                pauVar13 = (undefined1 (*) [16])unnamed_function_2054(param1[6],uVar19 * uVar9,4);
                if (uVar20 == 4) {
                  if (uVar19 != 0) {
                    bVar3 = *(byte *)(param1 + 4);
                    if ((8 < uVar19) &&
                       ((undefined1 (*) [16])(iVar12 + uVar19 * 2 + iVar35 + 4) <= pauVar13 ||
                        *pauVar13 + uVar19 * 2 <= puVar18)) {
                      auVar10._8_8_ = 0x700000006;
                      auVar10._0_8_ = 0x500000004;
                      auVar11._8_8_ = 0x300000002;
                      auVar11._0_8_ = 0x100000000;
                      uVar17 = uVar19 & 7;
                      if (uVar17 == 0) {
                        uVar17 = 8;
                      }
                      uVar17 = uVar19 - uVar17;
                      pauVar8 = pauVar13;
                      uVar20 = uVar17;
                      do {
                        auVar36 = i32x4_shl(1,auVar10);
                        auVar40 = i32x4_shl(1,auVar11);
                        pauVar41 = (undefined1 (*) [16])((int)puVar18 + auVar40._0_4_);
                        uVar5 = (*pauVar41)[1];
                        auVar38[1] = *(undefined1 *)((int)puVar18 + auVar40._4_4_ + 1);
                        auVar38[0] = uVar5;
                        auVar38[2] = *(undefined1 *)((int)puVar18 + auVar40._8_4_ + 1);
                        auVar38[3] = *(undefined1 *)((int)puVar18 + auVar40._12_4_ + 1);
                        auVar38[4] = *(undefined1 *)((int)puVar18 + auVar36._0_4_ + 1);
                        auVar38[5] = *(undefined1 *)((int)puVar18 + auVar36._4_4_ + 1);
                        auVar38[6] = *(undefined1 *)((int)puVar18 + auVar36._8_4_ + 1);
                        auVar38._8_8_ =
                             (undefined8)
                             (CONCAT18(uVar5,CONCAT17(uVar5,CONCAT16(uVar5,CONCAT15(uVar5,CONCAT14(
                                                  uVar5,CONCAT13(uVar5,CONCAT12(uVar5,CONCAT11(uVar5
                                                  ,uVar5)))))))) >> 8);
                        auVar38[7] = *(undefined1 *)((int)puVar18 + auVar36._12_4_ + 1);
                        auVar40 = i16x8_extend_low_i8x16_u(auVar38);
                        auVar36 = i16x8_shl(8,auVar40);
                        auVar37 = *pauVar41;
                        auVar39._8_8_ = 0xff00ff00ff00ff;
                        auVar39._0_8_ = 0xff00ff00ff00ff;
                        auVar38 = i16x8_shl(8,auVar37);
                        auVar36 = auVar36 | auVar37 & auVar39;
                        if ((bVar3 & 1) == 0) {
                          auVar36 = auVar38 | auVar40;
                        }
                        *pauVar8 = auVar36;
                        auVar27._0_4_ = auVar11._0_4_ + 8;
                        auVar27._4_4_ = auVar11._4_4_ + 8;
                        auVar27._8_4_ = auVar11._8_4_ + 8;
                        auVar27._12_4_ = auVar11._12_4_ + 8;
                        pauVar8 = pauVar8 + 1;
                        auVar28._0_4_ = auVar10._0_4_ + 8;
                        auVar28._4_4_ = auVar10._4_4_ + 8;
                        auVar28._8_4_ = auVar10._8_4_ + 8;
                        auVar28._12_4_ = auVar10._12_4_ + 8;
                        uVar20 = uVar20 - 8;
                        auVar10 = auVar28;
                        auVar11 = auVar27;
                      } while (uVar20 != 0);
                    }
                    iVar30 = uVar19 - uVar17;
                    puVar15 = (undefined2 *)(*pauVar13 + uVar17 * 2);
                    puVar16 = (undefined1 *)(uVar17 * 2 + iVar35 + iVar12 + 5);
                    do {
                      if ((bVar3 & 1) == 0) {
                        uVar29 = CONCAT11(puVar16[-1],*puVar16);
                      }
                      else {
                        uVar29 = CONCAT11(*puVar16,puVar16[-1]);
                      }
                      *puVar15 = uVar29;
                      puVar16 = puVar16 + 2;
                      puVar15 = puVar15 + 1;
                      iVar30 = iVar30 + -1;
                    } while (iVar30 != 0);
                  }
                }
                else if (uVar19 != 0) {
                  bVar3 = *(byte *)(param1 + 4);
                  pauVar8 = pauVar13;
                  uVar17 = uVar19;
                  do {
                    if ((bVar3 & 1) == 0) {
                      uVar20 = *puVar18;
                      uVar20 = ((uVar20 ^ (uVar20 >> 0x10 | uVar20 << 0x10)) & 0xff00ff00) >> 8 ^
                               (uVar20 >> 8 | uVar20 << 0x18);
                    }
                    else {
                      uVar20 = *puVar18;
                    }
                    *(uint *)*pauVar8 = uVar20;
                    puVar18 = puVar18 + 1;
                    pauVar8 = (undefined1 (*) [16])(*pauVar8 + 4);
                    uVar17 = uVar17 - 1;
                  } while (uVar17 != 0);
                }
                *(ulonglong *)(param1 + 2) =
                     *(longlong *)(param1 + 2) + (ulonglong)uVar9 * (ulonglong)uVar19;
                *(uint *)(param3 + 4) = uVar19;
                *(byte *)((int)param3 + 1) = bVar2;
                *(undefined1 *)param3 = 6;
                *(undefined1 (**) [16])(param3 + 8) = pauVar13;
              }
              goto code_r0x80232250;
            }
          }
          lVar22 = auVar37._0_8_ - uVar32;
          if (lVar22 < 1) {
            lVar22 = 0;
          }
          if (lVar22 + 1U < (ulonglong)uVar19) {
            *(undefined1 *)((int)param1 + 0x11) = 1;
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_externalEPKc
                      (param1 + 7,0x13007a);
            return 0;
          }
          puVar14 = (undefined2 *)unnamed_function_2054(param1[6],uVar19 << 5,8);
          puVar15 = puVar14;
          for (uVar17 = uVar19; uVar17 != 0; uVar17 = uVar17 - 1) {
            *puVar15 = 0;
            *(undefined4 *)(puVar15 + 0xc) = 0;
            *(undefined8 *)(puVar15 + 8) = 0;
            *(undefined8 *)(puVar15 + 2) = 0;
            iVar35 = unnamed_function_2057(param1,uVar20,puVar15);
            if (iVar35 == 0) {
              return 0;
            }
            puVar15 = puVar15 + 0x10;
          }
          *(int *)(param3 + 0xc) = iVar12;
          *(undefined2 **)(param3 + 8) = puVar14;
          *(uint *)(param3 + 4) = uVar19;
          *(undefined1 *)param3 = 5;
        }
        else {
          uVar34 = uVar32;
          if (auVar37._0_8_ <= uVar32) {
            uVar34 = auVar37._0_8_;
          }
          auVar36._0_8_ = uVar32 + (longlong)(int)uVar19;
          if ((longlong)auVar36._0_8_ < 0) {
            lVar22 = auVar36._0_8_ + auVar37._0_8_;
            if (lVar22 < 1) {
              lVar22 = 0;
            }
            auVar36._0_8_ = lVar22;
          }
          else if (auVar37._0_8_ <= auVar36._0_8_) {
            auVar37._8_8_ = auVar36._8_8_;
            auVar36 = auVar37;
          }
          uVar32 = auVar36._0_8_;
          if (uVar32 <= uVar34) {
            auVar36._0_8_ = uVar34;
          }
          iVar35 = (int)uVar34;
          if (((char)param1[10] == '\x01') && (uVar34 < uVar32)) {
            *(undefined1 *)((int)param1 + 0x29) = 1;
            iVar12 = auVar36._0_4_ - iVar35;
            iVar30 = *param1 + iVar35;
          }
          else {
            iVar12 = auVar36._0_4_ - iVar35;
            iVar30 = unnamed_function_2054(param1[6],iVar12,4);
            if ((uVar34 < uVar32) && (iVar12 != 0)) {
              memory_copy(0,0,iVar12,*param1 + iVar35,iVar30);
            }
          }
          *(longlong *)(param1 + 2) = *(longlong *)(param1 + 2) + (longlong)(int)uVar19;
          *(int *)(param3 + 4) = iVar12;
          *param3 = 0x206;
          *(int *)(param3 + 8) = iVar30;
        }
code_r0x80232250:
        if ((*(char *)((int)param2 + 0x3b) == '\x01') && ((*(ulonglong *)(param1 + 2) & 3) != 0)) {
          *(ulonglong *)(param1 + 2) = (*(ulonglong *)(param1 + 2) | 3) + 1;
        }
        goto code_r0x80232275;
      }
    }
    *(undefined1 *)((int)param1 + 0x11) = 1;
code_r0x8023162e:
    export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_externalEPKc
              (param1 + 7,0x13007a);
    return 0;
  }
  if (cVar1 == '\x03') {
    if (*(byte *)((int)param2 + 0x39) == 0) {
      iVar12 = (int)*(char *)((int)param2 + 0xb);
      iVar35 = param2[1];
      if (-1 < iVar12) {
        iVar35 = iVar12;
      }
      uVar17 = iVar35 + 0x13;
      if (uVar17 < 0x7fffffef) {
        piVar21 = (int *)*param2;
        if (uVar17 < 0xb) {
          uStack_28 = CONCAT13((char)uVar17,(undefined3)uStack_28);
          pauVar13 = (undefined1 (*) [16])&uStack_30;
        }
        else {
          uStack_30._0_4_ = (undefined1 (*) [16])export::_Znwm((uVar17 & 0x7ffffff0) + 0x10);
          uStack_28 = (uVar17 & 0x7ffffff0) + 0x80000010;
          uStack_30._4_4_ = uVar17;
          pauVar13 = (undefined1 (*) [16])uStack_30;
        }
        *(undefined4 *)(*pauVar13 + 0xf) = uRam0016d54a;
        auVar40[0xf] = (undefined1)uRam0016d54a;
        auVar40._0_15_ = auRam0016d53b;
        *pauVar13 = auVar40;
        if (iVar35 != 0) {
          if (-1 < iVar12) {
            piVar21 = param2;
          }
          memory_copy(0,0,iVar35,piVar21,pauVar13[1] + 3);
        }
        (pauVar13[1] + 3)[iVar35] = 0;
        iVar35 = (uStack_28 & 0x7fffffff) - 1;
        iVar12 = (int)uStack_28._3_1_;
        if (-1 < iVar12) {
          iVar35 = 10;
        }
        iVar30 = uStack_30._4_4_;
        if (-1 < iVar12) {
          iVar30 = iVar12;
        }
        if ((uint)(iVar35 - iVar30) < 3) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                    ((undefined1 (*) [16])&uStack_30,iVar35,(iVar30 - iVar35) + 3,iVar30,iVar30,0,3,
                     0x16d533);
        }
        else {
          pauVar13 = (undefined1 (*) [16])uStack_30;
          if (-1 < iVar12) {
            pauVar13 = (undefined1 (*) [16])&uStack_30;
          }
          *(undefined1 *)((int)(*pauVar13 + iVar30) + 2) = uRam0016d535;
          *(undefined2 *)(*pauVar13 + iVar30) = uRam0016d533;
          iVar30 = iVar30 + 3;
          if ((int)uStack_28 < 0) {
            uStack_30._4_4_ = iVar30;
          }
          else {
            uStack_28 = CONCAT13((char)iVar30,(undefined3)uStack_28) & 0x7fffffff;
          }
          (*pauVar13)[iVar30] = 0;
        }
        uVar17 = uStack_28;
        uVar7 = uStack_30;
        uStack_18 = uStack_28;
        uStack_20 = uStack_30;
        uStack_30 = 0;
        uStack_28 = 0;
        uVar19 = (uint)*(char *)((int)param2 + 0x17);
        piVar21 = (int *)param2[3];
        if (-1 < (int)uVar19) {
          piVar21 = param2 + 3;
        }
        uVar20 = param2[4];
        if (-1 < (int)uVar19) {
          uVar20 = uVar19;
        }
        iVar35 = (uVar17 & 0x7fffffff) - 1;
        uStack_18._3_1_ = (char)(uVar17 >> 0x18);
        iVar12 = (int)uStack_18._3_1_;
        if (-1 < iVar12) {
          iVar35 = 10;
        }
        uStack_20._4_4_ = SUB84(uVar7,4);
        iVar30 = uStack_20._4_4_;
        if (-1 < iVar12) {
          iVar30 = iVar12;
        }
        uStack_20 = uVar7;
        uStack_18 = uVar17;
        if ((uint)(iVar35 - iVar30) < uVar20) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                    (&uStack_20,iVar35,(uVar20 + iVar30) - iVar35,iVar30,iVar30,0,uVar20,piVar21);
        }
        else if (uVar20 != 0) {
          uStack_20._0_4_ = (undefined8 *)uVar7;
          puVar31 = (undefined8 *)uStack_20;
          if (-1 < iVar12) {
            puVar31 = &uStack_20;
          }
          if (uVar20 != 0) {
            memory_copy(0,0,uVar20,piVar21,iVar30 + (int)puVar31);
          }
          iVar30 = uVar20 + iVar30;
          if ((int)uVar17 < 0) {
            uStack_20._4_4_ = iVar30;
          }
          else {
            uStack_18._0_3_ = (undefined3)uVar17;
            uStack_18 = CONCAT13((char)iVar30,(undefined3)uStack_18) & 0x7fffffff;
          }
          *(undefined1 *)(iVar30 + (int)puVar31) = 0;
        }
        uVar17 = uStack_18;
        uVar7 = uStack_20;
        uStack_8 = uStack_18;
        uStack_10 = uStack_20;
        uStack_20 = 0;
        uStack_18 = 0;
        iVar35 = (uVar17 & 0x7fffffff) - 1;
        uStack_8._3_1_ = (char)(uVar17 >> 0x18);
        bVar4 = -1 < uStack_8._3_1_;
        if (bVar4) {
          iVar35 = 10;
        }
        uStack_10._4_4_ = SUB84(uVar7,4);
        iVar12 = uStack_10._4_4_;
        if (bVar4) {
          iVar12 = (int)uStack_8._3_1_;
        }
        uStack_10 = uVar7;
        uStack_8 = uVar17;
        if (iVar35 == iVar12) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                    (&uStack_10,iVar35,1,iVar35,iVar35,0,1,0x16d3cb);
        }
        else {
          uStack_10._0_4_ = (undefined8 *)uVar7;
          puVar31 = (undefined8 *)uStack_10;
          if (bVar4) {
            puVar31 = &uStack_10;
          }
          *(undefined1 *)((int)puVar31 + iVar12) = 0x29;
          iVar12 = iVar12 + 1;
          if ((int)uStack_8 < 0) {
            uStack_10._4_4_ = iVar12;
          }
          else {
            uStack_8 = CONCAT13((char)iVar12,(undefined3)uStack_8) & 0x7fffffff;
          }
          *(undefined1 *)(iVar12 + (int)puVar31) = 0;
        }
        uVar17 = uStack_8;
        iVar12 = uStack_10._4_4_;
        iVar35 = (int)(undefined8 *)uStack_10;
        uStack_10 = 0;
        uStack_8 = 0;
        if (*(char *)((int)param1 + 0x27) < '\0') {
          unnamed_function_14769(param1[7]);
          param1[9] = uVar17;
          param1[8] = iVar12;
          param1[7] = iVar35;
          if ((int)uStack_8 < 0) {
            unnamed_function_14769((undefined8 *)uStack_10);
          }
        }
        else {
          param1[9] = uVar17;
          param1[8] = iVar12;
          param1[7] = iVar35;
        }
        if ((int)uStack_18 < 0) {
          unnamed_function_14769((undefined8 *)uStack_20);
        }
        if ((int)uStack_28 < 0) {
          unnamed_function_14769((undefined1 (*) [16])uStack_30);
        }
        return 0;
      }
      unnamed_function_209();
      do {
        halt_trap();
      } while( true );
    }
    iVar35 = unnamed_function_2057(param1,(uint)*(byte *)((int)param2 + 0x39),param3);
    if (iVar35 == 0) {
      return 0;
    }
    goto code_r0x80232275;
  }
  if (cVar1 != '\x04') goto code_r0x80232275;
  uVar19 = param2[0xc];
  puVar15 = (undefined2 *)unnamed_function_2054(param1[6],uVar19 << 5,8);
  if (uVar19 == 0) {
    *(int **)(param3 + 0xc) = param2;
    *(undefined2 **)(param3 + 8) = puVar15;
    *(undefined4 *)(param3 + 4) = 0;
    *(undefined1 *)param3 = 4;
    goto code_r0x80232275;
  }
  if (uVar19 == 1) {
code_r0x80231e54:
    puVar14 = puVar15 + uVar17 * 0x10;
    *(undefined4 *)(puVar14 + 0xc) = 0;
    *(undefined8 *)(puVar14 + 8) = 0;
    *(undefined8 *)(puVar14 + 2) = 0;
    *puVar14 = 0;
  }
  else {
    puVar14 = puVar15;
    do {
      *puVar14 = 0;
      *(undefined4 *)(puVar14 + 0x1c) = 0;
      *(undefined8 *)(puVar14 + 0x18) = 0;
      *(undefined8 *)(puVar14 + 0x12) = 0;
      puVar14[0x10] = 0;
      *(undefined4 *)(puVar14 + 0xc) = 0;
      *(undefined8 *)(puVar14 + 8) = 0;
      *(undefined8 *)(puVar14 + 2) = 0;
      puVar14 = puVar14 + 0x20;
      uVar17 = uVar17 + 2;
    } while ((uVar19 & 0xfffffffe) != uVar17);
    if ((uVar19 & 1) != 0) goto code_r0x80231e54;
  }
  *(int **)(param3 + 0xc) = param2;
  *(undefined2 **)(param3 + 8) = puVar15;
  *(uint *)(param3 + 4) = uVar19;
  *(undefined1 *)param3 = 4;
  puVar15 = puVar15 + -0x10;
  iVar35 = 0;
  do {
    puVar15 = puVar15 + 0x10;
    iVar12 = unnamed_function_2056(param1,(int *)(param2[0xb] + iVar35),puVar15);
    if (iVar12 == 0) {
      return 0;
    }
    iVar35 = iVar35 + 0x3c;
    uVar19 = uVar19 - 1;
  } while (uVar19 != 0);
code_r0x80232275:
  if ((*(byte *)((int)param2 + 0x29) & 0x40) == 0) {
    return 1;
  }
  if ((*(ulonglong *)(param1 + 2) & 3) == 0) {
    return 1;
  }
  *(ulonglong *)(param1 + 2) = (*(ulonglong *)(param1 + 2) | 3) + 1;
  return 1;
}



/* F2057   WASM index 2057  Address 0x802322ac */

undefined4 unnamed_function_2057(int *param1,int param2,undefined1 *param3)

{
  byte bVar1;
  ushort uVar2;
  short sVar3;
  undefined1 *puVar4;
  uint *puVar5;
  uint uVar6;
  float *pfVar7;
  float fVar8;
  longlong lVar9;
  double dVar10;
  ulonglong uVar11;
  longlong lVar12;
  double dVar13;
  longlong lVar14;
  
  if (param2 == 1) {
    lVar12 = *(longlong *)(param1 + 2);
    *(longlong *)(param1 + 2) = lVar12 + 1;
    if ((-1 < lVar12) && (lVar12 < (longlong)(ulonglong)(uint)param1[1])) {
      bVar1 = *(byte *)(*param1 + (int)lVar12);
      *param3 = 1;
      dVar13 = (double)bVar1;
      dVar10 = dVar13 + -256.0;
      if (-1 < (char)bVar1) {
        dVar10 = dVar13;
      }
      *(double *)(param3 + 0x10) = dVar10;
      return 1;
    }
    *param3 = 0;
    return 1;
  }
  if (param2 != 2) {
    if (param2 == 3) {
      lVar12 = *(longlong *)(param1 + 2);
      if ((lVar12 < 0) || ((longlong)(ulonglong)(uint)param1[1] < lVar12 + 2)) {
        *(undefined1 *)((int)param1 + 0x11) = 1;
        dVar10 = 0.0;
      }
      else {
        puVar4 = (undefined1 *)(*param1 + (int)lVar12);
        if ((char)param1[4] == '\x01') {
          sVar3 = CONCAT11(puVar4[1],*puVar4);
        }
        else {
          sVar3 = CONCAT11(*puVar4,puVar4[1]);
        }
        *(longlong *)(param1 + 2) = lVar12 + 2;
        dVar10 = (double)(int)sVar3;
      }
    }
    else if (param2 == 4) {
      lVar12 = *(longlong *)(param1 + 2);
      if ((lVar12 < 0) || ((longlong)(ulonglong)(uint)param1[1] < lVar12 + 2)) {
        *(undefined1 *)((int)param1 + 0x11) = 1;
        dVar10 = 0.0;
      }
      else {
        puVar4 = (undefined1 *)(*param1 + (int)lVar12);
        if ((char)param1[4] == '\x01') {
          uVar2 = CONCAT11(puVar4[1],*puVar4);
        }
        else {
          uVar2 = CONCAT11(*puVar4,puVar4[1]);
        }
        *(longlong *)(param1 + 2) = lVar12 + 2;
        dVar10 = (double)uVar2;
      }
    }
    else if (param2 == 5) {
      lVar12 = *(longlong *)(param1 + 2);
      if ((lVar12 < 0) || ((longlong)(ulonglong)(uint)param1[1] < lVar12 + 4)) {
        *(undefined1 *)((int)param1 + 0x11) = 1;
        dVar10 = 0.0;
      }
      else {
        puVar5 = (uint *)(*param1 + (int)lVar12);
        if ((char)param1[4] == '\x01') {
          uVar6 = *puVar5;
        }
        else {
          uVar6 = *puVar5;
          uVar6 = ((uVar6 ^ (uVar6 >> 0x10 | uVar6 << 0x10)) & 0xff00ff00) >> 8 ^
                  (uVar6 >> 8 | uVar6 << 0x18);
        }
        *(longlong *)(param1 + 2) = lVar12 + 4;
        dVar10 = (double)(int)uVar6;
      }
    }
    else if (param2 == 6) {
      lVar12 = *(longlong *)(param1 + 2);
      if ((lVar12 < 0) || ((longlong)(ulonglong)(uint)param1[1] < lVar12 + 4)) {
        *(undefined1 *)((int)param1 + 0x11) = 1;
        dVar10 = 0.0;
      }
      else {
        puVar5 = (uint *)(*param1 + (int)lVar12);
        if ((char)param1[4] == '\x01') {
          uVar6 = *puVar5;
        }
        else {
          uVar6 = *puVar5;
          uVar6 = ((uVar6 ^ (uVar6 >> 0x10 | uVar6 << 0x10)) & 0xff00ff00) >> 8 ^
                  (uVar6 >> 8 | uVar6 << 0x18);
        }
        *(longlong *)(param1 + 2) = lVar12 + 4;
        dVar10 = (double)uVar6;
      }
    }
    else if (param2 == 7) {
      lVar12 = *(longlong *)(param1 + 2);
      lVar9 = lVar12 + 4;
      if ((longlong)(ulonglong)(uint)param1[1] < lVar9 || lVar12 < 0) {
        *(undefined1 *)((int)param1 + 0x11) = 1;
        dVar10 = 0.0;
      }
      else {
        puVar5 = (uint *)(*param1 + (int)lVar12);
        if ((char)param1[4] == '\x01') {
          uVar6 = *puVar5;
        }
        else {
          uVar6 = *puVar5;
          uVar6 = ((uVar6 ^ (uVar6 >> 0x10 | uVar6 << 0x10)) & 0xff00ff00) >> 8 ^
                  (uVar6 >> 8 | uVar6 << 0x18);
        }
        *(longlong *)(param1 + 2) = lVar9;
        lVar14 = lVar12 + 8;
        dVar10 = (double)uVar6;
        lVar12 = lVar9;
        lVar9 = lVar14;
      }
      if ((longlong)(ulonglong)(uint)param1[1] < lVar9 || lVar12 < 0) {
        *(undefined1 *)((int)param1 + 0x11) = 1;
        dVar13 = 0.0;
      }
      else {
        puVar5 = (uint *)(*param1 + (int)lVar12);
        if ((char)param1[4] == '\x01') {
          uVar6 = *puVar5;
        }
        else {
          uVar6 = *puVar5;
          uVar6 = ((uVar6 ^ (uVar6 >> 0x10 | uVar6 << 0x10)) & 0xff00ff00) >> 8 ^
                  (uVar6 >> 8 | uVar6 << 0x18);
        }
        *(longlong *)(param1 + 2) = lVar9;
        dVar13 = (double)(int)uVar6;
      }
      dVar10 = dVar13 * 4294967296.0 + dVar10;
    }
    else if (param2 == 8) {
      lVar12 = *(longlong *)(param1 + 2);
      if ((lVar12 < 0) || ((longlong)(ulonglong)(uint)param1[1] < lVar12 + 4)) {
        *(undefined1 *)((int)param1 + 0x11) = 1;
        dVar10 = 0.0;
      }
      else {
        pfVar7 = (float *)(*param1 + (int)lVar12);
        if ((char)param1[4] == '\x01') {
          fVar8 = *pfVar7;
        }
        else {
          fVar8 = *pfVar7;
          fVar8 = (float)((((uint)fVar8 ^ ((uint)fVar8 >> 0x10 | (int)fVar8 << 0x10)) & 0xff00ff00)
                          >> 8 ^ ((uint)fVar8 >> 8 | (int)fVar8 << 0x18));
        }
        *(longlong *)(param1 + 2) = lVar12 + 4;
        dVar10 = (double)fVar8;
      }
    }
    else {
      if (param2 != 9) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_externalEPKc
                  (param1 + 7,0x1460c9);
        return 0;
      }
      lVar12 = *(longlong *)(param1 + 2);
      if ((lVar12 < 0) || ((longlong)(ulonglong)(uint)param1[1] < lVar12 + 8)) {
        *(undefined1 *)((int)param1 + 0x11) = 1;
        dVar10 = 0.0;
      }
      else {
        puVar5 = (uint *)(*param1 + (int)lVar12);
        if ((char)param1[4] == '\x01') {
          uVar11 = (ulonglong)*puVar5;
          uVar6 = puVar5[1];
        }
        else {
          uVar11 = (ulonglong)*(byte *)((int)puVar5 + 3) |
                   (ulonglong)*(byte *)((int)puVar5 + 1) << 0x10 | (ulonglong)(byte)*puVar5 << 0x18
                   | (ulonglong)*(byte *)((int)puVar5 + 2) << 8;
          uVar6 = puVar5[1];
          uVar6 = ((uVar6 ^ (uVar6 >> 0x10 | uVar6 << 0x10)) & 0xff00ff00) >> 8 ^
                  (uVar6 >> 8 | uVar6 << 0x18);
        }
        *(longlong *)(param1 + 2) = lVar12 + 8;
        dVar10 = (double)((ulonglong)uVar6 << 0x20 | uVar11);
        if ((char)param1[4] == '\0') {
          dVar10 = (double)(uVar11 << 0x20 | (ulonglong)uVar6);
        }
      }
    }
    *(double *)(param3 + 0x10) = dVar10;
    if (*(char *)((int)param1 + 0x11) == '\x01') {
      export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_externalEPKc
                (param1 + 7,0x13007a);
      return 0;
    }
    *param3 = 1;
    return 1;
  }
  lVar12 = *(longlong *)(param1 + 2);
  *(longlong *)(param1 + 2) = lVar12 + 1;
  if ((-1 < lVar12) && (lVar12 < (longlong)(ulonglong)(uint)param1[1])) {
    bVar1 = *(byte *)(*param1 + (int)lVar12);
    *param3 = 1;
    *(double *)(param3 + 0x10) = (double)bVar1;
    return 1;
  }
  *param3 = 0;
  return 1;
}



/* F2058   WASM index 2058  Address 0x802327d7 */

uint unnamed_function_2058(int param1)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int param1_00;
  
  uVar2 = 8;
  cVar1 = *(char *)(param1 + 0x38);
  if (cVar1 != '\0') {
    if ((cVar1 == '\x01') || (cVar1 == '\x02')) {
      return 4;
    }
    if (cVar1 == '\x03') {
      uVar2 = *(byte *)(param1 + 0x39) - 1 & 0xff;
      if (8 < uVar2) {
        return 0;
      }
      uVar2 = (uint)*(byte *)(uVar2 + 0x17a454);
    }
    else {
      if (*(int *)(param1 + 0x30) == 0) {
        return 0;
      }
      iVar4 = *(int *)(param1 + 0x30) * 0x3c;
      param1_00 = *(int *)(param1 + 0x2c);
      uVar2 = 0;
      do {
        iVar3 = unnamed_function_2058(param1_00);
        uVar2 = iVar3 + uVar2;
        param1_00 = param1_00 + 0x3c;
        iVar4 = iVar4 + -0x3c;
      } while (iVar4 != 0);
    }
  }
  return uVar2;
}



/* F2059   WASM index 2059  Address 0x8023285f */

void unnamed_function_2059(undefined8 *param1,undefined4 *param2,undefined8 *param3)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  bool bVar3;
  bool bVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined8 uVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined8 uVar13;
  undefined1 auVar14 [16];
  ushort uVar15;
  undefined1 auVar16 [16];
  undefined8 *puVar17;
  byte bVar18;
  longlong *plVar19;
  undefined8 *puVar20;
  undefined1 (*pauVar21) [16];
  byte bVar22;
  ulonglong uVar23;
  double dVar24;
  int *piVar25;
  int *piVar26;
  int *param2_00;
  int *piVar27;
  int *piVar28;
  int *piVar29;
  int *piVar30;
  undefined1 (*pauVar31) [16];
  int iVar32;
  byte *pbVar33;
  uint uVar34;
  undefined4 uVar35;
  undefined4 uVar36;
  undefined4 uVar37;
  undefined1 *puVar38;
  char *pcVar39;
  uint uVar40;
  int iVar41;
  ulonglong uVar42;
  double dVar43;
  ulonglong uVar44;
  ulonglong uVar45;
  ulonglong uVar46;
  ulonglong uVar47;
  ulonglong uVar48;
  ulonglong uVar49;
  int *piVar50;
  uint uVar51;
  uint uVar52;
  undefined1 auVar55 [12];
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  int iVar56;
  int iVar57;
  int iVar58;
  undefined8 *puVar59;
  undefined8 *puVar60;
  undefined8 *param1_00;
  undefined4 *puVar61;
  int iVar62;
  int iVar64;
  undefined1 unaff_s3o [16];
  undefined1 auVar73 [12];
  undefined1 auVar65 [16];
  undefined1 auVar66 [16];
  uint uVar63;
  undefined1 auVar67 [16];
  undefined1 auVar68 [16];
  undefined1 auVar69 [16];
  undefined1 auVar70 [16];
  undefined1 auVar71 [16];
  undefined1 auVar72 [16];
  int aiStack_a4 [3];
  uint uStack_98;
  undefined4 uStack_94;
  int *piStack_90;
  uint uStack_8c;
  uint uStack_88;
  undefined2 uStack_84;
  char cStack_82;
  char cStack_81;
  undefined4 uStack_80;
  uint uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  int *piStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined8 uStack_58;
  undefined4 uStack_50;
  undefined1 (*pauStack_48) [16];
  uint uStack_44;
  ulonglong uStack_40;
  undefined2 uStack_38;
  undefined1 auStack_30 [16];
  uint uStack_1c;
  undefined8 uStack_18;
  int *piStack_10;
  undefined1 (*pauStack_4) [16];
  
  bVar4 = false;
  uVar46 = 0;
  uVar42 = 0;
  piVar25 = (int *)export::_Znwm(100);
  *piVar25 = 0x179f64;
  piVar25[1] = 0;
  piVar25[2] = 0;
  piVar27 = piVar25 + 3;
  memory_fill(0,0x48,0,piVar27);
  piVar50 = piVar25 + 8;
  piVar25[7] = (int)piVar50;
  *(undefined1 *)(piVar25 + 6) = 1;
  *(undefined1 (*) [16])(piVar25 + 0xb) = ZEXT816(0);
  *(undefined1 (*) [16])(piVar25 + 0xf) = ZEXT816(0);
  piVar25[0x13] = 0x3f800000;
  *(undefined1 (*) [16])(piVar25 + 0x15) = ZEXT816(0);
  piVar28 = (int *)*param2;
  piVar29 = (int *)param2[1];
  auVar55 = SUB1612(ZEXT816(0),4);
  if (piVar29 == (int *)0x0) {
    piVar25[4] = 0;
    piVar25[3] = (int)piVar28;
  }
  else {
    piVar29[1] = piVar29[1] + 1;
    piVar25[3] = (int)piVar28;
    piVar30 = (int *)piVar25[4];
    piVar25[4] = (int)piVar29;
    if ((piVar30 != (int *)0x0) && (iVar32 = piVar30[1], piVar30[1] = iVar32 + -1, iVar32 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar30 + 8) * 4))(piVar30);
      iVar32 = piVar30[2];
      if ((iVar32 == 0) || (piVar30[2] = iVar32 + -1, iVar32 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(piVar30);
      }
    }
  }
  if (piVar28 == (int *)0x0) {
    piVar28 = (int *)0x0;
    uStack_1c = 0;
    pauVar31 = (undefined1 (*) [16])0x0;
code_r0x80232cc6:
    auVar73 = unaff_s3o._4_12_;
    auVar53._4_12_ = auVar55;
    auVar53._0_4_ = 4;
    pauVar21 = pauVar31;
    uVar51 = uStack_1c;
    if (uStack_1c < 4) {
      bVar3 = true;
      uVar52 = 0;
    }
    else {
code_r0x80232cdb:
      auVar65._8_8_ = unaff_s3o._8_8_;
      auVar65._0_8_ = 8;
      auVar73 = auVar65._4_12_;
      auVar53._0_8_ =
           (ulonglong)(byte)(*pauVar21)[1] << 0x10 | (ulonglong)(byte)(*pauVar21)[0] << 0x18 |
           (ulonglong)(byte)(*pauVar21)[2] << 8;
      uVar46 = (byte)(*pauVar21)[3] | auVar53._0_8_;
      bVar3 = false;
      uVar52 = 4;
    }
    uVar40 = uStack_1c;
    auVar54._8_8_ = auVar53._8_8_;
    uVar63 = uVar52 + 4;
    if (uVar51 < uVar63) {
      bVar3 = true;
    }
    else {
      pbVar33 = *pauVar21 + uVar52;
      uVar42 = (ulonglong)pbVar33[1] << 0x10 | (ulonglong)*pbVar33 << 0x18 |
               (ulonglong)pbVar33[2] << 8 | (ulonglong)pbVar33[3];
      uVar34 = uVar52 | 8;
      uVar52 = uVar63;
      uVar63 = uVar34;
    }
    if (uVar51 < uVar63) {
      piVar25[5] = 0;
    }
    else {
      uVar52 = *(uint *)(*pauVar21 + uVar52);
      uVar52 = ((uVar52 ^ (uVar52 >> 0x10 | uVar52 << 0x10)) & 0xff00ff00) >> 8 ^
               (uVar52 >> 8 | uVar52 << 0x18);
      piVar25[5] = uVar52;
      if ((uVar63 + 4 <= uVar51) && (!bVar3)) {
        uVar51 = *(uint *)(*pauVar21 + uVar63);
        auVar66._4_12_ = auVar73;
        auVar66._0_4_ = (undefined1 (**) [16])0x8;
        uVar51 = ((uVar51 ^ (uVar51 >> 0x10 | uVar51 << 0x10)) & 0xff00ff00) >> 8 ^
                 (uVar51 >> 8 | uVar51 << 0x18);
        piVar25[0x18] = uVar51;
        if (8 < uVar52) {
          if (param3 != (undefined8 *)0x0) {
            export::_ZNSt3__29to_stringEm(&uStack_98,uVar52);
            puVar59 = (undefined8 *)
                      export::
                      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                                (&uStack_98,0,0x16dd03,0x1f);
            uVar35 = *(undefined4 *)((int)puVar59 + 4);
            uVar36 = *(undefined4 *)puVar59;
            *puVar59 = 0;
            uVar37 = *(undefined4 *)(puVar59 + 1);
            *(undefined4 *)(puVar59 + 1) = 0;
            if (*(char *)((int)param3 + 0xb) < '\0') {
              unnamed_function_14769(*(undefined4 *)param3);
            }
            *(undefined4 *)(param3 + 1) = uVar37;
            *(undefined4 *)((int)param3 + 4) = uVar35;
            *(undefined4 *)param3 = uVar36;
            if ((int)piStack_90 < 0) {
              unnamed_function_14769(uStack_98);
            }
          }
          *param1 = 0;
          goto code_r0x80234532;
        }
        uVar42 = uVar42 - uVar46;
        bVar3 = false;
        piVar29 = (int *)0x0;
        if (!bVar4) goto code_r0x802330b8;
        piVar29 = (int *)export::_Znwm(0x20);
        *piVar29 = 0x174748;
        piVar29[1] = 0;
        piVar29[2] = 0;
        auVar67._8_8_ = auVar73._4_8_;
        uVar46 = uVar42;
        if ((longlong)(ulonglong)uVar40 <= (longlong)uVar42) {
          uVar46 = (ulonglong)uVar40;
        }
        auVar54._0_8_ = uVar46;
        auVar67._0_8_ = uVar42;
        auVar66._4_12_ = auVar67._4_12_;
        auVar66._0_4_ = (undefined1 (**) [16])CONCAT31(0,-1 < (longlong)uVar42);
        if (auVar66._0_4_ == (undefined1 (**) [16])0x0) {
          auVar8._12_4_ = 0;
          auVar8._0_12_ = auVar54._4_12_;
          auVar54 = auVar8 << 0x20;
        }
        uVar63 = auVar54._0_4_;
        uVar52 = uVar40 - uVar63;
        iVar32 = 0;
        if (uVar63 != uVar40) {
          iVar32 = unnamed_function_14768(uVar52);
        }
        piVar29[4] = uVar52;
        piVar29[3] = iVar32;
        piVar29[7] = 0;
        piVar29[5] = 0;
        piVar29[6] = 0;
        if (((uint)piVar28[1] < uVar63) || (piVar28[1] - uVar63 < uVar52)) {
code_r0x80232f7c:
          if (param3 != (undefined8 *)0x0) {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_externalEPKc
                      (param3,0x144908);
          }
          *param1 = 0;
code_r0x802344e3:
          iVar32 = piVar29[1];
          piVar29[1] = iVar32 + -1;
          if (iVar32 == 0) {
            (**(code **)((ulonglong)*(uint *)(*piVar29 + 8) * 4))(piVar29);
            iVar32 = piVar29[2];
            if ((iVar32 == 0) || (piVar29[2] = iVar32 + -1, iVar32 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar29 + 0x10) * 4))(piVar29);
            }
          }
        }
        else {
          if (uVar63 != uVar40) {
            if (*piVar28 == 0) {
              piVar30 = (int *)piVar28[3];
              if (piVar30 == (int *)0x0) {
                if (piVar28[2] == 0) goto code_r0x80232f7c;
                iVar41 = unnamed_function_6998(piVar28[2],uVar63,uVar52,iVar32);
              }
              else {
                iVar41 = (**(code **)((ulonglong)*(uint *)(*piVar30 + 8) * 4))
                                   (piVar30,uVar63,uVar52,iVar32);
              }
              auVar66._0_4_ = (undefined1 (**) [16])iVar32;
              if (iVar41 == 0) goto code_r0x80232f7c;
            }
            else if (uVar52 != 0) {
              memory_copy(0,0,uVar52,uVar63 + *piVar28,iVar32);
            }
          }
          if ((longlong)uVar42 < 0) {
            iVar32 = 0;
            piVar30 = (int *)export::_Znwm(0x20);
            uVar52 = uStack_1c;
            *piVar30 = 0x174748;
            piVar30[1] = 0;
            piVar30[2] = 0;
            if (uStack_1c != 0) {
              iVar32 = unnamed_function_14768(uStack_1c);
            }
            piVar30[7] = 0;
            piVar30[5] = 0;
            piVar30[6] = 0;
            piVar30[4] = uVar52;
            piVar30[3] = iVar32;
            iVar32 = piVar29[1];
            piVar29[1] = iVar32 + -1;
            uStack_98 = 0;
            uStack_94 = 0;
            if (iVar32 == 0) {
              (**(code **)((ulonglong)*(uint *)(*piVar29 + 8) * 4))(piVar29);
              iVar32 = piVar29[2];
              if ((iVar32 == 0) || (piVar29[2] = iVar32 + -1, iVar32 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar29 + 0x10) * 4))(piVar29);
              }
            }
            unnamed_function_523(&uStack_98);
            auVar66._0_4_ = (undefined1 (**) [16])piVar30[3];
            iVar32 = unnamed_function_356(piVar28,0,uStack_1c,auVar66._0_4_);
            piVar29 = piVar30;
            if (iVar32 != 0) {
              pauVar31 = (undefined1 (*) [16])piVar30[3];
              goto code_r0x802330b8;
            }
            if (param3 != (undefined8 *)0x0) {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_externalEPKc
                        (param3,0x144908);
            }
            *param1 = 0;
          }
          else {
            pauVar31 = (undefined1 (*) [16])(piVar29[3] - uVar63);
            if (piVar29[3] == 0) {
              pauVar31 = (undefined1 (*) [16])0x0;
            }
code_r0x802330b8:
            uStack_44 = uStack_1c;
            if ((-1 < (longlong)uVar42) &&
               (bVar3 = false, (longlong)uVar42 < (longlong)(ulonglong)uStack_1c)) {
              bVar3 = (*pauVar31)[(int)uVar42] == '\0';
            }
            *(bool *)(piVar25 + 6) = bVar3;
            uStack_38 = (ushort)bVar3;
            uStack_50 = 0;
            uStack_58 = 0;
            pauStack_48 = pauVar31;
            if (((longlong)uVar42 < -1) ||
               (uStack_40 = uVar42 + 5, (longlong)(ulonglong)uStack_1c < (longlong)uStack_40)) {
              uStack_38 = CONCAT11(1,bVar3);
              uStack_40 = uVar42 + 1;
              bVar18 = 1;
            }
            else {
              if (bVar3) {
                uVar52 = *(uint *)(*pauVar31 + (int)(uVar42 + 1));
              }
              else {
                uVar52 = *(uint *)(*pauVar31 + (int)(uVar42 + 1));
                uVar52 = ((uVar52 ^ (uVar52 >> 0x10 | uVar52 << 0x10)) & 0xff00ff00) >> 8 ^
                         (uVar52 >> 8 | uVar52 << 0x18);
              }
              bVar18 = 0;
              if (0 < (int)uVar52) {
                auVar66._0_4_ = (undefined1 (**) [16])0x48;
                iVar32 = 0;
                do {
                  if (((longlong)uStack_40 < 0) ||
                     (uVar46 = uStack_40 + 4, (longlong)(ulonglong)uStack_44 < (longlong)uVar46)) {
                    uStack_38 = CONCAT11(1,(char)uStack_38);
                    uVar40 = 0;
                  }
                  else if ((char)uStack_38 == '\x01') {
                    uVar40 = *(uint *)(*pauStack_48 + (int)uStack_40);
                    uStack_40 = uVar46;
                  }
                  else {
                    uVar40 = *(uint *)(*pauStack_48 + (int)uStack_40);
                    uVar40 = ((uVar40 ^ (uVar40 >> 0x10 | uVar40 << 0x10)) & 0xff00ff00) >> 8 ^
                             (uVar40 >> 8 | uVar40 << 0x18);
                    uStack_40 = uVar46;
                  }
                  uStack_68 = 0;
                  uStack_64 = 0;
                  uStack_78 = 0;
                  uStack_74 = 0;
                  piStack_70 = (int *)0x0;
                  uStack_6c = 0;
                  uStack_88 = 0;
                  uStack_84 = 0;
                  cStack_82 = '\0';
                  cStack_81 = '\0';
                  uStack_80 = 0;
                  uStack_7c = 0;
                  uStack_98 = 0;
                  uStack_94 = 0;
                  piStack_90 = (int *)0x0;
                  uStack_8c = 0;
                  uStack_60 = 4;
                  iVar41 = unnamed_function_2060(&pauStack_48,&uStack_98,0,&uStack_58);
                  if (iVar41 == 0) {
                    if (param3 == (undefined8 *)0x0 || param3 == &uStack_58) {
code_r0x8023331b:
                      *param1 = 0;
                    }
                    else {
                      iVar58 = (int)uStack_50._3_1_;
                      if (*(char *)((int)param3 + 0xb) < '\0') {
                        iVar64 = uStack_58._4_4_;
                        puVar59 = (undefined8 *)uStack_58;
                        if (-1 < iVar58) {
                          iVar64 = iVar58;
                          puVar59 = &uStack_58;
                        }
                        export::
                        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                                  (param3,puVar59,iVar64);
                        *param1 = 0;
                      }
                      else {
                        if (-1 < iVar58) {
                          *(int *)(param3 + 1) = uStack_50;
                          *param3 = uStack_58;
                          goto code_r0x8023331b;
                        }
                        export::
                        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                                  (param3,(undefined8 *)uStack_58,uStack_58._4_4_);
                        *param1 = 0;
                      }
                    }
                  }
                  else {
                    unnamed_function_2044(&uStack_98);
                    piVar28 = piVar50;
                    piVar30 = piVar50;
                    piVar26 = (int *)*piVar50;
                    if ((int *)*piVar50 != (int *)0x0) {
                      do {
                        while (param2_00 = piVar26, piVar30 = param2_00, (int)uVar40 < param2_00[4])
                        {
                          piVar28 = param2_00;
                          piVar26 = (int *)*param2_00;
                          if ((int *)*param2_00 == (int *)0x0) goto code_r0x80233376;
                        }
                        if (param2_00[4] == uVar40) goto code_r0x8023341a;
                        piVar26 = (int *)param2_00[1];
                      } while ((int *)param2_00[1] != (int *)0x0);
                      piVar28 = param2_00 + 1;
                    }
code_r0x80233376:
                    param2_00 = (int *)export::_Znwm(0x50);
                    param2_00[5] = 0;
                    param2_00[6] = 0;
                    *(undefined1 (*) [16])(param2_00 + 7) = ZEXT816(0);
                    *(undefined1 (*) [16])(param2_00 + 0xb) = ZEXT816(0);
                    *(undefined1 (*) [16])(param2_00 + 0xf) = ZEXT816(0);
                    param2_00[0x13] = 4;
                    param2_00[0] = 0;
                    param2_00[1] = 0;
                    *piVar28 = (int)param2_00;
                    param2_00[4] = uVar40;
                    param2_00[2] = (int)piVar30;
                    if (*(int *)piVar25[7] != 0) {
                      piVar25[7] = *(int *)piVar25[7];
                    }
                    unnamed_function_395(piVar25[8],param2_00);
                    piVar25[9] = piVar25[9] + 1;
code_r0x8023341a:
                    if (*(char *)((int)param2_00 + 0x1f) < '\0') {
                      unnamed_function_14769(param2_00[5]);
                    }
                    param2_00[7] = (int)piStack_90;
                    *(ulonglong *)(param2_00 + 5) = CONCAT44(uStack_94,uStack_98);
                    piStack_90 = (int *)((uint)piStack_90 & 0xffffff);
                    uStack_98 = uStack_98 & 0xffffff00;
                    if (*(char *)((int)param2_00 + 0x2b) < '\0') {
                      unnamed_function_14769(param2_00[8]);
                    }
                    *(ulonglong *)(param2_00 + 8) = CONCAT44(uStack_88,uStack_8c);
                    param2_00[10] = CONCAT13(cStack_81,CONCAT12(cStack_82,uStack_84));
                    *(ulonglong *)(param2_00 + 0xb) = CONCAT44(uStack_7c,uStack_80);
                    *(ulonglong *)(param2_00 + 0xd) = CONCAT44(uStack_74,uStack_78);
                    param2_00[0xf] = (int)piStack_70;
                    cStack_81 = '\0';
                    uStack_8c = uStack_8c & 0xffffff00;
                    iVar58 = 0;
                    piVar28 = param2_00 + 0x10;
                    iVar64 = *piVar28;
                    if (iVar64 != 0) {
                      iVar57 = iVar64;
                      if (param2_00[0x11] != 0) {
                        iVar56 = param2_00[0x11] * 0x3c;
                        do {
                          iVar62 = iVar57 + iVar56;
                          aiStack_a4[0] = iVar62 + -0x10;
                          unnamed_function_2046(aiStack_a4);
                          if (*(char *)(iVar62 + -0x25) < '\0') {
                            unnamed_function_14769(*(undefined4 *)(iVar62 + -0x30));
                          }
                          if (*(char *)(iVar62 + -0x31) < '\0') {
                            unnamed_function_14769(*(undefined4 *)(iVar62 + -0x3c));
                          }
                          iVar57 = iVar57 + -0x3c;
                          iVar58 = iVar58 + 0x3c;
                        } while (iVar56 != iVar58);
                        iVar57 = *piVar28;
                      }
                      param2_00[0x11] = (iVar64 - iVar57) / 0x3c;
                      unnamed_function_14769(iVar57);
                      param2_00[0x12] = 0;
                      piVar28[0] = 0;
                      piVar28[1] = 0;
                    }
                    auVar14._4_4_ = uStack_68;
                    auVar14._0_4_ = uStack_6c;
                    auVar14._8_4_ = uStack_64;
                    auVar14._12_4_ = uStack_60;
                    *(undefined1 (*) [16])(param2_00 + 0x10) = auVar14;
                    uStack_64 = 0;
                    uStack_6c = 0;
                    uStack_68 = 0;
                  }
                  uStack_18 = CONCAT44(uStack_18._4_4_,&uStack_6c);
                  unnamed_function_2046(&uStack_18);
                  if (cStack_81 < '\0') {
                    unnamed_function_14769(uStack_8c);
                  }
                  if ((int)piStack_90 < 0) {
                    unnamed_function_14769(uStack_98);
                  }
                  if (iVar41 == 0) goto code_r0x802344c4;
                  auVar66._0_4_ = (undefined1 (**) [16])0x1;
                  iVar32 = iVar32 + 1;
                  bVar18 = uStack_38._1_1_;
                } while ((uStack_38 & 0x100) == 0 && iVar32 < (int)uVar52);
              }
            }
            *(bool *)(piVar25 + 10) = 6U < (uint)piVar25[5];
            uVar46 = uStack_40;
            if (6U < (uint)piVar25[5]) {
              if (((longlong)uStack_40 < 0) ||
                 (uVar46 = uStack_40 + 4, (longlong)(ulonglong)uStack_44 < (longlong)uVar46)) {
                bVar18 = 1;
                uStack_38 = CONCAT11(1,(char)uStack_38);
                uVar52 = 0;
                uVar46 = uStack_40;
              }
              else if ((char)uStack_38 == '\x01') {
                uVar52 = *(uint *)(*pauStack_48 + (int)uStack_40);
              }
              else {
                uVar52 = *(uint *)(*pauStack_48 + (int)uStack_40);
                auVar66._0_4_ = (undefined1 (**) [16])0x8;
                uVar52 = ((uVar52 ^ (uVar52 >> 0x10 | uVar52 << 0x10)) & 0xff00ff00) >> 8 ^
                         (uVar52 >> 8 | uVar52 << 0x18);
              }
              piVar25[0xb] = uVar52;
            }
            if (((longlong)uVar46 < 0) ||
               (uVar42 = uVar46 + 4, (longlong)(ulonglong)uStack_44 < (longlong)uVar42)) {
              uStack_38 = CONCAT11(1,(char)uStack_38);
code_r0x802344ac:
              if (param3 != (undefined8 *)0x0) {
                export::
                _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_externalEPKc
                          (param3,0x13007a);
              }
              *param1 = 0;
            }
            else {
              if ((char)uStack_38 == '\x01') {
                uVar52 = *(uint *)(*pauStack_48 + (int)uVar46);
              }
              else {
                uVar52 = *(uint *)(*pauStack_48 + (int)uVar46);
                uVar52 = ((uVar52 ^ (uVar52 >> 0x10 | uVar52 << 0x10)) & 0xff00ff00) >> 8 ^
                         (uVar52 >> 8 | uVar52 << 0x18);
              }
              uStack_40 = uVar42;
              if ((bVar18 & 1) != 0) goto code_r0x802344ac;
              if ((int)uVar52 < 1) {
                uVar40 = piVar25[0xd];
              }
              else {
                uVar40 = uStack_1c / 0x14 + 1;
                auVar66._0_4_ = (undefined1 (**) [16])uVar52;
                if (uVar52 <= uVar40) {
                  uVar40 = uVar52;
                }
                if ((uint)piVar25[0xe] < uVar40) {
                  if (0xaaaaaaa < uVar40) {
                    unnamed_function_201();
                    do {
                      halt_trap();
                    } while( true );
                  }
                  iVar41 = piVar25[0xd];
                  iVar32 = export::_Znwm(uVar40 * 0x18);
                  iVar58 = piVar25[0xc];
                  if (iVar41 * 0x18 != 0) {
                    memory_copy(0,0,iVar41 * 0x18,iVar58,iVar32);
                  }
                  piVar25[0xe] = uVar40;
                  piVar25[0xc] = iVar32;
                  if (iVar58 != 0) {
                    unnamed_function_14769(iVar58);
                  }
                }
                uVar15 = uStack_38;
                pauVar31 = pauStack_48;
                uVar42 = (ulonglong)uStack_44;
                uVar46 = uStack_40;
                bVar18 = uStack_38._1_1_;
                do {
                  piStack_90 = (int *)0x0;
                  uStack_8c = 0;
                  uVar47 = uVar46 + 4;
                  uVar48 = uVar46;
                  if ((char)piVar25[10] == '\x01') {
                    dVar24 = 0.0;
                    if (((longlong)uVar46 < 0) || ((longlong)uVar42 < (longlong)uVar47)) {
                      bVar18 = 1;
                      dVar43 = 0.0;
                      uVar49 = uVar46;
                    }
                    else {
                      if ((uVar15 & 1) == 0) {
                        uVar40 = *(uint *)(*pauVar31 + (int)uVar46);
                        uVar40 = ((uVar40 ^ (uVar40 >> 0x10 | uVar40 << 0x10)) & 0xff00ff00) >> 8 ^
                                 (uVar40 >> 8 | uVar40 << 0x18);
                      }
                      else {
                        uVar40 = *(uint *)(*pauVar31 + (int)uVar46);
                      }
                      dVar43 = (double)uVar40;
                      uVar49 = uVar47;
                      uVar47 = uVar46 + 8;
                    }
                    if (((longlong)uVar49 < 0) || ((longlong)uVar42 < (longlong)uVar47)) {
                      bVar18 = 1;
                      uVar47 = uVar49;
                    }
                    else {
                      if ((uVar15 & 1) == 0) {
                        uVar40 = *(uint *)(*pauVar31 + (int)uVar49);
                        uVar40 = ((uVar40 ^ (uVar40 >> 0x10 | uVar40 << 0x10)) & 0xff00ff00) >> 8 ^
                                 (uVar40 >> 8 | uVar40 << 0x18);
                      }
                      else {
                        uVar40 = *(uint *)(*pauVar31 + (int)uVar49);
                      }
                      dVar24 = (double)uVar40;
                      uVar48 = uVar47;
                    }
                    uVar49 = (ulonglong)(dVar24 * 4294967296.0 + dVar43);
                  }
                  else {
                    uVar49 = 0;
                    if (((longlong)uVar46 < 0) || ((longlong)uVar42 < (longlong)uVar47)) {
                      bVar18 = 1;
                      uVar47 = uVar46;
                    }
                    else {
                      if ((uVar15 & 1) == 0) {
                        uVar40 = *(uint *)(*pauVar31 + (int)uVar46);
                        uVar40 = ((uVar40 ^ (uVar40 >> 0x10 | uVar40 << 0x10)) & 0xff00ff00) >> 8 ^
                                 (uVar40 >> 8 | uVar40 << 0x18);
                      }
                      else {
                        uVar40 = *(uint *)(*pauVar31 + (int)uVar46);
                      }
                      uVar49 = (ulonglong)uVar40;
                      uVar48 = uVar47;
                    }
                  }
                  uStack_98 = (uint)uVar49;
                  uStack_94 = (undefined4)(uVar49 >> 0x20);
                  uVar46 = uVar47 + 4;
                  uVar23 = 0;
                  if (((longlong)uVar47 < 0) || ((longlong)uVar42 < (longlong)uVar46)) {
                    bVar18 = 1;
                    uVar44 = 0;
                    uVar45 = uVar46;
                    uVar46 = uVar47;
                  }
                  else {
                    uVar45 = uVar47 + 8;
                    if ((uVar15 & 1) == 0) {
                      uVar40 = *(uint *)(*pauVar31 + (int)uVar47);
                      uVar40 = ((uVar40 ^ (uVar40 >> 0x10 | uVar40 << 0x10)) & 0xff00ff00) >> 8 ^
                               (uVar40 >> 8 | uVar40 << 0x18);
                    }
                    else {
                      uVar40 = *(uint *)(*pauVar31 + (int)uVar47);
                    }
                    uVar44 = (ulonglong)uVar40;
                  }
                  if (((longlong)uVar46 < 0) || ((longlong)uVar42 < (longlong)uVar45)) {
                    bVar18 = 1;
                    uVar47 = uVar45;
                  }
                  else {
                    uVar47 = uVar45 + 4;
                    if ((uVar15 & 1) == 0) {
                      uVar40 = *(uint *)(*pauVar31 + (int)uVar46);
                      uVar40 = ((uVar40 ^ (uVar40 >> 0x10 | uVar40 << 0x10)) & 0xff00ff00) >> 8 ^
                               (uVar40 >> 8 | uVar40 << 0x18);
                    }
                    else {
                      uVar40 = *(uint *)(*pauVar31 + (int)uVar46);
                    }
                    uVar23 = (ulonglong)uVar40;
                    uVar46 = uVar45;
                  }
                  uStack_84 = 0;
                  if (((longlong)uVar46 < 0) || ((longlong)uVar42 < (longlong)uVar47)) {
                    bVar18 = 1;
                    uStack_88 = 0;
                    uVar47 = uVar46;
                  }
                  else if ((uVar15 & 1) == 0) {
                    uVar40 = *(uint *)(*pauVar31 + (int)uVar46);
                    auVar66._0_4_ = (undefined1 (**) [16])0x8;
                    uStack_88 = ((uVar40 ^ (uVar40 >> 0x10 | uVar40 << 0x10)) & 0xff00ff00) >> 8 ^
                                (uVar40 >> 8 | uVar40 << 0x18);
                  }
                  else {
                    uStack_88 = *(uint *)(*pauVar31 + (int)uVar46);
                  }
                  uVar45 = uVar47 + 2;
                  if (((longlong)uVar47 < 0) || ((longlong)uVar42 < (longlong)uVar45)) {
                    bVar18 = 1;
                    uVar46 = uVar45;
                    uVar45 = uVar47;
                  }
                  else {
                    puVar38 = *pauVar31 + (int)uVar47;
                    if ((uVar15 & 1) == 0) {
                      uStack_84 = CONCAT11(*puVar38,puVar38[1]);
                    }
                    else {
                      uStack_84 = CONCAT11(puVar38[1],*puVar38);
                    }
                    uVar46 = uVar47 + 4;
                  }
                  if ((longlong)uVar42 < (longlong)uVar46 || (longlong)uVar45 < 0) {
                    uStack_38 = CONCAT11(1,(char)uStack_38);
                    cStack_82 = '\0';
                    cStack_81 = '\0';
                    uStack_40 = uVar48;
code_r0x80233b42:
                    if (param3 != (undefined8 *)0x0) {
                      export::
                      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_externalEPKc
                                (param3,0x13007a);
                    }
                    *param1 = 0;
                    goto code_r0x802344c4;
                  }
                  pcVar39 = *pauVar31 + (int)uVar45;
                  if ((uVar15 & 1) == 0) {
                    auVar66._0_4_ = (undefined1 (**) [16])0x8;
                    cStack_82 = pcVar39[1];
                    cStack_81 = *pcVar39;
                  }
                  else {
                    cStack_81 = pcVar39[1];
                    cStack_82 = *pcVar39;
                  }
                  if ((bVar18 & 1) != 0) {
                    uStack_38 = CONCAT11(bVar18,(char)uStack_38);
                    uStack_40 = uVar46;
                    goto code_r0x80233b42;
                  }
                  uVar44 = uVar51 + uVar44;
                  uVar48 = (ulonglong)uStack_1c;
                  auVar68._8_8_ = auVar66._8_8_;
                  uVar47 = uVar44;
                  if (uVar48 <= uVar44) {
                    uVar47 = uVar48;
                  }
                  piStack_90 = (int *)uVar47;
                  uVar45 = uVar44 + uVar23;
                  if (uVar48 <= uVar44 + uVar23) {
                    uVar45 = uVar48;
                  }
                  auVar68._0_8_ = uVar45;
                  auVar66._4_12_ = auVar68._4_12_;
                  if (uVar45 <= uVar47) {
                    uVar45 = uVar47;
                  }
                  uStack_8c = (int)uVar45 - (int)piStack_90;
                  auVar66._0_4_ = (undefined1 (**) [16])0x18;
                  pauStack_4 = (undefined1 (*) [16])(piVar25[0xc] + piVar25[0xd] * 0x18);
                  uStack_18 = CONCAT44(&uStack_98,&pauStack_4);
                  piStack_10 = piVar25 + 0xc;
                  if (piVar25[0xe] == piVar25[0xd]) {
                    unnamed_function_631(&uStack_18);
                    pauVar21 = pauStack_4;
                  }
                  else {
                    *(ulonglong *)pauStack_4[1] =
                         CONCAT17(cStack_81,CONCAT16(cStack_82,CONCAT24(uStack_84,uStack_88)));
                    auVar10._8_4_ = piStack_90;
                    auVar10._0_8_ = uVar49;
                    auVar10._12_4_ = uStack_8c;
                    *pauStack_4 = auVar10;
                    pauVar21 = (undefined1 (*) [16])(pauStack_4[1] + 8);
                  }
                  uVar40 = ((int)pauVar21 - piVar25[0xc]) / 0x18;
                  piVar25[0xd] = uVar40;
                  uVar52 = uVar52 - 1;
                } while (uVar52 != 0);
                uStack_38 = CONCAT11(bVar18,(char)uStack_38);
                uStack_40 = uVar46;
              }
              *(undefined1 *)(piVar25 + 0x14) = 1;
              if (1 < uVar40) {
                iVar32 = uVar40 - 1;
                plVar19 = (longlong *)piVar25[0xc];
code_r0x80233c6c:
                if (*plVar19 < plVar19[3]) goto code_r0x80233c7e;
                iVar32 = 0;
                *(undefined1 *)(piVar25 + 0x14) = 0;
                uVar51 = 0;
                do {
                  pauStack_4 = (undefined1 (*) [16])(piVar25[0xc] + iVar32);
                  uStack_18 = CONCAT44(uStack_18._4_4_,piVar25 + 0xf);
                  auVar66._0_4_ = &pauStack_4;
                  unnamed_function_614(&uStack_98,&uStack_18,pauStack_4,auVar66._0_4_);
                  *(uint *)(uStack_98 + 0x10) = uVar51;
                  iVar32 = iVar32 + 0x18;
                  uVar51 = uVar51 + 1;
                } while (uVar51 < (uint)piVar25[0xd]);
              }
code_r0x80233cfb:
              uVar51 = uStack_44;
              pauVar31 = pauStack_48;
              if (((longlong)uStack_40 < 0) ||
                 (uVar46 = uStack_40 + 4, (longlong)(ulonglong)uStack_44 < (longlong)uVar46)) {
                uStack_38 = CONCAT11(1,(char)uStack_38);
code_r0x8023448a:
                if (param3 != (undefined8 *)0x0) {
                  export::
                  _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_externalEPKc
                            (param3,0x13007a);
                }
                *param1 = 0;
              }
              else {
                if ((char)uStack_38 == '\x01') {
                  uVar52 = *(uint *)(*pauStack_48 + (int)uStack_40);
                }
                else {
                  uVar52 = *(uint *)(*pauStack_48 + (int)uStack_40);
                  uVar52 = ((uVar52 ^ (uVar52 >> 0x10 | uVar52 << 0x10)) & 0xff00ff00) >> 8 ^
                           (uVar52 >> 8 | uVar52 << 0x18);
                }
                uStack_40 = uVar46;
                bVar18 = uStack_38._1_1_;
                if ((0 < (int)uVar52) && ((uStack_38 & 0x100) == 0)) {
                  piVar28 = piVar25 + 0x15;
                  uVar42 = (ulonglong)uStack_44;
                  uVar15 = uStack_38 & 1;
                  iVar32 = 0;
                  do {
                    piStack_70 = (int *)0x0;
                    uStack_78 = 0;
                    uStack_74 = 0;
                    uStack_88 = 0;
                    uStack_84 = 0;
                    cStack_82 = '\0';
                    cStack_81 = '\0';
                    uStack_80 = 0;
                    uStack_7c = 0;
                    uStack_98 = 0;
                    uStack_94 = 0;
                    piStack_90 = (int *)0x0;
                    uStack_8c = 0;
                    if ((uint)piVar25[5] < 6) {
                      piStack_10 = (int *)0x0;
                      uStack_18 = 0;
                      bVar22 = bVar18;
                    }
                    else {
                      auVar69._8_8_ = auVar66._8_8_;
                      uVar47 = uVar46;
                      if ((longlong)uVar46 < 1) {
                        uVar47 = 0;
                      }
                      uVar40 = uVar51;
                      uVar48 = uVar42;
                      bVar22 = 1;
                      if (uVar47 < uVar42) {
                        uVar63 = (uint)uVar47;
                        do {
                          uVar40 = uVar63;
                          uVar48 = uVar47;
                          bVar22 = bVar18;
                          if ((*pauVar31)[uVar63] == '\0') break;
                          uVar63 = uVar63 + 1;
                          uVar47 = uVar47 + 1;
                          uVar40 = uVar51;
                          uVar48 = uVar42;
                          bVar22 = 1;
                        } while (uVar42 != uVar47);
                      }
                      uVar47 = uVar46;
                      if (uVar42 <= uVar46) {
                        uVar47 = uVar42;
                      }
                      auVar69._0_8_ = uVar47;
                      if ((longlong)uVar46 < 0) {
                        auVar5._12_4_ = 0;
                        auVar5._0_12_ = auVar69._4_12_;
                        auVar69 = auVar5 << 0x20;
                      }
                      auVar66._4_12_ = auVar69._4_12_;
                      auVar66._0_4_ = (undefined1 (**) [16])(uVar40 - auVar69._0_4_);
                      unnamed_function_2038(&uStack_18,*pauVar31 + auVar69._0_4_,auVar66._0_4_);
                      uVar46 = uVar48 + 1;
                      if ((int)piStack_90 < 0) {
                        unnamed_function_14769(uStack_98);
                      }
                    }
                    piStack_90 = piStack_10;
                    uStack_98 = (uint)uStack_18;
                    uStack_94 = (undefined4)((ulonglong)uStack_18 >> 0x20);
                    uVar47 = uVar46 + 0x10;
                    auVar70._8_8_ = auVar66._8_8_;
                    if ((longlong)uVar46 < 0) {
                      uVar48 = uVar46 + uVar42;
                      if ((longlong)uVar48 < 1) {
                        uVar48 = 0;
                      }
                      if (0xffffffffffffffef < uVar46) goto code_r0x80233f15;
                      uVar49 = uVar47 + uVar42;
                      if ((longlong)uVar49 < 1) {
                        uVar49 = 0;
                      }
                    }
                    else {
                      uVar48 = uVar46;
                      if (uVar42 <= uVar46) {
                        uVar48 = uVar42;
                      }
code_r0x80233f15:
                      uVar49 = uVar47;
                      if (uVar42 <= uVar47) {
                        uVar49 = uVar42;
                      }
                    }
                    if (uVar49 <= uVar48) {
                      uVar49 = uVar48;
                    }
                    iVar41 = (int)uVar49 - (int)uVar48;
                    if (iVar41 != 0) {
                      memory_copy(0,0,iVar41,*pauVar31 + (int)uVar48,&uStack_8c);
                    }
                    uStack_7c = 0;
                    if (((longlong)uVar46 < -0x10) ||
                       (uVar48 = uVar46 + 0x14, (longlong)uVar42 < (longlong)uVar48)) {
                      bVar22 = 1;
                      uVar48 = uVar47;
                    }
                    else if (uVar15 == 0) {
                      uVar40 = *(uint *)(*pauVar31 + (int)uVar47);
                      uStack_7c = ((uVar40 ^ (uVar40 >> 0x10 | uVar40 << 0x10)) & 0xff00ff00) >> 8 ^
                                  (uVar40 >> 8 | uVar40 << 0x18);
                    }
                    else {
                      uStack_7c = *(uint *)(*pauVar31 + (int)uVar47);
                    }
                    uVar47 = uVar48;
                    if ((longlong)uVar48 < 1) {
                      uVar47 = 0;
                    }
                    uVar40 = uVar51;
                    uVar46 = uVar42;
                    bVar18 = 1;
                    if (uVar47 < uVar42) {
                      uVar63 = (uint)uVar47;
                      do {
                        uVar40 = uVar63;
                        uVar46 = uVar47;
                        bVar18 = bVar22;
                        if ((*pauVar31)[uVar63] == '\0') break;
                        uVar63 = uVar63 + 1;
                        uVar47 = uVar47 + 1;
                        uVar40 = uVar51;
                        uVar46 = uVar42;
                        bVar18 = 1;
                      } while (uVar42 != uVar47);
                    }
                    uVar47 = uVar48;
                    if (uVar42 <= uVar48) {
                      uVar47 = uVar42;
                    }
                    auVar70._0_8_ = uVar47;
                    if ((longlong)uVar48 < 0) {
                      auVar6._12_4_ = 0;
                      auVar6._0_12_ = auVar70._4_12_;
                      auVar70 = auVar6 << 0x20;
                    }
                    unnamed_function_2038
                              (&uStack_18,*pauVar31 + auVar70._0_4_,uVar40 - auVar70._0_4_);
                    if ((int)piStack_70 < 0) {
                      unnamed_function_14769(uStack_78);
                    }
                    piStack_70 = piStack_10;
                    uStack_78 = (undefined4)uStack_18;
                    uStack_74 = (undefined4)((ulonglong)uStack_18 >> 0x20);
                    if (piVar25[0x16] == piVar25[0x17]) {
                      iVar41 = 0;
                      iVar58 = piVar25[0x16];
                      uVar40 = iVar58 + 1;
                      if (0x5d1745d < uVar40) {
                        unnamed_function_201();
                        do {
                          halt_trap();
                        } while( true );
                      }
                      uVar63 = piVar25[0x17] << 1;
                      if (uVar63 <= uVar40) {
                        uVar63 = uVar40;
                      }
                      uVar40 = 0x5d1745d;
                      if ((uint)piVar25[0x17] < 0x2e8ba2e) {
                        uVar40 = uVar63;
                      }
                      if (uVar40 != 0) {
                        if (0x5d1745d < uVar40) {
                          unnamed_function_197();
                          do {
                            halt_trap();
                          } while( true );
                        }
                        iVar41 = export::_Znwm(uVar40 * 0x2c);
                      }
                      piVar30 = piStack_70;
                      piVar50 = piStack_90;
                      piStack_90 = (int *)0x0;
                      uVar9 = CONCAT44(uStack_94,uStack_98);
                      uStack_98 = 0;
                      uStack_94 = 0;
                      piStack_70 = (int *)0x0;
                      uVar13 = CONCAT44(uStack_74,uStack_78);
                      uStack_78 = 0;
                      uStack_74 = 0;
                      puVar59 = (undefined8 *)(iVar41 + iVar58 * 0x2c);
                      *(int **)(puVar59 + 1) = piVar50;
                      *puVar59 = uVar9;
                      auVar12._4_4_ = uStack_88;
                      auVar12._0_4_ = uStack_8c;
                      auVar12._8_2_ = uStack_84;
                      auVar12[10] = cStack_82;
                      auVar12[0xb] = cStack_81;
                      auVar12._12_4_ = uStack_80;
                      *(undefined1 (*) [16])((int)puVar59 + 0xc) = auVar12;
                      *(uint *)((int)puVar59 + 0x1c) = uStack_7c;
                      auVar71._8_8_ = auVar12._8_8_;
                      auVar71._0_8_ = uVar13;
                      puVar59[4] = uVar13;
                      auVar55 = auVar71._4_12_;
                      *(int **)(puVar59 + 5) = piVar30;
                      iVar41 = piVar25[0x16];
                      puVar60 = (undefined8 *)((int)puVar59 + iVar41 * -0x2c);
                      param1_00 = (undefined8 *)*piVar28;
                      if (iVar41 != 0) {
                        iVar58 = iVar41 * 0x2c;
                        puVar17 = puVar60;
                        puVar20 = param1_00;
                        if (((iVar58 - 0x2cU) / 0x2c & 1) == 0) {
                          *(undefined4 *)(puVar60 + 1) = *(undefined4 *)(param1_00 + 1);
                          *puVar60 = *param1_00;
                          *(undefined4 *)(param1_00 + 1) = 0;
                          *param1_00 = 0;
                          auVar72 = *(undefined1 (*) [16])((int)param1_00 + 0xc);
                          *(undefined1 (*) [16])((int)puVar60 + 0xc) = auVar72;
                          *(undefined4 *)((int)puVar60 + 0x1c) =
                               *(undefined4 *)((int)param1_00 + 0x1c);
                          puVar60[4] = param1_00[4];
                          *(undefined4 *)(puVar60 + 5) = *(undefined4 *)(param1_00 + 5);
                          *(undefined4 *)(param1_00 + 5) = 0;
                          auVar1._8_8_ = 0;
                          auVar1._0_8_ = auVar72._8_8_;
                          param1_00[4] = 0;
                          auVar55 = SUB1612(auVar1 << 0x40,4);
                          puVar17 = (undefined8 *)((int)puVar60 + 0x2c);
                          puVar20 = (undefined8 *)((int)param1_00 + 0x2c);
                        }
                        if (0x2b < iVar58 - 0x2cU) {
                          do {
                            *(undefined4 *)(puVar17 + 1) = *(undefined4 *)(puVar20 + 1);
                            *puVar17 = *puVar20;
                            *(undefined4 *)(puVar20 + 1) = 0;
                            *puVar20 = 0;
                            *(undefined4 *)((int)puVar17 + 0x1c) =
                                 *(undefined4 *)((int)puVar20 + 0x1c);
                            *(undefined1 (*) [16])((int)puVar17 + 0xc) =
                                 *(undefined1 (*) [16])((int)puVar20 + 0xc);
                            *(undefined4 *)(puVar17 + 5) = *(undefined4 *)(puVar20 + 5);
                            puVar17[4] = puVar20[4];
                            puVar20[4] = 0;
                            *(undefined4 *)(puVar20 + 5) = 0;
                            *(undefined4 *)((int)puVar17 + 0x34) =
                                 *(undefined4 *)((int)puVar20 + 0x34);
                            *(undefined8 *)((int)puVar17 + 0x2c) =
                                 *(undefined8 *)((int)puVar20 + 0x2c);
                            *(undefined4 *)((int)puVar20 + 0x34) = 0;
                            *(undefined8 *)((int)puVar20 + 0x2c) = 0;
                            *(undefined4 *)(puVar17 + 9) = *(undefined4 *)(puVar20 + 9);
                            auVar72 = *(undefined1 (*) [16])(puVar20 + 7);
                            *(undefined1 (*) [16])(puVar17 + 7) = auVar72;
                            *(undefined8 *)((int)puVar17 + 0x4c) =
                                 *(undefined8 *)((int)puVar20 + 0x4c);
                            *(undefined4 *)((int)puVar17 + 0x54) =
                                 *(undefined4 *)((int)puVar20 + 0x54);
                            auVar2._8_8_ = 0;
                            auVar2._0_8_ = auVar72._8_8_;
                            *(undefined8 *)((int)puVar20 + 0x4c) = 0;
                            auVar55 = SUB1612(auVar2 << 0x40,4);
                            *(undefined4 *)((int)puVar20 + 0x54) = 0;
                            puVar17 = puVar17 + 0xb;
                            puVar20 = puVar20 + 0xb;
                          } while (puVar20 != (undefined8 *)((int)param1_00 + iVar58));
                        }
                        iVar64 = 0;
                        do {
                          puVar61 = (undefined4 *)(iVar64 + (int)param1_00);
                          if (*(char *)((int)puVar61 + 0x2b) < '\0') {
                            unnamed_function_14769(puVar61[8]);
                          }
                          if (*(char *)((int)puVar61 + 0xb) < '\0') {
                            unnamed_function_14769(*puVar61);
                          }
                          iVar64 = iVar64 + 0x2c;
                        } while (iVar58 != iVar64);
                        param1_00 = (undefined8 *)*piVar28;
                      }
                      *piVar28 = (int)puVar60;
                      piVar25[0x17] = uVar40;
                      piVar25[0x16] = (iVar41 * 0x2c + 0x2c) / 0x2c;
                      if (param1_00 != (undefined8 *)0x0) {
                        unnamed_function_14769(param1_00);
                      }
                    }
                    else {
                      puVar59 = (undefined8 *)(*piVar28 + piVar25[0x16] * 0x2c);
                      *(int **)(puVar59 + 1) = piStack_90;
                      *puVar59 = CONCAT44(uStack_94,uStack_98);
                      piStack_90 = (int *)0x0;
                      uStack_98 = 0;
                      uStack_94 = 0;
                      auVar11._4_4_ = uStack_88;
                      auVar11._0_4_ = uStack_8c;
                      auVar11._8_2_ = uStack_84;
                      auVar11[10] = cStack_82;
                      auVar11[0xb] = cStack_81;
                      auVar11._12_4_ = uStack_80;
                      *(undefined1 (*) [16])((int)puVar59 + 0xc) = auVar11;
                      *(uint *)((int)puVar59 + 0x1c) = uStack_7c;
                      *(int **)(puVar59 + 5) = piStack_10;
                      puVar59[4] = uStack_18;
                      auVar7._8_8_ = 0;
                      auVar7._0_8_ = auVar11._8_8_;
                      uStack_78 = 0;
                      uStack_74 = 0;
                      auVar55 = SUB1612(auVar7 << 0x40,4);
                      piStack_70 = (int *)0x0;
                    }
                    piVar25[0x16] = ((int)puVar59 + (0x2c - piVar25[0x15])) / 0x2c;
                    if ((int)piStack_70 < 0) {
                      unnamed_function_14769(uStack_78);
                    }
                    if ((int)piStack_90 < 0) {
                      unnamed_function_14769(uStack_98);
                    }
                    uVar46 = uVar46 + 1;
                    auVar66._4_12_ = auVar55;
                    auVar66._0_4_ = (undefined1 (**) [16])0x1;
                    iVar32 = iVar32 + 1;
                  } while ((bVar18 & 1) == 0 && iVar32 < (int)uVar52);
                  uStack_38 = CONCAT11(bVar18,(char)uStack_38);
                  uStack_40 = uVar46;
                }
                if ((bVar18 & 1) != 0) goto code_r0x8023448a;
                *(int **)((int)param1 + 4) = piVar25;
                *(int **)param1 = piVar27;
                piVar25 = (int *)0x0;
              }
            }
code_r0x802344c4:
            if (uStack_50 < 0) {
              unnamed_function_14769((undefined8 *)uStack_58);
            }
          }
          if (piVar29 != (int *)0x0) goto code_r0x802344e3;
        }
        if (piVar25 == (int *)0x0) goto code_r0x8023457d;
        goto code_r0x80234532;
      }
    }
    if (param3 != (undefined8 *)0x0) {
      export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_externalEPKc
                (param3,0x13007a);
    }
    *param1 = 0;
  }
  else {
    pauVar31 = (undefined1 (*) [16])*piVar28;
    uVar51 = piVar28[1];
    uStack_1c = uVar51;
    iVar32 = piVar28[2];
    piVar30 = (int *)piVar28[3];
    if ((iVar32 == 0 && piVar30 == (int *)0x0) || (0xf < uVar51)) {
      if (iVar32 == 0 && piVar30 == (int *)0x0) goto code_r0x80232cc6;
      if (uVar51 < 0x10) {
code_r0x80232b66:
        if (param3 != (undefined8 *)0x0) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_externalEPKc
                    (param3,0x144908);
        }
        *param1 = 0;
        goto code_r0x80234532;
      }
      if (pauVar31 == (undefined1 (*) [16])0x0) {
        if (piVar30 == (int *)0x0) {
          if (iVar32 == 0) goto code_r0x80232b66;
          iVar32 = unnamed_function_6998(iVar32,0,0x10,auStack_30);
        }
        else {
          iVar32 = (**(code **)((ulonglong)*(uint *)(*piVar30 + 8) * 4))(piVar30,0,0x10,auStack_30);
        }
        auVar72._12_4_ = 0;
        auVar72._0_12_ = auVar55;
        auVar16._12_4_ = 0;
        auVar16._0_12_ = unaff_s3o._4_12_;
        unaff_s3o = auVar16 << 0x20;
        auVar72 = auVar72 << 0x20;
        if (iVar32 == 0) goto code_r0x80232b66;
      }
      else {
        auVar72 = *pauVar31;
        auStack_30 = auVar72;
      }
      bVar4 = true;
      auVar53._4_12_ = auVar72._4_12_;
      auVar53._0_4_ = 0x70;
      pauVar21 = &auStack_30;
      uVar51 = 0x10;
      goto code_r0x80232cdb;
    }
    piVar26 = (int *)export::_Znwm(0x20);
    *piVar26 = 0x174748;
    piVar26[1] = 0;
    piVar26[2] = 0;
    if (uVar51 == 0) {
      piVar26[7] = 0;
      *(undefined1 (*) [16])(piVar26 + 3) = ZEXT816(0);
      auVar55 = ZEXT412(0);
code_r0x80232b99:
      piVar28 = piVar26 + 3;
      param2[1] = piVar26;
      *param2 = piVar28;
      piVar26[1] = piVar26[1] + 1;
      if ((piVar29 != (int *)0x0) && (iVar32 = piVar29[1], piVar29[1] = iVar32 + -1, iVar32 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar29 + 8) * 4))(piVar29);
        iVar32 = piVar29[2];
        if ((iVar32 == 0) || (piVar29[2] = iVar32 + -1, iVar32 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar29 + 0x10) * 4))(piVar29);
        }
      }
      *piVar27 = (int)piVar28;
      piVar29 = (int *)piVar25[4];
      piVar25[4] = (int)piVar26;
      piVar26[1] = piVar26[1] + 1;
      if ((piVar29 != (int *)0x0) && (iVar32 = piVar29[1], piVar29[1] = iVar32 + -1, iVar32 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar29 + 8) * 4))(piVar29);
        iVar32 = piVar29[2];
        if ((iVar32 == 0) || (piVar29[2] = iVar32 + -1, iVar32 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar29 + 0x10) * 4))(piVar29);
        }
      }
      iVar32 = piVar26[1];
      piVar26[1] = iVar32 + -1;
      pauVar31 = (undefined1 (*) [16])piVar26[3];
      if (iVar32 == 0) {
        (**(code **)((ulonglong)*(uint *)(*piVar26 + 8) * 4))(piVar26);
        iVar32 = piVar26[2];
        if ((iVar32 == 0) || (piVar26[2] = iVar32 + -1, iVar32 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar26 + 0x10) * 4))(piVar26);
        }
      }
      goto code_r0x80232cc6;
    }
    iVar41 = unnamed_function_14768(uVar51);
    piVar26[7] = 0;
    piVar26[5] = 0;
    piVar26[6] = 0;
    auVar55 = SUB1612(ZEXT816(0) << 0x40,4);
    piVar26[4] = uVar51;
    piVar26[3] = iVar41;
    if (pauVar31 != (undefined1 (*) [16])0x0) {
      memory_copy(0,0,uVar51,pauVar31,iVar41);
      goto code_r0x80232b99;
    }
    if (piVar30 == (int *)0x0) {
      if (iVar32 != 0) {
        iVar32 = unnamed_function_6998(iVar32,0,uVar51,iVar41);
        goto joined_r0x80232a8e;
      }
    }
    else {
      iVar32 = (**(code **)((ulonglong)*(uint *)(*piVar30 + 8) * 4))(piVar30,0,uVar51,iVar41);
joined_r0x80232a8e:
      unaff_s3o._4_12_ = unaff_s3o._4_12_;
      unaff_s3o._0_4_ = iVar41;
      if (iVar32 != 0) goto code_r0x80232b99;
    }
    if (param3 != (undefined8 *)0x0) {
      export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_externalEPKc
                (param3,0x144908);
    }
    *param1 = 0;
    iVar32 = piVar26[1];
    piVar26[1] = iVar32 + -1;
    if (iVar32 == 0) {
      (**(code **)((ulonglong)*(uint *)(*piVar26 + 8) * 4))(piVar26);
      iVar32 = piVar26[2];
      if ((iVar32 == 0) || (piVar26[2] = iVar32 + -1, iVar32 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar26 + 0x10) * 4))(piVar26);
      }
    }
  }
code_r0x80234532:
  iVar32 = piVar25[1];
  piVar25[1] = iVar32 + -1;
  if (iVar32 == 0) {
    (**(code **)((ulonglong)*(uint *)(*piVar25 + 8) * 4))(piVar25);
    iVar32 = piVar25[2];
    if ((iVar32 == 0) || (piVar25[2] = iVar32 + -1, iVar32 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar25 + 0x10) * 4))(piVar25);
    }
  }
code_r0x8023457d:
  piVar28 = (int *)param2[1];
  if ((piVar28 != (int *)0x0) && (iVar32 = piVar28[1], piVar28[1] = iVar32 + -1, iVar32 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar28 + 8) * 4))(piVar28);
    iVar32 = piVar28[2];
    if ((iVar32 == 0) || (piVar28[2] = iVar32 + -1, iVar32 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar28 + 0x10) * 4))(piVar28);
    }
  }
  return;
code_r0x80233c7e:
  iVar32 = iVar32 + -1;
  plVar19 = plVar19 + 3;
  if (iVar32 == 0) goto code_r0x80233cfb;
  goto code_r0x80233c6c;
}



/* F2060   WASM index 2060  Address 0x802345db */

undefined4 unnamed_function_2060(int *param1,undefined8 *param2,int param3,undefined4 *param4)

{
  undefined8 *puVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  longlong lVar10;
  longlong lVar11;
  longlong lVar12;
  uint uVar13;
  int iVar14;
  ulonglong uVar15;
  uint uVar16;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (param3 < 0x41) {
    uVar8 = *(ulonglong *)(param1 + 2);
    uVar9 = uVar8;
    if ((longlong)uVar8 < 1) {
      uVar9 = 0;
    }
    uVar13 = param1[1];
    uVar15 = (ulonglong)uVar13;
    if (uVar9 < uVar15) {
      uVar3 = (uint)uVar9;
      do {
        if (*(char *)(uVar3 + *param1) == '\0') goto code_r0x80234666;
        uVar3 = uVar3 + 1;
        uVar9 = uVar9 + 1;
      } while (uVar15 != uVar9);
    }
    *(undefined1 *)((int)param1 + 0x11) = 1;
    uVar3 = uVar13;
    uVar9 = uVar15;
code_r0x80234666:
    uVar16 = (uint)uVar8;
    if (uVar15 <= uVar8) {
      uVar16 = uVar13;
    }
    if ((longlong)uVar8 < 0) {
      uVar16 = 0;
    }
    unnamed_function_2038(&uStack_c,*param1 + uVar16,uVar3 - uVar16);
    *(ulonglong *)(param1 + 2) = uVar9 + 1;
    if (*(char *)((int)param2 + 0xb) < '\0') {
      unnamed_function_14769(*(undefined4 *)param2);
    }
    *(undefined4 *)(param2 + 1) = uStack_4;
    *param2 = CONCAT44(uStack_8,uStack_c);
    uVar8 = *(ulonglong *)(param1 + 2);
    uVar9 = uVar8;
    if ((longlong)uVar8 < 1) {
      uVar9 = 0;
    }
    uVar13 = param1[1];
    uVar15 = (ulonglong)uVar13;
    if (uVar9 < uVar15) {
      uVar3 = (uint)uVar9;
      do {
        if (*(char *)(uVar3 + *param1) == '\0') goto code_r0x80234723;
        uVar3 = uVar3 + 1;
        uVar9 = uVar9 + 1;
      } while (uVar15 != uVar9);
    }
    *(undefined1 *)((int)param1 + 0x11) = 1;
    uVar3 = uVar13;
    uVar9 = uVar15;
code_r0x80234723:
    uVar16 = (uint)uVar8;
    if (uVar15 <= uVar8) {
      uVar16 = uVar13;
    }
    if ((longlong)uVar8 < 0) {
      uVar16 = 0;
    }
    unnamed_function_2038(&uStack_c,*param1 + uVar16,uVar3 - uVar16);
    *(ulonglong *)(param1 + 2) = uVar9 + 1;
    if (*(char *)((int)param2 + 0x17) < '\0') {
      unnamed_function_14769(*(undefined4 *)((int)param2 + 0xc));
    }
    *(undefined4 *)((int)param2 + 0x14) = uStack_4;
    *(ulonglong *)((int)param2 + 0xc) = CONCAT44(uStack_8,uStack_c);
    lVar10 = *(longlong *)(param1 + 2);
    lVar11 = lVar10 + 4;
    if ((lVar10 < 0) || ((longlong)(ulonglong)(uint)param1[1] < lVar11)) {
      *(undefined1 *)((int)param1 + 0x11) = 1;
      uVar13 = 0;
      lVar12 = lVar11;
    }
    else {
      puVar4 = (uint *)(*param1 + (int)lVar10);
      if ((char)param1[4] == '\x01') {
        uVar13 = *puVar4;
      }
      else {
        uVar13 = *puVar4;
        uVar13 = ((uVar13 ^ (uVar13 >> 0x10 | uVar13 << 0x10)) & 0xff00ff00) >> 8 ^
                 (uVar13 >> 8 | uVar13 << 0x18);
      }
      *(longlong *)(param1 + 2) = lVar11;
      lVar12 = lVar10 + 8;
      lVar10 = lVar11;
    }
    *(uint *)(param2 + 3) = uVar13;
    if ((lVar10 < 0) || ((longlong)(ulonglong)(uint)param1[1] < lVar12)) {
      *(undefined1 *)((int)param1 + 0x11) = 1;
      lVar12 = *(longlong *)(param1 + 2);
      uVar13 = 0;
    }
    else {
      puVar4 = (uint *)(*param1 + (int)lVar10);
      if ((char)param1[4] == '\x01') {
        uVar13 = *puVar4;
      }
      else {
        uVar13 = *puVar4;
        uVar13 = ((uVar13 ^ (uVar13 >> 0x10 | uVar13 << 0x10)) & 0xff00ff00) >> 8 ^
                 (uVar13 >> 8 | uVar13 << 0x18);
      }
      *(longlong *)(param1 + 2) = lVar12;
    }
    *(uint *)((int)param2 + 0x1c) = uVar13;
    lVar10 = lVar12 + 4;
    if ((lVar12 < 0) || ((longlong)(ulonglong)(uint)param1[1] < lVar10)) {
      *(undefined1 *)((int)param1 + 0x11) = 1;
      uVar13 = 0;
      lVar11 = lVar10;
      lVar10 = lVar12;
    }
    else {
      puVar4 = (uint *)(*param1 + (int)lVar12);
      if ((char)param1[4] == '\x01') {
        uVar13 = *puVar4;
      }
      else {
        uVar13 = *puVar4;
        uVar13 = ((uVar13 ^ (uVar13 >> 0x10 | uVar13 << 0x10)) & 0xff00ff00) >> 8 ^
                 (uVar13 >> 8 | uVar13 << 0x18);
      }
      *(longlong *)(param1 + 2) = lVar10;
      lVar11 = lVar12 + 8;
    }
    *(uint *)(param2 + 4) = uVar13;
    if ((lVar10 < 0) || ((longlong)(ulonglong)(uint)param1[1] < lVar11)) {
      *(undefined1 *)((int)param1 + 0x11) = 1;
      uVar13 = 0;
      lVar12 = lVar11;
    }
    else {
      puVar4 = (uint *)(*param1 + (int)lVar10);
      if ((char)param1[4] == '\x01') {
        uVar13 = *puVar4;
      }
      else {
        uVar13 = *puVar4;
        uVar13 = ((uVar13 ^ (uVar13 >> 0x10 | uVar13 << 0x10)) & 0xff00ff00) >> 8 ^
                 (uVar13 >> 8 | uVar13 << 0x18);
      }
      *(longlong *)(param1 + 2) = lVar11;
      lVar12 = lVar11 + 4;
      lVar10 = lVar11;
    }
    *(uint *)((int)param2 + 0x24) = uVar13;
    if ((lVar10 < 0) || ((longlong)(ulonglong)(uint)param1[1] < lVar12)) {
      *(undefined1 *)((int)param1 + 0x11) = 1;
      uVar13 = 0;
      lVar11 = lVar12;
    }
    else {
      puVar4 = (uint *)(*param1 + (int)lVar10);
      if ((char)param1[4] == '\x01') {
        uVar13 = *puVar4;
      }
      else {
        uVar13 = *puVar4;
        uVar13 = ((uVar13 ^ (uVar13 >> 0x10 | uVar13 << 0x10)) & 0xff00ff00) >> 8 ^
                 (uVar13 >> 8 | uVar13 << 0x18);
      }
      *(longlong *)(param1 + 2) = lVar12;
      lVar11 = lVar12 + 4;
      lVar10 = lVar12;
    }
    *(uint *)(param2 + 5) = uVar13;
    if ((lVar10 < 0) || ((longlong)(ulonglong)(uint)param1[1] < lVar11)) {
      *(undefined1 *)((int)param1 + 0x11) = 1;
    }
    else {
      puVar4 = (uint *)(*param1 + (int)lVar10);
      if ((char)param1[4] == '\x01') {
        uVar13 = *puVar4;
      }
      else {
        uVar13 = *puVar4;
        uVar13 = ((uVar13 ^ (uVar13 >> 0x10 | uVar13 << 0x10)) & 0xff00ff00) >> 8 ^
                 (uVar13 >> 8 | uVar13 << 0x18);
      }
      *(longlong *)(param1 + 2) = lVar11;
      if (*(char *)((int)param1 + 0x11) == '\0') {
        if (0x1000 < uVar13) {
          export::_ZNSt3__29to_stringEi(&uStack_c,uVar13);
          puVar1 = (undefined8 *)
                   export::
                   _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                             (&uStack_c,0,0x16da72,0x18);
          uVar5 = *(undefined4 *)((int)puVar1 + 4);
          uVar6 = *(undefined4 *)puVar1;
          *puVar1 = 0;
          uVar7 = *(undefined4 *)(puVar1 + 1);
          *(undefined4 *)(puVar1 + 1) = 0;
          if (*(char *)((int)param4 + 0xb) < '\0') {
            unnamed_function_14769(*param4);
          }
          param4[2] = uVar7;
          param4[1] = uVar5;
          *param4 = uVar6;
          if (uStack_4._3_1_ < '\0') {
            unnamed_function_14769(uStack_c);
          }
          return 0;
        }
        unnamed_function_2047((int *)((int)param2 + 0x2c),uVar13);
        if (uVar13 != 0) {
          iVar14 = 0;
          do {
            uVar13 = uVar13 - 1;
            iVar2 = unnamed_function_2060
                              (param1,(undefined8 *)(*(int *)((int)param2 + 0x2c) + iVar14),
                               param3 + 1,param4);
            if (iVar2 == 0) {
              return 0;
            }
            iVar14 = iVar14 + 0x3c;
          } while (uVar13 != 0);
          return iVar2;
        }
        return 1;
      }
    }
    export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_externalEPKc
              (param4,0x13007a);
  }
  else {
    export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_externalEPKc
              (param4,0x146bb1);
  }
  return 0;
}



/* F2061   WASM index 2061  Address 0x80234b7c */

undefined4 unnamed_function_2061(int param1,int param2)

{
  int *piVar1;
  int *piVar2;
  
  piVar1 = *(int **)(param1 + 0x14);
  if (piVar1 != (int *)0x0) {
    piVar2 = piVar1;
    do {
      while (piVar2[4] <= *(int *)(param2 + 0x10)) {
        if (*(int *)(param2 + 0x10) == piVar2[4]) {
          if (piVar2 != (int *)(param1 + 0x14)) {
            return piVar2 + 5;
          }
          goto code_r0x80234bdb;
        }
        piVar2 = (int *)piVar2[1];
        if (piVar2 == (int *)0x0) goto code_r0x80234bdb;
      }
      piVar2 = (int *)*piVar2;
    } while (piVar2 != (int *)0x0);
code_r0x80234bdb:
    do {
      while (piVar1[4] <= (int)*(short *)(param2 + 0x14)) {
        if ((int)*(short *)(param2 + 0x14) == piVar1[4]) {
          if (piVar1 != (int *)(param1 + 0x14)) {
            return piVar1 + 5;
          }
          return 0;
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



/* F2062   WASM index 2062  Address 0x80234c25 */

longlong * unnamed_function_2062(int param1,longlong param2)

{
  bool bVar1;
  longlong *plVar2;
  longlong *plVar3;
  uint uVar4;
  longlong *plVar5;
  uint uVar6;
  int *piVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  longlong lStack_8;
  
  plVar3 = (longlong *)0x0;
  if (*(char *)(param1 + 0x44) == '\x01') {
    plVar2 = *(longlong **)(param1 + 0x24);
    uVar6 = *(uint *)(param1 + 0x28);
    while (uVar6 != 0) {
      uVar9 = uVar6 >> 1;
      bVar1 = param2 <= plVar2[uVar9 * 3];
      plVar5 = plVar2 + uVar9 * 3 + 3;
      if (bVar1) {
        plVar5 = plVar2;
      }
      plVar2 = plVar5;
      uVar6 = uVar6 + (uVar9 ^ 0xffffffff);
      if (bVar1) {
        uVar6 = uVar9;
      }
    }
    if ((plVar2 != *(longlong **)(param1 + 0x24) + *(uint *)(param1 + 0x28) * 3) &&
       (plVar3 = plVar2, *plVar2 != param2)) {
      plVar3 = (longlong *)0x0;
    }
  }
  else {
    uVar6 = *(uint *)(param1 + 0x34);
    if ((uVar6 != 0) && (*(int *)(param1 + 0x3c) != 0)) {
      lStack_8 = param2;
      uVar4 = export::_ZNSt3__213__hash_memoryEPKvm(&lStack_8,8);
      uVar9 = uVar4 & uVar6 - 1;
      uVar10 = popcnt(uVar6);
      if ((1 < uVar10) && (uVar9 = uVar4, uVar6 <= uVar4)) {
        uVar9 = uVar4 % uVar6;
      }
      piVar7 = *(int **)(*(int *)(param1 + 0x30) + uVar9 * 4);
      if ((piVar7 != (int *)0x0) && (piVar7 = (int *)*piVar7, piVar7 != (int *)0x0)) {
        do {
          uVar8 = piVar7[1];
          if (uVar8 == uVar4) {
            if (*(longlong *)(piVar7 + 2) == param2) {
              return (longlong *)(*(int *)(param1 + 0x24) + piVar7[4] * 0x18);
            }
          }
          else {
            if (uVar10 < 2) {
              uVar8 = uVar8 & uVar6 - 1;
            }
            else if (uVar6 <= uVar8) {
              uVar8 = uVar8 % uVar6;
            }
            if (uVar8 != uVar9) {
              return (longlong *)0;
            }
          }
          piVar7 = (int *)*piVar7;
        } while (piVar7 != (int *)0x0);
      }
    }
  }
  return plVar3;
}



/* F2063   WASM index 2063  Address 0x80234d8d */

void unnamed_function_2063(undefined1 (*param1) [16],int *param2,int param3,uint param4)

{
  int *piVar1;
  uint param1_00;
  int *piVar2;
  int param1_01;
  int iVar3;
  uint param2_00;
  
  iVar3 = 0;
  *param1 = ZEXT816(0);
  param1_00 = *(uint *)(param3 + 0xc);
  if (param4 <= *(uint *)(param3 + 0xc)) {
    param1_00 = param4;
  }
  piVar2 = (int *)*param2;
  if (piVar2 != (int *)0x0) {
    param1_01 = piVar2[2];
    if ((param1_01 != 0) || (piVar2[3] != 0)) {
      piVar1 = (int *)export::_Znwm(0x20);
      *piVar1 = 0x174748;
      piVar1[1] = 0;
      piVar1[2] = 0;
      if (param1_00 == 0) {
        piVar1[7] = 0;
        *(undefined1 (*) [16])(piVar1 + 3) = ZEXT816(0);
      }
      else {
        iVar3 = unnamed_function_14768(param1_00);
        piVar1[4] = param1_00;
        piVar1[3] = iVar3;
        piVar1[7] = 0;
        piVar1[5] = 0;
        piVar1[6] = 0;
        param2_00 = *(uint *)(param3 + 8);
        if (((uint)piVar2[1] < param2_00) || (piVar2[1] - param2_00 < param1_00)) {
code_r0x80234f21:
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
        if (*piVar2 == 0) {
          piVar2 = (int *)piVar2[3];
          if (piVar2 == (int *)0x0) {
            if (param1_01 == 0) goto code_r0x80234f21;
            iVar3 = unnamed_function_6998(param1_01,param2_00,param1_00,iVar3);
          }
          else {
            iVar3 = (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))
                              (piVar2,param2_00,param1_00,iVar3);
          }
          if (iVar3 == 0) goto code_r0x80234f21;
        }
        else {
          memory_copy(0,0,param1_00,param2_00 + *piVar2,iVar3);
        }
      }
      *(int **)(*param1 + 0xc) = piVar1;
      *(int **)(*param1 + 8) = piVar1 + 3;
      *(uint *)(*param1 + 4) = param1_00;
      *(int *)*param1 = piVar1[3];
      return;
    }
    if (*piVar2 != 0) {
      iVar3 = *piVar2 + *(int *)(param3 + 8);
    }
  }
  *(uint *)(*param1 + 4) = param1_00;
  *(int *)*param1 = iVar3;
  iVar3 = param2[1];
  if (iVar3 != 0) {
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
  }
  *(int *)(*param1 + 0xc) = iVar3;
  *(int **)(*param1 + 8) = piVar2;
  return;
}



/* F2064   WASM index 2064  Address 0x80234f6d */

undefined4 unnamed_function_2064(int param1,uint *param2,uint param3,int param4,undefined8 *param5)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  int iVar8;
  undefined8 uStack_c;
  undefined4 uStack_4;
  
  uVar1 = 0;
  if (*(int *)(param1 + 0x30) != 0) {
    piVar2 = *(int **)(param1 + 0x2c);
    iVar8 = (int)*(char *)((int)piVar2 + 0xb);
    iVar3 = piVar2[1];
    if (-1 < iVar8) {
      iVar3 = iVar8;
    }
    if (iVar3 == 6) {
      piVar4 = (int *)*piVar2;
      if (-1 < iVar8) {
        piVar4 = piVar2;
      }
      if (*piVar4 == 0x69727473 && (short)piVar4[1] == 0x676e) {
        iVar8 = (int)*(char *)((int)piVar2 + 0x17);
        iVar3 = piVar2[4];
        if (-1 < iVar8) {
          iVar3 = iVar8;
        }
        if (iVar3 == 6) {
          piVar4 = (int *)piVar2[3];
          if (-1 < iVar8) {
            piVar4 = piVar2 + 3;
          }
          if ((*piVar4 == 0x614e5f6d && (short)piVar4[1] == 0x656d) && (3 < param3)) {
            uVar6 = (ulonglong)param3;
            if (param4 == 0) {
              uVar5 = *param2;
              uVar5 = ((uVar5 ^ (uVar5 >> 0x10 | uVar5 << 0x10)) & 0xff00ff00) >> 8 ^
                      (uVar5 >> 8 | uVar5 << 0x18);
            }
            else {
              uVar5 = *param2;
            }
            uVar7 = (longlong)(int)uVar5 + 4;
            iVar3 = 4;
            if ((int)uVar5 < -4) {
              uVar7 = uVar6 + uVar7;
              if ((longlong)uVar7 < 1) {
                uVar7 = 0;
              }
            }
            else if (uVar6 <= uVar7) {
              uVar7 = uVar6;
            }
            if (4 < uVar7) {
              iVar3 = (int)uVar7;
            }
            unnamed_function_2038(&uStack_c,param2 + 1,iVar3 + -4);
            if (*(char *)((int)param5 + 0xb) < '\0') {
              unnamed_function_14769(*(undefined4 *)param5);
            }
            *(undefined4 *)(param5 + 1) = uStack_4;
            *param5 = uStack_c;
            uVar1 = 1;
          }
        }
      }
    }
  }
  return uVar1;
}



/* F2065   WASM index 2065  Address 0x802350ca */

undefined4
unnamed_function_2065
          (int param1,undefined4 param2,undefined4 param3,undefined4 param4,undefined8 *param5)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  int iVar4;
  undefined8 *puVar5;
  int *piVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  undefined8 uStack_14;
  undefined4 uStack_c;
  char *pcStack_8;
  int *piStack_4;
  
  iVar4 = unnamed_function_2064(param1,param2,param3,param4,param5);
  if (iVar4 != 0) {
    return 1;
  }
  if (*(int *)(param1 + 0x30) != 0) {
    iVar4 = *(int *)(param1 + 0x30) * 0x3c;
    piVar6 = (int *)(*(int *)(param1 + 0x2c) + 0xc);
    do {
      iVar9 = (int)*(char *)((int)piVar6 + 0xb);
      iVar1 = piVar6[1];
      if (-1 < iVar9) {
        iVar1 = iVar9;
      }
      if (iVar1 == 6) {
        piVar7 = (int *)*piVar6;
        if (-1 < iVar9) {
          piVar7 = piVar6;
        }
        if (*piVar7 == 0x614e5f6d && (short)piVar7[1] == 0x656d) {
          uStack_14 = 0;
          unnamed_function_2055(&pcStack_8,param1,param2,param3,param4,&uStack_14);
          uVar2 = 0;
          if (*pcStack_8 != '\x01') goto code_r0x8023538e;
          if ((pcStack_8[0x10] != '\x04') || (*(int *)(pcStack_8 + 0x28) == 0)) {
            pcVar3 = (char *)0x1e2280;
            if (cRam001e22a0 == '\0') {
              uRam001e2290 = 0;
              uRam001e2284 = 0;
              cRam001e22a0 = '\x01';
              uRam001e2298 = 0;
              uRam001e2280 = 0;
            }
            goto code_r0x802352d3;
          }
          iVar4 = *(int *)(pcStack_8 + 0x18);
          if (iVar4 == 0) goto code_r0x80235269;
          iVar1 = iVar4 * -0x20;
          piVar6 = (int *)(*(int *)(*(int *)(pcStack_8 + 0x28) + 0x2c) + iVar4 * 0x3c + -0x30);
          goto code_r0x80235209;
        }
      }
      piVar6 = piVar6 + 0xf;
      iVar4 = iVar4 + -0x3c;
    } while (iVar4 != 0);
  }
  return 0;
code_r0x80235209:
  iVar1 = iVar1 + 0x20;
  iVar10 = (int)*(char *)((int)piVar6 + 0xb);
  iVar9 = piVar6[1];
  if (-1 < iVar10) {
    iVar9 = iVar10;
  }
  if (iVar9 == 6) {
    piVar7 = (int *)*piVar6;
    if (-1 < iVar10) {
      piVar7 = piVar6;
    }
    if (*piVar7 == 0x614e5f6d && (short)piVar7[1] == 0x656d) {
      pcVar3 = (char *)(*(int *)(pcStack_8 + 0x20) - iVar1);
      goto code_r0x802352d3;
    }
  }
  piVar6 = piVar6 + -0xf;
  iVar4 = iVar4 + -1;
  if (iVar4 == 0) {
code_r0x80235269:
    pcVar3 = (char *)0x1e2280;
    if (cRam001e22a0 == '\0') {
      uRam001e2290 = 0;
      uRam001e2284 = 0;
      cRam001e22a0 = '\x01';
      uRam001e2298 = 0;
      uRam001e2280 = 0;
    }
code_r0x802352d3:
    if ((*pcVar3 == '\x02') && (uVar8 = *(uint *)(pcVar3 + 8), uVar8 != 0)) {
      if (0x7fffffee < uVar8) {
        unnamed_function_209();
        do {
          halt_trap();
        } while( true );
      }
      uVar2 = *(undefined4 *)(pcVar3 + 0x10);
      if (uVar8 < 0xb) {
        uStack_c = CONCAT13((char)uVar8,(undefined3)uStack_c);
        puVar5 = &uStack_14;
      }
      else {
        puVar5 = (undefined8 *)export::_Znwm((uVar8 & 0x7ffffff0) + 0x10);
        uStack_c = (uVar8 & 0x7ffffff0) + 0x80000010;
        uStack_14 = CONCAT44(uVar8,puVar5);
      }
      if (uVar8 != 0) {
        memory_copy(0,0,uVar8,uVar2,puVar5);
      }
      *(undefined1 *)(uVar8 + (int)puVar5) = 0;
      if (*(char *)((int)param5 + 0xb) < '\0') {
        unnamed_function_14769(*(undefined4 *)param5);
      }
      *(int *)(param5 + 1) = uStack_c;
      *param5 = uStack_14;
      uVar2 = 1;
    }
code_r0x8023538e:
    if ((piStack_4 != (int *)0x0) && (iVar4 = piStack_4[1], piStack_4[1] = iVar4 + -1, iVar4 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
      iVar4 = piStack_4[2];
      if ((iVar4 == 0) || (piStack_4[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
      }
    }
    return uVar2;
  }
  goto code_r0x80235209;
}



/* F2066   WASM index 2066  Address 0x802353f3 */

/* WARNING: Removing unreachable block (ram,0x8023555a) */

undefined4 unnamed_function_2066(int *param1,int param2,int param3,undefined4 param4)

{
  undefined4 uVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint *puStack_38;
  uint uStack_34;
  undefined4 uStack_30;
  int *piStack_2c;
  uint *puStack_28;
  uint uStack_24;
  undefined8 uStack_20;
  char cStack_18;
  undefined1 uStack_17;
  uint *puStack_10;
  uint uStack_c;
  undefined4 uStack_8;
  int *piStack_4;
  
  iVar6 = 0;
  piVar2 = (int *)*param1;
  if (piVar2 != (int *)0x0) {
    if ((piVar2[2] != 0) || (piVar2[3] != 0)) {
      if (*(int *)(param2 + 0x30) == 0) {
        return 0;
      }
      piVar2 = *(int **)(param2 + 0x2c);
      iVar5 = (int)*(char *)((int)piVar2 + 0xb);
      iVar6 = piVar2[1];
      if (-1 < iVar5) {
        iVar6 = iVar5;
      }
      if (iVar6 != 6) {
        return 0;
      }
      piVar3 = (int *)*piVar2;
      if (-1 < iVar5) {
        piVar3 = piVar2;
      }
      if (*piVar3 != 0x69727473 || (short)piVar3[1] != 0x676e) {
        return 0;
      }
      iVar5 = (int)*(char *)((int)piVar2 + 0x17);
      iVar6 = piVar2[4];
      if (-1 < iVar5) {
        iVar6 = iVar5;
      }
      if (iVar6 != 6) {
        return 0;
      }
      piVar3 = (int *)piVar2[3];
      if (-1 < iVar5) {
        piVar3 = piVar2 + 3;
      }
      if (*piVar3 != 0x614e5f6d || (short)piVar3[1] != 0x656d) {
        return 0;
      }
      unnamed_function_2063(&puStack_10,param1,param3,4);
      if (uStack_c < 4) {
        uVar1 = unnamed_function_2064(param2,puStack_10,uStack_c,(uint)*(byte *)(param1 + 3),param4)
        ;
      }
      else {
        uStack_20 = 0;
        uStack_24 = uStack_c;
        puStack_28 = puStack_10;
        cStack_18 = (char)param1[3];
        uStack_17 = 0;
        if (uStack_c < 4) {
          uStack_17 = 1;
          uVar4 = 0;
        }
        else if (cStack_18 == '\x01') {
          uVar4 = *puStack_10;
          uStack_20 = 4;
        }
        else {
          uVar4 = *puStack_10;
          uVar4 = ((uVar4 ^ (uVar4 >> 0x10 | uVar4 << 0x10)) & 0xff00ff00) >> 8 ^
                  (uVar4 >> 8 | uVar4 << 0x18);
          uStack_20 = 4;
        }
        if ((int)uVar4 < 0) {
          uVar4 = *(uint *)(param3 + 0xc);
        }
        else {
          uVar4 = uVar4 + 4;
        }
        if (uVar4 < 5) {
          uStack_30 = uStack_8;
          piStack_2c = piStack_4;
          if (piStack_4 != (int *)0x0) {
            piStack_4[1] = piStack_4[1] + 1;
          }
        }
        else {
          unnamed_function_2063(&puStack_38,param1,param3,uVar4);
          puStack_10 = puStack_38;
          uStack_c = uStack_34;
        }
        uVar1 = unnamed_function_2064(param2,puStack_10,uStack_c,(uint)*(byte *)(param1 + 3),param4)
        ;
        piVar2 = piStack_2c;
        if ((piStack_2c != (int *)0x0) &&
           (iVar6 = piStack_2c[1], piStack_2c[1] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
          iVar6 = piVar2[2];
          if ((iVar6 == 0) || (piVar2[2] = iVar6 + -1, iVar6 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
          }
        }
      }
      if (piStack_4 == (int *)0x0) {
        return uVar1;
      }
      iVar6 = piStack_4[1];
      piStack_4[1] = iVar6 + -1;
      if (iVar6 != 0) {
        return uVar1;
      }
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
      iVar6 = piStack_4[2];
      if ((iVar6 != 0) && (piStack_4[2] = iVar6 + -1, iVar6 != 0)) {
        return uVar1;
      }
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
      return uVar1;
    }
    if (*piVar2 != 0) {
      iVar6 = *piVar2 + *(int *)(param3 + 8);
    }
  }
  uVar1 = unnamed_function_2064
                    (param2,iVar6,*(undefined4 *)(param3 + 0xc),(uint)*(byte *)(param1 + 3),param4);
  return uVar1;
}



/* F2067   WASM index 2067  Address 0x80235709 */

undefined4 unnamed_function_2067(int *param1,int param2,int param3,undefined4 param4)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined4 uStack_10;
  undefined4 uStack_c;
  int *piStack_4;
  
  iVar2 = 0;
  piVar3 = (int *)*param1;
  if (piVar3 != (int *)0x0) {
    if ((piVar3[2] != 0) || (piVar3[3] != 0)) {
      iVar2 = unnamed_function_2066(param1,param2,param3,param4);
      if (iVar2 != 0) {
        return 1;
      }
      if (*(int *)(param2 + 0x30) != 0) {
        iVar2 = *(int *)(param2 + 0x30) * 0x3c;
        piVar3 = (int *)(*(int *)(param2 + 0x2c) + 0xc);
        do {
          iVar6 = (int)*(char *)((int)piVar3 + 0xb);
          iVar4 = piVar3[1];
          if (-1 < iVar6) {
            iVar4 = iVar6;
          }
          if (iVar4 == 6) {
            piVar5 = (int *)*piVar3;
            if (-1 < iVar6) {
              piVar5 = piVar3;
            }
            if (*piVar5 == 0x614e5f6d && (short)piVar5[1] == 0x656d) {
              unnamed_function_2063(&uStack_10,param1,param3,0xffffffff);
              uVar1 = unnamed_function_2065
                                (param2,uStack_10,uStack_c,(uint)*(byte *)(param1 + 3),param4);
              if (piStack_4 == (int *)0x0) {
                return uVar1;
              }
              iVar2 = piStack_4[1];
              piStack_4[1] = iVar2 + -1;
              if (iVar2 != 0) {
                return uVar1;
              }
              (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
              iVar2 = piStack_4[2];
              if ((iVar2 != 0) && (piStack_4[2] = iVar2 + -1, iVar2 != 0)) {
                return uVar1;
              }
              (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
              return uVar1;
            }
          }
          piVar3 = piVar3 + 0xf;
          iVar2 = iVar2 + -0x3c;
        } while (iVar2 != 0);
      }
      return 0;
    }
    if (*piVar3 != 0) {
      iVar2 = *piVar3 + *(int *)(param3 + 8);
    }
  }
  uVar1 = unnamed_function_2065
                    (param2,iVar2,*(undefined4 *)(param3 + 0xc),(uint)*(byte *)(param1 + 3),param4);
  return uVar1;
}



/* F2068   WASM index 2068  Address 0x80235871 */

undefined4 unnamed_function_2068(undefined4 *param1,undefined4 *param2)

{
  undefined4 uVar1;
  uint uVar2;
  byte *pbVar3;
  ulonglong uVar4;
  
  uVar4 = 0;
  uVar1 = 0;
  uVar2 = param1[1];
  if ((0xfffffff5 < uVar2 - 0xb) && ((pbVar3 = (byte *)*param1, uVar2 < 2 || (*pbVar3 != 0x30)))) {
    do {
      if (9 < (*pbVar3 - 0x30 & 0xff)) {
        return 0;
      }
      uVar4 = uVar4 * 10 + ((ulonglong)(uint)*pbVar3 & 0xf);
      pbVar3 = pbVar3 + 1;
      uVar2 = uVar2 - 1;
    } while (uVar2 != 0);
    if (uVar4 < 0xffffffff) {
      *param2 = (int)uVar4;
      uVar1 = 1;
    }
  }
  return uVar1;
}



/* F2069   WASM index 2069  Address 0x802358f0 */

/* WARNING: Type propagation algorithm not settling */

undefined4 unnamed_function_2069(int param1,int *param2,char *param3)

{
  char cVar1;
  char cVar2;
  longlong lVar3;
  undefined1 auVar4 [16];
  int iVar5;
  byte *pbVar6;
  undefined4 *******pppppppuVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  int *piVar12;
  longlong *plVar13;
  char *pcVar14;
  char *pcVar15;
  int iVar16;
  uint uVar17;
  undefined4 uVar18;
  uint uVar19;
  int iVar20;
  double dVar21;
  undefined1 uVar22;
  undefined1 uVar23;
  undefined2 uVar24;
  undefined4 *******pppppppuStack_44;
  uint uStack_40;
  undefined4 uStack_3c;
  char *pcStack_38;
  int *piStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  int *piStack_24;
  undefined1 auStack_20 [8];
  ulonglong uStack_18;
  int *piStack_c;
  char cStack_8;
  int *piStack_4;
  
  if (*(int *)(param1 + 0x28) == 0) {
    return 1;
  }
  iVar8 = *(int *)(param1 + 0x24);
  iVar9 = iVar8 + *(int *)(param1 + 0x28) * 0x18;
  piVar10 = (int *)(param1 + 0x14);
code_r0x8023592b:
  if ((*(short *)(iVar8 + 0x14) == 0x8e) && (piVar11 = (int *)*piVar10, piVar11 != (int *)0x0)) {
    piVar12 = piVar11;
    do {
      while (*(int *)(iVar8 + 0x10) < piVar12[4]) {
        piVar12 = (int *)*piVar12;
        if (piVar12 == (int *)0x0) goto code_r0x80235987;
      }
      if (piVar12[4] == *(int *)(iVar8 + 0x10)) {
        if (piVar12 != piVar10) goto code_r0x802359bf;
        break;
      }
      piVar12 = (int *)piVar12[1];
    } while (piVar12 != (int *)0x0);
code_r0x80235987:
    do {
      piVar12 = piVar11;
      if (0x8e < piVar12[4]) {
        piVar11 = (int *)*piVar12;
        if ((int *)*piVar12 == (int *)0x0) break;
        goto code_r0x80235987;
      }
      if (piVar12[4] == 0x8e) {
        if (piVar12 != piVar10) goto code_r0x802359bf;
        break;
      }
      piVar11 = (int *)piVar12[1];
    } while ((int *)piVar12[1] != (int *)0x0);
  }
  goto code_r0x8023624c;
code_r0x802359bf:
  unnamed_function_2063(&uStack_30,param1,iVar8,0xffffffff);
  auVar4._8_8_ = 0;
  auVar4._0_8_ = uStack_18;
  _auStack_20 = auVar4 << 0x40;
  unnamed_function_2055
            (&pcStack_38,piVar12 + 5,uStack_30,uStack_2c,(uint)*(byte *)(param1 + 0xc),auStack_20);
  if (*pcStack_38 == '\0') {
    if ((param3 != (char *)0x0) && (pcVar14 = pcStack_38 + 4, param3 != pcVar14)) {
      iVar8 = (int)pcStack_38[0xf];
      if (param3[0xb] < '\0') {
        uVar18 = *(undefined4 *)(pcStack_38 + 4);
        uVar22 = (undefined1)uVar18;
        uVar23 = (undefined1)((uint)uVar18 >> 8);
        uVar24 = (short)((uint)uVar18 >> 0x10);
        if (-1 < iVar8) {
          uVar22 = SUB41(pcVar14,0);
          uVar23 = (undefined1)((uint)pcVar14 >> 8);
          uVar24 = (short)((uint)pcVar14 >> 0x10);
        }
        iVar9 = *(int *)(pcStack_38 + 8);
        if (-1 < iVar8) {
          iVar9 = iVar8;
        }
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                  (param3,CONCAT22(uVar24,CONCAT11(uVar23,uVar22)),iVar9);
      }
      else if (iVar8 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                  (param3,*(undefined4 *)(pcStack_38 + 4),*(undefined4 *)(pcStack_38 + 8));
      }
      else {
        *(undefined4 *)(param3 + 8) = *(undefined4 *)(pcStack_38 + 0xc);
        *(undefined8 *)param3 = *(undefined8 *)pcVar14;
      }
    }
    if ((piStack_34 != (int *)0x0) &&
       (iVar8 = piStack_34[1], piStack_34[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
      iVar8 = piStack_34[2];
      if ((iVar8 == 0) || (piStack_34[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_34 + 0x10) * 4))(piStack_34);
      }
    }
    if ((piStack_24 != (int *)0x0) &&
       (iVar8 = piStack_24[1], piStack_24[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
      iVar8 = piStack_24[2];
      if ((iVar8 == 0) || (piStack_24[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_24 + 0x10) * 4))(piStack_24);
      }
    }
    return 0;
  }
  if (((pcStack_38[0x10] == '\x04') && (*(int *)(pcStack_38 + 0x28) != 0)) &&
     (iVar20 = *(int *)(pcStack_38 + 0x18), iVar20 != 0)) {
    iVar16 = iVar20 * -0x20;
    plVar13 = (longlong *)(*(int *)(*(int *)(pcStack_38 + 0x28) + 0x2c) + iVar20 * 0x3c + -0x30);
    do {
      iVar16 = iVar16 + 0x20;
      if ((CONCAT22(*(char *)((int)plVar13 + 0xb) >> 7,(short)*(char *)((int)plVar13 + 0xb)) == 0xb)
         && (*plVar13 == 0x6961746e6f435f6d && *(longlong *)((int)plVar13 + 3) == 0x72656e6961746e6f
            )) {
        iVar16 = *(int *)(pcStack_38 + 0x20) - iVar16;
        goto code_r0x80235c4a;
      }
      plVar13 = (longlong *)((int)plVar13 + -0x3c);
      iVar20 = iVar20 + -1;
    } while (iVar20 != 0);
  }
  iVar16 = 0x1e2280;
  if (cRam001e22a0 == '\0') {
    iVar16 = 0x1e2280;
    uRam001e2290 = 0;
    uRam001e2284 = 0;
    cRam001e22a0 = '\x01';
    uRam001e2298 = 0;
    uRam001e2280 = 0;
  }
code_r0x80235c4a:
  pbVar6 = (byte *)unnamed_function_2052(iVar16);
  if (*pbVar6 == 5) {
    uVar17 = 5;
    for (uVar19 = 0; (uVar17 - 4 < 3 || uVar17 == 2 && (uVar19 < *(uint *)(pbVar6 + 8)));
        uVar19 = uVar19 + 1) {
      if (uVar17 == 5) {
        pcVar14 = (char *)(*(int *)(pbVar6 + 0x10) + uVar19 * 0x20);
      }
      else {
        pcVar14 = (char *)0x1e2280;
        if (cRam001e22a0 == '\0') {
          uRam001e2290 = 0;
          uRam001e2284 = 0;
          cRam001e22a0 = '\x01';
          uRam001e2298 = 0;
          uRam001e2280 = 0;
        }
      }
      if (((*pcVar14 == '\x04') && (*(int *)(pcVar14 + 0x18) != 0)) &&
         (iVar20 = *(int *)(pcVar14 + 8), iVar20 != 0)) {
        iVar16 = iVar20 * -0x20;
        piVar11 = (int *)(*(int *)(*(int *)(pcVar14 + 0x18) + 0x2c) + iVar20 * 0x3c + -0x30);
        do {
          iVar16 = iVar16 + 0x20;
          if ((CONCAT22(*(char *)((int)piVar11 + 0xb) >> 7,(short)*(char *)((int)piVar11 + 0xb)) ==
               6) && (*piVar11 == 0x6f636573 && (short)piVar11[1] == 0x646e)) {
            pcVar15 = (char *)(*(int *)(pcVar14 + 0x10) - iVar16);
            goto code_r0x80235df0;
          }
          piVar11 = piVar11 + -0xf;
          iVar20 = iVar20 + -1;
        } while (iVar20 != 0);
      }
      pcVar15 = (char *)0x1e2280;
      if (cRam001e22a0 == '\0') {
        pcVar15 = (char *)0x1e2280;
        uRam001e2290 = 0;
        uRam001e2284 = 0;
        cRam001e22a0 = '\x01';
        uRam001e2298 = 0;
        uRam001e2280 = 0;
      }
code_r0x80235df0:
      if (((*pcVar15 == '\x04') && (*(int *)(pcVar15 + 0x18) != 0)) &&
         (iVar20 = *(int *)(pcVar15 + 8), iVar20 != 0)) {
        iVar16 = iVar20 * -0x20;
        piVar11 = (int *)(*(int *)(*(int *)(pcVar15 + 0x18) + 0x2c) + iVar20 * 0x3c + -0x30);
        do {
          iVar16 = iVar16 + 0x20;
          if ((CONCAT22(*(char *)((int)piVar11 + 0xb) >> 7,(short)*(char *)((int)piVar11 + 0xb)) ==
               5) && (*piVar11 == 0x65737361 && (char)piVar11[1] == 't')) {
            pcVar15 = (char *)(*(int *)(pcVar15 + 0x10) - iVar16);
            goto code_r0x80235eef;
          }
          piVar11 = piVar11 + -0xf;
          iVar20 = iVar20 + -1;
        } while (iVar20 != 0);
      }
      pcVar15 = (char *)0x1e2280;
      if (cRam001e22a0 == '\0') {
        pcVar15 = (char *)0x1e2280;
        uRam001e2290 = 0;
        uRam001e2284 = 0;
        cRam001e22a0 = '\x01';
        uRam001e2298 = 0;
        uRam001e2280 = 0;
      }
code_r0x80235eef:
      cVar1 = *pcVar15;
      dVar21 = *(double *)(pcVar15 + 0x10);
      iVar20 = *(int *)(pcVar15 + 4);
      if (((*pcVar14 == '\x04') && (*(int *)(pcVar14 + 0x18) != 0)) &&
         (iVar16 = *(int *)(pcVar14 + 8), iVar16 != 0)) {
        iVar5 = iVar16 * -0x20;
        piVar11 = (int *)(*(int *)(*(int *)(pcVar14 + 0x18) + 0x2c) + iVar16 * 0x3c + -0x30);
        do {
          iVar5 = iVar5 + 0x20;
          if ((CONCAT22(*(char *)((int)piVar11 + 0xb) >> 7,(short)*(char *)((int)piVar11 + 0xb)) ==
               5) && (*piVar11 == 0x73726966 && (char)piVar11[1] == 't')) {
            pcVar14 = (char *)(*(int *)(pcVar14 + 0x10) - iVar5);
            goto code_r0x8023600b;
          }
          piVar11 = piVar11 + -0xf;
          iVar16 = iVar16 + -1;
        } while (iVar16 != 0);
      }
      pcVar14 = (char *)0x1e2280;
      if (cRam001e22a0 == '\0') {
        pcVar14 = (char *)0x1e2280;
        uRam001e2290 = 0;
        uRam001e2284 = 0;
        cRam001e22a0 = '\x01';
        uRam001e2298 = 0;
        uRam001e2280 = 0;
      }
code_r0x8023600b:
      uVar17 = *(uint *)(pcVar14 + 8);
      cVar2 = *pcVar14;
      if (cVar2 != '\x02') {
        uVar17 = 0;
      }
      if (0x7fffffee < uVar17) {
        unnamed_function_209();
        do {
          halt_trap();
        } while( true );
      }
      uVar18 = *(undefined4 *)(pcVar14 + 0x10);
      if (uVar17 < 0xb) {
        uStack_3c = CONCAT13((char)uVar17,(undefined3)uStack_3c);
        pppppppuVar7 = &pppppppuStack_44;
      }
      else {
        pppppppuVar7 = (undefined4 *******)export::_Znwm((uVar17 & 0x7ffffff0) + 0x10);
        uStack_3c = (uVar17 & 0x7ffffff0) + 0x80000010;
        pppppppuStack_44 = pppppppuVar7;
        uStack_40 = uVar17;
      }
      if (uVar17 != 0) {
        uVar22 = (undefined1)uVar18;
        uVar23 = (undefined1)((uint)uVar18 >> 8);
        uVar24 = (undefined2)((uint)uVar18 >> 0x10);
        if (cVar2 != '\x02') {
          uVar22 = 0;
          uVar23 = 0;
          uVar24 = 0;
        }
        memory_copy(0,0,uVar17,CONCAT22(uVar24,CONCAT11(uVar23,uVar22)),pppppppuVar7);
      }
      *(undefined1 *)((int)pppppppuVar7 + uVar17) = 0;
      _auStack_20 = ZEXT216(0);
      piStack_4 = param2;
      unnamed_function_2070(&piStack_c,&piStack_4,&pppppppuStack_44,&pppppppuStack_44,auStack_20);
      piVar11 = piStack_c;
      if (cStack_8 == '\x01') {
        piStack_4 = piStack_c + 2;
        piStack_c = (int *)(param2[5] + param2[6] * 4);
        uStack_18._0_4_ = param2 + 5;
        auStack_20._4_4_ = &piStack_4;
        auStack_20._0_4_ = &piStack_c;
        if (param2[6] == param2[7]) {
          unnamed_function_350(auStack_20);
          uVar22 = SUB41(piStack_c,0);
          uVar23 = (undefined1)((uint)piStack_c >> 8);
          uVar24 = (undefined2)((uint)piStack_c >> 0x10);
        }
        else {
          *piStack_c = (int)piStack_4;
          piVar12 = piStack_c + 1;
          uVar22 = SUB41(piVar12,0);
          uVar23 = (undefined1)((uint)piVar12 >> 8);
          uVar24 = (undefined2)((uint)piVar12 >> 0x10);
        }
        param2[6] = CONCAT22(uVar24,CONCAT11(uVar23,uVar22)) - param2[5] >> 2;
      }
      lVar3 = (longlong)dVar21;
      uVar22 = (undefined1)lVar3;
      uVar23 = (undefined1)((ulonglong)lVar3 >> 8);
      uVar24 = (undefined2)((ulonglong)lVar3 >> 0x10);
      uVar18 = (undefined4)((ulonglong)lVar3 >> 0x20);
      if (cVar1 != '\x03') {
        uVar22 = 0;
        uVar23 = 0;
        uVar24 = 0;
        uVar18 = 0;
      }
      *(ulonglong *)(piVar11 + 8) = CONCAT44(uVar18,CONCAT22(uVar24,CONCAT11(uVar23,uVar22)));
      piVar11[6] = iVar20;
      if (uStack_3c < 0) {
        unnamed_function_14769(pppppppuStack_44);
      }
      uVar17 = (uint)*pbVar6;
    }
  }
  piVar11 = piStack_34;
  if ((piStack_34 != (int *)0x0) &&
     (iVar20 = piStack_34[1], piStack_34[1] = iVar20 + -1, iVar20 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
    iVar20 = piVar11[2];
    if ((iVar20 == 0) || (piVar11[2] = iVar20 + -1, iVar20 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
    }
  }
  piVar11 = piStack_24;
  if ((piStack_24 != (int *)0x0) &&
     (iVar20 = piStack_24[1], piStack_24[1] = iVar20 + -1, iVar20 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
    iVar20 = piVar11[2];
    if ((iVar20 == 0) || (piVar11[2] = iVar20 + -1, iVar20 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
    }
  }
code_r0x8023624c:
  iVar8 = iVar8 + 0x18;
  if (iVar8 == iVar9) {
    return 1;
  }
  goto code_r0x8023592b;
}



/* F2070   WASM index 2070  Address 0x80236268 */

void unnamed_function_2070
               (undefined4 *param1,int *param2,int *param3,undefined8 *param4,
               undefined1 (*param5) [16])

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
              goto code_r0x80236571;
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
  piVar2 = (int *)export::_Znwm(0x28);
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
  *(undefined1 (*) [16])(piVar2 + 6) = *param5;
  if ((float)(param1_00[3] + 1) <= (float)param1_00[4] * (float)uVar4) goto code_r0x802364d4;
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
code_r0x80236498:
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
    if (uVar8 < uVar4) goto code_r0x80236498;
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
code_r0x802364d4:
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
code_r0x80236571:
  *(undefined1 *)(param1 + 1) = uVar3;
  *param1 = piVar2;
  return;
}



/* F2071   WASM index 2071  Address 0x8023657e */

/* WARNING: Type propagation algorithm not settling */

undefined4 unnamed_function_2071(int param1,int *param2,char *param3)

{
  char cVar1;
  undefined1 auVar2 [16];
  byte bVar3;
  int iVar4;
  byte *pbVar5;
  undefined4 *******pppppppuVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  longlong *plVar12;
  int iVar13;
  longlong *plVar14;
  char *pcVar15;
  char *pcVar16;
  uint uVar17;
  undefined4 uVar18;
  uint uVar19;
  int iVar20;
  undefined1 (*pauVar21) [16];
  int iVar22;
  int *piStack_6c;
  byte bStack_68;
  int *piStack_64;
  undefined8 uStack_60;
  int *piStack_58;
  undefined4 *******pppppppuStack_4c;
  uint uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  longlong lStack_38;
  char *pcStack_30;
  int *piStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  int *piStack_1c;
  byte bStack_15;
  undefined1 (*pauStack_14) [16];
  undefined1 (**ppauStack_10) [16];
  undefined4 *puStack_c;
  int *piStack_8;
  
  if (*(int *)(param1 + 0x28) == 0) {
    return 1;
  }
  iVar7 = *(int *)(param1 + 0x24);
  iVar8 = iVar7 + *(int *)(param1 + 0x28) * 0x18;
  piVar9 = (int *)(param1 + 0x14);
code_r0x802365b0:
  if ((*(short *)(iVar7 + 0x14) == 0x8e) && (piVar10 = (int *)*piVar9, piVar10 != (int *)0x0)) {
    piVar11 = piVar10;
    do {
      while (*(int *)(iVar7 + 0x10) < piVar11[4]) {
        piVar11 = (int *)*piVar11;
        if (piVar11 == (int *)0x0) goto code_r0x8023660c;
      }
      if (piVar11[4] == *(int *)(iVar7 + 0x10)) {
        if (piVar11 != piVar9) goto code_r0x80236644;
        break;
      }
      piVar11 = (int *)piVar11[1];
    } while (piVar11 != (int *)0x0);
code_r0x8023660c:
    do {
      piVar11 = piVar10;
      if (0x8e < piVar11[4]) {
        piVar10 = (int *)*piVar11;
        if ((int *)*piVar11 == (int *)0x0) break;
        goto code_r0x8023660c;
      }
      if (piVar11[4] == 0x8e) {
        if (piVar11 != piVar9) goto code_r0x80236644;
        break;
      }
      piVar10 = (int *)piVar11[1];
    } while ((int *)piVar11[1] != (int *)0x0);
  }
  goto code_r0x80236f6f;
code_r0x80236644:
  unnamed_function_2063(&uStack_28,param1,iVar7,0xffffffff);
  uStack_40 = 0;
  uStack_3c = 0;
  unnamed_function_2055
            (&pcStack_30,piVar11 + 5,uStack_28,uStack_24,(uint)*(byte *)(param1 + 0xc),&uStack_40);
  if (*pcStack_30 == '\0') {
    if ((param3 != (char *)0x0) && (pcVar15 = pcStack_30 + 4, param3 != pcVar15)) {
      iVar7 = (int)pcStack_30[0xf];
      if (param3[0xb] < '\0') {
        pcVar16 = *(char **)(pcStack_30 + 4);
        if (-1 < iVar7) {
          pcVar16 = pcVar15;
        }
        iVar8 = *(int *)(pcStack_30 + 8);
        if (-1 < iVar7) {
          iVar8 = iVar7;
        }
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                  (param3,pcVar16,iVar8);
      }
      else if (iVar7 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                  (param3,*(undefined4 *)(pcStack_30 + 4),*(undefined4 *)(pcStack_30 + 8));
      }
      else {
        *(undefined4 *)(param3 + 8) = *(undefined4 *)(pcStack_30 + 0xc);
        *(undefined8 *)param3 = *(undefined8 *)pcVar15;
      }
    }
    if ((piStack_2c != (int *)0x0) &&
       (iVar7 = piStack_2c[1], piStack_2c[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
      iVar7 = piStack_2c[2];
      if ((iVar7 == 0) || (piStack_2c[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_2c + 0x10) * 4))(piStack_2c);
      }
    }
    if ((piStack_1c != (int *)0x0) &&
       (iVar7 = piStack_1c[1], piStack_1c[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
      iVar7 = piStack_1c[2];
      if ((iVar7 == 0) || (piStack_1c[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(piStack_1c);
      }
    }
    return 0;
  }
  if (((pcStack_30[0x10] == '\x04') && (*(int *)(pcStack_30 + 0x28) != 0)) &&
     (iVar22 = *(int *)(pcStack_30 + 0x18), iVar22 != 0)) {
    iVar4 = iVar22 * -0x20;
    plVar12 = (longlong *)(*(int *)(*(int *)(pcStack_30 + 0x28) + 0x2c) + iVar22 * 0x3c + -0x30);
    do {
      iVar4 = iVar4 + 0x20;
      iVar20 = (int)*(char *)((int)plVar12 + 0xb);
      iVar13 = *(int *)((int)plVar12 + 4);
      if (-1 < iVar20) {
        iVar13 = iVar20;
      }
      if (iVar13 == 0xb) {
        plVar14 = *(longlong **)plVar12;
        if (-1 < iVar20) {
          plVar14 = plVar12;
        }
        if (*plVar14 == 0x6961746e6f435f6d && *(longlong *)((int)plVar14 + 3) == 0x72656e6961746e6f)
        {
          iVar4 = *(int *)(pcStack_30 + 0x20) - iVar4;
          goto code_r0x802368cf;
        }
      }
      plVar12 = (longlong *)((int)plVar12 + -0x3c);
      iVar22 = iVar22 + -1;
    } while (iVar22 != 0);
  }
  iVar4 = 0x1e2280;
  if (cRam001e22a0 == '\0') {
    iVar4 = 0x1e2280;
    uRam001e2290 = 0;
    uRam001e2284 = 0;
    cRam001e22a0 = '\x01';
    uRam001e2298 = 0;
    uRam001e2280 = 0;
  }
code_r0x802368cf:
  pbVar5 = (byte *)unnamed_function_2052(iVar4);
  if (*pbVar5 == 5) {
    uVar17 = 5;
    for (uVar19 = 0; (uVar17 - 4 < 3 || uVar17 == 2 && (uVar19 < *(uint *)(pbVar5 + 8)));
        uVar19 = uVar19 + 1) {
      if (uVar17 == 5) {
        pcVar15 = (char *)(*(int *)(pbVar5 + 0x10) + uVar19 * 0x20);
      }
      else {
        pcVar15 = (char *)0x1e2280;
        if (cRam001e22a0 == '\0') {
          uRam001e2290 = 0;
          uRam001e2284 = 0;
          cRam001e22a0 = '\x01';
          uRam001e2298 = 0;
          uRam001e2280 = 0;
        }
      }
      if (((*pcVar15 == '\x04') && (*(int *)(pcVar15 + 0x18) != 0)) &&
         (iVar22 = *(int *)(pcVar15 + 8), iVar22 != 0)) {
        iVar4 = iVar22 * -0x20;
        piVar10 = (int *)(*(int *)(*(int *)(pcVar15 + 0x18) + 0x2c) + iVar22 * 0x3c + -0x30);
        do {
          iVar4 = iVar4 + 0x20;
          iVar20 = (int)*(char *)((int)piVar10 + 0xb);
          iVar13 = piVar10[1];
          if (-1 < iVar20) {
            iVar13 = iVar20;
          }
          if (iVar13 == 6) {
            piVar11 = (int *)*piVar10;
            if (-1 < iVar20) {
              piVar11 = piVar10;
            }
            if (*piVar11 == 0x6f636573 && (short)piVar11[1] == 0x646e) {
              pcVar16 = (char *)(*(int *)(pcVar15 + 0x10) - iVar4);
              goto code_r0x80236a75;
            }
          }
          piVar10 = piVar10 + -0xf;
          iVar22 = iVar22 + -1;
        } while (iVar22 != 0);
      }
      pcVar16 = (char *)0x1e2280;
      if (cRam001e22a0 == '\0') {
        pcVar16 = (char *)0x1e2280;
        uRam001e2290 = 0;
        uRam001e2284 = 0;
        cRam001e22a0 = '\x01';
        uRam001e2298 = 0;
        uRam001e2280 = 0;
      }
code_r0x80236a75:
      if (((*pcVar16 == '\x04') && (*(int *)(pcVar16 + 0x18) != 0)) &&
         (iVar22 = *(int *)(pcVar16 + 8), iVar22 != 0)) {
        iVar4 = iVar22 * -0x20;
        piVar10 = (int *)(*(int *)(*(int *)(pcVar16 + 0x18) + 0x2c) + iVar22 * 0x3c + -0x30);
        do {
          iVar4 = iVar4 + 0x20;
          iVar20 = (int)*(char *)((int)piVar10 + 0xb);
          iVar13 = piVar10[1];
          if (-1 < iVar20) {
            iVar13 = iVar20;
          }
          if (iVar13 == 5) {
            piVar11 = (int *)*piVar10;
            if (-1 < iVar20) {
              piVar11 = piVar10;
            }
            if (*piVar11 == 0x65737361 && (char)piVar11[1] == 't') {
              pcVar16 = (char *)(*(int *)(pcVar16 + 0x10) - iVar4);
              goto code_r0x80236b74;
            }
          }
          piVar10 = piVar10 + -0xf;
          iVar22 = iVar22 + -1;
        } while (iVar22 != 0);
      }
      pcVar16 = (char *)0x1e2280;
      if (cRam001e22a0 == '\0') {
        pcVar16 = (char *)0x1e2280;
        uRam001e2290 = 0;
        uRam001e2284 = 0;
        cRam001e22a0 = '\x01';
        uRam001e2298 = 0;
        uRam001e2280 = 0;
      }
code_r0x80236b74:
      uStack_40 = *(undefined4 *)(pcVar16 + 4);
      lStack_38 = (longlong)*(double *)(pcVar16 + 0x10);
      if (*pcVar16 != '\x03') {
        lStack_38 = 0;
      }
      if (((*pcVar15 == '\x04') && (*(int *)(pcVar15 + 0x18) != 0)) &&
         (iVar22 = *(int *)(pcVar15 + 8), iVar22 != 0)) {
        iVar4 = iVar22 * -0x20;
        piVar10 = (int *)(*(int *)(*(int *)(pcVar15 + 0x18) + 0x2c) + iVar22 * 0x3c + -0x30);
        do {
          iVar4 = iVar4 + 0x20;
          iVar20 = (int)*(char *)((int)piVar10 + 0xb);
          iVar13 = piVar10[1];
          if (-1 < iVar20) {
            iVar13 = iVar20;
          }
          if (iVar13 == 5) {
            piVar11 = (int *)*piVar10;
            if (-1 < iVar20) {
              piVar11 = piVar10;
            }
            if (*piVar11 == 0x73726966 && (char)piVar11[1] == 't') {
              pcVar15 = (char *)(*(int *)(pcVar15 + 0x10) - iVar4);
              goto code_r0x80236c9c;
            }
          }
          piVar10 = piVar10 + -0xf;
          iVar22 = iVar22 + -1;
        } while (iVar22 != 0);
      }
      pcVar15 = (char *)0x1e2280;
      if (cRam001e22a0 == '\0') {
        pcVar15 = (char *)0x1e2280;
        uRam001e2290 = 0;
        uRam001e2284 = 0;
        cRam001e22a0 = '\x01';
        uRam001e2298 = 0;
        uRam001e2280 = 0;
      }
code_r0x80236c9c:
      uVar17 = *(uint *)(pcVar15 + 8);
      cVar1 = *pcVar15;
      if (cVar1 != '\x02') {
        uVar17 = 0;
      }
      if (0x7fffffee < uVar17) {
        unnamed_function_209();
        do {
          halt_trap();
        } while( true );
      }
      uVar18 = *(undefined4 *)(pcVar15 + 0x10);
      if (uVar17 < 0xb) {
        uStack_44 = CONCAT13((char)uVar17,(undefined3)uStack_44);
        pppppppuVar6 = &pppppppuStack_4c;
      }
      else {
        pppppppuVar6 = (undefined4 *******)export::_Znwm((uVar17 & 0x7ffffff0) + 0x10);
        uStack_44 = (uVar17 & 0x7ffffff0) + 0x80000010;
        pppppppuStack_4c = pppppppuVar6;
        uStack_48 = uVar17;
      }
      if (uVar17 != 0) {
        if (cVar1 != '\x02') {
          uVar18 = 0;
        }
        memory_copy(0,0,uVar17,uVar18,pppppppuVar6);
      }
      *(undefined1 *)((int)pppppppuVar6 + uVar17) = 0;
      piStack_58 = (int *)0x0;
      uStack_60 = 0;
      piStack_64 = param2;
      unnamed_function_2073(&piStack_6c,&piStack_64,&pppppppuStack_4c,&pppppppuStack_4c,&uStack_60);
      bVar3 = bStack_68;
      piVar10 = piStack_6c;
      iVar22 = (int)uStack_60;
      if ((int)uStack_60 != 0) {
        uStack_60 = uStack_60 & 0xffffffff;
        unnamed_function_14769(iVar22);
      }
      bStack_15 = bVar3;
      if ((bVar3 & 1) != 0) {
        piStack_64 = piVar10 + 2;
        piStack_6c = (int *)(param2[5] + param2[6] * 4);
        piStack_58 = param2 + 5;
        uStack_60 = CONCAT44(&piStack_64,&piStack_6c);
        if (param2[6] == param2[7]) {
          unnamed_function_350(&uStack_60);
          piVar11 = piStack_6c;
        }
        else {
          *piStack_6c = (int)piStack_64;
          piVar11 = piStack_6c + 1;
        }
        param2[6] = (int)piVar11 - param2[5] >> 2;
      }
      piVar11 = piVar10 + 5;
      pauStack_14 = (undefined1 (*) [16])(*piVar11 + piVar10[6] * 0x10);
      puStack_c = &uStack_40;
      ppauStack_10 = &pauStack_14;
      piStack_8 = piVar11;
      if (piVar10[6] == piVar10[7]) {
        unnamed_function_319(&ppauStack_10);
        pauVar21 = pauStack_14;
      }
      else {
        auVar2._4_4_ = uStack_3c;
        auVar2._0_4_ = uStack_40;
        auVar2._8_8_ = lStack_38;
        *pauStack_14 = auVar2;
        pauVar21 = pauStack_14 + 1;
      }
      piVar10[6] = (int)pauVar21 - *piVar11 >> 4;
      if (uStack_44 < 0) {
        unnamed_function_14769(pppppppuStack_4c);
      }
      uVar17 = (uint)*pbVar5;
    }
  }
  piVar10 = piStack_2c;
  if ((piStack_2c != (int *)0x0) &&
     (iVar22 = piStack_2c[1], piStack_2c[1] = iVar22 + -1, iVar22 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
    iVar22 = piVar10[2];
    if ((iVar22 == 0) || (piVar10[2] = iVar22 + -1, iVar22 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  piVar10 = piStack_1c;
  if ((piStack_1c != (int *)0x0) &&
     (iVar22 = piStack_1c[1], piStack_1c[1] = iVar22 + -1, iVar22 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
    iVar22 = piVar10[2];
    if ((iVar22 == 0) || (piVar10[2] = iVar22 + -1, iVar22 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
code_r0x80236f6f:
  iVar7 = iVar7 + 0x18;
  if (iVar7 == iVar8) {
    return 1;
  }
  goto code_r0x802365b0;
}



/* F2072   WASM index 2072  Address 0x80236f8b */

void unnamed_function_2072(int param1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int param1_00;
  
  piVar1 = *(int **)(param1 + 0x60);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  iVar2 = *(int *)(param1 + 0x40);
  if (iVar2 != 0) {
    iVar3 = iVar2;
    if (*(int *)(param1 + 0x44) != 0) {
      iVar3 = *(int *)(param1 + 0x44) << 2;
      do {
        piVar1 = (int *)(iVar3 + iVar2 + -4);
        param1_00 = *piVar1;
        *piVar1 = 0;
        if (param1_00 != 0) {
          unnamed_function_14769(param1_00);
        }
        iVar3 = iVar3 + -4;
      } while (iVar3 != 0);
      iVar3 = *(int *)(param1 + 0x40);
    }
    *(int *)(param1 + 0x44) = iVar2 - iVar3 >> 2;
    unnamed_function_14769(iVar3);
  }
  if (*(char *)(param1 + 0x1f) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x14));
  }
  return;
}



/* F2073   WASM index 2073  Address 0x8023706e */

void unnamed_function_2073
               (undefined4 *param1,int *param2,int *param3,undefined8 *param4,int *param5)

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
  undefined8 uVar9;
  int iVar10;
  int iVar11;
  int *param1_01;
  uint uVar12;
  
  uVar8 = 0;
  iVar10 = (int)*(char *)((int)param3 + 0xb);
  piVar7 = (int *)*param3;
  if (-1 < iVar10) {
    piVar7 = param3;
  }
  param2_00 = param3[1];
  if (-1 < iVar10) {
    param2_00 = iVar10;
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
            iVar10 = unnamed_function_14743(param1_01,piVar7,param2_00);
            if (iVar10 == 0) {
              uVar3 = 0;
              goto code_r0x80237397;
            }
          }
        }
        else {
          if (uVar5 < 2) {
            uVar12 = uVar12 & uVar4 - 1;
          }
          else if (uVar4 <= uVar12) {
            uVar12 = uVar12 % uVar4;
          }
          if (uVar12 != uVar8) break;
        }
        piVar2 = (int *)*piVar2;
      } while (piVar2 != (int *)0x0);
    }
  }
  piVar2 = (int *)export::_Znwm(0x20);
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
  iVar10 = *param5;
  uVar9 = *(undefined8 *)(param5 + 1);
  param5[0] = 0;
  param5[1] = 0;
  param5[2] = 0;
  *(undefined8 *)(piVar2 + 6) = uVar9;
  piVar2[5] = iVar10;
  if ((float)(param1_00[3] + 1) <= (float)param1_00[4] * (float)uVar4) goto code_r0x802372fa;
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
code_r0x802372be:
    unnamed_function_207(param1_00,uVar8);
  }
  else if (uVar8 < uVar4) {
    uVar5 = (uint)CEIL((float)(uint)param1_00[3] / (float)param1_00[4]);
    if ((uVar4 < 3) || (uVar12 = popcnt(uVar4), 1 < uVar12)) {
      uVar5 = export::_ZNSt3__212__next_primeEm(uVar5);
    }
    else {
      iVar10 = clz(uVar5 - 1);
      if (1 < uVar5) {
        uVar5 = 1 << (0x20U - iVar10 & 0x1f);
      }
    }
    if (uVar8 <= uVar5) {
      uVar8 = uVar5;
    }
    if (uVar8 < uVar4) goto code_r0x802372be;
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
code_r0x802372fa:
  iVar10 = *param1_00;
  puVar6 = (undefined4 *)(iVar10 + uVar8 * 4);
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
      *(int **)(iVar10 + uVar8 * 4) = piVar2;
    }
  }
  else {
    *piVar2 = *piVar7;
    *piVar7 = (int)piVar2;
  }
  param1_00[3] = param1_00[3] + 1;
  uVar3 = 1;
code_r0x80237397:
  *(undefined1 *)(param1 + 1) = uVar3;
  *param1 = piVar2;
  return;
}



/* F2074   WASM index 2074  Address 0x802373a3 */

void unnamed_function_2074(undefined4 *param1)

{
  int iVar1;
  
  if (cRam001e22d0 == '\0') {
    unnamed_function_2075();
    unnamed_function_14685(0x7d1);
    cRam001e22d0 = '\x01';
  }
  *param1 = uRam001e22c0;
  iVar1 = iRam001e22c4;
  param1[1] = iRam001e22c4;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  return;
}



/* F2075   WASM index 2075  Address 0x802373f4 */

void unnamed_function_2075(void)

{
  undefined4 *puVar1;
  
  unnamed_function_1523(0x1e22a4);
  auRam001e22ac = ZEXT816(0);
  uRam001e22bc = 0;
  puVar1 = (undefined4 *)export::_Znwm(0xd0);
  *puVar1 = 0x175b6c;
  *(undefined8 *)(puVar1 + 1) = 0;
  puRam001e22c0 = puVar1 + 4;
  memory_fill(0,0xc0,0,puRam001e22c0);
  puRam001e22c4 = puVar1;
  puVar1[0x28] = 0;
  *(undefined1 *)(puVar1 + 4) = 10;
  puVar1 = (undefined4 *)export::_Znwm(0xd0);
  *puVar1 = 0x175b6c;
  *(undefined8 *)(puVar1 + 1) = 0;
  puRam001e22c8 = puVar1 + 4;
  memory_fill(0,0xc0,0,puRam001e22c8);
  puRam001e22cc = puVar1;
  *(undefined8 *)(puVar1 + 8) = 0x3ff0000000000000;
  *(undefined8 *)(puVar1 + 6) = 0x3ff0000000000000;
  *(undefined1 *)(puVar1 + 4) = 4;
  return;
}



/* F2076   WASM index 2076  Address 0x802374df */

void unnamed_function_2076(undefined4 param1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  
  piVar5 = piRam001e22cc;
  if ((piRam001e22cc != (int *)0x0) &&
     (iVar1 = piRam001e22cc[1], piRam001e22cc[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
    iVar1 = piVar5[2];
    if ((iVar1 == 0) || (piVar5[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  piVar5 = piRam001e22c4;
  if ((piRam001e22c4 != (int *)0x0) &&
     (iVar1 = piRam001e22c4[1], piRam001e22c4[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
    iVar1 = piVar5[2];
    if ((iVar1 == 0) || (piVar5[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  piVar5 = piRam001e22bc;
  if ((piRam001e22bc != (int *)0x0) &&
     (iVar1 = piRam001e22bc[1], piRam001e22bc[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
    iVar1 = piVar5[2];
    if ((iVar1 == 0) || (piVar5[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  iVar1 = iRam001e22ac;
  if (iRam001e22ac != 0) {
    if (iRam001e22b0 != 0) {
      iVar2 = iRam001e22b0 * 0x18;
      do {
        iVar3 = iVar2 + iVar1;
        uVar4 = *(uint *)(*(int *)(iVar3 + -4) + 4);
        if (uVar4 != 0) {
          (**(code **)((ulonglong)uVar4 * 4))(*(undefined4 *)(iVar3 + -0x10));
        }
        piVar5 = *(int **)(iVar3 + -0x14);
        if ((piVar5 != (int *)0x0) && (iVar3 = piVar5[1], piVar5[1] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
          iVar3 = piVar5[2];
          if ((iVar3 == 0) || (piVar5[2] = iVar3 + -1, iVar3 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
          }
        }
        iVar2 = iVar2 + -0x18;
      } while (iVar2 != 0);
    }
    iRam001e22b0 = (iVar1 - iRam001e22ac) / 0x18;
    unnamed_function_14769(iRam001e22ac);
  }
  piVar5 = piRam001e22a8;
  if ((piRam001e22a8 != (int *)0x0) &&
     (iVar1 = piRam001e22a8[1], piRam001e22a8[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
    iVar1 = piVar5[2];
    if ((iVar1 == 0) || (piVar5[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  return;
}



/* F2077   WASM index 2077  Address 0x80237715 */

void unnamed_function_2077(undefined4 *param1)

{
  int iVar1;
  
  if (cRam001e22d0 == '\0') {
    unnamed_function_2075();
    unnamed_function_14685(0x7d1);
    cRam001e22d0 = '\x01';
  }
  *param1 = uRam001e22c8;
  iVar1 = iRam001e22cc;
  param1[1] = iRam001e22cc;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  return;
}



/* F2078   WASM index 2078  Address 0x80237766 */

/* WARNING: Restarted to delay deadcode elimination for space: ram */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void unnamed_function_2078(int *param1,undefined8 *param2)

{
  bool bVar1;
  undefined8 *puVar2;
  uint uVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  uint uVar7;
  uint uVar8;
  undefined8 *puVar9;
  int iVar10;
  int *piVar11;
  int *piVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  int iStack_2c;
  int *piStack_28;
  undefined8 uStack_24;
  int iStack_1c;
  int iStack_18;
  int *piStack_14;
  int **ppiStack_10;
  int *piStack_c;
  undefined8 **ppuStack_8;
  
  if (*param1 != 0) {
    if (cRam001e22d0 == '\0') {
      unnamed_function_2075();
      unnamed_function_14685(0x7d1);
      cRam001e22d0 = '\x01';
    }
    unnamed_function_6805(uRam001e22a4,param1);
    if (cRam001e22d0 == '\0') {
      unnamed_function_2075();
      unnamed_function_14685(0x7d1);
      cRam001e22d0 = '\x01';
    }
    iStack_2c = *param1;
    piStack_28 = (int *)param1[1];
    if (piStack_28 != (int *)0x0) {
      *(int *)((int)piStack_28 + 4) = *(int *)((int)piStack_28 + 4) + 1;
    }
    uStack_24 = *param2;
    iStack_1c = *(int *)(param2 + 1);
    iStack_18 = *(int *)((int)param2 + 0xc);
    if (*(int *)(iStack_18 + 4) != 0) {
      *(undefined4 *)(param2 + 1) = 0;
      *(undefined4 *)((int)param2 + 0xc) = 0x1743cc;
    }
    uVar3 = uRam001e22b0;
    piStack_14 = (int *)(puRam001e22ac + uRam001e22b0 * 3);
    ppuStack_8 = &puRam001e22ac;
    piStack_c = &iStack_2c;
    ppiStack_10 = &piStack_14;
    if (uRam001e22b0 == uRam001e22b4) {
      uVar7 = uRam001e22b0 + 1;
      if (0xaaaaaaa < uVar7) {
        unnamed_function_201();
        do {
          halt_trap();
        } while( true );
      }
      uVar13 = uRam001e22b4 << 1;
      if (uRam001e22b4 << 1 <= uVar7) {
        uVar13 = uVar7;
      }
      uVar8 = 0xaaaaaaa;
      if (uRam001e22b4 < 0x5555555) {
        uVar8 = uVar13;
      }
      if (0xaaaaaaa < uVar8) {
        unnamed_function_197();
        do {
          halt_trap();
        } while( true );
      }
      puVar6 = (undefined8 *)export::_Znwm(uVar8 * 0x18);
      iVar14 = uVar3 * 0x18;
      puVar9 = puVar6 + uVar3 * 3;
      *puVar9 = CONCAT44(piStack_28,iStack_2c);
      piStack_28 = (int *)0x0;
      iStack_2c = 0;
      puVar9[1] = uStack_24;
      *(int *)(puVar9 + 2) = iStack_1c;
      *(int *)((int)puVar9 + 0x14) = iStack_18;
      puVar2 = puRam001e22ac;
      if (*(int *)(iStack_18 + 4) != 0) {
        iStack_1c = 0;
        iStack_18 = 0x1743cc;
      }
      iVar10 = iVar14;
      puVar4 = puRam001e22ac;
      puVar5 = puVar6;
      if (uVar3 != 0) {
        do {
          *puVar5 = *puVar4;
          *puVar4 = 0;
          puVar5[1] = puVar4[1];
          *(undefined4 *)(puVar5 + 2) = *(undefined4 *)(puVar4 + 2);
          iVar15 = *(int *)((int)puVar4 + 0x14);
          *(int *)((int)puVar5 + 0x14) = iVar15;
          if (*(int *)(iVar15 + 4) != 0) {
            *(undefined4 *)(puVar4 + 2) = 0;
            *(int *)((int)puVar4 + 0x14) = 0x1743cc;
          }
          puVar5 = puVar5 + 3;
          puVar4 = puVar4 + 3;
          iVar10 = iVar10 + -0x18;
        } while (iVar10 != 0);
        piVar11 = (int *)((int)puVar2 + 0x14);
        do {
          if (*(uint *)(*piVar11 + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(*piVar11 + 4) * 4))(piVar11[-3]);
          }
          piVar12 = (int *)piVar11[-4];
          if ((piVar12 != (int *)0x0) &&
             (iVar10 = piVar12[1], piVar12[1] = iVar10 + -1, iVar10 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar12 + 8) * 4))(piVar12);
            iVar10 = piVar12[2];
            if ((iVar10 == 0) || (piVar12[2] = iVar10 + -1, iVar10 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
            }
          }
          piVar11 = piVar11 + 6;
          iVar14 = iVar14 + -0x18;
        } while (iVar14 != 0);
      }
      puVar2 = puRam001e22ac;
      bVar1 = puRam001e22ac != (undefined8 *)0x0;
      puRam001e22ac = puVar6;
      uRam001e22b4 = uVar8;
      if (bVar1) {
        uRam001e22b0 = uVar7;
        unnamed_function_14769(puVar2);
      }
      *ppiStack_10 = (int *)(puVar9 + 3);
    }
    else {
      piStack_14[1] = (int)piStack_28;
      *piStack_14 = iStack_2c;
      piStack_28 = (int *)0x0;
      iStack_2c = 0;
      *(undefined8 *)(piStack_14 + 2) = uStack_24;
      piStack_14[5] = iStack_18;
      piStack_14[4] = iStack_1c;
      if (*(int *)(iStack_18 + 4) != 0) {
        iStack_1c = 0;
        iStack_18 = 0x1743cc;
      }
      piStack_14 = piStack_14 + 6;
    }
    uRam001e22b0 = ((int)piStack_14 - (int)puRam001e22ac) / 0x18;
    if (*(uint *)(iStack_18 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_18 + 4) * 4))((undefined4)uStack_24);
    }
    piVar11 = piStack_28;
    if ((piStack_28 != (int *)0x0) &&
       (iVar14 = piStack_28[1], piStack_28[1] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_28 + 8) * 4))(piStack_28);
      iVar14 = piVar11[2];
      if ((iVar14 == 0) || (piVar11[2] = iVar14 + -1, iVar14 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
      }
    }
  }
  return;
}



/* F2079   WASM index 2079  Address 0x80237b82 */

void unnamed_function_2079(undefined4 param1,undefined4 param2,int param3,int param4)

{
  int *piVar1;
  byte bVar2;
  byte bVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  undefined8 *puVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  undefined4 uVar11;
  int iVar12;
  undefined8 uVar13;
  int iVar14;
  
  uVar10 = 0;
  if (cRam001e22d0 == '\0') {
    unnamed_function_2075();
    unnamed_function_14685(0x7d1);
    cRam001e22d0 = '\x01';
  }
  bVar3 = 0;
  if (uRam001e22b0 == 0) {
    return;
  }
  do {
    piVar5 = (int *)(iRam001e22ac + uVar10 * 0x18);
    if ((*(char *)(piVar5[5] + 8) == '\0') &&
       (iVar8 = (**(code **)((ulonglong)(uint)piVar5[4] * 4))(piVar5 + 2), iVar8 != 0)) {
      bVar2 = 1;
      if ((bVar3 & 1) == 0) {
        bVar2 = *(byte *)(*piVar5 + 0x1f0);
      }
      uVar10 = uVar10 + 1;
    }
    else {
      unnamed_function_6808(uRam001e22a4,piVar5);
      iVar8 = iRam001e22ac;
      iVar6 = iRam001e22ac + uRam001e22b0 * 0x18;
      uVar13 = *(undefined8 *)(iVar6 + -0x18);
      *(undefined8 *)(iVar6 + -0x18) = 0;
      puVar7 = (undefined8 *)(uVar10 * 0x18 + iVar8);
      piVar5 = *(int **)((int)puVar7 + 4);
      *puVar7 = uVar13;
      if ((piVar5 != (int *)0x0) && (iVar8 = piVar5[1], piVar5[1] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
        iVar8 = piVar5[2];
        if ((iVar8 == 0) || (piVar5[2] = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
        }
      }
      *(undefined4 *)(puVar7 + 2) = 0;
      iVar8 = *(int *)((int)puVar7 + 0x14);
      *(undefined4 *)((int)puVar7 + 0x14) = 0x1743cc;
      uVar9 = *(uint *)(iVar8 + 4);
      if (uVar9 != 0) {
        (**(code **)((ulonglong)uVar9 * 4))(*(undefined4 *)(puVar7 + 1));
      }
      *(undefined1 (*) [16])(puVar7 + 1) = *(undefined1 (*) [16])(iVar6 + -0x10);
      *(undefined4 *)(iVar6 + -4) = 0x1743cc;
      *(undefined4 *)(iVar6 + -8) = 0;
      iVar8 = iRam001e22ac + uRam001e22b0 * 0x18;
      uVar9 = *(uint *)(*(int *)(iVar8 + -4) + 4);
      if (uVar9 != 0) {
        (**(code **)((ulonglong)uVar9 * 4))(*(undefined4 *)(iVar8 + -0x10));
      }
      piVar5 = *(int **)(iVar8 + -0x14);
      if ((piVar5 != (int *)0x0) && (iVar6 = piVar5[1], piVar5[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
        iVar6 = piVar5[2];
        if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
        }
      }
      uRam001e22b0 = ((iVar8 - iRam001e22ac) + -0x18) / 0x18;
      bVar2 = bVar3;
    }
    bVar3 = bVar2;
  } while (uVar10 < uRam001e22b0);
  if ((bVar2 & 1) == 0) {
    return;
  }
  iVar8 = *(int *)(param3 + 8);
  iVar6 = *(int *)(param3 + 4);
  if (iRam001e22b8 != 0) {
    if ((iVar6 == *(int *)(iRam001e22b8 + 4)) &&
       (iVar14 = iRam001e22b8, *(int *)(iRam001e22b8 + 8) == iVar8)) goto code_r0x80237e98;
    unnamed_function_6968(iRam001e22b8);
  }
  piVar4 = (int *)export::_Znwm(0x80);
  *piVar4 = 0x17a468;
  piVar4[1] = 0;
  piVar4[2] = 0;
  iRam001e22b8 = unnamed_function_6967(piVar4 + 4,iVar6,iVar8,0);
  piVar5 = piRam001e22bc;
  if ((piRam001e22bc != (int *)0x0) &&
     (iVar14 = piRam001e22bc[1], piVar1 = piRam001e22bc + 1, piRam001e22bc = piVar4,
     *piVar1 = iVar14 + -1, piVar4 = piRam001e22bc, iVar14 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
    iVar14 = piVar5[2];
    if ((iVar14 == 0) || (piVar5[2] = iVar14 + -1, piVar4 = piRam001e22bc, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      piVar4 = piRam001e22bc;
    }
  }
  piRam001e22bc = piVar4;
  iVar14 = iRam001e22b8;
  *(undefined1 *)(iRam001e22b8 + 0x14) = 0;
code_r0x80237e98:
  (**(code **)((ulonglong)*(uint *)(param4 + 8) * 4))(param4,iVar14);
  iVar14 = iRam001e22c0;
  uVar11 = *(undefined4 *)(iRam001e22b8 + 0xc);
  iVar12 = *(int *)(iRam001e22b8 + 0x10);
  if (iVar12 != 0) {
    *(int *)(iVar12 + 4) = *(int *)(iVar12 + 4) + 1;
  }
  *(undefined4 *)(iVar14 + 0x8c) = uVar11;
  piVar5 = *(int **)(iVar14 + 0x90);
  *(int *)(iVar14 + 0x90) = iVar12;
  if ((piVar5 != (int *)0x0) && (iVar14 = piVar5[1], piVar5[1] = iVar14 + -1, iVar14 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
    iVar14 = piVar5[2];
    if ((iVar14 == 0) || (piVar5[2] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  iVar14 = iRam001e22c8;
  *(double *)(iRam001e22c8 + 0x10) = (double)iVar8;
  *(double *)(iVar14 + 8) = (double)iVar6;
  unnamed_function_6892(param1,param3);
  unnamed_function_6893(param1,uRam001e22a4,param2);
  return;
}



/* F2080   WASM index 2080  Address 0x80237f6e */

void unnamed_function_2080(int param1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  
  piVar1 = (int *)unnamed_function_6877();
  if (piVar1[1] != 0) {
    iVar3 = piVar1[1] << 2;
    puVar2 = (undefined4 *)*piVar1;
    do {
      unnamed_function_6903(*puVar2,param1 + 0x10);
      puVar2 = puVar2 + 1;
      iVar3 = iVar3 + -4;
    } while (iVar3 != 0);
  }
  piVar1 = *(int **)(param1 + 0x2c);
  if ((piVar1 != (int *)0x0) && (iVar3 = piVar1[1], piVar1[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = *(int **)(param1 + 0x20);
  if ((piVar1 != (int *)0x0) && (iVar3 = piVar1[1], piVar1[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F2081   WASM index 2081  Address 0x8023805d */

void unnamed_function_2081(undefined4 *param1,undefined4 param2,undefined4 *param3)

{
  uint uVar1;
  char *pcVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined8 *puVar7;
  uint *puVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  uint uVar11;
  uint *puVar12;
  undefined4 *puVar13;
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
  undefined8 *apuStack_18 [2];
  undefined4 uStack_10;
  int iStack_c;
  char *pcStack_8;
  int *piStack_4;
  
  puVar8 = (uint *)param3[3];
  if ((char)puVar8[2] == '\x01') {
    iStack_c = 0x1743cc;
    uStack_10 = 0xd;
  }
  else {
    uVar9 = param3[2];
    uVar10 = *param3;
    uVar5 = param3[1];
    if (*puVar8 != 0) {
      uVar10 = (**(code **)((ulonglong)*puVar8 * 4))(uVar10);
    }
    iStack_c = 0x17a47c;
    uStack_10 = 0x7d5;
    apuStack_18[0] = (undefined8 *)export::_Znwm(0x10);
    *apuStack_18[0] = CONCAT44(uVar5,uVar10);
    *(uint **)((int)apuStack_18[0] + 0xc) = puVar8;
    *(undefined4 *)(apuStack_18[0] + 1) = uVar9;
    if (*puVar8 != 0) {
      uVar5 = (**(code **)((ulonglong)*puVar8 * 4))(uVar10);
      *(undefined4 *)apuStack_18[0] = uVar5;
    }
    if (puVar8[1] != 0) {
      (**(code **)((ulonglong)puVar8[1] * 4))(uVar10);
    }
  }
  unnamed_function_185(&pcStack_8,param2,apuStack_18,0);
  puStack_1c = (uint *)0x17a59c;
  uStack_20 = 0x7d6;
  puVar4 = (undefined4 *)export::_Znwm(0x3c);
  puVar8 = puStack_1c;
  uVar1 = uStack_20;
  *(undefined1 (*) [16])(puVar4 + 0xb) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar4 + 7) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar4 + 3) = ZEXT816(0);
  *(undefined8 *)(puVar4 + 1) = 1;
  *puVar4 = 0x17765c;
  param1[1] = puVar4;
  puVar13 = puVar4 + 3;
  *param1 = puVar13;
  uVar5 = uStack_28;
  if (*puStack_1c != 0) {
    uVar5 = (**(code **)((ulonglong)*puStack_1c * 4))(uStack_28);
  }
  iStack_44 = 0x17a57c;
  uStack_48 = 0x7d7;
  puVar6 = (undefined4 *)export::_Znwm(0x18);
  pcVar2 = pcStack_8;
  puVar6[3] = uStack_24;
  puVar6[2] = uVar5;
  puVar6[1] = puVar4;
  *puVar6 = puVar13;
  puVar6[5] = puVar8;
  puVar6[4] = uVar1;
  uVar11 = puVar8[1];
  puStack_50 = puVar6;
  if (*pcStack_8 == '\x01') {
    if (pcStack_8[1] == '\0') {
      (**(code **)((ulonglong)uVar1 * 4))(&uStack_40,puVar6 + 2,pcStack_8 + 4);
      uStack_68 = uStack_40;
      unnamed_function_258(puVar6,&uStack_68);
    }
  }
  else {
    if (*(int *)(pcStack_8 + 0x1c) == *(int *)(pcStack_8 + 0x20)) {
      puVar7 = (undefined8 *)unnamed_function_180(pcStack_8 + 0x18,&puStack_50);
    }
    else {
      puVar7 = (undefined8 *)(*(int *)(pcStack_8 + 0x18) + *(int *)(pcStack_8 + 0x1c) * 0x10);
      *puVar7 = CONCAT44(uStack_4c,puVar6);
      *(undefined4 *)(puVar7 + 1) = uStack_48;
      *(int *)((int)puVar7 + 0xc) = iStack_44;
      if (*(int *)(iStack_44 + 4) != 0) {
        uStack_48 = 0;
        iStack_44 = 0x1743cc;
      }
      puVar7 = puVar7 + 2;
    }
    *(int *)(pcVar2 + 0x1c) = (int)puVar7 - *(int *)(pcVar2 + 0x18) >> 4;
  }
  if (*(uint *)(iStack_44 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_44 + 4) * 4))(puStack_50);
  }
  puVar12 = (uint *)0x1743cc;
  if (uVar11 == 0) {
    puVar12 = puVar8;
  }
  if (puVar12[1] != 0) {
    (**(code **)((ulonglong)puVar12[1] * 4))(uVar5);
  }
  puVar4[1] = puVar4[1] + 1;
  iVar3 = 0x17a58c;
  iStack_54 = 0x17a58c;
  uStack_58 = 0x7d8;
  puVar6 = (undefined4 *)export::_Znwm(8);
  puVar6[1] = puVar4;
  *puVar6 = puVar13;
  puStack_60 = puVar6;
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
      unnamed_function_275(puVar6,&uStack_40);
      if (iStack_38 < 0) {
        unnamed_function_14769((undefined4)uStack_40);
      }
    }
  }
  else {
    if (*(int *)(pcStack_8 + 0x28) == *(int *)(pcStack_8 + 0x2c)) {
      puVar7 = (undefined8 *)unnamed_function_180(pcStack_8 + 0x24,&puStack_60);
    }
    else {
      puVar7 = (undefined8 *)(*(int *)(pcStack_8 + 0x24) + *(int *)(pcStack_8 + 0x28) * 0x10);
      *(undefined4 *)((int)puVar7 + 0xc) = 0x17a58c;
      *puVar7 = CONCAT44(uStack_5c,puVar6);
      *(undefined4 *)(puVar7 + 1) = 0x7d8;
      iStack_54 = 0x1743cc;
      uStack_58 = 0;
      puVar7 = puVar7 + 2;
    }
    *(int *)(pcStack_8 + 0x28) = (int)puVar7 - *(int *)(pcStack_8 + 0x24) >> 4;
    iVar3 = iStack_54;
  }
  if (*(uint *)(iVar3 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar3 + 4) * 4))(puStack_60);
  }
  if (puStack_1c[1] != 0) {
    (**(code **)((ulonglong)puStack_1c[1] * 4))(uStack_28);
  }
  if ((piStack_4 != (int *)0x0) && (iVar3 = piStack_4[1], piStack_4[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar3 = piStack_4[2];
    if ((iVar3 == 0) || (piStack_4[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
    }
  }
  if (*(uint *)(iStack_c + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_c + 4) * 4))(apuStack_18[0]);
  }
  return;
}



/* F2082   WASM index 2082  Address 0x80238507 */

void unnamed_function_2082(int *param1,longlong *param2)

{
  bool bVar1;
  double dVar2;
  int iVar3;
  longlong *plVar4;
  int *piVar5;
  
  bVar1 = -1 < *(char *)((int)param2 + 0xb);
  iVar3 = *(int *)((int)param2 + 4);
  if (bVar1) {
    iVar3 = (int)*(char *)((int)param2 + 0xb);
  }
  if (iVar3 == 5) {
    dVar2 = 1.0;
    plVar4 = *(longlong **)param2;
    if (bVar1) {
      plVar4 = param2;
    }
    piVar5 = (int *)((int)plVar4 + 4);
    if ((((int)*plVar4 != 0x68636163 || *(char *)piVar5 != 'e') &&
        ((int)*plVar4 != 0x73726170 || *(char *)piVar5 != 'e')) &&
       ((int)*plVar4 != 0x64616572 || *(char *)piVar5 != 'y')) {
      return;
    }
  }
  else {
    if (iVar3 == 6) {
      return;
    }
    if (iVar3 == 7) {
      return;
    }
    if (iVar3 == 8) {
      plVar4 = *(longlong **)param2;
      if (bVar1) {
        plVar4 = param2;
      }
      if (*plVar4 != 0x64616f6c6e776f64) {
        return;
      }
      if ((double)param2[4] == 0.0) {
        return;
      }
      dVar2 = (double)param2[3] / (double)param2[4];
    }
    else {
      if (iVar3 == 9) {
        return;
      }
      if (iVar3 != 10) {
        return;
      }
      plVar4 = *(longlong **)param2;
      if (bVar1) {
        plVar4 = param2;
      }
      if (*plVar4 != 0x6572706d6f636564 || (short)plVar4[1] != 0x7373) {
        return;
      }
      dVar2 = 1.0;
    }
  }
  (**(code **)((ulonglong)*(uint *)(*param1 + 8) * 4))(*param1,dVar2);
  return;
}



/* F2083   WASM index 2083  Address 0x80238629 */

void unnamed_function_2083(undefined8 *param1,undefined4 param2,int *param3)

{
  undefined8 uStack_10;
  int iStack_8;
  int iStack_4;
  
  iStack_8 = *param3;
  if (iStack_8 == 0) {
    *param1 = 0;
  }
  else {
    iStack_4 = param3[1];
    if (iStack_4 != 0) {
      *(int *)(iStack_4 + 4) = *(int *)(iStack_4 + 4) + 1;
    }
    uStack_10 = CONCAT44(iStack_4,iStack_8);
    unnamed_function_2085(param1,iStack_8,iStack_8 + 0xc,&uStack_10);
  }
  return;
}



/* F2084   WASM index 2084  Address 0x80238693 */

void unnamed_function_2084(undefined8 *param1,undefined4 param2)

{
  int iVar1;
  undefined1 auStack_18 [8];
  int iStack_10;
  int *piStack_c;
  int iStack_8;
  int *piStack_4;
  
  unnamed_function_190(&iStack_10,param2);
  if (iStack_10 == 0) {
    *param1 = 0;
  }
  else {
    piStack_4 = piStack_c;
    iStack_8 = iStack_10;
    if (piStack_c != (int *)0x0) {
      piStack_c[1] = piStack_c[1] + 1;
    }
    unnamed_function_2085(param1,iStack_10,iStack_10 + 0xc,auStack_18);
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



/* F2085   WASM index 2085  Address 0x8023875f */

void unnamed_function_2085(int *param1,undefined1 (*param2) [16],int *param3,undefined4 *param4)

{
  bool bVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  int *piVar4;
  undefined4 *puVar5;
  undefined1 (*param1_00) [16];
  undefined4 *puVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  int *piVar10;
  int iVar11;
  undefined4 uVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  uint uVar15;
  uint uVar16;
  int *piVar17;
  int *piVar18;
  int *piVar19;
  uint uVar20;
  undefined4 *puVar21;
  undefined1 (*param2_00) [16];
  uint uVar22;
  int iVar23;
  undefined8 uStack_28;
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  char cStack_10;
  int *piStack_8;
  undefined4 uStack_4;
  
  iVar8 = 0;
  iVar11 = *param3;
  if (iVar11 == 0) {
    param1[0] = 0;
    param1[1] = 0;
    goto code_r0x802393ff;
  }
  if (cRam001e22f8 == '\0') {
    _uRam001e22e4 = ZEXT816(0);
    uRam001e22f4 = 0x3f800000;
    unnamed_function_14685(0x7d9);
    cRam001e22f8 = '\x01';
    iVar11 = *param3;
  }
  uVar20 = uRam001e22e4._4_4_;
  if ((uRam001e22e4._4_4_ != 0) && (uRam001e22f0 != 0)) {
    iStack_18 = iVar11;
    uVar16 = export::_ZNSt3__213__hash_memoryEPKvm(&iStack_18,4);
    uVar9 = popcnt(uVar20);
    if (uVar9 < 2) {
      uVar15 = uVar16 & uVar20 - 1;
    }
    else {
      uVar15 = uVar16;
      if (uVar20 <= uVar16) {
        uVar15 = uVar16 % uVar20;
      }
    }
    piVar7 = *(int **)((int)uRam001e22e4 + uVar15 * 4);
    if ((piVar7 != (int *)0x0) && (piVar7 = (int *)*piVar7, piVar7 != (int *)0x0)) {
      do {
        uVar22 = piVar7[1];
        if (uVar16 == uVar22) {
          if (piVar7[2] == iVar11) {
            *param1 = 0;
            if (piVar7[4] != 0) {
              piVar10 = (int *)export::_ZNSt3__219__shared_weak_count4lockEv(piVar7[4]);
              param1[1] = (int)piVar10;
              if (piVar10 != (int *)0x0) {
                iVar11 = piVar7[3];
                *param1 = iVar11;
                if (iVar11 != 0) goto code_r0x802393ff;
                iVar11 = piVar10[1];
                piVar10[1] = iVar11 + -1;
                if (iVar11 == 0) {
                  (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
                  iVar11 = piVar10[2];
                  if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
                  }
                }
              }
            }
            break;
          }
        }
        else {
          if (uVar9 < 2) {
            uVar22 = uVar22 & uVar20 - 1;
          }
          else if (uVar20 <= uVar22) {
            uVar22 = uVar22 % uVar20;
          }
          if (uVar22 != uVar15) break;
        }
        piVar7 = (int *)*piVar7;
      } while (piVar7 != (int *)0x0);
    }
  }
  param1_00 = (undefined1 (*) [16])export::_Znwm(0x14);
  *(undefined4 *)param1_00[1] = 0;
  *param1_00 = ZEXT816(0);
  uVar12 = *param4;
  iVar11 = param4[1];
  if (iVar11 != 0) {
    *(int *)(iVar11 + 4) = *(int *)(iVar11 + 4) + 1;
  }
  *param1 = (int)param1_00;
  puVar6 = (undefined4 *)export::_Znwm(0x18);
  puVar6[5] = param1_00;
  puVar6[4] = iVar11;
  puVar6[3] = uVar12;
  *puVar6 = 0x17a494;
  *(undefined8 *)(puVar6 + 1) = 0;
  param1[1] = (int)puVar6;
  if (param2 != param1_00) {
    iVar11 = (int)(char)(*param2)[0xb];
    if ((char)(*param1_00)[0xb] < '\0') {
      param2_00 = *(undefined1 (**) [16])*param2;
      if (-1 < iVar11) {
        param2_00 = param2;
      }
      iVar23 = *(int *)(*param2 + 4);
      if (-1 < iVar11) {
        iVar23 = iVar11;
      }
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                (param1_00,param2_00,iVar23);
    }
    else if (iVar11 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                (param1_00,*(undefined4 *)*param2,*(undefined4 *)(*param2 + 4));
    }
    else {
      *(undefined4 *)(*param1_00 + 8) = *(undefined4 *)(*param2 + 8);
      *(undefined8 *)*param1_00 = *(undefined8 *)*param2;
    }
  }
  iVar11 = *param3;
  if (iVar11 == 0) {
    piVar7 = (int *)0x0;
  }
  else {
    if (cRam001e2310 == '\0') {
      auRam001e22fc = ZEXT816(0);
      fRam001e230c = 1.0;
      unnamed_function_14685(0x7da);
      cRam001e2310 = '\x01';
      iVar11 = *param3;
    }
    uVar20 = auRam001e22fc._4_4_;
    if ((auRam001e22fc._4_4_ != 0) && (auRam001e22fc._12_4_ != 0)) {
      iStack_18 = iVar11;
      uVar16 = export::_ZNSt3__213__hash_memoryEPKvm(&iStack_18,4);
      uVar9 = popcnt(uVar20);
      if (uVar9 < 2) {
        uVar15 = uVar16 & uVar20 - 1;
      }
      else {
        uVar15 = uVar16;
        if (uVar20 <= uVar16) {
          uVar15 = uVar16 % uVar20;
        }
      }
      piVar10 = *(int **)(auRam001e22fc._0_4_ + uVar15 * 4);
      if ((piVar10 != (int *)0x0) && (piVar10 = (int *)*piVar10, piVar10 != (int *)0x0)) {
        do {
          uVar22 = piVar10[1];
          if (uVar16 == uVar22) {
            if (piVar10[2] == iVar11) {
              if ((piVar10[4] != 0) &&
                 (piVar7 = (int *)export::_ZNSt3__219__shared_weak_count4lockEv(piVar10[4]),
                 piVar7 != (int *)0x0)) {
                iVar8 = piVar10[3];
                if (iVar8 != 0) goto code_r0x80239246;
                iVar11 = piVar7[1];
                piVar7[1] = iVar11 + -1;
                if (iVar11 == 0) {
                  (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
                  iVar11 = piVar7[2];
                  if ((iVar11 == 0) || (piVar7[2] = iVar11 + -1, iVar11 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
                  }
                }
              }
              break;
            }
          }
          else {
            if (uVar9 < 2) {
              uVar22 = uVar22 & uVar20 - 1;
            }
            else if (uVar20 <= uVar22) {
              uVar22 = uVar22 % uVar20;
            }
            if (uVar15 != uVar22) break;
          }
          piVar10 = (int *)*piVar10;
        } while (piVar10 != (int *)0x0);
      }
    }
    piVar7 = (int *)export::_Znwm(0x84);
    *piVar7 = 0x17a4b0;
    piVar7[1] = 0;
    piVar7[2] = 0;
    iStack_18 = *param3;
    iStack_14 = param3[1];
    uStack_28 = *(undefined8 *)param3;
    if (iStack_14 != 0) {
      *(int *)(iStack_14 + 4) = *(int *)(iStack_14 + 4) + 1;
    }
    iVar8 = unnamed_function_2108(piVar7 + 3,&uStack_28);
    if (0x200 < auRam001e22fc._12_4_) {
      puVar6 = auRam001e22fc._8_4_;
      while (puVar6 != (undefined4 *)0x0) {
        piVar10 = (int *)puVar6[4];
        if ((piVar10 == (int *)0x0) || (piVar10[1] == -1)) {
          uVar16 = puVar6[1];
          puVar21 = (undefined4 *)*puVar6;
          uVar20 = auRam001e22fc._4_4_;
          uVar9 = popcnt(auRam001e22fc._4_4_);
          bVar1 = 1 < uVar9;
          if (bVar1) {
            if (auRam001e22fc._4_4_ <= uVar16) {
              uVar16 = uVar16 % auRam001e22fc._4_4_;
            }
          }
          else {
            uVar16 = auRam001e22fc._4_4_ - 1 & uVar16;
          }
          iVar11 = auRam001e22fc._0_4_;
          puVar13 = (undefined4 *)(auRam001e22fc._0_4_ + uVar16 * 4);
          puVar14 = (undefined4 *)*puVar13;
          do {
            puVar5 = puVar14;
            puVar14 = (undefined4 *)*puVar5;
          } while ((undefined4 *)*puVar5 != puVar6);
          puVar14 = puVar21;
          if (puVar5 == (undefined4 *)0x1e2304) {
code_r0x80238ce4:
            if (puVar21 == (undefined4 *)0x0) {
code_r0x80238d15:
              *puVar13 = 0;
              puVar14 = (undefined4 *)*puVar6;
              goto code_r0x80238d22;
            }
            uVar15 = puVar21[1];
            uVar9 = uVar15 & auRam001e22fc._4_4_ - 1;
            if ((bVar1) && (uVar9 = uVar15, auRam001e22fc._4_4_ <= uVar15)) {
              uVar9 = uVar15 % auRam001e22fc._4_4_;
            }
            if (uVar9 != uVar16) goto code_r0x80238d15;
code_r0x80238d38:
            if (bVar1) {
              if (uVar20 <= uVar15) {
                uVar15 = uVar15 % uVar20;
              }
            }
            else {
              uVar15 = uVar15 & uVar20 - 1;
            }
            if (uVar15 != uVar16) {
              *(undefined4 **)(iVar11 + uVar15 * 4) = puVar5;
              puVar14 = (undefined4 *)*puVar6;
            }
          }
          else {
            uVar9 = puVar5[1];
            if (bVar1) {
              if (auRam001e22fc._4_4_ <= uVar9) {
                uVar9 = uVar9 % auRam001e22fc._4_4_;
              }
            }
            else {
              uVar9 = uVar9 & auRam001e22fc._4_4_ - 1;
            }
            if (uVar9 != uVar16) goto code_r0x80238ce4;
code_r0x80238d22:
            if (puVar14 != (undefined4 *)0x0) {
              uVar15 = puVar14[1];
              goto code_r0x80238d38;
            }
            puVar14 = (undefined4 *)0x0;
          }
          *puVar5 = puVar14;
          *puVar6 = 0;
          auRam001e22fc._12_4_ = auRam001e22fc._12_4_ + -1;
          if ((piVar10 != (int *)0x0) &&
             ((iVar11 = piVar10[2], iVar11 == 0 || (piVar10[2] = iVar11 + -1, iVar11 == 0)))) {
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
          }
          unnamed_function_14769(puVar6);
          puVar6 = puVar21;
        }
        else {
          puVar6 = (undefined4 *)*puVar6;
        }
      }
    }
    iVar11 = *param3;
    iStack_18 = iVar11;
    uVar9 = export::_ZNSt3__213__hash_memoryEPKvm(&iStack_18,4);
    uVar16 = auRam001e22fc._4_4_;
    if (auRam001e22fc._4_4_ != 0) {
      uVar15 = popcnt(auRam001e22fc._4_4_);
      if (uVar15 < 2) {
        uVar20 = auRam001e22fc._4_4_ - 1 & uVar9;
      }
      else {
        uVar20 = uVar9;
        if (auRam001e22fc._4_4_ <= uVar9) {
          uVar20 = uVar9 % auRam001e22fc._4_4_;
        }
      }
      puVar6 = *(undefined4 **)(auRam001e22fc._0_4_ + uVar20 * 4);
      if ((puVar6 != (undefined4 *)0x0) && (piVar10 = (int *)*puVar6, piVar10 != (int *)0x0)) {
        do {
          uVar22 = piVar10[1];
          if (uVar9 == uVar22) {
            if (piVar10[2] == iVar11) goto code_r0x802391f6;
          }
          else {
            if (uVar15 < 2) {
              uVar22 = uVar22 & auRam001e22fc._4_4_ - 1;
            }
            else if (auRam001e22fc._4_4_ <= uVar22) {
              uVar22 = uVar22 % auRam001e22fc._4_4_;
            }
            if (uVar22 != uVar20) break;
          }
          piVar10 = (int *)*piVar10;
        } while (piVar10 != (int *)0x0);
      }
    }
    piVar10 = (int *)export::_Znwm(0x14);
    piVar10[3] = 0;
    piVar10[4] = 0;
    piVar10[2] = iVar11;
    piVar10[1] = uVar9;
    *piVar10 = 0;
    if (fRam001e230c * (float)uVar16 < (float)(auRam001e22fc._12_4_ + 1)) {
      uVar20 = 2;
      uVar15 = (uint)((uVar16 & uVar16 - 1) != 0 || uVar16 < 3) | uVar16 << 1;
      uVar22 = (uint)CEIL((float)(auRam001e22fc._12_4_ + 1) / fRam001e230c);
      if (uVar15 <= uVar22) {
        uVar15 = uVar22;
      }
      if ((uVar15 != 1) && (uVar20 = uVar15, (uVar15 & uVar15 - 1) != 0)) {
        uVar20 = export::_ZNSt3__212__next_primeEm(uVar15);
        uVar16 = auRam001e22fc._4_4_;
      }
      if (uVar16 < uVar20) {
code_r0x80238fc4:
        if (0x3fffffff < uVar20) {
          unnamed_function_197();
          do {
            halt_trap();
          } while( true );
        }
        uVar12 = export::_Znwm(uVar20 << 2);
        bVar1 = false;
code_r0x80238fdc:
        iVar11 = auRam001e22fc._0_4_;
        auRam001e22fc._0_4_ = uVar12;
        if (iVar11 != 0) {
          unnamed_function_14769(iVar11);
        }
        auVar2 = auRam001e22fc;
        iVar11 = auRam001e22fc._0_4_;
        auRam001e22fc._4_4_ = uVar20;
        auVar3 = auRam001e22fc;
        if (!bVar1) {
          if (uVar20 << 2 != 0) {
            memory_fill(0,uVar20 << 2,0,auRam001e22fc._0_4_);
          }
          auRam001e22fc._8_4_ = auVar2._8_4_;
          piVar19 = auRam001e22fc._8_4_;
          if (auRam001e22fc._8_4_ != (int *)0x0) {
            uVar16 = auRam001e22fc._8_4_[1];
            uVar15 = popcnt(uVar20);
            if (uVar15 < 2) {
              uVar16 = uVar16 & uVar20 - 1;
            }
            else if (uVar20 <= uVar16) {
              uVar16 = uVar16 % uVar20;
            }
            auRam001e22fc = auVar3;
            *(undefined4 *)(auRam001e22fc._0_4_ + uVar16 * 4) = 0x1e2304;
            piVar17 = (int *)*piVar19;
            auVar3 = auRam001e22fc;
            if (piVar17 != (int *)0x0) {
              do {
                uVar22 = piVar17[1];
                if (uVar15 < 2) {
                  uVar22 = uVar22 & uVar20 - 1;
                }
                else if (uVar20 <= uVar22) {
                  uVar22 = uVar22 % uVar20;
                }
                piVar4 = piVar17;
                if (uVar22 != uVar16) {
                  piVar18 = (int *)(iVar11 + uVar22 * 4);
                  if (*piVar18 == 0) {
                    *piVar18 = (int)piVar19;
                    uVar16 = uVar22;
                  }
                  else {
                    *piVar19 = *piVar17;
                    *piVar17 = *(int *)*piVar18;
                    *(int **)*piVar18 = piVar17;
                    piVar4 = piVar19;
                  }
                }
                piVar17 = (int *)*piVar4;
                piVar19 = piVar4;
                auVar3 = auRam001e22fc;
              } while (piVar17 != (int *)0x0);
            }
          }
        }
      }
      else {
        auVar3 = auRam001e22fc;
        if (uVar20 < uVar16) {
          uVar15 = (uint)CEIL((float)auRam001e22fc._12_4_ / fRam001e230c);
          if ((uVar16 < 3) || (uVar22 = popcnt(uVar16), 1 < uVar22)) {
            uVar15 = export::_ZNSt3__212__next_primeEm(uVar15);
          }
          else {
            iVar11 = clz(uVar15 - 1);
            if (1 < uVar15) {
              uVar15 = 1 << (0x20U - iVar11 & 0x1f);
            }
          }
          if (uVar20 <= uVar15) {
            uVar20 = uVar15;
          }
          auVar3 = auRam001e22fc;
          if (uVar20 < uVar16) {
            if (uVar20 != 0) goto code_r0x80238fc4;
            uVar20 = 0;
            uVar12 = 0;
            bVar1 = true;
            goto code_r0x80238fdc;
          }
        }
      }
      auRam001e22fc = auVar3;
      uVar16 = auRam001e22fc._4_4_;
      if ((auRam001e22fc._4_4_ & auRam001e22fc._4_4_ - 1) == 0) {
        uVar20 = auRam001e22fc._4_4_ - 1 & uVar9;
      }
      else {
        uVar20 = uVar9;
        if (auRam001e22fc._4_4_ <= uVar9) {
          uVar20 = uVar9 % auRam001e22fc._4_4_;
        }
      }
    }
    iVar11 = auRam001e22fc._0_4_;
    puVar6 = (undefined4 *)(auRam001e22fc._0_4_ + uVar20 * 4);
    piVar19 = (int *)*puVar6;
    if (piVar19 == (int *)0x0) {
      iVar23 = (int)auRam001e22fc._8_4_;
      *piVar10 = (int)auRam001e22fc._8_4_;
      auRam001e22fc._8_4_ = piVar10;
      *puVar6 = 0x1e2304;
      if (iVar23 != 0) {
        uVar20 = *(uint *)(iVar23 + 4);
        if ((uVar16 & uVar16 - 1) == 0) {
          uVar20 = uVar20 & uVar16 - 1;
        }
        else if (uVar16 <= uVar20) {
          uVar20 = uVar20 % uVar16;
        }
        *(int **)(iVar11 + uVar20 * 4) = piVar10;
      }
    }
    else {
      *piVar10 = *piVar19;
      *piVar19 = (int)piVar10;
    }
    auRam001e22fc._12_4_ = auRam001e22fc._12_4_ + 1;
code_r0x802391f6:
    piVar7[2] = piVar7[2] + 1;
    piVar10[3] = iVar8;
    piVar19 = (int *)piVar10[4];
    piVar10[4] = (int)piVar7;
    if ((piVar19 != (int *)0x0) &&
       ((iVar11 = piVar19[2], iVar11 == 0 || (piVar19[2] = iVar11 + -1, iVar11 == 0)))) {
      (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(piVar19);
    }
  }
code_r0x80239246:
  iVar11 = *param1;
  *(int *)(iVar11 + 0xc) = iVar8;
  piVar10 = *(int **)(iVar11 + 0x10);
  *(int **)(iVar11 + 0x10) = piVar7;
  if ((piVar10 != (int *)0x0) && (iVar8 = piVar10[1], piVar10[1] = iVar8 + -1, iVar8 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
    iVar8 = piVar10[2];
    if ((iVar8 == 0) || (piVar10[2] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  if ((0x200 < uRam001e22f0) && (puVar6 = puRam001e22ec, puRam001e22ec != (undefined4 *)0x0)) {
    do {
      if ((puVar6[4] == 0) || (*(int *)(puVar6[4] + 4) == -1)) {
        puVar21 = (undefined4 *)*puVar6;
        unnamed_function_170(&iStack_18,0x1e22e4,puVar6);
        iVar11 = iStack_18;
        iStack_18 = 0;
        puVar6 = puVar21;
        if (iVar11 != 0) {
          if (((cStack_10 == '\x01') && (piVar7 = *(int **)(iVar11 + 0x10), piVar7 != (int *)0x0))
             && ((iVar8 = piVar7[2], iVar8 == 0 || (piVar7[2] = iVar8 + -1, iVar8 == 0)))) {
            (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
          }
          unnamed_function_14769(iVar11);
        }
      }
      else {
        puVar6 = (undefined4 *)*puVar6;
      }
    } while (puVar6 != (undefined4 *)0x0);
    iVar11 = *param1;
  }
  iStack_1c = *param3;
  piStack_8 = &iStack_1c;
  uStack_4 = 0x1e22e4;
  unnamed_function_2109(&iStack_18,&uStack_4,piStack_8,&piStack_8);
  iVar8 = param1[1];
  if (iVar8 != 0) {
    *(int *)(iVar8 + 8) = *(int *)(iVar8 + 8) + 1;
  }
  *(int *)(iStack_18 + 0xc) = iVar11;
  piVar7 = *(int **)(iStack_18 + 0x10);
  *(int *)(iStack_18 + 0x10) = iVar8;
  if ((piVar7 != (int *)0x0) &&
     ((iVar11 = piVar7[2], iVar11 == 0 || (piVar7[2] = iVar11 + -1, iVar11 == 0)))) {
    (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
  }
code_r0x802393ff:
  piVar7 = (int *)param4[1];
  if ((piVar7 != (int *)0x0) && (iVar11 = piVar7[1], piVar7[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
    iVar11 = piVar7[2];
    if ((iVar11 == 0) || (piVar7[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
  return;
}



/* F2086   WASM index 2086  Address 0x80239461 */

void unnamed_function_2086(undefined8 *param1)

{
  if (iRam001df190 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (param1,uRam001df188,uRam001df18c);
    return;
  }
  *(int *)(param1 + 1) = iRam001df190;
  *param1 = CONCAT44(uRam001df18c,uRam001df188);
  return;
}



/* F2087   WASM index 2087  Address 0x802394a2 */

undefined8 unnamed_function_2087(undefined4 param1,undefined4 param2,undefined4 param3)

{
  undefined8 uVar1;
  
  uVar1 = unnamed_function_2037(param1,param2,param3);
  return uVar1;
}



/* F2088   WASM index 2088  Address 0x802394af */

void unnamed_function_2088(undefined8 *param1,undefined4 param2,int *param3)

{
  int iVar1;
  int *piVar2;
  undefined8 uStack_18;
  int iStack_10;
  int iStack_c;
  int iStack_8;
  int *piStack_4;
  
  iStack_10 = *param3;
  if (((iStack_10 == 0) || (iVar1 = *(int *)(iStack_10 + 0xc), iVar1 == 0)) ||
     (iStack_8 = *(int *)(iVar1 + 0x50), iStack_8 == 0)) {
    *param1 = 0;
  }
  else {
    piVar2 = *(int **)(iVar1 + 0x54);
    if (piVar2 != (int *)0x0) {
      piVar2[1] = piVar2[1] + 1;
      iStack_10 = *param3;
    }
    iStack_c = param3[1];
    if (iStack_c != 0) {
      *(int *)(iStack_c + 4) = *(int *)(iStack_c + 4) + 1;
    }
    uStack_18 = CONCAT44(iStack_c,iStack_10);
    piStack_4 = piVar2;
    unnamed_function_2085(param1,iStack_10,&iStack_8,&uStack_18);
    if ((piVar2 != (int *)0x0) && (iVar1 = piVar2[1], piVar2[1] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar1 = piVar2[2];
      if ((iVar1 == 0) || (piVar2[2] = iVar1 + -1, iVar1 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
  }
  return;
}



/* F2089   WASM index 2089  Address 0x802395ad */

void unnamed_function_2089(undefined4 *param1,undefined4 *param2,undefined4 *param3)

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
  undefined8 uStack_38;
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
  *puVar2 = 0x17765c;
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
  iStack_14 = 0x17a5ac;
  uStack_18 = 0x7dc;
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
      (**(code **)((ulonglong)uVar5 * 4))(&uStack_10,puVar3 + 2,pcVar10 + 4);
      uStack_38 = uStack_10;
      unnamed_function_258(puVar3,&uStack_38);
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
  }
  if (*(uint *)(iStack_14 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_14 + 4) * 4))(puStack_20);
  }
  puVar11 = (uint *)0x1743cc;
  if (uVar9 == 0) {
    puVar11 = puVar8;
  }
  if (puVar11[1] != 0) {
    (**(code **)((ulonglong)puVar11[1] * 4))(uVar6);
  }
  puVar2[1] = puVar2[1] + 1;
  iVar1 = 0x17a5bc;
  iStack_24 = 0x17a5bc;
  uStack_28 = 0x7dd;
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
      unnamed_function_275(puVar3,&uStack_10);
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
      *(undefined4 *)((int)puVar4 + 0xc) = 0x17a5bc;
      *puVar4 = CONCAT44(uStack_2c,puVar3);
      *(undefined4 *)(puVar4 + 1) = 0x7dd;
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



/* F2090   WASM index 2090  Address 0x802398eb */

void unnamed_function_2090(undefined4 *param1,int *param2,int param3)

{
  undefined8 *param1_00;
  undefined4 *puVar1;
  undefined4 *******pppppppuVar2;
  int *piVar3;
  int iVar4;
  byte *pbVar5;
  undefined1 (*pauVar6) [16];
  byte *pbVar7;
  undefined8 *param1_01;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  uint uVar10;
  uint uVar11;
  uint uVar12;
  undefined4 param2_00;
  undefined1 auVar13 [16];
  uint param3_00;
  undefined8 uStack_50;
  uint uStack_48;
  undefined8 *apuStack_40 [2];
  undefined4 uStack_38;
  int iStack_34;
  undefined1 auStack_30 [4];
  int *piStack_2c;
  undefined8 uStack_28;
  undefined4 uStack_20;
  undefined8 uStack_18;
  undefined4 uStack_10;
  undefined4 ******ppppppuStack_c;
  uint uStack_8;
  undefined4 uStack_4;
  
  uVar11 = 0;
  if ((*param2 == 0) || (piVar3 = *(int **)(*param2 + 0xc), piVar3 == (int *)0x0)) {
    puVar1 = (undefined4 *)export::_Znwm(0x40);
    *puVar1 = 0x174344;
    *(undefined8 *)(puVar1 + 1) = 0;
    *(undefined1 (*) [16])(puVar1 + 3) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar1 + 7) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar1 + 0xb) = ZEXT816(0);
    puVar1[0xf] = 0;
    param1[1] = puVar1;
    *param1 = puVar1 + 3;
    uStack_4 = uStack_4 & 0xffffff;
    ppppppuStack_c = (undefined4 ******)((uint)ppppppuStack_c & 0xffffff00);
    unnamed_function_249(param1,&ppppppuStack_c);
    if (-1 < (int)uStack_4) {
      return;
    }
    unnamed_function_14769(ppppppuStack_c);
    return;
  }
  piVar3 = (int *)(**(code **)((ulonglong)*(uint *)(*piVar3 + 0x24) * 4))(piVar3);
  if ((param3 < 1) || (piVar3[1] < param3)) {
    puVar1 = (undefined4 *)export::_Znwm(0x40);
    *puVar1 = 0x174344;
    *(undefined8 *)(puVar1 + 1) = 0;
    *(undefined1 (*) [16])(puVar1 + 3) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar1 + 7) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar1 + 0xb) = ZEXT816(0);
    puVar1[0xf] = 0;
    param1[1] = puVar1;
    *param1 = puVar1 + 3;
    uStack_4 = uStack_4 & 0xffffff;
    ppppppuStack_c = (undefined4 ******)((uint)ppppppuStack_c & 0xffffff00);
    unnamed_function_249(param1,&ppppppuStack_c);
    if (-1 < (int)uStack_4) {
      return;
    }
    unnamed_function_14769(ppppppuStack_c);
    return;
  }
  iVar4 = *piVar3 + param3 * 0x10;
  if (*(char *)(iVar4 + -5) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_28,*(undefined4 *)(iVar4 + -0x10),*(undefined4 *)(iVar4 + -0xc));
  }
  else {
    uStack_20 = *(undefined4 *)(iVar4 + -8);
    uStack_28 = *(undefined8 *)(iVar4 + -0x10);
  }
  uVar10 = (uint)uStack_20._3_1_;
  uVar12 = uStack_28._4_4_;
  if (-1 < (int)uVar10) {
    uVar12 = uVar10;
  }
  if (uVar12 != 0) {
    pbVar5 = (byte *)uStack_28;
    if (-1 < (int)uVar10) {
      pbVar5 = (byte *)&uStack_28;
    }
    pbVar7 = pbVar5;
    if (0xf < uVar12) {
      uVar10 = uVar12 & 0xfffffff0;
      do {
        pauVar6 = (undefined1 (*) [16])(pbVar5 + uVar11);
        auVar8 = *pauVar6;
        auVar9[0] = auVar8[0] + 0xbf;
        auVar9[1] = auVar8[1] + 0xbf;
        auVar9[2] = auVar8[2] + 0xbf;
        auVar9[3] = auVar8[3] + 0xbf;
        auVar9[4] = auVar8[4] + 0xbf;
        auVar9[5] = auVar8[5] + 0xbf;
        auVar9[6] = auVar8[6] + 0xbf;
        auVar9[7] = auVar8[7] + 0xbf;
        auVar9[8] = auVar8[8] + 0xbf;
        auVar9[9] = auVar8[9] + 0xbf;
        auVar9[10] = auVar8[10] + 0xbf;
        auVar9[0xb] = auVar8[0xb] + 0xbf;
        auVar9[0xc] = auVar8[0xc] + 0xbf;
        auVar9[0xd] = auVar8[0xd] + 0xbf;
        auVar9[0xe] = auVar8[0xe] + 0xbf;
        auVar9[0xf] = auVar8[0xf] + 0xbf;
        auVar13._8_8_ = 0x1a1a1a1a1a1a1a1a;
        auVar13._0_8_ = 0x1a1a1a1a1a1a1a1a;
        auVar9 = i8x16_lt_u(auVar13,auVar9);
        if ((auVar9[0] & 1) != 0) {
          (*pauVar6)[0] = auVar8[0] | 0x20;
        }
        if ((auVar9[1] & 1) != 0) {
          (*pauVar6)[1] = auVar8[1] | 0x20;
        }
        if ((auVar9[2] & 1) != 0) {
          (*pauVar6)[2] = auVar8[2] | 0x20;
        }
        if ((auVar9[3] & 1) != 0) {
          (*pauVar6)[3] = auVar8[3] | 0x20;
        }
        if ((auVar9[4] & 1) != 0) {
          (*pauVar6)[4] = auVar8[4] | 0x20;
        }
        if ((auVar9[5] & 1) != 0) {
          (*pauVar6)[5] = auVar8[5] | 0x20;
        }
        if ((auVar9[6] & 1) != 0) {
          (*pauVar6)[6] = auVar8[6] | 0x20;
        }
        if ((auVar9[7] & 1) != 0) {
          (*pauVar6)[7] = auVar8[7] | 0x20;
        }
        if ((auVar9[8] & 1) != 0) {
          (*pauVar6)[8] = auVar8[8] | 0x20;
        }
        if ((auVar9[9] & 1) != 0) {
          (*pauVar6)[9] = auVar8[9] | 0x20;
        }
        if ((auVar9[10] & 1) != 0) {
          (*pauVar6)[10] = auVar8[10] | 0x20;
        }
        if ((auVar9[0xb] & 1) != 0) {
          (*pauVar6)[0xb] = auVar8[0xb] | 0x20;
        }
        if ((auVar9[0xc] & 1) != 0) {
          (*pauVar6)[0xc] = auVar8[0xc] | 0x20;
        }
        if ((auVar9[0xd] & 1) != 0) {
          (*pauVar6)[0xd] = auVar8[0xd] | 0x20;
        }
        if ((auVar9[0xe] & 1) != 0) {
          (*pauVar6)[0xe] = auVar8[0xe] | 0x20;
        }
        if ((auVar9[0xf] & 1) != 0) {
          (*pauVar6)[0xf] = auVar8[0xf] | 0x20;
        }
        uVar11 = uVar11 + 0x10;
      } while (uVar10 != uVar11);
      pbVar7 = pbVar5 + uVar10;
      if (uVar12 == uVar10) goto code_r0x80239d4a;
    }
    do {
      if ((byte)(*pbVar7 + 0xbf) < 0x1a) {
        *pbVar7 = *pbVar7 | 0x20;
      }
      pbVar7 = pbVar7 + 1;
    } while (pbVar7 != pbVar5 + uVar12);
  }
code_r0x80239d4a:
  uStack_10 = uStack_20;
  uStack_18 = uStack_28;
  uStack_28 = 0;
  uStack_20 = 0;
  if (cRam001e22e0 == '\0') {
    unnamed_function_547(0x1e22d4,0x16a952);
    unnamed_function_14685(0x7de);
    cRam001e22e0 = '\x01';
  }
  uVar12 = (uint)cRam001e22df;
  uVar11 = uRam001e22d8;
  if (-1 < (int)uVar12) {
    uVar11 = uVar12;
  }
  if (uVar11 != 0xffffffff) {
    param1_00 = (undefined8 *)uStack_18;
    uVar10 = (uint)uStack_10._3_1_;
    param1_01 = (undefined8 *)uStack_18;
    if (-1 < (int)uVar10) {
      param1_01 = &uStack_18;
    }
    param2_00 = uRam001e22d4;
    if (-1 < (int)uVar12) {
      param2_00 = 0x1e22d4;
    }
    uVar12 = uStack_18._4_4_;
    if (-1 < (int)uVar10) {
      uVar12 = uVar10;
    }
    param3_00 = uVar12;
    if (uVar11 <= uVar12) {
      param3_00 = uVar11;
    }
    iVar4 = unnamed_function_14743(param1_01,param2_00,param3_00);
    if (iVar4 == 0 && uVar11 <= uVar12) {
      uVar12 = uVar12 - uVar11;
      if (0x7fffffee < uVar12) {
        unnamed_function_209();
        do {
          halt_trap();
        } while( true );
      }
      if (uVar12 < 0xb) {
        uStack_4 = CONCAT13((char)uVar12,(undefined3)uStack_4);
        pppppppuVar2 = &ppppppuStack_c;
      }
      else {
        pppppppuVar2 = (undefined4 *******)export::_Znwm((uVar12 & 0x7ffffff0) + 0x10);
        uStack_4 = (uVar12 & 0x7ffffff0) + 0x80000010;
        ppppppuStack_c = pppppppuVar2;
        uStack_8 = uVar12;
      }
      if (uVar12 != 0) {
        memory_copy(0,0,uVar12,uVar11 + (int)param1_01,pppppppuVar2);
      }
      *(undefined1 *)(uVar12 + (int)pppppppuVar2) = 0;
      unnamed_function_2454(auStack_30);
      uVar11 = uStack_4;
      if ((int)uStack_4 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_50,ppppppuStack_c,uStack_8);
      }
      else {
        uStack_48 = uStack_4;
        uStack_50 = CONCAT44(uStack_8,ppppppuStack_c);
      }
      iStack_34 = 0x17a5fc;
      uStack_38 = 0x7df;
      apuStack_40[0] = (undefined8 *)export::_Znwm(0xc);
      *(uint *)(apuStack_40[0] + 1) = uStack_48;
      *apuStack_40[0] = uStack_50;
      uStack_50 = 0;
      uStack_48 = 0;
      unnamed_function_2093(param1,auStack_30,apuStack_40);
      if (*(uint *)(iStack_34 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_34 + 4) * 4))(apuStack_40[0]);
      }
      if ((int)uStack_48 < 0) {
        unnamed_function_14769((undefined4)uStack_50);
      }
      if ((piStack_2c != (int *)0x0) &&
         (iVar4 = piStack_2c[1], piStack_2c[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
        iVar4 = piStack_2c[2];
        if ((iVar4 == 0) || (piStack_2c[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_2c + 0x10) * 4))(piStack_2c);
        }
      }
      if ((int)uVar11 < 0) {
        unnamed_function_14769(ppppppuStack_c);
      }
    }
    else {
      puVar1 = (undefined4 *)export::_Znwm(0x40);
      *puVar1 = 0x174344;
      *(undefined8 *)(puVar1 + 1) = 0;
      *(undefined1 (*) [16])(puVar1 + 3) = ZEXT816(0);
      *(undefined1 (*) [16])(puVar1 + 7) = ZEXT816(0);
      *(undefined1 (*) [16])(puVar1 + 0xb) = ZEXT816(0);
      puVar1[0xf] = 0;
      param1[1] = puVar1;
      *param1 = puVar1 + 3;
      uStack_4 = uStack_4 & 0xffffff;
      ppppppuStack_c = (undefined4 ******)((uint)ppppppuStack_c & 0xffffff00);
      unnamed_function_249(param1,&ppppppuStack_c);
      if ((int)uStack_4 < 0) {
        unnamed_function_14769(ppppppuStack_c);
      }
    }
    if ((int)uVar10 < 0) {
      unnamed_function_14769(param1_00);
    }
    return;
  }
  unnamed_function_655();
  do {
    halt_trap();
  } while( true );
}



/* F2091   WASM index 2091  Address 0x8023a076 */

void unnamed_function_2091(undefined4 param1)

{
  if (iRam001e22dc < 0) {
    unnamed_function_14769(uRam001e22d4);
  }
  return;
}



/* F2092   WASM index 2092  Address 0x8023a09c */

void unnamed_function_2092(undefined8 *param1,undefined4 *param2,undefined4 param3)

{
  char *pcVar1;
  int *param3_00;
  uint *puVar2;
  int iVar3;
  int *apiStack_30 [2];
  undefined8 uStack_28;
  uint auStack_20 [2];
  undefined1 uStack_15;
  int iStack_14;
  int iStack_10;
  int *piStack_8;
  undefined4 uStack_4;
  
  param3_00 = (int *)*param2;
  if (cRam001e2340 == '\0') {
    auRam001e232c = ZEXT816(0);
    uRam001e233c = 0x3f800000;
    unnamed_function_14685(0x7e0);
    cRam001e2340 = '\x01';
  }
  iVar3 = (int)*(char *)((int)param3_00 + 0xb);
  iStack_10 = param3_00[1];
  if (-1 < iVar3) {
    iStack_10 = iVar3;
  }
  iStack_14 = *param3_00;
  if (-1 < iVar3) {
    iStack_14 = (int)param3_00;
  }
  uStack_28 = CONCAT44(iStack_10,iStack_14);
  pcVar1 = (char *)unnamed_function_7014(param3,&uStack_28);
  uStack_15 = 0;
  auStack_20[0] = auStack_20[0] & 0xffffff00;
  puVar2 = *(uint **)(pcVar1 + 0x10);
  if (*pcVar1 != '\x03') {
    puVar2 = auStack_20;
  }
  if (*(char *)((int)puVar2 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (param1,*puVar2,puVar2[1]);
  }
  else {
    *(uint *)(param1 + 1) = puVar2[2];
    *param1 = *(undefined8 *)puVar2;
  }
  iVar3 = *(int *)((int)param1 + 4);
  if (-1 < *(char *)((int)param1 + 0xb)) {
    iVar3 = (int)*(char *)((int)param1 + 0xb);
  }
  if (iVar3 == 0) {
    uStack_4 = 0x1e232c;
    piStack_8 = param3_00;
    unnamed_function_1418(auStack_20,&uStack_4,param3_00,&piStack_8);
    if (*(char *)(auStack_20[0] + 0x14) == '\0') {
      uStack_4 = 0x1e232c;
      piStack_8 = param3_00;
      unnamed_function_1418(auStack_20,&uStack_4,param3_00,&piStack_8);
      *(undefined1 *)(auStack_20[0] + 0x14) = 1;
      apiStack_30[0] = (int *)*param3_00;
      if (-1 < *(char *)((int)param3_00 + 0xb)) {
        apiStack_30[0] = param3_00;
      }
      unnamed_function_7048(2,0x16b775,apiStack_30);
    }
  }
  return;
}



/* F2093   WASM index 2093  Address 0x8023a230 */

void unnamed_function_2093(undefined4 *param1,undefined4 *param2,undefined4 *param3)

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
  
  puVar2 = (undefined4 *)export::_Znwm(0x40);
  puVar2[0xf] = 0;
  *(undefined1 (*) [16])(puVar2 + 0xb) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar2 + 7) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar2 + 3) = ZEXT816(0);
  *(undefined8 *)(puVar2 + 1) = 1;
  *puVar2 = 0x174344;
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
  iStack_14 = 0x17a5dc;
  uStack_18 = 0x7e1;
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
      (**(code **)((ulonglong)uVar5 * 4))(&uStack_10,puVar3 + 2,pcVar10 + 8);
      unnamed_function_249(puVar3,&uStack_10);
      if (iStack_8 < 0) {
        unnamed_function_14769((undefined4)uStack_10);
      }
    }
  }
  else {
    if (*(int *)(pcVar10 + 0x40) == *(int *)(pcVar10 + 0x44)) {
      puVar4 = (undefined8 *)unnamed_function_180(pcVar10 + 0x3c,&puStack_20);
    }
    else {
      puVar4 = (undefined8 *)(*(int *)(pcVar10 + 0x3c) + *(int *)(pcVar10 + 0x40) * 0x10);
      *puVar4 = CONCAT44(uStack_1c,puVar3);
      *(undefined4 *)(puVar4 + 1) = uStack_18;
      *(int *)((int)puVar4 + 0xc) = iStack_14;
      if (*(int *)(iStack_14 + 4) != 0) {
        uStack_18 = 0;
        iStack_14 = 0x1743cc;
      }
      puVar4 = puVar4 + 2;
    }
    *(int *)(pcVar10 + 0x40) = (int)puVar4 - *(int *)(pcVar10 + 0x3c) >> 4;
  }
  if (*(uint *)(iStack_14 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_14 + 4) * 4))(puStack_20);
  }
  puVar11 = (uint *)0x1743cc;
  if (uVar9 == 0) {
    puVar11 = puVar8;
  }
  if (puVar11[1] != 0) {
    (**(code **)((ulonglong)puVar11[1] * 4))(uVar6);
  }
  puVar2[1] = puVar2[1] + 1;
  iVar1 = 0x17a5ec;
  iStack_24 = 0x17a5ec;
  uStack_28 = 0x7e2;
  puVar3 = (undefined4 *)export::_Znwm(8);
  puVar3[1] = puVar2;
  *puVar3 = puVar12;
  pcVar10 = (char *)*param2;
  puStack_30 = puVar3;
  if (*pcVar10 == '\x01') {
    if (pcVar10[1] == '\x01') {
      if (pcVar10[0x3b] < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_10,*(undefined4 *)(pcVar10 + 0x30),*(undefined4 *)(pcVar10 + 0x34));
      }
      else {
        iStack_8 = *(int *)(pcVar10 + 0x38);
        uStack_10 = *(undefined8 *)(pcVar10 + 0x30);
      }
      unnamed_function_255(puVar3,&uStack_10);
      if (iStack_8 < 0) {
        unnamed_function_14769((undefined4)uStack_10);
      }
    }
  }
  else {
    if (*(int *)(pcVar10 + 0x4c) == *(int *)(pcVar10 + 0x50)) {
      puVar4 = (undefined8 *)unnamed_function_180(pcVar10 + 0x48,&puStack_30);
    }
    else {
      puVar4 = (undefined8 *)(*(int *)(pcVar10 + 0x48) + *(int *)(pcVar10 + 0x4c) * 0x10);
      *(undefined4 *)((int)puVar4 + 0xc) = 0x17a5ec;
      *puVar4 = CONCAT44(uStack_2c,puVar3);
      *(undefined4 *)(puVar4 + 1) = 0x7e2;
      iStack_24 = 0x1743cc;
      uStack_28 = 0;
      puVar4 = puVar4 + 2;
    }
    *(int *)(pcVar10 + 0x4c) = (int)puVar4 - *(int *)(pcVar10 + 0x48) >> 4;
    iVar1 = iStack_24;
  }
  if (*(uint *)(iVar1 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar1 + 4) * 4))(puStack_30);
  }
  return;
}



/* F2094   WASM index 2094  Address 0x8023a580 */

void unnamed_function_2094(int *param1,undefined4 param2)

{
  int param1_00;
  undefined4 auStack_c [2];
  char cStack_1;
  
  param1_00 = *param1;
  (**(code **)((ulonglong)*(uint *)(param1_00 + 0x10) * 4))(auStack_c,param1_00 + 8,param2);
  unnamed_function_249(param1_00,auStack_c);
  if (cStack_1 < '\0') {
    unnamed_function_14769(auStack_c[0]);
  }
  return;
}



/* F2095   WASM index 2095  Address 0x8023a5d1 */

void unnamed_function_2095(undefined4 *param1,undefined8 *param2,int *param3)

{
  uint *puVar1;
  undefined4 uVar2;
  char *pcVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined8 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined8 *puVar10;
  uint uVar11;
  uint *puVar12;
  uint uVar13;
  undefined8 uVar14;
  int *piVar15;
  undefined4 *puVar16;
  undefined8 uStack_78;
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
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 *puStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  uint *puStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  uint *puStack_14;
  int *piStack_10;
  int *piStack_c;
  undefined8 uStack_8;
  
  if (*(longlong *)(param3 + 2) == 0) {
    puVar8 = (undefined4 *)export::_Znwm(0x3c);
    *puVar8 = 0x17a614;
    *(undefined8 *)(puVar8 + 1) = 0;
    *(undefined1 (*) [16])(puVar8 + 3) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar8 + 7) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar8 + 0xb) = ZEXT816(0);
    param1[1] = puVar8;
    *param1 = puVar8 + 3;
    uStack_8 = 0;
    uStack_40 = 0;
    unnamed_function_258(param1,&uStack_40);
  }
  else {
    if (*param3 < 1) {
      iVar4 = *(int *)((int)param2 + 4);
      uVar14 = *param2;
      if (iVar4 != 0) {
        *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
      }
      piStack_c = (int *)export::_Znwm(0x3c);
      *(undefined1 (*) [16])(piStack_c + 0xb) = ZEXT816(0);
      *(undefined1 (*) [16])(piStack_c + 7) = ZEXT816(0);
      *(undefined1 (*) [16])(piStack_c + 3) = ZEXT816(0);
      *piStack_c = 0x17765c;
      piStack_c[1] = 0;
      piStack_c[2] = 0;
      piStack_10 = piStack_c + 3;
      uStack_38 = uVar14;
      uStack_8 = uVar14;
      unnamed_function_258(&piStack_10,&uStack_38);
    }
    else {
      unnamed_function_2090(&uStack_8,param2,*param3);
      puStack_14 = (uint *)0x17a668;
      uStack_18 = 0x7e3;
      piVar5 = (int *)export::_Znwm(0x3c);
      puVar1 = puStack_14;
      uVar2 = uStack_18;
      *(undefined1 (*) [16])(piVar5 + 0xb) = ZEXT816(0);
      *(undefined1 (*) [16])(piVar5 + 7) = ZEXT816(0);
      *(undefined1 (*) [16])(piVar5 + 3) = ZEXT816(0);
      piVar5[1] = 1;
      piVar5[2] = 0;
      *piVar5 = 0x17765c;
      piVar15 = piVar5 + 3;
      uVar6 = uStack_20;
      piStack_10 = piVar15;
      piStack_c = piVar5;
      if (*puStack_14 != 0) {
        uVar6 = (**(code **)((ulonglong)*puStack_14 * 4))(uStack_20);
      }
      iVar4 = 0x17a648;
      iStack_54 = 0x17a648;
      uStack_58 = 0x7e5;
      puStack_60 = (undefined4 *)export::_Znwm(0x18);
      puStack_60[3] = uStack_1c;
      puStack_60[2] = uVar6;
      puStack_60[1] = piVar5;
      *puStack_60 = piVar15;
      puStack_60[5] = puVar1;
      puStack_60[4] = uVar2;
      uVar11 = puVar1[1];
      pcVar3 = (char *)uStack_8;
      if (*(char *)uStack_8 == '\x01') {
        if (((char *)uStack_8)[1] == '\0') {
          unnamed_function_2099(puStack_60,(char *)uStack_8 + 4);
        }
      }
      else {
        if (*(int *)((char *)uStack_8 + 0x20) == *(int *)((char *)uStack_8 + 0x24)) {
          puVar7 = (undefined8 *)unnamed_function_180((char *)uStack_8 + 0x1c,&puStack_60);
        }
        else {
          puVar7 = (undefined8 *)
                   (*(int *)((char *)uStack_8 + 0x1c) + *(int *)((char *)uStack_8 + 0x20) * 0x10);
          *puVar7 = CONCAT44(uStack_5c,puStack_60);
          *(undefined4 *)(puVar7 + 1) = uStack_58;
          *(int *)((int)puVar7 + 0xc) = iStack_54;
          if (*(int *)(iStack_54 + 4) != 0) {
            uStack_58 = 0;
            iStack_54 = 0x1743cc;
          }
          puVar7 = puVar7 + 2;
        }
        *(int *)(pcVar3 + 0x20) = (int)puVar7 - *(int *)(pcVar3 + 0x1c) >> 4;
        iVar4 = iStack_54;
      }
      if (*(uint *)(iVar4 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iVar4 + 4) * 4))(puStack_60);
      }
      puVar12 = (uint *)0x1743cc;
      if (uVar11 == 0) {
        puVar12 = puVar1;
      }
      if (puVar12[1] != 0) {
        (**(code **)((ulonglong)puVar12[1] * 4))(uVar6);
      }
      piVar5[1] = piVar5[1] + 1;
      iVar4 = 0x17a658;
      iStack_64 = 0x17a658;
      uStack_68 = 0x7e6;
      puVar8 = (undefined4 *)export::_Znwm(8);
      puVar8[1] = piVar5;
      *puVar8 = piVar15;
      pcVar3 = (char *)uStack_8;
      puStack_70 = puVar8;
      if (*(char *)uStack_8 == '\x01') {
        if (((char *)uStack_8)[1] == '\x01') {
          if (((char *)uStack_8)[0x1b] < '\0') {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (&uStack_50,*(undefined4 *)((char *)uStack_8 + 0x10),
                       *(undefined4 *)((char *)uStack_8 + 0x14));
          }
          else {
            iStack_48 = *(int *)((char *)uStack_8 + 0x18);
            uStack_50 = *(undefined8 *)((char *)uStack_8 + 0x10);
          }
          unnamed_function_275(puVar8,&uStack_50);
          if (iStack_48 < 0) {
            unnamed_function_14769((undefined4)uStack_50);
          }
        }
      }
      else {
        if (*(int *)((char *)uStack_8 + 0x2c) == *(int *)((char *)uStack_8 + 0x30)) {
          puVar7 = (undefined8 *)unnamed_function_180((char *)uStack_8 + 0x28,&puStack_70);
        }
        else {
          puVar7 = (undefined8 *)
                   (*(int *)((char *)uStack_8 + 0x28) + *(int *)((char *)uStack_8 + 0x2c) * 0x10);
          *(undefined4 *)((int)puVar7 + 0xc) = 0x17a658;
          *puVar7 = CONCAT44(uStack_6c,puVar8);
          *(undefined4 *)(puVar7 + 1) = 0x7e6;
          iStack_64 = 0x1743cc;
          uStack_68 = 0;
          puVar7 = puVar7 + 2;
        }
        *(int *)(pcVar3 + 0x2c) = (int)puVar7 - *(int *)(pcVar3 + 0x28) >> 4;
        iVar4 = iStack_64;
      }
      if (*(uint *)(iVar4 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iVar4 + 4) * 4))(puStack_70);
      }
      if (puStack_14[1] != 0) {
        (**(code **)((ulonglong)puStack_14[1] * 4))(uStack_20);
      }
      piVar5 = uStack_8._4_4_;
      if ((uStack_8._4_4_ != (int *)0x0) &&
         (iVar4 = uStack_8._4_4_[1], uStack_8._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_8._4_4_ + 8) * 4))(uStack_8._4_4_);
        iVar4 = piVar5[2];
        if ((iVar4 == 0) || (piVar5[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
        }
      }
    }
    puStack_24 = (uint *)0x17a6b4;
    uStack_28 = 0x7e4;
    uVar14 = *(undefined8 *)(param3 + 2);
    puStack_30 = (undefined8 *)export::_Znwm(8);
    *puStack_30 = uVar14;
    puVar8 = (undefined4 *)export::_Znwm(0x3c);
    puVar1 = puStack_24;
    uVar11 = uStack_28;
    *(undefined1 (*) [16])(puVar8 + 0xb) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar8 + 7) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar8 + 3) = ZEXT816(0);
    *(undefined8 *)(puVar8 + 1) = 1;
    *puVar8 = 0x17a614;
    param1[1] = puVar8;
    puVar16 = puVar8 + 3;
    *param1 = puVar16;
    puVar7 = puStack_30;
    if (*puStack_24 != 0) {
      puVar7 = (undefined8 *)(**(code **)((ulonglong)*puStack_24 * 4))(puStack_30);
    }
    iStack_54 = 0x17a678;
    uStack_58 = 0x7e7;
    puVar9 = (undefined4 *)export::_Znwm(0x18);
    piVar5 = piStack_10;
    puVar9[3] = uStack_2c;
    puVar9[2] = puVar7;
    puVar9[1] = puVar8;
    *puVar9 = puVar16;
    puVar9[5] = puVar1;
    puVar9[4] = uVar11;
    uVar13 = puVar1[1];
    puStack_60 = puVar9;
    if ((char)*piStack_10 == '\x01') {
      if (*(char *)((int)piStack_10 + 1) == '\0') {
        (**(code **)((ulonglong)uVar11 * 4))(&uStack_50,puVar9 + 2,piStack_10 + 1);
        uStack_78 = uStack_50;
        unnamed_function_258(puVar9,&uStack_78);
      }
    }
    else {
      if (piStack_10[7] == piStack_10[8]) {
        puVar10 = (undefined8 *)unnamed_function_180(piStack_10 + 6,&puStack_60);
      }
      else {
        puVar10 = (undefined8 *)(piStack_10[6] + piStack_10[7] * 0x10);
        *puVar10 = CONCAT44(uStack_5c,puVar9);
        *(undefined4 *)(puVar10 + 1) = uStack_58;
        *(int *)((int)puVar10 + 0xc) = iStack_54;
        if (*(int *)(iStack_54 + 4) != 0) {
          uStack_58 = 0;
          iStack_54 = 0x1743cc;
        }
        puVar10 = puVar10 + 2;
      }
      piVar5[7] = (int)puVar10 - piVar5[6] >> 4;
    }
    if (*(uint *)(iStack_54 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_54 + 4) * 4))(puStack_60);
    }
    puVar12 = (uint *)0x1743cc;
    if (uVar13 == 0) {
      puVar12 = puVar1;
    }
    if (puVar12[1] != 0) {
      (**(code **)((ulonglong)puVar12[1] * 4))(puVar7);
    }
    puVar8[1] = puVar8[1] + 1;
    iVar4 = 0x17a688;
    iStack_64 = 0x17a688;
    uStack_68 = 0x7e8;
    puVar9 = (undefined4 *)export::_Znwm(8);
    piVar5 = piStack_10;
    puVar9[1] = puVar8;
    *puVar9 = puVar16;
    puStack_70 = puVar9;
    if ((char)*piStack_10 == '\x01') {
      if (*(char *)((int)piStack_10 + 1) == '\x01') {
        if (*(char *)((int)piStack_10 + 0x17) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_50,piStack_10[3],piStack_10[4]);
        }
        else {
          iStack_48 = piStack_10[5];
          uStack_50 = *(undefined8 *)(piStack_10 + 3);
        }
        unnamed_function_275(puVar9,&uStack_50);
        if (iStack_48 < 0) {
          unnamed_function_14769((undefined4)uStack_50);
        }
      }
    }
    else {
      if (piStack_10[10] == piStack_10[0xb]) {
        puVar7 = (undefined8 *)unnamed_function_180(piStack_10 + 9,&puStack_70);
      }
      else {
        puVar7 = (undefined8 *)(piStack_10[9] + piStack_10[10] * 0x10);
        *(undefined4 *)((int)puVar7 + 0xc) = 0x17a688;
        *puVar7 = CONCAT44(uStack_6c,puVar9);
        *(undefined4 *)(puVar7 + 1) = 0x7e8;
        iStack_64 = 0x1743cc;
        uStack_68 = 0;
        puVar7 = puVar7 + 2;
      }
      piVar5[10] = (int)puVar7 - piVar5[9] >> 4;
      iVar4 = iStack_64;
    }
    if (*(uint *)(iVar4 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iVar4 + 4) * 4))(puStack_70);
    }
    if (puStack_24[1] != 0) {
      (**(code **)((ulonglong)puStack_24[1] * 4))(puStack_30);
    }
    piVar5 = piStack_c;
    if ((piStack_c != (int *)0x0) && (iVar4 = piStack_c[1], piStack_c[1] = iVar4 + -1, iVar4 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
      iVar4 = piVar5[2];
      if ((iVar4 == 0) || (piVar5[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
  }
  return;
}



/* F2096   WASM index 2096  Address 0x8023aeca */

void unnamed_function_2096(undefined4 *param1,undefined4 param2,int param3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined4 uStack_10;
  int iStack_c;
  undefined1 auStack_8 [4];
  int *piStack_4;
  
  iVar2 = *(int *)(param3 + 4);
  if (-1 < *(char *)(param3 + 0xb)) {
    iVar2 = (int)*(char *)(param3 + 0xb);
  }
  if (iVar2 == 0) {
    puVar1 = (undefined4 *)export::_Znwm(0x3c);
    *puVar1 = 0x17765c;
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
    unnamed_function_2470(auStack_8,param3,0);
    iStack_c = 0x17a5cc;
    uStack_10 = 0x7db;
    unnamed_function_2089(param1,auStack_8,&uStack_18);
    if (*(uint *)(iStack_c + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_c + 4) * 4))((undefined4)uStack_18);
    }
    if ((piStack_4 != (int *)0x0) && (iVar2 = piStack_4[1], piStack_4[1] = iVar2 + -1, iVar2 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
      iVar2 = piStack_4[2];
      if ((iVar2 == 0) || (piStack_4[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
      }
    }
  }
  return;
}



/* F2097   WASM index 2097  Address 0x8023b016 */

void unnamed_function_2097(undefined8 *param1,undefined4 *param2,int *param3)

{
  undefined1 (*pauVar1) [16];
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  
  if ((*param3 != 0) && (piVar3 = *(int **)(*param3 + 0xc), piVar3 != (int *)0x0)) {
    pauVar1 = (undefined1 (*) [16])
              (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3,*(undefined8 *)*param2);
    if (pauVar1 != (undefined1 (*) [16])0x0) {
      puVar2 = (undefined4 *)export::_Znwm(0x28);
      *(undefined8 *)(puVar2 + 4) = 0;
      *puVar2 = 0x17a6a0;
      *(undefined8 *)(puVar2 + 1) = 0;
      *(undefined1 (*) [16])(puVar2 + 6) = ZEXT816(0);
      *(undefined4 **)((int)param1 + 4) = puVar2;
      *(undefined4 **)param1 = puVar2 + 4;
      iVar4 = *param3;
      iVar5 = param3[1];
      if (iVar5 == 0) {
        puVar2[5] = 0;
        puVar2[4] = iVar4;
      }
      else {
        *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
        puVar2[4] = iVar4;
        piVar3 = (int *)puVar2[5];
        puVar2[5] = iVar5;
        if ((piVar3 != (int *)0x0) && (iVar4 = piVar3[1], piVar3[1] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
          iVar4 = piVar3[2];
          if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
          }
        }
      }
      *(undefined1 (*) [16])(puVar2 + 6) = *pauVar1;
      return;
    }
    *param1 = 0;
    return;
  }
  *param1 = 0;
  return;
}



/* F2098   WASM index 2098  Address 0x8023b142 */

void unnamed_function_2098(undefined4 *param1,undefined4 param2)

{
  unnamed_function_2099(*param1,param2);
  return;
}



/* F2099   WASM index 2099  Address 0x8023b150 */

void unnamed_function_2099(undefined4 *param1,undefined4 param2)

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
  iStack_1c = 0x17a628;
  uStack_20 = 0x7e9;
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
  iVar2 = 0x17a638;
  iStack_2c = 0x17a638;
  uStack_30 = 0x7ea;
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
      *(undefined4 *)((int)puVar3 + 0xc) = 0x17a638;
      *puVar3 = CONCAT44(uStack_34,param1_00);
      *(undefined4 *)(puVar3 + 1) = 0x7ea;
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


