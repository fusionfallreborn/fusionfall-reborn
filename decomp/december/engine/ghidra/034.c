
/* F3400   WASM index 3400  Address 0x8038c2dd */

void unnamed_function_3400(undefined4 *param1,int *param2,double *param3,undefined8 *param4)

{
  uint uVar1;
  int *piVar2;
  int *param1_00;
  double dVar3;
  undefined1 uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined4 *puVar8;
  int *piVar9;
  uint uVar10;
  uint uVar11;
  double dStack_8;
  
  uVar1 = 0;
  uVar10 = 0;
  param1_00 = (int *)*param2;
  dVar3 = *param3;
  if (dVar3 != 0.0) {
    dStack_8 = dVar3;
    uVar1 = export::_ZNSt3__213__hash_memoryEPKvm(&dStack_8,8);
  }
  uVar5 = param1_00[1];
  if (uVar5 != 0) {
    uVar10 = uVar5 - 1 & uVar1;
    uVar6 = popcnt(uVar5);
    if ((1 < uVar6) && (uVar10 = uVar1, uVar5 <= uVar1)) {
      uVar10 = uVar1 % uVar5;
    }
    puVar8 = *(undefined4 **)(*param1_00 + uVar10 * 4);
    if ((puVar8 != (undefined4 *)0x0) && (piVar2 = (int *)*puVar8, piVar2 != (int *)0x0)) {
      do {
        uVar11 = piVar2[1];
        if (uVar1 == uVar11) {
          if (*(double *)(piVar2 + 2) == dVar3) {
            uVar4 = 0;
            goto code_r0x8038c59b;
          }
        }
        else {
          if (uVar6 < 2) {
            uVar11 = uVar11 & uVar5 - 1;
          }
          else if (uVar5 <= uVar11) {
            uVar11 = uVar11 % uVar5;
          }
          if (uVar11 != uVar10) break;
        }
        piVar2 = (int *)*piVar2;
      } while (piVar2 != (int *)0x0);
    }
  }
  piVar2 = (int *)export::_Znwm(0x10);
  piVar2[1] = uVar1;
  *piVar2 = 0;
  *(undefined8 *)(piVar2 + 2) = *param4;
  if ((float)(param1_00[3] + 1) <= (float)param1_00[4] * (float)uVar5) goto code_r0x8038c4fe;
  uVar10 = 2;
  uVar6 = (uint)((uVar5 & uVar5 - 1) != 0 || uVar5 < 3) | uVar5 << 1;
  uVar11 = (uint)CEIL((float)(param1_00[3] + 1) / (float)param1_00[4]);
  if (uVar6 <= uVar11) {
    uVar6 = uVar11;
  }
  if ((uVar6 != 1) && (uVar10 = uVar6, (uVar6 & uVar6 - 1) != 0)) {
    uVar10 = export::_ZNSt3__212__next_primeEm(uVar6);
    uVar5 = param1_00[1];
  }
  if (uVar5 < uVar10) {
code_r0x8038c4c2:
    unnamed_function_207(param1_00,uVar10);
  }
  else if (uVar10 < uVar5) {
    uVar6 = (uint)CEIL((float)(uint)param1_00[3] / (float)param1_00[4]);
    if ((uVar5 < 3) || (uVar11 = popcnt(uVar5), 1 < uVar11)) {
      uVar6 = export::_ZNSt3__212__next_primeEm(uVar6);
    }
    else {
      iVar7 = clz(uVar6 - 1);
      if (1 < uVar6) {
        uVar6 = 1 << (0x20U - iVar7 & 0x1f);
      }
    }
    if (uVar10 <= uVar6) {
      uVar10 = uVar6;
    }
    if (uVar10 < uVar5) goto code_r0x8038c4c2;
  }
  uVar5 = param1_00[1];
  if ((uVar5 & uVar5 - 1) == 0) {
    uVar10 = uVar5 - 1 & uVar1;
  }
  else {
    uVar10 = uVar1;
    if (uVar5 <= uVar1) {
      uVar10 = uVar1 % uVar5;
    }
  }
code_r0x8038c4fe:
  iVar7 = *param1_00;
  puVar8 = (undefined4 *)(iVar7 + uVar10 * 4);
  piVar9 = (int *)*puVar8;
  if (piVar9 == (int *)0x0) {
    *piVar2 = param1_00[2];
    param1_00[2] = (int)piVar2;
    *puVar8 = param1_00 + 2;
    if (*piVar2 != 0) {
      uVar10 = *(uint *)(*piVar2 + 4);
      if ((uVar5 & uVar5 - 1) == 0) {
        uVar10 = uVar5 - 1 & uVar10;
      }
      else if (uVar5 <= uVar10) {
        uVar10 = uVar10 % uVar5;
      }
      *(int **)(iVar7 + uVar10 * 4) = piVar2;
    }
  }
  else {
    *piVar2 = *piVar9;
    *piVar9 = (int)piVar2;
  }
  param1_00[3] = param1_00[3] + 1;
  uVar4 = 1;
code_r0x8038c59b:
  *(undefined1 *)(param1 + 1) = uVar4;
  *param1 = piVar2;
  return;
}



/* F3401   WASM index 3401  Address 0x8038c5af */

void unnamed_function_3401(undefined4 param1,undefined4 *param2,int param3)

{
  int *piVar1;
  int *piVar2;
  undefined8 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  undefined8 uStack_f8;
  longlong lStack_f0;
  undefined8 uStack_e8;
  undefined1 auStack_e0 [16];
  undefined8 uStack_d0;
  undefined1 auStack_c8 [128];
  int iStack_48;
  undefined8 *apuStack_40 [2];
  undefined4 uStack_38;
  int iStack_34;
  int *piStack_30;
  int *piStack_2c;
  undefined8 uStack_28;
  undefined4 uStack_20;
  uint uStack_1c;
  undefined8 uStack_18;
  uint uStack_10;
  undefined8 uStack_c;
  uint uStack_4;
  
  puVar4 = *(undefined4 **)*param2;
  iVar5 = puVar4[0xac] + param3 * 0x80;
  if (puVar4[1] != 0) {
    uVar6 = *puVar4;
    piVar2 = (int *)export::_ZNSt3__219__shared_weak_count4lockEv(puVar4[1]);
    if (piVar2 != (int *)0x0) {
      if (*(char *)(iVar5 + 0x24) == '\x03') {
        unnamed_function_2953(&piStack_30,puVar4 + 3,iVar5 + 8);
      }
      else {
        uStack_1c = 0;
        uStack_18 = SUB168(ZEXT816(0),4);
        uStack_10 = 0;
        piStack_2c = (int *)export::_Znwm(0x68);
        *piStack_2c = 0x1792e4;
        piStack_2c[1] = 0;
        piStack_2c[2] = 0;
        piStack_30 = piStack_2c + 4;
        memory_fill(0,0x58,0,piStack_30);
        uStack_20 = 0;
        uStack_c = 0;
        uStack_4 = uStack_4 & 0xffffff00;
        uStack_28 = 0;
        uStack_f8 = 0;
        uStack_e8 = uStack_18;
        lStack_f0 = (ulonglong)uStack_1c << 0x20;
        auStack_e0._4_8_ = 0;
        auStack_e0._0_4_ = uStack_10;
        auStack_e0._12_4_ = uStack_4;
        unnamed_function_1796(&piStack_30,&uStack_f8);
      }
      piVar2[1] = piVar2[1] + 1;
      uStack_d0 = CONCAT44(piVar2,uVar6);
      uVar6 = unnamed_function_3403(auStack_c8,iVar5);
      iStack_34 = 0x18d7c4;
      uStack_38 = 0xf25;
      iStack_48 = param3;
      puVar3 = (undefined8 *)export::_Znwm(0x90);
      *puVar3 = uStack_d0;
      uStack_d0 = 0;
      unnamed_function_3403(puVar3 + 1,uVar6);
      *(int *)(puVar3 + 0x11) = iStack_48;
      apuStack_40[0] = puVar3;
      unnamed_function_3328(param1,&piStack_30,apuStack_40);
      if (*(uint *)(iStack_34 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_34 + 4) * 4))(apuStack_40[0]);
      }
      unnamed_function_3225(uVar6);
      piVar1 = uStack_d0._4_4_;
      if ((uStack_d0._4_4_ != (int *)0x0) &&
         (iVar5 = uStack_d0._4_4_[1], uStack_d0._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_d0._4_4_ + 8) * 4))(uStack_d0._4_4_);
        iVar5 = piVar1[2];
        if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      piVar1 = piStack_2c;
      if ((piStack_2c != (int *)0x0) &&
         (iVar5 = piStack_2c[1], piStack_2c[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
        iVar5 = piVar1[2];
        if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      iVar5 = piVar2[1];
      piVar2[1] = iVar5 + -1;
      if (iVar5 == 0) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
        iVar5 = piVar2[2];
        if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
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



/* F3402   WASM index 3402  Address 0x8038c86f */

undefined4 unnamed_function_3402(undefined4 *param1,int param2)

{
  undefined4 uVar1;
  
  uVar1 = unnamed_function_3338(*(int *)*param1,*(int *)(*(int *)*param1 + 0x2b0) + param2 * 0x80);
  return uVar1;
}



/* F3403   WASM index 3403  Address 0x8038c88c */

int unnamed_function_3403(undefined4 param1,int param2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined8 *param1_00;
  undefined8 *puVar6;
  int iVar7;
  
  iVar1 = unnamed_function_3022(param1,param2);
  *(undefined8 *)(iVar1 + 0x28) = 0;
  *(undefined4 *)(iVar1 + 0x30) = 0;
  uVar4 = *(uint *)(param2 + 0x2c);
  if (uVar4 != 0) {
    if (0x6666666 < uVar4) {
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    iVar3 = *(int *)(param2 + 0x28);
    iVar5 = uVar4 * 0x28;
    iVar7 = export::_Znwm(iVar5);
    *(uint *)(iVar1 + 0x30) = uVar4;
    *(undefined4 *)(iVar1 + 0x2c) = 0;
    *(int *)(iVar1 + 0x28) = iVar7;
    do {
      iVar2 = unnamed_function_3022(iVar7,iVar3);
      iVar7 = iVar7 + 0x28;
      iVar3 = iVar3 + 0x28;
      iVar5 = iVar5 + -0x28;
    } while (iVar5 != 0);
    *(int *)(iVar1 + 0x2c) = ((iVar2 + 0x28) - *(int *)(iVar1 + 0x28)) / 0x28;
  }
  *(undefined4 *)(iVar1 + 0x34) = *(undefined4 *)(param2 + 0x34);
  iVar7 = *(int *)(param2 + 0x38);
  *(int *)(iVar1 + 0x38) = iVar7;
  if (iVar7 != 0) {
    *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
  }
  *(undefined4 *)(iVar1 + 0x3c) = *(undefined4 *)(param2 + 0x3c);
  iVar7 = *(int *)(param2 + 0x40);
  *(int *)(iVar1 + 0x40) = iVar7;
  if (iVar7 != 0) {
    *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
  }
  if (*(char *)(param2 + 0x4f) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              ((undefined8 *)(iVar1 + 0x44),*(undefined4 *)(param2 + 0x44),
               *(undefined4 *)(param2 + 0x48));
  }
  else {
    *(undefined4 *)(iVar1 + 0x4c) = *(undefined4 *)(param2 + 0x4c);
    *(undefined8 *)(iVar1 + 0x44) = *(undefined8 *)(param2 + 0x44);
  }
  if (*(char *)(param2 + 0x5b) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              ((undefined8 *)(iVar1 + 0x50),*(undefined4 *)(param2 + 0x50),
               *(undefined4 *)(param2 + 0x54));
  }
  else {
    *(undefined4 *)(iVar1 + 0x58) = *(undefined4 *)(param2 + 0x58);
    *(undefined8 *)(iVar1 + 0x50) = *(undefined8 *)(param2 + 0x50);
  }
  *(undefined8 *)(iVar1 + 0x5c) = 0;
  *(undefined4 *)(iVar1 + 100) = 0;
  uVar4 = *(uint *)(param2 + 0x60);
  if (uVar4 != 0) {
    if (0x2aaaaaa < uVar4) {
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    iVar5 = *(int *)(param2 + 0x5c);
    iVar3 = export::_Znwm(uVar4 * 0x60);
    *(uint *)(iVar1 + 100) = uVar4;
    *(undefined4 *)(iVar1 + 0x60) = 0;
    *(int *)(iVar1 + 0x5c) = iVar3;
    iVar7 = 0;
    do {
      param1_00 = (undefined8 *)(iVar7 + iVar3);
      puVar6 = (undefined8 *)(iVar7 + iVar5);
      if (*(char *)((int)puVar6 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (param1_00,*(undefined4 *)puVar6,*(undefined4 *)((int)puVar6 + 4));
      }
      else {
        *(undefined4 *)(param1_00 + 1) = *(undefined4 *)(puVar6 + 1);
        *param1_00 = *puVar6;
      }
      memory_copy(0,0,0x50,puVar6 + 2,param1_00 + 2);
      iVar7 = iVar7 + 0x60;
    } while (uVar4 * 0x60 != iVar7);
    *(int *)(iVar1 + 0x60) = ((iVar3 - *(int *)(iVar1 + 0x5c)) + iVar7) / 0x60;
  }
  if (*(char *)(param2 + 0x73) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              ((undefined8 *)(iVar1 + 0x68),*(undefined4 *)(param2 + 0x68),
               *(undefined4 *)(param2 + 0x6c));
  }
  else {
    *(undefined4 *)(iVar1 + 0x70) = *(undefined4 *)(param2 + 0x70);
    *(undefined8 *)(iVar1 + 0x68) = *(undefined8 *)(param2 + 0x68);
  }
  if (-1 < *(char *)(param2 + 0x7f)) {
    *(undefined4 *)(iVar1 + 0x7c) = *(undefined4 *)(param2 + 0x7c);
    *(undefined8 *)(iVar1 + 0x74) = *(undefined8 *)(param2 + 0x74);
    return iVar1;
  }
  export::
  _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
            ((undefined8 *)(iVar1 + 0x74),*(undefined4 *)(param2 + 0x74),
             *(undefined4 *)(param2 + 0x78));
  return iVar1;
}



/* F3404   WASM index 3404  Address 0x8038cb45 */

/* WARNING: Removing unreachable block (ram,0x8038cdaa) */
/* WARNING: Removing unreachable block (ram,0x8038cdbd) */
/* WARNING: Removing unreachable block (ram,0x8038cdd5) */
/* WARNING: Removing unreachable block (ram,0x8038cde1) */
/* WARNING: Removing unreachable block (ram,0x8038cdd3) */
/* WARNING: Removing unreachable block (ram,0x8038cde4) */
/* WARNING: Removing unreachable block (ram,0x8038cdbb) */

void unnamed_function_3404(undefined4 *param1,undefined4 *param2)

{
  undefined8 uVar1;
  int *piVar2;
  undefined4 param2_00;
  undefined8 *puVar3;
  undefined4 param2_01;
  undefined4 param1_00;
  int iVar4;
  undefined1 auStack_b8 [128];
  undefined4 uStack_38;
  int *piStack_34;
  undefined1 auStack_30 [16];
  undefined8 uStack_20;
  int *piStack_18;
  undefined1 uStack_14;
  undefined8 *apuStack_10 [2];
  undefined4 uStack_8;
  int iStack_4;
  
  puVar3 = (undefined8 *)*param1;
  param1_00 = *(undefined4 *)puVar3;
  iVar4 = *(int *)((int)puVar3 + 4);
  uVar1 = *puVar3;
  param2_01 = *(undefined4 *)(puVar3 + 0x11);
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  param2_00 = unnamed_function_3403(auStack_b8,puVar3 + 1);
  uStack_38 = *param2;
  piStack_34 = (int *)param2[1];
  if (piStack_34 != (int *)0x0) {
    piStack_34[1] = piStack_34[1] + 1;
  }
  auStack_30 = *(undefined1 (*) [16])(param2 + 2);
  uStack_20 = *(undefined8 *)(param2 + 6);
  piStack_18 = (int *)param2[8];
  if (piStack_18 != (int *)0x0) {
    piStack_18[1] = piStack_18[1] + 1;
  }
  iStack_4 = 0x18d7b4;
  uStack_8 = 0xf26;
  uStack_14 = *(undefined1 *)(param2 + 9);
  puVar3 = (undefined8 *)export::_Znwm(0xb0);
  *puVar3 = uVar1;
  unnamed_function_3403(puVar3 + 1,param2_00);
  *(undefined4 *)(puVar3 + 0x11) = uStack_38;
  *(int **)((int)puVar3 + 0x8c) = piStack_34;
  if (piStack_34 != (int *)0x0) {
    piStack_34[1] = piStack_34[1] + 1;
  }
  *(undefined4 *)((int)puVar3 + 0xa4) = uStack_20._4_4_;
  *(int **)(puVar3 + 0x15) = piStack_18;
  *(undefined4 *)(puVar3 + 0x14) = (undefined4)uStack_20;
  *(undefined1 (*) [16])(puVar3 + 0x12) = auStack_30;
  if (piStack_18 != (int *)0x0) {
    piStack_18[1] = piStack_18[1] + 1;
  }
  *(undefined1 *)((int)puVar3 + 0xac) = uStack_14;
  apuStack_10[0] = puVar3;
  unnamed_function_3330(param1_00,param2_01,apuStack_10);
  if (*(uint *)(iStack_4 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_4 + 4) * 4))(apuStack_10[0]);
  }
  piVar2 = piStack_18;
  if ((piStack_18 != (int *)0x0) && (iVar4 = piStack_18[1], piStack_18[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_18 + 8) * 4))(piStack_18);
    iVar4 = piVar2[2];
    if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = piStack_34;
  if ((piStack_34 != (int *)0x0) && (iVar4 = piStack_34[1], piStack_34[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
    iVar4 = piVar2[2];
    if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  unnamed_function_3225(param2_00);
  return;
}



/* F3405   WASM index 3405  Address 0x8038cdfe */

void unnamed_function_3405(int *param1)

{
  bool bVar1;
  undefined1 auVar2 [16];
  byte *pbVar3;
  undefined8 uVar4;
  undefined4 *param5;
  undefined8 in_i1q;
  undefined8 uVar5;
  double param2;
  undefined4 *param1_00;
  undefined8 *puVar6;
  int *piVar7;
  uint uVar8;
  undefined4 uVar9;
  uint uVar10;
  undefined4 *puVar11;
  int *piVar12;
  int iVar13;
  uint uVar14;
  undefined4 uVar15;
  int iVar16;
  undefined4 *****pppppuVar17;
  int iVar18;
  undefined8 *puVar19;
  uint uVar20;
  undefined1 auVar21 [4];
  int iVar22;
  int *piVar23;
  int *piVar24;
  uint param2_00;
  int iVar25;
  undefined1 uVar26;
  char cVar27;
  undefined1 uVar28;
  char cVar29;
  char cVar30;
  undefined2 uVar31;
  short sVar32;
  undefined1 auVar33 [4];
  uint uVar34;
  uint uVar35;
  undefined4 ****ppppuStack_2c8;
  uint uStack_2c4;
  char cStack_2bd;
  undefined4 ****ppppuStack_2bc;
  uint uStack_2b8;
  char cStack_2b1;
  undefined4 ****ppppuStack_2b0;
  uint uStack_2ac;
  char cStack_2a5;
  undefined4 ****ppppuStack_2a4;
  uint uStack_2a0;
  char cStack_299;
  undefined4 ****ppppuStack_298;
  uint uStack_294;
  char cStack_28d;
  undefined4 ****ppppuStack_28c;
  uint uStack_288;
  char cStack_281;
  undefined4 ****ppppuStack_280;
  uint uStack_27c;
  char cStack_275;
  undefined4 ****ppppuStack_274;
  uint uStack_270;
  char cStack_269;
  undefined4 ****ppppuStack_268;
  uint uStack_264;
  char cStack_25d;
  undefined4 ****ppppuStack_25c;
  uint uStack_258;
  char cStack_251;
  undefined8 uStack_250;
  undefined4 uStack_248;
  undefined8 uStack_240;
  undefined4 uStack_238;
  undefined8 uStack_230;
  undefined4 uStack_228;
  undefined8 uStack_220;
  undefined4 uStack_218;
  undefined8 uStack_210;
  undefined4 uStack_208;
  undefined8 uStack_200;
  undefined4 uStack_1f8;
  undefined8 uStack_1f0;
  undefined4 uStack_1e8;
  undefined8 uStack_1e0;
  undefined4 uStack_1d8;
  undefined8 uStack_1d0;
  undefined4 uStack_1c8;
  undefined8 uStack_1c0;
  undefined4 uStack_1b8;
  undefined8 uStack_1b0;
  undefined4 uStack_1a8;
  undefined8 uStack_1a0;
  undefined4 uStack_198;
  undefined8 uStack_190;
  undefined4 uStack_188;
  undefined8 uStack_180;
  undefined4 uStack_178;
  undefined8 uStack_170;
  undefined4 uStack_168;
  undefined8 uStack_160;
  undefined4 uStack_158;
  undefined8 uStack_150;
  undefined4 uStack_148;
  undefined8 uStack_140;
  undefined4 uStack_138;
  undefined8 uStack_130;
  undefined4 uStack_128;
  undefined8 uStack_120;
  undefined4 uStack_118;
  byte *pbStack_114;
  undefined8 uStack_110;
  undefined4 uStack_108;
  int *piStack_104;
  undefined1 auStack_100 [4];
  undefined1 auStack_fc [4];
  undefined8 uStack_f8;
  undefined1 auStack_f0 [16];
  undefined8 uStack_e0;
  undefined4 ****ppppuStack_d4;
  uint uStack_d0;
  char cStack_c9;
  undefined8 uStack_c8;
  undefined4 uStack_c0;
  undefined8 uStack_b8;
  undefined4 uStack_b0;
  undefined8 uStack_a8;
  undefined4 uStack_a0;
  undefined8 uStack_98;
  undefined4 uStack_90;
  undefined8 uStack_88;
  undefined4 uStack_80;
  undefined8 uStack_78;
  undefined4 uStack_70;
  undefined8 uStack_68;
  undefined4 uStack_60;
  undefined8 uStack_58;
  undefined4 uStack_50;
  undefined8 uStack_48;
  undefined4 uStack_40;
  undefined4 ****ppppuStack_3c;
  uint uStack_38;
  char cStack_31;
  undefined8 uStack_30;
  undefined4 uStack_28;
  undefined4 ****ppppuStack_24;
  uint uStack_20;
  char cStack_19;
  int iStack_18;
  int *piStack_14;
  int *piStack_10;
  int *piStack_c;
  int *piStack_8;
  int iStack_4;
  
  uVar20 = (uint)((ulonglong)in_i1q >> 0x20);
  iVar25 = 0;
  param2_00 = 0;
  piVar12 = (int *)*param1;
  iVar13 = *piVar12;
  if (uRam001e5090 != 0) {
    uVar5 = CONCAT44(uVar20,7);
    (**(code **)((ulonglong)uRam001e5090 * 4))(0x1394d8,uVar5,2);
    uVar20 = (uint)((ulonglong)uVar5 >> 0x20);
  }
  piStack_c = piVar12 + 2;
  piStack_8 = &iStack_4;
  piStack_10 = piVar12 + 0x22;
  iStack_4 = iVar13;
  unnamed_function_2957(&iStack_18,piVar12 + 0x22);
  if (((iStack_18 != 0) && (*(int *)(iStack_18 + 0x14) != 0)) &&
     (*(char *)(iStack_18 + 0x72) == '\x01')) {
    param2 = (double)CONCAT44(uVar20,piStack_10);
    unnamed_function_2487(&ppppuStack_24,piStack_10);
    uVar14 = *(uint *)(iStack_18 + 0x5c);
    if (uVar14 == 0) {
      uVar15 = *(undefined4 *)(iStack_18 + 0x50);
      param1_00 = (undefined4 *)export::_Znwm(0xc);
      param1_00[2] = 0;
      param1_00[1] = uVar15;
      *param1_00 = 0;
      uVar14 = 1;
    }
    else {
      if (0x15555555 < uVar14) {
        unnamed_function_201();
        do {
          halt_trap();
        } while( true );
      }
      uVar15 = *(undefined4 *)(iStack_18 + 0x58);
      iVar13 = uVar14 * 0xc;
      param1_00 = (undefined4 *)export::_Znwm(iVar13);
      if (iVar13 != 0) {
        memory_copy(0,0,iVar13,uVar15,param1_00);
      }
    }
    uStack_28 = 0;
    uStack_30 = 0;
    iVar13 = piStack_c[0x18];
    param5 = param1_00;
    if (iVar13 != 0) {
      iVar22 = piStack_c[0x17];
      do {
        iVar16 = iVar25 + iVar22;
        iVar18 = CONCAT22(*(char *)(iVar16 + 0xb) >> 7,(short)*(char *)(iVar16 + 0xb));
        uVar20 = iVar18 + 1;
        if (0x7fffffee < uVar20) {
          unnamed_function_209();
          do {
            halt_trap();
          } while( true );
        }
        if (uVar20 < 0xb) {
          uStack_248 = (byte *)CONCAT13((char)uVar20,(undefined3)uStack_248);
          puVar6 = &uStack_250;
        }
        else {
          puVar6 = (undefined8 *)export::_Znwm((uVar20 & 0x7ffffff0) + 0x10);
          uStack_248 = _type_ram_80000008.type_0.param_types + (uVar20 & 0x7ffffff0) + 1;
          uStack_250 = CONCAT44(uVar20,puVar6);
        }
        if (iVar18 != 0) {
          memory_copy(0,0,iVar18,iVar16,puVar6);
        }
        *(undefined2 *)((int)puVar6 + iVar18) = 0x3b;
        unnamed_function_3044(&ppppuStack_25c,*(double *)(iVar16 + 0x10));
        pppppuVar17 = (undefined4 *****)ppppuStack_25c;
        if (-1 < cStack_251) {
          pppppuVar17 = &ppppuStack_25c;
        }
        uVar20 = uStack_258;
        if (-1 < cStack_251) {
          uVar20 = CONCAT22(cStack_251 >> 7,(short)cStack_251);
        }
        iVar18 = ((uint)uStack_248 & 0x7fffffff) - 1;
        uVar26 = (undefined1)iVar18;
        uVar28 = (undefined1)((uint)iVar18 >> 8);
        uVar31 = (undefined2)((uint)iVar18 >> 0x10);
        bVar1 = -1 < uStack_248._3_1_;
        if (bVar1) {
          uVar26 = 10;
          uVar28 = 0;
          uVar31 = 0;
        }
        iVar18 = uStack_250._4_4_;
        if (bVar1) {
          iVar18 = (int)uStack_248._3_1_;
        }
        if ((uint)(CONCAT22(uVar31,CONCAT11(uVar28,uVar26)) - iVar18) < uVar20) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                    (&uStack_250,CONCAT22(uVar31,CONCAT11(uVar28,uVar26)),
                     (uVar20 + iVar18) - CONCAT22(uVar31,CONCAT11(uVar28,uVar26)),iVar18,iVar18,0,
                     uVar20,pppppuVar17);
        }
        else if (uVar20 != 0) {
          puVar6 = (undefined8 *)uStack_250;
          if (bVar1) {
            puVar6 = &uStack_250;
          }
          if (uVar20 != 0) {
            memory_copy(0,0,uVar20,pppppuVar17,iVar18 + (int)puVar6);
          }
          iVar18 = uVar20 + iVar18;
          if ((int)uStack_248 < 0) {
            uStack_250 = CONCAT44(iVar18,(undefined8 *)uStack_250);
          }
          else {
            uStack_248 = (byte *)(CONCAT13((char)iVar18,(undefined3)uStack_248) & 0x7fffffff);
          }
          *(undefined1 *)(iVar18 + (int)puVar6) = 0;
        }
        pbVar3 = uStack_248;
        uVar5 = uStack_250;
        uStack_238 = uStack_248;
        uStack_240 = uStack_250;
        uStack_250 = 0;
        uStack_248 = (byte *)0x0;
        iVar18 = ((uint)pbVar3 & 0x7fffffff) - 1;
        uStack_238._3_1_ = (char)((uint)pbVar3 >> 0x18);
        sVar32 = (short)((ulonglong)uVar5 >> 0x30);
        cVar29 = (char)((ulonglong)uVar5 >> 0x28);
        cVar27 = (char)((ulonglong)uVar5 >> 0x20);
        if (-1 < (int)pbVar3) {
          iVar18 = 10;
          cVar29 = uStack_238._3_1_ >> 7;
          sVar32 = (short)(uStack_238._3_1_ >> 7);
          cVar27 = uStack_238._3_1_;
        }
        uStack_238 = pbVar3;
        if (iVar18 == CONCAT22(sVar32,CONCAT11(cVar29,cVar27))) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                    (&uStack_240,iVar18,1,iVar18,iVar18,0,1,0x16b4b0);
        }
        else {
          uStack_240._0_4_ = (undefined8 *)uVar5;
          puVar6 = (undefined8 *)uStack_240;
          if (-1 < (int)pbVar3) {
            puVar6 = &uStack_240;
          }
          uStack_240 = uVar5;
          *(undefined1 *)((int)puVar6 + CONCAT22(sVar32,CONCAT11(cVar29,cVar27))) = 0x2c;
          iVar18 = CONCAT22(sVar32,CONCAT11(cVar29,cVar27)) + 1;
          if ((int)uStack_238 < 0) {
            uStack_240 = CONCAT44(iVar18,(undefined8 *)uStack_240);
          }
          else {
            uStack_238 = (byte *)(CONCAT13((char)iVar18,(undefined3)uStack_238) & 0x7fffffff);
          }
          *(undefined1 *)(iVar18 + (int)puVar6) = 0;
        }
        uStack_228 = uStack_238;
        uStack_230 = uStack_240;
        uStack_240 = 0;
        uStack_238 = (byte *)0x0;
        unnamed_function_3044(&ppppuStack_268,*(double *)(iVar16 + 0x18));
        pppppuVar17 = (undefined4 *****)ppppuStack_268;
        if (-1 < cStack_25d) {
          pppppuVar17 = &ppppuStack_268;
        }
        uVar20 = uStack_264;
        if (-1 < cStack_25d) {
          uVar20 = CONCAT22(cStack_25d >> 7,(short)cStack_25d);
        }
        iVar18 = ((uint)uStack_228 & 0x7fffffff) - 1;
        uVar26 = (undefined1)iVar18;
        uVar28 = (undefined1)((uint)iVar18 >> 8);
        uVar31 = (undefined2)((uint)iVar18 >> 0x10);
        bVar1 = -1 < uStack_228._3_1_;
        if (bVar1) {
          uVar26 = 10;
          uVar28 = 0;
          uVar31 = 0;
        }
        iVar18 = uStack_230._4_4_;
        if (bVar1) {
          iVar18 = (int)uStack_228._3_1_;
        }
        if ((uint)(CONCAT22(uVar31,CONCAT11(uVar28,uVar26)) - iVar18) < uVar20) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                    (&uStack_230,CONCAT22(uVar31,CONCAT11(uVar28,uVar26)),
                     (uVar20 + iVar18) - CONCAT22(uVar31,CONCAT11(uVar28,uVar26)),iVar18,iVar18,0,
                     uVar20,pppppuVar17);
        }
        else if (uVar20 != 0) {
          puVar6 = (undefined8 *)uStack_230;
          if (bVar1) {
            puVar6 = &uStack_230;
          }
          if (uVar20 != 0) {
            memory_copy(0,0,uVar20,pppppuVar17,iVar18 + (int)puVar6);
          }
          iVar18 = uVar20 + iVar18;
          if ((int)uStack_228 < 0) {
            uStack_230 = CONCAT44(iVar18,(undefined8 *)uStack_230);
          }
          else {
            uStack_228 = (byte *)(CONCAT13((char)iVar18,(undefined3)uStack_228) & 0x7fffffff);
          }
          *(undefined1 *)(iVar18 + (int)puVar6) = 0;
        }
        pbVar3 = uStack_228;
        uVar5 = uStack_230;
        uStack_218 = uStack_228;
        uStack_220 = uStack_230;
        uStack_230 = 0;
        uStack_228 = (byte *)0x0;
        iVar18 = ((uint)pbVar3 & 0x7fffffff) - 1;
        uStack_218._3_1_ = (char)((uint)pbVar3 >> 0x18);
        sVar32 = (short)((ulonglong)uVar5 >> 0x30);
        cVar29 = (char)((ulonglong)uVar5 >> 0x28);
        cVar27 = (char)((ulonglong)uVar5 >> 0x20);
        if (-1 < (int)pbVar3) {
          iVar18 = 10;
          cVar29 = uStack_218._3_1_ >> 7;
          sVar32 = (short)(uStack_218._3_1_ >> 7);
          cVar27 = uStack_218._3_1_;
        }
        uStack_218 = pbVar3;
        if (iVar18 == CONCAT22(sVar32,CONCAT11(cVar29,cVar27))) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                    (&uStack_220,iVar18,1,iVar18,iVar18,0,1,0x16b4b0);
        }
        else {
          uStack_220._0_4_ = (undefined8 *)uVar5;
          puVar6 = (undefined8 *)uStack_220;
          if (-1 < (int)pbVar3) {
            puVar6 = &uStack_220;
          }
          uStack_220 = uVar5;
          *(undefined1 *)((int)puVar6 + CONCAT22(sVar32,CONCAT11(cVar29,cVar27))) = 0x2c;
          iVar18 = CONCAT22(sVar32,CONCAT11(cVar29,cVar27)) + 1;
          if ((int)uStack_218 < 0) {
            uStack_220 = CONCAT44(iVar18,(undefined8 *)uStack_220);
          }
          else {
            uStack_218 = (byte *)(CONCAT13((char)iVar18,(undefined3)uStack_218) & 0x7fffffff);
          }
          *(undefined1 *)(iVar18 + (int)puVar6) = 0;
        }
        uStack_208 = uStack_218;
        uStack_210 = uStack_220;
        uStack_220 = 0;
        uStack_218 = (byte *)0x0;
        unnamed_function_3044(&ppppuStack_274,*(double *)(iVar16 + 0x20));
        pppppuVar17 = (undefined4 *****)ppppuStack_274;
        if (-1 < cStack_269) {
          pppppuVar17 = &ppppuStack_274;
        }
        uVar20 = uStack_270;
        if (-1 < cStack_269) {
          uVar20 = CONCAT22(cStack_269 >> 7,(short)cStack_269);
        }
        iVar18 = ((uint)uStack_208 & 0x7fffffff) - 1;
        uVar26 = (undefined1)iVar18;
        uVar28 = (undefined1)((uint)iVar18 >> 8);
        uVar31 = (undefined2)((uint)iVar18 >> 0x10);
        bVar1 = -1 < uStack_208._3_1_;
        if (bVar1) {
          uVar26 = 10;
          uVar28 = 0;
          uVar31 = 0;
        }
        iVar18 = uStack_210._4_4_;
        if (bVar1) {
          iVar18 = (int)uStack_208._3_1_;
        }
        if ((uint)(CONCAT22(uVar31,CONCAT11(uVar28,uVar26)) - iVar18) < uVar20) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                    (&uStack_210,CONCAT22(uVar31,CONCAT11(uVar28,uVar26)),
                     (uVar20 + iVar18) - CONCAT22(uVar31,CONCAT11(uVar28,uVar26)),iVar18,iVar18,0,
                     uVar20,pppppuVar17);
        }
        else if (uVar20 != 0) {
          puVar6 = (undefined8 *)uStack_210;
          if (bVar1) {
            puVar6 = &uStack_210;
          }
          if (uVar20 != 0) {
            memory_copy(0,0,uVar20,pppppuVar17,iVar18 + (int)puVar6);
          }
          iVar18 = uVar20 + iVar18;
          if ((int)uStack_208 < 0) {
            uStack_210 = CONCAT44(iVar18,(undefined8 *)uStack_210);
          }
          else {
            uStack_208 = (byte *)(CONCAT13((char)iVar18,(undefined3)uStack_208) & 0x7fffffff);
          }
          *(undefined1 *)(iVar18 + (int)puVar6) = 0;
        }
        pbVar3 = uStack_208;
        uVar5 = uStack_210;
        uStack_1f8 = uStack_208;
        uStack_200 = uStack_210;
        uStack_210 = 0;
        uStack_208 = (byte *)0x0;
        iVar18 = ((uint)pbVar3 & 0x7fffffff) - 1;
        uStack_1f8._3_1_ = (char)((uint)pbVar3 >> 0x18);
        sVar32 = (short)((ulonglong)uVar5 >> 0x30);
        cVar29 = (char)((ulonglong)uVar5 >> 0x28);
        cVar27 = (char)((ulonglong)uVar5 >> 0x20);
        if (-1 < (int)pbVar3) {
          iVar18 = 10;
          cVar29 = uStack_1f8._3_1_ >> 7;
          sVar32 = (short)(uStack_1f8._3_1_ >> 7);
          cVar27 = uStack_1f8._3_1_;
        }
        uStack_1f8 = pbVar3;
        if (iVar18 == CONCAT22(sVar32,CONCAT11(cVar29,cVar27))) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                    (&uStack_200,iVar18,1,iVar18,iVar18,0,1,0x165b0e);
        }
        else {
          uStack_200._0_4_ = (undefined8 *)uVar5;
          puVar6 = (undefined8 *)uStack_200;
          if (-1 < (int)pbVar3) {
            puVar6 = &uStack_200;
          }
          uStack_200 = uVar5;
          *(undefined1 *)((int)puVar6 + CONCAT22(sVar32,CONCAT11(cVar29,cVar27))) = 0x3b;
          iVar18 = CONCAT22(sVar32,CONCAT11(cVar29,cVar27)) + 1;
          if ((int)uStack_1f8 < 0) {
            uStack_200 = CONCAT44(iVar18,(undefined8 *)uStack_200);
          }
          else {
            uStack_1f8 = (byte *)(CONCAT13((char)iVar18,(undefined3)uStack_1f8) & 0x7fffffff);
          }
          *(undefined1 *)(iVar18 + (int)puVar6) = 0;
        }
        uStack_1e8 = uStack_1f8;
        uStack_1f0 = uStack_200;
        uStack_200 = 0;
        uStack_1f8 = (byte *)0x0;
        unnamed_function_3044(&ppppuStack_280,*(double *)(iVar16 + 0x28));
        pppppuVar17 = (undefined4 *****)ppppuStack_280;
        if (-1 < cStack_275) {
          pppppuVar17 = &ppppuStack_280;
        }
        uVar20 = uStack_27c;
        if (-1 < cStack_275) {
          uVar20 = CONCAT22(cStack_275 >> 7,(short)cStack_275);
        }
        iVar18 = ((uint)uStack_1e8 & 0x7fffffff) - 1;
        uVar26 = (undefined1)iVar18;
        uVar28 = (undefined1)((uint)iVar18 >> 8);
        uVar31 = (undefined2)((uint)iVar18 >> 0x10);
        bVar1 = -1 < uStack_1e8._3_1_;
        if (bVar1) {
          uVar26 = 10;
          uVar28 = 0;
          uVar31 = 0;
        }
        iVar18 = uStack_1f0._4_4_;
        if (bVar1) {
          iVar18 = (int)uStack_1e8._3_1_;
        }
        if ((uint)(CONCAT22(uVar31,CONCAT11(uVar28,uVar26)) - iVar18) < uVar20) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                    (&uStack_1f0,CONCAT22(uVar31,CONCAT11(uVar28,uVar26)),
                     (uVar20 + iVar18) - CONCAT22(uVar31,CONCAT11(uVar28,uVar26)),iVar18,iVar18,0,
                     uVar20,pppppuVar17);
        }
        else if (uVar20 != 0) {
          puVar6 = (undefined8 *)uStack_1f0;
          if (bVar1) {
            puVar6 = &uStack_1f0;
          }
          if (uVar20 != 0) {
            memory_copy(0,0,uVar20,pppppuVar17,iVar18 + (int)puVar6);
          }
          iVar18 = uVar20 + iVar18;
          if ((int)uStack_1e8 < 0) {
            uStack_1f0 = CONCAT44(iVar18,(undefined8 *)uStack_1f0);
          }
          else {
            uStack_1e8 = (byte *)(CONCAT13((char)iVar18,(undefined3)uStack_1e8) & 0x7fffffff);
          }
          *(undefined1 *)(iVar18 + (int)puVar6) = 0;
        }
        pbVar3 = uStack_1e8;
        uVar5 = uStack_1f0;
        uStack_1d8 = uStack_1e8;
        uStack_1e0 = uStack_1f0;
        uStack_1f0 = 0;
        uStack_1e8 = (byte *)0x0;
        iVar18 = ((uint)pbVar3 & 0x7fffffff) - 1;
        uStack_1d8._3_1_ = (char)((uint)pbVar3 >> 0x18);
        sVar32 = (short)((ulonglong)uVar5 >> 0x30);
        cVar29 = (char)((ulonglong)uVar5 >> 0x28);
        cVar27 = (char)((ulonglong)uVar5 >> 0x20);
        if (-1 < (int)pbVar3) {
          iVar18 = 10;
          cVar29 = uStack_1d8._3_1_ >> 7;
          sVar32 = (short)(uStack_1d8._3_1_ >> 7);
          cVar27 = uStack_1d8._3_1_;
        }
        uStack_1d8 = pbVar3;
        if (iVar18 == CONCAT22(sVar32,CONCAT11(cVar29,cVar27))) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                    (&uStack_1e0,iVar18,1,iVar18,iVar18,0,1,0x16b4b0);
        }
        else {
          uStack_1e0._0_4_ = (undefined8 *)uVar5;
          puVar6 = (undefined8 *)uStack_1e0;
          if (-1 < (int)pbVar3) {
            puVar6 = &uStack_1e0;
          }
          uStack_1e0 = uVar5;
          *(undefined1 *)((int)puVar6 + CONCAT22(sVar32,CONCAT11(cVar29,cVar27))) = 0x2c;
          iVar18 = CONCAT22(sVar32,CONCAT11(cVar29,cVar27)) + 1;
          if ((int)uStack_1d8 < 0) {
            uStack_1e0 = CONCAT44(iVar18,(undefined8 *)uStack_1e0);
          }
          else {
            uStack_1d8 = (byte *)(CONCAT13((char)iVar18,(undefined3)uStack_1d8) & 0x7fffffff);
          }
          *(undefined1 *)(iVar18 + (int)puVar6) = 0;
        }
        uStack_1c8 = uStack_1d8;
        uStack_1d0 = uStack_1e0;
        uStack_1e0 = 0;
        uStack_1d8 = (byte *)0x0;
        unnamed_function_3044(&ppppuStack_28c,*(double *)(iVar16 + 0x30));
        pppppuVar17 = (undefined4 *****)ppppuStack_28c;
        if (-1 < cStack_281) {
          pppppuVar17 = &ppppuStack_28c;
        }
        uVar20 = uStack_288;
        if (-1 < cStack_281) {
          uVar20 = CONCAT22(cStack_281 >> 7,(short)cStack_281);
        }
        iVar18 = ((uint)uStack_1c8 & 0x7fffffff) - 1;
        uVar26 = (undefined1)iVar18;
        uVar28 = (undefined1)((uint)iVar18 >> 8);
        uVar31 = (undefined2)((uint)iVar18 >> 0x10);
        bVar1 = -1 < uStack_1c8._3_1_;
        if (bVar1) {
          uVar26 = 10;
          uVar28 = 0;
          uVar31 = 0;
        }
        iVar18 = uStack_1d0._4_4_;
        if (bVar1) {
          iVar18 = (int)uStack_1c8._3_1_;
        }
        if ((uint)(CONCAT22(uVar31,CONCAT11(uVar28,uVar26)) - iVar18) < uVar20) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                    (&uStack_1d0,CONCAT22(uVar31,CONCAT11(uVar28,uVar26)),
                     (uVar20 + iVar18) - CONCAT22(uVar31,CONCAT11(uVar28,uVar26)),iVar18,iVar18,0,
                     uVar20,pppppuVar17);
        }
        else if (uVar20 != 0) {
          puVar6 = (undefined8 *)uStack_1d0;
          if (bVar1) {
            puVar6 = &uStack_1d0;
          }
          if (uVar20 != 0) {
            memory_copy(0,0,uVar20,pppppuVar17,iVar18 + (int)puVar6);
          }
          iVar18 = uVar20 + iVar18;
          if ((int)uStack_1c8 < 0) {
            uStack_1d0 = CONCAT44(iVar18,(undefined8 *)uStack_1d0);
          }
          else {
            uStack_1c8 = (byte *)(CONCAT13((char)iVar18,(undefined3)uStack_1c8) & 0x7fffffff);
          }
          *(undefined1 *)(iVar18 + (int)puVar6) = 0;
        }
        pbVar3 = uStack_1c8;
        uVar5 = uStack_1d0;
        uStack_1b8 = uStack_1c8;
        uStack_1c0 = uStack_1d0;
        uStack_1d0 = 0;
        uStack_1c8 = (byte *)0x0;
        iVar18 = ((uint)pbVar3 & 0x7fffffff) - 1;
        uStack_1b8._3_1_ = (char)((uint)pbVar3 >> 0x18);
        sVar32 = (short)((ulonglong)uVar5 >> 0x30);
        cVar29 = (char)((ulonglong)uVar5 >> 0x28);
        cVar27 = (char)((ulonglong)uVar5 >> 0x20);
        if (-1 < (int)pbVar3) {
          iVar18 = 10;
          cVar29 = uStack_1b8._3_1_ >> 7;
          sVar32 = (short)(uStack_1b8._3_1_ >> 7);
          cVar27 = uStack_1b8._3_1_;
        }
        uStack_1b8 = pbVar3;
        if (iVar18 == CONCAT22(sVar32,CONCAT11(cVar29,cVar27))) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                    (&uStack_1c0,iVar18,1,iVar18,iVar18,0,1,0x16b4b0);
        }
        else {
          uStack_1c0._0_4_ = (undefined8 *)uVar5;
          puVar6 = (undefined8 *)uStack_1c0;
          if (-1 < (int)pbVar3) {
            puVar6 = &uStack_1c0;
          }
          uStack_1c0 = uVar5;
          *(undefined1 *)((int)puVar6 + CONCAT22(sVar32,CONCAT11(cVar29,cVar27))) = 0x2c;
          iVar18 = CONCAT22(sVar32,CONCAT11(cVar29,cVar27)) + 1;
          if ((int)uStack_1b8 < 0) {
            uStack_1c0 = CONCAT44(iVar18,(undefined8 *)uStack_1c0);
          }
          else {
            uStack_1b8 = (byte *)(CONCAT13((char)iVar18,(undefined3)uStack_1b8) & 0x7fffffff);
          }
          *(undefined1 *)(iVar18 + (int)puVar6) = 0;
        }
        uStack_1a8 = uStack_1b8;
        uStack_1b0 = uStack_1c0;
        uStack_1c0 = 0;
        uStack_1b8 = (byte *)0x0;
        unnamed_function_3044(&ppppuStack_298,*(double *)(iVar16 + 0x38));
        pppppuVar17 = (undefined4 *****)ppppuStack_298;
        if (-1 < cStack_28d) {
          pppppuVar17 = &ppppuStack_298;
        }
        uVar20 = uStack_294;
        if (-1 < cStack_28d) {
          uVar20 = CONCAT22(cStack_28d >> 7,(short)cStack_28d);
        }
        iVar18 = ((uint)uStack_1a8 & 0x7fffffff) - 1;
        uVar26 = (undefined1)iVar18;
        uVar28 = (undefined1)((uint)iVar18 >> 8);
        uVar31 = (undefined2)((uint)iVar18 >> 0x10);
        bVar1 = -1 < uStack_1a8._3_1_;
        if (bVar1) {
          uVar26 = 10;
          uVar28 = 0;
          uVar31 = 0;
        }
        iVar18 = uStack_1b0._4_4_;
        if (bVar1) {
          iVar18 = (int)uStack_1a8._3_1_;
        }
        if ((uint)(CONCAT22(uVar31,CONCAT11(uVar28,uVar26)) - iVar18) < uVar20) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                    (&uStack_1b0,CONCAT22(uVar31,CONCAT11(uVar28,uVar26)),
                     (uVar20 + iVar18) - CONCAT22(uVar31,CONCAT11(uVar28,uVar26)),iVar18,iVar18,0,
                     uVar20,pppppuVar17);
        }
        else if (uVar20 != 0) {
          puVar6 = (undefined8 *)uStack_1b0;
          if (bVar1) {
            puVar6 = &uStack_1b0;
          }
          if (uVar20 != 0) {
            memory_copy(0,0,uVar20,pppppuVar17,iVar18 + (int)puVar6);
          }
          iVar18 = uVar20 + iVar18;
          if ((int)uStack_1a8 < 0) {
            uStack_1b0 = CONCAT44(iVar18,(undefined8 *)uStack_1b0);
          }
          else {
            uStack_1a8 = (byte *)(CONCAT13((char)iVar18,(undefined3)uStack_1a8) & 0x7fffffff);
          }
          *(undefined1 *)(iVar18 + (int)puVar6) = 0;
        }
        pbVar3 = uStack_1a8;
        uVar5 = uStack_1b0;
        uStack_198 = uStack_1a8;
        uStack_1a0 = uStack_1b0;
        uStack_1b0 = 0;
        uStack_1a8 = (byte *)0x0;
        iVar18 = ((uint)pbVar3 & 0x7fffffff) - 1;
        uStack_198._3_1_ = (char)((uint)pbVar3 >> 0x18);
        sVar32 = (short)((ulonglong)uVar5 >> 0x30);
        cVar29 = (char)((ulonglong)uVar5 >> 0x28);
        cVar27 = (char)((ulonglong)uVar5 >> 0x20);
        if (-1 < (int)pbVar3) {
          iVar18 = 10;
          cVar29 = uStack_198._3_1_ >> 7;
          sVar32 = (short)(uStack_198._3_1_ >> 7);
          cVar27 = uStack_198._3_1_;
        }
        uStack_198 = pbVar3;
        if (iVar18 == CONCAT22(sVar32,CONCAT11(cVar29,cVar27))) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                    (&uStack_1a0,iVar18,1,iVar18,iVar18,0,1,0x16b4b0);
        }
        else {
          uStack_1a0._0_4_ = (undefined8 *)uVar5;
          puVar6 = (undefined8 *)uStack_1a0;
          if (-1 < (int)pbVar3) {
            puVar6 = &uStack_1a0;
          }
          uStack_1a0 = uVar5;
          *(undefined1 *)((int)puVar6 + CONCAT22(sVar32,CONCAT11(cVar29,cVar27))) = 0x2c;
          iVar18 = CONCAT22(sVar32,CONCAT11(cVar29,cVar27)) + 1;
          if ((int)uStack_198 < 0) {
            uStack_1a0 = CONCAT44(iVar18,(undefined8 *)uStack_1a0);
          }
          else {
            uStack_198 = (byte *)(CONCAT13((char)iVar18,(undefined3)uStack_198) & 0x7fffffff);
          }
          *(undefined1 *)(iVar18 + (int)puVar6) = 0;
        }
        uStack_188 = uStack_198;
        uStack_190 = uStack_1a0;
        uStack_1a0 = 0;
        uStack_198 = (byte *)0x0;
        unnamed_function_3044(&ppppuStack_2a4,*(double *)(iVar16 + 0x40));
        pppppuVar17 = (undefined4 *****)ppppuStack_2a4;
        if (-1 < cStack_299) {
          pppppuVar17 = &ppppuStack_2a4;
        }
        uVar20 = uStack_2a0;
        if (-1 < cStack_299) {
          uVar20 = CONCAT22(cStack_299 >> 7,(short)cStack_299);
        }
        iVar18 = ((uint)uStack_188 & 0x7fffffff) - 1;
        uVar26 = (undefined1)iVar18;
        uVar28 = (undefined1)((uint)iVar18 >> 8);
        uVar31 = (undefined2)((uint)iVar18 >> 0x10);
        bVar1 = -1 < uStack_188._3_1_;
        if (bVar1) {
          uVar26 = 10;
          uVar28 = 0;
          uVar31 = 0;
        }
        iVar18 = uStack_190._4_4_;
        if (bVar1) {
          iVar18 = (int)uStack_188._3_1_;
        }
        if ((uint)(CONCAT22(uVar31,CONCAT11(uVar28,uVar26)) - iVar18) < uVar20) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                    (&uStack_190,CONCAT22(uVar31,CONCAT11(uVar28,uVar26)),
                     (uVar20 + iVar18) - CONCAT22(uVar31,CONCAT11(uVar28,uVar26)),iVar18,iVar18,0,
                     uVar20,pppppuVar17);
        }
        else if (uVar20 != 0) {
          puVar6 = (undefined8 *)uStack_190;
          if (bVar1) {
            puVar6 = &uStack_190;
          }
          if (uVar20 != 0) {
            memory_copy(0,0,uVar20,pppppuVar17,iVar18 + (int)puVar6);
          }
          iVar18 = uVar20 + iVar18;
          if ((int)uStack_188 < 0) {
            uStack_190 = CONCAT44(iVar18,(undefined8 *)uStack_190);
          }
          else {
            uStack_188 = (byte *)(CONCAT13((char)iVar18,(undefined3)uStack_188) & 0x7fffffff);
          }
          *(undefined1 *)(iVar18 + (int)puVar6) = 0;
        }
        pbVar3 = uStack_188;
        uVar5 = uStack_190;
        uStack_178 = uStack_188;
        uStack_180 = uStack_190;
        uStack_190 = 0;
        uStack_188 = (byte *)0x0;
        iVar18 = ((uint)pbVar3 & 0x7fffffff) - 1;
        uStack_178._3_1_ = (char)((uint)pbVar3 >> 0x18);
        sVar32 = (short)((ulonglong)uVar5 >> 0x30);
        cVar29 = (char)((ulonglong)uVar5 >> 0x28);
        cVar27 = (char)((ulonglong)uVar5 >> 0x20);
        if (-1 < (int)pbVar3) {
          iVar18 = 10;
          cVar29 = uStack_178._3_1_ >> 7;
          sVar32 = (short)(uStack_178._3_1_ >> 7);
          cVar27 = uStack_178._3_1_;
        }
        uStack_178 = pbVar3;
        if (iVar18 == CONCAT22(sVar32,CONCAT11(cVar29,cVar27))) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                    (&uStack_180,iVar18,1,iVar18,iVar18,0,1,0x165b0e);
        }
        else {
          uStack_180._0_4_ = (undefined8 *)uVar5;
          puVar6 = (undefined8 *)uStack_180;
          if (-1 < (int)pbVar3) {
            puVar6 = &uStack_180;
          }
          uStack_180 = uVar5;
          *(undefined1 *)((int)puVar6 + CONCAT22(sVar32,CONCAT11(cVar29,cVar27))) = 0x3b;
          iVar18 = CONCAT22(sVar32,CONCAT11(cVar29,cVar27)) + 1;
          if ((int)uStack_178 < 0) {
            uStack_180 = CONCAT44(iVar18,(undefined8 *)uStack_180);
          }
          else {
            uStack_178 = (byte *)(CONCAT13((char)iVar18,(undefined3)uStack_178) & 0x7fffffff);
          }
          *(undefined1 *)(iVar18 + (int)puVar6) = 0;
        }
        uStack_168 = uStack_178;
        uStack_170 = uStack_180;
        uStack_180 = 0;
        uStack_178 = (byte *)0x0;
        unnamed_function_3044(&ppppuStack_2b0,*(double *)(iVar16 + 0x48));
        pppppuVar17 = (undefined4 *****)ppppuStack_2b0;
        if (-1 < cStack_2a5) {
          pppppuVar17 = &ppppuStack_2b0;
        }
        uVar20 = uStack_2ac;
        if (-1 < cStack_2a5) {
          uVar20 = CONCAT22(cStack_2a5 >> 7,(short)cStack_2a5);
        }
        iVar18 = ((uint)uStack_168 & 0x7fffffff) - 1;
        uVar26 = (undefined1)iVar18;
        uVar28 = (undefined1)((uint)iVar18 >> 8);
        uVar31 = (undefined2)((uint)iVar18 >> 0x10);
        bVar1 = -1 < uStack_168._3_1_;
        if (bVar1) {
          uVar26 = 10;
          uVar28 = 0;
          uVar31 = 0;
        }
        iVar18 = uStack_170._4_4_;
        if (bVar1) {
          iVar18 = (int)uStack_168._3_1_;
        }
        if ((uint)(CONCAT22(uVar31,CONCAT11(uVar28,uVar26)) - iVar18) < uVar20) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                    (&uStack_170,CONCAT22(uVar31,CONCAT11(uVar28,uVar26)),
                     (uVar20 + iVar18) - CONCAT22(uVar31,CONCAT11(uVar28,uVar26)),iVar18,iVar18,0,
                     uVar20,pppppuVar17);
        }
        else if (uVar20 != 0) {
          puVar6 = (undefined8 *)uStack_170;
          if (bVar1) {
            puVar6 = &uStack_170;
          }
          if (uVar20 != 0) {
            memory_copy(0,0,uVar20,pppppuVar17,iVar18 + (int)puVar6);
          }
          iVar18 = uVar20 + iVar18;
          if ((int)uStack_168 < 0) {
            uStack_170 = CONCAT44(iVar18,(undefined8 *)uStack_170);
          }
          else {
            uStack_168 = (byte *)(CONCAT13((char)iVar18,(undefined3)uStack_168) & 0x7fffffff);
          }
          *(undefined1 *)(iVar18 + (int)puVar6) = 0;
        }
        pbVar3 = uStack_168;
        uVar5 = uStack_170;
        uStack_158 = uStack_168;
        uStack_160 = uStack_170;
        uStack_170 = 0;
        uStack_168 = (byte *)0x0;
        iVar18 = ((uint)pbVar3 & 0x7fffffff) - 1;
        uStack_158._3_1_ = (char)((uint)pbVar3 >> 0x18);
        sVar32 = (short)((ulonglong)uVar5 >> 0x30);
        cVar29 = (char)((ulonglong)uVar5 >> 0x28);
        cVar27 = (char)((ulonglong)uVar5 >> 0x20);
        if (-1 < (int)pbVar3) {
          iVar18 = 10;
          cVar29 = uStack_158._3_1_ >> 7;
          sVar32 = (short)(uStack_158._3_1_ >> 7);
          cVar27 = uStack_158._3_1_;
        }
        uStack_158 = pbVar3;
        if (iVar18 == CONCAT22(sVar32,CONCAT11(cVar29,cVar27))) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                    (&uStack_160,iVar18,1,iVar18,iVar18,0,1,0x16b4b0);
        }
        else {
          uStack_160._0_4_ = (undefined8 *)uVar5;
          puVar6 = (undefined8 *)uStack_160;
          if (-1 < (int)pbVar3) {
            puVar6 = &uStack_160;
          }
          uStack_160 = uVar5;
          *(undefined1 *)((int)puVar6 + CONCAT22(sVar32,CONCAT11(cVar29,cVar27))) = 0x2c;
          iVar18 = CONCAT22(sVar32,CONCAT11(cVar29,cVar27)) + 1;
          if ((int)uStack_158 < 0) {
            uStack_160 = CONCAT44(iVar18,(undefined8 *)uStack_160);
          }
          else {
            uStack_158 = (byte *)(CONCAT13((char)iVar18,(undefined3)uStack_158) & 0x7fffffff);
          }
          *(undefined1 *)(iVar18 + (int)puVar6) = 0;
        }
        uStack_148 = uStack_158;
        uStack_150 = uStack_160;
        uStack_160 = 0;
        uStack_158 = (byte *)0x0;
        unnamed_function_3044(&ppppuStack_2bc,*(double *)(iVar16 + 0x50));
        pppppuVar17 = (undefined4 *****)ppppuStack_2bc;
        if (-1 < cStack_2b1) {
          pppppuVar17 = &ppppuStack_2bc;
        }
        uVar20 = uStack_2b8;
        if (-1 < cStack_2b1) {
          uVar20 = CONCAT22(cStack_2b1 >> 7,(short)cStack_2b1);
        }
        iVar18 = ((uint)uStack_148 & 0x7fffffff) - 1;
        uVar26 = (undefined1)iVar18;
        uVar28 = (undefined1)((uint)iVar18 >> 8);
        uVar31 = (undefined2)((uint)iVar18 >> 0x10);
        bVar1 = -1 < uStack_148._3_1_;
        if (bVar1) {
          uVar26 = 10;
          uVar28 = 0;
          uVar31 = 0;
        }
        iVar18 = uStack_150._4_4_;
        if (bVar1) {
          iVar18 = (int)uStack_148._3_1_;
        }
        if ((uint)(CONCAT22(uVar31,CONCAT11(uVar28,uVar26)) - iVar18) < uVar20) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                    (&uStack_150,CONCAT22(uVar31,CONCAT11(uVar28,uVar26)),
                     (uVar20 + iVar18) - CONCAT22(uVar31,CONCAT11(uVar28,uVar26)),iVar18,iVar18,0,
                     uVar20,pppppuVar17);
        }
        else if (uVar20 != 0) {
          puVar6 = (undefined8 *)uStack_150;
          if (bVar1) {
            puVar6 = &uStack_150;
          }
          if (uVar20 != 0) {
            memory_copy(0,0,uVar20,pppppuVar17,iVar18 + (int)puVar6);
          }
          iVar18 = uVar20 + iVar18;
          if ((int)uStack_148 < 0) {
            uStack_150 = CONCAT44(iVar18,(undefined8 *)uStack_150);
          }
          else {
            uStack_148 = (byte *)(CONCAT13((char)iVar18,(undefined3)uStack_148) & 0x7fffffff);
          }
          *(undefined1 *)(iVar18 + (int)puVar6) = 0;
        }
        pbVar3 = uStack_148;
        uVar5 = uStack_150;
        uStack_138 = uStack_148;
        uStack_140 = uStack_150;
        uStack_150 = 0;
        uStack_148 = (byte *)0x0;
        iVar18 = ((uint)pbVar3 & 0x7fffffff) - 1;
        uStack_138._3_1_ = (char)((uint)pbVar3 >> 0x18);
        sVar32 = (short)((ulonglong)uVar5 >> 0x30);
        cVar29 = (char)((ulonglong)uVar5 >> 0x28);
        cVar27 = (char)((ulonglong)uVar5 >> 0x20);
        if (-1 < (int)pbVar3) {
          iVar18 = 10;
          cVar29 = uStack_138._3_1_ >> 7;
          sVar32 = (short)(uStack_138._3_1_ >> 7);
          cVar27 = uStack_138._3_1_;
        }
        uStack_138 = pbVar3;
        if (iVar18 == CONCAT22(sVar32,CONCAT11(cVar29,cVar27))) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                    (&uStack_140,iVar18,1,iVar18,iVar18,0,1,0x16b4b0);
        }
        else {
          uStack_140._0_4_ = (undefined8 *)uVar5;
          puVar6 = (undefined8 *)uStack_140;
          if (-1 < (int)pbVar3) {
            puVar6 = &uStack_140;
          }
          uStack_140 = uVar5;
          *(undefined1 *)((int)puVar6 + CONCAT22(sVar32,CONCAT11(cVar29,cVar27))) = 0x2c;
          iVar18 = CONCAT22(sVar32,CONCAT11(cVar29,cVar27)) + 1;
          if ((int)uStack_138 < 0) {
            uStack_140 = CONCAT44(iVar18,(undefined8 *)uStack_140);
          }
          else {
            uStack_138 = (byte *)(CONCAT13((char)iVar18,(undefined3)uStack_138) & 0x7fffffff);
          }
          *(undefined1 *)(iVar18 + (int)puVar6) = 0;
        }
        uStack_128 = uStack_138;
        uStack_130 = uStack_140;
        uStack_140 = 0;
        uStack_138 = (byte *)0x0;
        param2 = *(double *)(iVar16 + 0x58);
        unnamed_function_3044(&ppppuStack_2c8,param2);
        pppppuVar17 = (undefined4 *****)ppppuStack_2c8;
        if (-1 < cStack_2bd) {
          pppppuVar17 = &ppppuStack_2c8;
        }
        uVar20 = uStack_2c4;
        if (-1 < cStack_2bd) {
          uVar20 = CONCAT22(cStack_2bd >> 7,(short)cStack_2bd);
        }
        iVar18 = ((uint)uStack_128 & 0x7fffffff) - 1;
        uVar26 = (undefined1)iVar18;
        uVar28 = (undefined1)((uint)iVar18 >> 8);
        uVar31 = (undefined2)((uint)iVar18 >> 0x10);
        bVar1 = -1 < uStack_128._3_1_;
        if (bVar1) {
          uVar26 = 10;
          uVar28 = 0;
          uVar31 = 0;
        }
        iVar18 = uStack_130._4_4_;
        if (bVar1) {
          iVar18 = (int)uStack_128._3_1_;
        }
        if ((uint)(CONCAT22(uVar31,CONCAT11(uVar28,uVar26)) - iVar18) < uVar20) {
          uVar15 = CONCAT22(uVar31,CONCAT11(uVar28,uVar26));
          param2 = (double)CONCAT44((int)((ulonglong)param2 >> 0x20),uVar15);
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                    (&uStack_130,uVar15,(iVar18 + uVar20) - CONCAT22(uVar31,CONCAT11(uVar28,uVar26))
                     ,iVar18,iVar18,0,uVar20,pppppuVar17);
        }
        else if (uVar20 != 0) {
          puVar6 = (undefined8 *)uStack_130;
          if (bVar1) {
            puVar6 = &uStack_130;
          }
          if (uVar20 != 0) {
            memory_copy(0,0,uVar20,pppppuVar17,iVar18 + (int)puVar6);
          }
          iVar18 = iVar18 + uVar20;
          if ((int)uStack_128 < 0) {
            uStack_130 = CONCAT44(iVar18,(undefined8 *)uStack_130);
          }
          else {
            uStack_128 = (byte *)(CONCAT13((char)iVar18,(undefined3)uStack_128) & 0x7fffffff);
          }
          *(undefined1 *)(iVar18 + (int)puVar6) = 0;
        }
        pbVar3 = uStack_128;
        uVar5 = uStack_130;
        uStack_118 = uStack_128;
        uStack_120 = uStack_130;
        uStack_130 = 0;
        uStack_128 = (byte *)0x0;
        iVar18 = ((uint)pbVar3 & 0x7fffffff) - 1;
        uStack_118._3_1_ = (char)((uint)pbVar3 >> 0x18);
        sVar32 = (short)((ulonglong)uVar5 >> 0x30);
        cVar29 = (char)((ulonglong)uVar5 >> 0x28);
        cVar27 = (char)((ulonglong)uVar5 >> 0x20);
        if (-1 < (int)pbVar3) {
          iVar18 = 10;
          cVar29 = uStack_118._3_1_ >> 7;
          sVar32 = (short)(uStack_118._3_1_ >> 7);
          cVar27 = uStack_118._3_1_;
        }
        uStack_118 = pbVar3;
        if (iVar18 == CONCAT22(sVar32,CONCAT11(cVar29,cVar27))) {
          param2 = (double)CONCAT44((int)((ulonglong)param2 >> 0x20),iVar18);
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                    (&uStack_120,iVar18,1,iVar18,iVar18,0,1,0x12d51f);
        }
        else {
          uStack_120._0_4_ = (undefined8 *)uVar5;
          puVar6 = (undefined8 *)uStack_120;
          if (-1 < (int)pbVar3) {
            puVar6 = &uStack_120;
          }
          uStack_120 = uVar5;
          *(undefined1 *)((int)puVar6 + CONCAT22(sVar32,CONCAT11(cVar29,cVar27))) = 0x7c;
          iVar18 = CONCAT22(sVar32,CONCAT11(cVar29,cVar27)) + 1;
          if ((int)uStack_118 < 0) {
            uStack_120 = CONCAT44(iVar18,(undefined8 *)uStack_120);
          }
          else {
            uStack_118 = (byte *)(CONCAT13((char)iVar18,(undefined3)uStack_118) & 0x7fffffff);
          }
          *(undefined1 *)((int)puVar6 + iVar18) = 0;
        }
        pbVar3 = uStack_118;
        uVar5 = uStack_120;
        uStack_108 = uStack_118;
        uStack_110 = uStack_120;
        uStack_120 = 0;
        uStack_118 = (byte *)0x0;
        uStack_108._3_1_ = (char)((uint)pbVar3 >> 0x18);
        puVar6 = (undefined8 *)uVar5;
        if (-1 < (int)pbVar3) {
          puVar6 = &uStack_110;
        }
        uStack_110._4_4_ = (uint)((ulonglong)uVar5 >> 0x20);
        if (-1 < (int)pbVar3) {
          uStack_110._4_4_ = CONCAT22(uStack_108._3_1_ >> 7,(short)uStack_108._3_1_);
        }
        iVar18 = (uStack_28 & 0x7fffffff) - 1;
        uVar26 = (undefined1)iVar18;
        uVar28 = (undefined1)((uint)iVar18 >> 8);
        uVar31 = (undefined2)((uint)iVar18 >> 0x10);
        bVar1 = -1 < uStack_28._3_1_;
        if (bVar1) {
          uVar26 = 10;
          uVar28 = 0;
          uVar31 = 0;
        }
        iVar18 = uStack_30._4_4_;
        if (bVar1) {
          iVar18 = (int)uStack_28._3_1_;
        }
        uStack_108 = pbVar3;
        if ((uint)(CONCAT22(uVar31,CONCAT11(uVar28,uVar26)) - iVar18) < uStack_110._4_4_) {
          iVar16 = iVar18 + uStack_110._4_4_;
          uVar15 = CONCAT22(uVar31,CONCAT11(uVar28,uVar26));
          param2 = (double)CONCAT44((int)((ulonglong)param2 >> 0x20),uVar15);
          uVar20 = uStack_110._4_4_;
          uStack_110 = uVar5;
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                    (&uStack_30,uVar15,iVar16 - CONCAT22(uVar31,CONCAT11(uVar28,uVar26)),iVar18,
                     iVar18,0,uVar20,puVar6);
          uVar5 = uStack_110;
        }
        else if (uStack_110._4_4_ != 0) {
          puVar19 = (undefined8 *)uStack_30;
          if (bVar1) {
            puVar19 = &uStack_30;
          }
          if (uStack_110._4_4_ != 0) {
            memory_copy(0,0,uStack_110._4_4_,puVar6,iVar18 + (int)puVar19);
          }
          iVar18 = iVar18 + uStack_110._4_4_;
          if ((int)uStack_28 < 0) {
            uStack_30 = CONCAT44(iVar18,(undefined8 *)uStack_30);
          }
          else {
            uStack_28 = CONCAT13((char)iVar18,(undefined3)uStack_28) & 0x7fffffff;
          }
          *(undefined1 *)(iVar18 + (int)puVar19) = 0;
        }
        uStack_110 = uVar5;
        if ((int)uStack_108 < 0) {
          unnamed_function_14769((undefined4)uStack_110);
        }
        if ((int)uStack_118 < 0) {
          unnamed_function_14769((undefined8 *)uStack_120);
        }
        if (cStack_2bd < '\0') {
          unnamed_function_14769(ppppuStack_2c8);
        }
        if ((int)uStack_128 < 0) {
          unnamed_function_14769((undefined8 *)uStack_130);
        }
        if ((int)uStack_138 < 0) {
          unnamed_function_14769((undefined8 *)uStack_140);
        }
        if (cStack_2b1 < '\0') {
          unnamed_function_14769(ppppuStack_2bc);
        }
        if ((int)uStack_148 < 0) {
          unnamed_function_14769((undefined8 *)uStack_150);
        }
        if ((int)uStack_158 < 0) {
          unnamed_function_14769((undefined8 *)uStack_160);
        }
        if (cStack_2a5 < '\0') {
          unnamed_function_14769(ppppuStack_2b0);
        }
        if ((int)uStack_168 < 0) {
          unnamed_function_14769((undefined8 *)uStack_170);
        }
        if ((int)uStack_178 < 0) {
          unnamed_function_14769((undefined8 *)uStack_180);
        }
        if (cStack_299 < '\0') {
          unnamed_function_14769(ppppuStack_2a4);
        }
        if ((int)uStack_188 < 0) {
          unnamed_function_14769((undefined8 *)uStack_190);
        }
        if ((int)uStack_198 < 0) {
          unnamed_function_14769((undefined8 *)uStack_1a0);
        }
        if (cStack_28d < '\0') {
          unnamed_function_14769(ppppuStack_298);
        }
        if ((int)uStack_1a8 < 0) {
          unnamed_function_14769((undefined8 *)uStack_1b0);
        }
        if ((int)uStack_1b8 < 0) {
          unnamed_function_14769((undefined8 *)uStack_1c0);
        }
        if (cStack_281 < '\0') {
          unnamed_function_14769(ppppuStack_28c);
        }
        if ((int)uStack_1c8 < 0) {
          unnamed_function_14769((undefined8 *)uStack_1d0);
        }
        if ((int)uStack_1d8 < 0) {
          unnamed_function_14769((undefined8 *)uStack_1e0);
        }
        if (cStack_275 < '\0') {
          unnamed_function_14769(ppppuStack_280);
        }
        if ((int)uStack_1e8 < 0) {
          unnamed_function_14769((undefined8 *)uStack_1f0);
        }
        if ((int)uStack_1f8 < 0) {
          unnamed_function_14769((undefined8 *)uStack_200);
        }
        if (cStack_269 < '\0') {
          unnamed_function_14769(ppppuStack_274);
        }
        if ((int)uStack_208 < 0) {
          unnamed_function_14769((undefined8 *)uStack_210);
        }
        if ((int)uStack_218 < 0) {
          unnamed_function_14769((undefined8 *)uStack_220);
        }
        if (cStack_25d < '\0') {
          unnamed_function_14769(ppppuStack_268);
        }
        if ((int)uStack_228 < 0) {
          unnamed_function_14769((undefined8 *)uStack_230);
        }
        if ((int)uStack_238 < 0) {
          unnamed_function_14769((undefined8 *)uStack_240);
        }
        if (cStack_251 < '\0') {
          unnamed_function_14769(ppppuStack_25c);
        }
        if ((int)uStack_248 < 0) {
          unnamed_function_14769((undefined8 *)uStack_250);
        }
        iVar25 = iVar25 + 0x60;
      } while (iVar13 * 0x60 != iVar25);
    }
    do {
      iVar25 = 0;
      if (piStack_c[0xb] != 0) {
        uVar20 = piStack_c[0xb] - 1;
        uVar26 = (undefined1)uVar20;
        uVar28 = (undefined1)(uVar20 >> 8);
        uVar31 = (undefined2)(uVar20 >> 0x10);
        uVar34 = param5[2];
        if (uVar34 <= uVar20) {
          uVar26 = (undefined1)uVar34;
          uVar28 = (undefined1)(uVar34 >> 8);
          uVar31 = (undefined2)(uVar34 >> 0x10);
        }
        iVar25 = piStack_c[10] + CONCAT22(uVar31,CONCAT11(uVar28,uVar26)) * 0x28;
      }
      uVar15 = (undefined4)((ulonglong)param2 >> 0x20);
      unnamed_function_3331(&ppppuStack_3c,iVar25);
      piVar12 = piStack_c;
      iVar13 = CONCAT22(*(char *)((int)piStack_c + 0x4f) >> 7,
                        (short)*(char *)((int)piStack_c + 0x4f));
      uVar20 = iVar13 + 1;
      if (0x7fffffee < uVar20) {
        unnamed_function_209();
        do {
          halt_trap();
        } while( true );
      }
      if (uVar20 < 0xb) {
        uStack_c0 = CONCAT13((char)uVar20,(undefined3)uStack_c0);
        puVar6 = &uStack_c8;
      }
      else {
        puVar6 = (undefined8 *)export::_Znwm((uVar20 & 0x7ffffff0) + 0x10);
        uStack_c0 = (uVar20 & 0x7ffffff0) + 0x80000010;
        uStack_c8 = CONCAT44(uVar20,puVar6);
      }
      if (iVar13 != 0) {
        memory_copy(0,0,iVar13,piVar12 + 0x11,puVar6);
      }
      *(undefined2 *)((int)puVar6 + iVar13) = 0x7c;
      cVar27 = *(char *)((int)piVar12 + 0x5b);
      piVar7 = (int *)piVar12[0x14];
      if (-1 < cVar27) {
        piVar7 = piVar12 + 0x14;
      }
      uVar20 = piVar12[0x15];
      if (-1 < cVar27) {
        uVar20 = CONCAT22(cVar27 >> 7,(short)cVar27);
      }
      iVar13 = (uStack_c0 & 0x7fffffff) - 1;
      uVar26 = (undefined1)iVar13;
      uVar28 = (undefined1)((uint)iVar13 >> 8);
      uVar31 = (undefined2)((uint)iVar13 >> 0x10);
      bVar1 = -1 < uStack_c0._3_1_;
      if (bVar1) {
        uVar26 = 10;
        uVar28 = 0;
        uVar31 = 0;
      }
      iVar13 = uStack_c8._4_4_;
      if (bVar1) {
        iVar13 = (int)uStack_c0._3_1_;
      }
      if ((uint)(CONCAT22(uVar31,CONCAT11(uVar28,uVar26)) - iVar13) < uVar20) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                  (&uStack_c8,CONCAT22(uVar31,CONCAT11(uVar28,uVar26)),
                   (uVar20 + iVar13) - CONCAT22(uVar31,CONCAT11(uVar28,uVar26)),iVar13,iVar13,0,
                   uVar20,piVar7);
      }
      else if (uVar20 != 0) {
        puVar6 = (undefined8 *)uStack_c8;
        if (bVar1) {
          puVar6 = &uStack_c8;
        }
        if (uVar20 != 0) {
          memory_copy(0,0,uVar20,piVar7,(int)puVar6 + iVar13);
        }
        iVar13 = uVar20 + iVar13;
        if ((int)uStack_c0 < 0) {
          uStack_c8 = CONCAT44(iVar13,(undefined8 *)uStack_c8);
        }
        else {
          uStack_c0 = CONCAT13((char)iVar13,(undefined3)uStack_c0) & 0x7fffffff;
        }
        *(undefined1 *)(iVar13 + (int)puVar6) = 0;
      }
      uVar20 = uStack_c0;
      uVar5 = uStack_c8;
      uStack_b0 = uStack_c0;
      uStack_b8 = uStack_c8;
      uStack_c8 = 0;
      uStack_c0 = 0;
      iVar13 = (uVar20 & 0x7fffffff) - 1;
      uStack_b0._3_1_ = (char)(uVar20 >> 0x18);
      sVar32 = (short)((ulonglong)uVar5 >> 0x30);
      cVar29 = (char)((ulonglong)uVar5 >> 0x28);
      cVar27 = (char)((ulonglong)uVar5 >> 0x20);
      if (-1 < (int)uVar20) {
        iVar13 = 10;
        cVar29 = uStack_b0._3_1_ >> 7;
        sVar32 = (short)(uStack_b0._3_1_ >> 7);
        cVar27 = uStack_b0._3_1_;
      }
      uStack_b0 = uVar20;
      if (iVar13 == CONCAT22(sVar32,CONCAT11(cVar29,cVar27))) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                  (&uStack_b8,iVar13,1,iVar13,iVar13,0,1,0x12d51f);
      }
      else {
        uStack_b8._0_4_ = (undefined8 *)uVar5;
        puVar6 = (undefined8 *)uStack_b8;
        if (-1 < (int)uVar20) {
          puVar6 = &uStack_b8;
        }
        uStack_b8 = uVar5;
        *(undefined1 *)((int)puVar6 + CONCAT22(sVar32,CONCAT11(cVar29,cVar27))) = 0x7c;
        iVar13 = CONCAT22(sVar32,CONCAT11(cVar29,cVar27)) + 1;
        if ((int)uStack_b0 < 0) {
          uStack_b8 = CONCAT44(iVar13,(undefined8 *)uStack_b8);
        }
        else {
          uStack_b0 = CONCAT13((char)iVar13,(undefined3)uStack_b0) & 0x7fffffff;
        }
        *(undefined1 *)(iVar13 + (int)puVar6) = 0;
      }
      uVar20 = uStack_b0;
      uVar5 = uStack_b8;
      uStack_a0 = uStack_b0;
      uStack_a8 = uStack_b8;
      uStack_b8 = 0;
      uStack_b0 = 0;
      pppppuVar17 = (undefined4 *****)ppppuStack_24;
      if (-1 < cStack_19) {
        pppppuVar17 = &ppppuStack_24;
      }
      uVar34 = uStack_20;
      if (-1 < cStack_19) {
        uVar34 = CONCAT22(cStack_19 >> 7,(short)cStack_19);
      }
      iVar13 = (uVar20 & 0x7fffffff) - 1;
      uVar26 = (undefined1)iVar13;
      uVar28 = (undefined1)((uint)iVar13 >> 8);
      uVar31 = (undefined2)((uint)iVar13 >> 0x10);
      uStack_a0._3_1_ = (char)(uVar20 >> 0x18);
      bVar1 = -1 < uStack_a0._3_1_;
      if (bVar1) {
        uVar26 = 10;
        uVar28 = 0;
        uVar31 = 0;
      }
      uStack_a8._4_4_ = (int)((ulonglong)uVar5 >> 0x20);
      iVar13 = uStack_a8._4_4_;
      if (bVar1) {
        iVar13 = (int)uStack_a0._3_1_;
      }
      uStack_a8 = uVar5;
      uStack_a0 = uVar20;
      if ((uint)(CONCAT22(uVar31,CONCAT11(uVar28,uVar26)) - iVar13) < uVar34) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                  (&uStack_a8,CONCAT22(uVar31,CONCAT11(uVar28,uVar26)),
                   (uVar34 + iVar13) - CONCAT22(uVar31,CONCAT11(uVar28,uVar26)),iVar13,iVar13,0,
                   uVar34,pppppuVar17);
      }
      else if (uVar34 != 0) {
        uStack_a8._0_4_ = (undefined8 *)uVar5;
        puVar6 = (undefined8 *)uStack_a8;
        if (bVar1) {
          puVar6 = &uStack_a8;
        }
        if (uVar34 != 0) {
          memory_copy(0,0,uVar34,pppppuVar17,(int)puVar6 + iVar13);
        }
        iVar13 = uVar34 + iVar13;
        if ((int)uVar20 < 0) {
          uStack_a8 = CONCAT44(iVar13,(undefined8 *)uStack_a8);
        }
        else {
          uStack_a0._0_3_ = (undefined3)uVar20;
          uStack_a0 = CONCAT13((char)iVar13,(undefined3)uStack_a0) & 0x7fffffff;
        }
        *(undefined1 *)(iVar13 + (int)puVar6) = 0;
      }
      uVar20 = uStack_a0;
      uVar5 = uStack_a8;
      uStack_90 = uStack_a0;
      uStack_98 = uStack_a8;
      uStack_a8 = 0;
      uStack_a0 = 0;
      iVar13 = (uVar20 & 0x7fffffff) - 1;
      uStack_90._3_1_ = (char)(uVar20 >> 0x18);
      sVar32 = (short)((ulonglong)uVar5 >> 0x30);
      cVar29 = (char)((ulonglong)uVar5 >> 0x28);
      cVar27 = (char)((ulonglong)uVar5 >> 0x20);
      if (-1 < (int)uVar20) {
        iVar13 = 10;
        cVar29 = uStack_90._3_1_ >> 7;
        sVar32 = (short)(uStack_90._3_1_ >> 7);
        cVar27 = uStack_90._3_1_;
      }
      uStack_90 = uVar20;
      if (iVar13 == CONCAT22(sVar32,CONCAT11(cVar29,cVar27))) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                  (&uStack_98,iVar13,1,iVar13,iVar13,0,1,0x16d55a);
      }
      else {
        uStack_98._0_4_ = (undefined8 *)uVar5;
        puVar6 = (undefined8 *)uStack_98;
        if (-1 < (int)uVar20) {
          puVar6 = &uStack_98;
        }
        uStack_98 = uVar5;
        *(undefined1 *)((int)puVar6 + CONCAT22(sVar32,CONCAT11(cVar29,cVar27))) = 0x23;
        iVar13 = CONCAT22(sVar32,CONCAT11(cVar29,cVar27)) + 1;
        if ((int)uStack_90 < 0) {
          uStack_98 = CONCAT44(iVar13,(undefined8 *)uStack_98);
        }
        else {
          uStack_90 = CONCAT13((char)iVar13,(undefined3)uStack_90) & 0x7fffffff;
        }
        *(undefined1 *)(iVar13 + (int)puVar6) = 0;
      }
      uStack_80 = uStack_90;
      uStack_88 = uStack_98;
      uStack_98 = 0;
      uStack_90 = 0;
      export::_ZNSt3__29to_stringEm(&ppppuStack_d4,param2_00);
      pppppuVar17 = (undefined4 *****)ppppuStack_d4;
      if (-1 < cStack_c9) {
        pppppuVar17 = &ppppuStack_d4;
      }
      uVar20 = uStack_d0;
      if (-1 < cStack_c9) {
        uVar20 = CONCAT22(cStack_c9 >> 7,(short)cStack_c9);
      }
      iVar13 = (uStack_80 & 0x7fffffff) - 1;
      uVar26 = (undefined1)iVar13;
      uVar28 = (undefined1)((uint)iVar13 >> 8);
      uVar31 = (undefined2)((uint)iVar13 >> 0x10);
      bVar1 = -1 < uStack_80._3_1_;
      if (bVar1) {
        uVar26 = 10;
        uVar28 = 0;
        uVar31 = 0;
      }
      iVar13 = uStack_88._4_4_;
      if (bVar1) {
        iVar13 = (int)uStack_80._3_1_;
      }
      if ((uint)(CONCAT22(uVar31,CONCAT11(uVar28,uVar26)) - iVar13) < uVar20) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                  (&uStack_88,CONCAT22(uVar31,CONCAT11(uVar28,uVar26)),
                   (uVar20 + iVar13) - CONCAT22(uVar31,CONCAT11(uVar28,uVar26)),iVar13,iVar13,0,
                   uVar20,pppppuVar17);
      }
      else if (uVar20 != 0) {
        puVar6 = (undefined8 *)uStack_88;
        if (bVar1) {
          puVar6 = &uStack_88;
        }
        if (uVar20 != 0) {
          memory_copy(0,0,uVar20,pppppuVar17,(int)puVar6 + iVar13);
        }
        iVar13 = uVar20 + iVar13;
        if ((int)uStack_80 < 0) {
          uStack_88 = CONCAT44(iVar13,(undefined8 *)uStack_88);
        }
        else {
          uStack_80 = CONCAT13((char)iVar13,(undefined3)uStack_80) & 0x7fffffff;
        }
        *(undefined1 *)(iVar13 + (int)puVar6) = 0;
      }
      uVar20 = uStack_80;
      uVar5 = uStack_88;
      uStack_70 = uStack_80;
      uStack_78 = uStack_88;
      uStack_88 = 0;
      uStack_80 = 0;
      iVar13 = (uVar20 & 0x7fffffff) - 1;
      uStack_70._3_1_ = (char)(uVar20 >> 0x18);
      sVar32 = (short)((ulonglong)uVar5 >> 0x30);
      cVar29 = (char)((ulonglong)uVar5 >> 0x28);
      cVar27 = (char)((ulonglong)uVar5 >> 0x20);
      if (-1 < (int)uVar20) {
        iVar13 = 10;
        cVar29 = uStack_70._3_1_ >> 7;
        sVar32 = (short)(uStack_70._3_1_ >> 7);
        cVar27 = uStack_70._3_1_;
      }
      uStack_70 = uVar20;
      if (iVar13 == CONCAT22(sVar32,CONCAT11(cVar29,cVar27))) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                  (&uStack_78,iVar13,1,iVar13,iVar13,0,1,0x12d51f);
      }
      else {
        uStack_78._0_4_ = (undefined8 *)uVar5;
        puVar6 = (undefined8 *)uStack_78;
        if (-1 < (int)uVar20) {
          puVar6 = &uStack_78;
        }
        uStack_78 = uVar5;
        *(undefined1 *)((int)puVar6 + CONCAT22(sVar32,CONCAT11(cVar29,cVar27))) = 0x7c;
        iVar13 = CONCAT22(sVar32,CONCAT11(cVar29,cVar27)) + 1;
        if ((int)uStack_70 < 0) {
          uStack_78 = CONCAT44(iVar13,(undefined8 *)uStack_78);
        }
        else {
          uStack_70 = CONCAT13((char)iVar13,(undefined3)uStack_70) & 0x7fffffff;
        }
        *(undefined1 *)(iVar13 + (int)puVar6) = 0;
      }
      uVar20 = uStack_70;
      uVar5 = uStack_78;
      uStack_60 = uStack_70;
      uStack_68 = uStack_78;
      uStack_78 = 0;
      uStack_70 = 0;
      pppppuVar17 = (undefined4 *****)ppppuStack_3c;
      if (-1 < cStack_31) {
        pppppuVar17 = &ppppuStack_3c;
      }
      uVar34 = uStack_38;
      if (-1 < cStack_31) {
        uVar34 = CONCAT22(cStack_31 >> 7,(short)cStack_31);
      }
      iVar13 = (uVar20 & 0x7fffffff) - 1;
      uVar26 = (undefined1)iVar13;
      uVar28 = (undefined1)((uint)iVar13 >> 8);
      uVar31 = (undefined2)((uint)iVar13 >> 0x10);
      uStack_60._3_1_ = (char)(uVar20 >> 0x18);
      bVar1 = -1 < uStack_60._3_1_;
      if (bVar1) {
        uVar26 = 10;
        uVar28 = 0;
        uVar31 = 0;
      }
      uStack_68._4_4_ = (int)((ulonglong)uVar5 >> 0x20);
      iVar13 = uStack_68._4_4_;
      if (bVar1) {
        iVar13 = (int)uStack_60._3_1_;
      }
      uStack_68 = uVar5;
      uStack_60 = uVar20;
      if ((uint)(CONCAT22(uVar31,CONCAT11(uVar28,uVar26)) - iVar13) < uVar34) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                  (&uStack_68,CONCAT22(uVar31,CONCAT11(uVar28,uVar26)),
                   (uVar34 + iVar13) - CONCAT22(uVar31,CONCAT11(uVar28,uVar26)),iVar13,iVar13,0,
                   uVar34,pppppuVar17);
      }
      else if (uVar34 != 0) {
        uStack_68._0_4_ = (undefined8 *)uVar5;
        puVar6 = (undefined8 *)uStack_68;
        if (bVar1) {
          puVar6 = &uStack_68;
        }
        if (uVar34 != 0) {
          memory_copy(0,0,uVar34,pppppuVar17,(int)puVar6 + iVar13);
        }
        iVar13 = uVar34 + iVar13;
        if ((int)uVar20 < 0) {
          uStack_68 = CONCAT44(iVar13,(undefined8 *)uStack_68);
        }
        else {
          uStack_60._0_3_ = (undefined3)uVar20;
          uStack_60 = CONCAT13((char)iVar13,(undefined3)uStack_60) & 0x7fffffff;
        }
        *(undefined1 *)(iVar13 + (int)puVar6) = 0;
      }
      uVar20 = uStack_60;
      uVar5 = uStack_68;
      uStack_50 = uStack_60;
      uStack_58 = uStack_68;
      uStack_68 = 0;
      uStack_60 = 0;
      iVar13 = (uVar20 & 0x7fffffff) - 1;
      uStack_50._3_1_ = (char)(uVar20 >> 0x18);
      sVar32 = (short)((ulonglong)uVar5 >> 0x30);
      cVar29 = (char)((ulonglong)uVar5 >> 0x28);
      cVar27 = (char)((ulonglong)uVar5 >> 0x20);
      if (-1 < (int)uVar20) {
        iVar13 = 10;
        cVar29 = uStack_50._3_1_ >> 7;
        sVar32 = (short)(uStack_50._3_1_ >> 7);
        cVar27 = uStack_50._3_1_;
      }
      uStack_50 = uVar20;
      if (iVar13 == CONCAT22(sVar32,CONCAT11(cVar29,cVar27))) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                  (&uStack_58,iVar13,1,iVar13,iVar13,0,1,0x12d51f);
      }
      else {
        uStack_58._0_4_ = (int *)uVar5;
        puVar6 = (undefined8 *)(int *)uStack_58;
        if (-1 < (int)uVar20) {
          puVar6 = &uStack_58;
        }
        uStack_58 = uVar5;
        *(undefined1 *)((int)puVar6 + CONCAT22(sVar32,CONCAT11(cVar29,cVar27))) = 0x7c;
        iVar13 = CONCAT22(sVar32,CONCAT11(cVar29,cVar27)) + 1;
        if ((int)uStack_50 < 0) {
          uStack_58 = CONCAT44(iVar13,(int *)uStack_58);
        }
        else {
          uStack_50 = CONCAT13((char)iVar13,(undefined3)uStack_50) & 0x7fffffff;
        }
        *(undefined1 *)(iVar13 + (int)puVar6) = 0;
      }
      uVar20 = uStack_50;
      uVar4 = uStack_58;
      uVar9 = uStack_f8._4_4_;
      uStack_f8._0_4_ = uStack_50;
      uVar5 = uStack_f8;
      _auStack_100 = uStack_58;
      auVar2 = _auStack_100;
      uStack_58 = 0;
      uStack_50 = 0;
      puVar6 = (undefined8 *)uStack_30;
      if (-1 < (int)uStack_28) {
        puVar6 = &uStack_30;
      }
      uVar34 = uStack_30._4_4_;
      if (-1 < (int)uStack_28) {
        uVar34 = CONCAT22(uStack_28._3_1_ >> 7,(short)uStack_28._3_1_);
      }
      iVar13 = (uVar20 & 0x7fffffff) - 1;
      uVar26 = (undefined1)iVar13;
      uVar28 = (undefined1)((uint)iVar13 >> 8);
      uVar31 = (undefined2)((uint)iVar13 >> 0x10);
      uStack_f8._3_1_ = (char)(uVar20 >> 0x18);
      bVar1 = -1 < uStack_f8._3_1_;
      if (bVar1) {
        uVar26 = 10;
        uVar28 = 0;
        uVar31 = 0;
      }
      auStack_fc = SUB84((ulonglong)uVar4 >> 0x20,0);
      auVar33 = auStack_fc;
      if (bVar1) {
        auVar33 = (undefined1  [4])(int)uStack_f8._3_1_;
      }
      if ((uint)(CONCAT22(uVar31,CONCAT11(uVar28,uVar26)) - (int)auVar33) < uVar34) {
        _auStack_100 = auVar2;
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                  (auStack_100,CONCAT22(uVar31,CONCAT11(uVar28,uVar26)),
                   (uVar34 + (int)auVar33) - CONCAT22(uVar31,CONCAT11(uVar28,uVar26)),auVar33,
                   auVar33,0,uVar34,puVar6);
      }
      else {
        _auStack_100 = auVar2;
        if (uVar34 != 0) {
          auStack_100 = SUB84(uVar4,0);
          auVar21 = auStack_100;
          if (bVar1) {
            auVar21 = (undefined1  [4])auStack_100;
          }
          if (uVar34 != 0) {
            memory_copy(0,0,uVar34,puVar6,(undefined1 *)((int)auVar21 + (int)auVar33));
          }
          iVar13 = uVar34 + (int)auVar33;
          if ((int)uVar20 < 0) {
            auStack_fc = (undefined1  [4])iVar13;
            _auStack_100 = CONCAT88(uVar5,_auStack_100);
          }
          else {
            _auStack_100 = auVar2._0_11_;
            uStack_f8._3_1_ = (byte)iVar13 & 0x7f;
            _auStack_100 = CONCAT412(uVar9,_auStack_100);
          }
          *(undefined1 *)((int)auVar21 + iVar13) = 0;
        }
      }
      uStack_40 = (int)uStack_f8;
      uStack_48 = _auStack_100;
      _auStack_100 = ZEXT812(0);
      if ((int)uStack_50 < 0) {
        unnamed_function_14769((int *)uStack_58);
      }
      if ((int)uStack_60 < 0) {
        unnamed_function_14769((undefined8 *)uStack_68);
      }
      if ((int)uStack_70 < 0) {
        unnamed_function_14769((undefined8 *)uStack_78);
      }
      if (cStack_c9 < '\0') {
        unnamed_function_14769(ppppuStack_d4);
      }
      if ((int)uStack_80 < 0) {
        unnamed_function_14769((undefined8 *)uStack_88);
      }
      if ((int)uStack_90 < 0) {
        unnamed_function_14769((undefined8 *)uStack_98);
      }
      if ((int)uStack_a0 < 0) {
        unnamed_function_14769((undefined8 *)uStack_a8);
      }
      if ((int)uStack_b0 < 0) {
        unnamed_function_14769((undefined8 *)uStack_b8);
      }
      if ((int)uStack_c0 < 0) {
        unnamed_function_14769((undefined8 *)uStack_c8);
      }
      param2 = (double)CONCAT44(uVar15,&uStack_48);
      iVar13 = unnamed_function_169(*piStack_8 + 0x370,&uStack_48);
      if (iVar13 == 0) {
        iVar13 = *piStack_8;
        piVar12 = (int *)(iVar13 + 0x364);
        uVar15 = (undefined4)((ulonglong)param2 >> 0x20);
        piVar7 = (int *)unnamed_function_169((int *)(iVar13 + 0x370),&uStack_48);
        if (piVar7 == (int *)0x0) {
          piStack_104 = (int *)(*piVar12 + *(int *)(iVar13 + 0x368) * 0xc);
          uStack_110 = CONCAT44(uStack_110._4_4_,piVar12);
          uStack_118 = (byte *)&piStack_104;
          pbStack_114 = (byte *)&uStack_48;
          if (*(int *)(iVar13 + 0x36c) == *(int *)(iVar13 + 0x368)) {
            unnamed_function_174(&uStack_118);
          }
          else {
            if (uStack_40 < 0) {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                        (piStack_104,(byte *)uStack_48,uStack_48._4_4_);
            }
            else {
              piStack_104[2] = uStack_40;
              *(undefined8 *)piStack_104 = uStack_48;
            }
            piStack_104 = piStack_104 + 3;
          }
          *(int *)(iVar13 + 0x368) = ((int)piStack_104 - *piVar12) / 0xc;
          uVar20 = 0;
          sVar32 = (short)((ulonglong)uStack_48 >> 0x30);
          cVar29 = (char)((ulonglong)uStack_48 >> 0x28);
          cVar27 = (char)((ulonglong)uStack_48 >> 0x20);
          pbVar3 = (byte *)uStack_48;
          if (-1 < uStack_40) {
            cVar29 = uStack_40._3_1_ >> 7;
            sVar32 = (short)(uStack_40._3_1_ >> 7);
            cVar27 = uStack_40._3_1_;
            pbVar3 = (byte *)&uStack_48;
          }
          iVar22 = CONCAT22(sVar32,CONCAT11(cVar29,cVar27));
          uStack_108 = (byte *)&uStack_48;
          piStack_104 = (int *)(iVar13 + 0x370);
          uVar8 = export::_ZNSt3__213__hash_memoryEPKvm
                            (pbVar3,CONCAT22(sVar32,CONCAT11(cVar29,cVar27)));
          piVar12 = piStack_104;
          uVar34 = piStack_104[1];
          if (uVar34 != 0) {
            uVar20 = uVar34 - 1 & uVar8;
            uVar10 = popcnt(uVar34);
            if ((1 < uVar10) && (uVar20 = uVar8, uVar34 <= uVar8)) {
              uVar20 = uVar8 % uVar34;
            }
            puVar11 = *(undefined4 **)(*piStack_104 + uVar20 * 4);
            if ((puVar11 != (undefined4 *)0x0) && (piVar7 = (int *)*puVar11, piVar7 != (int *)0x0))
            {
              do {
                uVar35 = piVar7[1];
                if (uVar8 == uVar35) {
                  iVar13 = piVar7[3];
                  cVar30 = (char)((uint)iVar13 >> 8);
                  sVar32 = (short)((uint)iVar13 >> 0x10);
                  cVar27 = *(char *)((int)piVar7 + 0x13);
                  cVar29 = (char)iVar13;
                  if (-1 < cVar27) {
                    cVar30 = cVar27 >> 7;
                    sVar32 = (short)(cVar27 >> 7);
                    cVar29 = cVar27;
                  }
                  if (CONCAT22(sVar32,CONCAT11(cVar30,cVar29)) == iVar22) {
                    piVar23 = (int *)piVar7[2];
                    if (-1 < cVar27) {
                      piVar23 = piVar7 + 2;
                    }
                    iVar13 = unnamed_function_14743(piVar23,pbVar3,iVar22);
                    if (iVar13 == 0) {
                      uVar26 = 0;
                      goto code_r0x8038f475;
                    }
                  }
                }
                else {
                  if (uVar10 < 2) {
                    uVar35 = uVar35 & uVar34 - 1;
                  }
                  else if (uVar34 <= uVar35) {
                    uVar35 = uVar35 % uVar34;
                  }
                  if (uVar20 != uVar35) break;
                }
                piVar7 = (int *)*piVar7;
              } while (piVar7 != (int *)0x0);
            }
          }
          piVar7 = (int *)export::_Znwm(0xa8);
          piVar7[1] = uVar8;
          *piVar7 = 0;
          if ((short)((char)uStack_108[0xb] >> 7) < 0) {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (piVar7 + 2,*(undefined4 *)uStack_108,*(undefined4 *)(uStack_108 + 4));
          }
          else {
            piVar7[4] = *(int *)(uStack_108 + 8);
            *(undefined8 *)(piVar7 + 2) = *(undefined8 *)uStack_108;
          }
          memory_fill(0,0x90,0,piVar7 + 6);
          if ((float)piVar12[4] * (float)uVar34 < (float)(piVar12[3] + 1)) {
            uVar31 = 0;
            uVar20 = (uint)((uVar34 & uVar34 - 1) != 0 || uVar34 < 3) | uVar34 << 1;
            uVar34 = (uint)CEIL((float)(piVar12[3] + 1) / (float)piVar12[4]);
            if (uVar20 <= uVar34) {
              uVar20 = uVar34;
            }
            if (uVar20 == 1) {
              uVar26 = 2;
              uVar28 = 0;
            }
            else if ((uVar20 & uVar20 - 1) == 0) {
              uVar26 = (undefined1)uVar20;
              uVar28 = (undefined1)(uVar20 >> 8);
              uVar31 = (undefined2)(uVar20 >> 0x10);
            }
            else {
              uVar9 = export::_ZNSt3__212__next_primeEm(uVar20);
              uVar26 = (undefined1)uVar9;
              uVar28 = (undefined1)((uint)uVar9 >> 8);
              uVar31 = (undefined2)((uint)uVar9 >> 0x10);
            }
            uVar20 = CONCAT22(uVar31,CONCAT11(uVar28,uVar26));
            uVar34 = piVar12[1];
            if (uVar34 < CONCAT22(uVar31,CONCAT11(uVar28,uVar26))) {
code_r0x8038f39c:
              unnamed_function_207(piVar12,uVar20);
            }
            else if (uVar20 < uVar34) {
              uVar10 = (uint)CEIL((float)(uint)piVar12[3] / (float)piVar12[4]);
              if ((uVar34 < 3) || (uVar35 = popcnt(uVar34), 1 < uVar35)) {
                uVar10 = export::_ZNSt3__212__next_primeEm(uVar10);
              }
              else {
                iVar13 = clz(uVar10 - 1);
                if (1 < uVar10) {
                  uVar10 = 1 << (0x20U - iVar13 & 0x1f);
                }
              }
              if (uVar20 <= uVar10) {
                uVar20 = uVar10;
              }
              if (uVar20 < uVar34) goto code_r0x8038f39c;
            }
            uVar34 = piVar12[1];
            if ((uVar34 & uVar34 - 1) == 0) {
              uVar20 = uVar34 - 1 & uVar8;
            }
            else {
              uVar20 = uVar8;
              if (uVar34 <= uVar8) {
                uVar20 = uVar8 % uVar34;
              }
            }
          }
          iVar13 = *piVar12;
          puVar11 = (undefined4 *)(iVar13 + uVar20 * 4);
          piVar23 = (int *)*puVar11;
          if (piVar23 == (int *)0x0) {
            *piVar7 = piVar12[2];
            piVar12[2] = (int)piVar7;
            *puVar11 = piVar12 + 2;
            if (*piVar7 != 0) {
              uVar20 = *(uint *)(*piVar7 + 4);
              if ((uVar34 & uVar34 - 1) == 0) {
                uVar20 = uVar34 - 1 & uVar20;
              }
              else if (uVar34 <= uVar20) {
                uVar20 = uVar20 % uVar34;
              }
              *(int **)(iVar13 + uVar20 * 4) = piVar7;
            }
          }
          else {
            *piVar7 = *piVar23;
            *piVar23 = (int)piVar7;
          }
          piVar12[3] = piVar12[3] + 1;
          uVar26 = 1;
code_r0x8038f475:
          pbStack_114 = (byte *)CONCAT31(pbStack_114._1_3_,uVar26);
          uStack_118 = (byte *)piVar7;
        }
        piVar12 = piVar7 + 6;
        iVar13 = piStack_c[0xf];
        iVar22 = piStack_c[0x10];
        if (iVar22 != 0) {
          *(int *)(iVar22 + 4) = *(int *)(iVar22 + 4) + 1;
        }
        *piVar12 = iVar13;
        piVar23 = (int *)piVar7[7];
        piVar7[7] = iVar22;
        if ((piVar23 != (int *)0x0) && (iVar13 = piVar23[1], piVar23[1] = iVar13 + -1, iVar13 == 0))
        {
          (**(code **)((ulonglong)*(uint *)(*piVar23 + 8) * 4))(piVar23);
          iVar13 = piVar23[2];
          if ((iVar13 == 0) || (piVar23[2] = iVar13 + -1, iVar13 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(piVar23);
          }
        }
        piVar24 = piVar7 + 8;
        piVar23 = piStack_c + 0x14;
        if (piVar24 != piVar23) {
          iVar13 = (int)*(char *)((int)piStack_c + 0x5b);
          if (*(char *)((int)piVar7 + 0x2b) < '\0') {
            iVar22 = piStack_c[0x14];
            uVar26 = (undefined1)iVar22;
            uVar28 = (undefined1)((uint)iVar22 >> 8);
            uVar31 = (short)((uint)iVar22 >> 0x10);
            if (-1 < iVar13) {
              uVar26 = SUB41(piVar23,0);
              uVar28 = (undefined1)((uint)piVar23 >> 8);
              uVar31 = (short)((uint)piVar23 >> 0x10);
            }
            iVar22 = piStack_c[0x15];
            if (-1 < iVar13) {
              iVar22 = iVar13;
            }
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                      (piVar24,CONCAT22(uVar31,CONCAT11(uVar28,uVar26)),iVar22);
          }
          else if (iVar13 < 0) {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                      (piVar24,piStack_c[0x14],piStack_c[0x15]);
          }
          else {
            piVar7[10] = piStack_c[0x16];
            *(undefined8 *)piVar24 = *(undefined8 *)piVar23;
          }
        }
        if (piVar7 + 0xb != piStack_c + 0x17) {
          unnamed_function_3021
                    (piVar7 + 0xb,piStack_c[0x17],piStack_c[0x17] + piStack_c[0x18] * 0x60,
                     piStack_c[0x18]);
        }
        unnamed_function_2958(auStack_100,&iStack_18,&ppppuStack_24,param2_00,param5);
        piVar23 = (int *)piVar7[0xf];
        *(undefined8 *)(piVar7 + 0xe) = _auStack_100;
        auVar2._8_8_ = 0;
        auVar2._0_8_ = uStack_f8;
        _auStack_100 = auVar2 << 0x40;
        if ((piVar23 != (int *)0x0) && (iVar13 = piVar23[1], piVar23[1] = iVar13 + -1, iVar13 == 0))
        {
          (**(code **)((ulonglong)*(uint *)(*piVar23 + 8) * 4))(piVar23);
          iVar13 = piVar23[2];
          if ((iVar13 == 0) || (piVar23[2] = iVar13 + -1, iVar13 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(piVar23);
          }
        }
        auVar33 = auStack_fc;
        if ((auStack_fc != (undefined1  [4])0x0) &&
           (iVar13 = *(int *)((int)auStack_fc + 4), *(int *)((int)auStack_fc + 4) = iVar13 + -1,
           iVar13 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_fc + 8) * 4))(auStack_fc);
          iVar13 = *(int *)((int)auVar33 + 8);
          if ((iVar13 == 0) || (*(int *)((int)auVar33 + 8) = iVar13 + -1, iVar13 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)auVar33 + 0x10) * 4))(auVar33);
          }
        }
        if (iVar25 == 0) {
          uStack_e0 = 0;
          auStack_f0 = ZEXT216(0);
          _auStack_100 = ZEXT216(0);
        }
        else {
          unnamed_function_3022(auStack_100,iVar25);
        }
        param2 = (double)CONCAT44(uVar15,auStack_100);
        unnamed_function_3020(piVar7 + 0x10,auStack_100);
        unnamed_function_2145(auStack_100);
        piVar24 = piVar7 + 0x22;
        piVar23 = (int *)(iStack_18 + 4);
        if (piVar24 != piVar23) {
          iVar25 = (int)*(char *)(iStack_18 + 0xf);
          uVar15 = (undefined4)((ulonglong)param2 >> 0x20);
          if (*(char *)((int)piVar7 + 0x93) < '\0') {
            uVar9 = *(undefined4 *)(iStack_18 + 4);
            uVar26 = (undefined1)uVar9;
            uVar28 = (undefined1)((uint)uVar9 >> 8);
            uVar31 = (short)((uint)uVar9 >> 0x10);
            if (-1 < iVar25) {
              uVar26 = SUB41(piVar23,0);
              uVar28 = (undefined1)((uint)piVar23 >> 8);
              uVar31 = (short)((uint)piVar23 >> 0x10);
            }
            iVar13 = *(int *)(iStack_18 + 8);
            if (-1 < iVar25) {
              iVar13 = iVar25;
            }
            uVar9 = CONCAT22(uVar31,CONCAT11(uVar28,uVar26));
            param2 = (double)CONCAT44(uVar15,uVar9);
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                      (piVar24,uVar9,iVar13);
          }
          else if (iVar25 < 0) {
            param2 = (double)CONCAT44(uVar15,*(undefined4 *)(iStack_18 + 4));
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                      (piVar24,*(undefined4 *)(iStack_18 + 4),*(undefined4 *)(iStack_18 + 8));
          }
          else {
            piVar7[0x24] = *(int *)(iStack_18 + 0xc);
            *(undefined8 *)piVar24 = *(undefined8 *)piVar23;
          }
        }
        puVar6 = (undefined8 *)*piStack_10;
        if (puVar6 == (undefined8 *)0x0) {
          _auStack_100 = auStack_100._1_11_ << 8;
          uStack_f8._3_1_ = 0;
        }
        else if (*(char *)((int)puVar6 + 0xb) < '\0') {
          param2 = (double)CONCAT44((int)((ulonglong)param2 >> 0x20),*(undefined4 *)puVar6);
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (auStack_100,*(undefined4 *)puVar6,*(undefined4 *)((int)puVar6 + 4));
        }
        else {
          uStack_f8._0_4_ = *(undefined4 *)(puVar6 + 1);
          _auStack_100 = *puVar6;
        }
        if (*(char *)((int)piVar7 + 0x9f) < '\0') {
          unnamed_function_14769(piVar7[0x25]);
        }
        piVar7[0x27] = (int)uStack_f8;
        *(undefined8 *)(piVar7 + 0x25) = _auStack_100;
        piVar7[0x29] = uVar14;
        piVar7[0x28] = param2_00;
      }
      else {
        piVar12 = (int *)(iVar13 + 0x18);
      }
      piVar7 = (int *)(piVar12[0x14] + piVar12[0x15] * 8);
      uStack_f8._0_4_ = (int)(piVar12 + 0x14);
      auStack_fc = (undefined1  [4])(piStack_c + 0xd);
      auStack_100 = (undefined1  [4])&uStack_58;
      if (piVar12[0x15] == piVar12[0x16]) {
        uStack_58._0_4_ = piVar7;
        unnamed_function_509(auStack_100);
        uVar26 = SUB41((int *)uStack_58,0);
        uVar28 = (undefined1)((uint)(int *)uStack_58 >> 8);
        uVar31 = (undefined2)((uint)(int *)uStack_58 >> 0x10);
      }
      else {
        *piVar7 = piStack_c[0xd];
        iVar25 = piStack_c[0xe];
        piVar7[1] = iVar25;
        if (iVar25 != 0) {
          *(int *)(iVar25 + 4) = *(int *)(iVar25 + 4) + 1;
        }
        piVar7 = piVar7 + 2;
        uVar26 = SUB41(piVar7,0);
        uVar28 = (undefined1)((uint)piVar7 >> 8);
        uVar31 = (undefined2)((uint)piVar7 >> 0x10);
      }
      piVar12[0x15] = CONCAT22(uVar31,CONCAT11(uVar28,uVar26)) - piVar12[0x14] >> 3;
      uStack_58._0_4_ = (int *)(piVar12[0x17] + piVar12[0x18] * 0xc);
      uStack_f8._0_4_ = (int)(piVar12 + 0x17);
      auStack_fc = (undefined1  [4])(piStack_c + 0x1a);
      auStack_100 = (undefined1  [4])&uStack_58;
      if (piVar12[0x19] == piVar12[0x18]) {
        unnamed_function_174(auStack_100);
      }
      else {
        if (*(char *)((int)piStack_c + 0x73) < '\0') {
          param2 = (double)CONCAT44((int)((ulonglong)param2 >> 0x20),piStack_c[0x1a]);
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    ((int *)uStack_58,piStack_c[0x1a],piStack_c[0x1b]);
        }
        else {
          *(int *)((int)(int *)uStack_58 + 8) = piStack_c[0x1c];
          *(undefined8 *)(int *)uStack_58 = *(undefined8 *)(piStack_c + 0x1a);
        }
        uStack_58._0_4_ = (int *)((int)(int *)uStack_58 + 0xc);
      }
      piVar12[0x18] = ((int)(int *)uStack_58 - piVar12[0x17]) / 0xc;
      if (piVar12[0x1a] == 0) {
        puVar11 = (undefined4 *)export::_Znwm(0x18);
        puVar11[5] = 0;
        *puVar11 = 0x18bb7c;
        *(undefined1 (*) [16])(puVar11 + 1) = ZEXT216(0);
        piVar12[0x1a] = (int)(puVar11 + 3);
        piVar7 = (int *)piVar12[0x1b];
        piVar12[0x1b] = (int)puVar11;
        if ((piVar7 != (int *)0x0) && (iVar25 = piVar7[1], piVar7[1] = iVar25 + -1, iVar25 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
          iVar25 = piVar7[2];
          if ((iVar25 == 0) || (piVar7[2] = iVar25 + -1, iVar25 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
          }
        }
      }
      piVar12 = (int *)piVar12[0x1a];
      puVar6 = (undefined8 *)(*piVar12 + piVar12[1] * 0xc);
      uStack_58 = CONCAT44(uStack_58._4_4_,puVar6);
      uStack_f8._0_4_ = (int)piVar12;
      auStack_fc = (undefined1  [4])(piStack_c + 0x1d);
      auStack_100 = (undefined1  [4])&uStack_58;
      if (piVar12[2] == piVar12[1]) {
        unnamed_function_174(auStack_100);
      }
      else {
        if (*(char *)((int)piStack_c + 0x7f) < '\0') {
          param2 = (double)CONCAT44((int)((ulonglong)param2 >> 0x20),piStack_c[0x1d]);
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (puVar6,piStack_c[0x1d],piStack_c[0x1e]);
          puVar6 = (undefined8 *)(int *)uStack_58;
        }
        else {
          *(int *)(puVar6 + 1) = piStack_c[0x1f];
          *puVar6 = *(undefined8 *)(piStack_c + 0x1d);
        }
        uStack_58 = CONCAT44(uStack_58._4_4_,(int)puVar6 + 0xc);
      }
      piVar12[1] = ((int)(int *)uStack_58 - *piVar12) / 0xc;
      if (uStack_40 < 0) {
        unnamed_function_14769((byte *)uStack_48);
      }
      if (cStack_31 < '\0') {
        unnamed_function_14769(ppppuStack_3c);
      }
      uVar20 = (uint)((ulonglong)param2 >> 0x20);
      param5 = param5 + 3;
      param2_00 = param2_00 + 1;
    } while (param2_00 != uVar14);
    if ((int)uStack_28 < 0) {
      unnamed_function_14769((undefined8 *)uStack_30);
    }
    unnamed_function_14769(param1_00);
    if (cStack_19 < '\0') {
      unnamed_function_14769(ppppuStack_24);
    }
  }
  if ((piStack_14 != (int *)0x0) &&
     (iVar25 = piStack_14[1], piStack_14[1] = iVar25 + -1, iVar25 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar25 = piStack_14[2];
    if ((iVar25 == 0) || (piStack_14[2] = iVar25 + -1, iVar25 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
    }
  }
  if (uRam001e5090 != 0) {
    (**(code **)((ulonglong)uRam001e5090 * 4))(0,(ulonglong)uVar20 << 0x20,0xffffffff);
  }
  return;
}



/* F3406   WASM index 3406  Address 0x8038fbbe */

undefined4 * unnamed_function_3406(undefined4 *param1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)export::_Znwm(0xb0);
  *puVar1 = *param1;
  iVar2 = param1[1];
  puVar1[1] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  unnamed_function_3403(puVar1 + 2,param1 + 2);
  puVar1[0x22] = param1[0x22];
  iVar2 = param1[0x23];
  puVar1[0x23] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  *(undefined1 (*) [16])(puVar1 + 0x24) = *(undefined1 (*) [16])(param1 + 0x24);
  *(undefined8 *)(puVar1 + 0x28) = *(undefined8 *)(param1 + 0x28);
  iVar2 = param1[0x2a];
  puVar1[0x2a] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  *(undefined1 *)(puVar1 + 0x2b) = *(undefined1 *)(param1 + 0x2b);
  return puVar1;
}



/* F3407   WASM index 3407  Address 0x8038fc74 */

void unnamed_function_3407(int param1)

{
  int *piVar1;
  int iVar2;
  
  if (param1 != 0) {
    piVar1 = *(int **)(param1 + 0xa8);
    if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
      iVar2 = piVar1[2];
      if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = *(int **)(param1 + 0x8c);
    if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
      iVar2 = piVar1[2];
      if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    unnamed_function_3225(param1 + 8);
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



/* F3408   WASM index 3408  Address 0x8038fd8d */

undefined4 * unnamed_function_3408(undefined4 *param1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)export::_Znwm(0x90);
  *puVar1 = *param1;
  iVar2 = param1[1];
  puVar1[1] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  unnamed_function_3403(puVar1 + 2,param1 + 2);
  puVar1[0x22] = param1[0x22];
  return puVar1;
}



/* F3409   WASM index 3409  Address 0x8038fddc */

void unnamed_function_3409(int param1)

{
  int *piVar1;
  int iVar2;
  
  if (param1 != 0) {
    unnamed_function_3225(param1 + 8);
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



/* F3410   WASM index 3410  Address 0x8038fe4a */

void unnamed_function_3410(undefined4 param1,int *param2,int param3)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined8 *puVar6;
  int *piVar7;
  undefined4 *puVar8;
  uint uVar9;
  int iVar10;
  undefined4 *puVar11;
  uint uVar12;
  undefined8 *puVar13;
  undefined4 uVar14;
  int iVar15;
  int iVar16;
  undefined8 uStack_78;
  longlong lStack_70;
  undefined8 uStack_68;
  undefined1 auStack_60 [16];
  undefined4 *apuStack_50 [2];
  undefined4 uStack_48;
  int iStack_44;
  undefined4 auStack_40 [2];
  undefined4 uStack_38;
  int iStack_34;
  int *piStack_30;
  int *piStack_2c;
  undefined8 uStack_28;
  undefined4 uStack_20;
  uint uStack_1c;
  undefined8 uStack_18;
  uint uStack_10;
  undefined8 uStack_c;
  uint uStack_4;
  
  iVar16 = 0;
  puVar8 = *(undefined4 **)*param2;
  iVar3 = unnamed_function_169(puVar8 + 0xdc,*(int *)((int *)*param2)[2] + param3 * 0xc);
  if (uRam001e5090 != 0) {
    (**(code **)((ulonglong)uRam001e5090 * 4))(0x13c46a,0xc,2);
  }
  piVar4 = (int *)export::_Znwm(0xa0);
  *piVar4 = 0x18d80c;
  piVar4[1] = 0;
  piVar4[2] = 0;
  piVar4[4] = *(int *)(iVar3 + 0x18);
  iVar15 = *(int *)(iVar3 + 0x1c);
  piVar4[5] = iVar15;
  if (iVar15 != 0) {
    *(int *)(iVar15 + 4) = *(int *)(iVar15 + 4) + 1;
  }
  if (*(char *)(iVar3 + 0x2b) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (piVar4 + 6,*(undefined4 *)(iVar3 + 0x20),*(undefined4 *)(iVar3 + 0x24));
  }
  else {
    piVar4[8] = *(int *)(iVar3 + 0x28);
    *(undefined8 *)(piVar4 + 6) = *(undefined8 *)(iVar3 + 0x20);
  }
  piVar4[9] = 0;
  piVar4[10] = 0;
  piVar4[0xb] = 0;
  uVar9 = *(uint *)(iVar3 + 0x30);
  if (uVar9 != 0) {
    if (0x2aaaaaa < uVar9) {
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    iVar10 = *(int *)(iVar3 + 0x2c);
    iVar15 = export::_Znwm(uVar9 * 0x60);
    piVar4[0xb] = uVar9;
    piVar4[10] = 0;
    piVar4[9] = iVar15;
    do {
      puVar6 = (undefined8 *)(iVar16 + iVar15);
      puVar13 = (undefined8 *)(iVar16 + iVar10);
      if (*(char *)((int)puVar13 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (puVar6,*(undefined4 *)puVar13,*(undefined4 *)((int)puVar13 + 4));
      }
      else {
        *(undefined4 *)(puVar6 + 1) = *(undefined4 *)(puVar13 + 1);
        *puVar6 = *puVar13;
      }
      memory_copy(0,0,0x50,puVar13 + 2,puVar6 + 2);
      iVar16 = iVar16 + 0x60;
    } while (uVar9 * 0x60 != iVar16);
    piVar4[10] = ((iVar15 - piVar4[9]) + iVar16) / 0x60;
  }
  piVar4[0xc] = *(int *)(iVar3 + 0x38);
  iVar16 = *(int *)(iVar3 + 0x3c);
  piVar4[0xd] = iVar16;
  if (iVar16 != 0) {
    *(int *)(iVar16 + 4) = *(int *)(iVar16 + 4) + 1;
  }
  unnamed_function_3022(piVar4 + 0xe,iVar3 + 0x40);
  piVar4[0x18] = 0;
  piVar4[0x19] = 0;
  piVar4[0x1a] = 0;
  uVar9 = *(uint *)(iVar3 + 0x6c);
  if (uVar9 != 0) {
    if (0x1fffffff < uVar9) {
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    puVar11 = *(undefined4 **)(iVar3 + 0x68);
    puVar5 = (undefined4 *)export::_Znwm(uVar9 * 8);
    piVar4[0x1a] = uVar9;
    piVar4[0x19] = 0;
    piVar4[0x18] = (int)puVar5;
    uVar12 = uVar9 * 8 - 8;
    puVar2 = puVar11;
    if ((uVar12 & 8) == 0) {
      *puVar5 = *puVar11;
      iVar16 = puVar11[1];
      puVar5[1] = iVar16;
      if (iVar16 != 0) {
        *(int *)(iVar16 + 4) = *(int *)(iVar16 + 4) + 1;
      }
      puVar5 = puVar5 + 2;
      puVar2 = puVar11 + 2;
    }
    if (uVar12 != 0) {
      do {
        *puVar5 = *puVar2;
        iVar16 = puVar2[1];
        puVar5[1] = iVar16;
        if (iVar16 != 0) {
          *(int *)(iVar16 + 4) = *(int *)(iVar16 + 4) + 1;
        }
        puVar5[2] = puVar2[2];
        iVar16 = puVar2[3];
        puVar5[3] = iVar16;
        if (iVar16 != 0) {
          *(int *)(iVar16 + 4) = *(int *)(iVar16 + 4) + 1;
        }
        puVar5 = puVar5 + 4;
        puVar2 = puVar2 + 4;
      } while (puVar2 != puVar11 + uVar9 * 2);
    }
    piVar4[0x19] = (int)puVar5 - piVar4[0x18] >> 3;
  }
  piVar4[0x1b] = 0;
  piVar4[0x1c] = 0;
  piVar4[0x1d] = 0;
  uVar9 = *(uint *)(iVar3 + 0x78);
  if (uVar9 != 0) {
    if (0x15555555 < uVar9) {
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    puVar13 = *(undefined8 **)(iVar3 + 0x74);
    iVar15 = uVar9 * 0xc;
    puVar6 = (undefined8 *)export::_Znwm(iVar15);
    piVar4[0x1d] = uVar9;
    piVar4[0x1c] = 0;
    piVar4[0x1b] = (int)puVar6;
    iVar16 = -(int)puVar6;
    do {
      if (*(char *)((int)puVar13 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (puVar6,*(undefined4 *)puVar13,*(undefined4 *)((int)puVar13 + 4));
      }
      else {
        *(undefined4 *)(puVar6 + 1) = *(undefined4 *)(puVar13 + 1);
        *puVar6 = *puVar13;
      }
      iVar16 = iVar16 + -0xc;
      puVar6 = (undefined8 *)((int)puVar6 + 0xc);
      puVar13 = (undefined8 *)((int)puVar13 + 0xc);
      iVar15 = iVar15 + -0xc;
    } while (iVar15 != 0);
    piVar4[0x1c] = -(piVar4[0x1b] + iVar16) / 0xc;
  }
  piVar4[0x1e] = *(int *)(iVar3 + 0x80);
  iVar16 = *(int *)(iVar3 + 0x84);
  piVar4[0x1f] = iVar16;
  if (iVar16 != 0) {
    *(int *)(iVar16 + 4) = *(int *)(iVar16 + 4) + 1;
  }
  if (*(char *)(iVar3 + 0x93) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (piVar4 + 0x20,*(undefined4 *)(iVar3 + 0x88),*(undefined4 *)(iVar3 + 0x8c));
  }
  else {
    piVar4[0x22] = *(int *)(iVar3 + 0x90);
    *(undefined8 *)(piVar4 + 0x20) = *(undefined8 *)(iVar3 + 0x88);
  }
  if (*(char *)(iVar3 + 0x9f) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (piVar4 + 0x23,*(undefined4 *)(iVar3 + 0x94),*(undefined4 *)(iVar3 + 0x98));
  }
  else {
    piVar4[0x25] = *(int *)(iVar3 + 0x9c);
    *(undefined8 *)(piVar4 + 0x23) = *(undefined8 *)(iVar3 + 0x94);
  }
  *(undefined8 *)(piVar4 + 0x26) = *(undefined8 *)(iVar3 + 0xa0);
  if (puVar8[1] != 0) {
    uVar14 = *puVar8;
    piVar7 = (int *)export::_ZNSt3__219__shared_weak_count4lockEv(puVar8[1]);
    if (piVar7 != (int *)0x0) {
      if (((char)piVar4[0x17] == '\x03') && (*(double *)(piVar4 + 0x11) != 0.0)) {
        unnamed_function_2483(&piStack_30,puVar8 + 3,piVar4 + 0x10);
      }
      else {
        uStack_1c = 0;
        uStack_18 = SUB168(ZEXT816(0),4);
        uStack_10 = 0;
        piStack_2c = (int *)export::_Znwm(0x68);
        *piStack_2c = 0x1792e4;
        piStack_2c[1] = 0;
        piStack_2c[2] = 0;
        piStack_30 = piStack_2c + 4;
        memory_fill(0,0x58,0,piStack_30);
        uStack_20 = 0;
        uStack_c = 0;
        uStack_4 = uStack_4 & 0xffffff00;
        uStack_28 = 0;
        uStack_78 = 0;
        uStack_68 = uStack_18;
        lStack_70 = (ulonglong)uStack_1c << 0x20;
        auStack_60._4_8_ = 0;
        auStack_60._0_4_ = uStack_10;
        auStack_60._12_4_ = uStack_4;
        unnamed_function_1796(&piStack_30,&uStack_78);
      }
      iStack_34 = 0x18d820;
      uStack_38 = 0xf29;
      unnamed_function_3355(&uStack_28,&piStack_30,auStack_40);
      piVar7[1] = piVar7[1] + 1;
      piVar4[1] = piVar4[1] + 1;
      iStack_44 = 0x18d85c;
      uStack_48 = 0xf2a;
      apuStack_50[0] = (undefined4 *)export::_Znwm(0x14);
      apuStack_50[0][4] = param3;
      apuStack_50[0][3] = piVar4;
      apuStack_50[0][2] = piVar4 + 4;
      apuStack_50[0][1] = piVar7;
      *apuStack_50[0] = uVar14;
      unnamed_function_3357(param1,&uStack_28,apuStack_50);
      if (*(uint *)(iStack_44 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_44 + 4) * 4))(apuStack_50[0]);
      }
      piVar1 = uStack_28._4_4_;
      if ((uStack_28._4_4_ != (int *)0x0) &&
         (iVar16 = uStack_28._4_4_[1], uStack_28._4_4_[1] = iVar16 + -1, iVar16 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_28._4_4_ + 8) * 4))(uStack_28._4_4_);
        iVar16 = piVar1[2];
        if ((iVar16 == 0) || (piVar1[2] = iVar16 + -1, iVar16 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      if (*(uint *)(iStack_34 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_34 + 4) * 4))(auStack_40[0]);
      }
      piVar1 = piStack_2c;
      if ((piStack_2c != (int *)0x0) &&
         (iVar16 = piStack_2c[1], piStack_2c[1] = iVar16 + -1, iVar16 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
        iVar16 = piVar1[2];
        if ((iVar16 == 0) || (piVar1[2] = iVar16 + -1, iVar16 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      iVar16 = piVar7[1];
      piVar7[1] = iVar16 + -1;
      if (iVar16 == 0) {
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
        iVar16 = piVar7[2];
        if ((iVar16 == 0) || (piVar7[2] = iVar16 + -1, iVar16 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
        }
      }
      iVar16 = piVar4[1];
      piVar4[1] = iVar16 + -1;
      if (iVar16 == 0) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
        iVar16 = piVar4[2];
        if ((iVar16 == 0) || (piVar4[2] = iVar16 + -1, iVar16 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
        }
      }
      if (uRam001e5090 != 0) {
        (**(code **)((ulonglong)uRam001e5090 * 4))(0,0,0xffffffff);
      }
      return;
    }
  }
  unnamed_function_546();
  do {
    halt_trap();
  } while( true );
}



/* F3411   WASM index 3411  Address 0x803905eb */

undefined4 unnamed_function_3411(int *param1,int param2)

{
  int iVar1;
  undefined4 uVar2;
  int param1_00;
  
  param1_00 = *(int *)*param1;
  iVar1 = unnamed_function_169(param1_00 + 0x370,*(int *)((int *)*param1)[2] + param2 * 0xc);
  uVar2 = unnamed_function_3383(param1_00,iVar1 + 0x40);
  return uVar2;
}



/* F3412   WASM index 3412  Address 0x8039061a */

void unnamed_function_3412(int *param1,undefined4 *param2)

{
  undefined4 *puVar1;
  undefined4 param2_00;
  undefined4 param1_00;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 *apuStack_10 [2];
  undefined4 uStack_8;
  int iStack_4;
  
  puVar1 = (undefined4 *)*param1;
  param2_00 = puVar1[4];
  param1_00 = *puVar1;
  iVar2 = puVar1[1];
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  uVar3 = puVar1[2];
  iVar4 = puVar1[3];
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  uVar5 = *param2;
  piVar6 = (int *)param2[1];
  if (piVar6 != (int *)0x0) {
    piVar6[1] = piVar6[1] + 1;
  }
  iStack_4 = 0x18d84c;
  uStack_8 = 0xf2b;
  apuStack_10[0] = (undefined4 *)export::_Znwm(0x18);
  apuStack_10[0][5] = piVar6;
  apuStack_10[0][4] = uVar5;
  apuStack_10[0][3] = iVar4;
  apuStack_10[0][2] = uVar3;
  apuStack_10[0][1] = iVar2;
  *apuStack_10[0] = param1_00;
  if ((piVar6 != (int *)0x0) && (piVar6[1] == -1)) {
    (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
    iVar2 = piVar6[2];
    if ((iVar2 == 0) || (piVar6[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  unnamed_function_3330(param1_00,param2_00,apuStack_10);
  if (*(uint *)(iStack_4 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_4 + 4) * 4))(apuStack_10[0]);
  }
  return;
}



/* F3413   WASM index 3413  Address 0x80390750 */

void unnamed_function_3413(int param1)

{
  unnamed_function_3231(param1 + 0x10);
  return;
}



/* F3414   WASM index 3414  Address 0x8039075c */

/* WARNING: Removing unreachable block (ram,0x80390f78) */
/* WARNING: Removing unreachable block (ram,0x80390f85) */
/* WARNING: Removing unreachable block (ram,0x80390f87) */
/* WARNING: Removing unreachable block (ram,0x80390f91) */
/* WARNING: Removing unreachable block (ram,0x80390fa4) */
/* WARNING: Removing unreachable block (ram,0x80390fa2) */
/* WARNING: Removing unreachable block (ram,0x80390fbb) */
/* WARNING: Removing unreachable block (ram,0x80390fc6) */
/* WARNING: Removing unreachable block (ram,0x80390fce) */
/* WARNING: Removing unreachable block (ram,0x80390fc3) */

void unnamed_function_3414(int *param1)

{
  undefined8 uVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  ulonglong *puVar6;
  undefined8 *puVar7;
  uint uVar8;
  int iVar9;
  undefined8 *puVar10;
  undefined4 param1_00;
  double dVar11;
  double dVar12;
  double dVar13;
  int iVar14;
  undefined4 **ppuVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  undefined4 *puVar19;
  undefined1 auVar20 [16];
  undefined8 uStack_e4;
  uint uStack_dc;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  int iStack_b8;
  int *piStack_b4;
  undefined8 uStack_b0;
  int *piStack_a8;
  undefined1 auStack_50 [16];
  double dStack_40;
  int *piStack_30;
  int *piStack_2c;
  undefined8 uStack_28;
  undefined4 **ppuStack_20;
  undefined2 uStack_1c;
  undefined1 uStack_1a;
  undefined1 uStack_19;
  undefined4 uStack_18;
  undefined4 ***pppuStack_10;
  undefined4 *puStack_c;
  int *piStack_8;
  int iStack_4;
  
  piVar5 = (int *)*param1;
  iVar14 = piVar5[5];
  uStack_28 = *(undefined8 *)(piVar5 + 4);
  if (iVar14 != 0) {
    *(int *)(iVar14 + 4) = *(int *)(iVar14 + 4) + 1;
  }
  iVar14 = unnamed_function_172(*(int *)piVar5[2] + 0x20,(int *)piVar5[2] + 2);
  if (iVar14 != 0) {
    unnamed_function_2848(&uStack_b0,&uStack_28);
    uVar1 = uStack_b0;
    uStack_b0 = 0;
    piVar2 = uStack_28._4_4_;
    uStack_28 = uVar1;
    if (piVar2 != (int *)0x0) {
      iVar14 = piVar2[1];
      piVar2[1] = iVar14 + -1;
      if (iVar14 == 0) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
        iVar14 = piVar2[2];
        if ((iVar14 == 0) || (piVar2[2] = iVar14 + -1, iVar14 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        }
      }
      piVar2 = uStack_b0._4_4_;
      if ((uStack_b0._4_4_ != (int *)0x0) &&
         (iVar14 = uStack_b0._4_4_[1], uStack_b0._4_4_[1] = iVar14 + -1, iVar14 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_b0._4_4_ + 8) * 4))(uStack_b0._4_4_);
        iVar14 = piVar2[2];
        if ((iVar14 == 0) || (piVar2[2] = iVar14 + -1, iVar14 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        }
      }
    }
    iVar14 = *(int *)(*piVar5 + 500);
    puVar7 = (undefined8 *)piVar5[2];
    piStack_8 = (int *)export::_Znwm(0x80);
    *piStack_8 = 0x18ae74;
    piStack_8[1] = 0;
    piStack_8[2] = 0;
    iVar4 = *(int *)((int)puVar7 + 4);
    uStack_c0 = *puVar7;
    if (iVar4 != 0) {
      *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
    }
    ppuStack_20 = (undefined4 **)uStack_28;
    uStack_1c = (undefined2)((ulonglong)uStack_28 >> 0x20);
    uStack_1a = (undefined1)((ulonglong)uStack_28 >> 0x30);
    uStack_19 = (undefined1)((ulonglong)uStack_28 >> 0x38);
    if (uStack_28._4_4_ != (int *)0x0) {
      *(int *)((int)uStack_28._4_4_ + 4) = *(int *)((int)uStack_28._4_4_ + 4) + 1;
    }
    uStack_c8 = uStack_28;
    uStack_b0 = uStack_c0;
    puStack_c = (undefined4 *)unnamed_function_2444(piStack_8 + 4,&uStack_c0,puVar7 + 1,&uStack_c8);
    ppuStack_20 = (undefined4 **)(*(int *)(iVar14 + 0xc) + *(int *)(iVar14 + 0x10) * 8);
    piStack_a8 = (int *)(iVar14 + 0xc);
    uStack_b0 = CONCAT44(&puStack_c,&ppuStack_20);
    if (*(int *)(iVar14 + 0x10) == *(int *)(iVar14 + 0x14)) {
      unnamed_function_379(&uStack_b0);
      ppuVar15 = ppuStack_20;
    }
    else {
      ppuStack_20[1] = piStack_8;
      *ppuStack_20 = puStack_c;
      piStack_8 = (int *)0x0;
      puStack_c = (undefined4 *)0x0;
      ppuVar15 = ppuStack_20 + 2;
    }
    piVar2 = piStack_8;
    *(int *)(iVar14 + 0x10) = (int)ppuVar15 - *(int *)(iVar14 + 0xc) >> 3;
    if ((piStack_8 != (int *)0x0) &&
       (iVar14 = piStack_8[1], piStack_8[1] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_8 + 8) * 4))(piStack_8);
      iVar14 = piVar2[2];
      if ((iVar14 == 0) || (piVar2[2] = iVar14 + -1, iVar14 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
  }
  piStack_2c = (int *)export::_Znwm(0x18);
  piStack_2c[5] = 0;
  *piStack_2c = 0x18cc38;
  *(undefined1 (*) [16])(piStack_2c + 1) = ZEXT816(0);
  piStack_30 = piStack_2c + 3;
  iVar14 = piVar5[2];
  if (*(int *)(iVar14 + 0x54) != 0) {
    iVar4 = *(int *)(iVar14 + 0x54) << 3;
    puVar3 = *(undefined4 **)(iVar14 + 0x50);
    do {
      piVar2 = piStack_30;
      memory_copy(0,0,0x80,*puVar3,&uStack_b0);
      auVar20 = *(undefined1 (*) [16])(*piVar5 + 0x308);
      dVar11 = auStack_50._8_8_;
      auStack_50._0_8_ = auStack_50._0_8_ - auVar20._0_8_;
      auStack_50._8_8_ = dVar11 - auVar20._8_8_;
      dStack_40 = dStack_40 - *(double *)(*piVar5 + 0x318);
      puStack_c = (undefined4 *)(*piStack_30 + piStack_30[1] * 0x80);
      uStack_18 = piStack_30;
      uStack_1c = SUB42(&uStack_b0,0);
      uStack_1a = (undefined1)((uint)&uStack_b0 >> 0x10);
      uStack_19 = (undefined1)((uint)&uStack_b0 >> 0x18);
      ppuStack_20 = &puStack_c;
      if (piStack_30[1] == piStack_30[2]) {
        unnamed_function_565(&ppuStack_20);
        puVar19 = puStack_c;
      }
      else {
        memory_copy(0,0,0x80,&uStack_b0,puStack_c);
        puVar19 = puStack_c + 0x20;
      }
      piVar2[1] = (int)puVar19 - *piVar2 >> 7;
      puVar3 = puVar3 + 2;
      iVar4 = iVar4 + -8;
    } while (iVar4 != 0);
    iVar14 = piVar5[2];
  }
  uStack_b0 = CONCAT44(uStack_b0._4_4_,piStack_30[1]);
  unnamed_function_3123(&iStack_b8,iVar14 + 0x20,&uStack_28,&uStack_b0);
  iVar14 = piVar5[2];
  unnamed_function_3415
            (iStack_b8,0x138863,iVar14 + 0x5c,iVar14 + 0x68,iVar14 + 0x70,iVar14 + 0x7c,
             *(undefined4 *)(iVar14 + 0x88),*(undefined4 *)(iVar14 + 0x8c));
  puVar6 = *(ulonglong **)piVar5[2];
  if (puVar6 != (ulonglong *)0x0) {
    iVar4 = (int)*(char *)((int)puVar6 + 0xb);
    iVar14 = *(int *)((int)puVar6 + 4);
    if (-1 < iVar4) {
      iVar14 = iVar4;
    }
    if (iVar14 != 0) {
      if (-1 < iVar4) {
        piStack_a8 = (int *)puVar6[1];
        uStack_b0 = *puVar6;
      }
      else {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_b0,(int)*puVar6,*(int *)((int)puVar6 + 4));
      }
      goto code_r0x80390c20;
    }
  }
  uStack_b0 = uStack_b0 & 0xffffffffffffff00;
  piStack_a8 = (int *)((uint)piStack_a8 & 0xffffff);
code_r0x80390c20:
  uStack_18 = (int *)CONCAT13(6,(undefined3)uStack_18);
  uStack_1a = 0;
  ppuStack_20 = ppuRam00138c72;
  uStack_1c = uRam00138c76;
  pppuStack_10 = &ppuStack_20;
  iStack_4 = iStack_b8 + 0x218;
  unnamed_function_684(&puStack_c,&iStack_4,pppuStack_10,&pppuStack_10);
  puVar3 = puStack_c;
  puVar6 = (ulonglong *)(puStack_c + 5);
  if (*(char *)((int)puStack_c + 0x1f) < '\0') {
    unnamed_function_14769(puStack_c[5]);
  }
  puVar3[7] = piStack_a8;
  *puVar6 = uStack_b0;
  piStack_a8 = (int *)((uint)piStack_a8 & 0xffffff);
  uStack_b0 = uStack_b0 & 0xffffffffffffff00;
  if (((int)uStack_18 < 0) && (unnamed_function_14769(ppuStack_20), (int)piStack_a8 < 0)) {
    unnamed_function_14769((undefined4)uStack_b0);
  }
  *(undefined1 *)(iStack_b8 + 0x198) = 0;
  *(undefined4 *)(*(int *)(iStack_b8 + 0x3a4) + 0x1c) = 0x88e8;
  iVar14 = *piVar5;
  *(undefined1 (*) [16])(iStack_b8 + 0x30) = *(undefined1 (*) [16])(iVar14 + 0x308);
  *(undefined8 *)(iStack_b8 + 0x40) = *(undefined8 *)(iVar14 + 0x318);
  unnamed_function_6810(iStack_b8);
  puVar7 = (undefined8 *)piVar5[2];
  puVar3 = (undefined4 *)export::_Znwm(0x70);
  *puVar3 = 0x18d838;
  *(undefined8 *)(puVar3 + 1) = 0;
  iVar14 = *(int *)((int)puVar7 + 4);
  uVar1 = *puVar7;
  if (iVar14 != 0) {
    *(int *)(iVar14 + 4) = *(int *)(iVar14 + 4) + 1;
  }
  ppuVar15 = (undefined4 **)(puVar3 + 4);
  uStack_dc = 0;
  uStack_e4 = 0;
  uVar8 = *(uint *)(puVar7 + 3);
  if (uVar8 != 0) {
    if (0x2aaaaaa < uVar8) {
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    iVar9 = *(int *)((int)puVar7 + 0x14);
    iVar4 = export::_Znwm(uVar8 * 0x60);
    iVar14 = 0;
    do {
      puVar7 = (undefined8 *)(iVar14 + iVar4);
      puVar10 = (undefined8 *)(iVar14 + iVar9);
      if (*(char *)((int)puVar10 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (puVar7,*(undefined4 *)puVar10,*(undefined4 *)((int)puVar10 + 4));
      }
      else {
        *(undefined4 *)(puVar7 + 1) = *(undefined4 *)(puVar10 + 1);
        *puVar7 = *puVar10;
      }
      memory_copy(0,0,0x50,puVar10 + 2,puVar7 + 2);
      iVar14 = iVar14 + 0x60;
    } while (uVar8 * 0x60 != iVar14);
    uStack_e4 = CONCAT44(iVar14 / 0x60,iVar4);
    uStack_dc = uVar8;
  }
  if (piStack_b4 != (int *)0x0) {
    piStack_b4[1] = piStack_b4[1] + 1;
  }
  if (piStack_2c != (int *)0x0) {
    piStack_2c[1] = piStack_2c[1] + 1;
  }
  *(undefined8 *)(puVar3 + 6) = uStack_e4;
  *(undefined8 *)ppuVar15 = uVar1;
  *(ulonglong *)(puVar3 + 9) = CONCAT44(piStack_b4,iStack_b8);
  puVar3[0xb] = piStack_30;
  *(undefined1 *)(puVar3 + 0x16) = 0;
  puVar3[0xc] = piStack_2c;
  iVar14 = iRam001e2470;
  iRam001e2470 = iRam001e2470 + 1;
  puVar3[0x1a] = 0xffffffff;
  *(double *)(puVar3 + 0x18) = (double)(iVar14 % 3) / 3.0;
  puVar3[8] = uStack_dc;
  *(undefined1 *)(puVar3 + 0xe) = 0;
  uStack_1c = SUB42(puVar3,0);
  uStack_1a = (undefined1)((uint)puVar3 >> 0x10);
  uStack_19 = (undefined1)((uint)puVar3 >> 0x18);
  ppuStack_20 = ppuVar15;
  unnamed_function_2437(ppuVar15,dRam001e26c0,0);
  unnamed_function_6830(iStack_b8);
  if (*(char *)(iStack_b8 + 0x3b8) == '\x01') {
    iVar14 = *piVar5;
    dVar11 = *(double *)(iVar14 + 0x308);
    dVar16 = *(double *)(iStack_b8 + 0x3c0);
    dVar12 = *(double *)(iVar14 + 0x310);
    dVar17 = *(double *)(iStack_b8 + 0x3c8);
    dVar13 = *(double *)(iVar14 + 0x318);
    dVar18 = *(double *)(iStack_b8 + 0x3d0);
    *(double *)(ppuStack_20 + 0x10) = *(double *)(iStack_b8 + 0x3d8) + 2.0;
    *(double *)(ppuStack_20 + 0xe) = dVar13 + dVar18;
    *(double *)(ppuStack_20 + 0xc) = dVar12 + dVar17;
    *(double *)(ppuStack_20 + 10) = -(dVar11 + dVar16);
    if (*(char *)(ppuStack_20 + 0x12) == '\0') {
      *(undefined1 *)(ppuStack_20 + 0x12) = 1;
    }
  }
  param1_00 = *(undefined4 *)(*piVar5 + 0xa0);
  uStack_b0._4_4_ = piStack_b4;
  if (piStack_b4 != (int *)0x0) {
    piStack_b4[1] = piStack_b4[1] + 1;
  }
  unnamed_function_6805(param1_00,&uStack_b0);
  if ((uStack_b0._4_4_ != (int *)0x0) &&
     (iVar14 = uStack_b0._4_4_[1], uStack_b0._4_4_[1] = iVar14 + -1, iVar14 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_b0._4_4_ + 8) * 4))(uStack_b0._4_4_);
    iVar14 = uStack_b0._4_4_[2];
    if ((iVar14 == 0) || (uStack_b0._4_4_[2] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_b0._4_4_ + 0x10) * 4))(uStack_b0._4_4_);
    }
  }
  piVar5 = *(int **)(*piVar5 + 500);
  puStack_c = (undefined4 *)(*piVar5 + piVar5[1] * 8);
  uStack_b0 = CONCAT44(&ppuStack_20,&puStack_c);
  piStack_a8 = piVar5;
  if (piVar5[1] == piVar5[2]) {
    unnamed_function_509(&uStack_b0);
    puVar3 = puStack_c;
  }
  else {
    *puStack_c = ppuStack_20;
    iVar14 = CONCAT13(uStack_19,CONCAT12(uStack_1a,uStack_1c));
    puStack_c[1] = iVar14;
    if (iVar14 != 0) {
      *(int *)(iVar14 + 4) = *(int *)(iVar14 + 4) + 1;
    }
    puVar3 = puStack_c + 2;
  }
  piVar5[1] = (int)puVar3 - *piVar5 >> 3;
  piVar5 = (int *)CONCAT13(uStack_19,CONCAT12(uStack_1a,uStack_1c));
  if ((piVar5 != (int *)0x0) && (iVar14 = piVar5[1], piVar5[1] = iVar14 + -1, iVar14 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
    iVar14 = piVar5[2];
    if ((iVar14 == 0) || (piVar5[2] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  if ((piStack_b4 != (int *)0x0) &&
     (iVar14 = piStack_b4[1], piStack_b4[1] = iVar14 + -1, iVar14 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_b4 + 8) * 4))(piStack_b4);
    iVar14 = piStack_b4[2];
    if ((iVar14 == 0) || (piStack_b4[2] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_b4 + 0x10) * 4))(piStack_b4);
    }
  }
  piVar5 = piStack_2c;
  if ((piStack_2c != (int *)0x0) &&
     (iVar14 = piStack_2c[1], piStack_2c[1] = iVar14 + -1, iVar14 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
    iVar14 = piVar5[2];
    if ((iVar14 == 0) || (piVar5[2] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  piVar5 = uStack_28._4_4_;
  if ((uStack_28._4_4_ != (int *)0x0) &&
     (iVar14 = uStack_28._4_4_[1], uStack_28._4_4_[1] = iVar14 + -1, iVar14 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_28._4_4_ + 8) * 4))(uStack_28._4_4_);
    iVar14 = piVar5[2];
    if ((iVar14 == 0) || (piVar5[2] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  return;
}



/* F3415   WASM index 3415  Address 0x8039132f */

void unnamed_function_3415
               (int param1,undefined4 param2,undefined4 param3,int *param4,int *param5,int *param6,
               int param7,int param8)

{
  ulonglong uVar1;
  int *piVar2;
  int iVar3;
  undefined8 *puVar4;
  int iVar5;
  int iVar6;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined1 uStack_18;
  char cStack_15;
  undefined8 *puStack_10;
  undefined8 *puStack_c;
  int aiStack_8 [2];
  
  cStack_15 = '\x06';
  uVar1 = uStack_20 >> 0x30;
  uStack_20._0_6_ = CONCAT24(uRam00146181,uRam0014617d);
  uStack_20 = CONCAT26((short)uVar1,(undefined6)uStack_20) & 0xff00ffffffffffff;
  puStack_c = &uStack_20;
  iVar6 = param1 + 0x218;
  uStack_28 = CONCAT44(uStack_28._4_4_,iVar6);
  unnamed_function_684(aiStack_8,&uStack_28,puStack_c,&puStack_c);
  export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_externalEPKc
            (aiStack_8[0] + 0x14,param2);
  if (cStack_15 < '\0') {
    unnamed_function_14769((undefined4)uStack_20);
  }
  unnamed_function_3076(&uStack_28,param3);
  cStack_15 = '\a';
  uStack_20 = (ulonglong)CONCAT43(CONCAT31(uRam00135ab3,uRam00135aaf._3_1_),(int3)uRam00135aaf);
  puStack_10 = &uStack_20;
  puStack_c = (undefined8 *)(param1 + 0x22c);
  unnamed_function_569(aiStack_8,&puStack_c,puStack_10,&puStack_10);
  piVar2 = *(int **)(aiStack_8[0] + 0x18);
  *(undefined8 *)(aiStack_8[0] + 0x14) = uStack_28;
  uStack_28 = 0;
  if ((piVar2 != (int *)0x0) && (iVar5 = piVar2[1], piVar2[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar5 = piVar2[2];
    if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  if (cStack_15 < '\0') {
    unnamed_function_14769((undefined4)uStack_20);
  }
  piVar2 = uStack_28._4_4_;
  if ((uStack_28._4_4_ != (int *)0x0) &&
     (iVar5 = uStack_28._4_4_[1], uStack_28._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_28._4_4_ + 8) * 4))(uStack_28._4_4_);
    iVar5 = piVar2[2];
    if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  if (*param4 != 0) {
    cStack_15 = '\x05';
    uVar1 = uStack_20 >> 0x28;
    uStack_20._0_5_ = CONCAT14(uRam00136153,uRam0013614f);
    uStack_20 = CONCAT35((int3)uVar1,(undefined5)uStack_20) & 0xffff00ffffffffff;
    puStack_c = &uStack_20;
    uStack_28 = CONCAT44(uStack_28._4_4_,(undefined8 *)(param1 + 0x22c));
    unnamed_function_569(aiStack_8,&uStack_28,puStack_c,&puStack_c);
    iVar5 = *param4;
    iVar3 = param4[1];
    if (iVar3 != 0) {
      *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
    }
    *(int *)(aiStack_8[0] + 0x14) = iVar5;
    piVar2 = *(int **)(aiStack_8[0] + 0x18);
    *(int *)(aiStack_8[0] + 0x18) = iVar3;
    if ((piVar2 != (int *)0x0) && (iVar5 = piVar2[1], piVar2[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar5 = piVar2[2];
      if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    if (cStack_15 < '\0') {
      unnamed_function_14769((undefined4)uStack_20);
    }
  }
  cStack_15 = '\x06';
  uVar1 = uStack_20 >> 0x30;
  uStack_20._0_6_ = CONCAT24(uRam0013d673,uRam0013d66f);
  uStack_20 = CONCAT26((short)uVar1,(undefined6)uStack_20) & 0xff00ffffffffffff;
  puStack_c = &uStack_20;
  uStack_28 = CONCAT44(uStack_28._4_4_,iVar6);
  unnamed_function_684(aiStack_8,&uStack_28,puStack_c,&puStack_c);
  puVar4 = (undefined8 *)(aiStack_8[0] + 0x14);
  if ((int *)puVar4 != param5) {
    iVar5 = (int)*(char *)((int)param5 + 0xb);
    if (*(char *)(aiStack_8[0] + 0x1f) < '\0') {
      piVar2 = (int *)*param5;
      if (-1 < iVar5) {
        piVar2 = param5;
      }
      iVar3 = param5[1];
      if (-1 < iVar5) {
        iVar3 = iVar5;
      }
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                (puVar4,piVar2,iVar3);
    }
    else if (iVar5 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                (puVar4,*param5,param5[1]);
    }
    else {
      *(int *)(aiStack_8[0] + 0x1c) = param5[2];
      *puVar4 = *(undefined8 *)param5;
    }
  }
  if (cStack_15 < '\0') {
    unnamed_function_14769((undefined4)uStack_20);
  }
  uStack_18 = 0;
  uStack_20 = 0x656c646e75426666;
  cStack_15 = '\b';
  puStack_c = &uStack_20;
  uStack_28 = CONCAT44(uStack_28._4_4_,iVar6);
  unnamed_function_684(aiStack_8,&uStack_28,puStack_c,&puStack_c);
  puVar4 = (undefined8 *)(aiStack_8[0] + 0x14);
  if ((int *)puVar4 != param6) {
    iVar6 = (int)*(char *)((int)param6 + 0xb);
    if (*(char *)(aiStack_8[0] + 0x1f) < '\0') {
      piVar2 = (int *)*param6;
      if (-1 < iVar6) {
        piVar2 = param6;
      }
      iVar5 = param6[1];
      if (-1 < iVar6) {
        iVar5 = iVar6;
      }
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                (puVar4,piVar2,iVar5);
    }
    else if (iVar6 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                (puVar4,*param6,param6[1]);
    }
    else {
      *(int *)(aiStack_8[0] + 0x1c) = param6[2];
      *puVar4 = *(undefined8 *)param6;
    }
  }
  if (cStack_15 < '\0') {
    unnamed_function_14769((undefined4)uStack_20);
  }
  cStack_15 = '\x05';
  uVar1 = uStack_20 >> 0x28;
  uStack_20._0_5_ = CONCAT14(uRam00147fd7,uRam00147fd3);
  uStack_20 = CONCAT35((int3)uVar1,(undefined5)uStack_20) & 0xffff00ffffffffff;
  puStack_c = &uStack_20;
  uStack_28 = CONCAT44(uStack_28._4_4_,param1 + 0x204);
  unnamed_function_605(aiStack_8,&uStack_28,puStack_c,&puStack_c);
  *(double *)(aiStack_8[0] + 0x18) = (double)param7;
  if (cStack_15 < '\0') {
    unnamed_function_14769((undefined4)uStack_20);
  }
  cStack_15 = '\x06';
  uVar1 = uStack_20 >> 0x30;
  uStack_20._0_6_ = CONCAT24(uRam001361f7,uRam001361f3);
  uStack_20 = CONCAT26((short)uVar1,(undefined6)uStack_20) & 0xff00ffffffffffff;
  puStack_c = &uStack_20;
  uStack_28 = CONCAT44(uStack_28._4_4_,param1 + 0x204);
  unnamed_function_605(aiStack_8,&uStack_28,puStack_c,&puStack_c);
  *(double *)(aiStack_8[0] + 0x18) = (double)param8;
  if (cStack_15 < '\0') {
    unnamed_function_14769((undefined4)uStack_20);
  }
  return;
}



/* F3416   WASM index 3416  Address 0x80391893 */

void unnamed_function_3416(int param1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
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



/* F3417   WASM index 3417  Address 0x80391a11 */

void unnamed_function_3417(undefined4 param1,undefined4 *param2,int param3)

{
  int param2_00;
  int param4;
  
  param2_00 = *(int *)*param2;
  param4 = *(int *)(param2_00 + 700) + param3 * 0xc0;
  unnamed_function_3419
            (param1,param2_00,param2_00 + 900,param4,*(undefined4 *)(param4 + 0xb0),0,param3);
  return;
}



/* F3418   WASM index 3418  Address 0x80391a42 */

undefined4 unnamed_function_3418(undefined4 *param1,int param2)

{
  undefined4 uVar1;
  
  uVar1 = unnamed_function_3338(*(int *)*param1,*(int *)(*(int *)*param1 + 700) + param2 * 0xc0);
  return uVar1;
}



/* F3419   WASM index 3419  Address 0x80391a60 */

void unnamed_function_3419
               (undefined4 *param1,undefined4 *param2,undefined4 param3,int param4,undefined4 param5
               ,int param6,undefined4 param7)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined8 *puVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  undefined8 uStack_160;
  longlong lStack_158;
  undefined8 uStack_150;
  undefined1 auStack_148 [16];
  undefined4 *puStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  int iStack_12c;
  undefined4 uStack_128;
  int *piStack_124;
  undefined4 uStack_120;
  undefined1 auStack_118 [192];
  undefined4 uStack_58;
  undefined1 uStack_54;
  undefined4 *puStack_50;
  int *piStack_4c;
  undefined4 uStack_48;
  undefined4 *puStack_40;
  undefined4 uStack_3c;
  uint uStack_38;
  int iStack_34;
  int *piStack_30;
  int *piStack_2c;
  undefined8 uStack_28;
  int iStack_20;
  uint uStack_1c;
  undefined8 uStack_18;
  uint uStack_10;
  undefined8 uStack_c;
  uint uStack_4;
  
  if (param2[1] != 0) {
    uVar7 = *param2;
    piVar3 = (int *)export::_ZNSt3__219__shared_weak_count4lockEv(param2[1]);
    if (piVar3 != (int *)0x0) {
      puVar4 = (undefined4 *)export::_Znwm(0x34);
      *puVar4 = 0x17439c;
      *(undefined1 (*) [16])(puVar4 + 1) = ZEXT816(0);
      *(undefined1 (*) [16])(puVar4 + 5) = ZEXT816(0);
      *(undefined1 (*) [16])(puVar4 + 9) = ZEXT816(0);
      param1[1] = puVar4;
      puVar8 = puVar4 + 3;
      *param1 = puVar8;
      if (*(char *)(param4 + 0x24) == '\x03') {
        unnamed_function_2953(&piStack_30,param2 + 3,param4 + 8);
      }
      else {
        uStack_1c = 0;
        uStack_18 = SUB168(ZEXT816(0),4);
        uStack_10 = 0;
        piStack_2c = (int *)export::_Znwm(0x68);
        *piStack_2c = 0x1792e4;
        piStack_2c[1] = 0;
        piStack_2c[2] = 0;
        piStack_30 = piStack_2c + 4;
        memory_fill(0,0x58,0,piStack_30);
        iStack_20 = 0;
        uStack_c = 0;
        uStack_4 = uStack_4 & 0xffffff00;
        uStack_28 = 0;
        uStack_160 = 0;
        uStack_150 = uStack_18;
        lStack_158 = (ulonglong)uStack_1c << 0x20;
        auStack_148._4_8_ = 0;
        auStack_148._0_4_ = uStack_10;
        auStack_148._12_4_ = uStack_4;
        unnamed_function_1796(&piStack_30,&uStack_160);
      }
      piVar3[1] = piVar3[1] + 1;
      uStack_128 = uVar7;
      piStack_124 = piVar3;
      uStack_120 = param3;
      uVar7 = unnamed_function_3294(auStack_118,param4);
      puVar4[1] = puVar4[1] + 1;
      uStack_54 = (undefined1)param6;
      iStack_34 = 0x18d8ac;
      uStack_38 = 0xf2e;
      uStack_58 = param5;
      puStack_50 = puVar8;
      piStack_4c = puVar4;
      uStack_48 = param7;
      puVar5 = (undefined4 *)export::_Znwm(0xe8);
      *puVar5 = uStack_128;
      *(ulonglong *)(puVar5 + 1) = CONCAT44(uStack_120,piStack_124);
      uStack_128 = 0;
      piStack_124 = (int *)0x0;
      unnamed_function_3294(puVar5 + 4,uVar7);
      piVar1 = piStack_30;
      puVar5[0x34] = uStack_58;
      *(undefined1 *)(puVar5 + 0x35) = uStack_54;
      puVar5[0x36] = puStack_50;
      *(ulonglong *)(puVar5 + 0x37) = CONCAT44(uStack_48,piStack_4c);
      puStack_50 = (undefined4 *)0x0;
      piStack_4c = (int *)0x0;
      puStack_40 = puVar5;
      if ((char)*piStack_30 == '\x01') {
        if (*(char *)((int)piStack_30 + 1) == '\0') {
          (**(code **)((ulonglong)uStack_38 * 4))(&puStack_40,piStack_30 + 2);
        }
      }
      else {
        if (piStack_30[0x10] == piStack_30[0x11]) {
          puVar6 = (undefined8 *)unnamed_function_180(piStack_30 + 0xf,&puStack_40);
        }
        else {
          puVar6 = (undefined8 *)(piStack_30[0xf] + piStack_30[0x10] * 0x10);
          *puVar6 = CONCAT44(uStack_3c,puVar5);
          *(uint *)(puVar6 + 1) = uStack_38;
          *(int *)((int)puVar6 + 0xc) = iStack_34;
          if (*(int *)(iStack_34 + 4) != 0) {
            uStack_38 = 0;
            iStack_34 = 0x1743cc;
          }
          puVar6 = puVar6 + 2;
        }
        piVar1[0x10] = (int)puVar6 - piVar1[0xf] >> 4;
      }
      puVar4[1] = puVar4[1] + 1;
      iVar2 = 0x18d8bc;
      iStack_12c = 0x18d8bc;
      uStack_130 = 0xf2f;
      puVar5 = (undefined4 *)export::_Znwm(0x10);
      piVar1 = piStack_30;
      *(ulonglong *)(puVar5 + 2) = CONCAT44(param5,param6);
      puVar5[1] = puVar4;
      *puVar5 = puVar8;
      puStack_138 = puVar5;
      if ((char)*piStack_30 == '\x01') {
        if (*(char *)((int)piStack_30 + 1) == '\x01') {
          if (param6 == 0) {
            if (*(char *)((int)piStack_30 + 0x3b) < '\0') {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                        (&uStack_28,piStack_30[0xc],piStack_30[0xd]);
            }
            else {
              iStack_20 = piStack_30[0xe];
              uStack_28 = *(undefined8 *)(piStack_30 + 0xc);
            }
            unnamed_function_193(puVar5,&uStack_28);
            if (iStack_20 < 0) {
              unnamed_function_14769((undefined4)uStack_28);
            }
          }
          else {
            unnamed_function_192(puVar5);
          }
        }
      }
      else {
        if (piStack_30[0x13] == piStack_30[0x14]) {
          puVar6 = (undefined8 *)unnamed_function_180(piStack_30 + 0x12,&puStack_138);
        }
        else {
          puVar6 = (undefined8 *)(piStack_30[0x12] + piStack_30[0x13] * 0x10);
          *(undefined4 *)((int)puVar6 + 0xc) = 0x18d8bc;
          *puVar6 = CONCAT44(uStack_134,puVar5);
          *(undefined4 *)(puVar6 + 1) = 0xf2f;
          iStack_12c = 0x1743cc;
          uStack_130 = 0;
          puVar6 = puVar6 + 2;
        }
        piVar1[0x13] = (int)puVar6 - piVar1[0x12] >> 4;
        iVar2 = iStack_12c;
      }
      if (*(uint *)(iVar2 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iVar2 + 4) * 4))(puStack_138);
      }
      if (*(uint *)(iStack_34 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_34 + 4) * 4))(puStack_40);
      }
      piVar1 = piStack_4c;
      if ((piStack_4c != (int *)0x0) &&
         (iVar2 = piStack_4c[1], piStack_4c[1] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
        iVar2 = piVar1[2];
        if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      unnamed_function_3224(uVar7);
      piVar1 = piStack_124;
      if ((piStack_124 != (int *)0x0) &&
         (iVar2 = piStack_124[1], piStack_124[1] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_124 + 8) * 4))(piStack_124);
        iVar2 = piVar1[2];
        if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      piVar1 = piStack_2c;
      if ((piStack_2c != (int *)0x0) &&
         (iVar2 = piStack_2c[1], piStack_2c[1] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
        iVar2 = piVar1[2];
        if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      iVar2 = piVar3[1];
      piVar3[1] = iVar2 + -1;
      if (iVar2 == 0) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
        iVar2 = piVar3[2];
        if ((iVar2 == 0) || (piVar3[2] = iVar2 + -1, iVar2 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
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



/* F3420   WASM index 3420  Address 0x8039203c */

/* WARNING: Removing unreachable block (ram,0x803922e9) */
/* WARNING: Removing unreachable block (ram,0x803922fc) */
/* WARNING: Removing unreachable block (ram,0x80392314) */
/* WARNING: Removing unreachable block (ram,0x80392320) */
/* WARNING: Removing unreachable block (ram,0x80392312) */
/* WARNING: Removing unreachable block (ram,0x80392323) */
/* WARNING: Removing unreachable block (ram,0x803922fa) */

void unnamed_function_3420(int *param1,undefined4 *param2)

{
  int *piVar1;
  undefined4 param2_00;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 param2_01;
  undefined4 param1_00;
  int iVar4;
  undefined4 uVar5;
  undefined1 auStack_100 [192];
  undefined4 uStack_40;
  undefined1 uStack_3c;
  undefined4 uStack_38;
  int *piStack_34;
  undefined1 auStack_30 [16];
  undefined8 uStack_20;
  int *piStack_18;
  undefined1 uStack_14;
  undefined4 *apuStack_10 [2];
  undefined4 uStack_8;
  int iStack_4;
  
  puVar3 = (undefined4 *)*param1;
  param1_00 = *puVar3;
  iVar4 = puVar3[1];
  param2_01 = puVar3[0x38];
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  uVar5 = puVar3[2];
  param2_00 = unnamed_function_3294(auStack_100,puVar3 + 4);
  uStack_40 = puVar3[0x34];
  uStack_3c = *(undefined1 *)(puVar3 + 0x35);
  uStack_38 = *param2;
  piStack_34 = (int *)param2[1];
  if (piStack_34 != (int *)0x0) {
    piStack_34[1] = piStack_34[1] + 1;
  }
  auStack_30 = *(undefined1 (*) [16])(param2 + 2);
  uStack_20 = *(undefined8 *)(param2 + 6);
  piStack_18 = (int *)param2[8];
  if (piStack_18 != (int *)0x0) {
    piStack_18[1] = piStack_18[1] + 1;
  }
  iStack_4 = 0x18d89c;
  uStack_8 = 0xf30;
  uStack_14 = *(undefined1 *)(param2 + 9);
  puVar2 = (undefined4 *)export::_Znwm(0x100);
  *puVar2 = param1_00;
  *(ulonglong *)(puVar2 + 1) = CONCAT44(uVar5,iVar4);
  unnamed_function_3294(puVar2 + 4,param2_00);
  *(undefined1 *)(puVar2 + 0x35) = uStack_3c;
  puVar2[0x34] = uStack_40;
  puVar2[0x36] = uStack_38;
  puVar2[0x37] = piStack_34;
  if (piStack_34 != (int *)0x0) {
    piStack_34[1] = piStack_34[1] + 1;
  }
  puVar2[0x3d] = uStack_20._4_4_;
  puVar2[0x3e] = piStack_18;
  puVar2[0x3c] = (undefined4)uStack_20;
  *(undefined1 (*) [16])(puVar2 + 0x38) = auStack_30;
  if (piStack_18 != (int *)0x0) {
    piStack_18[1] = piStack_18[1] + 1;
  }
  *(undefined1 *)(puVar2 + 0x3f) = uStack_14;
  apuStack_10[0] = puVar2;
  unnamed_function_3330(param1_00,param2_01,apuStack_10);
  if (*(uint *)(iStack_4 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_4 + 4) * 4))(apuStack_10[0]);
  }
  piVar1 = piStack_18;
  if ((piStack_18 != (int *)0x0) && (iVar4 = piStack_18[1], piStack_18[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_18 + 8) * 4))(piStack_18);
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piStack_34;
  if ((piStack_34 != (int *)0x0) && (iVar4 = piStack_34[1], piStack_34[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  unnamed_function_3224(param2_00);
  unnamed_function_192(puVar3 + 0x36);
  return;
}



/* F3421   WASM index 3421  Address 0x80392346 */

void unnamed_function_3421(int *param1,undefined8 *param2)

{
  int param1_00;
  undefined8 uStack_10;
  int iStack_8;
  
  param1_00 = *param1;
  if (*(char *)(param1_00 + 8) == '\x01') {
    unnamed_function_192(param1_00);
  }
  else {
    if (*(char *)((int)param2 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_10,*(undefined4 *)param2,*(undefined4 *)((int)param2 + 4));
    }
    else {
      iStack_8 = *(int *)(param2 + 1);
      uStack_10 = *param2;
    }
    unnamed_function_193(param1_00,&uStack_10);
    if (iStack_8 < 0) {
      unnamed_function_14769((undefined4)uStack_10);
    }
  }
  return;
}



/* F3422   WASM index 3422  Address 0x803923c8 */

void unnamed_function_3422(int *param1)

{
  char cVar1;
  bool bVar2;
  undefined4 *param2;
  undefined4 *puVar3;
  int **ppiVar4;
  undefined1 auVar5 [16];
  int *param1_00;
  undefined8 uVar6;
  undefined8 uVar7;
  int iVar8;
  undefined4 *param5;
  undefined4 *param1_01;
  undefined8 *puVar9;
  int **ppiVar10;
  int *piVar11;
  int iVar12;
  uint param1_02;
  int iVar13;
  int *piVar14;
  int *piVar15;
  undefined4 uVar16;
  uint uVar17;
  int iVar18;
  undefined4 *****pppppuVar19;
  undefined1 auVar20 [4];
  int **ppiVar21;
  int *piVar22;
  int **param1_03;
  int *piVar23;
  int *param2_00;
  undefined1 uVar24;
  char cVar25;
  undefined1 uVar26;
  char cVar27;
  char cVar28;
  undefined2 uVar29;
  short sVar30;
  undefined1 auVar31 [4];
  int *piVar32;
  uint uVar33;
  uint uVar34;
  int **ppiStack_c8;
  undefined8 *puStack_c4;
  int *piStack_c0;
  undefined8 *puStack_b8;
  int *apiStack_b4 [3];
  undefined1 auStack_a8 [4];
  undefined1 auStack_a4 [4];
  undefined8 uStack_a0;
  undefined1 auStack_98 [16];
  undefined8 uStack_88;
  undefined4 ****ppppuStack_7c;
  uint uStack_78;
  char cStack_71;
  undefined8 uStack_70;
  undefined4 uStack_68;
  undefined8 uStack_60;
  undefined4 uStack_58;
  undefined8 uStack_50;
  undefined4 uStack_48;
  undefined8 uStack_40;
  undefined4 uStack_38;
  undefined8 uStack_30;
  undefined4 uStack_28;
  undefined4 ****ppppuStack_24;
  uint uStack_20;
  char cStack_19;
  undefined4 auStack_18 [2];
  char cStack_d;
  int iStack_c;
  int *piStack_8;
  int iStack_4;
  
  param2_00 = (int *)0x0;
  iVar13 = *param1;
  piVar14 = *(int **)(iVar13 + 8);
  iStack_4 = *(int *)(iVar13 + 0xd0);
  cVar1 = *(char *)(iVar13 + 0xd4);
  if (uRam001e5090 != 0) {
    (**(code **)((ulonglong)uRam001e5090 * 4))(0x130b86,8,2);
  }
  param2 = (undefined4 *)(iVar13 + 0xd8);
  unnamed_function_2957(&iStack_c,param2);
  if (((iStack_c != 0) && (*(int *)(iStack_c + 0x14) != 0)) &&
     (*(char *)(iStack_c + 0x72) == '\x01')) {
    unnamed_function_2487(auStack_18,param2);
    piVar15 = *(int **)(iStack_c + 0x5c);
    if (piVar15 == (int *)0x0) {
      uVar16 = *(undefined4 *)(iStack_c + 0x50);
      param1_01 = (undefined4 *)export::_Znwm(0xc);
      param1_01[2] = 0;
      param1_01[1] = uVar16;
      *param1_01 = 0;
      piVar15 = (int *)0x1;
    }
    else {
      if ((int *)0x15555555 < piVar15) {
        unnamed_function_201();
        do {
          halt_trap();
        } while( true );
      }
      uVar16 = *(undefined4 *)(iStack_c + 0x58);
      iVar8 = (int)piVar15 * 0xc;
      param1_01 = (undefined4 *)export::_Znwm(iVar8);
      if (iVar8 != 0) {
        memory_copy(0,0,iVar8,uVar16,param1_01);
      }
    }
    param5 = param1_01;
    do {
      iVar8 = 0;
      if (*(int *)(iVar13 + 0x3c) != 0) {
        uVar17 = *(int *)(iVar13 + 0x3c) - 1;
        uVar24 = (undefined1)uVar17;
        uVar26 = (undefined1)(uVar17 >> 8);
        uVar29 = (undefined2)(uVar17 >> 0x10);
        uVar33 = param5[2];
        if (uVar33 <= uVar17) {
          uVar24 = (undefined1)uVar33;
          uVar26 = (undefined1)(uVar33 >> 8);
          uVar29 = (undefined2)(uVar33 >> 0x10);
        }
        iVar8 = *(int *)(iVar13 + 0x38) + CONCAT22(uVar29,CONCAT11(uVar26,uVar24)) * 0x28;
      }
      unnamed_function_3331(&ppppuStack_24,iVar8);
      if ((cVar1 == '\0') || (iVar18 = *(int *)(iVar13 + 0x4c), iVar18 == 0)) {
        uStack_30 = uStack_30 & 0xffffffffffffff00;
        uStack_28 = uStack_28 & 0xffffff;
      }
      else {
        iVar12 = CONCAT22(*(char *)(iVar18 + 0x13) >> 7,(short)*(char *)(iVar18 + 0x13));
        uVar17 = iVar12 + 1;
        if (0x7fffffee < uVar17) goto code_r0x8039375b;
        if (uVar17 < 0xb) {
          uStack_38 = CONCAT13((char)uVar17,(undefined3)uStack_38);
          puVar9 = &uStack_40;
        }
        else {
          puVar9 = (undefined8 *)export::_Znwm((uVar17 & 0x7ffffff0) + 0x10);
          uStack_38 = (uVar17 & 0x7ffffff0) + 0x80000010;
          uStack_40 = CONCAT44(uVar17,puVar9);
        }
        *(undefined1 *)puVar9 = 0x7c;
        if (iVar12 != 0) {
          memory_copy(0,0,iVar12,iVar18 + 8,(undefined1 *)((int)puVar9 + 1));
        }
        ((undefined1 *)((int)puVar9 + 1))[iVar12] = 0;
        iVar18 = (uStack_38 & 0x7fffffff) - 1;
        sVar30 = (short)((ulonglong)uStack_40 >> 0x30);
        cVar27 = (char)((ulonglong)uStack_40 >> 0x28);
        cVar25 = (char)((ulonglong)uStack_40 >> 0x20);
        if (-1 < (int)uStack_38) {
          iVar18 = 10;
          cVar27 = uStack_38._3_1_ >> 7;
          sVar30 = (short)(uStack_38._3_1_ >> 7);
          cVar25 = uStack_38._3_1_;
        }
        if (iVar18 == CONCAT22(sVar30,CONCAT11(cVar27,cVar25))) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                    (&uStack_40,iVar18,1,iVar18,iVar18,0,1,0x12d51f);
        }
        else {
          puVar9 = (undefined8 *)uStack_40;
          if (-1 < (int)uStack_38) {
            puVar9 = &uStack_40;
          }
          *(undefined1 *)((int)puVar9 + CONCAT22(sVar30,CONCAT11(cVar27,cVar25))) = 0x7c;
          iVar18 = CONCAT22(sVar30,CONCAT11(cVar27,cVar25)) + 1;
          if ((int)uStack_38 < 0) {
            uStack_40 = CONCAT44(iVar18,(undefined8 *)uStack_40);
          }
          else {
            uStack_38 = CONCAT13((char)iVar18,(undefined3)uStack_38) & 0x7fffffff;
          }
          *(undefined1 *)(iVar18 + (int)puVar9) = 0;
        }
        uVar17 = uStack_38;
        uVar7 = uStack_40;
        uVar16 = uStack_a0._4_4_;
        uStack_a0._0_4_ = (int *)uStack_38;
        uVar6 = uStack_a0;
        _auStack_a8 = uStack_40;
        auVar5 = _auStack_a8;
        uStack_40 = 0;
        iVar12 = *(int *)(iVar13 + 0x4c);
        uStack_38 = 0;
        cVar25 = *(char *)(iVar12 + 0x1f);
        iVar18 = *(int *)(iVar12 + 0x14);
        if (-1 < cVar25) {
          iVar18 = iVar12 + 0x14;
        }
        uVar33 = *(uint *)(iVar12 + 0x18);
        if (-1 < cVar25) {
          uVar33 = CONCAT22(cVar25 >> 7,(short)cVar25);
        }
        iVar12 = (uVar17 & 0x7fffffff) - 1;
        uVar24 = (undefined1)iVar12;
        uVar26 = (undefined1)((uint)iVar12 >> 8);
        uVar29 = (undefined2)((uint)iVar12 >> 0x10);
        uStack_a0._3_1_ = (char)(uVar17 >> 0x18);
        bVar2 = -1 < uStack_a0._3_1_;
        if (bVar2) {
          uVar24 = 10;
          uVar26 = 0;
          uVar29 = 0;
        }
        auStack_a4 = SUB84((ulonglong)uVar7 >> 0x20,0);
        auVar31 = auStack_a4;
        if (bVar2) {
          auVar31 = (undefined1  [4])(int)uStack_a0._3_1_;
        }
        if ((uint)(CONCAT22(uVar29,CONCAT11(uVar26,uVar24)) - (int)auVar31) < uVar33) {
          _auStack_a8 = auVar5;
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                    (auStack_a8,CONCAT22(uVar29,CONCAT11(uVar26,uVar24)),
                     (uVar33 + (int)auVar31) - CONCAT22(uVar29,CONCAT11(uVar26,uVar24)),auVar31,
                     auVar31,0,uVar33,iVar18);
        }
        else {
          _auStack_a8 = auVar5;
          if (uVar33 != 0) {
            auStack_a8 = SUB84(uVar7,0);
            auVar20 = auStack_a8;
            if (bVar2) {
              auVar20 = (undefined1  [4])auStack_a8;
            }
            if (uVar33 != 0) {
              memory_copy(0,0,uVar33,iVar18,(undefined1 *)((int)auVar20 + (int)auVar31));
            }
            iVar18 = uVar33 + (int)auVar31;
            if ((int)uVar17 < 0) {
              auStack_a4 = (undefined1  [4])iVar18;
              _auStack_a8 = CONCAT88(uVar6,_auStack_a8);
            }
            else {
              _auStack_a8 = auVar5._0_11_;
              uStack_a0._3_1_ = (byte)iVar18 & 0x7f;
              _auStack_a8 = CONCAT412(uVar16,_auStack_a8);
            }
            *(undefined1 *)((int)auVar20 + iVar18) = 0;
          }
        }
        uStack_28 = (uint)(int *)uStack_a0;
        uStack_30 = _auStack_a8;
        _auStack_a8 = ZEXT812(0);
        if ((int)uStack_38 < 0) {
          unnamed_function_14769((undefined8 *)uStack_40);
        }
      }
      iVar18 = CONCAT22(cStack_d >> 7,(short)cStack_d);
      uVar17 = iVar18 + 1;
      if (0x7fffffee < uVar17) {
code_r0x8039375b:
        unnamed_function_209();
        do {
          halt_trap();
        } while( true );
      }
      if (uVar17 < 0xb) {
        uStack_68 = CONCAT13((char)uVar17,(undefined3)uStack_68);
        puVar9 = &uStack_70;
      }
      else {
        puVar9 = (undefined8 *)export::_Znwm((uVar17 & 0x7ffffff0) + 0x10);
        uStack_68 = (uVar17 & 0x7ffffff0) + 0x80000010;
        uStack_70 = CONCAT44(uVar17,puVar9);
      }
      if (iVar18 != 0) {
        memory_copy(0,0,iVar18,auStack_18,puVar9);
      }
      *(undefined2 *)((int)puVar9 + iVar18) = 0x23;
      export::_ZNSt3__29to_stringEm(&ppppuStack_7c,param2_00);
      pppppuVar19 = (undefined4 *****)ppppuStack_7c;
      if (-1 < cStack_71) {
        pppppuVar19 = &ppppuStack_7c;
      }
      uVar17 = uStack_78;
      if (-1 < cStack_71) {
        uVar17 = CONCAT22(cStack_71 >> 7,(short)cStack_71);
      }
      iVar18 = (uStack_68 & 0x7fffffff) - 1;
      uVar24 = (undefined1)iVar18;
      uVar26 = (undefined1)((uint)iVar18 >> 8);
      uVar29 = (undefined2)((uint)iVar18 >> 0x10);
      bVar2 = -1 < uStack_68._3_1_;
      if (bVar2) {
        uVar24 = 10;
        uVar26 = 0;
        uVar29 = 0;
      }
      iVar18 = uStack_70._4_4_;
      if (bVar2) {
        iVar18 = (int)uStack_68._3_1_;
      }
      if ((uint)(CONCAT22(uVar29,CONCAT11(uVar26,uVar24)) - iVar18) < uVar17) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                  (&uStack_70,CONCAT22(uVar29,CONCAT11(uVar26,uVar24)),
                   (uVar17 + iVar18) - CONCAT22(uVar29,CONCAT11(uVar26,uVar24)),iVar18,iVar18,0,
                   uVar17,pppppuVar19);
      }
      else if (uVar17 != 0) {
        puVar9 = (undefined8 *)uStack_70;
        if (bVar2) {
          puVar9 = &uStack_70;
        }
        if (uVar17 != 0) {
          memory_copy(0,0,uVar17,pppppuVar19,iVar18 + (int)puVar9);
        }
        iVar18 = uVar17 + iVar18;
        if ((int)uStack_68 < 0) {
          uStack_70 = CONCAT44(iVar18,(undefined8 *)uStack_70);
        }
        else {
          uStack_68 = CONCAT13((char)iVar18,(undefined3)uStack_68) & 0x7fffffff;
        }
        *(undefined1 *)(iVar18 + (int)puVar9) = 0;
      }
      uVar17 = uStack_68;
      uVar6 = uStack_70;
      uStack_58 = uStack_68;
      uStack_60 = uStack_70;
      uStack_70 = 0;
      uStack_68 = 0;
      iVar18 = (uVar17 & 0x7fffffff) - 1;
      uStack_58._3_1_ = (char)(uVar17 >> 0x18);
      sVar30 = (short)((ulonglong)uVar6 >> 0x30);
      cVar27 = (char)((ulonglong)uVar6 >> 0x28);
      cVar25 = (char)((ulonglong)uVar6 >> 0x20);
      if (-1 < (int)uVar17) {
        iVar18 = 10;
        cVar27 = uStack_58._3_1_ >> 7;
        sVar30 = (short)(uStack_58._3_1_ >> 7);
        cVar25 = uStack_58._3_1_;
      }
      uStack_58 = uVar17;
      if (iVar18 == CONCAT22(sVar30,CONCAT11(cVar27,cVar25))) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                  (&uStack_60,iVar18,1,iVar18,iVar18,0,1,0x12d51f);
      }
      else {
        uStack_60._0_4_ = (undefined8 *)uVar6;
        puVar9 = (undefined8 *)uStack_60;
        if (-1 < (int)uVar17) {
          puVar9 = &uStack_60;
        }
        uStack_60 = uVar6;
        *(undefined1 *)((int)puVar9 + CONCAT22(sVar30,CONCAT11(cVar27,cVar25))) = 0x7c;
        iVar18 = CONCAT22(sVar30,CONCAT11(cVar27,cVar25)) + 1;
        if ((int)uStack_58 < 0) {
          uStack_60 = CONCAT44(iVar18,(undefined8 *)uStack_60);
        }
        else {
          uStack_58 = CONCAT13((char)iVar18,(undefined3)uStack_58) & 0x7fffffff;
        }
        *(undefined1 *)(iVar18 + (int)puVar9) = 0;
      }
      uVar17 = uStack_58;
      uVar6 = uStack_60;
      uStack_48 = uStack_58;
      uStack_50 = uStack_60;
      uStack_60 = 0;
      uStack_58 = 0;
      pppppuVar19 = (undefined4 *****)ppppuStack_24;
      if (-1 < cStack_19) {
        pppppuVar19 = &ppppuStack_24;
      }
      uVar33 = uStack_20;
      if (-1 < cStack_19) {
        uVar33 = CONCAT22(cStack_19 >> 7,(short)cStack_19);
      }
      iVar18 = (uVar17 & 0x7fffffff) - 1;
      uVar24 = (undefined1)iVar18;
      uVar26 = (undefined1)((uint)iVar18 >> 8);
      uVar29 = (undefined2)((uint)iVar18 >> 0x10);
      uStack_48._3_1_ = (char)(uVar17 >> 0x18);
      bVar2 = -1 < uStack_48._3_1_;
      if (bVar2) {
        uVar24 = 10;
        uVar26 = 0;
        uVar29 = 0;
      }
      uStack_50._4_4_ = (int)((ulonglong)uVar6 >> 0x20);
      iVar18 = uStack_50._4_4_;
      if (bVar2) {
        iVar18 = (int)uStack_48._3_1_;
      }
      uStack_50 = uVar6;
      uStack_48 = uVar17;
      if ((uint)(CONCAT22(uVar29,CONCAT11(uVar26,uVar24)) - iVar18) < uVar33) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                  (&uStack_50,CONCAT22(uVar29,CONCAT11(uVar26,uVar24)),
                   (uVar33 + iVar18) - CONCAT22(uVar29,CONCAT11(uVar26,uVar24)),iVar18,iVar18,0,
                   uVar33,pppppuVar19);
      }
      else if (uVar33 != 0) {
        uStack_50._0_4_ = (int *)uVar6;
        puVar9 = (undefined8 *)(int *)uStack_50;
        if (bVar2) {
          puVar9 = &uStack_50;
        }
        if (uVar33 != 0) {
          memory_copy(0,0,uVar33,pppppuVar19,iVar18 + (int)puVar9);
        }
        iVar18 = uVar33 + iVar18;
        if ((int)uVar17 < 0) {
          uStack_50 = CONCAT44(iVar18,(int *)uStack_50);
        }
        else {
          uStack_48._0_3_ = (undefined3)uVar17;
          uStack_48 = CONCAT13((char)iVar18,(undefined3)uStack_48) & 0x7fffffff;
        }
        *(undefined1 *)(iVar18 + (int)puVar9) = 0;
      }
      uVar17 = uStack_48;
      uVar7 = uStack_50;
      uVar16 = uStack_a0._4_4_;
      uStack_a0._0_4_ = (int *)uStack_48;
      uVar6 = uStack_a0;
      _auStack_a8 = uStack_50;
      auVar5 = _auStack_a8;
      uStack_50 = 0;
      uStack_48 = 0;
      puVar9 = (undefined8 *)uStack_30;
      if (-1 < (int)uStack_28) {
        puVar9 = &uStack_30;
      }
      uVar33 = uStack_30._4_4_;
      if (-1 < (int)uStack_28) {
        uVar33 = CONCAT22(uStack_28._3_1_ >> 7,(short)uStack_28._3_1_);
      }
      iVar18 = (uVar17 & 0x7fffffff) - 1;
      uVar24 = (undefined1)iVar18;
      uVar26 = (undefined1)((uint)iVar18 >> 8);
      uVar29 = (undefined2)((uint)iVar18 >> 0x10);
      uStack_a0._3_1_ = (char)(uVar17 >> 0x18);
      bVar2 = -1 < uStack_a0._3_1_;
      if (bVar2) {
        uVar24 = 10;
        uVar26 = 0;
        uVar29 = 0;
      }
      auStack_a4 = SUB84((ulonglong)uVar7 >> 0x20,0);
      auVar31 = auStack_a4;
      if (bVar2) {
        auVar31 = (undefined1  [4])(int)uStack_a0._3_1_;
      }
      if ((uint)(CONCAT22(uVar29,CONCAT11(uVar26,uVar24)) - (int)auVar31) < uVar33) {
        _auStack_a8 = auVar5;
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                  (auStack_a8,CONCAT22(uVar29,CONCAT11(uVar26,uVar24)),
                   (uVar33 + (int)auVar31) - CONCAT22(uVar29,CONCAT11(uVar26,uVar24)),auVar31,
                   auVar31,0,uVar33,puVar9);
      }
      else {
        _auStack_a8 = auVar5;
        if (uVar33 != 0) {
          auStack_a8 = SUB84(uVar7,0);
          auVar20 = auStack_a8;
          if (bVar2) {
            auVar20 = (undefined1  [4])auStack_a8;
          }
          if (uVar33 != 0) {
            memory_copy(0,0,uVar33,puVar9,(undefined1 *)((int)auVar20 + (int)auVar31));
          }
          iVar18 = uVar33 + (int)auVar31;
          if ((int)uVar17 < 0) {
            auStack_a4 = (undefined1  [4])iVar18;
            _auStack_a8 = CONCAT88(uVar6,_auStack_a8);
          }
          else {
            _auStack_a8 = auVar5._0_11_;
            uStack_a0._3_1_ = (byte)iVar18 & 0x7f;
            _auStack_a8 = CONCAT412(uVar16,_auStack_a8);
          }
          *(undefined1 *)((int)auVar20 + iVar18) = 0;
        }
      }
      uStack_38 = (uint)(int *)uStack_a0;
      uStack_40 = _auStack_a8;
      _auStack_a8 = ZEXT812(0);
      if ((int)uStack_48 < 0) {
        unnamed_function_14769((int *)uStack_50);
      }
      if ((int)uStack_58 < 0) {
        unnamed_function_14769((undefined8 *)uStack_60);
      }
      if (cStack_71 < '\0') {
        unnamed_function_14769(ppppuStack_7c);
      }
      if ((int)uStack_68 < 0) {
        unnamed_function_14769((undefined8 *)uStack_70);
      }
      iVar18 = unnamed_function_169(piVar14 + 3,&uStack_40);
      if (iVar18 == 0) {
        ppiVar10 = (int **)unnamed_function_169(piVar14 + 3,&uStack_40);
        if (ppiVar10 == (int **)0x0) {
          apiStack_b4[0] = (int *)(*piVar14 + piVar14[1] * 0xc);
          ppiStack_c8 = apiStack_b4;
          puStack_c4 = &uStack_40;
          piStack_c0 = piVar14;
          if (piVar14[1] == piVar14[2]) {
            unnamed_function_174(&ppiStack_c8);
          }
          else {
            if ((int)uStack_38 < 0) {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                        (apiStack_b4[0],(undefined8 *)uStack_40,uStack_40._4_4_);
            }
            else {
              apiStack_b4[0][2] = uStack_38;
              *(undefined8 *)apiStack_b4[0] = uStack_40;
            }
            apiStack_b4[0] = apiStack_b4[0] + 3;
          }
          piVar14[1] = ((int)apiStack_b4[0] - *piVar14) / 0xc;
          piVar22 = (int *)0x0;
          sVar30 = (short)((ulonglong)uStack_40 >> 0x30);
          cVar27 = (char)((ulonglong)uStack_40 >> 0x28);
          cVar25 = (char)((ulonglong)uStack_40 >> 0x20);
          puVar9 = (undefined8 *)uStack_40;
          if (-1 < (int)uStack_38) {
            cVar27 = uStack_38._3_1_ >> 7;
            sVar30 = (short)(uStack_38._3_1_ >> 7);
            cVar25 = uStack_38._3_1_;
            puVar9 = &uStack_40;
          }
          iVar18 = CONCAT22(sVar30,CONCAT11(cVar27,cVar25));
          puStack_b8 = &uStack_40;
          apiStack_b4[0] = piVar14 + 3;
          piVar11 = (int *)export::_ZNSt3__213__hash_memoryEPKvm
                                     (puVar9,CONCAT22(sVar30,CONCAT11(cVar27,cVar25)));
          param1_00 = apiStack_b4[0];
          piVar23 = (int *)apiStack_b4[0][1];
          if (piVar23 != (int *)0x0) {
            piVar22 = (int *)((int)piVar23 - 1U & (uint)piVar11);
            uVar17 = popcnt(piVar23);
            if ((1 < uVar17) && (piVar22 = piVar11, piVar23 <= piVar11)) {
              piVar22 = (int *)((uint)piVar11 % (uint)piVar23);
            }
            puVar3 = *(undefined4 **)(*apiStack_b4[0] + (int)piVar22 * 4);
            if ((puVar3 != (undefined4 *)0x0) &&
               (ppiVar10 = (int **)*puVar3, ppiVar10 != (int **)0x0)) {
              do {
                piVar32 = ppiVar10[1];
                if (piVar11 == piVar32) {
                  piVar32 = ppiVar10[3];
                  cVar28 = (char)((uint)piVar32 >> 8);
                  sVar30 = (short)((uint)piVar32 >> 0x10);
                  cVar25 = *(char *)((int)ppiVar10 + 0x13);
                  cVar27 = (char)piVar32;
                  if (-1 < cVar25) {
                    cVar28 = cVar25 >> 7;
                    sVar30 = (short)(cVar25 >> 7);
                    cVar27 = cVar25;
                  }
                  if (CONCAT22(sVar30,CONCAT11(cVar28,cVar27)) == iVar18) {
                    ppiVar21 = (int **)ppiVar10[2];
                    if (-1 < cVar25) {
                      ppiVar21 = ppiVar10 + 2;
                    }
                    iVar12 = unnamed_function_14743(ppiVar21,puVar9,iVar18);
                    if (iVar12 == 0) {
                      uVar24 = 0;
                      goto code_r0x80393072;
                    }
                  }
                }
                else {
                  if (uVar17 < 2) {
                    piVar32 = (int *)((uint)piVar32 & (int)piVar23 - 1U);
                  }
                  else if (piVar23 <= piVar32) {
                    piVar32 = (int *)((uint)piVar32 % (uint)piVar23);
                  }
                  if (piVar22 != piVar32) break;
                }
                ppiVar10 = (int **)*ppiVar10;
              } while (ppiVar10 != (int **)0x0);
            }
          }
          ppiVar10 = (int **)export::_Znwm(0xa0);
          ppiVar10[1] = piVar11;
          *ppiVar10 = (int *)0x0;
          if ((short)(*(char *)((int)puStack_b8 + 0xb) >> 7) < 0) {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (ppiVar10 + 2,*(undefined4 *)puStack_b8,*(undefined4 *)((int)puStack_b8 + 4));
          }
          else {
            ppiVar10[4] = *(int **)(puStack_b8 + 1);
            *(undefined8 *)(ppiVar10 + 2) = *puStack_b8;
          }
          memory_fill(0,0x88,0,ppiVar10 + 6);
          if ((float)param1_00[4] * (float)piVar23 < (float)(param1_00[3] + 1)) {
            uVar29 = 0;
            uVar17 = (uint)(((uint)piVar23 & (int)piVar23 - 1U) != 0 || piVar23 < (int *)0x3) |
                     (int)piVar23 << 1;
            uVar33 = (uint)CEIL((float)(param1_00[3] + 1) / (float)param1_00[4]);
            if (uVar17 <= uVar33) {
              uVar17 = uVar33;
            }
            if (uVar17 == 1) {
              uVar24 = 2;
              uVar26 = 0;
            }
            else if ((uVar17 & uVar17 - 1) == 0) {
              uVar24 = (undefined1)uVar17;
              uVar26 = (undefined1)(uVar17 >> 8);
              uVar29 = (undefined2)(uVar17 >> 0x10);
            }
            else {
              uVar16 = export::_ZNSt3__212__next_primeEm(uVar17);
              uVar24 = (undefined1)uVar16;
              uVar26 = (undefined1)((uint)uVar16 >> 8);
              uVar29 = (undefined2)((uint)uVar16 >> 0x10);
            }
            uVar17 = CONCAT22(uVar29,CONCAT11(uVar26,uVar24));
            uVar33 = param1_00[1];
            if (uVar33 < CONCAT22(uVar29,CONCAT11(uVar26,uVar24))) {
code_r0x80392f99:
              unnamed_function_207(param1_00,uVar17);
            }
            else if (uVar17 < uVar33) {
              param1_02 = (uint)CEIL((float)(uint)param1_00[3] / (float)param1_00[4]);
              if ((uVar33 < 3) || (uVar34 = popcnt(uVar33), 1 < uVar34)) {
                param1_02 = export::_ZNSt3__212__next_primeEm(param1_02);
              }
              else {
                iVar18 = clz(param1_02 - 1);
                if (1 < param1_02) {
                  param1_02 = 1 << (0x20U - iVar18 & 0x1f);
                }
              }
              if (uVar17 <= param1_02) {
                uVar17 = param1_02;
              }
              if (uVar17 < uVar33) goto code_r0x80392f99;
            }
            piVar23 = (int *)param1_00[1];
            if (((uint)piVar23 & (int)piVar23 - 1U) == 0) {
              piVar22 = (int *)((int)piVar23 - 1U & (uint)piVar11);
            }
            else {
              piVar22 = piVar11;
              if (piVar23 <= piVar11) {
                piVar22 = (int *)((uint)piVar11 % (uint)piVar23);
              }
            }
          }
          iVar18 = *param1_00;
          puVar3 = (undefined4 *)(iVar18 + (int)piVar22 * 4);
          piVar22 = (int *)*puVar3;
          if (piVar22 == (int *)0x0) {
            *ppiVar10 = (int *)param1_00[2];
            param1_00[2] = (int)ppiVar10;
            *puVar3 = param1_00 + 2;
            if (*ppiVar10 != (int *)0x0) {
              piVar22 = (int *)(*ppiVar10)[1];
              if (((uint)piVar23 & (int)piVar23 - 1U) == 0) {
                piVar22 = (int *)((int)piVar23 - 1U & (uint)piVar22);
              }
              else if (piVar23 <= piVar22) {
                piVar22 = (int *)((uint)piVar22 % (uint)piVar23);
              }
              *(int ***)(iVar18 + (int)piVar22 * 4) = ppiVar10;
            }
          }
          else {
            *ppiVar10 = (int *)*piVar22;
            *piVar22 = (int)ppiVar10;
          }
          param1_00[3] = param1_00[3] + 1;
          uVar24 = 1;
code_r0x80393072:
          puStack_c4 = (undefined8 *)CONCAT31(puStack_c4._1_3_,uVar24);
          ppiStack_c8 = ppiVar10;
        }
        unnamed_function_2958(auStack_a8,&iStack_c,auStack_18,param2_00,param5);
        ppiVar21 = ppiVar10 + 6;
        piVar22 = ppiVar10[7];
        *(ulonglong *)ppiVar21 = _auStack_a8;
        auVar5._8_8_ = 0;
        auVar5._0_8_ = uStack_a0;
        _auStack_a8 = auVar5 << 0x40;
        if ((piVar22 != (int *)0x0) && (iVar18 = piVar22[1], piVar22[1] = iVar18 + -1, iVar18 == 0))
        {
          (**(code **)((ulonglong)*(uint *)(*piVar22 + 8) * 4))(piVar22);
          iVar18 = piVar22[2];
          if ((iVar18 == 0) || (piVar22[2] = iVar18 + -1, iVar18 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar22 + 0x10) * 4))(piVar22);
          }
        }
        auVar31 = auStack_a4;
        if ((auStack_a4 != (undefined1  [4])0x0) &&
           (iVar18 = *(int *)((int)auStack_a4 + 4), *(int *)((int)auStack_a4 + 4) = iVar18 + -1,
           iVar18 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_a4 + 8) * 4))(auStack_a4);
          iVar18 = *(int *)((int)auVar31 + 8);
          if ((iVar18 == 0) || (*(int *)((int)auVar31 + 8) = iVar18 + -1, iVar18 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)auVar31 + 0x10) * 4))(auVar31);
          }
        }
        if (iVar8 == 0) {
          uStack_88 = 0;
          auStack_98 = ZEXT216(0);
          _auStack_a8 = ZEXT216(0);
        }
        else {
          unnamed_function_3022(auStack_a8,iVar8);
        }
        unnamed_function_3020(ppiVar10 + 8,auStack_a8);
        unnamed_function_2145(auStack_a8);
        if (cVar1 != '\0') {
          piVar22 = *(int **)(iVar13 + 0x4c);
          piVar23 = *(int **)(iVar13 + 0x50);
          if (piVar23 != (int *)0x0) {
            piVar23[1] = piVar23[1] + 1;
          }
          ppiVar10[0x1d] = piVar22;
          piVar22 = ppiVar10[0x1e];
          ppiVar10[0x1e] = piVar23;
          if ((piVar22 != (int *)0x0) && (iVar8 = piVar22[1], piVar22[1] = iVar8 + -1, iVar8 == 0))
          {
            (**(code **)((ulonglong)*(uint *)(*piVar22 + 8) * 4))(piVar22);
            iVar8 = piVar22[2];
            if ((iVar8 == 0) || (piVar22[2] = iVar8 + -1, iVar8 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar22 + 0x10) * 4))(piVar22);
            }
          }
        }
        param1_03 = ppiVar10 + 0x1f;
        ppiVar4 = (int **)(iStack_c + 4);
        if (param1_03 != ppiVar4) {
          iVar8 = (int)*(char *)(iStack_c + 0xf);
          if (*(char *)((int)ppiVar10 + 0x87) < '\0') {
            uVar16 = *(undefined4 *)(iStack_c + 4);
            uVar24 = (undefined1)uVar16;
            uVar26 = (undefined1)((uint)uVar16 >> 8);
            uVar29 = (short)((uint)uVar16 >> 0x10);
            if (-1 < iVar8) {
              uVar24 = SUB41(ppiVar4,0);
              uVar26 = (undefined1)((uint)ppiVar4 >> 8);
              uVar29 = (short)((uint)ppiVar4 >> 0x10);
            }
            iVar18 = *(int *)(iStack_c + 8);
            if (-1 < iVar8) {
              iVar18 = iVar8;
            }
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                      (param1_03,CONCAT22(uVar29,CONCAT11(uVar26,uVar24)),iVar18);
          }
          else if (iVar8 < 0) {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                      (param1_03,*(undefined4 *)(iStack_c + 4),*(undefined4 *)(iStack_c + 8));
          }
          else {
            ppiVar10[0x21] = *(int **)(iStack_c + 0xc);
            *(undefined8 *)param1_03 = *(undefined8 *)ppiVar4;
          }
        }
        puVar9 = (undefined8 *)*param2;
        if (puVar9 == (undefined8 *)0x0) {
          _auStack_a8 = auStack_a8._1_11_ << 8;
          uStack_a0._3_1_ = 0;
        }
        else if (*(char *)((int)puVar9 + 0xb) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (auStack_a8,*(undefined4 *)puVar9,*(undefined4 *)((int)puVar9 + 4));
        }
        else {
          uStack_a0._0_4_ = (int *)*(undefined4 *)(puVar9 + 1);
          _auStack_a8 = *puVar9;
        }
        if (*(char *)((int)ppiVar10 + 0x93) < '\0') {
          unnamed_function_14769(ppiVar10[0x22]);
        }
        ppiVar10[0x24] = (int *)uStack_a0;
        *(ulonglong *)(ppiVar10 + 0x22) = _auStack_a8;
        ppiVar10[0x26] = piVar15;
        ppiVar10[0x25] = param2_00;
      }
      else {
        ppiVar21 = (int **)(iVar18 + 0x18);
      }
      piVar22 = ppiVar21[0xc] + (int)ppiVar21[0xd] * 2;
      uStack_50 = CONCAT44(uStack_50._4_4_,piVar22);
      uStack_a0._0_4_ = (int *)(ppiVar21 + 0xc);
      auStack_a4 = (undefined1  [4])(iVar13 + 0x44);
      auStack_a8 = (undefined1  [4])&uStack_50;
      if (ppiVar21[0xd] == ppiVar21[0xe]) {
        unnamed_function_509(auStack_a8);
        uVar24 = (undefined1)uStack_50;
        uVar26 = (undefined1)((ulonglong)uStack_50 >> 8);
        uVar29 = (undefined2)((ulonglong)uStack_50 >> 0x10);
      }
      else {
        *piVar22 = *(int *)(iVar13 + 0x44);
        iVar8 = *(int *)(iVar13 + 0x48);
        piVar22[1] = iVar8;
        if (iVar8 != 0) {
          *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
        }
        piVar22 = piVar22 + 2;
        uVar24 = SUB41(piVar22,0);
        uVar26 = (undefined1)((uint)piVar22 >> 8);
        uVar29 = (undefined2)((uint)piVar22 >> 0x10);
      }
      ppiVar21[0xd] = (int *)(CONCAT22(uVar29,CONCAT11(uVar26,uVar24)) - (int)ppiVar21[0xc] >> 3);
      if (ppiVar21[0x15] == (int *)0x0) {
        piVar22 = (int *)export::_Znwm(0x18);
        piVar22[5] = 0;
        *piVar22 = 0x18bb7c;
        *(undefined1 (*) [16])(piVar22 + 1) = ZEXT216(0);
        ppiVar21[0x15] = piVar22 + 3;
        piVar23 = ppiVar21[0x16];
        ppiVar21[0x16] = piVar22;
        if ((piVar23 != (int *)0x0) && (iVar8 = piVar23[1], piVar23[1] = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar23 + 8) * 4))(piVar23);
          iVar8 = piVar23[2];
          if ((iVar8 == 0) || (piVar23[2] = iVar8 + -1, iVar8 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(piVar23);
          }
        }
      }
      piVar22 = ppiVar21[0x15];
      puVar9 = (undefined8 *)(*piVar22 + piVar22[1] * 0xc);
      uStack_a0._0_4_ = piVar22;
      auStack_a4 = (undefined1  [4])(iVar13 + 0xa8);
      auStack_a8 = (undefined1  [4])&uStack_50;
      uStack_50._0_4_ = (int *)puVar9;
      if (piVar22[1] == piVar22[2]) {
        unnamed_function_174(auStack_a8);
      }
      else {
        if (*(char *)(iVar13 + 0xb3) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (puVar9,*(undefined4 *)(iVar13 + 0xa8),*(undefined4 *)(iVar13 + 0xac));
          puVar9 = (undefined8 *)(int *)uStack_50;
        }
        else {
          *(undefined4 *)(puVar9 + 1) = *(undefined4 *)(iVar13 + 0xb0);
          *puVar9 = *(undefined8 *)(iVar13 + 0xa8);
        }
        uStack_50._0_4_ = (int *)((int)puVar9 + 0xc);
      }
      piVar22[1] = ((int)(int *)uStack_50 - *piVar22) / 0xc;
      uStack_50._0_4_ = ppiVar21[0xf] + (int)ppiVar21[0x10];
      uStack_a0._0_4_ = (int *)(ppiVar21 + 0xf);
      auStack_a4 = (undefined1  [4])&iStack_4;
      auStack_a8 = (undefined1  [4])&uStack_50;
      if (ppiVar21[0x10] == ppiVar21[0x11]) {
        unnamed_function_350(auStack_a8);
        uVar24 = SUB41((int *)uStack_50,0);
        uVar26 = (undefined1)((uint)(int *)uStack_50 >> 8);
        uVar29 = (undefined2)((uint)(int *)uStack_50 >> 0x10);
      }
      else {
        *(int *)uStack_50 = iStack_4;
        uStack_50._0_4_ = (int *)uStack_50 + 1;
        uVar24 = SUB41((int *)uStack_50,0);
        uVar26 = (undefined1)((uint)(int *)uStack_50 >> 8);
        uVar29 = (undefined2)((uint)(int *)uStack_50 >> 0x10);
      }
      ppiVar21[0x10] = (int *)(CONCAT22(uVar29,CONCAT11(uVar26,uVar24)) - (int)ppiVar21[0xf] >> 2);
      piVar22 = ppiVar21[0x12] + (int)ppiVar21[0x13] * 3;
      uStack_50 = CONCAT44(uStack_50._4_4_,piVar22);
      uStack_a0._0_4_ = (int *)(ppiVar21 + 0x12);
      auStack_a4 = (undefined1  [4])(iVar13 + 0xb4);
      auStack_a8 = (undefined1  [4])&uStack_50;
      if (ppiVar21[0x13] == ppiVar21[0x14]) {
        unnamed_function_174(auStack_a8);
      }
      else {
        if (*(char *)(iVar13 + 0xbf) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (piVar22,*(undefined4 *)(iVar13 + 0xb4),*(undefined4 *)(iVar13 + 0xb8));
          piVar22 = (int *)uStack_50;
        }
        else {
          piVar22[2] = *(int *)(iVar13 + 0xbc);
          *(undefined8 *)piVar22 = *(undefined8 *)(iVar13 + 0xb4);
        }
        uStack_50 = CONCAT44(uStack_50._4_4_,piVar22 + 3);
      }
      ppiVar21[0x13] = (int *)(((int)(int *)uStack_50 - (int)ppiVar21[0x12]) / 0xc);
      if ((int)uStack_38 < 0) {
        unnamed_function_14769((undefined8 *)uStack_40);
      }
      if ((int)uStack_28 < 0) {
        unnamed_function_14769((undefined8 *)uStack_30);
      }
      if (cStack_19 < '\0') {
        unnamed_function_14769(ppppuStack_24);
      }
      param5 = param5 + 3;
      param2_00 = (int *)((int)param2_00 + 1);
    } while (param2_00 != piVar15);
    unnamed_function_14769(param1_01);
    if (cStack_d < '\0') {
      unnamed_function_14769(auStack_18[0]);
    }
  }
  if ((piStack_8 != (int *)0x0) && (iVar13 = piStack_8[1], piStack_8[1] = iVar13 + -1, iVar13 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_8 + 8) * 4))(piStack_8);
    iVar13 = piStack_8[2];
    if ((iVar13 == 0) || (piStack_8[2] = iVar13 + -1, iVar13 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_8 + 0x10) * 4))(piStack_8);
    }
  }
  if (uRam001e5090 != 0) {
    (**(code **)((ulonglong)uRam001e5090 * 4))(0,0,0xffffffff);
  }
  return;
}



/* F3423   WASM index 3423  Address 0x80393763 */

undefined4 * unnamed_function_3423(undefined4 *param1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)export::_Znwm(0x100);
  *puVar1 = *param1;
  iVar2 = param1[1];
  puVar1[1] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  puVar1[2] = param1[2];
  unnamed_function_3294(puVar1 + 4,param1 + 4);
  *(undefined1 *)(puVar1 + 0x35) = *(undefined1 *)(param1 + 0x35);
  puVar1[0x34] = param1[0x34];
  puVar1[0x36] = param1[0x36];
  iVar2 = param1[0x37];
  puVar1[0x37] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  *(undefined1 (*) [16])(puVar1 + 0x38) = *(undefined1 (*) [16])(param1 + 0x38);
  *(undefined8 *)(puVar1 + 0x3c) = *(undefined8 *)(param1 + 0x3c);
  iVar2 = param1[0x3e];
  puVar1[0x3e] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  *(undefined1 *)(puVar1 + 0x3f) = *(undefined1 *)(param1 + 0x3f);
  return puVar1;
}



/* F3424   WASM index 3424  Address 0x8039383b */

void unnamed_function_3424(int param1)

{
  int *piVar1;
  int iVar2;
  
  if (param1 != 0) {
    piVar1 = *(int **)(param1 + 0xf8);
    if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
      iVar2 = piVar1[2];
      if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = *(int **)(param1 + 0xdc);
    if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
      iVar2 = piVar1[2];
      if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    unnamed_function_3224(param1 + 0x10);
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



/* F3425   WASM index 3425  Address 0x80393955 */

undefined4 * unnamed_function_3425(undefined4 *param1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)export::_Znwm(0xe8);
  *puVar1 = *param1;
  iVar2 = param1[1];
  puVar1[1] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  puVar1[2] = param1[2];
  unnamed_function_3294(puVar1 + 4,param1 + 4);
  *(undefined1 *)(puVar1 + 0x35) = *(undefined1 *)(param1 + 0x35);
  puVar1[0x34] = param1[0x34];
  puVar1[0x36] = param1[0x36];
  iVar2 = param1[0x37];
  puVar1[0x37] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  puVar1[0x38] = param1[0x38];
  return puVar1;
}



/* F3426   WASM index 3426  Address 0x803939f3 */

void unnamed_function_3426(int param1)

{
  int *piVar1;
  int iVar2;
  
  if (param1 != 0) {
    piVar1 = *(int **)(param1 + 0xdc);
    if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
      iVar2 = piVar1[2];
      if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    unnamed_function_3224(param1 + 0x10);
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



/* F3427   WASM index 3427  Address 0x80393ab6 */

undefined4 * unnamed_function_3427(undefined4 *param1)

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
  *(undefined8 *)(puVar1 + 2) = *(undefined8 *)(param1 + 2);
  return puVar1;
}



/* F3428   WASM index 3428  Address 0x80393af5 */

void unnamed_function_3428(undefined4 param1,undefined4 *param2,undefined4 param3,undefined4 param4)

{
  int *piVar1;
  int *piVar2;
  undefined4 *param2_00;
  undefined4 uVar3;
  int iVar4;
  undefined4 *apuStack_28 [2];
  undefined4 uStack_20;
  int iStack_1c;
  undefined1 auStack_18 [4];
  int *piStack_14;
  int iStack_10;
  int *piStack_c;
  int iStack_8;
  int *piStack_4;
  
  param2_00 = *(undefined4 **)*param2;
  piVar2 = (int *)export::_Znwm(0x98);
  *piVar2 = 0x18d970;
  piVar2[1] = 0;
  piVar2[2] = 0;
  iStack_8 = unnamed_function_3434(piVar2 + 4,param3);
  piStack_4 = piVar2;
  iStack_10 = iStack_8;
  piStack_c = piVar2;
  if (param2_00[1] != 0) {
    uVar3 = *param2_00;
    piVar2 = (int *)export::_ZNSt3__219__shared_weak_count4lockEv(param2_00[1]);
    iVar4 = iStack_10;
    if (piVar2 != (int *)0x0) {
      unnamed_function_3435(auStack_18,param2_00,iStack_10 + 8);
      piVar1 = piStack_c;
      piVar2[1] = piVar2[1] + 1;
      if (piStack_c != (int *)0x0) {
        piStack_c[1] = piStack_c[1] + 1;
      }
      iStack_1c = 0x18d958;
      uStack_20 = 0xf34;
      apuStack_28[0] = (undefined4 *)export::_Znwm(0x14);
      apuStack_28[0][4] = param4;
      apuStack_28[0][3] = piVar1;
      apuStack_28[0][2] = iVar4;
      apuStack_28[0][1] = piVar2;
      *apuStack_28[0] = uVar3;
      unnamed_function_3357(param1,auStack_18,apuStack_28);
      if (*(uint *)(iStack_1c + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_1c + 4) * 4))(apuStack_28[0]);
      }
      if ((piStack_14 != (int *)0x0) &&
         (iVar4 = piStack_14[1], piStack_14[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
        iVar4 = piStack_14[2];
        if ((iVar4 == 0) || (piStack_14[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
        }
      }
      iVar4 = piVar2[1];
      piVar2[1] = iVar4 + -1;
      if (iVar4 == 0) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
        iVar4 = piVar2[2];
        if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        }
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
  }
  unnamed_function_546();
  do {
    halt_trap();
  } while( true );
}



/* F3429   WASM index 3429  Address 0x80393d15 */

void unnamed_function_3429(undefined4 param1,undefined4 *param2,int *param3,int *param4)

{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined8 *param1_00;
  undefined8 *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint *puVar10;
  uint *puVar11;
  undefined4 *apuStack_20 [2];
  undefined4 uStack_18;
  int iStack_14;
  int *apiStack_10 [2];
  undefined4 uStack_8;
  int iStack_4;
  
  iVar8 = 0;
  if (param2[1] != 0) {
    uVar3 = *param2;
    piVar1 = (int *)export::_ZNSt3__219__shared_weak_count4lockEv(param2[1]);
    if (piVar1 != (int *)0x0) {
      uVar4 = param3[1];
      if (uVar4 == 0) {
        iVar6 = 0;
      }
      else {
        if (0x15555555 < uVar4) {
          unnamed_function_201();
          do {
            halt_trap();
          } while( true );
        }
        iVar7 = *param3;
        iVar8 = export::_Znwm(uVar4 * 0xc);
        iVar6 = 0;
        do {
          param1_00 = (undefined8 *)(iVar6 + iVar8);
          puVar5 = (undefined8 *)(iVar6 + iVar7);
          if (*(char *)((int)puVar5 + 0xb) < '\0') {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (param1_00,*(undefined4 *)puVar5,*(undefined4 *)((int)puVar5 + 4));
          }
          else {
            *(undefined4 *)(param1_00 + 1) = *(undefined4 *)(puVar5 + 1);
            *param1_00 = *puVar5;
          }
          iVar6 = iVar6 + 0xc;
        } while (uVar4 * 0xc != iVar6);
        iVar6 = iVar6 / 0xc;
      }
      piVar2 = (int *)export::_Znwm(0x18);
      piVar2[1] = 1;
      piVar2[2] = 0;
      piVar2[5] = uVar4;
      piVar2[4] = iVar6;
      piVar2[3] = iVar8;
      *piVar2 = 0x18bb7c;
      iVar7 = param4[2];
      iVar8 = *param4;
      iVar9 = param4[1];
      puVar10 = (uint *)param4[3];
      if (*puVar10 != 0) {
        iVar8 = (**(code **)((ulonglong)*puVar10 * 4))(iVar8);
      }
      iStack_4 = 0x18d8fc;
      uStack_8 = 0xf32;
      apiStack_10[0] = (int *)export::_Znwm(0x1c);
      apiStack_10[0][6] = (int)puVar10;
      apiStack_10[0][5] = iVar7;
      apiStack_10[0][4] = iVar9;
      apiStack_10[0][3] = iVar8;
      apiStack_10[0][2] = (int)piVar2;
      apiStack_10[0][1] = (int)(piVar2 + 3);
      *apiStack_10[0] = (int)param3;
      uVar4 = puVar10[1];
      piVar1[1] = piVar1[1] + 1;
      piVar2[1] = piVar2[1] + 1;
      iStack_14 = 0x18d90c;
      uStack_18 = 0xf33;
      apuStack_20[0] = (undefined4 *)export::_Znwm(0x14);
      apuStack_20[0][4] = piVar2;
      apuStack_20[0][3] = piVar2 + 3;
      apuStack_20[0][2] = param3;
      apuStack_20[0][1] = piVar1;
      *apuStack_20[0] = uVar3;
      unnamed_function_3313(param1,param2,iVar6,6,apiStack_10,apuStack_20);
      if (*(uint *)(iStack_14 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_14 + 4) * 4))(apuStack_20[0]);
      }
      if (*(uint *)(iStack_4 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_4 + 4) * 4))(apiStack_10[0]);
      }
      puVar11 = (uint *)0x1743cc;
      if (uVar4 == 0) {
        puVar11 = puVar10;
      }
      if (puVar11[1] != 0) {
        (**(code **)((ulonglong)puVar11[1] * 4))(iVar8);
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
      iVar8 = piVar1[1];
      piVar1[1] = iVar8 + -1;
      if (iVar8 == 0) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
        iVar8 = piVar1[2];
        if ((iVar8 == 0) || (piVar1[2] = iVar8 + -1, iVar8 == 0)) {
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



/* F3430   WASM index 3430  Address 0x80393fd9 */

void unnamed_function_3430(undefined4 param1,int *param2,int param3)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)*param2;
  iVar1 = unnamed_function_169(*piVar2 + 0xc,*(int *)piVar2[1] + param3 * 0xc);
  (**(code **)((ulonglong)(uint)piVar2[5] * 4))(param1,piVar2 + 3,iVar1 + 0x18,param3);
  return;
}



/* F3431   WASM index 3431  Address 0x8039400e */

undefined4 unnamed_function_3431(int *param1,int param2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  puVar2 = (undefined4 *)*param1;
  uVar3 = *puVar2;
  iVar1 = unnamed_function_169(puVar2[2] + 0xc,*(int *)puVar2[3] + param2 * 0xc);
  uVar3 = unnamed_function_3383(uVar3,iVar1 + 0x20);
  return uVar3;
}



/* F3432   WASM index 3432  Address 0x8039403a */

undefined8 * unnamed_function_3432(undefined8 *param1)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  undefined8 uVar6;
  
  puVar1 = (undefined8 *)export::_Znwm(0x1c);
  *puVar1 = *param1;
  iVar4 = *(int *)(param1 + 1);
  *(int *)(puVar1 + 1) = iVar4;
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  uVar6 = *(undefined8 *)((int)param1 + 0xc);
  *(undefined8 *)((int)puVar1 + 0xc) = uVar6;
  *(undefined4 *)((int)puVar1 + 0x14) = *(undefined4 *)((int)param1 + 0x14);
  puVar5 = *(uint **)(param1 + 3);
  *(uint **)(puVar1 + 3) = puVar5;
  uVar3 = *puVar5;
  if (uVar3 != 0) {
    uVar2 = (**(code **)((ulonglong)uVar3 * 4))((int)uVar6);
    *(undefined4 *)((int)puVar1 + 0xc) = uVar2;
  }
  return puVar1;
}



/* F3433   WASM index 3433  Address 0x803940a9 */

void unnamed_function_3433(int param1)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  
  if (param1 != 0) {
    uVar1 = *(uint *)(*(int *)(param1 + 0x18) + 4);
    if (uVar1 != 0) {
      (**(code **)((ulonglong)uVar1 * 4))(*(undefined4 *)(param1 + 0xc));
    }
    piVar2 = *(int **)(param1 + 8);
    if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    unnamed_function_14769(param1);
  }
  return;
}



/* F3434   WASM index 3434  Address 0x80394125 */

undefined4 * unnamed_function_3434(undefined4 *param1,undefined4 *param2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined8 *param1_00;
  uint uVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined8 *puVar8;
  int param1_01;
  int iVar9;
  
  *param1 = *param2;
  iVar9 = param2[1];
  param1[1] = iVar9;
  if (iVar9 != 0) {
    *(int *)(iVar9 + 4) = *(int *)(iVar9 + 4) + 1;
  }
  unnamed_function_3022(param1 + 2,param2 + 2);
  *(undefined8 *)(param1 + 0xc) = 0;
  param1[0xe] = 0;
  uVar4 = param2[0xd];
  if (uVar4 != 0) {
    if (0x1fffffff < uVar4) {
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    puVar5 = (undefined4 *)param2[0xc];
    puVar2 = (undefined4 *)export::_Znwm(uVar4 * 8);
    param1[0xe] = uVar4;
    param1[0xd] = 0;
    param1[0xc] = puVar2;
    uVar6 = uVar4 * 8 - 8;
    puVar1 = puVar5;
    if ((uVar6 & 8) == 0) {
      *puVar2 = *puVar5;
      iVar9 = puVar5[1];
      puVar2[1] = iVar9;
      if (iVar9 != 0) {
        *(int *)(iVar9 + 4) = *(int *)(iVar9 + 4) + 1;
      }
      puVar2 = puVar2 + 2;
      puVar1 = puVar5 + 2;
    }
    if (uVar6 != 0) {
      do {
        *puVar2 = *puVar1;
        iVar9 = puVar1[1];
        puVar2[1] = iVar9;
        if (iVar9 != 0) {
          *(int *)(iVar9 + 4) = *(int *)(iVar9 + 4) + 1;
        }
        puVar2[2] = puVar1[2];
        iVar9 = puVar1[3];
        puVar2[3] = iVar9;
        if (iVar9 != 0) {
          *(int *)(iVar9 + 4) = *(int *)(iVar9 + 4) + 1;
        }
        puVar2 = puVar2 + 4;
        puVar1 = puVar1 + 4;
      } while (puVar1 != puVar5 + uVar4 * 2);
    }
    param1[0xd] = (int)puVar2 - param1[0xc] >> 3;
  }
  *(undefined8 *)(param1 + 0xf) = 0;
  param1[0x11] = 0;
  uVar4 = param2[0x10];
  if (uVar4 != 0) {
    if (0x3fffffff < uVar4) {
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    uVar7 = param2[0xf];
    iVar9 = uVar4 << 2;
    uVar3 = export::_Znwm(iVar9);
    param1[0x11] = uVar4;
    param1[0x10] = 0;
    param1[0xf] = uVar3;
    if (iVar9 != 0) {
      memory_copy(0,0,iVar9,uVar7,uVar3);
    }
    param1[0x10] = uVar4;
  }
  *(undefined8 *)(param1 + 0x12) = 0;
  param1[0x14] = 0;
  uVar4 = param2[0x13];
  if (uVar4 != 0) {
    if (0x15555555 < uVar4) {
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    puVar8 = (undefined8 *)param2[0x12];
    param1_01 = uVar4 * 0xc;
    param1_00 = (undefined8 *)export::_Znwm(param1_01);
    param1[0x14] = uVar4;
    param1[0x13] = 0;
    param1[0x12] = param1_00;
    iVar9 = -(int)param1_00;
    do {
      if (*(char *)((int)puVar8 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (param1_00,*(undefined4 *)puVar8,*(undefined4 *)((int)puVar8 + 4));
      }
      else {
        *(undefined4 *)(param1_00 + 1) = *(undefined4 *)(puVar8 + 1);
        *param1_00 = *puVar8;
      }
      iVar9 = iVar9 + -0xc;
      param1_00 = (undefined8 *)((int)param1_00 + 0xc);
      puVar8 = (undefined8 *)((int)puVar8 + 0xc);
      param1_01 = param1_01 + -0xc;
    } while (param1_01 != 0);
    param1[0x13] = -(param1[0x12] + iVar9) / 0xc;
  }
  param1[0x15] = param2[0x15];
  iVar9 = param2[0x16];
  param1[0x16] = iVar9;
  if (iVar9 != 0) {
    *(int *)(iVar9 + 4) = *(int *)(iVar9 + 4) + 1;
  }
  param1[0x17] = param2[0x17];
  iVar9 = param2[0x18];
  param1[0x18] = iVar9;
  if (iVar9 != 0) {
    *(int *)(iVar9 + 4) = *(int *)(iVar9 + 4) + 1;
  }
  if (*(char *)((int)param2 + 0x6f) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (param1 + 0x19,param2[0x19],param2[0x1a]);
  }
  else {
    param1[0x1b] = param2[0x1b];
    *(undefined8 *)(param1 + 0x19) = *(undefined8 *)(param2 + 0x19);
  }
  if (*(char *)((int)param2 + 0x7b) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (param1 + 0x1c,param2[0x1c],param2[0x1d]);
  }
  else {
    param1[0x1e] = param2[0x1e];
    *(undefined8 *)(param1 + 0x1c) = *(undefined8 *)(param2 + 0x1c);
  }
  *(undefined8 *)(param1 + 0x1f) = *(undefined8 *)(param2 + 0x1f);
  return param1;
}



/* F3435   WASM index 3435  Address 0x8039449a */

void unnamed_function_3435(undefined4 param1,int param2,int param3)

{
  int *piVar1;
  int iVar2;
  undefined8 uStack_68;
  longlong lStack_60;
  undefined8 uStack_58;
  undefined1 auStack_50 [16];
  undefined4 auStack_40 [2];
  undefined4 uStack_38;
  int iStack_34;
  int *piStack_30;
  int *piStack_2c;
  undefined8 uStack_28;
  undefined4 uStack_20;
  uint uStack_1c;
  undefined8 uStack_18;
  uint uStack_10;
  undefined8 uStack_c;
  uint uStack_4;
  
  if ((*(char *)(param3 + 0x24) == '\x03') && (*(double *)(param3 + 0xc) != 0.0)) {
    unnamed_function_2483(&piStack_30,param2 + 0xc,param3 + 8);
  }
  else {
    uStack_1c = 0;
    uStack_18 = SUB168(ZEXT816(0),4);
    uStack_10 = 0;
    piStack_2c = (int *)export::_Znwm(0x68);
    *piStack_2c = 0x1792e4;
    piStack_2c[1] = 0;
    piStack_2c[2] = 0;
    piStack_30 = piStack_2c + 4;
    memory_fill(0,0x58,0,piStack_30);
    uStack_20 = 0;
    uStack_c = 0;
    uStack_4 = uStack_4 & 0xffffff00;
    uStack_28 = 0;
    uStack_68 = 0;
    uStack_58 = uStack_18;
    lStack_60 = (ulonglong)uStack_1c << 0x20;
    auStack_50._4_8_ = 0;
    auStack_50._0_4_ = uStack_10;
    auStack_50._12_4_ = uStack_4;
    unnamed_function_1796(&piStack_30,&uStack_68);
  }
  iStack_34 = 0x18d91c;
  uStack_38 = 0xf35;
  unnamed_function_3355(param1,&piStack_30,auStack_40);
  if (*(uint *)(iStack_34 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_34 + 4) * 4))(auStack_40[0]);
  }
  piVar1 = piStack_2c;
  if ((piStack_2c != (int *)0x0) && (iVar2 = piStack_2c[1], piStack_2c[1] = iVar2 + -1, iVar2 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F3436   WASM index 3436  Address 0x80394610 */

void unnamed_function_3436(int *param1,undefined4 *param2)

{
  undefined4 *puVar1;
  undefined4 param2_00;
  undefined4 param1_00;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 *apuStack_10 [2];
  undefined4 uStack_8;
  int iStack_4;
  
  puVar1 = (undefined4 *)*param1;
  param2_00 = puVar1[4];
  param1_00 = *puVar1;
  iVar2 = puVar1[1];
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  uVar3 = puVar1[2];
  iVar4 = puVar1[3];
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  uVar5 = *param2;
  piVar6 = (int *)param2[1];
  if (piVar6 != (int *)0x0) {
    piVar6[1] = piVar6[1] + 1;
  }
  iStack_4 = 0x18d948;
  uStack_8 = 0xf36;
  apuStack_10[0] = (undefined4 *)export::_Znwm(0x18);
  apuStack_10[0][5] = piVar6;
  apuStack_10[0][4] = uVar5;
  apuStack_10[0][3] = iVar4;
  apuStack_10[0][2] = uVar3;
  apuStack_10[0][1] = iVar2;
  *apuStack_10[0] = param1_00;
  if ((piVar6 != (int *)0x0) && (piVar6[1] == -1)) {
    (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
    iVar2 = piVar6[2];
    if ((iVar2 == 0) || (piVar6[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  unnamed_function_3330(param1_00,param2_00,apuStack_10);
  if (*(uint *)(iStack_4 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_4 + 4) * 4))(apuStack_10[0]);
  }
  return;
}



/* F3437   WASM index 3437  Address 0x80394747 */

void unnamed_function_3437(int *param1)

{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint param2;
  undefined4 param1_00;
  double dVar8;
  double dVar9;
  undefined1 auVar10 [16];
  int iVar11;
  int iVar12;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined8 *puStack_140;
  int *piStack_13c;
  uint auStack_138 [2];
  undefined1 auStack_130 [140];
  int iStack_a4;
  undefined8 *puStack_a0;
  longlong lStack_9c;
  undefined1 auStack_40 [16];
  double dStack_30;
  undefined8 *puStack_1c;
  int *piStack_18;
  int *piStack_10;
  int aiStack_c [2];
  int iStack_4;
  
  iVar12 = 0;
  iVar7 = 0;
  piVar4 = (int *)*param1;
  iVar5 = *piVar4;
  iVar11 = piVar4[2];
  puStack_a0 = *(undefined8 **)(iVar11 + 0x34);
  unnamed_function_3123(&puStack_1c,iVar11,piVar4 + 4,&puStack_a0);
  unnamed_function_3415
            (puStack_1c,0x138888,iVar11 + 0x48,iVar11 + 0x54,iVar11 + 100,iVar11 + 0x70,
             *(undefined4 *)(iVar11 + 0x7c),*(undefined4 *)(iVar11 + 0x80));
  *(undefined1 *)(puStack_1c + 0x33) = 0;
  *(undefined4 *)(*(int *)((int)puStack_1c + 0x3a4) + 0x1c) = 0x88e8;
  puStack_1c[6] = *(undefined8 *)(iVar5 + 0x308);
  *(undefined1 (*) [16])(puStack_1c + 7) = *(undefined1 (*) [16])(iVar5 + 0x310);
  unnamed_function_6810(puStack_1c);
  iVar5 = piVar4[4];
  puStack_a0 = (undefined8 *)export::_Znwm(0x10);
  *(undefined1 *)((int)puStack_a0 + 0xd) = 0;
  *puStack_a0 = CONCAT35(uRam00137f33,uRam00137f2e);
  *(ulonglong *)((int)puStack_a0 + 5) = CONCAT53(uRam00137f36,uRam00137f33);
  lStack_9c = -0x7fffffeffffffff3;
  iVar5 = unnamed_function_172(iVar5 + 0xd4,&puStack_a0);
  if (iVar5 == 0) {
    dVar8 = 0.0;
  }
  else {
    dVar8 = *(double *)(iVar5 + 0x18);
  }
  if (lStack_9c < 0) {
    unnamed_function_14769(puStack_a0);
  }
  if (dVar8 != 0.0) {
    puStack_1c[0x3f] = dVar8;
  }
  iVar5 = piVar4[2];
  if (*(int *)(iVar5 + 0x34) != 0) {
    param2 = 0;
    do {
      memory_copy(0,0,0x80,*(undefined4 *)(*(int *)(iVar5 + 0x30) + iVar12),&puStack_a0);
      auVar14 = *(undefined1 (*) [16])(*piVar4 + 0x308);
      dVar8 = auStack_40._8_8_;
      auStack_40._0_8_ = auStack_40._0_8_ - auVar14._0_8_;
      auStack_40._8_8_ = dVar8 - auVar14._8_8_;
      dStack_30 = dStack_30 - *(double *)(*piVar4 + 0x318);
      unnamed_function_6828(puStack_1c,param2,&puStack_a0);
      iStack_a4 = *(int *)(*(int *)(piVar4[2] + 0x3c) + iVar7);
      piStack_10 = &iStack_a4;
      iStack_4 = *piVar4 + 0x128;
      unnamed_function_516(aiStack_c,&iStack_4,piStack_10,&piStack_10);
      iVar5 = aiStack_c[0];
      if (*(int *)(aiStack_c[0] + 0xc) == 0) {
        iVar11 = *piVar4;
        iVar6 = *(int *)(*(int *)(iVar11 + 0x11c) + iStack_a4 * 0x38);
        auVar14 = *(undefined1 (*) [16])(iVar6 + 0x60);
        dVar8 = *(double *)(iVar6 + 0x70);
        auVar10 = *(undefined1 (*) [16])(iVar11 + 0x308);
        dVar9 = *(double *)(iVar11 + 0x318);
        puVar2 = (undefined4 *)export::_Znwm(0x40);
        *(undefined8 *)(puVar2 + 10) = 0;
        *(undefined8 *)((int)puVar2 + 0x2d) = 0;
        *(undefined8 *)(puVar2 + 0xe) = 0;
        *(double *)(puVar2 + 8) = dVar8 - dVar9;
        auVar13._0_8_ = auVar14._0_8_ - auVar10._0_8_;
        auVar13._8_8_ = auVar14._8_8_ - auVar10._8_8_;
        *(undefined1 (*) [16])(puVar2 + 4) = auVar13;
        *puVar2 = 0x18d934;
        *(undefined8 *)(puVar2 + 1) = 0;
        *(undefined4 **)(iVar5 + 0xc) = puVar2 + 4;
        piVar3 = *(int **)(iVar5 + 0x10);
        *(undefined4 **)(iVar5 + 0x10) = puVar2;
        if ((piVar3 != (int *)0x0) && (iVar11 = piVar3[1], piVar3[1] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
          iVar11 = piVar3[2];
          if ((iVar11 == 0) || (piVar3[2] = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
          }
        }
      }
      iVar5 = *(int *)(iVar5 + 0xc);
      puStack_140 = puStack_1c;
      piStack_13c = piStack_18;
      if (piStack_18 != (int *)0x0) {
        piStack_18[1] = piStack_18[1] + 1;
      }
      memory_copy(0,0,0x80,&puStack_a0,auStack_130);
      auStack_138[0] = param2;
      if (*(int *)(iVar5 + 0x1c) == *(int *)(iVar5 + 0x20)) {
        piVar3 = (int *)unnamed_function_2754((int *)(iVar5 + 0x18),&puStack_140);
      }
      else {
        piVar3 = (int *)(*(int *)(iVar5 + 0x18) + *(int *)(iVar5 + 0x1c) * 0x90);
        *piVar3 = (int)puStack_1c;
        piVar3[1] = (int)piStack_18;
        puStack_140 = (undefined8 *)0x0;
        piStack_13c = (int *)0x0;
        memory_copy(0,0,0x88,auStack_138,piVar3 + 2);
        piVar3 = piVar3 + 0x24;
      }
      piVar1 = piStack_13c;
      *(int *)(iVar5 + 0x1c) = ((int)piVar3 - *(int *)(iVar5 + 0x18)) / 0x90;
      if ((piStack_13c != (int *)0x0) &&
         (iVar5 = piStack_13c[1], piStack_13c[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_13c + 8) * 4))(piStack_13c);
        iVar5 = piVar1[2];
        if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      iVar7 = iVar7 + 4;
      iVar12 = iVar12 + 8;
      param2 = param2 + 1;
      iVar5 = piVar4[2];
    } while (param2 < *(uint *)(iVar5 + 0x34));
  }
  *(int *)(*(int *)((int)puStack_1c + 0x3a4) + 0x24) =
       *(int *)(*(int *)((int)puStack_1c + 0x3a4) + 0x24) + 1;
  unnamed_function_6830(puStack_1c);
  param1_00 = *(undefined4 *)(*piVar4 + 0xa0);
  puStack_a0 = puStack_1c;
  lStack_9c = CONCAT44(lStack_9c._4_4_,piStack_18);
  if (piStack_18 != (int *)0x0) {
    piStack_18[1] = piStack_18[1] + 1;
  }
  unnamed_function_6805(param1_00,&puStack_a0);
  piVar4 = (int *)lStack_9c;
  if (((int *)lStack_9c != (int *)0x0) &&
     (iVar12 = ((int *)lStack_9c)[1], ((int *)lStack_9c)[1] = iVar12 + -1, iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)lStack_9c + 8) * 4))((int *)lStack_9c);
    iVar12 = piVar4[2];
    if ((iVar12 == 0) || (piVar4[2] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
    }
  }
  if ((piStack_18 != (int *)0x0) &&
     (iVar12 = piStack_18[1], piStack_18[1] = iVar12 + -1, iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_18 + 8) * 4))(piStack_18);
    iVar12 = piStack_18[2];
    if ((iVar12 == 0) || (piStack_18[2] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_18 + 0x10) * 4))(piStack_18);
    }
  }
  return;
}



/* F3438   WASM index 3438  Address 0x80394c85 */

void unnamed_function_3438(int param1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  iVar1 = *(int *)(param1 + 0x28);
  if (iVar1 != 0) {
    iVar2 = iVar1;
    if (*(int *)(param1 + 0x2c) != 0) {
      iVar2 = *(int *)(param1 + 0x2c) * 0x90;
      do {
        piVar3 = *(int **)(iVar2 + iVar1 + -0x8c);
        if ((piVar3 != (int *)0x0) && (iVar4 = piVar3[1], piVar3[1] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
          iVar4 = piVar3[2];
          if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
          }
        }
        iVar2 = iVar2 + -0x90;
      } while (iVar2 != 0);
      iVar2 = *(int *)(param1 + 0x28);
    }
    *(int *)(param1 + 0x2c) = (iVar1 - iVar2) / 0x90;
    unnamed_function_14769(iVar2);
  }
  return;
}



/* F3439   WASM index 3439  Address 0x80394d33 */

void unnamed_function_3439(int param1)

{
  unnamed_function_3230(param1 + 0x10);
  return;
}



/* F3440   WASM index 3440  Address 0x80394d3e */

void unnamed_function_3440(undefined4 param1,undefined4 *param2,int param3)

{
  int param2_00;
  int param4;
  
  param2_00 = *(int *)*param2;
  param4 = *(int *)(param2_00 + 0x2c8) + param3 * 0xc0;
  unnamed_function_3419
            (param1,param2_00,param2_00 + 0x3a4,param4,*(undefined4 *)(param4 + 0xbc),1,param3);
  return;
}



/* F3441   WASM index 3441  Address 0x80394d6f */

undefined4 unnamed_function_3441(undefined4 *param1,int param2)

{
  undefined4 uVar1;
  
  uVar1 = unnamed_function_3338(*(int *)*param1,*(int *)(*(int *)*param1 + 0x2c8) + param2 * 0xc0);
  return uVar1;
}



/* F3442   WASM index 3442  Address 0x80394d8d */

void unnamed_function_3442(undefined4 param1,undefined4 *param2,undefined4 param3,undefined4 param4)

{
  int *piVar1;
  int *piVar2;
  undefined4 *param2_00;
  undefined4 uVar3;
  int iVar4;
  undefined4 *apuStack_28 [2];
  undefined4 uStack_20;
  int iStack_1c;
  undefined1 auStack_18 [4];
  int *piStack_14;
  int iStack_10;
  int *piStack_c;
  int iStack_8;
  int *piStack_4;
  
  param2_00 = *(undefined4 **)*param2;
  piVar2 = (int *)export::_Znwm(0x98);
  *piVar2 = 0x18d970;
  piVar2[1] = 0;
  piVar2[2] = 0;
  iStack_8 = unnamed_function_3434(piVar2 + 4,param3);
  piStack_4 = piVar2;
  iStack_10 = iStack_8;
  piStack_c = piVar2;
  if (param2_00[1] != 0) {
    uVar3 = *param2_00;
    piVar2 = (int *)export::_ZNSt3__219__shared_weak_count4lockEv(param2_00[1]);
    iVar4 = iStack_10;
    if (piVar2 != (int *)0x0) {
      unnamed_function_3435(auStack_18,param2_00,iStack_10 + 8);
      piVar1 = piStack_c;
      piVar2[1] = piVar2[1] + 1;
      if (piStack_c != (int *)0x0) {
        piStack_c[1] = piStack_c[1] + 1;
      }
      iStack_1c = 0x18da00;
      uStack_20 = 0xf3b;
      apuStack_28[0] = (undefined4 *)export::_Znwm(0x14);
      apuStack_28[0][4] = param4;
      apuStack_28[0][3] = piVar1;
      apuStack_28[0][2] = iVar4;
      apuStack_28[0][1] = piVar2;
      *apuStack_28[0] = uVar3;
      unnamed_function_3357(param1,auStack_18,apuStack_28);
      if (*(uint *)(iStack_1c + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_1c + 4) * 4))(apuStack_28[0]);
      }
      if ((piStack_14 != (int *)0x0) &&
         (iVar4 = piStack_14[1], piStack_14[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
        iVar4 = piStack_14[2];
        if ((iVar4 == 0) || (piStack_14[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
        }
      }
      iVar4 = piVar2[1];
      piVar2[1] = iVar4 + -1;
      if (iVar4 == 0) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
        iVar4 = piVar2[2];
        if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        }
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
  }
  unnamed_function_546();
  do {
    halt_trap();
  } while( true );
}



/* F3443   WASM index 3443  Address 0x80394fad */

void unnamed_function_3443(undefined4 *param1,undefined4 param2)

{
  int *piVar1;
  int iVar2;
  undefined4 param1_00;
  undefined4 uStack_8;
  int *piStack_4;
  
  iVar2 = *(int *)*param1;
  param1_00 = *(undefined4 *)(iVar2 + 0xa0);
  uStack_8 = *(undefined4 *)(iVar2 + 0x404);
  piStack_4 = *(int **)(iVar2 + 0x408);
  if (piStack_4 != (int *)0x0) {
    piStack_4[1] = piStack_4[1] + 1;
  }
  unnamed_function_6805(param1_00,&uStack_8);
  piVar1 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar2 = piStack_4[1], piStack_4[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F3444   WASM index 3444  Address 0x80395058 */

void unnamed_function_3444(int *param1,undefined4 *param2)

{
  undefined4 *puVar1;
  undefined4 param2_00;
  undefined4 param1_00;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 *apuStack_10 [2];
  undefined4 uStack_8;
  int iStack_4;
  
  puVar1 = (undefined4 *)*param1;
  param2_00 = puVar1[4];
  param1_00 = *puVar1;
  iVar2 = puVar1[1];
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  uVar3 = puVar1[2];
  iVar4 = puVar1[3];
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  uVar5 = *param2;
  piVar6 = (int *)param2[1];
  if (piVar6 != (int *)0x0) {
    piVar6[1] = piVar6[1] + 1;
  }
  iStack_4 = 0x18d9f0;
  uStack_8 = 0xf3c;
  apuStack_10[0] = (undefined4 *)export::_Znwm(0x18);
  apuStack_10[0][5] = piVar6;
  apuStack_10[0][4] = uVar5;
  apuStack_10[0][3] = iVar4;
  apuStack_10[0][2] = uVar3;
  apuStack_10[0][1] = iVar2;
  *apuStack_10[0] = param1_00;
  if ((piVar6 != (int *)0x0) && (piVar6[1] == -1)) {
    (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
    iVar2 = piVar6[2];
    if ((iVar2 == 0) || (piVar6[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  unnamed_function_3330(param1_00,param2_00,apuStack_10);
  if (*(uint *)(iStack_4 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_4 + 4) * 4))(apuStack_10[0]);
  }
  return;
}



/* F3445   WASM index 3445  Address 0x8039518f */

void unnamed_function_3445(int *param1)

{
  bool bVar1;
  undefined8 uVar2;
  undefined6 uVar3;
  int ***pppiVar4;
  uint uVar5;
  int *piVar6;
  int *piVar7;
  undefined6 *puVar8;
  int *piVar9;
  int *piVar10;
  int ***pppiVar11;
  int ***pppiVar12;
  uint uVar13;
  uint uVar14;
  undefined4 uVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  int iVar22;
  int iVar23;
  int ****ppppiVar24;
  uint uVar25;
  uint uVar26;
  int **ppiVar27;
  int **ppiVar28;
  int **param1_00;
  int **ppiVar29;
  uint uVar30;
  int **ppiVar31;
  int *apiStack_2f8 [32];
  int *apiStack_278 [2];
  undefined1 auStack_270 [128];
  undefined1 auStack_1f0 [16];
  undefined1 auStack_1e0 [16];
  undefined1 auStack_1d0 [16];
  int **ppiStack_1c0;
  int **ppiStack_1bc;
  int **ppiStack_1b8;
  undefined1 auStack_138 [8];
  undefined8 uStack_130;
  int ***pppiStack_128;
  undefined2 uStack_124;
  undefined1 uStack_122;
  undefined1 uStack_121;
  char cStack_11d;
  undefined1 auStack_c8 [16];
  double dStack_b8;
  int ***pppiStack_a4;
  int ****ppppiStack_a0;
  undefined2 uStack_9c;
  undefined1 uStack_9a;
  undefined1 uStack_99;
  undefined1 uStack_98;
  undefined1 uStack_97;
  undefined1 uStack_96;
  char cStack_95;
  undefined1 auStack_40 [16];
  double dStack_30;
  undefined8 uStack_1c;
  int ***pppiStack_14;
  int **ppiStack_10;
  int ****ppppiStack_8;
  int ****ppppiStack_4;
  
  piVar6 = (int *)*param1;
  iVar22 = piVar6[5];
  uStack_1c = *(undefined8 *)(piVar6 + 4);
  if (iVar22 != 0) {
    *(int *)(iVar22 + 4) = *(int *)(iVar22 + 4) + 1;
  }
  piVar7 = *(int **)(piVar6[2] + 0x5c);
  if ((piVar7 != (int *)0x0) &&
     (iVar22 = unnamed_function_172(*piVar7 + 0x20,piVar7 + 5), iVar22 != 0)) {
    unnamed_function_2848(&ppppiStack_a0,&uStack_1c);
    uVar2 = CONCAT17(uStack_99,CONCAT16(uStack_9a,CONCAT24(uStack_9c,ppppiStack_a0)));
    ppppiStack_a0 = (int ****)0x0;
    uStack_9c = 0;
    uStack_9a = 0;
    uStack_99 = 0;
    piVar7 = uStack_1c._4_4_;
    if (uStack_1c._4_4_ != (int *)0x0) {
      iVar22 = uStack_1c._4_4_[1];
      uStack_1c._4_4_[1] = iVar22 + -1;
      if (iVar22 == 0) {
        (**(code **)((ulonglong)*(uint *)(*uStack_1c._4_4_ + 8) * 4))(uStack_1c._4_4_);
        uStack_1c = uVar2;
        iVar22 = piVar7[2];
        if ((iVar22 == 0) || (piVar7[2] = iVar22 + -1, uVar2 = uStack_1c, iVar22 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
          uVar2 = uStack_1c;
        }
      }
      uStack_1c = uVar2;
      piVar7 = (int *)CONCAT13(uStack_99,CONCAT12(uStack_9a,uStack_9c));
      uVar2 = uStack_1c;
      if ((piVar7 != (int *)0x0) && (iVar22 = piVar7[1], piVar7[1] = iVar22 + -1, iVar22 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
        iVar22 = piVar7[2];
        if ((iVar22 == 0) || (piVar7[2] = iVar22 + -1, uVar2 = uStack_1c, iVar22 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
          uVar2 = uStack_1c;
        }
      }
    }
    uStack_1c = uVar2;
    iVar22 = *(int *)(*piVar6 + 500);
    puVar8 = *(undefined6 **)(piVar6[2] + 0x5c);
    ppiStack_10 = (int **)export::_Znwm(0x80);
    *ppiStack_10 = (int *)0x18ae74;
    ((int ***)ppiStack_10)[1] = (int **)0x0;
    ((int ***)ppiStack_10)[2] = (int **)0x0;
    ppppiStack_a0 = *(int *****)puVar8;
    iVar23 = *(int *)((int)puVar8 + 4);
    uVar3 = *puVar8;
    uStack_9c = (undefined2)iVar23;
    uStack_9a = (undefined1)((uint)iVar23 >> 0x10);
    uStack_99 = (undefined1)((uint)iVar23 >> 0x18);
    if (iVar23 != 0) {
      *(int *)(iVar23 + 4) = *(int *)(iVar23 + 4) + 1;
    }
    pppiStack_128 = (int ***)uStack_1c;
    uStack_124 = (undefined2)((ulonglong)uStack_1c >> 0x20);
    uStack_122 = (undefined1)((ulonglong)uStack_1c >> 0x30);
    uStack_121 = (undefined1)((ulonglong)uStack_1c >> 0x38);
    if (uStack_1c._4_4_ != (int *)0x0) {
      *(int *)((int)uStack_1c._4_4_ + 4) = *(int *)((int)uStack_1c._4_4_ + 4) + 1;
    }
    uStack_130 = CONCAT17(uStack_99,CONCAT16(uStack_9a,uVar3));
    pppiStack_14 = (int ***)unnamed_function_2444
                                      ((int ***)ppiStack_10 + 4,&uStack_130,(int)puVar8 + 0x14,
                                       auStack_138);
    pppiStack_128 = (int ***)(*(int *)(iVar22 + 0xc) + *(int *)(iVar22 + 0x10) * 8);
    iVar23 = iVar22 + 0xc;
    uStack_98 = (undefined1)iVar23;
    uStack_97 = (undefined1)((uint)iVar23 >> 8);
    uStack_96 = (undefined1)((uint)iVar23 >> 0x10);
    cStack_95 = (char)((uint)iVar23 >> 0x18);
    uStack_9c = SUB42(&pppiStack_14,0);
    uStack_9a = (undefined1)((uint)&pppiStack_14 >> 0x10);
    uStack_99 = (undefined1)((uint)&pppiStack_14 >> 0x18);
    ppppiStack_a0 = &pppiStack_128;
    if (*(int *)(iVar22 + 0x10) == *(int *)(iVar22 + 0x14)) {
      unnamed_function_379(&ppppiStack_a0);
      ppppiVar24 = (int ****)pppiStack_128;
    }
    else {
      ((int ****)pppiStack_128)[1] = (int ***)ppiStack_10;
      *pppiStack_128 = (int **)pppiStack_14;
      ppiStack_10 = (int **)0x0;
      pppiStack_14 = (int ***)0x0;
      ppppiVar24 = (int ****)pppiStack_128 + 2;
    }
    ppiVar27 = ppiStack_10;
    *(int *)(iVar22 + 0x10) = (int)ppppiVar24 - *(int *)(iVar22 + 0xc) >> 3;
    if (((int ***)ppiStack_10 != (int ***)0x0) &&
       (ppiVar29 = (int **)ppiStack_10[1], ppiStack_10[1] = (int *)((int)ppiVar29 + -1),
       ppiVar29 == (int **)0x0)) {
      (**(code **)(ZEXT48((int *)(*ppiStack_10)[2]) * 4))(ppiStack_10);
      ppiVar29 = (int **)ppiVar27[2];
      if ((ppiVar29 == (int **)0x0) ||
         (ppiVar27[2] = (int *)((int)ppiVar29 + -1), ppiVar29 == (int **)0x0)) {
        (**(code **)(ZEXT48((int *)(*ppiVar27)[4]) * 4))(ppiVar27);
      }
    }
  }
  iVar22 = *(int *)(piVar6[2] + 0x34);
  if (iVar22 != 0) {
    iVar23 = *piVar6;
    uVar14 = *(uint *)(iVar23 + 0x160);
    if ((uVar14 != 0) && (*(int *)(iVar23 + 0x168) != 0)) {
      piVar7 = *(int **)(piVar6[2] + 0x30);
      piVar9 = piVar7 + iVar22 * 2;
      iVar22 = *(int *)(iVar23 + 0x15c);
      uVar13 = popcnt(uVar14);
      do {
        ppppiVar24 = (int ****)*piVar7;
        ppppiStack_a0 = ppppiVar24;
        uVar25 = export::_ZNSt3__213__hash_memoryEPKvm(&ppppiStack_a0,4);
        if (uVar13 < 2) {
          uVar5 = uVar25 & uVar14 - 1;
        }
        else {
          uVar5 = uVar25;
          if (uVar14 <= uVar25) {
            uVar5 = uVar25 % uVar14;
          }
        }
        piVar10 = *(int **)(iVar22 + uVar5 * 4);
        if (piVar10 != (int *)0x0) {
          for (piVar10 = (int *)*piVar10; piVar10 != (int *)0x0; piVar10 = (int *)*piVar10) {
            uVar30 = piVar10[1];
            if (uVar30 == uVar25) {
              if ((int ****)piVar10[2] == ppppiVar24) {
                cStack_95 = '\x06';
                bVar1 = false;
                ppppiStack_a0 = ppppiRam0013c8ab;
                uStack_9c = uRam0013c8af;
                uStack_9a = 0;
                iVar22 = unnamed_function_172((int)(int ***)uStack_1c + 0xe8,&ppppiStack_a0);
                if (iVar22 != 0) {
                  cStack_11d = '\x06';
                  uStack_122 = 0;
                  pppiStack_128 = (int ***)ppppiRam0013c8ab;
                  uStack_124 = uRam0013c8af;
                  ppppiStack_8 = &pppiStack_128;
                  ppppiStack_4 = (int ****)((int)(int ***)uStack_1c + 0xe8);
                  unnamed_function_684(&pppiStack_14,&ppppiStack_4,ppppiStack_8,&ppppiStack_8);
                  bVar1 = true;
                  pppiVar11 = (int ***)(int)*(char *)((int)pppiStack_14 + 0x1f);
                  pppiVar4 = (int ***)pppiStack_14[6];
                  if (-1 < (int)pppiVar11) {
                    pppiVar4 = pppiVar11;
                  }
                  if (pppiVar4 == (int ***)0x5) {
                    ppppiVar24 = (int ****)pppiStack_14[5];
                    if (-1 < (int)pppiVar11) {
                      ppppiVar24 = (int ****)(pppiStack_14 + 5);
                    }
                    bVar1 = *ppppiVar24 != (int ***)0x69616c70 || *(char *)(ppppiVar24 + 1) != 'n';
                  }
                  if (cStack_11d < '\0') {
                    unnamed_function_14769(pppiStack_128);
                  }
                }
                if (cStack_95 < '\0') {
                  unnamed_function_14769(ppppiStack_a0);
                }
                if (bVar1) {
                  iVar22 = (int)(int ***)uStack_1c;
                  if ((int ***)uStack_1c == (int ***)piVar6[4]) {
                    unnamed_function_2848(&ppppiStack_a0,&uStack_1c);
                    uVar2 = CONCAT17(uStack_99,CONCAT16(uStack_9a,CONCAT24(uStack_9c,ppppiStack_a0))
                                    );
                    ppppiStack_a0 = (int ****)0x0;
                    uStack_9c = 0;
                    uStack_9a = 0;
                    uStack_99 = 0;
                    piVar7 = uStack_1c._4_4_;
                    if (uStack_1c._4_4_ != (int *)0x0) {
                      iVar22 = uStack_1c._4_4_[1];
                      uStack_1c._4_4_[1] = iVar22 + -1;
                      if (iVar22 == 0) {
                        iVar22 = *uStack_1c._4_4_;
                        uStack_1c = uVar2;
                        (**(code **)((ulonglong)*(uint *)(iVar22 + 8) * 4))(piVar7);
                        iVar22 = piVar7[2];
                        if ((iVar22 == 0) ||
                           (piVar7[2] = iVar22 + -1, uVar2 = uStack_1c, iVar22 == 0)) {
                          (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
                          uVar2 = uStack_1c;
                        }
                      }
                      uStack_1c = uVar2;
                      piVar7 = (int *)CONCAT13(uStack_99,CONCAT12(uStack_9a,uStack_9c));
                      uVar2 = uStack_1c;
                      if ((piVar7 != (int *)0x0) &&
                         (iVar22 = piVar7[1], piVar7[1] = iVar22 + -1, iVar22 == 0)) {
                        (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
                        iVar22 = piVar7[2];
                        if ((iVar22 == 0) ||
                           (piVar7[2] = iVar22 + -1, uVar2 = uStack_1c, iVar22 == 0)) {
                          (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
                          uVar2 = uStack_1c;
                        }
                      }
                    }
                    uStack_1c = uVar2;
                    iVar22 = (int)(int ***)uStack_1c;
                  }
                  pppiVar4 = (int ***)export::_Znwm(0xd0);
                  *pppiVar4 = (int **)0x175b6c;
                  pppiVar4[1] = (int **)0x0;
                  pppiVar4[2] = (int **)0x0;
                  memory_fill(0,0xc0,0,pppiVar4 + 4);
                  pppiVar4[6] = (int **)0x66666666;
                  pppiVar4[7] = (int **)0x3ff66666;
                  *(undefined1 *)(pppiVar4 + 4) = 1;
                  cStack_95 = '\t';
                  ppppiStack_a0 = (int ****)uRam0013a5d1;
                  uStack_9c = (undefined2)((ulonglong)uRam0013a5d1 >> 0x20);
                  uStack_9a = (undefined1)((ulonglong)uRam0013a5d1 >> 0x30);
                  uStack_99 = (undefined1)((ulonglong)uRam0013a5d1 >> 0x38);
                  uStack_98 = uRam0013a5d9;
                  uStack_97 = 0;
                  ppppiStack_4 = (int ****)&ppppiStack_a0;
                  pppiStack_14 = (int ***)(iVar22 + 0xfc);
                  unnamed_function_569(&pppiStack_128,&pppiStack_14,ppppiStack_4,&ppppiStack_4);
                  pppiStack_128[5] = (int **)(pppiVar4 + 4);
                  pppiVar11 = (int ***)pppiStack_128[6];
                  pppiStack_128[6] = (int **)pppiVar4;
                  if ((pppiVar11 != (int ***)0x0) &&
                     (ppiVar27 = pppiVar11[1], pppiVar11[1] = (int **)((int)ppiVar27 + -1),
                     ppiVar27 == (int **)0x0)) {
                    (**(code **)(ZEXT48((*pppiVar11)[2]) * 4))(pppiVar11);
                    ppiVar27 = pppiVar11[2];
                    if ((ppiVar27 == (int **)0x0) ||
                       (pppiVar11[2] = (int **)((int)ppiVar27 + -1), ppiVar27 == (int **)0x0)) {
                      (**(code **)(ZEXT48((*pppiVar11)[4]) * 4))(pppiVar11);
                    }
                  }
                  if (cStack_95 < '\0') {
                    unnamed_function_14769(ppppiStack_a0);
                  }
                  pppiVar4 = (int ***)export::_Znwm(0xd0);
                  *pppiVar4 = (int **)0x175b6c;
                  pppiVar4[1] = (int **)0x0;
                  pppiVar4[2] = (int **)0x0;
                  memory_fill(0,0xc0,0,pppiVar4 + 4);
                  pppiVar4[6] = (int **)0x0;
                  pppiVar4[7] = (int **)0x40500000;
                  *(undefined1 *)(pppiVar4 + 4) = 1;
                  cStack_95 = '\t';
                  ppppiStack_a0 = (int ****)uRam00144fed;
                  uStack_9c = (undefined2)((ulonglong)uRam00144fed >> 0x20);
                  uStack_9a = (undefined1)((ulonglong)uRam00144fed >> 0x30);
                  uStack_99 = (undefined1)((ulonglong)uRam00144fed >> 0x38);
                  uStack_98 = uRam00144ff5;
                  uStack_97 = 0;
                  ppppiStack_4 = (int ****)&ppppiStack_a0;
                  pppiStack_14 = (int ***)((int)(int ***)uStack_1c + 0xfc);
                  unnamed_function_569(&pppiStack_128,&pppiStack_14,ppppiStack_4,&ppppiStack_4);
                  pppiStack_128[5] = (int **)(pppiVar4 + 4);
                  pppiVar11 = (int ***)pppiStack_128[6];
                  pppiStack_128[6] = (int **)pppiVar4;
                  if ((pppiVar11 != (int ***)0x0) &&
                     (ppiVar27 = pppiVar11[1], pppiVar11[1] = (int **)((int)ppiVar27 + -1),
                     ppiVar27 == (int **)0x0)) {
                    (**(code **)(ZEXT48((*pppiVar11)[2]) * 4))(pppiVar11);
                    ppiVar27 = pppiVar11[2];
                    if ((ppiVar27 == (int **)0x0) ||
                       (pppiVar11[2] = (int **)((int)ppiVar27 + -1), ppiVar27 == (int **)0x0)) {
                      (**(code **)(ZEXT48((*pppiVar11)[4]) * 4))(pppiVar11);
                    }
                  }
                  if (cStack_95 < '\0') {
                    unnamed_function_14769(ppppiStack_a0);
                  }
                }
                goto code_r0x803959d8;
              }
            }
            else {
              if (uVar13 < 2) {
                uVar30 = uVar30 & uVar14 - 1;
              }
              else if (uVar14 <= uVar30) {
                uVar30 = uVar30 % uVar14;
              }
              if (uVar5 != uVar30) break;
            }
          }
        }
        piVar7 = piVar7 + 2;
      } while (piVar7 != piVar9);
    }
  }
code_r0x803959d8:
  iVar22 = *piVar6;
  iVar23 = piVar6[2];
  ppppiStack_a0 = *(int *****)(iVar23 + 0x34);
  unnamed_function_3123(&pppiStack_14,iVar23,&uStack_1c,&ppppiStack_a0);
  unnamed_function_3415
            (pppiStack_14,0x138877,iVar23 + 0x48,iVar23 + 0x54,iVar23 + 100,iVar23 + 0x70,
             *(undefined4 *)(iVar23 + 0x7c),*(undefined4 *)(iVar23 + 0x80));
  *(undefined1 *)(pppiStack_14 + 0x66) = 0;
  pppiStack_14[0xe9][7] = (int *)0x88e8;
  *(undefined8 *)(pppiStack_14 + 0xc) = *(undefined8 *)(iVar22 + 0x308);
  *(undefined1 (*) [16])(pppiStack_14 + 0xe) = *(undefined1 (*) [16])(iVar22 + 0x310);
  unnamed_function_6810(pppiStack_14);
  *(undefined1 *)((int)pppiStack_14 + 499) = 0;
  iVar22 = (int)(int ***)uStack_1c;
  ppppiStack_a0 = (int ****)export::_Znwm(0x10);
  *(undefined1 *)((int)ppppiStack_a0 + 0xd) = 0;
  *(ulonglong *)ppppiStack_a0 = CONCAT35(uRam00137f33,uRam00137f2e);
  *(ulonglong *)((int)ppppiStack_a0 + 5) = CONCAT53(uRam00137f36,uRam00137f33);
  uStack_9c = 0xd;
  uStack_9a = 0;
  uStack_99 = 0;
  uStack_98 = 0x10;
  uStack_97 = 0;
  uStack_96 = 0;
  cStack_95 = -0x80;
  iVar22 = unnamed_function_172(iVar22 + 0xd4,&ppppiStack_a0);
  if (iVar22 == 0) {
    dVar16 = 0.0;
  }
  else {
    dVar16 = *(double *)(iVar22 + 0x18);
  }
  if (cStack_95 < '\0') {
    unnamed_function_14769(ppppiStack_a0);
  }
  if (dVar16 != 0.0) {
    *(double *)(pppiStack_14 + 0x7e) = dVar16;
  }
  iVar22 = piVar6[2];
  if (*(int *)(iVar22 + 0x34) != 0) {
    uVar14 = 0;
    do {
      iVar23 = *piVar6;
      memory_copy(0,0,0x80,*(undefined4 *)(uVar14 * 8 + *(int *)(iVar22 + 0x30)),&ppppiStack_a0);
      dVar16 = auStack_40._8_8_;
      auStack_40._0_8_ = auStack_40._0_8_ - SUB168(*(undefined1 (*) [16])(iVar23 + 0x308),0);
      auStack_40._8_8_ = dVar16 - SUB168(*(undefined1 (*) [16])(iVar23 + 0x308),8);
      dStack_30 = dStack_30 - *(double *)(iVar23 + 0x318);
      pppiStack_a4 = *(int ****)(*(int *)(iVar22 + 0x3c) + uVar14 * 4);
      ppppiStack_8 = &pppiStack_a4;
      ppppiStack_4 = (int ****)(iVar23 + 0x148);
      unnamed_function_516(&pppiStack_128,&ppppiStack_4,ppppiStack_8,&ppppiStack_8);
      pppiVar4 = pppiStack_128;
      iVar22 = *piVar6;
      pppiVar11 = (int ***)pppiStack_128[3];
      if (pppiVar11 == (int ***)0x0) {
        iVar23 = *(int *)(*(int *)(iVar22 + 0x13c) + (int)pppiStack_a4 * 0x38);
        dVar16 = *(double *)(iVar23 + 0x60);
        dVar17 = *(double *)(iVar23 + 0x68);
        dVar18 = *(double *)(iVar23 + 0x70);
        dVar19 = *(double *)(iVar22 + 0x308);
        dVar20 = *(double *)(iVar22 + 0x310);
        dVar21 = *(double *)(iVar22 + 0x318);
        pppiVar11 = (int ***)export::_Znwm(0xd0);
        pppiVar11[0x1a] = (int **)0x0;
        pppiVar11[0x18] = (int **)0x0;
        pppiVar11[0x19] = (int **)0x0;
        dVar18 = dVar18 - dVar21;
        *(double *)(pppiVar11 + 8) = dVar18;
        dVar17 = dVar17 - dVar20;
        *(double *)(pppiVar11 + 6) = dVar17;
        dVar16 = dVar16 - dVar19;
        *(double *)(pppiVar11 + 4) = dVar16;
        *pppiVar11 = (int **)0x18d9dc;
        pppiVar11[1] = (int **)0x0;
        pppiVar11[2] = (int **)0x0;
        *(undefined1 (*) [16])(pppiVar11 + 10) = ZEXT816(0);
        *(undefined1 (*) [16])(pppiVar11 + 0xe) = ZEXT816(0);
        *(undefined1 (*) [16])(pppiVar11 + 0x12) = ZEXT816(0);
        *(undefined2 *)(pppiVar11 + 0x16) = 0;
        pppiVar11[0x28] = (int **)0x0;
        pppiVar11[0x29] = (int **)0x7ff80000;
        pppiVar11[0x26] = (int **)0x0;
        pppiVar11[0x27] = (int **)0x0;
        pppiVar11[0x24] = (int **)0x0;
        pppiVar11[0x25] = (int **)0x3ff00000;
        *(double *)(pppiVar11 + 0x22) = dVar18;
        *(double *)(pppiVar11 + 0x20) = dVar17;
        *(double *)(pppiVar11 + 0x1e) = dVar16;
        pppiVar11[0x1c] = (int **)0x0;
        pppiVar11[0x1d] = (int **)0x3ff00000;
        *(undefined1 (*) [16])(pppiVar11 + 0x2e) = ZEXT816(0);
        *(undefined1 (*) [16])(pppiVar11 + 0x2a) = ZEXT816(0);
        pppiVar11[0x32] = (int **)0x33333333;
        pppiVar11[0x33] = (int **)0x3fd33333;
        pppiVar4[3] = (int **)(pppiVar11 + 4);
        pppiVar12 = (int ***)pppiVar4[4];
        pppiVar4[4] = (int **)pppiVar11;
        if ((pppiVar12 != (int ***)0x0) &&
           (ppiVar27 = pppiVar12[1], pppiVar12[1] = (int **)((int)ppiVar27 + -1),
           ppiVar27 == (int **)0x0)) {
          (**(code **)(ZEXT48((*pppiVar12)[2]) * 4))(pppiVar12);
          ppiVar27 = pppiVar12[2];
          if ((ppiVar27 == (int **)0x0) ||
             (pppiVar12[2] = (int **)((int)ppiVar27 + -1), ppiVar27 == (int **)0x0)) {
            (**(code **)(ZEXT48((*pppiVar12)[4]) * 4))(pppiVar12);
          }
        }
        pppiVar11 = (int ***)pppiVar4[3];
        iVar22 = *piVar6;
        *(undefined8 *)(pppiVar11 + 6) = *(undefined8 *)(iVar22 + 0x308);
        *(undefined1 (*) [16])(pppiVar11 + 8) = *(undefined1 (*) [16])(iVar22 + 0x310);
      }
      uVar13 = *(uint *)(iVar22 + 0x160);
      if ((uVar13 != 0) && (*(int *)(iVar22 + 0x168) != 0)) {
        ppppiVar24 = *(int *****)(*(int *)(piVar6[2] + 0x30) + uVar14 * 8);
        pppiStack_128 = (int ***)ppppiVar24;
        uVar5 = export::_ZNSt3__213__hash_memoryEPKvm(&pppiStack_128,4);
        uVar25 = uVar5 & uVar13 - 1;
        uVar30 = popcnt(uVar13);
        if ((uVar30 >= 2) && (uVar25 = uVar5, uVar13 <= uVar5)) {
          uVar25 = uVar5 % uVar13;
        }
        piVar7 = *(int **)(*(int *)(iVar22 + 0x15c) + uVar25 * 4);
        if ((piVar7 != (int *)0x0) && (piVar7 = (int *)*piVar7, piVar7 != (int *)0x0)) {
          do {
            uVar26 = piVar7[1];
            if (uVar5 == uVar26) {
              if ((int ****)piVar7[2] == ppppiVar24) {
                memory_copy(0,0,0x80,piVar7[3],&pppiStack_128);
                dVar16 = auStack_c8._8_8_;
                auStack_c8._0_8_ =
                     auStack_c8._0_8_ - SUB168(*(undefined1 (*) [16])(iVar22 + 0x308),0);
                auStack_c8._8_8_ = dVar16 - SUB168(*(undefined1 (*) [16])(iVar22 + 0x308),8);
                dStack_b8 = dStack_b8 - *(double *)(iVar22 + 0x318);
                memory_copy(0,0,0x80,0x18ce50,auStack_270);
                auStack_1d0 = ZEXT816(0);
                auStack_1e0 = ZEXT816(0);
                auStack_1f0 = ZEXT816(0);
                apiStack_278[0] = (int *)pppiVar11[0xd];
                memory_copy(0,0,0x80,&pppiStack_128,&ppiStack_1c0);
                uVar15 = unnamed_function_3199(&ppiStack_1c0);
                memory_copy(0,0,0x80,uVar15,apiStack_2f8);
                unnamed_function_4139(auStack_270,apiStack_2f8,&ppppiStack_a0);
                auStack_1f0 = auStack_c8;
                auStack_1e0._0_8_ = dStack_b8;
                unnamed_function_4130(auStack_1e0 + 8,&pppiStack_128);
                apiStack_2f8[0] = (int *)(pppiVar11[0xf] + (int)pppiVar11[0x10] * 0x2e);
                pppiVar4 = pppiVar11 + 0xf;
                ppiStack_1c0 = apiStack_2f8;
                ppiStack_1bc = apiStack_278;
                ppiStack_1b8 = (int **)pppiVar4;
                if (pppiVar11[0x10] == pppiVar11[0x11]) {
                  ppiVar27 = pppiVar11[0x10];
                  ppiVar29 = (int **)((int)ppiVar27 + 1);
                  if ((int **)0x1642c85 < ppiVar29) {
                    unnamed_function_201();
                    do {
                      halt_trap();
                    } while( true );
                  }
                  ppiVar31 = (int **)((int)pppiVar11[0x11] << 1);
                  if (ppiVar31 <= ppiVar29) {
                    ppiVar31 = ppiVar29;
                  }
                  ppiVar28 = (int **)0x1642c85;
                  if (pppiVar11[0x11] < (int **)0xb21642) {
                    ppiVar28 = ppiVar31;
                  }
                  if (ppiVar28 == (int **)0x0) {
                    ppiVar31 = (int **)0x0;
                  }
                  else {
                    if ((int **)0x1642c85 < ppiVar28) {
                      unnamed_function_197();
                      do {
                        halt_trap();
                      } while( true );
                    }
                    ppiVar31 = (int **)export::_Znwm((int)ppiVar28 * 0xb8);
                  }
                  memory_copy(0,0,0xb8,apiStack_278,ppiVar31 + (int)ppiVar27 * 0x2e);
                  param1_00 = *pppiVar4;
                  if ((int)ppiVar27 * 0xb8 != 0) {
                    memory_copy(0,0,(int)ppiVar27 * 0xb8,param1_00,ppiVar31);
                  }
                  pppiVar11[0x11] = ppiVar28;
                  pppiVar11[0x10] = ppiVar29;
                  *pppiVar4 = ppiVar31;
                  if (param1_00 != (int **)0x0) {
                    unnamed_function_14769(param1_00);
                  }
                  *ppiStack_1c0 = (int *)(ppiVar31 + (int)ppiVar27 * 0x2e + 0x2e);
                  ppiVar27 = (int **)apiStack_2f8[0];
                }
                else {
                  memory_copy(0,0,0xb8,apiStack_278,apiStack_2f8[0]);
                  ppiVar27 = (int **)apiStack_2f8[0] + 0x2e;
                }
                pppiVar11[0x10] = (int **)(((int)ppiVar27 - (int)pppiVar11[0xf]) / 0xb8);
                unnamed_function_3210(pppiVar11,&pppiStack_14,uVar14,&ppppiStack_a0);
                goto code_r0x80396123;
              }
            }
            else {
              if (uVar30 < 2) {
                uVar26 = uVar26 & uVar13 - 1;
              }
              else if (uVar13 <= uVar26) {
                uVar26 = uVar26 % uVar13;
              }
              if (uVar26 != uVar25) break;
            }
            piVar7 = (int *)*piVar7;
          } while (piVar7 != (int *)0x0);
        }
      }
      unnamed_function_3210(pppiVar11,&pppiStack_14,uVar14,&ppppiStack_a0);
code_r0x80396123:
      uVar14 = uVar14 + 1;
      iVar22 = piVar6[2];
    } while (uVar14 < *(uint *)(iVar22 + 0x34));
  }
  pppiStack_14[0xe9][9] = (int *)((int)pppiStack_14[0xe9][9] + 1);
  unnamed_function_6830(pppiStack_14);
  uVar15 = *(undefined4 *)(*piVar6 + 0x404);
  ppppiStack_a0 = (int ****)pppiStack_14;
  uStack_9c = SUB42(ppiStack_10,0);
  uStack_9a = (undefined1)((uint)ppiStack_10 >> 0x10);
  uStack_99 = (undefined1)((uint)ppiStack_10 >> 0x18);
  if ((int ***)ppiStack_10 != (int ***)0x0) {
    ppiStack_10[1] = (int *)((int)ppiStack_10[1] + 1);
  }
  unnamed_function_6805(uVar15,&ppppiStack_a0);
  piVar6 = (int *)CONCAT13(uStack_99,CONCAT12(uStack_9a,uStack_9c));
  if ((piVar6 != (int *)0x0) && (iVar22 = piVar6[1], piVar6[1] = iVar22 + -1, iVar22 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
    iVar22 = piVar6[2];
    if ((iVar22 == 0) || (piVar6[2] = iVar22 + -1, iVar22 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  ppiVar27 = ppiStack_10;
  if (((int ***)ppiStack_10 != (int ***)0x0) &&
     (ppiVar29 = (int **)ppiStack_10[1], ppiStack_10[1] = (int *)((int)ppiVar29 + -1),
     ppiVar29 == (int **)0x0)) {
    (**(code **)(ZEXT48((int *)(*ppiStack_10)[2]) * 4))(ppiStack_10);
    ppiVar29 = (int **)ppiVar27[2];
    if ((ppiVar29 == (int **)0x0) ||
       (ppiVar27[2] = (int *)((int)ppiVar29 + -1), ppiVar29 == (int **)0x0)) {
      (**(code **)(ZEXT48((int *)(*ppiVar27)[4]) * 4))(ppiVar27);
    }
  }
  piVar6 = uStack_1c._4_4_;
  if ((uStack_1c._4_4_ != (int *)0x0) &&
     (iVar22 = uStack_1c._4_4_[1], uStack_1c._4_4_[1] = iVar22 + -1, iVar22 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_1c._4_4_ + 8) * 4))(uStack_1c._4_4_);
    iVar22 = piVar6[2];
    if ((iVar22 == 0) || (piVar6[2] = iVar22 + -1, iVar22 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  return;
}



/* F3446   WASM index 3446  Address 0x803962a2 */

void unnamed_function_3446(int param1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  if (*(int *)(param1 + 0x4c) != 0) {
    *(undefined4 *)(param1 + 0x50) = 0;
    unnamed_function_14769(*(int *)(param1 + 0x4c));
  }
  iVar1 = *(int *)(param1 + 0x40);
  if (iVar1 != 0) {
    iVar2 = iVar1;
    if (*(int *)(param1 + 0x44) != 0) {
      iVar2 = *(int *)(param1 + 0x44) * 0x90;
      do {
        piVar3 = *(int **)(iVar2 + iVar1 + -0x8c);
        if ((piVar3 != (int *)0x0) && (iVar4 = piVar3[1], piVar3[1] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
          iVar4 = piVar3[2];
          if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
          }
        }
        iVar2 = iVar2 + -0x90;
      } while (iVar2 != 0);
      iVar2 = *(int *)(param1 + 0x40);
    }
    *(int *)(param1 + 0x44) = (iVar1 - iVar2) / 0x90;
    unnamed_function_14769(iVar2);
  }
  return;
}



/* F3447   WASM index 3447  Address 0x80396371 */

void unnamed_function_3447(undefined4 param1,undefined4 *param2,int param3)

{
  int param2_00;
  int param4;
  
  param2_00 = *(int *)*param2;
  param4 = *(int *)(param2_00 + 0x2d4) + param3 * 0xc0;
  unnamed_function_3419
            (param1,param2_00,param2_00 + 0x3c4,param4,*(undefined4 *)(param4 + 0xb4),1,param3);
  return;
}



/* F3448   WASM index 3448  Address 0x803963a2 */

undefined4 unnamed_function_3448(undefined4 *param1,int param2)

{
  undefined4 uVar1;
  
  uVar1 = unnamed_function_3338(*(int *)*param1,*(int *)(*(int *)*param1 + 0x2d4) + param2 * 0xc0);
  return uVar1;
}



/* F3449   WASM index 3449  Address 0x803963c0 */

void unnamed_function_3449(undefined4 param1,undefined4 *param2,undefined4 param3,undefined4 param4)

{
  int *piVar1;
  int *piVar2;
  undefined4 *param2_00;
  undefined4 uVar3;
  int iVar4;
  undefined4 *apuStack_28 [2];
  undefined4 uStack_20;
  int iStack_1c;
  undefined1 auStack_18 [4];
  int *piStack_14;
  int iStack_10;
  int *piStack_c;
  int iStack_8;
  int *piStack_4;
  
  param2_00 = *(undefined4 **)*param2;
  piVar2 = (int *)export::_Znwm(0x98);
  *piVar2 = 0x18d970;
  piVar2[1] = 0;
  piVar2[2] = 0;
  iStack_8 = unnamed_function_3434(piVar2 + 4,param3);
  piStack_4 = piVar2;
  iStack_10 = iStack_8;
  piStack_c = piVar2;
  if (param2_00[1] != 0) {
    uVar3 = *param2_00;
    piVar2 = (int *)export::_ZNSt3__219__shared_weak_count4lockEv(param2_00[1]);
    iVar4 = iStack_10;
    if (piVar2 != (int *)0x0) {
      unnamed_function_3435(auStack_18,param2_00,iStack_10 + 8);
      piVar1 = piStack_c;
      piVar2[1] = piVar2[1] + 1;
      if (piStack_c != (int *)0x0) {
        piStack_c[1] = piStack_c[1] + 1;
      }
      iStack_1c = 0x18dab8;
      uStack_20 = 0xf40;
      apuStack_28[0] = (undefined4 *)export::_Znwm(0x14);
      apuStack_28[0][4] = param4;
      apuStack_28[0][3] = piVar1;
      apuStack_28[0][2] = iVar4;
      apuStack_28[0][1] = piVar2;
      *apuStack_28[0] = uVar3;
      unnamed_function_3357(param1,auStack_18,apuStack_28);
      if (*(uint *)(iStack_1c + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_1c + 4) * 4))(apuStack_28[0]);
      }
      if ((piStack_14 != (int *)0x0) &&
         (iVar4 = piStack_14[1], piStack_14[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
        iVar4 = piStack_14[2];
        if ((iVar4 == 0) || (piStack_14[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
        }
      }
      iVar4 = piVar2[1];
      piVar2[1] = iVar4 + -1;
      if (iVar4 == 0) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
        iVar4 = piVar2[2];
        if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        }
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
  }
  unnamed_function_546();
  do {
    halt_trap();
  } while( true );
}



/* F3450   WASM index 3450  Address 0x803965e0 */

void unnamed_function_3450(int *param1,undefined4 *param2)

{
  undefined4 *puVar1;
  undefined4 param2_00;
  undefined4 param1_00;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 *apuStack_10 [2];
  undefined4 uStack_8;
  int iStack_4;
  
  puVar1 = (undefined4 *)*param1;
  param2_00 = puVar1[4];
  param1_00 = *puVar1;
  iVar2 = puVar1[1];
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  uVar3 = puVar1[2];
  iVar4 = puVar1[3];
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  uVar5 = *param2;
  piVar6 = (int *)param2[1];
  if (piVar6 != (int *)0x0) {
    piVar6[1] = piVar6[1] + 1;
  }
  iStack_4 = 0x18daa8;
  uStack_8 = 0xf41;
  apuStack_10[0] = (undefined4 *)export::_Znwm(0x18);
  apuStack_10[0][5] = piVar6;
  apuStack_10[0][4] = uVar5;
  apuStack_10[0][3] = iVar4;
  apuStack_10[0][2] = uVar3;
  apuStack_10[0][1] = iVar2;
  *apuStack_10[0] = param1_00;
  if ((piVar6 != (int *)0x0) && (piVar6[1] == -1)) {
    (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
    iVar2 = piVar6[2];
    if ((iVar2 == 0) || (piVar6[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  unnamed_function_3330(param1_00,param2_00,apuStack_10);
  if (*(uint *)(iStack_4 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_4 + 4) * 4))(apuStack_10[0]);
  }
  return;
}



/* F3451   WASM index 3451  Address 0x80396717 */

void unnamed_function_3451(int *param1)

{
  int *piVar1;
  double dVar2;
  undefined4 *puVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  uint param2;
  undefined4 param1_00;
  double dVar8;
  int iVar9;
  int iVar10;
  undefined1 auVar11 [16];
  undefined8 *puStack_1b0;
  int *piStack_1ac;
  uint auStack_1a8 [2];
  undefined1 auStack_1a0 [136];
  undefined8 *puStack_118;
  int *piStack_114;
  int iStack_110;
  int *piStack_10c;
  undefined1 auStack_108 [96];
  undefined1 auStack_a8 [16];
  double dStack_98;
  undefined8 *puStack_88;
  longlong lStack_84;
  undefined8 *puStack_8;
  int *piStack_4;
  
  param2 = 0;
  iVar10 = 0;
  dVar2 = 0.0;
  piVar5 = (int *)*param1;
  iVar6 = *piVar5;
  iVar9 = piVar5[2];
  puStack_88 = *(undefined8 **)(iVar9 + 0x34);
  unnamed_function_3123(&puStack_8,iVar9,piVar5 + 4,&puStack_88);
  unnamed_function_3415
            (puStack_8,0x13885a,iVar9 + 0x48,iVar9 + 0x54,iVar9 + 100,iVar9 + 0x70,
             *(undefined4 *)(iVar9 + 0x7c),*(undefined4 *)(iVar9 + 0x80));
  *(undefined1 *)(puStack_8 + 0x33) = 0;
  *(undefined4 *)(*(int *)((int)puStack_8 + 0x3a4) + 0x1c) = 0x88e8;
  puStack_8[6] = *(undefined8 *)(iVar6 + 0x308);
  *(undefined1 (*) [16])(puStack_8 + 7) = *(undefined1 (*) [16])(iVar6 + 0x310);
  unnamed_function_6810(puStack_8);
  iVar6 = piVar5[4];
  puStack_88 = (undefined8 *)export::_Znwm(0x10);
  *(undefined1 *)((int)puStack_88 + 0xd) = 0;
  *puStack_88 = CONCAT35(uRam00137f33,uRam00137f2e);
  *(ulonglong *)((int)puStack_88 + 5) = CONCAT53(uRam00137f36,uRam00137f33);
  lStack_84 = -0x7fffffeffffffff3;
  iVar6 = unnamed_function_172(iVar6 + 0xd4,&puStack_88);
  if (iVar6 == 0) {
    dVar8 = 0.0;
  }
  else {
    dVar8 = *(double *)(iVar6 + 0x18);
  }
  if (lStack_84 < 0) {
    unnamed_function_14769(puStack_88);
  }
  if (dVar8 != 0.0) {
    puStack_8[0x3f] = dVar8;
  }
  iVar6 = piVar5[2];
  if (*(int *)(iVar6 + 0x34) != 0) {
    iVar9 = 0;
    dVar8 = dVar2;
    do {
      memory_copy(0,0,0x80,*(undefined4 *)(*(int *)(iVar6 + 0x30) + iVar9),&puStack_88);
      memory_copy(0,0,0x80,*(undefined4 *)(*(int *)(iVar6 + 0x30) + iVar9),auStack_108);
      auVar11 = *(undefined1 (*) [16])(*piVar5 + 0x308);
      dVar2 = auStack_a8._8_8_;
      auStack_a8._0_8_ = auStack_a8._0_8_ - auVar11._0_8_;
      auStack_a8._8_8_ = dVar2 - auVar11._8_8_;
      dStack_98 = dStack_98 - *(double *)(*piVar5 + 0x318);
      unnamed_function_6828(puStack_8,param2,auStack_108);
      unnamed_function_3452
                (&iStack_110,*piVar5,*(undefined4 *)(*(int *)(piVar5[2] + 0x3c) + iVar10));
      iVar6 = iStack_110;
      dVar2 = dVar8;
      if (iStack_110 != 0) {
        piVar7 = *(int **)(iStack_110 + 0x1c8);
        if (piVar7 == (int *)0x0) {
          puVar3 = (undefined4 *)export::_Znwm(0x38);
          *(undefined8 *)(puVar3 + 4) = 0;
          *(undefined1 (*) [16])(puVar3 + 6) = ZEXT816(0);
          *(undefined1 (*) [16])(puVar3 + 10) = ZEXT816(0);
          *puVar3 = 0x18da94;
          *(undefined8 *)(puVar3 + 1) = 0;
          *(undefined4 **)(iVar6 + 0x1c8) = puVar3 + 4;
          piVar7 = *(int **)(iVar6 + 0x1cc);
          *(undefined4 **)(iVar6 + 0x1cc) = puVar3;
          if ((piVar7 != (int *)0x0) && (iVar6 = piVar7[1], piVar7[1] = iVar6 + -1, iVar6 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
            iVar6 = piVar7[2];
            if ((iVar6 == 0) || (piVar7[2] = iVar6 + -1, iVar6 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
            }
          }
          piVar7 = *(int **)(iStack_110 + 0x1c8);
          iVar6 = *piVar5;
          *(undefined8 *)(piVar7 + 4) = *(undefined8 *)(iVar6 + 0x308);
          *(undefined1 (*) [16])(piVar7 + 6) = *(undefined1 (*) [16])(iVar6 + 0x310);
        }
        puStack_118 = puStack_8;
        piStack_114 = piStack_4;
        if (piStack_4 != (int *)0x0) {
          piStack_4[1] = piStack_4[1] + 1;
        }
        puStack_1b0 = puStack_8;
        piStack_1ac = piStack_4;
        memory_copy(0,0,0x80,&puStack_88,auStack_1a0);
        auStack_1a8[0] = param2;
        if (piVar7[1] == piVar7[2]) {
          piVar4 = (int *)unnamed_function_2754(piVar7,&puStack_1b0);
        }
        else {
          piVar4 = (int *)(*piVar7 + piVar7[1] * 0x90);
          *piVar4 = (int)puStack_8;
          piVar4[1] = (int)piStack_4;
          puStack_1b0 = (undefined8 *)0x0;
          piStack_1ac = (int *)0x0;
          memory_copy(0,0,0x88,auStack_1a8,piVar4 + 2);
          piVar4 = piVar4 + 0x24;
        }
        piVar1 = piStack_1ac;
        piVar7[1] = ((int)piVar4 - *piVar7) / 0x90;
        if ((piStack_1ac != (int *)0x0) &&
           (iVar6 = piStack_1ac[1], piStack_1ac[1] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_1ac + 8) * 4))(piStack_1ac);
          iVar6 = piVar1[2];
          if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
          }
        }
        dVar2 = *(double *)(iStack_110 + 0x1c0);
        if (*(double *)(iStack_110 + 0x1c0) <= dVar8) {
          dVar2 = dVar8;
        }
      }
      piVar7 = piStack_10c;
      if ((piStack_10c != (int *)0x0) &&
         (iVar6 = piStack_10c[1], piStack_10c[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_10c + 8) * 4))(piStack_10c);
        iVar6 = piVar7[2];
        if ((iVar6 == 0) || (piVar7[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
        }
      }
      iVar10 = iVar10 + 4;
      iVar9 = iVar9 + 8;
      param2 = param2 + 1;
      iVar6 = piVar5[2];
      dVar8 = dVar2;
    } while (param2 < *(uint *)(iVar6 + 0x34));
  }
  *(int *)(*(int *)((int)puStack_8 + 0x3a4) + 0x24) =
       *(int *)(*(int *)((int)puStack_8 + 0x3a4) + 0x24) + 1;
  unnamed_function_6830(puStack_8);
  if (*(char *)(puStack_8 + 0x77) != '\0') {
    puStack_8[0x7b] = dVar2 + (double)puStack_8[0x7b];
  }
  param1_00 = *(undefined4 *)(*piVar5 + 0xa0);
  puStack_88 = puStack_8;
  lStack_84 = CONCAT44(lStack_84._4_4_,piStack_4);
  if (piStack_4 != (int *)0x0) {
    piStack_4[1] = piStack_4[1] + 1;
  }
  unnamed_function_6805(param1_00,&puStack_88);
  piVar5 = (int *)lStack_84;
  if (((int *)lStack_84 != (int *)0x0) &&
     (iVar10 = ((int *)lStack_84)[1], ((int *)lStack_84)[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)lStack_84 + 8) * 4))((int *)lStack_84);
    iVar10 = piVar5[2];
    if ((iVar10 == 0) || (piVar5[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  if ((piStack_4 != (int *)0x0) && (iVar10 = piStack_4[1], piStack_4[1] = iVar10 + -1, iVar10 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar10 = piStack_4[2];
    if ((iVar10 == 0) || (piStack_4[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
    }
  }
  return;
}



/* F3452   WASM index 3452  Address 0x80396ce2 */

void unnamed_function_3452(undefined8 *param1,int param2,int param3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  double *pdVar4;
  uint uVar5;
  int *piVar6;
  double dVar7;
  bool bVar8;
  int iVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  uint *puVar13;
  undefined4 *param1_00;
  double dVar14;
  undefined1 auStack_120 [128];
  undefined1 auStack_a0 [136];
  int aiStack_18 [2];
  int *piStack_10;
  int aiStack_c [2];
  int iStack_4;
  
  uVar5 = 0;
  if ((param3 < 0) || (*(int *)(param2 + 0x180) <= param3)) {
    *param1 = 0;
  }
  else {
    piStack_10 = aiStack_18;
    iStack_4 = param2 + 0x188;
    aiStack_18[0] = param3;
    unnamed_function_516(aiStack_c,&iStack_4,piStack_10,&piStack_10);
    iVar9 = aiStack_18[0];
    if (*(int *)(aiStack_c[0] + 0xc) == 0) {
      iVar3 = *(int *)(param2 + 0x17c);
      puVar1 = (undefined4 *)export::_Znwm(0x2c8);
      *puVar1 = 0x18da78;
      *(undefined8 *)(puVar1 + 1) = 0;
      puVar13 = puVar1 + 4;
      puVar1[10] = 0;
      *(undefined1 (*) [16])(puVar1 + 6) = ZEXT816(0);
      param1_00 = puVar1 + 0xc;
      memory_copy(0,0,0x80,0x18cce0,param1_00);
      memory_copy(0,0,0x80,0x18cce0,puVar1 + 0x2c);
      *(undefined1 (*) [16])(puVar1 + 0x54) = ZEXT816(0);
      *(undefined1 (*) [16])(puVar1 + 0x50) = ZEXT816(0);
      *(undefined1 (*) [16])(puVar1 + 0x4c) = ZEXT816(0);
      *(undefined8 *)(puVar1 + 0x58) = 0x3ff0000000000000;
      memory_fill(0,0x50,0,puVar1 + 0x5a);
      *(undefined8 *)(puVar1 + 0x74) = 0;
      *(undefined2 *)(puVar1 + 0x72) = 0;
      *(undefined8 *)(puVar1 + 0x70) = 0;
      *(undefined8 *)(puVar1 + 0x6e) = 0x3ff0000000000000;
      *(undefined1 (*) [16])(puVar1 + 0x76) = ZEXT816(0);
      puVar1[0x7a] = 0;
      memory_copy(0,0,0x80,0x18cce0,puVar1 + 0x7c);
      *(undefined8 *)(puVar1 + 0xae) = 0;
      *(undefined1 (*) [16])(puVar1 + 0xaa) = ZEXT816(0);
      *(undefined8 *)(puVar1 + 0x9c) = 0;
      *(undefined1 (*) [16])(puVar1 + 0x9e) = ZEXT816(0);
      *(undefined2 *)(puVar1 + 0xa2) = 0;
      *(undefined1 (*) [16])(puVar1 + 0xa4) = ZEXT816(0);
      *(undefined1 *)(puVar1 + 0xa8) = 0;
      *(undefined8 *)(puVar1 + 0xb0) = 0x3ff0000000000000;
      pdVar4 = (double *)(iVar3 + iVar9 * 0xd0);
      dVar7 = *pdVar4;
      if ((ulonglong)((longlong)dVar7 << 1) < 0xffe0000000000000) {
        if (0.0 <= dVar7) {
          dVar7 = FLOOR(dVar7);
        }
        else {
          dVar7 = CEIL(dVar7);
        }
        dVar14 = dVar7 * 2.3283064365386963e-10;
        if (0.0 <= dVar14) {
          dVar14 = FLOOR(dVar14);
        }
        else {
          dVar14 = CEIL(dVar14);
        }
        dVar14 = (double)((ulonglong)ABS(dVar7 - dVar14 * 4294967296.0) |
                         (ulonglong)dVar7 & 0x8000000000000000);
        dVar7 = dVar14 + 4294967296.0;
        if (0.0 <= dVar14) {
          dVar7 = dVar14;
        }
        uVar5 = (uint)dVar7;
      }
      auVar10 = *(undefined1 (*) [16])(pdVar4 + 1);
      auVar11 = f64x2_eq(auVar10,auVar10);
      *(undefined1 (*) [16])(puVar1 + 6) = auVar11 & auVar10;
      *puVar13 = uVar5;
      dVar7 = pdVar4[3];
      if ((ulonglong)((longlong)dVar7 << 1) < 0xffe0000000000000) {
        if (0.0 <= dVar7) {
          dVar7 = FLOOR(dVar7);
        }
        else {
          dVar7 = CEIL(dVar7);
        }
        dVar14 = dVar7 * 2.3283064365386963e-10;
        if (0.0 <= dVar14) {
          dVar14 = FLOOR(dVar14);
        }
        else {
          dVar14 = CEIL(dVar14);
        }
        dVar14 = (double)((ulonglong)ABS(dVar7 - dVar14 * 4294967296.0) |
                         (ulonglong)dVar7 & 0x8000000000000000);
        dVar7 = dVar14 + 4294967296.0;
        if (0.0 <= dVar14) {
          dVar7 = dVar14;
        }
        iVar9 = (int)dVar7;
      }
      else {
        iVar9 = 0;
      }
      puVar1[10] = iVar9;
      memory_copy(0,0,0x80,pdVar4 + 4,param1_00);
      memory_copy(0,0,0x80,pdVar4 + 4,auStack_a0);
      uVar2 = unnamed_function_3199(auStack_a0);
      memory_copy(0,0,0x80,uVar2,auStack_120);
      memory_copy(0,0,0x80,auStack_120,puVar1 + 0x2c);
      unnamed_function_3071(param1_00,puVar1 + 0x4c,puVar1 + 0x52,puVar1 + 0x5a);
      auVar10 = *(undefined1 (*) [16])(pdVar4 + 0x14);
      auVar11 = *(undefined1 (*) [16])(pdVar4 + 0x17);
      dVar7 = pdVar4[0x19] - pdVar4[0x16];
      *(double *)(puVar1 + 0x6c) = dVar7;
      auVar12._0_8_ = auVar11._0_8_ - auVar10._0_8_;
      auVar12._8_8_ = auVar11._8_8_ - auVar10._8_8_;
      *(undefined1 (*) [16])(puVar1 + 0x68) = auVar12;
      *(double *)(puVar1 + 0x66) = dVar7 * 0.5;
      auVar10._0_8_ = auVar12._0_8_ * 0.5;
      auVar10._8_8_ = auVar12._8_8_ * 0.5;
      *(undefined1 (*) [16])(puVar1 + 0x62) = auVar10;
      *(double *)(puVar1 + 0x60) =
           SQRT(dVar7 * dVar7 + auVar12._0_8_ * auVar12._0_8_ + auVar12._8_8_ * auVar12._8_8_);
      unnamed_function_4128(puVar1 + 0x68,puVar1 + 0x52);
      *(undefined8 *)(puVar1 + 0x6e) = *(undefined8 *)(puVar1 + 0x5a);
      if (*(double *)(puVar1 + 6) <= 0.0) {
        *(undefined8 *)(puVar1 + 0x70) = 0;
        dVar7 = *(double *)(puVar1 + 0x60);
        bVar8 = true;
      }
      else {
        dVar14 = FLOOR(2000.0 / *(double *)(puVar1 + 6) + 0.05);
        *(double *)(puVar1 + 0x70) = dVar14;
        dVar7 = *(double *)(puVar1 + 0x60);
        if (dVar14 == 0.0) {
          bVar8 = true;
        }
        else if (dVar7 < 0.01) {
          bVar8 = (*puVar13 & 0xfffffff7) == 0;
        }
        else {
          bVar8 = false;
        }
      }
      *(bool *)(puVar1 + 0x72) = bVar8;
      *(double *)(puVar1 + 0x74) = dVar7;
      *(undefined8 *)(puVar1 + 0x9c) = *(undefined8 *)(puVar1 + 0x4c);
      *(undefined1 (*) [16])(puVar1 + 0x9e) = *(undefined1 (*) [16])(puVar1 + 0x4e);
      *(bool *)((int)puVar1 + 0x1c9) = (*puVar13 & 0xfffffffc) == 4 || *puVar13 - 9 < 2;
      *(uint **)(aiStack_c[0] + 0xc) = puVar13;
      piVar6 = *(int **)(aiStack_c[0] + 0x10);
      *(undefined4 **)(aiStack_c[0] + 0x10) = puVar1;
      if ((piVar6 != (int *)0x0) && (iVar9 = piVar6[1], piVar6[1] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
        iVar9 = piVar6[2];
        if ((iVar9 == 0) || (piVar6[2] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
    }
    *(undefined4 *)param1 = *(undefined4 *)(aiStack_c[0] + 0xc);
    iVar9 = *(int *)(aiStack_c[0] + 0x10);
    *(int *)((int)param1 + 4) = iVar9;
    if (iVar9 != 0) {
      *(int *)(iVar9 + 4) = *(int *)(iVar9 + 4) + 1;
    }
  }
  return;
}



/* F3453   WASM index 3453  Address 0x80397238 */

void unnamed_function_3453(int param1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = *(int *)(param1 + 0x1e0);
  if (iVar1 != 0) {
    iVar3 = iVar1;
    if (*(int *)(param1 + 0x1e4) != 0) {
      iVar3 = *(int *)(param1 + 0x1e4) << 3;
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
      iVar3 = *(int *)(param1 + 0x1e0);
    }
    *(int *)(param1 + 0x1e4) = iVar1 - iVar3 >> 3;
    unnamed_function_14769(iVar3);
  }
  piVar2 = *(int **)(param1 + 0x1dc);
  if ((piVar2 != (int *)0x0) && (iVar1 = piVar2[1], piVar2[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar1 = piVar2[2];
    if ((iVar1 == 0) || (piVar2[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  return;
}



/* F3454   WASM index 3454  Address 0x80397343 */

void unnamed_function_3454(int param1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  iVar1 = *(int *)(param1 + 0x10);
  if (iVar1 != 0) {
    iVar2 = iVar1;
    if (*(int *)(param1 + 0x14) != 0) {
      iVar2 = *(int *)(param1 + 0x14) * 0x90;
      do {
        piVar3 = *(int **)(iVar2 + iVar1 + -0x8c);
        if ((piVar3 != (int *)0x0) && (iVar4 = piVar3[1], piVar3[1] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
          iVar4 = piVar3[2];
          if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
          }
        }
        iVar2 = iVar2 + -0x90;
      } while (iVar2 != 0);
      iVar2 = *(int *)(param1 + 0x10);
    }
    *(int *)(param1 + 0x14) = (iVar1 - iVar2) / 0x90;
    unnamed_function_14769(iVar2);
  }
  return;
}



/* F3455   WASM index 3455  Address 0x803973f1 */

void unnamed_function_3455(undefined4 param1,undefined4 *param2,int param3)

{
  int param2_00;
  int param4;
  
  param2_00 = *(int *)*param2;
  param4 = *(int *)(param2_00 + 0x2e0) + param3 * 0xc0;
  unnamed_function_3419
            (param1,param2_00,param2_00 + 0x3e4,param4,*(undefined4 *)(param4 + 0xb8),1,param3);
  return;
}



/* F3456   WASM index 3456  Address 0x80397422 */

undefined4 unnamed_function_3456(undefined4 *param1,int param2)

{
  undefined4 uVar1;
  
  uVar1 = unnamed_function_3338(*(int *)*param1,*(int *)(*(int *)*param1 + 0x2e0) + param2 * 0xc0);
  return uVar1;
}



/* F3457   WASM index 3457  Address 0x80397440 */

void unnamed_function_3457(undefined4 param1,undefined4 *param2,undefined4 param3,undefined4 param4)

{
  int *piVar1;
  int *piVar2;
  undefined4 *param2_00;
  undefined4 uVar3;
  int iVar4;
  undefined4 *apuStack_28 [2];
  undefined4 uStack_20;
  int iStack_1c;
  undefined1 auStack_18 [4];
  int *piStack_14;
  int iStack_10;
  int *piStack_c;
  int iStack_8;
  int *piStack_4;
  
  param2_00 = *(undefined4 **)*param2;
  piVar2 = (int *)export::_Znwm(0x98);
  *piVar2 = 0x18d970;
  piVar2[1] = 0;
  piVar2[2] = 0;
  iStack_8 = unnamed_function_3434(piVar2 + 4,param3);
  piStack_4 = piVar2;
  iStack_10 = iStack_8;
  piStack_c = piVar2;
  if (param2_00[1] != 0) {
    uVar3 = *param2_00;
    piVar2 = (int *)export::_ZNSt3__219__shared_weak_count4lockEv(param2_00[1]);
    iVar4 = iStack_10;
    if (piVar2 != (int *)0x0) {
      unnamed_function_3435(auStack_18,param2_00,iStack_10 + 8);
      piVar1 = piStack_c;
      piVar2[1] = piVar2[1] + 1;
      if (piStack_c != (int *)0x0) {
        piStack_c[1] = piStack_c[1] + 1;
      }
      iStack_1c = 0x18db44;
      uStack_20 = 0xf45;
      apuStack_28[0] = (undefined4 *)export::_Znwm(0x14);
      apuStack_28[0][4] = param4;
      apuStack_28[0][3] = piVar1;
      apuStack_28[0][2] = iVar4;
      apuStack_28[0][1] = piVar2;
      *apuStack_28[0] = uVar3;
      unnamed_function_3357(param1,auStack_18,apuStack_28);
      if (*(uint *)(iStack_1c + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_1c + 4) * 4))(apuStack_28[0]);
      }
      if ((piStack_14 != (int *)0x0) &&
         (iVar4 = piStack_14[1], piStack_14[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
        iVar4 = piStack_14[2];
        if ((iVar4 == 0) || (piStack_14[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
        }
      }
      iVar4 = piVar2[1];
      piVar2[1] = iVar4 + -1;
      if (iVar4 == 0) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
        iVar4 = piVar2[2];
        if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        }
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
  }
  unnamed_function_546();
  do {
    halt_trap();
  } while( true );
}



/* F3458   WASM index 3458  Address 0x80397660 */

void unnamed_function_3458(int *param1,undefined4 *param2)

{
  undefined4 *puVar1;
  undefined4 param2_00;
  undefined4 param1_00;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 *apuStack_10 [2];
  undefined4 uStack_8;
  int iStack_4;
  
  puVar1 = (undefined4 *)*param1;
  param2_00 = puVar1[4];
  param1_00 = *puVar1;
  iVar2 = puVar1[1];
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  uVar3 = puVar1[2];
  iVar4 = puVar1[3];
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  uVar5 = *param2;
  piVar6 = (int *)param2[1];
  if (piVar6 != (int *)0x0) {
    piVar6[1] = piVar6[1] + 1;
  }
  iStack_4 = 0x18db34;
  uStack_8 = 0xf46;
  apuStack_10[0] = (undefined4 *)export::_Znwm(0x18);
  apuStack_10[0][5] = piVar6;
  apuStack_10[0][4] = uVar5;
  apuStack_10[0][3] = iVar4;
  apuStack_10[0][2] = uVar3;
  apuStack_10[0][1] = iVar2;
  *apuStack_10[0] = param1_00;
  if ((piVar6 != (int *)0x0) && (piVar6[1] == -1)) {
    (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
    iVar2 = piVar6[2];
    if ((iVar2 == 0) || (piVar6[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  unnamed_function_3330(param1_00,param2_00,apuStack_10);
  if (*(uint *)(iStack_4 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_4 + 4) * 4))(apuStack_10[0]);
  }
  return;
}



/* F3459   WASM index 3459  Address 0x80397797 */

void unnamed_function_3459(int *param1)

{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  uint param2;
  undefined4 param1_00;
  double dVar8;
  int iVar9;
  int iVar10;
  undefined1 auVar11 [16];
  undefined8 *puStack_130;
  int *piStack_12c;
  uint auStack_128 [2];
  undefined1 auStack_120 [128];
  undefined8 *puStack_a0;
  longlong lStack_9c;
  undefined1 auStack_40 [16];
  double dStack_30;
  undefined8 *puStack_1c;
  int *piStack_18;
  int iStack_10;
  int aiStack_c [2];
  int iStack_4;
  
  param2 = 0;
  iVar10 = 0;
  iVar7 = 0;
  piVar4 = (int *)*param1;
  iVar5 = *piVar4;
  iVar9 = piVar4[2];
  puStack_a0 = *(undefined8 **)(iVar9 + 0x34);
  unnamed_function_3123(&puStack_1c,iVar9,piVar4 + 4,&puStack_a0);
  unnamed_function_3415
            (puStack_1c,0x13886c,iVar9 + 0x48,iVar9 + 0x54,iVar9 + 100,iVar9 + 0x70,
             *(undefined4 *)(iVar9 + 0x7c),*(undefined4 *)(iVar9 + 0x80));
  *(undefined1 *)(puStack_1c + 0x33) = 0;
  *(undefined4 *)(*(int *)((int)puStack_1c + 0x3a4) + 0x1c) = 0x88e8;
  puStack_1c[6] = *(undefined8 *)(iVar5 + 0x308);
  *(undefined1 (*) [16])(puStack_1c + 7) = *(undefined1 (*) [16])(iVar5 + 0x310);
  unnamed_function_6810(puStack_1c);
  iVar5 = piVar4[4];
  puStack_a0 = (undefined8 *)export::_Znwm(0x10);
  *(undefined1 *)((int)puStack_a0 + 0xd) = 0;
  *puStack_a0 = CONCAT35(uRam00137f33,uRam00137f2e);
  *(ulonglong *)((int)puStack_a0 + 5) = CONCAT53(uRam00137f36,uRam00137f33);
  lStack_9c = -0x7fffffeffffffff3;
  iVar5 = unnamed_function_172(iVar5 + 0xd4,&puStack_a0);
  if (iVar5 == 0) {
    dVar8 = 0.0;
  }
  else {
    dVar8 = *(double *)(iVar5 + 0x18);
  }
  if (lStack_9c < 0) {
    unnamed_function_14769(puStack_a0);
  }
  if (dVar8 != 0.0) {
    puStack_1c[0x3f] = dVar8;
  }
  iVar5 = piVar4[2];
  if (*(int *)(iVar5 + 0x34) != 0) {
    do {
      memory_copy(0,0,0x80,*(undefined4 *)(*(int *)(iVar5 + 0x30) + iVar10),&puStack_a0);
      auVar11 = *(undefined1 (*) [16])(*piVar4 + 0x308);
      dVar8 = auStack_40._8_8_;
      auStack_40._0_8_ = auStack_40._0_8_ - auVar11._0_8_;
      auStack_40._8_8_ = dVar8 - auVar11._8_8_;
      dStack_30 = dStack_30 - *(double *)(*piVar4 + 0x318);
      unnamed_function_6828(puStack_1c,param2,&puStack_a0);
      iStack_10 = *(int *)(piVar4[2] + 0x3c) + iVar7;
      iStack_4 = *piVar4 + 0x1d4;
      unnamed_function_516(aiStack_c,&iStack_4,iStack_10,&iStack_10);
      iVar5 = aiStack_c[0];
      if (*(int *)(aiStack_c[0] + 0xc) == 0) {
        puVar2 = (undefined4 *)export::_Znwm(0x1c);
        *(undefined1 (*) [16])(puVar2 + 3) = ZEXT816(0);
        *puVar2 = 0x18db20;
        *(undefined8 *)(puVar2 + 1) = 0;
        *(undefined1 *)(puVar2 + 6) = 1;
        *(undefined4 **)(iVar5 + 0xc) = puVar2 + 3;
        piVar6 = *(int **)(iVar5 + 0x10);
        *(undefined4 **)(iVar5 + 0x10) = puVar2;
        if ((piVar6 != (int *)0x0) && (iVar9 = piVar6[1], piVar6[1] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
          iVar9 = piVar6[2];
          if ((iVar9 == 0) || (piVar6[2] = iVar9 + -1, iVar9 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
          }
        }
      }
      piVar6 = *(int **)(iVar5 + 0xc);
      puStack_130 = puStack_1c;
      piStack_12c = piStack_18;
      if (piStack_18 != (int *)0x0) {
        piStack_18[1] = piStack_18[1] + 1;
      }
      memory_copy(0,0,0x80,&puStack_a0,auStack_120);
      auStack_128[0] = param2;
      if (piVar6[1] == piVar6[2]) {
        piVar3 = (int *)unnamed_function_2754(piVar6,&puStack_130);
      }
      else {
        piVar3 = (int *)(*piVar6 + piVar6[1] * 0x90);
        *piVar3 = (int)puStack_1c;
        piVar3[1] = (int)piStack_18;
        puStack_130 = (undefined8 *)0x0;
        piStack_12c = (int *)0x0;
        memory_copy(0,0,0x88,auStack_128,piVar3 + 2);
        piVar3 = piVar3 + 0x24;
      }
      piVar1 = piStack_12c;
      piVar6[1] = ((int)piVar3 - *piVar6) / 0x90;
      if ((piStack_12c != (int *)0x0) &&
         (iVar5 = piStack_12c[1], piStack_12c[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_12c + 8) * 4))(piStack_12c);
        iVar5 = piVar1[2];
        if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      iVar7 = iVar7 + 4;
      iVar10 = iVar10 + 8;
      param2 = param2 + 1;
      iVar5 = piVar4[2];
    } while (param2 < *(uint *)(iVar5 + 0x34));
  }
  *(int *)(*(int *)((int)puStack_1c + 0x3a4) + 0x24) =
       *(int *)(*(int *)((int)puStack_1c + 0x3a4) + 0x24) + 1;
  unnamed_function_6830(puStack_1c);
  param1_00 = *(undefined4 *)(*piVar4 + 0xa0);
  puStack_a0 = puStack_1c;
  lStack_9c = CONCAT44(lStack_9c._4_4_,piStack_18);
  if (piStack_18 != (int *)0x0) {
    piStack_18[1] = piStack_18[1] + 1;
  }
  unnamed_function_6805(param1_00,&puStack_a0);
  piVar4 = (int *)lStack_9c;
  if (((int *)lStack_9c != (int *)0x0) &&
     (iVar10 = ((int *)lStack_9c)[1], ((int *)lStack_9c)[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)lStack_9c + 8) * 4))((int *)lStack_9c);
    iVar10 = piVar4[2];
    if ((iVar10 == 0) || (piVar4[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
    }
  }
  if ((piStack_18 != (int *)0x0) &&
     (iVar10 = piStack_18[1], piStack_18[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_18 + 8) * 4))(piStack_18);
    iVar10 = piStack_18[2];
    if ((iVar10 == 0) || (piStack_18[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_18 + 0x10) * 4))(piStack_18);
    }
  }
  return;
}



/* F3460   WASM index 3460  Address 0x80397c64 */

void unnamed_function_3460(int param1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  iVar1 = *(int *)(param1 + 0xc);
  if (iVar1 != 0) {
    iVar2 = iVar1;
    if (*(int *)(param1 + 0x10) != 0) {
      iVar2 = *(int *)(param1 + 0x10) * 0x90;
      do {
        piVar3 = *(int **)(iVar2 + iVar1 + -0x8c);
        if ((piVar3 != (int *)0x0) && (iVar4 = piVar3[1], piVar3[1] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
          iVar4 = piVar3[2];
          if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
          }
        }
        iVar2 = iVar2 + -0x90;
      } while (iVar2 != 0);
      iVar2 = *(int *)(param1 + 0xc);
    }
    *(int *)(param1 + 0x10) = (iVar1 - iVar2) / 0x90;
    unnamed_function_14769(iVar2);
  }
  return;
}



/* F3461   WASM index 3461  Address 0x80397d13 */

void unnamed_function_3461
               (int *param1,undefined1 (*param2) [16],undefined1 (*param3) [16],uint param4)

{
  undefined1 *puVar1;
  float *pfVar2;
  float *pfVar3;
  undefined1 (*pauVar4) [16];
  float *pfVar5;
  uint uVar6;
  undefined1 (*pauVar7) [16];
  uint uVar8;
  uint uVar9;
  uint uVar10;
  
  uVar6 = param1[2];
  if (uVar6 < param4) {
    if (*param1 != 0) {
      param1[1] = 0;
      unnamed_function_14769(*param1);
      param1[2] = 0;
      param1[0] = 0;
      param1[1] = 0;
      uVar6 = 0;
    }
    if (param4 < 0x40000000) {
      uVar8 = uVar6 << 1;
      if (uVar6 << 1 <= param4) {
        uVar8 = param4;
      }
      uVar10 = 0x3fffffff;
      if (uVar6 < 0x1fffffff) {
        uVar10 = uVar8;
      }
      if (uVar10 < 0x40000000) {
        pfVar5 = (float *)export::_Znwm(uVar10 << 2);
        param1[2] = uVar10;
        *param1 = (int)pfVar5;
        pfVar3 = pfVar5;
        if (param2 != param3) {
          uVar6 = (uint)((int)param3 + (-8 - (int)param2)) >> 3;
          if (uVar6 != 0) {
            uVar6 = uVar6 + 1;
            uVar10 = uVar6 & 0x3ffffffe;
            puVar1 = *param2;
            uVar8 = uVar10;
            do {
              *(ulonglong *)pfVar3 = CONCAT44((float)SUB168(*param2,8),(float)SUB168(*param2,0));
              param2 = param2 + 1;
              pfVar3 = pfVar3 + 2;
              uVar8 = uVar8 - 2;
            } while (uVar8 != 0);
            pfVar3 = pfVar5 + uVar10;
            param2 = (undefined1 (*) [16])(puVar1 + uVar10 * 8);
            if (uVar10 == uVar6) goto code_r0x8039809e;
          }
          do {
            *pfVar3 = (float)*(double *)*param2;
            pfVar3 = pfVar3 + 1;
            param2 = (undefined1 (*) [16])(*param2 + 8);
          } while (param2 != param3);
        }
        goto code_r0x8039809e;
      }
    }
    unnamed_function_201();
    do {
      halt_trap();
    } while( true );
  }
  pfVar5 = (float *)*param1;
  uVar6 = param1[1];
  if (param4 <= uVar6) {
    pfVar3 = pfVar5;
    if (param2 != param3) {
      uVar6 = (uint)((int)param3 + (-8 - (int)param2)) >> 3;
      if (uVar6 != 0) {
        uVar6 = uVar6 + 1;
        uVar10 = uVar6 & 0x3ffffffe;
        puVar1 = *param2;
        uVar8 = uVar10;
        do {
          *(ulonglong *)pfVar3 = CONCAT44((float)SUB168(*param2,8),(float)SUB168(*param2,0));
          pfVar3 = pfVar3 + 2;
          param2 = param2 + 1;
          uVar8 = uVar8 - 2;
        } while (uVar8 != 0);
        pfVar3 = pfVar5 + uVar10;
        param2 = (undefined1 (*) [16])(puVar1 + uVar10 * 8);
        if (uVar10 == uVar6) goto code_r0x8039809e;
      }
      do {
        *pfVar3 = (float)*(double *)*param2;
        pfVar3 = pfVar3 + 1;
        param2 = (undefined1 (*) [16])(*param2 + 8);
      } while (param2 != param3);
    }
    goto code_r0x8039809e;
  }
  if (uVar6 != 0) {
    pauVar7 = (undefined1 (*) [16])(*param2 + uVar6 * 8);
    uVar8 = uVar6 * 8 - 8;
    pfVar3 = pfVar5;
    pauVar4 = param2;
    if (uVar8 != 0) {
      uVar10 = (uVar8 >> 3) + 1;
      uVar9 = uVar10 & 0x3ffffffe;
      puVar1 = *param2;
      uVar8 = uVar9;
      do {
        *(ulonglong *)pfVar3 = CONCAT44((float)SUB168(*param2,8),(float)SUB168(*param2,0));
        pfVar3 = pfVar3 + 2;
        param2 = param2 + 1;
        uVar8 = uVar8 - 2;
      } while (uVar8 != 0);
      param2 = pauVar7;
      pfVar3 = pfVar5 + uVar9;
      pauVar4 = (undefined1 (*) [16])(puVar1 + uVar9 * 8);
      if (uVar9 == uVar10) goto code_r0x80397df6;
    }
    do {
      *pfVar3 = (float)*(double *)*pauVar4;
      pfVar3 = pfVar3 + 1;
      pauVar4 = (undefined1 (*) [16])(*pauVar4 + 8);
      param2 = pauVar7;
    } while (pauVar4 != pauVar7);
  }
code_r0x80397df6:
  pfVar2 = pfVar5 + uVar6;
  pfVar3 = pfVar2;
  if (param2 != param3) {
    uVar6 = (uint)((int)param3 + (-8 - (int)param2)) >> 3;
    if (uVar6 != 0) {
      uVar6 = uVar6 + 1;
      uVar10 = uVar6 & 0x3ffffffe;
      pfVar3 = pfVar2 + uVar10;
      puVar1 = *param2;
      uVar8 = uVar10;
      do {
        *(ulonglong *)pfVar2 = CONCAT44((float)SUB168(*param2,8),(float)SUB168(*param2,0));
        param2 = param2 + 1;
        pfVar2 = pfVar2 + 2;
        uVar8 = uVar8 - 2;
      } while (uVar8 != 0);
      pfVar2 = pfVar3;
      param2 = (undefined1 (*) [16])(puVar1 + uVar10 * 8);
      if (uVar10 == uVar6) goto code_r0x8039809e;
    }
    do {
      *pfVar2 = (float)*(double *)*param2;
      pfVar2 = pfVar2 + 1;
      param2 = (undefined1 (*) [16])(*param2 + 8);
      pfVar3 = pfVar2;
    } while (param2 != param3);
  }
code_r0x8039809e:
  param1[1] = (int)pfVar3 - (int)pfVar5 >> 2;
  return;
}



/* F3462   WASM index 3462  Address 0x803980ae */

void unnamed_function_3462(undefined4 *param1,int *param2,uint *param3,undefined4 *param4)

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
            goto code_r0x80398349;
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
  piVar1 = (int *)export::_Znwm(0x10);
  piVar1[1] = uVar2;
  *piVar1 = 0;
  piVar1[3] = 0;
  piVar1[2] = *(int *)*param4;
  if ((float)(param1_00[3] + 1) <= (float)param1_00[4] * (float)uVar4) goto code_r0x803982ac;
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
code_r0x80398270:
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
    if (uVar9 < uVar4) goto code_r0x80398270;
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
code_r0x803982ac:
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
code_r0x80398349:
  *(undefined1 *)(param1 + 1) = uVar3;
  *param1 = piVar1;
  return;
}



/* F3463   WASM index 3463  Address 0x80398355 */

void unnamed_function_3463(int param1)

{
  if (*(int *)(param1 + 0x20) != 0) {
    *(undefined4 *)(param1 + 0x24) = 0;
    unnamed_function_14769(*(int *)(param1 + 0x20));
  }
  return;
}



/* F3464   WASM index 3464  Address 0x80398377 */

void unnamed_function_3464(undefined4 *param1,int *param2,int param3)

{
  undefined4 uVar1;
  uint *puVar2;
  char *pcVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  undefined4 uVar8;
  undefined8 *puVar9;
  undefined4 *puVar10;
  undefined8 *puVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  undefined4 uVar14;
  uint uVar15;
  uint uVar16;
  uint *puVar17;
  int *piVar18;
  int iVar19;
  int iVar20;
  undefined4 *puStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  int iStack_d4;
  undefined4 *puStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  int iStack_c4;
  undefined8 uStack_c0;
  int iStack_b8;
  undefined8 uStack_a8;
  undefined1 auStack_a0 [12];
  undefined4 uStack_94;
  undefined1 auStack_90 [16];
  undefined8 uStack_80;
  undefined4 uStack_78;
  int iStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined8 *puStack_68;
  undefined4 uStack_64;
  uint uStack_60;
  uint *puStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  uint *puStack_4c;
  char *pcStack_48;
  int *piStack_44;
  int *piStack_40;
  int *piStack_3c;
  undefined1 auStack_38 [56];
  
  puVar12 = *(undefined4 **)*param2;
  puVar13 = (undefined4 *)(*(int *)((int *)*param2)[2] + param3 * 0x38);
  if (puVar12[1] != 0) {
    uVar14 = *puVar12;
    piVar5 = (int *)export::_ZNSt3__219__shared_weak_count4lockEv(puVar12[1]);
    if (piVar5 != (int *)0x0) {
      iVar6 = unnamed_function_3467(auStack_38,puVar13);
      puVar10 = puVar13;
      if (puVar13[3] == 0) {
        puVar10 = puVar12;
      }
      unnamed_function_2483(&pcStack_48,puVar10 + 3,puVar13);
      puStack_4c = (uint *)0x18dc1c;
      uStack_50 = 0xf48;
      piVar7 = (int *)export::_Znwm(0x3c);
      puVar2 = puStack_4c;
      uVar1 = uStack_50;
      *(undefined1 (*) [16])(piVar7 + 0xb) = ZEXT816(0);
      *(undefined1 (*) [16])(piVar7 + 7) = ZEXT816(0);
      *(undefined1 (*) [16])(piVar7 + 3) = ZEXT816(0);
      piVar7[1] = 1;
      piVar7[2] = 0;
      *piVar7 = 0x18c1ec;
      piVar18 = piVar7 + 3;
      uVar8 = uStack_58;
      piStack_40 = piVar18;
      piStack_3c = piVar7;
      if (*puStack_4c != 0) {
        uVar8 = (**(code **)((ulonglong)*puStack_4c * 4))(uStack_58);
      }
      iVar4 = 0x18dbfc;
      iStack_c4 = 0x18dbfc;
      uStack_c8 = 0xf4a;
      puStack_d0 = (undefined4 *)export::_Znwm(0x18);
      pcVar3 = pcStack_48;
      puStack_d0[3] = uStack_54;
      puStack_d0[2] = uVar8;
      puStack_d0[1] = piVar7;
      *puStack_d0 = piVar18;
      puStack_d0[5] = puVar2;
      puStack_d0[4] = uVar1;
      uVar15 = puVar2[1];
      if (*pcStack_48 == '\x01') {
        if (pcStack_48[1] == '\0') {
          unnamed_function_3471(puStack_d0,pcStack_48 + 8);
        }
      }
      else {
        if (*(int *)(pcStack_48 + 0x40) == *(int *)(pcStack_48 + 0x44)) {
          puVar9 = (undefined8 *)unnamed_function_180(pcStack_48 + 0x3c,&puStack_d0);
        }
        else {
          puVar9 = (undefined8 *)(*(int *)(pcStack_48 + 0x3c) + *(int *)(pcStack_48 + 0x40) * 0x10);
          *puVar9 = CONCAT44(uStack_cc,puStack_d0);
          *(undefined4 *)(puVar9 + 1) = uStack_c8;
          *(int *)((int)puVar9 + 0xc) = iStack_c4;
          if (*(int *)(iStack_c4 + 4) != 0) {
            uStack_c8 = 0;
            iStack_c4 = 0x1743cc;
          }
          puVar9 = puVar9 + 2;
        }
        *(int *)(pcVar3 + 0x40) = (int)puVar9 - *(int *)(pcVar3 + 0x3c) >> 4;
        iVar4 = iStack_c4;
      }
      if (*(uint *)(iVar4 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iVar4 + 4) * 4))(puStack_d0);
      }
      puVar17 = (uint *)0x1743cc;
      if (uVar15 == 0) {
        puVar17 = puVar2;
      }
      if (puVar17[1] != 0) {
        (**(code **)((ulonglong)puVar17[1] * 4))(uVar8);
      }
      piVar7[1] = piVar7[1] + 1;
      iVar4 = 0x18dc0c;
      iStack_d4 = 0x18dc0c;
      uStack_d8 = 0xf4b;
      puVar12 = (undefined4 *)export::_Znwm(8);
      puVar12[1] = piVar7;
      *puVar12 = piVar18;
      puStack_e0 = puVar12;
      if (*pcStack_48 == '\x01') {
        if (pcStack_48[1] == '\x01') {
          if (pcStack_48[0x3b] < '\0') {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (&uStack_c0,*(undefined4 *)(pcStack_48 + 0x30),
                       *(undefined4 *)(pcStack_48 + 0x34));
          }
          else {
            iStack_b8 = *(int *)(pcStack_48 + 0x38);
            uStack_c0 = *(undefined8 *)(pcStack_48 + 0x30);
          }
          unnamed_function_275(puVar12,&uStack_c0);
          if (iStack_b8 < 0) {
            unnamed_function_14769((undefined4)uStack_c0);
          }
        }
      }
      else {
        if (*(int *)(pcStack_48 + 0x4c) == *(int *)(pcStack_48 + 0x50)) {
          puVar9 = (undefined8 *)unnamed_function_180(pcStack_48 + 0x48,&puStack_e0);
        }
        else {
          puVar9 = (undefined8 *)(*(int *)(pcStack_48 + 0x48) + *(int *)(pcStack_48 + 0x4c) * 0x10);
          *(undefined4 *)((int)puVar9 + 0xc) = 0x18dc0c;
          *puVar9 = CONCAT44(uStack_dc,puVar12);
          *(undefined4 *)(puVar9 + 1) = 0xf4b;
          iStack_d4 = 0x1743cc;
          uStack_d8 = 0;
          puVar9 = puVar9 + 2;
        }
        *(int *)(pcStack_48 + 0x4c) = (int)puVar9 - *(int *)(pcStack_48 + 0x48) >> 4;
        iVar4 = iStack_d4;
      }
      if (*(uint *)(iVar4 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iVar4 + 4) * 4))(puStack_e0);
      }
      piVar5[1] = piVar5[1] + 1;
      uStack_a8 = CONCAT44(piVar5,uVar14);
      puVar9 = (undefined8 *)unnamed_function_3467(auStack_a0,iVar6);
      puStack_5c = (uint *)0x18dc4c;
      uStack_60 = 0xf49;
      puStack_68 = (undefined8 *)export::_Znwm(0x40);
      uVar1 = uStack_6c;
      uVar14 = uStack_70;
      iVar4 = iStack_74;
      *puStack_68 = uStack_a8;
      puStack_68[1] = *puVar9;
      *(undefined4 *)(puStack_68 + 2) = *(undefined4 *)(puVar9 + 1);
      *(undefined4 *)((int)puStack_68 + 0x14) = uStack_94;
      *(undefined1 (*) [16])(puStack_68 + 3) = auStack_90;
      puStack_68[5] = uStack_80;
      *(undefined4 *)(puStack_68 + 6) = uStack_78;
      uStack_a8 = 0;
      uStack_94 = 0;
      auStack_90 = ZEXT816(0);
      uStack_80 = 0;
      uStack_78 = 0;
      iStack_74 = 0;
      *(int *)((int)puStack_68 + 0x34) = iVar4;
      uStack_70 = 0;
      *(undefined4 *)(puStack_68 + 7) = uVar14;
      uStack_6c = 0;
      *(undefined4 *)((int)puStack_68 + 0x3c) = uVar1;
      puVar12 = (undefined4 *)export::_Znwm(0x34);
      puVar2 = puStack_5c;
      uVar15 = uStack_60;
      *(undefined1 (*) [16])(puVar12 + 9) = ZEXT816(0);
      *(undefined1 (*) [16])(puVar12 + 5) = ZEXT816(0);
      *(undefined8 *)(puVar12 + 3) = 0;
      *(undefined8 *)(puVar12 + 1) = 1;
      *puVar12 = 0x17439c;
      param1[1] = puVar12;
      puVar13 = puVar12 + 3;
      *param1 = puVar13;
      puVar9 = puStack_68;
      if (*puStack_5c != 0) {
        puVar9 = (undefined8 *)(**(code **)((ulonglong)*puStack_5c * 4))(puStack_68);
      }
      iVar4 = 0x18dc2c;
      iStack_c4 = 0x18dc2c;
      uStack_c8 = 0xf4c;
      puVar10 = (undefined4 *)export::_Znwm(0x18);
      piVar7 = piStack_40;
      puVar10[3] = uStack_64;
      puVar10[2] = puVar9;
      puVar10[1] = puVar12;
      *puVar10 = puVar13;
      puVar10[5] = puVar2;
      puVar10[4] = uVar15;
      uVar16 = puVar2[1];
      puStack_d0 = puVar10;
      if ((char)*piStack_40 == '\x01') {
        if (*(char *)((int)piStack_40 + 1) == '\0') {
          (**(code **)((ulonglong)uVar15 * 4))(puVar10 + 2,piStack_40 + 1);
          unnamed_function_192(puVar10);
        }
      }
      else {
        if (piStack_40[7] == piStack_40[8]) {
          puVar11 = (undefined8 *)unnamed_function_180(piStack_40 + 6,&puStack_d0);
        }
        else {
          puVar11 = (undefined8 *)(piStack_40[6] + piStack_40[7] * 0x10);
          *puVar11 = CONCAT44(uStack_cc,puVar10);
          *(undefined4 *)(puVar11 + 1) = uStack_c8;
          *(int *)((int)puVar11 + 0xc) = iStack_c4;
          if (*(int *)(iStack_c4 + 4) != 0) {
            uStack_c8 = 0;
            iStack_c4 = 0x1743cc;
          }
          puVar11 = puVar11 + 2;
        }
        piVar7[7] = (int)puVar11 - piVar7[6] >> 4;
        iVar4 = iStack_c4;
      }
      if (*(uint *)(iVar4 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iVar4 + 4) * 4))(puStack_d0);
      }
      puVar17 = (uint *)0x1743cc;
      if (uVar16 == 0) {
        puVar17 = puVar2;
      }
      if (puVar17[1] != 0) {
        (**(code **)((ulonglong)puVar17[1] * 4))(puVar9);
      }
      puVar12[1] = puVar12[1] + 1;
      iVar4 = 0x18dc3c;
      iStack_d4 = 0x18dc3c;
      uStack_d8 = 0xf4d;
      puVar10 = (undefined4 *)export::_Znwm(8);
      piVar7 = piStack_40;
      puVar10[1] = puVar12;
      *puVar10 = puVar13;
      puStack_e0 = puVar10;
      if ((char)*piStack_40 == '\x01') {
        if (*(char *)((int)piStack_40 + 1) == '\x01') {
          if (*(char *)((int)piStack_40 + 0x17) < '\0') {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (&uStack_c0,piStack_40[3],piStack_40[4]);
          }
          else {
            iStack_b8 = piStack_40[5];
            uStack_c0 = *(undefined8 *)(piStack_40 + 3);
          }
          unnamed_function_193(puVar10,&uStack_c0);
          if (iStack_b8 < 0) {
            unnamed_function_14769((undefined4)uStack_c0);
          }
        }
      }
      else {
        if (piStack_40[10] == piStack_40[0xb]) {
          puVar9 = (undefined8 *)unnamed_function_180(piStack_40 + 9,&puStack_e0);
        }
        else {
          puVar9 = (undefined8 *)(piStack_40[9] + piStack_40[10] * 0x10);
          *(undefined4 *)((int)puVar9 + 0xc) = 0x18dc3c;
          *puVar9 = CONCAT44(uStack_dc,puVar10);
          *(undefined4 *)(puVar9 + 1) = 0xf4d;
          iStack_d4 = 0x1743cc;
          uStack_d8 = 0;
          puVar9 = puVar9 + 2;
        }
        piVar7[10] = (int)puVar9 - piVar7[9] >> 4;
        iVar4 = iStack_d4;
      }
      if (*(uint *)(iVar4 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iVar4 + 4) * 4))(puStack_e0);
      }
      if (puStack_5c[1] != 0) {
        (**(code **)((ulonglong)puStack_5c[1] * 4))(puStack_68);
      }
      if (iStack_74 != 0) {
        uStack_70 = 0;
        unnamed_function_14769(iStack_74);
      }
      iVar4 = (int)uStack_80;
      if ((int)uStack_80 != 0) {
        iVar20 = (int)uStack_80;
        if (uStack_80._4_4_ != 0) {
          iVar20 = uStack_80._4_4_ * 0xc;
          do {
            iVar19 = iVar20 + iVar4;
            if (*(char *)(iVar19 + -1) < '\0') {
              unnamed_function_14769(*(undefined4 *)(iVar19 + -0xc));
            }
            iVar20 = iVar20 + -0xc;
          } while (iVar20 != 0);
          iVar20 = (int)uStack_80;
        }
        uStack_80 = CONCAT44((iVar4 - iVar20) / 0xc,(int)uStack_80);
        unnamed_function_14769(iVar20);
      }
      uVar14 = auStack_90._4_4_;
      if (auStack_90._4_4_ != 0) {
        auStack_90._8_4_ = 0;
        unnamed_function_14769(uVar14);
      }
      uVar14 = auStack_90._0_4_;
      if (((int *)auStack_90._0_4_ != (int *)0x0) &&
         (iVar4 = *(int *)(auStack_90._0_4_ + 4), *(int *)(auStack_90._0_4_ + 4) = iVar4 + -1,
         iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_90._0_4_ + 8) * 4))(auStack_90._0_4_);
        iVar4 = *(int *)(uVar14 + 8);
        if ((iVar4 == 0) || (*(int *)(uVar14 + 8) = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar14 + 0x10) * 4))(uVar14);
        }
      }
      piVar7 = uStack_a8._4_4_;
      if ((uStack_a8._4_4_ != (int *)0x0) &&
         (iVar4 = uStack_a8._4_4_[1], uStack_a8._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_a8._4_4_ + 8) * 4))(uStack_a8._4_4_);
        iVar4 = piVar7[2];
        if ((iVar4 == 0) || (piVar7[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
        }
      }
      piVar7 = piStack_3c;
      if ((piStack_3c != (int *)0x0) &&
         (iVar4 = piStack_3c[1], piStack_3c[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
        iVar4 = piVar7[2];
        if ((iVar4 == 0) || (piVar7[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
        }
      }
      if (puStack_4c[1] != 0) {
        (**(code **)((ulonglong)puStack_4c[1] * 4))(uStack_58);
      }
      if ((piStack_44 != (int *)0x0) &&
         (iVar4 = piStack_44[1], piStack_44[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
        iVar4 = piStack_44[2];
        if ((iVar4 == 0) || (piStack_44[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_44 + 0x10) * 4))(piStack_44);
        }
      }
      if (*(int *)(iVar6 + 0x2c) != 0) {
        *(undefined4 *)(iVar6 + 0x30) = 0;
        unnamed_function_14769(*(int *)(iVar6 + 0x2c));
      }
      iVar4 = *(int *)(iVar6 + 0x20);
      if (iVar4 != 0) {
        iVar20 = iVar4;
        if (*(int *)(iVar6 + 0x24) != 0) {
          iVar20 = *(int *)(iVar6 + 0x24) * 0xc;
          do {
            if (*(char *)(iVar20 + iVar4 + -1) < '\0') {
              unnamed_function_14769(*(undefined4 *)(iVar20 + iVar4 + -0xc));
            }
            iVar20 = iVar20 + -0xc;
          } while (iVar20 != 0);
          iVar20 = *(int *)(iVar6 + 0x20);
        }
        *(int *)(iVar6 + 0x24) = (iVar4 - iVar20) / 0xc;
        unnamed_function_14769(iVar20);
      }
      if (*(int *)(iVar6 + 0x14) != 0) {
        *(undefined4 *)(iVar6 + 0x18) = 0;
        unnamed_function_14769(*(int *)(iVar6 + 0x14));
      }
      piVar7 = *(int **)(iVar6 + 0x10);
      if ((piVar7 != (int *)0x0) && (iVar6 = piVar7[1], piVar7[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
        iVar6 = piVar7[2];
        if ((iVar6 == 0) || (piVar7[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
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
  }
  unnamed_function_546();
  do {
    halt_trap();
  } while( true );
}



/* F3465   WASM index 3465  Address 0x80398ecc */

int unnamed_function_3465(int param1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  if (*(int *)(param1 + 0x2c) != 0) {
    *(undefined4 *)(param1 + 0x30) = 0;
    unnamed_function_14769(*(int *)(param1 + 0x2c));
  }
  iVar1 = *(int *)(param1 + 0x20);
  if (iVar1 != 0) {
    iVar3 = iVar1;
    if (*(int *)(param1 + 0x24) != 0) {
      iVar3 = *(int *)(param1 + 0x24) * 0xc;
      do {
        if (*(char *)(iVar3 + iVar1 + -1) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar3 + iVar1 + -0xc));
        }
        iVar3 = iVar3 + -0xc;
      } while (iVar3 != 0);
      iVar3 = *(int *)(param1 + 0x20);
    }
    *(int *)(param1 + 0x24) = (iVar1 - iVar3) / 0xc;
    unnamed_function_14769(iVar3);
  }
  if (*(int *)(param1 + 0x14) != 0) {
    *(undefined4 *)(param1 + 0x18) = 0;
    unnamed_function_14769(*(int *)(param1 + 0x14));
  }
  piVar2 = *(int **)(param1 + 0x10);
  if ((piVar2 != (int *)0x0) && (iVar1 = piVar2[1], piVar2[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar1 = piVar2[2];
    if ((iVar1 == 0) || (piVar2[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  return param1;
}



/* F3466   WASM index 3466  Address 0x80398fcf */

void unnamed_function_3466(int param1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = *(int *)(param1 + 0xc);
  if (iVar2 != 0) {
    iVar3 = iVar2;
    if (*(int *)(param1 + 0x10) != 0) {
      iVar3 = *(int *)(param1 + 0x10) * 0x38 + iVar2;
      do {
        iVar3 = iVar3 + -0x38;
        iVar1 = unnamed_function_3465(iVar3);
      } while (iVar1 != iVar2);
      iVar3 = *(int *)(param1 + 0xc);
    }
    *(int *)(param1 + 0x10) = (iVar2 - iVar3) / 0x38;
    unnamed_function_14769(iVar3);
  }
  return;
}



/* F3467   WASM index 3467  Address 0x8039902b */

undefined8 * unnamed_function_3467(undefined8 *param1,undefined8 *param2)

{
  undefined8 *param1_00;
  undefined4 uVar1;
  uint uVar2;
  undefined8 *puVar3;
  int param1_01;
  undefined4 uVar4;
  int iVar5;
  
  *(undefined4 *)(param1 + 1) = *(undefined4 *)(param2 + 1);
  *param1 = *param2;
  *(undefined4 *)((int)param1 + 0xc) = *(undefined4 *)((int)param2 + 0xc);
  iVar5 = *(int *)(param2 + 2);
  *(int *)(param1 + 2) = iVar5;
  if (iVar5 != 0) {
    *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
  }
  *(undefined8 *)((int)param1 + 0x14) = 0;
  *(undefined4 *)((int)param1 + 0x1c) = 0;
  uVar2 = *(uint *)(param2 + 3);
  if (uVar2 != 0) {
    if (0x1ffffff < uVar2) {
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    uVar4 = *(undefined4 *)((int)param2 + 0x14);
    iVar5 = uVar2 << 7;
    uVar1 = export::_Znwm(iVar5);
    *(uint *)((int)param1 + 0x1c) = uVar2;
    *(undefined4 *)(param1 + 3) = 0;
    *(undefined4 *)((int)param1 + 0x14) = uVar1;
    if (iVar5 != 0) {
      memory_copy(0,0,iVar5,uVar4,uVar1);
    }
    *(uint *)(param1 + 3) = uVar2;
  }
  param1[4] = 0;
  *(undefined4 *)(param1 + 5) = 0;
  uVar2 = *(uint *)((int)param2 + 0x24);
  if (uVar2 != 0) {
    if (0x15555555 < uVar2) {
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    puVar3 = *(undefined8 **)(param2 + 4);
    param1_01 = uVar2 * 0xc;
    param1_00 = (undefined8 *)export::_Znwm(param1_01);
    *(uint *)(param1 + 5) = uVar2;
    *(undefined4 *)((int)param1 + 0x24) = 0;
    *(undefined8 **)(param1 + 4) = param1_00;
    iVar5 = -(int)param1_00;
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
      iVar5 = iVar5 + -0xc;
      param1_00 = (undefined8 *)((int)param1_00 + 0xc);
      puVar3 = (undefined8 *)((int)puVar3 + 0xc);
      param1_01 = param1_01 + -0xc;
    } while (param1_01 != 0);
    *(int *)((int)param1 + 0x24) = -(*(int *)(param1 + 4) + iVar5) / 0xc;
  }
  *(undefined8 *)((int)param1 + 0x2c) = 0;
  *(undefined4 *)((int)param1 + 0x34) = 0;
  iVar5 = *(int *)(param2 + 6);
  if (iVar5 != 0) {
    if (iVar5 < 0) {
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    uVar4 = *(undefined4 *)((int)param2 + 0x2c);
    uVar1 = export::_Znwm(iVar5);
    *(int *)((int)param1 + 0x34) = iVar5;
    *(undefined4 *)(param1 + 6) = 0;
    *(undefined4 *)((int)param1 + 0x2c) = uVar1;
    if (iVar5 != 0) {
      memory_copy(0,0,iVar5,uVar4,uVar1);
    }
    *(int *)(param1 + 6) = iVar5;
  }
  return param1;
}



/* F3468   WASM index 3468  Address 0x803991fc */

void unnamed_function_3468(undefined4 *param1,undefined4 param2,int param3)

{
  undefined4 *puVar1;
  undefined8 uStack_10;
  undefined8 uStack_8;
  
  if ((*(char *)(param3 + 0x24) == '\x01') && (*(int *)(param3 + 0x18) == 1)) {
    unnamed_function_3011(param1,param3);
  }
  else {
    puVar1 = (undefined4 *)export::_Znwm(0x3c);
    *puVar1 = 0x18c1ec;
    *(undefined8 *)(puVar1 + 1) = 0;
    *(undefined1 (*) [16])(puVar1 + 3) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar1 + 7) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar1 + 0xb) = ZEXT816(0);
    param1[1] = puVar1;
    *param1 = puVar1 + 3;
    uStack_8 = 0;
    uStack_10 = 0;
    unnamed_function_258(param1,&uStack_10);
  }
  return;
}



/* F3469   WASM index 3469  Address 0x803992bb */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void unnamed_function_3469(int *param1,int *param2)

{
  char cVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  ulonglong uVar10;
  undefined1 uVar11;
  undefined4 uVar12;
  undefined2 uVar13;
  undefined4 uVar14;
  undefined2 uVar15;
  undefined4 uVar16;
  undefined2 uVar17;
  undefined4 uVar18;
  undefined2 uVar19;
  int *piVar20;
  int *piVar21;
  int iVar22;
  undefined4 uVar23;
  undefined4 *puVar24;
  char cVar25;
  int *piVar26;
  int *piVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  int iVar31;
  int iVar32;
  uint uVar33;
  int iVar34;
  undefined8 *puVar35;
  undefined4 uVar36;
  int *piVar37;
  char *pcVar38;
  double dVar39;
  uint uVar40;
  int iVar41;
  uint uVar42;
  undefined8 *puVar43;
  int iVar44;
  int *piVar45;
  uint uVar46;
  int iVar47;
  undefined8 uVar48;
  undefined1 auStack_1a0 [104];
  int iStack_138;
  undefined8 uStack_134;
  int iStack_12c;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 uStack_108;
  int *piStack_fc;
  int *piStack_f8;
  int *piStack_f4;
  int *piStack_f0;
  int iStack_ec;
  int *piStack_e8;
  undefined8 uStack_e4;
  uint uStack_dc;
  int iStack_d8;
  int iStack_d4;
  int iStack_c8;
  int *piStack_c4;
  int iStack_c0;
  int *piStack_bc;
  undefined8 uStack_b8;
  undefined1 auStack_b0 [4];
  undefined1 auStack_ac [3];
  undefined1 uStack_a9;
  undefined8 uStack_a8;
  undefined1 auStack_a0 [14];
  undefined2 uStack_92;
  undefined6 uStack_90;
  undefined8 uStack_88;
  undefined4 uStack_80;
  undefined8 uStack_7c;
  undefined1 auStack_50 [16];
  double dStack_40;
  int *piStack_30;
  undefined8 uStack_2c;
  int *piStack_24;
  undefined8 uStack_20;
  undefined4 uStack_18;
  int *piStack_14;
  int **ppiStack_10;
  int *piStack_c;
  undefined8 *puStack_8;
  undefined1 *puStack_4;
  
  iVar31 = 0;
  iVar32 = 0;
  uVar33 = 0;
  piVar26 = (int *)*param2;
  if ((piVar26 != (int *)0x0) && (piVar26[6] != 0)) {
    piVar27 = (int *)*param1;
    iVar28 = *piVar27;
    piStack_24 = (int *)export::_Znwm(0x18);
    piStack_24[5] = 0;
    *piStack_24 = 0x18cc38;
    *(undefined1 (*) [16])(piStack_24 + 1) = ZEXT816(0);
    piVar37 = piStack_24 + 3;
    iVar29 = piVar27[8];
    piVar21 = (int *)export::_Znwm(0x18);
    piVar21[5] = 0;
    *piVar21 = 0x18cc1c;
    *(undefined1 (*) [16])(piVar21 + 1) = ZEXT816(0);
    piStack_30 = piVar21 + 3;
    uStack_2c._0_4_ = piVar21;
    uStack_2c._4_4_ = piVar37;
    if (iVar29 != 0) {
      if (0x3fffffff < (uint)(iVar29 * 3)) {
        unnamed_function_201();
        do {
          halt_trap();
        } while( true );
      }
      iVar30 = iVar29 * 0xc;
      iVar22 = export::_Znwm(iVar30);
      piVar21[5] = iVar29 * 3;
      piVar21[3] = iVar22;
      if (iVar30 != 0) {
        memory_fill(0,iVar30,0,iVar22);
      }
      piVar21[4] = iVar30 >> 2;
      do {
        piVar21 = uStack_2c._4_4_;
        iVar29 = *piStack_30;
        iVar22 = piVar27[7] + iVar31;
        *(float *)((undefined8 *)(iVar29 + iVar32) + 1) = (float)*(double *)(iVar22 + 0x70);
        *(undefined8 *)(iVar29 + iVar32) =
             CONCAT44((float)SUB168(*(undefined1 (*) [16])(iVar22 + 0x60),8),
                      (float)SUB168(*(undefined1 (*) [16])(iVar22 + 0x60),0));
        memory_copy(0,0,0x80,iVar22,auStack_b0);
        dVar39 = auStack_50._8_8_;
        auStack_50._0_8_ = auStack_50._0_8_ - SUB168(*(undefined1 (*) [16])(iVar28 + 0x308),0);
        auStack_50._8_8_ = dVar39 - SUB168(*(undefined1 (*) [16])(iVar28 + 0x308),8);
        dStack_40 = dStack_40 - *(double *)(iVar28 + 0x318);
        piStack_c = (int *)(*uStack_2c._4_4_ + uStack_2c._4_4_[1] * 0x80);
        uStack_18 = uStack_2c._4_4_;
        uStack_20 = CONCAT44(auStack_b0,&piStack_c);
        if (uStack_2c._4_4_[1] == uStack_2c._4_4_[2]) {
          unnamed_function_565(&uStack_20);
          piVar37 = piStack_c;
        }
        else {
          memory_copy(0,0,0x80,auStack_b0,piStack_c);
          piVar37 = piStack_c + 0x20;
        }
        piVar21[1] = (int)piVar37 - *piVar21 >> 7;
        iVar31 = iVar31 + 0x80;
        iVar32 = iVar32 + 0xc;
        uVar33 = uVar33 + 1;
      } while (uVar33 < (uint)piVar27[8]);
    }
    uStack_b8 = 0x40d5f90000000000;
    uVar40 = (uint)*(char *)((int)piVar26 + 0xb);
    uVar33 = piVar26[1];
    if (-1 < (int)uVar40) {
      uVar33 = uVar40;
    }
    if (9 < uVar33) {
      piVar21 = (int *)*piVar26;
      if (-1 < (int)uVar40) {
        piVar21 = piVar26;
      }
      cVar1 = (char)*piVar21;
      cVar25 = cVar1 + ' ';
      if (0x19 < (byte)(cVar1 + 0xbfU)) {
        cVar25 = cVar1;
      }
      if (cVar25 == 'e') {
        cVar1 = *(char *)((int)piVar21 + 1);
        cVar25 = cVar1 + ' ';
        if (0x19 < (byte)(cVar1 + 0xbfU)) {
          cVar25 = cVar1;
        }
        if (cVar25 == 'p') {
          cVar1 = *(char *)((int)piVar21 + 2);
          cVar25 = cVar1 + ' ';
          if (0x19 < (byte)(cVar1 + 0xbfU)) {
            cVar25 = cVar1;
          }
          if (cVar25 == 'b') {
            cVar1 = *(char *)((int)piVar21 + 3);
            cVar25 = cVar1 + ' ';
            if (0x19 < (byte)(cVar1 + 0xbfU)) {
              cVar25 = cVar1;
            }
            if (cVar25 == 'a') {
              cVar1 = (char)piVar21[1];
              cVar25 = cVar1 + ' ';
              if (0x19 < (byte)(cVar1 + 0xbfU)) {
                cVar25 = cVar1;
              }
              if (cVar25 == 'r') {
                cVar1 = *(char *)((int)piVar21 + 5);
                cVar25 = cVar1 + ' ';
                if (0x19 < (byte)(cVar1 + 0xbfU)) {
                  cVar25 = cVar1;
                }
                if (cVar25 == 'r') {
                  cVar1 = *(char *)((int)piVar21 + 6);
                  cVar25 = cVar1 + ' ';
                  if (0x19 < (byte)(cVar1 + 0xbfU)) {
                    cVar25 = cVar1;
                  }
                  if (cVar25 == 'i') {
                    cVar1 = *(char *)((int)piVar21 + 7);
                    cVar25 = cVar1 + ' ';
                    if (0x19 < (byte)(cVar1 + 0xbfU)) {
                      cVar25 = cVar1;
                    }
                    if (cVar25 == 'e') {
                      cVar1 = (char)piVar21[2];
                      cVar25 = cVar1 + ' ';
                      if (0x19 < (byte)(cVar1 + 0xbfU)) {
                        cVar25 = cVar1;
                      }
                      if (cVar25 == 'r') {
                        uStack_b8 = 0x40bc390000000000;
                        cVar1 = *(char *)((int)piVar21 + 9);
                        cVar25 = cVar1 + ' ';
                        if (0x19 < (byte)(cVar1 + 0xbfU)) {
                          cVar25 = cVar1;
                        }
                        if (cVar25 != '1') {
                          uStack_b8 = 0x40d5f90000000000;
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
    }
    unnamed_function_3076(&iStack_c0,piVar27 + 10);
    uVar19 = uRam00146181;
    uVar18 = uRam0014617d;
    uVar17 = uRam00143c08;
    uVar16 = uRam00143c04;
    uVar15 = uRam0013d673;
    uVar14 = uRam0013d66f;
    uVar13 = uRam00138c76;
    uVar12 = uRam00138c72;
    iVar31 = iRam00138880;
    uVar11 = uRam00136153;
    uVar23 = uRam0013614f;
    iVar32 = piVar26[6];
    if (iVar32 != 0) {
      iVar22 = piVar26[5];
      uVar4 = CONCAT31(uRam00138884,iRam00138880._3_1_);
      uVar2 = CONCAT35(uRam00137f33,uRam00137f2e);
      uVar3 = CONCAT53(uRam00137f36,uRam00137f33);
      iVar29 = 0;
      do {
        auStack_b0 = (undefined1  [4])uStack_2c._4_4_[1];
        iVar30 = iVar29 + iVar22;
        unnamed_function_3123(&iStack_c8,iVar30,(int *)(iVar30 + 8),auStack_b0);
        uStack_a8._3_1_ = 6;
        auVar6._9_7_ = 0;
        auVar6._0_9_ = _uStack_a9;
        _auStack_b0 = auVar6 << 0x38;
        auStack_ac._0_2_ = uVar19;
        auStack_b0 = (undefined1  [4])uVar18;
        piStack_c = (int *)(iStack_c8 + 0x218);
        puStack_4 = auStack_b0;
        unnamed_function_684(&uStack_20,&piStack_c,auStack_b0,&puStack_4);
        if (*(char *)((int)(int *)uStack_20 + 0x1f) < '\0') {
          ((int *)uStack_20)[6] = 7;
          piVar21 = (int *)((int *)uStack_20)[5];
        }
        else {
          *(undefined1 *)((int)(int *)uStack_20 + 0x1f) = 7;
          piVar21 = (int *)uStack_20 + 5;
        }
        *(undefined1 *)((int)piVar21 + 7) = 0;
        *(undefined4 *)((int)piVar21 + 3) = uVar4;
        *piVar21 = iVar31;
        if (uStack_a8._3_1_ < '\0') {
          unnamed_function_14769(auStack_b0);
        }
        uStack_a8._3_1_ = 6;
        auVar7._9_7_ = 0;
        auVar7._0_9_ = _uStack_a9;
        _auStack_b0 = auVar7 << 0x38;
        auStack_ac._0_2_ = uVar17;
        auStack_b0 = (undefined1  [4])uVar16;
        puStack_4 = auStack_b0;
        piStack_c = (int *)(iStack_c8 + 0x218);
        unnamed_function_684(&uStack_20,&piStack_c,puStack_4,&puStack_4);
        piVar21 = (int *)uStack_20 + 5;
        if (piVar21 != piVar26) {
          iVar47 = (int)*(char *)((int)piVar26 + 0xb);
          if (*(char *)((int)(int *)uStack_20 + 0x1f) < '\0') {
            piVar37 = (int *)*piVar26;
            if (-1 < iVar47) {
              piVar37 = piVar26;
            }
            iVar41 = piVar26[1];
            if (-1 < iVar47) {
              iVar41 = iVar47;
            }
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                      (piVar21,piVar37,iVar41);
          }
          else if (iVar47 < 0) {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                      (piVar21,*piVar26,piVar26[1]);
          }
          else {
            ((int *)uStack_20)[7] = piVar26[2];
            *(undefined8 *)piVar21 = *(undefined8 *)piVar26;
          }
        }
        if (uStack_a8._3_1_ < '\0') {
          unnamed_function_14769(auStack_b0);
        }
        uStack_a8._3_1_ = 6;
        auVar8._9_7_ = 0;
        auVar8._0_9_ = _uStack_a9;
        _auStack_b0 = auVar8 << 0x38;
        auStack_ac._0_2_ = uVar15;
        auStack_b0 = (undefined1  [4])uVar14;
        puStack_4 = auStack_b0;
        piStack_c = (int *)(iStack_c8 + 0x218);
        unnamed_function_684(&uStack_20,&piStack_c,puStack_4,&puStack_4);
        piVar21 = (int *)(iVar30 + 0x28);
        piVar37 = (int *)uStack_20 + 5;
        if (piVar21 != piVar37) {
          iVar47 = (int)*(char *)(iVar30 + 0x33);
          if (*(char *)((int)(int *)uStack_20 + 0x1f) < '\0') {
            piVar20 = (int *)*piVar21;
            if (-1 < iVar47) {
              piVar20 = piVar21;
            }
            iVar41 = *(int *)(iVar30 + 0x2c);
            if (-1 < iVar47) {
              iVar41 = iVar47;
            }
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                      (piVar37,piVar20,iVar41);
          }
          else if (iVar47 < 0) {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                      (piVar37,*piVar21,*(undefined4 *)(iVar30 + 0x2c));
          }
          else {
            ((int *)uStack_20)[7] = *(int *)(iVar30 + 0x30);
            *(undefined8 *)piVar37 = *(undefined8 *)piVar21;
          }
        }
        if (uStack_a8._3_1_ < '\0') {
          unnamed_function_14769(auStack_b0);
        }
        auVar6 = _auStack_b0;
        uStack_a8._0_1_ = 0;
        _auStack_b0 = 0x656c646e75426666;
        auVar7 = _auStack_b0;
        uStack_a8._4_4_ = auVar6._12_4_;
        _auStack_b0 = auVar7._0_11_;
        uStack_a8._3_1_ = 8;
        puStack_4 = auStack_b0;
        piStack_c = (int *)(iStack_c8 + 0x218);
        unnamed_function_684(&uStack_20,&piStack_c,puStack_4,&puStack_4);
        piVar21 = (int *)(iVar30 + 0x34);
        piVar37 = (int *)uStack_20 + 5;
        if (piVar21 != piVar37) {
          iVar47 = (int)*(char *)(iVar30 + 0x3f);
          if (*(char *)((int)(int *)uStack_20 + 0x1f) < '\0') {
            piVar20 = (int *)*piVar21;
            if (-1 < iVar47) {
              piVar20 = piVar21;
            }
            iVar41 = *(int *)(iVar30 + 0x38);
            if (-1 < iVar47) {
              iVar41 = iVar47;
            }
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                      (piVar37,piVar20,iVar41);
          }
          else if (iVar47 < 0) {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                      (piVar37,*piVar21,*(undefined4 *)(iVar30 + 0x38));
          }
          else {
            ((int *)uStack_20)[7] = *(int *)(iVar30 + 0x3c);
            *(undefined8 *)piVar37 = *(undefined8 *)piVar21;
          }
        }
        if (uStack_a8._3_1_ < '\0') {
          unnamed_function_14769(auStack_b0);
        }
        puVar43 = (undefined8 *)piVar26[3];
        if (puVar43 == (undefined8 *)0x0) {
code_r0x80399b72:
          _auStack_b0 = auStack_b0._1_11_ << 8;
          uStack_a8._3_1_ = 0;
        }
        else {
          iVar41 = (int)*(char *)((int)puVar43 + 0xb);
          iVar47 = *(int *)((int)puVar43 + 4);
          if (-1 < iVar41) {
            iVar47 = iVar41;
          }
          if (iVar47 == 0) goto code_r0x80399b72;
          if (-1 < iVar41) {
            uStack_a8._0_4_ = *(undefined4 *)(puVar43 + 1);
            _auStack_b0 = *puVar43;
          }
          else {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (auStack_b0,*(undefined4 *)puVar43,*(int *)((int)puVar43 + 4));
          }
        }
        uStack_18 = (int *)CONCAT13(6,(undefined3)uStack_18);
        uVar10 = uStack_20 >> 0x30;
        uStack_20._0_6_ = CONCAT24(uVar13,uVar12);
        uStack_20 = CONCAT26((short)uVar10,(undefined6)uStack_20) & 0xff00ffffffffffff;
        ppiStack_10 = (int **)&uStack_20;
        puStack_4 = (undefined1 *)(iStack_c8 + 0x218);
        unnamed_function_684(&piStack_c,&puStack_4,ppiStack_10,&ppiStack_10);
        piVar21 = piStack_c;
        piVar37 = piStack_c + 5;
        if (*(char *)((int)piStack_c + 0x1f) < '\0') {
          unnamed_function_14769(piStack_c[5]);
        }
        piVar21[7] = (int)uStack_a8;
        *(ulonglong *)piVar37 = _auStack_b0;
        uStack_a8._3_1_ = 0;
        auVar5[0xf] = 0;
        auVar5._0_15_ = stack0xffffff51;
        _auStack_b0 = auVar5 << 8;
        if ((int)uStack_18 < 0) {
          unnamed_function_14769((int *)uStack_20);
          if (uStack_a8._3_1_ < '\0') {
            unnamed_function_14769(auStack_b0);
          }
        }
        uStack_a8._3_1_ = 5;
        auVar9._10_6_ = 0;
        auVar9._0_10_ = stack0xffffff56;
        _auStack_b0 = auVar9 << 0x30;
        auStack_ac[0] = uVar11;
        auStack_b0 = (undefined1  [4])uVar23;
        puStack_4 = auStack_b0;
        piStack_c = (int *)(iStack_c8 + 0x22c);
        unnamed_function_569(&uStack_20,&piStack_c,puStack_4,&puStack_4);
        if (piStack_bc != (int *)0x0) {
          piStack_bc[1] = piStack_bc[1] + 1;
        }
        ((int *)uStack_20)[5] = iStack_c0;
        piVar21 = (int *)((int *)uStack_20)[6];
        ((int *)uStack_20)[6] = (int)piStack_bc;
        if ((piVar21 != (int *)0x0) && (iVar47 = piVar21[1], piVar21[1] = iVar47 + -1, iVar47 == 0))
        {
          (**(code **)((ulonglong)*(uint *)(*piVar21 + 8) * 4))(piVar21);
          iVar47 = piVar21[2];
          if ((iVar47 == 0) || (piVar21[2] = iVar47 + -1, iVar47 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar21 + 0x10) * 4))(piVar21);
          }
        }
        if (uStack_a8._3_1_ < '\0') {
          unnamed_function_14769(auStack_b0);
        }
        *(undefined1 *)(iStack_c8 + 0x198) = 0;
        *(undefined4 *)(*(int *)(iStack_c8 + 0x3a4) + 0x1c) = 0x88e8;
        *(undefined8 *)(iStack_c8 + 0x30) = *(undefined8 *)(iVar28 + 0x308);
        *(undefined1 (*) [16])(iStack_c8 + 0x38) = *(undefined1 (*) [16])(iVar28 + 0x310);
        unnamed_function_6810(iStack_c8);
        iVar47 = *(int *)(iVar30 + 8);
        puVar43 = (undefined8 *)export::_Znwm(0x10);
        *(undefined1 *)((int)puVar43 + 0xd) = 0;
        *puVar43 = uVar2;
        *(undefined8 *)((int)puVar43 + 5) = uVar3;
        _auStack_b0 = ZEXT812(0x800000100000000d) << 0x20;
        auStack_b0 = (undefined1  [4])puVar43;
        iVar47 = unnamed_function_172(iVar47 + 0xd4,auStack_b0);
        if (iVar47 == 0) {
          dVar39 = 0.0;
        }
        else {
          dVar39 = *(double *)(iVar47 + 0x18);
        }
        if (uStack_a8._3_1_ < '\0') {
          unnamed_function_14769(auStack_b0);
        }
        if (dVar39 != 0.0) {
          *(double *)(iStack_c8 + 0x1f8) = dVar39;
        }
        puVar24 = (undefined4 *)export::_Znwm(0x1f0);
        *puVar24 = 0x18cc54;
        *(undefined8 *)(puVar24 + 1) = 0;
        iStack_d8 = piVar26[3];
        iStack_d4 = piVar26[4];
        if (iStack_d4 != 0) {
          *(int *)(iStack_d4 + 4) = *(int *)(iStack_d4 + 4) + 1;
        }
        piVar21 = puVar24 + 4;
        uStack_dc = 0;
        uStack_e4 = 0;
        uVar33 = *(uint *)(iVar30 + 0x14);
        if (uVar33 != 0) {
          if (0x2aaaaaa < uVar33) {
            unnamed_function_201();
            do {
              halt_trap();
            } while( true );
          }
          iVar34 = *(int *)(iVar30 + 0x10);
          iVar41 = export::_Znwm(uVar33 * 0x60);
          uStack_e4 = CONCAT44(uStack_e4._4_4_,iVar41);
          iVar47 = 0;
          uStack_dc = uVar33;
          do {
            puVar43 = (undefined8 *)(iVar47 + iVar41);
            puVar35 = (undefined8 *)(iVar47 + iVar34);
            if (*(char *)((int)puVar35 + 0xb) < '\0') {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                        (puVar43,*(undefined4 *)puVar35,*(undefined4 *)((int)puVar35 + 4));
            }
            else {
              *(undefined4 *)(puVar43 + 1) = *(undefined4 *)(puVar35 + 1);
              *puVar43 = *puVar35;
            }
            memory_copy(0,0,0x50,puVar35 + 2,puVar43 + 2);
            iVar47 = iVar47 + 0x60;
          } while (uVar33 * 0x60 != iVar47);
          uStack_e4 = CONCAT44(iVar47 / 0x60,(int)uStack_e4);
        }
        uVar33 = uStack_dc;
        uVar48 = uStack_e4;
        iStack_ec = iStack_c8;
        piStack_e8 = piStack_c4;
        if (piStack_c4 != (int *)0x0) {
          piStack_c4[1] = piStack_c4[1] + 1;
        }
        piStack_f4 = uStack_2c._4_4_;
        piStack_f0 = piStack_24;
        if (piStack_24 != (int *)0x0) {
          piStack_24[1] = piStack_24[1] + 1;
        }
        piStack_fc = piStack_30;
        piStack_f8 = (int *)uStack_2c;
        if ((int *)uStack_2c != (int *)0x0) {
          ((int *)uStack_2c)[1] = ((int *)uStack_2c)[1] + 1;
        }
        uVar36 = *(undefined4 *)(iVar30 + 0x44);
        uVar40 = *(uint *)(iVar30 + 0x40);
        uStack_108 = CONCAT44(iStack_d4,iStack_d8);
        uStack_118 = CONCAT44(piStack_24,uStack_2c._4_4_);
        uStack_120 = CONCAT44((int *)uStack_2c,piStack_30);
        uStack_e4 = 0;
        *(undefined8 *)(puVar24 + 6) = uVar48;
        uStack_dc = 0;
        *(undefined8 *)piVar21 = uStack_108;
        *(ulonglong *)(puVar24 + 9) = CONCAT44(piStack_c4,iStack_c8);
        puVar24[0xb] = uStack_2c._4_4_;
        puVar24[0xc] = piStack_24;
        *(undefined8 *)(puVar24 + 0xd) = uStack_120;
        puVar24[8] = uVar33;
        *(undefined1 (*) [16])(puVar24 + 0x14) = ZEXT816(0);
        *(undefined1 (*) [16])(puVar24 + 0x10) = ZEXT816(0);
        *(undefined1 *)(puVar24 + 0x18) = 0;
        memory_copy(0,0,0x80,0x17b330,puVar24 + 0x1a);
        memory_copy(0,0,0x80,0x17b330,puVar24 + 0x3c);
        memory_copy(0,0,0x80,0x17b330,puVar24 + 0x5c);
        if ((int)uVar40 < 0) {
          uVar33 = 0xffffffff;
        }
        else {
          uVar33 = 0xffffffff;
          if (uVar40 < (uint)puVar24[7]) {
            uVar33 = uVar40;
          }
        }
        puVar24[0x3b] = uVar36;
        puVar24[0x3a] = uVar33;
        uVar48 = 0x43abc16d674ec800;
        if (cRam001e2c68 == '\0') {
          uVar48 = uStack_b8;
        }
        *(undefined8 *)(puVar24 + 0x10) = uVar48;
        auStack_1a0[0] = 0;
        unnamed_function_1114(puVar24 + 0x12,*(undefined4 *)(puVar24[0xb] + 4),auStack_1a0);
        auStack_1a0[0] = 0;
        unnamed_function_1114(puVar24 + 0x15,*(undefined4 *)(puVar24[0xb] + 4),auStack_1a0);
        *(undefined1 *)(puVar24 + 0x18) = 0;
        if ((*piVar21 != 0) && (puVar24[7] != 0)) {
          iVar47 = puVar24[7] * 0x60;
          iVar30 = puVar24[6];
          do {
            iVar41 = unnamed_function_172(*piVar21 + 0xc,iVar30);
            if (iVar41 != 0) {
              *(undefined1 *)(puVar24 + 0x18) = 1;
              break;
            }
            iVar30 = iVar30 + 0x60;
            iVar47 = iVar47 + -0x60;
          } while (iVar47 != 0);
        }
        unnamed_function_2441(piVar21,0.0);
        piVar37 = (int *)puVar24[0xb];
        if (piVar37[1] != 0) {
          iVar30 = 0;
          uVar33 = 0;
          do {
            uVar36 = puVar24[9];
            unnamed_function_4139(auStack_1a0,*piVar37 + iVar30,puVar24 + 0x1a);
            unnamed_function_6828(uVar36,uVar33,auStack_1a0);
            *(undefined1 *)(puVar24[0x12] + uVar33) = 1;
            iVar30 = iVar30 + 0x80;
            uVar33 = uVar33 + 1;
            piVar37 = (int *)puVar24[0xb];
          } while (uVar33 < (uint)piVar37[1]);
        }
        iVar30 = (int)uStack_e4;
        if ((int)uStack_e4 != 0) {
          iVar47 = (int)uStack_e4;
          if (uStack_e4._4_4_ != 0) {
            iVar47 = uStack_e4._4_4_ * 0x60;
            do {
              iVar41 = iVar47 + iVar30;
              if (*(char *)(iVar41 + -0x55) < '\0') {
                unnamed_function_14769(*(undefined4 *)(iVar41 + -0x60));
              }
              iVar47 = iVar47 + -0x60;
            } while (iVar47 != 0);
            iVar47 = (int)uStack_e4;
          }
          uStack_e4 = CONCAT44((iVar30 - iVar47) / 0x60,(int)uStack_e4);
          unnamed_function_14769(iVar47);
        }
        uStack_20 = CONCAT44(puVar24,piVar21);
        unnamed_function_6830(iStack_c8);
        uVar36 = *(undefined4 *)(iVar28 + 0xa0);
        _auStack_ac = piStack_c4;
        auStack_b0 = (undefined1  [4])iStack_c8;
        if (piStack_c4 != (int *)0x0) {
          piStack_c4[1] = piStack_c4[1] + 1;
        }
        unnamed_function_6805(uVar36,auStack_b0);
        piVar21 = _auStack_ac;
        if ((_auStack_ac != (int *)0x0) &&
           (iVar30 = _auStack_ac[1], _auStack_ac[1] = iVar30 + -1, iVar30 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*_auStack_ac + 8) * 4))(_auStack_ac);
          iVar30 = piVar21[2];
          if ((iVar30 == 0) || (piVar21[2] = iVar30 + -1, iVar30 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar21 + 0x10) * 4))(piVar21);
          }
        }
        iVar30 = *(int *)(iVar28 + 500);
        piStack_c = (int *)(*(int *)(iVar30 + 0x18) + *(int *)(iVar30 + 0x1c) * 8);
        uStack_a8._0_4_ = iVar30 + 0x18;
        _auStack_ac = (int *)&uStack_20;
        auStack_b0 = (undefined1  [4])&piStack_c;
        if (*(int *)(iVar30 + 0x1c) == *(int *)(iVar30 + 0x20)) {
          unnamed_function_509(auStack_b0);
          piVar21 = piStack_c;
        }
        else {
          *piStack_c = (int)(int *)uStack_20;
          piStack_c[1] = (int)uStack_20._4_4_;
          if (uStack_20._4_4_ != (int *)0x0) {
            *(int *)((int)uStack_20._4_4_ + 4) = *(int *)((int)uStack_20._4_4_ + 4) + 1;
          }
          piVar21 = piStack_c + 2;
        }
        *(int *)(iVar30 + 0x1c) = (int)piVar21 - *(int *)(iVar30 + 0x18) >> 3;
        piVar21 = uStack_20._4_4_;
        if ((uStack_20._4_4_ != (int *)0x0) &&
           (iVar30 = uStack_20._4_4_[1], uStack_20._4_4_[1] = iVar30 + -1, iVar30 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_20._4_4_ + 8) * 4))(uStack_20._4_4_);
          iVar30 = piVar21[2];
          if ((iVar30 == 0) || (piVar21[2] = iVar30 + -1, iVar30 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar21 + 0x10) * 4))(piVar21);
          }
        }
        piVar21 = piStack_c4;
        if ((piStack_c4 != (int *)0x0) &&
           (iVar30 = piStack_c4[1], piStack_c4[1] = iVar30 + -1, iVar30 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_c4 + 8) * 4))(piStack_c4);
          iVar30 = piVar21[2];
          if ((iVar30 == 0) || (piVar21[2] = iVar30 + -1, iVar30 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar21 + 0x10) * 4))(piVar21);
          }
        }
        iVar29 = iVar29 + 0x50;
      } while (iVar32 * 0x50 != iVar29);
    }
    if ((piStack_bc != (int *)0x0) &&
       (iVar31 = piStack_bc[1], piStack_bc[1] = iVar31 + -1, iVar31 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_bc + 8) * 4))(piStack_bc);
      iVar31 = piStack_bc[2];
      if ((iVar31 == 0) || (piStack_bc[2] = iVar31 + -1, iVar31 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_bc + 0x10) * 4))(piStack_bc);
      }
    }
    piVar26 = (int *)uStack_2c;
    if (((int *)uStack_2c != (int *)0x0) &&
       (iVar31 = ((int *)uStack_2c)[1], ((int *)uStack_2c)[1] = iVar31 + -1, iVar31 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uStack_2c + 8) * 4))((int *)uStack_2c);
      iVar31 = piVar26[2];
      if ((iVar31 == 0) || (piVar26[2] = iVar31 + -1, iVar31 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar26 + 0x10) * 4))(piVar26);
      }
    }
    piVar26 = piStack_24;
    if ((piStack_24 != (int *)0x0) &&
       (iVar31 = piStack_24[1], piStack_24[1] = iVar31 + -1, iVar31 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
      iVar31 = piVar26[2];
      if ((iVar31 == 0) || (piVar26[2] = iVar31 + -1, iVar31 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar26 + 0x10) * 4))(piVar26);
      }
    }
    iVar32 = *piVar27;
    iVar28 = *param2;
    iVar31 = piVar27[0xe];
    if (iVar31 != 0) {
      pcVar38 = (char *)piVar27[0xd];
      while (*pcVar38 == '\0') {
        pcVar38 = pcVar38 + 1;
        iVar31 = iVar31 + -1;
        if (iVar31 == 0) {
          return;
        }
      }
      uStack_18 = (int *)0x0;
      uStack_20 = 0;
      piStack_24 = (int *)0x0;
      uStack_2c = 0;
      if (*(int *)(iVar28 + 0x18) != 0) {
        iVar31 = *(int *)(iVar28 + 0x14);
        iVar29 = iVar31 + *(int *)(iVar28 + 0x18) * 0x50;
        do {
          iVar22 = *(int *)(iVar31 + 0x48);
          if ((((iVar22 != 0) && (*(int *)(iVar22 + 0x14) != 0)) && (*(int *)(iVar22 + 0x50) != 0))
             && (((iVar30 = *(int *)(iVar31 + 8), iVar30 == 0 ||
                  (*(char *)(iVar30 + 0x20) != '\x01')) || (0.0 < *(double *)(iVar30 + 0x80))))) {
            piVar26 = (int *)uStack_20;
            uVar33 = (uint)uStack_20._4_4_;
            if (uStack_20._4_4_ != (int *)0x0) {
              iVar30 = (int)uStack_20._4_4_ << 4;
              piVar21 = (int *)uStack_20;
              do {
                if (*piVar21 == iVar22) {
                  iVar41 = (int)*(char *)((int)piVar21 + 0xf);
                  iVar47 = piVar21[2];
                  if (-1 < iVar41) {
                    iVar47 = iVar41;
                  }
                  iVar44 = (int)*(char *)(iVar31 + 0x27);
                  iVar34 = *(int *)(iVar31 + 0x20);
                  if (-1 < iVar44) {
                    iVar34 = iVar44;
                  }
                  if (iVar47 == iVar34) {
                    piVar37 = (int *)piVar21[1];
                    if (-1 < iVar41) {
                      piVar37 = piVar21 + 1;
                    }
                    piVar20 = (int *)*(int *)(iVar31 + 0x1c);
                    if (-1 < iVar44) {
                      piVar20 = (int *)(iVar31 + 0x1c);
                    }
                    iVar47 = unnamed_function_14743(piVar37,piVar20,iVar47);
                    if (iVar47 == 0) goto code_r0x8039ad06;
                  }
                }
                piVar21 = piVar21 + 4;
                iVar30 = iVar30 + -0x10;
              } while (iVar30 != 0);
            }
            iStack_138 = iVar22;
            if (*(char *)(iVar31 + 0x27) < '\0') {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                        (&uStack_134,*(undefined4 *)(iVar31 + 0x1c),*(undefined4 *)(iVar31 + 0x20));
              piVar26 = (int *)uStack_20;
              uVar33 = (uint)uStack_20._4_4_;
            }
            else {
              iStack_12c = *(int *)(iVar31 + 0x24);
              uStack_134 = *(longlong *)(iVar31 + 0x1c);
            }
            if (uStack_18 == (int *)uVar33) {
              iVar30 = 0;
              iVar22 = (int)uStack_20._4_4_;
              uVar33 = (int)uStack_20._4_4_ + 1;
              if (0xfffffff < uVar33) {
                unnamed_function_201();
                do {
                  halt_trap();
                } while( true );
              }
              uVar40 = (int)uStack_18 << 1;
              if ((uint)((int)uStack_18 << 1) <= uVar33) {
                uVar40 = uVar33;
              }
              uVar33 = 0xfffffff;
              if (uStack_18 < 0x7ffffff) {
                uVar33 = uVar40;
              }
              if (uVar33 != 0) {
                if (0xfffffff < uVar33) {
                  unnamed_function_197();
                  do {
                    halt_trap();
                  } while( true );
                }
                iVar30 = export::_Znwm(uVar33 << 4);
              }
              iVar47 = iStack_12c;
              iStack_12c = 0;
              piVar26 = (int *)(iVar30 + iVar22 * 0x10);
              *piVar26 = iStack_138;
              *(longlong *)(piVar26 + 1) = uStack_134;
              piVar26[3] = iVar47;
              iVar22 = (int)uStack_20._4_4_ * 0x10;
              piVar37 = piVar26 + (int)uStack_20._4_4_ * -4;
              piVar21 = (int *)uStack_20;
              uStack_134 = 0;
              if (uStack_20._4_4_ != (int *)0x0) {
                uVar40 = (iVar22 - 0x10U >> 4) + 1 & 3;
                piVar20 = piVar37;
                if (uVar40 != 0) {
                  iVar30 = uVar40 << 4;
                  do {
                    *piVar20 = *piVar21;
                    piVar20[3] = piVar21[3];
                    piVar45 = piVar21 + 1;
                    *(undefined8 *)(piVar20 + 1) = *(undefined8 *)piVar45;
                    piVar21[3] = 0;
                    piVar45[0] = 0;
                    piVar45[1] = 0;
                    piVar20 = piVar20 + 4;
                    piVar21 = piVar21 + 4;
                    iVar30 = iVar30 + -0x10;
                  } while (iVar30 != 0);
                }
                if (0x2f < iVar22 - 0x10U) {
                  do {
                    *piVar20 = *piVar21;
                    piVar20[3] = piVar21[3];
                    piVar45 = piVar21 + 1;
                    *(undefined8 *)(piVar20 + 1) = *(undefined8 *)piVar45;
                    piVar21[3] = 0;
                    piVar45[0] = 0;
                    piVar45[1] = 0;
                    piVar20[4] = piVar21[4];
                    piVar20[7] = piVar21[7];
                    piVar45 = piVar21 + 5;
                    *(undefined8 *)(piVar20 + 5) = *(undefined8 *)piVar45;
                    piVar21[7] = 0;
                    piVar45[0] = 0;
                    piVar45[1] = 0;
                    piVar20[8] = piVar21[8];
                    piVar20[0xb] = piVar21[0xb];
                    piVar45 = piVar21 + 9;
                    *(undefined8 *)(piVar20 + 9) = *(undefined8 *)piVar45;
                    piVar21[0xb] = 0;
                    piVar45[0] = 0;
                    piVar45[1] = 0;
                    piVar20[0xc] = piVar21[0xc];
                    piVar20[0xf] = piVar21[0xf];
                    piVar45 = piVar21 + 0xd;
                    *(undefined8 *)(piVar20 + 0xd) = *(undefined8 *)piVar45;
                    piVar21[0xf] = 0;
                    piVar45[0] = 0;
                    piVar45[1] = 0;
                    piVar20 = piVar20 + 0x10;
                    piVar21 = piVar21 + 0x10;
                  } while (piVar21 != (int *)uStack_20 + (int)uStack_20._4_4_ * 4);
                }
                piVar21 = (int *)uStack_20 + 3;
                iVar30 = iVar22;
                do {
                  if (*(char *)((int)piVar21 + 3) < '\0') {
                    unnamed_function_14769(piVar21[-2]);
                  }
                  piVar21 = piVar21 + 4;
                  iVar30 = iVar30 + -0x10;
                } while (iVar30 != 0);
                piVar21 = (int *)uStack_20;
              }
              uStack_20 = CONCAT44(iVar22 + 0x10 >> 4,piVar37);
              uStack_18 = (int *)uVar33;
              if (piVar21 != (int *)0x0) {
                unnamed_function_14769(piVar21);
              }
            }
            else {
              piVar26 = piVar26 + uVar33 * 4;
              *piVar26 = iStack_138;
              piVar26[3] = iStack_12c;
              *(longlong *)(piVar26 + 1) = uStack_134;
              uStack_134 = 0;
              iStack_12c = 0;
            }
            uStack_20 = CONCAT44((int)piVar26 + (0x10 - (int)(int *)uStack_20) >> 4,(int *)uStack_20
                                );
            if (iStack_12c < 0) {
              unnamed_function_14769((int *)uStack_134);
            }
            memory_copy(0,0,0x80,0x18cf28,auStack_b0);
            unnamed_function_2446(0,iVar31 + 0x10,0.0,auStack_b0);
            iStack_138 = *(int *)(iVar31 + 0x48);
            iVar22 = *(int *)(iVar31 + 0x4c);
            uStack_134 = CONCAT44(uStack_134._4_4_,iVar22);
            if (iVar22 != 0) {
              *(int *)(iVar22 + 4) = *(int *)(iVar22 + 4) + 1;
            }
            memory_copy(0,0,0x80,auStack_b0,(int)&uStack_134 + 4);
            uVar33 = (uint)uStack_2c._4_4_;
            piStack_14 = (int *)((int)(int *)uStack_2c + (int)uStack_2c._4_4_ * 0x88);
            puStack_8 = &uStack_2c;
            piStack_c = &iStack_138;
            ppiStack_10 = &piStack_14;
            if (uStack_2c._4_4_ == piStack_24) {
              uVar40 = (int)uStack_2c._4_4_ + 1;
              if (0x1e1e1e1 < uVar40) {
                unnamed_function_201();
                do {
                  halt_trap();
                } while( true );
              }
              uVar46 = (int)piStack_24 << 1;
              if ((uint)((int)piStack_24 << 1) <= uVar40) {
                uVar46 = uVar40;
              }
              uVar42 = 0x1e1e1e1;
              if (piStack_24 < 0xf0f0f0) {
                uVar42 = uVar46;
              }
              if (uVar42 == 0) {
                iVar22 = 0;
              }
              else {
                if (0x1e1e1e1 < uVar42) {
                  unnamed_function_197();
                  do {
                    halt_trap();
                  } while( true );
                }
                iVar22 = export::_Znwm(uVar42 * 0x88);
              }
              iVar47 = uVar33 * 0x88;
              puVar43 = (undefined8 *)(iVar22 + iVar47);
              *puVar43 = CONCAT84(uStack_134,iStack_138);
              memory_copy(0,0,0x80,(int)&uStack_134 + 4,puVar43 + 1);
              iVar30 = (int)(int *)uStack_2c;
              if (iVar47 != 0) {
                memory_copy(0,0,iVar47,(int *)uStack_2c,iVar22);
              }
                    /* WARNING: Ignoring partial resolution of indirect */
              uStack_2c._4_4_ = (int *)uVar40;
                    /* WARNING: Ignoring partial resolution of indirect */
              uStack_2c._0_4_ = (int *)iVar22;
              piStack_24 = (int *)uVar42;
              if (iVar30 != 0) {
                unnamed_function_14769(iVar30);
              }
              *ppiStack_10 = (int *)(puVar43 + 0x11);
              piVar26 = piStack_14;
            }
            else {
              piStack_14[1] = iVar22;
              *piStack_14 = iStack_138;
              uStack_134 = (ulonglong)uStack_134._4_4_ << 0x20;
              iStack_138 = 0;
              memory_copy(0,0,0x80,(int)&uStack_134 + 4,piStack_14 + 2);
              piVar26 = piStack_14 + 0x22;
            }
            uStack_2c = CONCAT44(((int)piVar26 - (int)(int *)uStack_2c) / 0x88,(int *)uStack_2c);
            piVar26 = (int *)uStack_134;
            if (((int *)uStack_134 != (int *)0x0) &&
               (iVar22 = ((int *)uStack_134)[1], ((int *)uStack_134)[1] = iVar22 + -1, iVar22 == 0))
            {
              (**(code **)((ulonglong)*(uint *)(*(int *)uStack_134 + 8) * 4))((int *)uStack_134);
              iVar22 = piVar26[2];
              if ((iVar22 == 0) || (piVar26[2] = iVar22 + -1, iVar22 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar26 + 0x10) * 4))(piVar26);
              }
            }
          }
code_r0x8039ad06:
          iVar31 = iVar31 + 0x50;
        } while (iVar31 != iVar29);
      }
      uVar23 = unnamed_function_3772(iVar28);
      uVar33 = piVar27[8];
      if (uVar33 != 0) {
        uVar40 = 0;
        do {
          if ((uint)piVar27[0xe] <= uVar40) break;
          if ((*(char *)(piVar27[0xd] + uVar40) != '\0') && (uStack_2c._4_4_ != (int *)0x0)) {
            iVar28 = (int)uStack_2c._4_4_ * 0x88;
            iVar31 = (int)(int *)uStack_2c;
            do {
              uStack_88 = 0;
              uStack_80 = 0;
              uStack_90 = 0;
              auStack_a0 = SUB1614(ZEXT816(0),0);
              uStack_92 = 0;
              _auStack_b0 = ZEXT816(0);
              uStack_7c = 0xffffffffffffffff;
              unnamed_function_4139(&iStack_138,piVar27[7] + uVar40 * 0x80,iVar31 + 8);
              puVar24 = (undefined4 *)export::_Znwm(0x90);
              *puVar24 = 0x18cbc8;
              *(undefined8 *)(puVar24 + 1) = 0;
              memory_copy(0,0,0x80,&iStack_138,puVar24 + 4);
              piVar26 = uStack_88._4_4_;
              uStack_88 = CONCAT44(puVar24,puVar24 + 4);
              if ((piVar26 != (int *)0x0) &&
                 (iVar29 = piVar26[1], piVar26[1] = iVar29 + -1, iVar29 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar26 + 8) * 4))(piVar26);
                iVar29 = piVar26[2];
                if ((iVar29 == 0) || (piVar26[2] = iVar29 + -1, iVar29 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar26 + 0x10) * 4))(piVar26);
                }
              }
              uStack_80 = CONCAT13((char)uVar23,(undefined3)uStack_80);
              unnamed_function_3345(iVar32,iVar31,auStack_b0);
              piVar26 = uStack_88._4_4_;
              if ((uStack_88._4_4_ != (int *)0x0) &&
                 (iVar29 = uStack_88._4_4_[1], uStack_88._4_4_[1] = iVar29 + -1, iVar29 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*uStack_88._4_4_ + 8) * 4))(uStack_88._4_4_);
                iVar29 = piVar26[2];
                if ((iVar29 == 0) || (piVar26[2] = iVar29 + -1, iVar29 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar26 + 0x10) * 4))(piVar26);
                }
              }
              iVar31 = iVar31 + 0x88;
              unnamed_function_2145(auStack_b0);
              iVar28 = iVar28 + -0x88;
            } while (iVar28 != 0);
            uVar33 = piVar27[8];
          }
          uVar40 = uVar40 + 1;
        } while (uVar40 < uVar33);
      }
      iVar31 = (int)(int *)uStack_2c;
      if ((int *)uStack_2c != (int *)0x0) {
        iVar32 = (int)(int *)uStack_2c;
        if (uStack_2c._4_4_ != (int *)0x0) {
          iVar28 = (int)(int *)uStack_2c + -0x84;
          iVar32 = (int)uStack_2c._4_4_ * 0x88;
          do {
            piVar26 = *(int **)(iVar32 + iVar28);
            if ((piVar26 != (int *)0x0) &&
               (iVar29 = piVar26[1], piVar26[1] = iVar29 + -1, iVar29 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar26 + 8) * 4))(piVar26);
              iVar29 = piVar26[2];
              if ((iVar29 == 0) || (piVar26[2] = iVar29 + -1, iVar29 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar26 + 0x10) * 4))(piVar26);
              }
            }
            iVar32 = iVar32 + -0x88;
          } while (iVar32 != 0);
          iVar32 = (int)(int *)uStack_2c;
        }
        uStack_2c = CONCAT44((iVar31 - iVar32) / 0x88,(int *)uStack_2c);
        unnamed_function_14769(iVar32);
      }
      piVar26 = (int *)uStack_20;
      if ((int *)uStack_20 != (int *)0x0) {
        piVar21 = (int *)uStack_20;
        if (uStack_20._4_4_ != (int *)0x0) {
          iVar31 = (int)uStack_20._4_4_ << 4;
          do {
            if (*(char *)((int)piVar26 + iVar31 + -1) < '\0') {
              unnamed_function_14769(*(undefined4 *)((int)piVar26 + iVar31 + -0xc));
            }
            iVar31 = iVar31 + -0x10;
          } while (iVar31 != 0);
          piVar21 = (int *)uStack_20;
        }
        uStack_20 = CONCAT44((int)piVar26 - (int)piVar21 >> 4,(int *)uStack_20);
        unnamed_function_14769(piVar21);
      }
    }
  }
  return;
}



/* F3470   WASM index 3470  Address 0x8039b036 */

void unnamed_function_3470(undefined4 *param1,undefined4 param2)

{
  unnamed_function_3471(*param1,param2);
  return;
}



/* F3471   WASM index 3471  Address 0x8039b044 */

void unnamed_function_3471(undefined4 *param1,undefined4 param2)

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
  iStack_1c = 0x18dbdc;
  uStack_20 = 0xf4e;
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
  iVar2 = 0x18dbec;
  iStack_2c = 0x18dbec;
  uStack_30 = 0xf4f;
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
      *(undefined4 *)((int)puVar3 + 0xc) = 0x18dbec;
      *puVar3 = CONCAT44(uStack_34,param1_00);
      *(undefined4 *)(puVar3 + 1) = 0xf4f;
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



/* F3472   WASM index 3472  Address 0x8039b350 */

undefined4 * unnamed_function_3472(undefined4 *param1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)export::_Znwm(0x40);
  *puVar1 = *param1;
  iVar2 = param1[1];
  puVar1[1] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  unnamed_function_3467(puVar1 + 2,param1 + 2);
  return puVar1;
}



/* F3473   WASM index 3473  Address 0x8039b393 */

void unnamed_function_3473(int param1)

{
  int *piVar1;
  int iVar2;
  
  if (param1 != 0) {
    unnamed_function_3465(param1 + 8);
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



/* F3474   WASM index 3474  Address 0x8039b401 */

void unnamed_function_3474(undefined4 *param1,int *param2,int param3)

{
  undefined8 uVar1;
  char *pcVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined8 *puVar5;
  int *piVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int *param2_00;
  int iVar10;
  char *apcStack_180 [2];
  undefined4 *puStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  int iStack_16c;
  int iStack_168;
  int iStack_164;
  undefined8 uStack_160;
  undefined1 auStack_158 [128];
  undefined8 uStack_d8;
  int iStack_d0;
  undefined8 uStack_cc;
  undefined8 uStack_c0;
  int *piStack_b8;
  undefined4 uStack_b4;
  uint uStack_b0;
  int iStack_ac;
  char *pcStack_a8;
  int *piStack_a4;
  undefined4 uStack_a0;
  int *piStack_9c;
  undefined1 auStack_98 [128];
  undefined8 uStack_18;
  int iStack_10;
  int iStack_c;
  int *piStack_8;
  
  piVar6 = (int *)*param2;
  iVar7 = *piVar6;
  puVar8 = (undefined4 *)(*(int *)(iVar7 + 0x110) + param3 * 0xa0);
  puVar4 = (undefined4 *)export::_Znwm(0x34);
  *puVar4 = 0x17439c;
  *(undefined1 (*) [16])(puVar4 + 1) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar4 + 5) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar4 + 9) = ZEXT816(0);
  param1[1] = puVar4;
  puVar9 = puVar4 + 3;
  *param1 = puVar9;
  uStack_a0 = *puVar8;
  piStack_9c = (int *)puVar8[1];
  if (piStack_9c != (int *)0x0) {
    piStack_9c[1] = piStack_9c[1] + 1;
  }
  memory_copy(0,0,0x80,puVar8 + 2,auStack_98);
  if (*(char *)((int)puVar8 + 0x93) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_18,puVar8[0x22],puVar8[0x23]);
  }
  else {
    iStack_10 = puVar8[0x24];
    uStack_18 = *(undefined8 *)(puVar8 + 0x22);
  }
  iStack_c = puVar8[0x25];
  piStack_8 = (int *)puVar8[0x26];
  iVar10 = iStack_c;
  if (piStack_8 != (int *)0x0) {
    piStack_8[1] = piStack_8[1] + 1;
    iVar10 = puVar8[0x25];
  }
  param2_00 = puVar8 + 0x25;
  if (iVar10 == 0) {
    param2_00 = (int *)(iVar7 + 0xc);
  }
  unnamed_function_1899(&pcStack_a8,param2_00,*puVar8,0);
  iStack_168 = piVar6[2];
  iStack_164 = piVar6[3];
  if (iStack_164 != 0) {
    *(int *)(iStack_164 + 4) = *(int *)(iStack_164 + 4) + 1;
  }
  uStack_160 = CONCAT44(piStack_9c,uStack_a0);
  if (piStack_9c != (int *)0x0) {
    piStack_9c[1] = piStack_9c[1] + 1;
  }
  memory_copy(0,0,0x80,auStack_98,auStack_158);
  if (iStack_10 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_d8,(undefined4)uStack_18,uStack_18._4_4_);
  }
  else {
    iStack_d0 = iStack_10;
    uStack_d8 = uStack_18;
  }
  uStack_cc = CONCAT44(piStack_8,iStack_c);
  if (piStack_8 != (int *)0x0) {
    piStack_8[1] = piStack_8[1] + 1;
  }
  puVar4[1] = puVar4[1] + 1;
  iStack_ac = 0x18dc7c;
  uStack_b0 = 0xf52;
  uStack_c0._0_4_ = puVar9;
  uStack_c0._4_4_ = puVar4;
  piStack_b8 = (int *)export::_Znwm(0xb0);
  pcVar2 = pcStack_a8;
  iVar7 = iStack_d0;
  uVar1 = uStack_d8;
  *piStack_b8 = iStack_168;
  piStack_b8[1] = iStack_164;
  puVar8 = puVar9;
  puVar3 = puVar4;
  if (iStack_164 != 0) {
    *(int *)(iStack_164 + 4) = *(int *)(iStack_164 + 4) + 1;
    puVar8 = (undefined4 *)uStack_c0;
    puVar3 = uStack_c0._4_4_;
  }
  *(undefined8 *)(piStack_b8 + 2) = uStack_160;
  uStack_160 = 0;
  memory_copy(0,0,0x80,auStack_158,piStack_b8 + 4);
  iStack_d0 = 0;
  uStack_d8 = 0;
  piStack_b8[0x26] = iVar7;
  *(undefined8 *)(piStack_b8 + 0x24) = uVar1;
  piStack_b8[0x2b] = (int)puVar3;
  piStack_b8[0x2a] = (int)puVar8;
  *(undefined8 *)(piStack_b8 + 0x27) = uStack_cc;
  uStack_c0 = 0;
  uStack_cc = 0;
  if (*pcStack_a8 == '\x01') {
    if (pcStack_a8[1] == '\0') {
      (**(code **)((ulonglong)uStack_b0 * 4))(&piStack_b8,pcStack_a8 + 4);
    }
  }
  else {
    if (*(int *)(pcStack_a8 + 0x1c) == *(int *)(pcStack_a8 + 0x20)) {
      puVar5 = (undefined8 *)unnamed_function_180(pcStack_a8 + 0x18,&piStack_b8);
    }
    else {
      puVar5 = (undefined8 *)(*(int *)(pcStack_a8 + 0x18) + *(int *)(pcStack_a8 + 0x1c) * 0x10);
      *puVar5 = CONCAT44(uStack_b4,piStack_b8);
      *(uint *)(puVar5 + 1) = uStack_b0;
      *(int *)((int)puVar5 + 0xc) = iStack_ac;
      if (*(int *)(iStack_ac + 4) != 0) {
        uStack_b0 = 0;
        iStack_ac = 0x1743cc;
      }
      puVar5 = puVar5 + 2;
    }
    *(int *)(pcVar2 + 0x1c) = (int)puVar5 - *(int *)(pcVar2 + 0x18) >> 4;
  }
  puVar4[1] = puVar4[1] + 1;
  iVar7 = 0x18dc8c;
  iStack_16c = 0x18dc8c;
  uStack_170 = 0xf53;
  puVar8 = (undefined4 *)export::_Znwm(8);
  puVar8[1] = puVar4;
  *puVar8 = puVar9;
  puStack_178 = puVar8;
  if (*pcStack_a8 == '\x01') {
    if (pcStack_a8[1] == '\x01') {
      apcStack_180[0] = *(char **)(pcStack_a8 + 0xc);
      if (-1 < pcStack_a8[0x17]) {
        apcStack_180[0] = pcStack_a8 + 0xc;
      }
      unnamed_function_7048(2,0x136923,apcStack_180);
      unnamed_function_192(puVar8);
    }
  }
  else {
    if (*(int *)(pcStack_a8 + 0x28) == *(int *)(pcStack_a8 + 0x2c)) {
      puVar5 = (undefined8 *)unnamed_function_180(pcStack_a8 + 0x24,&puStack_178);
    }
    else {
      puVar5 = (undefined8 *)(*(int *)(pcStack_a8 + 0x24) + *(int *)(pcStack_a8 + 0x28) * 0x10);
      *(undefined4 *)((int)puVar5 + 0xc) = 0x18dc8c;
      *puVar5 = CONCAT44(uStack_174,puVar8);
      *(undefined4 *)(puVar5 + 1) = 0xf53;
      iStack_16c = 0x1743cc;
      uStack_170 = 0;
      puVar5 = puVar5 + 2;
    }
    *(int *)(pcStack_a8 + 0x28) = (int)puVar5 - *(int *)(pcStack_a8 + 0x24) >> 4;
    iVar7 = iStack_16c;
  }
  if (*(uint *)(iVar7 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar7 + 4) * 4))(puStack_178);
  }
  if (*(uint *)(iStack_ac + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_ac + 4) * 4))(piStack_b8);
  }
  unnamed_function_3478(&iStack_168);
  if ((piStack_a4 != (int *)0x0) && (iVar7 = piStack_a4[1], piStack_a4[1] = iVar7 + -1, iVar7 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 8) * 4))(piStack_a4);
    iVar7 = piStack_a4[2];
    if ((iVar7 == 0) || (piStack_a4[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 0x10) * 4))(piStack_a4);
    }
  }
  piVar6 = piStack_8;
  if ((piStack_8 != (int *)0x0) && (iVar7 = piStack_8[1], piStack_8[1] = iVar7 + -1, iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_8 + 8) * 4))(piStack_8);
    iVar7 = piVar6[2];
    if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  if (iStack_10 < 0) {
    unnamed_function_14769((undefined4)uStack_18);
  }
  piVar6 = piStack_9c;
  if ((piStack_9c != (int *)0x0) && (iVar7 = piStack_9c[1], piStack_9c[1] = iVar7 + -1, iVar7 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_9c + 8) * 4))(piStack_9c);
    iVar7 = piVar6[2];
    if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  return;
}



/* F3475   WASM index 3475  Address 0x8039ba4a */

void unnamed_function_3475(int *param1,undefined4 param2)

{
  int *piVar1;
  int *piVar2;
  undefined4 *param1_00;
  undefined4 param1_01;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uStack_8;
  int *piStack_4;
  
  piVar2 = (int *)*param1;
  param1_00 = *(undefined4 **)(piVar2[2] + 4);
  if (param1_00[3] == 0) {
    unnamed_function_1846(param1_00);
  }
  else {
    param1_01 = *(undefined4 *)(*piVar2 + 0xa0);
    uStack_8 = *param1_00;
    piStack_4 = (int *)param1_00[1];
    if (piStack_4 != (int *)0x0) {
      piStack_4[1] = piStack_4[1] + 1;
    }
    unnamed_function_6805(param1_01,&uStack_8);
    piVar1 = piStack_4;
    if ((piStack_4 != (int *)0x0) && (iVar3 = piStack_4[1], piStack_4[1] = iVar3 + -1, iVar3 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    iVar3 = piVar2[2];
    iVar4 = *(int *)(*piVar2 + 500);
    iVar5 = piVar2[3];
    if (iVar5 != 0) {
      *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
    }
    *(int *)(iVar4 + 0x24) = iVar3;
    piVar2 = *(int **)(iVar4 + 0x28);
    *(int *)(iVar4 + 0x28) = iVar5;
    if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
  }
  return;
}



/* F3476   WASM index 3476  Address 0x8039bb9f */

void unnamed_function_3476(int *param1,int *param2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piStack_14;
  int **ppiStack_10;
  int *piStack_c;
  int iStack_8;
  
  piVar1 = (int *)*param1;
  if (*param2 != 0) {
    iVar2 = *piVar1;
    piStack_14 = (int *)(*(int *)(iVar2 + 0xc) + *(int *)(iVar2 + 0x10) * 8);
    iStack_8 = iVar2 + 0xc;
    ppiStack_10 = &piStack_14;
    piStack_c = param2;
    if (*(int *)(iVar2 + 0x10) == *(int *)(iVar2 + 0x14)) {
      unnamed_function_509(&ppiStack_10);
      piVar3 = piStack_14;
    }
    else {
      *piStack_14 = *param2;
      iVar4 = param2[1];
      piStack_14[1] = iVar4;
      if (iVar4 != 0) {
        *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
      }
      piVar3 = piStack_14 + 2;
    }
    *(int *)(iVar2 + 0x10) = (int)piVar3 - *(int *)(iVar2 + 0xc) >> 3;
    unnamed_function_1839(*(undefined4 *)(iVar2 + 4),*param2,piVar1 + 4,piVar1 + 0x24);
  }
  unnamed_function_192(piVar1 + 0x2a);
  return;
}



/* F3477   WASM index 3477  Address 0x8039bc7e */

void unnamed_function_3477(undefined4 *param1,int *param2)

{
  undefined4 param1_00;
  int aiStack_10 [4];
  
  param1_00 = *param1;
  aiStack_10[0] = *param2;
  if (-1 < *(char *)((int)param2 + 0xb)) {
    aiStack_10[0] = (int)param2;
  }
  unnamed_function_7048(2,0x136923,aiStack_10);
  unnamed_function_192(param1_00);
  return;
}



/* F3478   WASM index 3478  Address 0x8039bcbd */

int unnamed_function_3478(int param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param1 + 0xac);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = *(int **)(param1 + 0xa0);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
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



/* F3479   WASM index 3479  Address 0x8039be37 */

undefined4 * unnamed_function_3479(undefined4 *param1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)export::_Znwm(0xb0);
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
  memory_copy(0,0,0x80,param1 + 4,puVar1 + 4);
  if (*(char *)((int)param1 + 0x9b) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (puVar1 + 0x24,param1[0x24],param1[0x25]);
  }
  else {
    puVar1[0x26] = param1[0x26];
    *(undefined8 *)(puVar1 + 0x24) = *(undefined8 *)(param1 + 0x24);
  }
  puVar1[0x27] = param1[0x27];
  iVar2 = param1[0x28];
  puVar1[0x28] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  puVar1[0x2a] = param1[0x2a];
  iVar2 = param1[0x2b];
  puVar1[0x2b] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  return puVar1;
}



/* F3480   WASM index 3480  Address 0x8039bf41 */

void unnamed_function_3480(int param1)

{
  undefined4 param1_00;
  
  if (param1 != 0) {
    param1_00 = unnamed_function_3478(param1);
    unnamed_function_14769(param1_00);
  }
  return;
}



/* F3481   WASM index 3481  Address 0x8039bf52 */

void unnamed_function_3481(int *param1,int param2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  undefined8 *puVar7;
  undefined4 *puVar8;
  undefined8 uStack_98;
  undefined4 *apuStack_90 [2];
  undefined4 uStack_88;
  int iStack_84;
  int *apiStack_80 [2];
  undefined4 uStack_78;
  int iStack_74;
  undefined8 uStack_70;
  undefined1 auStack_68 [8];
  undefined4 *puStack_60;
  undefined4 *puStack_5c;
  int iStack_58;
  int iStack_54;
  undefined4 ***pppuStack_50;
  int iStack_4c;
  uint uStack_48;
  undefined1 uStack_44;
  undefined1 uStack_43;
  char cStack_3d;
  undefined4 ***pppuStack_1c;
  int iStack_18;
  char cStack_11;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  piVar3 = (int *)*param1;
  if (*(char *)(param2 + 0x10) == '\x05') {
    iVar4 = *piVar3;
    cStack_3d = '\x05';
    uStack_43 = 0;
    uStack_48 = uRam0013614f;
    uStack_44 = uRam00136153;
    iVar1 = unnamed_function_172(param2 + 0x22c,&uStack_48);
    if (cStack_3d < '\0') {
      unnamed_function_14769(uStack_48);
    }
    if (iVar1 != 0) {
      puVar5 = *(undefined4 **)(iVar1 + 0x14);
      piVar6 = *(int **)(iVar1 + 0x18);
      if (piVar6 != (int *)0x0) {
        piVar6[1] = piVar6[1] + 1;
      }
      if ((puVar5 != (undefined4 *)0x0) && (puVar5[1] != 0)) {
        puVar7 = (undefined8 *)*puVar5;
        if (*(char *)((int)puVar7 + 0xb) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_10,*(undefined4 *)puVar7,*(undefined4 *)((int)puVar7 + 4));
        }
        else {
          uStack_8 = *(undefined4 *)(puVar7 + 1);
          uStack_10 = *puVar7;
        }
        iVar1 = uStack_10._4_4_;
        if (-1 < uStack_8._3_1_) {
          iVar1 = (int)uStack_8._3_1_;
        }
        if ((iVar1 != 0) && (*(int *)(param2 + 0x3b4) == 1)) {
          uStack_48 = uStack_48 & 0xffffff00;
          cStack_3d = '\0';
          unnamed_function_3298(&pppuStack_1c,iVar4,&uStack_10,&uStack_48);
          if (cStack_3d < '\0') {
            unnamed_function_14769(uStack_48);
          }
          iVar1 = (int)cStack_11;
          if (-1 < iVar1) {
            iStack_18 = iVar1;
          }
          if (iStack_18 != 0) {
            pppuStack_50 = pppuStack_1c;
            if (-1 < iVar1) {
              pppuStack_50 = &pppuStack_1c;
            }
            uStack_98 = CONCAT44(iStack_18,pppuStack_50);
            iStack_4c = iStack_18;
            uVar2 = unnamed_function_7014(iVar4 + 600,&uStack_98);
            iStack_58 = **(int **)(param2 + 0x388);
            iStack_54 = (*(int **)(param2 + 0x388))[1];
            if (iStack_54 != 0) {
              *(int *)(iStack_54 + 4) = *(int *)(iStack_54 + 4) + 1;
            }
            unnamed_function_3127(&uStack_48,uVar2,iStack_58 + 0xc);
            unnamed_function_523(&iStack_58);
            iVar1 = unnamed_function_7010(&uStack_48);
            if (iVar1 != 0) {
              iStack_58 = *(int *)(param2 + 4);
              if (*(int *)(param2 + 8) == 0) {
                iStack_54 = 0;
                unnamed_function_546();
                do {
                  halt_trap();
                } while( true );
              }
              iStack_54 = export::_ZNSt3__219__shared_weak_count4lockEv(*(int *)(param2 + 8));
              if (iStack_54 == 0) {
                unnamed_function_546();
                do {
                  halt_trap();
                } while( true );
              }
              puVar5 = (undefined4 *)export::_Znwm(0x34);
              *puVar5 = 0x17439c;
              *(undefined1 (*) [16])(puVar5 + 1) = ZEXT816(0);
              *(undefined1 (*) [16])(puVar5 + 5) = ZEXT816(0);
              *(undefined1 (*) [16])(puVar5 + 9) = ZEXT816(0);
              puVar8 = puVar5 + 3;
              iVar1 = piVar3[1];
              if (*(int *)(param2 + 0x38c) == 0) {
                uStack_70 = 0;
              }
              else {
                iVar4 = *(int *)((int)*(undefined8 **)(param2 + 0x388) + 4);
                uStack_70 = **(undefined8 **)(param2 + 0x388);
                if (iVar4 != 0) {
                  *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
                }
              }
              puStack_60 = puVar8;
              puStack_5c = puVar5;
              unnamed_function_3124(auStack_68,iVar1,&uStack_70,&uStack_48);
              iVar4 = iStack_54;
              iVar1 = iStack_58;
              if (iStack_54 != 0) {
                *(int *)(iStack_54 + 4) = *(int *)(iStack_54 + 4) + 1;
              }
              puVar5[1] = puVar5[1] + 1;
              iStack_74 = 0x18dcdc;
              uStack_78 = 0xf55;
              apiStack_80[0] = (int *)export::_Znwm(0x10);
              apiStack_80[0][3] = (int)puVar5;
              apiStack_80[0][2] = (int)puVar8;
              apiStack_80[0][1] = iVar4;
              *apiStack_80[0] = iVar1;
              uVar2 = unnamed_function_2356(auStack_68,apiStack_80);
              puVar5[1] = puVar5[1] + 1;
              iStack_84 = 0x18dcec;
              uStack_88 = 0xf56;
              apuStack_90[0] = (undefined4 *)export::_Znwm(8);
              apuStack_90[0][1] = puVar5;
              *apuStack_90[0] = puVar8;
              unnamed_function_2358(uVar2,apuStack_90);
              if (*(uint *)(iStack_84 + 4) != 0) {
                (**(code **)((ulonglong)*(uint *)(iStack_84 + 4) * 4))(apuStack_90[0]);
              }
              if (*(uint *)(iStack_74 + 4) != 0) {
                (**(code **)((ulonglong)*(uint *)(iStack_74 + 4) * 4))(apiStack_80[0]);
              }
              unnamed_function_523(auStack_68);
              unnamed_function_523(&uStack_70);
              piVar3 = (int *)piVar3[2];
              if (piVar3[1] == piVar3[2]) {
                puVar5 = (undefined4 *)unnamed_function_711(piVar3,&puStack_60);
              }
              else {
                puVar5 = (undefined4 *)(*piVar3 + piVar3[1] * 8);
                *puVar5 = puStack_60;
                puVar5[1] = puStack_5c;
                if (puStack_5c != (undefined4 *)0x0) {
                  puStack_5c[1] = puStack_5c[1] + 1;
                }
                puVar5 = puVar5 + 2;
              }
              piVar3[1] = (int)puVar5 - *piVar3 >> 3;
              unnamed_function_523(&puStack_60);
              unnamed_function_523(&iStack_58);
            }
            unnamed_function_517(&uStack_48);
          }
          if (cStack_11 < '\0') {
            unnamed_function_14769(pppuStack_1c);
          }
        }
        if (uStack_8._3_1_ < '\0') {
          unnamed_function_14769((undefined4)uStack_10);
        }
      }
      if ((piVar6 != (int *)0x0) && (iVar1 = piVar6[1], piVar6[1] = iVar1 + -1, iVar1 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
        iVar1 = piVar6[2];
        if ((iVar1 == 0) || (piVar6[2] = iVar1 + -1, iVar1 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
    }
  }
  return;
}



/* F3482   WASM index 3482  Address 0x8039c455 */

void unnamed_function_3482(int *param1,undefined4 *param2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 uStack_8;
  int *piStack_4;
  
  uStack_8 = *param2;
  piVar2 = (int *)*param1;
  iVar3 = *piVar2;
  piStack_4 = (int *)param2[1];
  if (piStack_4 != (int *)0x0) {
    piStack_4[1] = piStack_4[1] + 1;
  }
  unnamed_function_1549(iVar3 + 0x388,1,&uStack_8);
  piVar1 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar3 = piStack_4[1], piStack_4[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  unnamed_function_192(piVar2 + 2);
  return;
}



/* F3483   WASM index 3483  Address 0x8039c50c */

void unnamed_function_3483(undefined4 *param1,undefined4 *param2,int *param3)

{
  int iVar1;
  int param3_00;
  int param3_01;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int *piVar5;
  undefined8 *puVar6;
  int iVar7;
  int iVar8;
  double *pdVar9;
  longlong *plVar10;
  longlong *plVar11;
  undefined4 uVar12;
  undefined4 *puVar13;
  int *piVar14;
  int *piVar15;
  int iVar16;
  undefined8 uStack_88;
  longlong lStack_80;
  undefined8 uStack_78;
  undefined1 auStack_70 [16];
  undefined4 *puStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  int iStack_54;
  undefined4 *puStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  int iStack_44;
  int *piStack_40;
  int *piStack_3c;
  int iStack_38;
  int *piStack_34;
  int iStack_30;
  int *piStack_2c;
  undefined8 uStack_28;
  undefined4 uStack_20;
  uint uStack_1c;
  undefined8 uStack_18;
  uint uStack_10;
  undefined8 uStack_c;
  uint uStack_4;
  
  iVar7 = *(int *)*param2;
  iVar8 = *(int *)(*(int *)*param3 + 0x1c);
  if (iVar8 == 0) {
code_r0x8039c5bd:
    puVar3 = (undefined4 *)export::_Znwm(0x78);
    *puVar3 = 0x18dd24;
    *(undefined8 *)(puVar3 + 1) = 0;
    memory_fill(0,0x68,0,puVar3 + 4);
    param1[1] = puVar3;
    *param1 = puVar3 + 4;
    puVar3[0x18] = 0;
    *(undefined1 *)(puVar3 + 4) = 1;
    return;
  }
  iVar8 = iVar8 << 4;
  pdVar9 = *(double **)(*(int *)*param3 + 0x18);
  puVar3 = (undefined4 *)(iVar7 + 0x14);
  iVar1 = 0;
  iVar16 = 0;
  do {
    iVar2 = unnamed_function_1653(*puVar3,pdVar9[1]);
    param3_00 = iVar1;
    param3_01 = iVar16;
    if (((iVar2 != 0) && (param3_00 = iVar2, *pdVar9 != 33.0)) &&
       (param3_00 = iVar1, param3_01 = iVar2, *pdVar9 != 23.0)) {
      param3_01 = iVar16;
    }
    pdVar9 = pdVar9 + 2;
    iVar8 = iVar8 + -0x10;
    iVar1 = param3_00;
    iVar16 = param3_01;
  } while (iVar8 != 0);
  if ((param3_00 == 0) || (param3_01 == 0)) goto code_r0x8039c5bd;
  unnamed_function_2468(&iStack_30,puVar3,param3_01);
  if (iStack_30 != 0) {
    if (*(char *)(iStack_30 + 0x24) == '\x04') {
      piVar4 = *(int **)(iStack_30 + 0x1c);
      if (piVar4 == (int *)0x0) {
        piVar4 = (int *)0x1786ec;
      }
      if (piVar4[1] != 0) {
        iVar8 = piVar4[1] * 0x30;
        piVar4 = (int *)*piVar4;
        do {
          plVar10 = (longlong *)*piVar4;
          iVar16 = (int)*(char *)((int)plVar10 + 0xb);
          iVar1 = *(int *)((int)plVar10 + 4);
          if (-1 < iVar16) {
            iVar1 = iVar16;
          }
          if (iVar1 == 9) {
            plVar11 = *(longlong **)plVar10;
            if (-1 < iVar16) {
              plVar11 = plVar10;
            }
            if (*plVar11 == 0x656c62616e455f6d && (char)plVar11[1] == 'd') {
              pdVar9 = (double *)(piVar4 + 2);
              goto code_r0x8039c6bd;
            }
          }
          piVar4 = piVar4 + 0xc;
          iVar8 = iVar8 + -0x30;
        } while (iVar8 != 0);
      }
    }
    pdVar9 = (double *)unnamed_function_2521();
code_r0x8039c6bd:
    if ((*(char *)((int)pdVar9 + 0x24) != '\x01') || (*pdVar9 != 0.0)) {
      unnamed_function_2468(&iStack_38,puVar3,param3_00);
      if (iStack_38 == 0) {
code_r0x8039c7f4:
        puVar3 = (undefined4 *)export::_Znwm(0x78);
        *puVar3 = 0x18dd24;
        *(undefined8 *)(puVar3 + 1) = 0;
        memory_fill(0,0x68,0,puVar3 + 4);
        param1[1] = puVar3;
        *param1 = puVar3 + 4;
        puVar3[0x18] = 0;
        *(undefined1 *)(puVar3 + 4) = 1;
      }
      else {
        if (*(char *)(iStack_38 + 0x24) == '\x04') {
          piVar4 = *(int **)(iStack_38 + 0x1c);
          if (piVar4 == (int *)0x0) {
            piVar4 = (int *)0x1786ec;
          }
          if (piVar4[1] != 0) {
            iVar8 = piVar4[1] * 0x30;
            piVar4 = (int *)*piVar4;
            do {
              piVar5 = (int *)*piVar4;
              iVar16 = (int)*(char *)((int)piVar5 + 0xb);
              iVar1 = piVar5[1];
              if (-1 < iVar16) {
                iVar1 = iVar16;
              }
              if (iVar1 == 6) {
                piVar14 = (int *)*piVar5;
                if (-1 < iVar16) {
                  piVar14 = piVar5;
                }
                if (*piVar14 == 0x654d5f6d && (short)piVar14[1] == 0x6873) {
                  piVar4 = piVar4 + 2;
                  goto code_r0x8039c7d8;
                }
              }
              piVar4 = piVar4 + 0xc;
              iVar8 = iVar8 + -0x30;
            } while (iVar8 != 0);
          }
        }
        piVar4 = (int *)unnamed_function_2521();
code_r0x8039c7d8:
        if (((char)piVar4[9] != '\x03') || (*(double *)(piVar4 + 3) == 0.0)) goto code_r0x8039c7f4;
        uVar12 = *(undefined4 *)(*param3 + 8);
        piVar4 = *(int **)(*param3 + 0xc);
        if (piVar4 != (int *)0x0) {
          piVar4[1] = piVar4[1] + 1;
        }
        puVar3 = (undefined4 *)export::_Znwm(0x78);
        *puVar3 = 0x18dd24;
        *(undefined8 *)(puVar3 + 1) = 0;
        puVar13 = puVar3 + 4;
        memory_fill(0,0x68,0,puVar13);
        param1[1] = puVar3;
        *param1 = puVar13;
        if (*(char *)(iStack_38 + 0x24) == '\x04') {
          piVar5 = *(int **)(iStack_38 + 0x1c);
          if (piVar5 == (int *)0x0) {
            piVar5 = (int *)0x1786ec;
          }
          if (piVar5[1] != 0) {
            iVar8 = piVar5[1] * 0x30;
            piVar5 = (int *)*piVar5;
            do {
              piVar14 = (int *)*piVar5;
              iVar16 = (int)*(char *)((int)piVar14 + 0xb);
              iVar1 = piVar14[1];
              if (-1 < iVar16) {
                iVar1 = iVar16;
              }
              if (iVar1 == 6) {
                piVar15 = (int *)*piVar14;
                if (-1 < iVar16) {
                  piVar15 = piVar14;
                }
                if (*piVar15 == 0x654d5f6d && (short)piVar15[1] == 0x6873) {
                  piVar5 = piVar5 + 2;
                  goto code_r0x8039c934;
                }
              }
              piVar5 = piVar5 + 0xc;
              iVar8 = iVar8 + -0x30;
            } while (iVar8 != 0);
          }
        }
        piVar5 = (int *)unnamed_function_2521();
code_r0x8039c934:
        if ((char)piVar5[9] == '\x03') {
          unnamed_function_2483(&piStack_40,iVar7 + 0xc,piVar5 + 2);
        }
        else {
          uStack_1c = 0;
          uStack_18 = SUB168(ZEXT816(0),4);
          uStack_10 = 0;
          piStack_3c = (int *)export::_Znwm(0x68);
          *piStack_3c = 0x1792e4;
          piStack_3c[1] = 0;
          piStack_3c[2] = 0;
          piStack_40 = piStack_3c + 4;
          memory_fill(0,0x58,0,piStack_40);
          uStack_20 = 0;
          uStack_c = 0;
          uStack_4 = uStack_4 & 0xffffff00;
          uStack_28 = 0;
          uStack_88 = 0;
          uStack_78 = uStack_18;
          lStack_80 = (ulonglong)uStack_1c << 0x20;
          auStack_70._4_8_ = 0;
          auStack_70._0_4_ = uStack_10;
          auStack_70._12_4_ = uStack_4;
          unnamed_function_1796(&piStack_40,&uStack_88);
        }
        if (piVar4 != (int *)0x0) {
          piVar4[1] = piVar4[1] + 1;
        }
        puVar3[1] = puVar3[1] + 1;
        iStack_44 = 0x18dd38;
        uStack_48 = 0xf59;
        puStack_50 = (undefined4 *)export::_Znwm(0x10);
        piVar5 = piStack_40;
        puStack_50[3] = puVar3;
        puStack_50[2] = puVar13;
        puStack_50[1] = piVar4;
        *puStack_50 = uVar12;
        if ((char)*piStack_40 == '\x01') {
          if (*(char *)((int)piStack_40 + 1) == '\0') {
            unnamed_function_3485(puStack_50,piStack_40 + 2);
          }
        }
        else {
          if (piStack_40[0x10] == piStack_40[0x11]) {
            puVar6 = (undefined8 *)unnamed_function_180(piStack_40 + 0xf,&puStack_50);
          }
          else {
            puVar6 = (undefined8 *)(piStack_40[0xf] + piStack_40[0x10] * 0x10);
            *puVar6 = CONCAT44(uStack_4c,puStack_50);
            *(undefined4 *)(puVar6 + 1) = uStack_48;
            *(int *)((int)puVar6 + 0xc) = iStack_44;
            if (*(int *)(iStack_44 + 4) != 0) {
              uStack_48 = 0;
              iStack_44 = 0x1743cc;
            }
            puVar6 = puVar6 + 2;
          }
          piVar5[0x10] = (int)puVar6 - piVar5[0xf] >> 4;
        }
        puVar3[1] = puVar3[1] + 1;
        iStack_54 = 0x18dd48;
        uStack_58 = 0xf5a;
        puStack_60 = (undefined4 *)export::_Znwm(8);
        piVar5 = piStack_40;
        puStack_60[1] = puVar3;
        *puStack_60 = puVar13;
        if ((char)*piStack_40 == '\x01') {
          if (*(char *)((int)piStack_40 + 1) == '\x01') {
            unnamed_function_3487(puStack_60);
          }
        }
        else {
          if (piStack_40[0x13] == piStack_40[0x14]) {
            puVar6 = (undefined8 *)unnamed_function_180(piStack_40 + 0x12,&puStack_60);
          }
          else {
            puVar6 = (undefined8 *)(piStack_40[0x12] + piStack_40[0x13] * 0x10);
            *(undefined4 *)((int)puVar6 + 0xc) = 0x18dd48;
            *puVar6 = CONCAT44(uStack_5c,puStack_60);
            *(undefined4 *)(puVar6 + 1) = 0xf5a;
            iStack_54 = 0x1743cc;
            uStack_58 = 0;
            puVar6 = puVar6 + 2;
          }
          piVar5[0x13] = (int)puVar6 - piVar5[0x12] >> 4;
        }
        if (*(uint *)(iStack_54 + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(iStack_54 + 4) * 4))(puStack_60);
        }
        if (*(uint *)(iStack_44 + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(iStack_44 + 4) * 4))(puStack_50);
        }
        piVar5 = piStack_3c;
        if ((piStack_3c != (int *)0x0) &&
           (iVar8 = piStack_3c[1], piStack_3c[1] = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
          iVar8 = piVar5[2];
          if ((iVar8 == 0) || (piVar5[2] = iVar8 + -1, iVar8 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
          }
        }
        if ((piVar4 != (int *)0x0) && (iVar8 = piVar4[1], piVar4[1] = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
          iVar8 = piVar4[2];
          if ((iVar8 == 0) || (piVar4[2] = iVar8 + -1, iVar8 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
          }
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
      goto code_r0x8039cce4;
    }
  }
  puVar3 = (undefined4 *)export::_Znwm(0x78);
  *puVar3 = 0x18dd24;
  *(undefined8 *)(puVar3 + 1) = 0;
  memory_fill(0,0x68,0,puVar3 + 4);
  param1[1] = puVar3;
  *param1 = puVar3 + 4;
  puVar3[0x18] = 0;
  *(undefined1 *)(puVar3 + 4) = 1;
code_r0x8039cce4:
  if (piStack_2c == (int *)0x0) {
    return;
  }
  iVar8 = piStack_2c[1];
  piStack_2c[1] = iVar8 + -1;
  if (iVar8 != 0) {
    return;
  }
  (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
  iVar8 = piStack_2c[2];
  if ((iVar8 != 0) && (piStack_2c[2] = iVar8 + -1, iVar8 != 0)) {
    return;
  }
  (**(code **)((ulonglong)*(uint *)(*piStack_2c + 0x10) * 4))(piStack_2c);
  return;
}



/* F3484   WASM index 3484  Address 0x8039cd41 */

void unnamed_function_3484(undefined4 *param1,undefined4 param2)

{
  unnamed_function_3485(*param1,param2);
  return;
}



/* F3485   WASM index 3485  Address 0x8039cd4f */

void unnamed_function_3485(int *param1,undefined4 param2)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined4 *puVar3;
  char *pcVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  int iVar13;
  undefined4 *puVar14;
  undefined1 (*pauVar15) [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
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
  double dVar39;
  double dVar40;
  double dVar41;
  double dVar42;
  double dVar43;
  double dVar44;
  undefined8 uStack_20;
  undefined8 uStack_18;
  int iStack_8;
  int *piStack_4;
  
  unnamed_function_2957(&iStack_8,param2);
  if ((iStack_8 == 0) || (*(int *)(iStack_8 + 0x14) == 0)) {
    pcVar4 = (char *)param1[2];
    if (*pcVar4 == '\0') {
      pcVar4[0x38] = '\0';
      pcVar4[8] = '\0';
      *pcVar4 = '\x01';
      iVar10 = param1[2];
      puVar5 = *(undefined4 **)(iVar10 + 0x4c);
      *(undefined4 *)(iVar10 + 0x4c) = 0;
      iVar6 = *(int *)(iVar10 + 0x50);
      *(undefined8 *)(iVar10 + 0x50) = 0;
      puVar7 = *(undefined4 **)(iVar10 + 0x58);
      iVar13 = *(int *)(iVar10 + 0x5c);
      puVar3 = puVar7;
      if (iVar13 != 0) {
        puVar14 = puVar7 + iVar13 * 4;
        uVar8 = iVar13 * 0x10 - 0x10;
        puVar3 = puVar14;
        if ((uVar8 & 0x10) == 0) {
          puVar3 = puVar14 + -4;
          if (*(uint *)(puVar14[-1] + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(puVar14[-1] + 4) * 4))(*puVar3);
          }
        }
        if (uVar8 != 0) {
          do {
            puVar14 = puVar3 + -8;
            if (*(uint *)(puVar3[-1] + 4) != 0) {
              (**(code **)((ulonglong)*(uint *)(puVar3[-1] + 4) * 4))(puVar3[-4]);
            }
            if (*(uint *)(puVar3[-5] + 4) != 0) {
              (**(code **)((ulonglong)*(uint *)(puVar3[-5] + 4) * 4))(*puVar14);
            }
            puVar3 = puVar14;
          } while (puVar14 != puVar7);
        }
        puVar3 = *(undefined4 **)(iVar10 + 0x58);
      }
      *(int *)(iVar10 + 0x5c) = (int)puVar7 - (int)puVar3 >> 4;
      if (iVar6 == 0) {
        if (puVar5 == (undefined4 *)0x0) goto code_r0x8039d562;
      }
      else {
        uVar8 = iVar6 * 0x10 - 0x10;
        uVar9 = (uVar8 >> 4) + 1 & 3;
        puVar3 = puVar5;
        if (uVar9 != 0) {
          iVar10 = uVar9 << 4;
          do {
            (**(code **)((ulonglong)(uint)puVar3[2] * 4))(puVar3,param1[2] + 8);
            puVar3 = puVar3 + 4;
            iVar10 = iVar10 + -0x10;
          } while (iVar10 != 0);
        }
        puVar7 = puVar5 + iVar6 * 4;
        if (0x2f < uVar8) {
          do {
            (**(code **)((ulonglong)(uint)puVar3[2] * 4))(puVar3,param1[2] + 8);
            (**(code **)((ulonglong)(uint)puVar3[6] * 4))(puVar3 + 4,param1[2] + 8);
            (**(code **)((ulonglong)(uint)puVar3[10] * 4))(puVar3 + 8,param1[2] + 8);
            (**(code **)((ulonglong)(uint)puVar3[0xe] * 4))(puVar3 + 0xc,param1[2] + 8);
            puVar3 = puVar3 + 0x10;
          } while (puVar3 != puVar7);
        }
        if (puVar5 == (undefined4 *)0x0) goto code_r0x8039d562;
        uVar8 = iVar6 * 0x10 - 0x10;
        puVar3 = puVar7;
        if ((uVar8 & 0x10) == 0) {
          puVar3 = puVar7 + -4;
          if (*(uint *)(puVar7[-1] + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(puVar7[-1] + 4) * 4))(*puVar3);
          }
        }
        if (uVar8 != 0) {
          do {
            puVar7 = puVar3 + -8;
            if (*(uint *)(puVar3[-1] + 4) != 0) {
              (**(code **)((ulonglong)*(uint *)(puVar3[-1] + 4) * 4))(puVar3[-4]);
            }
            if (*(uint *)(puVar3[-5] + 4) != 0) {
              (**(code **)((ulonglong)*(uint *)(puVar3[-5] + 4) * 4))(*puVar7);
            }
            puVar3 = puVar7;
          } while (puVar7 != puVar5);
        }
      }
      unnamed_function_14769(puVar5);
    }
  }
  else {
    if (*(char *)(iStack_8 + 0x73) == '\0') {
      unnamed_function_2960(iStack_8);
    }
    auVar11._8_8_ = 0xfff0000000000000;
    auVar11._0_8_ = 0xfff0000000000000;
    pauVar15 = (undefined1 (*) [16])*param1;
    dVar29 = *(double *)(iStack_8 + 0x88);
    dVar25 = SUB168(pauVar15[4],0);
    dVar28 = SUB168(pauVar15[4],8);
    dVar24 = dVar25 * dVar29;
    dVar27 = dVar28 * dVar29;
    dVar36 = *(double *)(iStack_8 + 0x78);
    dVar32 = SUB168(*pauVar15,0);
    dVar35 = SUB168(*pauVar15,8);
    dVar30 = dVar32 * dVar36;
    dVar33 = dVar35 * dVar36;
    dVar42 = *(double *)(iStack_8 + 0x80);
    dVar39 = SUB168(pauVar15[2],0);
    dVar41 = SUB168(pauVar15[2],8);
    dVar37 = dVar39 * dVar42;
    dVar40 = dVar41 * dVar42;
    dVar31 = dVar30 + dVar37;
    dVar34 = dVar33 + dVar40;
    dVar26 = SUB168(pauVar15[6],0);
    dVar44 = SUB168(pauVar15[6],8);
    auVar16._0_8_ = dVar26 + dVar24 + dVar31;
    auVar16._8_8_ = dVar44 + dVar27 + dVar34;
    auVar11 = f64x2_pmax(auVar16,auVar11);
    dVar38 = *(double *)(iStack_8 + 0x90);
    dVar32 = dVar32 * dVar38;
    dVar35 = dVar35 * dVar38;
    dVar37 = dVar32 + dVar37;
    dVar40 = dVar35 + dVar40;
    auVar17._0_8_ = dVar26 + dVar24 + dVar37;
    auVar17._8_8_ = dVar44 + dVar27 + dVar40;
    auVar11 = f64x2_pmax(auVar17,auVar11);
    dVar43 = *(double *)(iStack_8 + 0x98);
    dVar39 = dVar39 * dVar43;
    dVar41 = dVar41 * dVar43;
    dVar30 = dVar30 + dVar39;
    dVar33 = dVar33 + dVar41;
    auVar18._0_8_ = dVar26 + dVar24 + dVar30;
    auVar18._8_8_ = dVar44 + dVar27 + dVar33;
    auVar11 = f64x2_pmax(auVar18,auVar11);
    dVar32 = dVar32 + dVar39;
    dVar35 = dVar35 + dVar41;
    auVar19._0_8_ = dVar26 + dVar24 + dVar32;
    auVar19._8_8_ = dVar44 + dVar27 + dVar35;
    auVar11 = f64x2_pmax(auVar19,auVar11);
    dVar24 = *(double *)(iStack_8 + 0xa0);
    dVar25 = dVar25 * dVar24;
    dVar28 = dVar28 * dVar24;
    auVar20._0_8_ = dVar26 + dVar25 + dVar31;
    auVar20._8_8_ = dVar44 + dVar28 + dVar34;
    auVar11 = f64x2_pmax(auVar20,auVar11);
    auVar21._0_8_ = dVar26 + dVar25 + dVar37;
    auVar21._8_8_ = dVar44 + dVar28 + dVar40;
    auVar11 = f64x2_pmax(auVar21,auVar11);
    auVar22._0_8_ = dVar26 + dVar25 + dVar30;
    auVar22._8_8_ = dVar44 + dVar28 + dVar33;
    auVar11 = f64x2_pmax(auVar22,auVar11);
    auVar23._0_8_ = dVar26 + dVar25 + dVar32;
    auVar23._8_8_ = dVar44 + dVar28 + dVar35;
    auVar11 = f64x2_pmax(auVar23,auVar11);
    uStack_20 = auVar11._0_8_;
    uStack_18 = auVar11._8_8_;
    auVar12._8_8_ = 0x7ff0000000000000;
    auVar12._0_8_ = 0x7ff0000000000000;
    auVar11 = f64x2_pmin(auVar16,auVar12);
    auVar11 = f64x2_pmin(auVar17,auVar11);
    auVar11 = f64x2_pmin(auVar18,auVar11);
    auVar11 = f64x2_pmin(auVar19,auVar11);
    auVar11 = f64x2_pmin(auVar20,auVar11);
    auVar11 = f64x2_pmin(auVar21,auVar11);
    auVar11 = f64x2_pmin(auVar22,auVar11);
    auVar11 = f64x2_pmin(auVar23,auVar11);
    dVar30 = *(double *)pauVar15[7];
    dVar24 = dVar24 * *(double *)pauVar15[5];
    dVar38 = dVar38 * *(double *)pauVar15[1];
    dVar43 = dVar43 * *(double *)pauVar15[3];
    dVar26 = dVar38 + dVar43;
    dVar37 = dVar30 + dVar24 + dVar26;
    dVar36 = *(double *)pauVar15[1] * dVar36;
    dVar43 = dVar36 + dVar43;
    dVar31 = dVar30 + dVar24 + dVar43;
    dVar42 = *(double *)pauVar15[3] * dVar42;
    dVar38 = dVar38 + dVar42;
    dVar28 = dVar30 + dVar24 + dVar38;
    dVar36 = dVar36 + dVar42;
    dVar27 = dVar30 + dVar24 + dVar36;
    dVar29 = *(double *)pauVar15[5] * dVar29;
    dVar25 = dVar30 + dVar29 + dVar26;
    dVar26 = dVar30 + dVar29 + dVar43;
    dVar24 = dVar30 + dVar29 + dVar38;
    dVar30 = dVar30 + dVar29 + dVar36;
    dVar44 = dVar30;
    if (dVar30 <= -INFINITY) {
      dVar44 = -INFINITY;
    }
    dVar38 = dVar24;
    if (dVar24 <= dVar44) {
      dVar38 = dVar44;
    }
    dVar44 = dVar26;
    if (dVar26 <= dVar38) {
      dVar44 = dVar38;
    }
    dVar38 = dVar25;
    if (dVar25 <= dVar44) {
      dVar38 = dVar44;
    }
    dVar44 = dVar27;
    if (dVar27 <= dVar38) {
      dVar44 = dVar38;
    }
    dVar38 = dVar28;
    if (dVar28 <= dVar44) {
      dVar38 = dVar44;
    }
    dVar44 = dVar31;
    if (dVar31 <= dVar38) {
      dVar44 = dVar38;
    }
    dVar38 = dVar37;
    if (dVar37 <= dVar44) {
      dVar38 = dVar44;
    }
    if (INFINITY <= dVar30) {
      dVar30 = INFINITY;
    }
    if (dVar30 <= dVar24) {
      dVar24 = dVar30;
    }
    if (dVar24 <= dVar26) {
      dVar26 = dVar24;
    }
    if (dVar26 <= dVar25) {
      dVar25 = dVar26;
    }
    if (dVar25 <= dVar27) {
      dVar27 = dVar25;
    }
    if (dVar27 <= dVar28) {
      dVar28 = dVar27;
    }
    if (dVar28 <= dVar31) {
      dVar31 = dVar28;
    }
    if (dVar31 <= dVar37) {
      dVar37 = dVar31;
    }
    pcVar4 = (char *)param1[2];
    if (*pcVar4 == '\0') {
      pcVar4[0x38] = '\x01';
      auVar1._8_8_ = uStack_20;
      auVar1._0_8_ = dVar37;
      auVar2._8_8_ = dVar38;
      auVar2._0_8_ = uStack_18;
      *(undefined1 (*) [16])(pcVar4 + 0x28) = auVar2;
      *(undefined1 (*) [16])(pcVar4 + 0x18) = auVar1;
      *(undefined1 (*) [16])(pcVar4 + 8) = auVar11;
      *pcVar4 = '\x01';
      iVar10 = param1[2];
      puVar5 = *(undefined4 **)(iVar10 + 0x4c);
      *(undefined4 *)(iVar10 + 0x4c) = 0;
      iVar6 = *(int *)(iVar10 + 0x50);
      *(undefined8 *)(iVar10 + 0x50) = 0;
      puVar7 = *(undefined4 **)(iVar10 + 0x58);
      iVar13 = *(int *)(iVar10 + 0x5c);
      puVar3 = puVar7;
      if (iVar13 != 0) {
        puVar14 = puVar7 + iVar13 * 4;
        uVar8 = iVar13 * 0x10 - 0x10;
        puVar3 = puVar14;
        if ((uVar8 & 0x10) == 0) {
          puVar3 = puVar14 + -4;
          if (*(uint *)(puVar14[-1] + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(puVar14[-1] + 4) * 4))(*puVar3);
          }
        }
        if (uVar8 != 0) {
          do {
            puVar14 = puVar3 + -8;
            if (*(uint *)(puVar3[-1] + 4) != 0) {
              (**(code **)((ulonglong)*(uint *)(puVar3[-1] + 4) * 4))(puVar3[-4]);
            }
            if (*(uint *)(puVar3[-5] + 4) != 0) {
              (**(code **)((ulonglong)*(uint *)(puVar3[-5] + 4) * 4))(*puVar14);
            }
            puVar3 = puVar14;
          } while (puVar14 != puVar7);
        }
        puVar3 = *(undefined4 **)(iVar10 + 0x58);
      }
      *(int *)(iVar10 + 0x5c) = (int)puVar7 - (int)puVar3 >> 4;
      if (iVar6 == 0) {
        if (puVar5 == (undefined4 *)0x0) goto code_r0x8039d562;
      }
      else {
        uVar8 = iVar6 * 0x10 - 0x10;
        uVar9 = (uVar8 >> 4) + 1 & 3;
        puVar3 = puVar5;
        if (uVar9 != 0) {
          iVar10 = uVar9 << 4;
          do {
            (**(code **)((ulonglong)(uint)puVar3[2] * 4))(puVar3,param1[2] + 8);
            puVar3 = puVar3 + 4;
            iVar10 = iVar10 + -0x10;
          } while (iVar10 != 0);
        }
        puVar7 = puVar5 + iVar6 * 4;
        if (0x2f < uVar8) {
          do {
            (**(code **)((ulonglong)(uint)puVar3[2] * 4))(puVar3,param1[2] + 8);
            (**(code **)((ulonglong)(uint)puVar3[6] * 4))(puVar3 + 4,param1[2] + 8);
            (**(code **)((ulonglong)(uint)puVar3[10] * 4))(puVar3 + 8,param1[2] + 8);
            (**(code **)((ulonglong)(uint)puVar3[0xe] * 4))(puVar3 + 0xc,param1[2] + 8);
            puVar3 = puVar3 + 0x10;
          } while (puVar3 != puVar7);
        }
        if (puVar5 == (undefined4 *)0x0) goto code_r0x8039d562;
        uVar8 = iVar6 * 0x10 - 0x10;
        puVar3 = puVar7;
        if ((uVar8 & 0x10) == 0) {
          puVar3 = puVar7 + -4;
          if (*(uint *)(puVar7[-1] + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(puVar7[-1] + 4) * 4))(*puVar3);
          }
        }
        if (uVar8 != 0) {
          do {
            puVar7 = puVar3 + -8;
            if (*(uint *)(puVar3[-1] + 4) != 0) {
              (**(code **)((ulonglong)*(uint *)(puVar3[-1] + 4) * 4))(puVar3[-4]);
            }
            if (*(uint *)(puVar3[-5] + 4) != 0) {
              (**(code **)((ulonglong)*(uint *)(puVar3[-5] + 4) * 4))(*puVar7);
            }
            puVar3 = puVar7;
          } while (puVar7 != puVar5);
        }
      }
      unnamed_function_14769(puVar5);
    }
  }
code_r0x8039d562:
  if ((piStack_4 != (int *)0x0) && (iVar10 = piStack_4[1], piStack_4[1] = iVar10 + -1, iVar10 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar10 = piStack_4[2];
    if ((iVar10 == 0) || (piStack_4[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
    }
  }
  return;
}



/* F3486   WASM index 3486  Address 0x8039d5be */

void unnamed_function_3486(undefined4 *param1,undefined4 param2)

{
  unnamed_function_3487(*param1);
  return;
}



/* F3487   WASM index 3487  Address 0x8039d5ca */

void unnamed_function_3487(int *param1)

{
  undefined4 *puVar1;
  char *pcVar2;
  int iVar3;
  undefined4 *param1_00;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  undefined4 *puVar9;
  
  pcVar2 = (char *)*param1;
  if (*pcVar2 == '\0') {
    pcVar2[0x38] = '\0';
    pcVar2[8] = '\0';
    *pcVar2 = '\x01';
    iVar3 = *param1;
    param1_00 = *(undefined4 **)(iVar3 + 0x4c);
    *(undefined4 *)(iVar3 + 0x4c) = 0;
    iVar4 = *(int *)(iVar3 + 0x50);
    *(undefined8 *)(iVar3 + 0x50) = 0;
    puVar5 = *(undefined4 **)(iVar3 + 0x58);
    iVar8 = *(int *)(iVar3 + 0x5c);
    puVar1 = puVar5;
    if (iVar8 != 0) {
      puVar9 = puVar5 + iVar8 * 4;
      uVar6 = iVar8 * 0x10 - 0x10;
      puVar1 = puVar9;
      if ((uVar6 & 0x10) == 0) {
        puVar1 = puVar9 + -4;
        if (*(uint *)(puVar9[-1] + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(puVar9[-1] + 4) * 4))(*puVar1);
        }
      }
      if (uVar6 != 0) {
        do {
          puVar9 = puVar1 + -8;
          if (*(uint *)(puVar1[-1] + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(puVar1[-1] + 4) * 4))(puVar1[-4]);
          }
          if (*(uint *)(puVar1[-5] + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(puVar1[-5] + 4) * 4))(*puVar9);
          }
          puVar1 = puVar9;
        } while (puVar9 != puVar5);
      }
      puVar1 = *(undefined4 **)(iVar3 + 0x58);
    }
    *(int *)(iVar3 + 0x5c) = (int)puVar5 - (int)puVar1 >> 4;
    if (iVar4 == 0) {
      if (param1_00 != (undefined4 *)0x0) {
code_r0x8039d83c:
        unnamed_function_14769(param1_00);
        return;
      }
    }
    else {
      uVar6 = iVar4 * 0x10 - 0x10;
      uVar7 = (uVar6 >> 4) + 1 & 3;
      puVar1 = param1_00;
      if (uVar7 != 0) {
        iVar3 = uVar7 << 4;
        do {
          (**(code **)((ulonglong)(uint)puVar1[2] * 4))(puVar1,*param1 + 8);
          puVar1 = puVar1 + 4;
          iVar3 = iVar3 + -0x10;
        } while (iVar3 != 0);
      }
      puVar5 = param1_00 + iVar4 * 4;
      if (0x2f < uVar6) {
        do {
          (**(code **)((ulonglong)(uint)puVar1[2] * 4))(puVar1,*param1 + 8);
          (**(code **)((ulonglong)(uint)puVar1[6] * 4))(puVar1 + 4,*param1 + 8);
          (**(code **)((ulonglong)(uint)puVar1[10] * 4))(puVar1 + 8,*param1 + 8);
          (**(code **)((ulonglong)(uint)puVar1[0xe] * 4))(puVar1 + 0xc,*param1 + 8);
          puVar1 = puVar1 + 0x10;
        } while (puVar1 != puVar5);
      }
      if (param1_00 != (undefined4 *)0x0) {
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
          } while (puVar5 != param1_00);
        }
        goto code_r0x8039d83c;
      }
    }
  }
  return;
}



/* F3488   WASM index 3488  Address 0x8039d844 */

void unnamed_function_3488(int param1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  
  puVar2 = *(undefined4 **)(param1 + 0x68);
  if (puVar2 != (undefined4 *)0x0) {
    iVar4 = *(int *)(param1 + 0x6c);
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
      puVar1 = *(undefined4 **)(param1 + 0x68);
    }
    *(int *)(param1 + 0x6c) = (int)puVar2 - (int)puVar1 >> 4;
    unnamed_function_14769(puVar1);
  }
  puVar2 = *(undefined4 **)(param1 + 0x5c);
  if (puVar2 != (undefined4 *)0x0) {
    iVar4 = *(int *)(param1 + 0x60);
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
      puVar1 = *(undefined4 **)(param1 + 0x5c);
    }
    *(int *)(param1 + 0x60) = (int)puVar2 - (int)puVar1 >> 4;
    unnamed_function_14769(puVar1);
  }
  if (*(char *)(param1 + 0x5b) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x50));
  }
  return;
}



/* F3489   WASM index 3489  Address 0x8039da00 */

void unnamed_function_3489(undefined4 *param1,undefined4 *param2,undefined4 *param3)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined8 *puVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  char *pcVar12;
  int *piVar13;
  undefined4 *puStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  int iStack_64;
  undefined1 auStack_60 [16];
  undefined1 auStack_50 [16];
  undefined8 uStack_40;
  int *piStack_38;
  int *piStack_34;
  undefined1 auStack_30 [16];
  undefined1 auStack_20 [16];
  undefined8 uStack_10;
  
  piStack_34 = (int *)export::_Znwm(0x18);
  piStack_34[5] = 0;
  *piStack_34 = 0x18dd90;
  *(undefined1 (*) [16])(piStack_34 + 1) = ZEXT816(0);
  piStack_38 = piStack_34 + 3;
  auStack_30._8_4_ = 0xf5b;
  auStack_30._12_4_ = 0x18dda4;
  auStack_30._0_4_ = &piStack_38;
  unnamed_function_6816(*param3,auStack_30);
  if (*(uint *)(auStack_30._12_4_ + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(auStack_30._12_4_ + 4) * 4))(auStack_30._0_4_);
  }
  piVar2 = (int *)export::_Znwm(0x10);
  piVar2[3] = 0;
  *piVar2 = 0x174618;
  piVar2[1] = 0;
  piVar2[2] = 0;
  if (param2[1] != 0) {
    uVar7 = *param2;
    piVar3 = (int *)export::_ZNSt3__219__shared_weak_count4lockEv(param2[1]);
    if (piVar3 != (int *)0x0) {
      uVar8 = *param3;
      piVar9 = (int *)param3[1];
      if (piVar9 != (int *)0x0) {
        piVar9[1] = piVar9[1] + 1;
      }
      piVar4 = (int *)export::_Znwm(0x1c);
      piVar1 = piStack_34;
      piVar13 = piStack_38;
      piVar4[6] = 0x1743cc;
      piVar4[5] = 0x169;
      *piVar4 = 0x18d0d4;
      piVar4[1] = 0;
      piVar4[2] = 0;
      piVar3[1] = piVar3[1] + 1;
      if (piStack_34 != (int *)0x0) {
        piStack_34[1] = piStack_34[1] + 1;
      }
      piVar2[1] = piVar2[1] + 1;
      piVar4[1] = piVar4[1] + 1;
      if (piVar9 != (int *)0x0) {
        piVar9[1] = piVar9[1] + 1;
      }
      uStack_40 = 0;
      auStack_50 = ZEXT816(0);
      auStack_60 = ZEXT816(0);
      puVar5 = (undefined4 *)export::_Znwm(0x28);
      puVar5[3] = piVar1;
      puVar5[2] = piVar13;
      puVar5[1] = piVar3;
      *puVar5 = uVar7;
      puVar5[7] = piVar4;
      piVar13 = piVar4 + 3;
      puVar5[6] = piVar13;
      puVar5[5] = piVar2;
      puVar5[4] = piVar2 + 3;
      puVar5[9] = piVar9;
      puVar5[8] = uVar8;
      auStack_30 = ZEXT816(0);
      auStack_20 = ZEXT816(0);
      uStack_10 = 0;
      unnamed_function_3025(auStack_30);
      piVar4[5] = 0xf5c;
      iVar10 = piVar4[3];
      piVar4[3] = (int)puVar5;
      iVar11 = piVar4[6];
      piVar4[6] = 0x18ddc4;
      if (*(uint *)(iVar11 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iVar11 + 4) * 4))(iVar10);
      }
      unnamed_function_3025(auStack_60);
      (**(code **)((ulonglong)(uint)piVar4[5] * 4))(param1,piVar13);
      piVar4[1] = piVar4[1] + 1;
      iVar10 = 0x18ddd4;
      iStack_64 = 0x18ddd4;
      uStack_68 = 0xf5d;
      puStack_70 = (undefined4 *)export::_Znwm(8);
      puStack_70[1] = piVar4;
      *puStack_70 = piVar13;
      pcVar12 = (char *)*param1;
      if (*pcVar12 == '\x01') {
        if (pcVar12[1] == '\0') {
          piVar4[5] = 0;
          iVar11 = piVar4[6];
          piVar4[6] = 0x1743cc;
          if (*(uint *)(iVar11 + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(iVar11 + 4) * 4))(*piVar13);
          }
        }
      }
      else {
        if (*(int *)(pcVar12 + 0x14) == *(int *)(pcVar12 + 0x18)) {
          puVar6 = (undefined8 *)unnamed_function_180(pcVar12 + 0x10,&puStack_70);
        }
        else {
          puVar6 = (undefined8 *)(*(int *)(pcVar12 + 0x10) + *(int *)(pcVar12 + 0x14) * 0x10);
          *(undefined4 *)((int)puVar6 + 0xc) = 0x18ddd4;
          *puVar6 = CONCAT44(uStack_6c,puStack_70);
          *(undefined4 *)(puVar6 + 1) = 0xf5d;
          iStack_64 = 0x1743cc;
          uStack_68 = 0;
          puVar6 = puVar6 + 2;
        }
        *(int *)(pcVar12 + 0x14) = (int)puVar6 - *(int *)(pcVar12 + 0x10) >> 4;
        iVar10 = iStack_64;
      }
      if (*(uint *)(iVar10 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iVar10 + 4) * 4))(puStack_70);
      }
      iVar10 = piVar4[1];
      piVar4[1] = iVar10 + -1;
      if (iVar10 == 0) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
        iVar10 = piVar4[2];
        if ((iVar10 == 0) || (piVar4[2] = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
        }
      }
      if ((piVar9 != (int *)0x0) && (iVar10 = piVar9[1], piVar9[1] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
        iVar10 = piVar9[2];
        if ((iVar10 == 0) || (piVar9[2] = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
        }
      }
      iVar10 = piVar3[1];
      piVar3[1] = iVar10 + -1;
      if (iVar10 == 0) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
        iVar10 = piVar3[2];
        if ((iVar10 == 0) || (piVar3[2] = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
        }
      }
      iVar10 = piVar2[1];
      piVar2[1] = iVar10 + -1;
      if (iVar10 == 0) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
        iVar10 = piVar2[2];
        if ((iVar10 == 0) || (piVar2[2] = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        }
      }
      piVar2 = piStack_34;
      if ((piStack_34 != (int *)0x0) &&
         (iVar10 = piStack_34[1], piStack_34[1] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
        iVar10 = piVar2[2];
        if ((iVar10 == 0) || (piVar2[2] = iVar10 + -1, iVar10 == 0)) {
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



/* F3490   WASM index 3490  Address 0x8039df1d */

void unnamed_function_3490(undefined4 *param1,int param2)

{
  int *piVar1;
  int iStack_18;
  int *piStack_14;
  int **ppiStack_10;
  int *piStack_c;
  int *piStack_8;
  
  if (((byte)(*(char *)(param2 + 0x10) - 3U) < 3) && (*(int *)(param2 + 0x380) != 0)) {
    piVar1 = *(int **)*param1;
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



/* F3491   WASM index 3491  Address 0x8039dfce */

void unnamed_function_3491(undefined4 *param1,int *param2)

{
  bool bVar1;
  undefined4 *puVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  int param1_00;
  int ******ppppppiVar6;
  int *piVar7;
  int *piVar8;
  int *apiStack_1c [2];
  undefined4 uStack_14;
  int iStack_10;
  int *****pppppiStack_c;
  int *piStack_8;
  char cStack_1;
  
  piVar3 = (int *)*param2;
  do {
    uVar4 = *(uint *)piVar3[4];
    piVar7 = (int *)piVar3[2];
    if ((uint)piVar7[1] <= uVar4) {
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
    *(uint *)piVar3[4] = uVar4 + 1;
    iVar5 = *(int *)(*piVar7 + uVar4 * 4);
    param1_00 = *(int *)(iVar5 + 0x380);
    if (*(char *)(param1_00 + 0x39) == '\0') {
      unnamed_function_6762(param1_00);
    }
    if (*(char *)(param1_00 + 0x38) == '\0') {
      unnamed_function_622(&pppppiStack_c,iVar5 + 0x204,0x14617d);
      bVar1 = false;
      piVar8 = (int *)(int)cStack_1;
      piVar7 = piStack_8;
      if (-1 < (int)piVar8) {
        piVar7 = piVar8;
      }
      if (piVar7 == (int *)0x4) {
        ppppppiVar6 = (int ******)pppppiStack_c;
        if (-1 < (int)piVar8) {
          ppppppiVar6 = &pppppiStack_c;
        }
        bVar1 = *ppppppiVar6 == (int *****)0x706f7270;
      }
      if ((int)piVar8 < 0) {
        unnamed_function_14769(pppppiStack_c);
      }
      if (bVar1) {
        unnamed_function_6760(param1_00);
      }
    }
    iVar5 = unnamed_function_3513(*(undefined4 *)(*piVar3 + 0x1fc));
  } while (iVar5 == 0);
  iVar5 = piVar3[6];
  piVar7 = (int *)piVar3[7];
  if (piVar7 == (int *)0x0) {
    unnamed_function_3514(&pppppiStack_c,*(undefined4 *)(*piVar3 + 0x1fc));
  }
  else {
    piVar7[1] = piVar7[1] + 1;
    unnamed_function_3514(&pppppiStack_c,*(undefined4 *)(*piVar3 + 0x1fc));
    piVar7[1] = piVar7[1] + 1;
  }
  iStack_10 = 0x18ddb4;
  uStack_14 = 0xf5e;
  apiStack_1c[0] = (int *)export::_Znwm(8);
  apiStack_1c[0][1] = (int)piVar7;
  *apiStack_1c[0] = iVar5;
  unnamed_function_3169(param1,&pppppiStack_c,apiStack_1c);
  if (*(uint *)(iStack_10 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_10 + 4) * 4))(apiStack_1c[0]);
  }
  if ((piStack_8 != (int *)0x0) && (iVar5 = piStack_8[1], piStack_8[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_8 + 8) * 4))(piStack_8);
    iVar5 = piStack_8[2];
    if ((iVar5 == 0) || (piStack_8[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_8 + 0x10) * 4))(piStack_8);
    }
  }
  if ((piVar7 != (int *)0x0) && (iVar5 = piVar7[1], piVar7[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
    iVar5 = piVar7[2];
    if ((iVar5 == 0) || (piVar7[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
  return;
}



/* F3492   WASM index 3492  Address 0x8039e271 */

void unnamed_function_3492(undefined4 *param1,undefined4 *param2,int *param3)

{
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  char *pcVar4;
  int iVar5;
  undefined4 *puVar6;
  int *piVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined8 *puVar10;
  undefined4 *puVar11;
  int *piVar12;
  undefined4 uVar13;
  int *piVar14;
  int iVar15;
  int iVar16;
  int *param1_00;
  int iVar17;
  int iVar18;
  uint uVar19;
  int *piVar20;
  char cVar21;
  undefined1 uVar22;
  char cVar23;
  undefined1 uVar24;
  short sVar25;
  undefined2 uVar26;
  int iVar27;
  int aiStack_bc [2];
  char cStack_b4;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  int *piStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  int iStack_84;
  int *piStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  int iStack_74;
  int *apiStack_70 [2];
  undefined4 uStack_68;
  int iStack_64;
  int *apiStack_60 [2];
  undefined4 uStack_58;
  int iStack_54;
  int *apiStack_50 [2];
  undefined4 uStack_48;
  int iStack_44;
  int *piStack_40;
  int *piStack_3c;
  undefined1 auStack_38 [4];
  int *piStack_34;
  undefined8 *puStack_30;
  int *piStack_2c;
  int iStack_28;
  int *piStack_24;
  undefined8 uStack_20;
  undefined4 uStack_18;
  int iStack_10;
  int *piStack_c;
  char *pcStack_8;
  int *piStack_4;
  
  uVar19 = 0;
  iVar18 = 0;
  iVar27 = 0;
  piVar14 = *(int **)*param2;
  if ((char)piVar14[200] == '\x01') {
    iVar16 = unnamed_function_169(piVar14 + 0xcc,param3);
    if ((iVar16 == 0) || (uVar19 = *(uint *)(iVar16 + 0x18), uVar19 == 0)) {
      uVar19 = 0;
      iVar27 = 0;
    }
    else {
      if (0x1555555 < uVar19) {
        unnamed_function_201();
        do {
          halt_trap();
        } while( true );
      }
      iVar16 = *(int *)(iVar16 + 0x14);
      iVar18 = export::_Znwm(uVar19 * 0xc0);
      do {
        iVar15 = unnamed_function_3294(iVar18 + iVar27,iVar16 + iVar27);
        iVar27 = iVar27 + 0xc0;
      } while (uVar19 * 0xc0 != iVar27);
      iVar27 = ((iVar15 + 0xc0) - iVar18) / 0xc0;
    }
  }
  else {
    iVar27 = 0;
  }
  piVar7 = (int *)export::_Znwm(0x18);
  piVar7[5] = uVar19;
  piVar7[4] = iVar27;
  piVar7[3] = iVar18;
  *piVar7 = 0x18d3fc;
  piVar7[1] = 0;
  piVar7[2] = 0;
  if ((char)piVar14[200] == '\x01') {
    piVar20 = piVar14 + 0xc9;
    iVar27 = unnamed_function_169(piVar14 + 0xcc,param3);
    if (iVar27 != 0) {
      unnamed_function_170(aiStack_bc,piVar14 + 0xcc,iVar27);
      iVar27 = aiStack_bc[0];
      iVar18 = 0;
      aiStack_bc[0] = 0;
      if (iVar27 != 0) {
        if (cStack_b4 == '\x01') {
          iVar16 = *(int *)(iVar27 + 0x14);
          if (iVar16 != 0) {
            iVar15 = iVar16;
            if (*(int *)(iVar27 + 0x18) != 0) {
              iVar15 = *(int *)(iVar27 + 0x18) * 0xc0 + iVar16;
              do {
                iVar15 = iVar15 + -0xc0;
                iVar17 = unnamed_function_3224(iVar15);
              } while (iVar16 != iVar17);
              iVar15 = *(int *)(iVar27 + 0x14);
            }
            *(int *)(iVar27 + 0x18) = (iVar16 - iVar15) / 0xc0;
            unnamed_function_14769(iVar15);
          }
          if (*(char *)(iVar27 + 0x13) < '\0') {
            unnamed_function_14769(*(undefined4 *)(iVar27 + 8));
          }
        }
        unnamed_function_14769(iVar27);
      }
      iVar15 = piVar14[0xca];
      iVar27 = iVar15 * 0xc;
      iVar16 = *piVar20;
      if (iVar15 != 0) {
        cVar1 = *(char *)((int)param3 + 0xb);
        piVar12 = (int *)*param3;
        if (-1 < cVar1) {
          piVar12 = param3;
        }
        iVar17 = param3[1];
        if (-1 < cVar1) {
          iVar17 = CONCAT22(cVar1 >> 7,(short)cVar1);
        }
        iVar5 = 0;
        do {
          piVar2 = (int *)(iVar5 + iVar16);
          iVar18 = piVar2[1];
          cVar23 = (char)((uint)iVar18 >> 8);
          sVar25 = (short)((uint)iVar18 >> 0x10);
          cVar1 = *(char *)((int)piVar2 + 0xb);
          cVar21 = (char)iVar18;
          if (-1 < cVar1) {
            cVar23 = cVar1 >> 7;
            sVar25 = (short)(cVar1 >> 7);
            cVar21 = cVar1;
          }
          if (iVar17 == CONCAT22(sVar25,CONCAT11(cVar23,cVar21))) {
            param1_00 = (int *)*piVar2;
            if (-1 < cVar1) {
              param1_00 = piVar2;
            }
            iVar8 = unnamed_function_14743(param1_00,piVar12,iVar17);
            iVar18 = iVar5;
            if (iVar8 == 0) break;
          }
          iVar5 = iVar5 + 0xc;
          iVar18 = iVar27;
        } while (iVar27 != iVar5);
      }
      iVar17 = iVar16;
      if (iVar27 != iVar18 + 0xc) {
        iVar27 = iVar27 + -0xc;
        iVar17 = -iVar16;
        do {
          puVar10 = (undefined8 *)(iVar18 + iVar16);
          if (*(char *)((int)puVar10 + 0xb) < '\0') {
            unnamed_function_14769(*(undefined4 *)puVar10);
          }
          *(undefined4 *)(puVar10 + 1) = *(undefined4 *)((int)puVar10 + 0x14);
          *puVar10 = *(undefined8 *)((int)puVar10 + 0xc);
          *(undefined1 *)((int)puVar10 + 0xc) = 0;
          *(undefined1 *)((int)puVar10 + 0x17) = 0;
          iVar17 = iVar17 + -0xc;
          iVar16 = iVar16 + 0xc;
          iVar27 = iVar27 + -0xc;
        } while (iVar18 != iVar27);
        iVar15 = piVar14[0xca];
        iVar16 = *piVar20;
        iVar17 = -iVar17;
      }
      puVar11 = (undefined4 *)(iVar18 + iVar17);
      puVar9 = (undefined4 *)(iVar16 + iVar15 * 0xc);
      if (puVar11 != puVar9) {
        do {
          puVar6 = puVar9 + -3;
          if (*(char *)((int)puVar9 + -1) < '\0') {
            unnamed_function_14769(*puVar6);
          }
          puVar9 = puVar6;
        } while (puVar11 != puVar6);
        iVar16 = *piVar20;
      }
      piVar14[0xca] = ((int)puVar11 - iVar16) / 0xc;
    }
    iVar27 = unnamed_function_169(piVar14 + 0xd1,param3);
    if (iVar27 != 0) {
      unnamed_function_170(aiStack_bc,piVar14 + 0xd1,iVar27);
      iVar27 = aiStack_bc[0];
      aiStack_bc[0] = 0;
      if (iVar27 != 0) {
        if (cStack_b4 == '\x01') {
          if (*(char *)(iVar27 + 0x43) < '\0') {
            unnamed_function_14769(*(undefined4 *)(iVar27 + 0x38));
          }
          if (*(char *)(iVar27 + 0x13) < '\0') {
            unnamed_function_14769(*(undefined4 *)(iVar27 + 8));
          }
        }
        unnamed_function_14769(iVar27);
      }
    }
    iVar27 = piVar7[4];
  }
  if (iVar27 != 0) {
    puVar10 = &uStack_20;
    unnamed_function_539(&iStack_10);
    iVar18 = piVar14[0x28];
    cVar1 = *(char *)(iVar18 + 0x1f);
    iVar27 = CONCAT22(cVar1 >> 7,(short)cVar1);
    uVar19 = iVar27 + 1;
    if (0x7fffffee < uVar19) {
      unnamed_function_209();
      do {
        halt_trap();
      } while( true );
    }
    if (uVar19 < 0xb) {
      uStack_18 = CONCAT13((char)uVar19,(undefined3)uStack_18);
    }
    else {
      puVar10 = (undefined8 *)export::_Znwm((uVar19 & 0x7ffffff0) + 0x10);
      uStack_18 = (uVar19 & 0x7ffffff0) + 0x80000010;
      uStack_20 = CONCAT44(uVar19,puVar10);
    }
    if (iVar27 != 0) {
      memory_copy(0,0,iVar27,iVar18 + 0x14,puVar10);
    }
    *(undefined2 *)((int)puVar10 + iVar27) = 0x2f;
    cVar1 = *(char *)((int)param3 + 0xb);
    piVar20 = (int *)*param3;
    if (-1 < cVar1) {
      piVar20 = param3;
    }
    uVar19 = param3[1];
    if (-1 < cVar1) {
      uVar19 = CONCAT22(cVar1 >> 7,(short)cVar1);
    }
    iVar27 = (uStack_18 & 0x7fffffff) - 1;
    uVar22 = (undefined1)iVar27;
    uVar24 = (undefined1)((uint)iVar27 >> 8);
    uVar26 = (undefined2)((uint)iVar27 >> 0x10);
    iVar27 = (int)uStack_18._3_1_;
    if (-1 < iVar27) {
      uVar22 = 10;
      uVar24 = 0;
      uVar26 = 0;
    }
    iVar18 = uStack_20._4_4_;
    if (-1 < iVar27) {
      iVar18 = iVar27;
    }
    if ((uint)(CONCAT22(uVar26,CONCAT11(uVar24,uVar22)) - iVar18) < uVar19) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                (&uStack_20,CONCAT22(uVar26,CONCAT11(uVar24,uVar22)),
                 (uVar19 + iVar18) - CONCAT22(uVar26,CONCAT11(uVar24,uVar22)),iVar18,iVar18,0,uVar19
                 ,piVar20);
    }
    else if (uVar19 != 0) {
      puVar10 = (undefined8 *)uStack_20;
      if (-1 < iVar27) {
        puVar10 = &uStack_20;
      }
      if (uVar19 != 0) {
        memory_copy(0,0,uVar19,piVar20,iVar18 + (int)puVar10);
      }
      iVar18 = uVar19 + iVar18;
      if ((int)uStack_18 < 0) {
        uStack_20 = CONCAT44(iVar18,(undefined8 *)uStack_20);
      }
      else {
        uStack_18 = CONCAT13((char)iVar18,(undefined3)uStack_18) & 0x7fffffff;
      }
      *(undefined1 *)(iVar18 + (int)puVar10) = 0;
    }
    iVar27 = iStack_10;
    uVar19 = uStack_18;
    uVar3 = uStack_20._4_4_;
    uVar13 = (undefined8 *)uStack_20;
    uStack_20 = 0;
    uStack_18 = 0;
    if (*(char *)(iStack_10 + 0x1f) < '\0') {
      unnamed_function_14769(*(undefined4 *)(iStack_10 + 0x14));
      *(uint *)(iVar27 + 0x1c) = uVar19;
      *(undefined4 *)(iVar27 + 0x18) = uVar3;
      *(undefined4 *)(iVar27 + 0x14) = uVar13;
      if ((int)uStack_18 < 0) {
        unnamed_function_14769((undefined8 *)uStack_20);
      }
    }
    else {
      *(uint *)(iStack_10 + 0x1c) = uVar19;
      *(undefined4 *)(iStack_10 + 0x18) = uVar3;
      *(undefined4 *)(iStack_10 + 0x14) = uVar13;
    }
    uStack_20 = uRam0013bb53;
    uStack_18 = CONCAT22(0xa00,uRam0013bb5b);
    puStack_30 = &uStack_20;
    iStack_28 = iStack_10 + 0x204;
    unnamed_function_605(&pcStack_8,&iStack_28,puStack_30,&puStack_30);
    pcStack_8[0x18] = '\0';
    pcStack_8[0x19] = '\0';
    pcStack_8[0x1a] = '\0';
    pcStack_8[0x1b] = '\0';
    pcStack_8[0x1c] = '\0';
    pcStack_8[0x1d] = '\0';
    pcStack_8[0x1e] = -0x10;
    pcStack_8[0x1f] = '?';
    if ((int)uStack_18 < 0) {
      unnamed_function_14769((undefined8 *)uStack_20);
    }
    iVar27 = *(int *)(piVar14[0x2e] + 4);
    if (piStack_c != (int *)0x0) {
      piStack_c[1] = piStack_c[1] + 1;
    }
    piVar14[0x3a] = iStack_10;
    piVar20 = (int *)piVar14[0x3b];
    piVar14[0x3b] = (int)piStack_c;
    if ((piVar20 != (int *)0x0) && (iVar18 = piVar20[1], piVar20[1] = iVar18 + -1, iVar18 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar20 + 8) * 4))(piVar20);
      iVar18 = piVar20[2];
      if ((iVar18 == 0) || (piVar20[2] = iVar18 + -1, iVar18 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
      }
    }
    unnamed_function_3505(piVar14 + 0x32);
    if (piVar14[1] != 0) {
      iVar18 = *piVar14;
      piVar20 = (int *)export::_ZNSt3__219__shared_weak_count4lockEv(piVar14[1]);
      if (piVar20 != (int *)0x0) {
        puVar11 = (undefined4 *)export::_Znwm(0x3c);
        *puVar11 = 0x175f00;
        *(undefined8 *)(puVar11 + 1) = 0;
        *(undefined1 (*) [16])(puVar11 + 3) = ZEXT216(0);
        *(undefined1 (*) [16])(puVar11 + 7) = ZEXT216(0);
        *(undefined1 (*) [16])(puVar11 + 0xb) = ZEXT216(0);
        param1[1] = puVar11;
        puVar9 = puVar11 + 3;
        *param1 = puVar9;
        piVar7[1] = piVar7[1] + 1;
        piStack_40 = piVar7 + 3;
        uStack_98 = CONCAT44(piVar7,piStack_40);
        piStack_3c = piVar7;
        unnamed_function_3309(auStack_38,piVar14,&uStack_98);
        piVar20[1] = piVar20[1] + 1;
        iStack_44 = 0x18def0;
        uStack_48 = 0xf5f;
        apiStack_50[0] = (int *)export::_Znwm(8);
        apiStack_50[0][1] = (int)piVar20;
        *apiStack_50[0] = iVar18;
        unnamed_function_3169(&puStack_30,auStack_38,apiStack_50);
        piVar20[1] = piVar20[1] + 1;
        iStack_54 = 0x18df00;
        uStack_58 = 0xf60;
        apiStack_60[0] = (int *)export::_Znwm(8);
        apiStack_60[0][1] = (int)piVar20;
        *apiStack_60[0] = iVar18;
        unnamed_function_3169(&iStack_28,&puStack_30,apiStack_60);
        piVar14 = piStack_c;
        iVar16 = iStack_10;
        piVar20[1] = piVar20[1] + 1;
        if (piStack_c != (int *)0x0) {
          piStack_c[1] = piStack_c[1] + 1;
        }
        iStack_64 = 0x18df10;
        uStack_68 = 0xf61;
        apiStack_70[0] = (int *)export::_Znwm(0x14);
        apiStack_70[0][4] = (int)piVar14;
        apiStack_70[0][3] = iVar16;
        apiStack_70[0][2] = iVar27;
        apiStack_70[0][1] = (int)piVar20;
        *apiStack_70[0] = iVar18;
        unnamed_function_3169(&pcStack_8,&iStack_28,apiStack_70);
        piVar14 = piStack_c;
        piVar20[1] = piVar20[1] + 1;
        puVar11[1] = puVar11[1] + 1;
        if (piStack_c != (int *)0x0) {
          piStack_c[1] = piStack_c[1] + 1;
        }
        iStack_74 = 0x18df20;
        uStack_78 = 0xf62;
        piVar12 = (int *)export::_Znwm(0x18);
        pcVar4 = pcStack_8;
        piVar12[5] = (int)piVar14;
        piVar12[4] = iStack_10;
        piVar12[3] = (int)puVar11;
        piVar12[2] = (int)puVar9;
        piVar12[1] = (int)piVar20;
        *piVar12 = iVar18;
        piStack_80 = piVar12;
        if (*pcStack_8 == '\x01') {
          if (pcStack_8[1] == '\0') {
            uVar13 = *(undefined4 *)(iVar18 + 0xa0);
            iVar27 = *(int *)(iVar18 + 0xa4);
            if (iVar27 != 0) {
              *(int *)(iVar27 + 4) = *(int *)(iVar27 + 4) + 1;
            }
            *(undefined4 *)(iVar18 + 0xe8) = uVar13;
            piVar14 = *(int **)(iVar18 + 0xec);
            *(int *)(iVar18 + 0xec) = iVar27;
            if ((piVar14 != (int *)0x0) &&
               (iVar27 = piVar14[1], piVar14[1] = iVar27 + -1, iVar27 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar14 + 8) * 4))(piVar14);
              iVar27 = piVar14[2];
              if ((iVar27 == 0) || (piVar14[2] = iVar27 + -1, iVar27 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
              }
            }
            unnamed_function_3505(*piVar12 + 200);
            iVar27 = piVar12[5];
            uStack_a0 = *(undefined8 *)(piVar12 + 4);
            if (iVar27 != 0) {
              *(int *)(iVar27 + 4) = *(int *)(iVar27 + 4) + 1;
            }
            uStack_20 = uStack_a0;
            unnamed_function_258(piVar12 + 2,&uStack_a0);
          }
        }
        else {
          if (*(int *)(pcStack_8 + 0x14) == *(int *)(pcStack_8 + 0x18)) {
            uVar13 = unnamed_function_180(pcStack_8 + 0x10,&piStack_80);
            uVar22 = (undefined1)uVar13;
            uVar24 = (undefined1)((uint)uVar13 >> 8);
            uVar26 = (undefined2)((uint)uVar13 >> 0x10);
          }
          else {
            puVar10 = (undefined8 *)(*(int *)(pcStack_8 + 0x10) + *(int *)(pcStack_8 + 0x14) * 0x10)
            ;
            *puVar10 = CONCAT44(uStack_7c,piVar12);
            *(undefined4 *)(puVar10 + 1) = uStack_78;
            *(int *)((int)puVar10 + 0xc) = iStack_74;
            if (*(int *)(iStack_74 + 4) != 0) {
              uStack_78 = 0;
              iStack_74 = 0x1743cc;
            }
            puVar10 = puVar10 + 2;
            uVar22 = SUB41(puVar10,0);
            uVar24 = (undefined1)((uint)puVar10 >> 8);
            uVar26 = (undefined2)((uint)puVar10 >> 0x10);
          }
          *(int *)(pcVar4 + 0x14) =
               CONCAT22(uVar26,CONCAT11(uVar24,uVar22)) - *(int *)(pcVar4 + 0x10) >> 4;
        }
        piVar20[1] = piVar20[1] + 1;
        puVar11[1] = puVar11[1] + 1;
        iStack_84 = 0x18df30;
        uStack_88 = 0xf63;
        piStack_90 = (int *)export::_Znwm(0x10);
        piStack_90[3] = (int)puVar11;
        piStack_90[2] = (int)puVar9;
        piStack_90[1] = (int)piVar20;
        *piStack_90 = iVar18;
        if (*pcStack_8 == '\x01') {
          if (pcStack_8[1] == '\x01') {
            unnamed_function_3509(piStack_90,pcStack_8 + 4);
          }
        }
        else {
          if (*(int *)(pcStack_8 + 0x20) == *(int *)(pcStack_8 + 0x24)) {
            uVar13 = unnamed_function_180(pcStack_8 + 0x1c,&piStack_90);
            uVar22 = (undefined1)uVar13;
            uVar24 = (undefined1)((uint)uVar13 >> 8);
            uVar26 = (undefined2)((uint)uVar13 >> 0x10);
          }
          else {
            puVar10 = (undefined8 *)(*(int *)(pcStack_8 + 0x1c) + *(int *)(pcStack_8 + 0x20) * 0x10)
            ;
            *puVar10 = CONCAT44(uStack_8c,piStack_90);
            *(undefined4 *)(puVar10 + 1) = uStack_88;
            *(int *)((int)puVar10 + 0xc) = iStack_84;
            if (*(int *)(iStack_84 + 4) != 0) {
              uStack_88 = 0;
              iStack_84 = 0x1743cc;
            }
            puVar10 = puVar10 + 2;
            uVar22 = SUB41(puVar10,0);
            uVar24 = (undefined1)((uint)puVar10 >> 8);
            uVar26 = (undefined2)((uint)puVar10 >> 0x10);
          }
          *(int *)(pcStack_8 + 0x20) =
               CONCAT22(uVar26,CONCAT11(uVar24,uVar22)) - *(int *)(pcStack_8 + 0x1c) >> 4;
        }
        if (*(uint *)(iStack_84 + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(iStack_84 + 4) * 4))(piStack_90);
        }
        if (*(uint *)(iStack_74 + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(iStack_74 + 4) * 4))(piStack_80);
        }
        if ((piStack_4 != (int *)0x0) &&
           (iVar27 = piStack_4[1], piStack_4[1] = iVar27 + -1, iVar27 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
          iVar27 = piStack_4[2];
          if ((iVar27 == 0) || (piStack_4[2] = iVar27 + -1, iVar27 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
          }
        }
        if (*(uint *)(iStack_64 + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(iStack_64 + 4) * 4))(apiStack_70[0]);
        }
        if ((piStack_24 != (int *)0x0) &&
           (iVar27 = piStack_24[1], piStack_24[1] = iVar27 + -1, iVar27 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
          iVar27 = piStack_24[2];
          if ((iVar27 == 0) || (piStack_24[2] = iVar27 + -1, iVar27 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_24 + 0x10) * 4))(piStack_24);
          }
        }
        if (*(uint *)(iStack_54 + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(iStack_54 + 4) * 4))(apiStack_60[0]);
        }
        if ((piStack_2c != (int *)0x0) &&
           (iVar27 = piStack_2c[1], piStack_2c[1] = iVar27 + -1, iVar27 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
          iVar27 = piStack_2c[2];
          if ((iVar27 == 0) || (piStack_2c[2] = iVar27 + -1, iVar27 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_2c + 0x10) * 4))(piStack_2c);
          }
        }
        if (*(uint *)(iStack_44 + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(iStack_44 + 4) * 4))(apiStack_50[0]);
        }
        if ((piStack_34 != (int *)0x0) &&
           (iVar27 = piStack_34[1], piStack_34[1] = iVar27 + -1, iVar27 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
          iVar27 = piStack_34[2];
          if ((iVar27 == 0) || (piStack_34[2] = iVar27 + -1, iVar27 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_34 + 0x10) * 4))(piStack_34);
          }
        }
        iVar27 = piVar20[1];
        piVar20[1] = iVar27 + -1;
        if (iVar27 == 0) {
          (**(code **)((ulonglong)*(uint *)(*piVar20 + 8) * 4))(piVar20);
          iVar27 = piVar20[2];
          if ((iVar27 == 0) || (piVar20[2] = iVar27 + -1, iVar27 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
          }
        }
        if ((piStack_c != (int *)0x0) &&
           (iVar27 = piStack_c[1], piStack_c[1] = iVar27 + -1, iVar27 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
          iVar27 = piStack_c[2];
          if ((iVar27 == 0) || (piStack_c[2] = iVar27 + -1, iVar27 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(piStack_c);
          }
        }
        goto code_r0x8039f13a;
      }
    }
    unnamed_function_546();
    do {
      halt_trap();
    } while( true );
  }
  puVar9 = (undefined4 *)export::_Znwm(0x3c);
  *puVar9 = 0x175f00;
  *(undefined8 *)(puVar9 + 1) = 0;
  *(undefined1 (*) [16])(puVar9 + 3) = ZEXT216(0);
  *(undefined1 (*) [16])(puVar9 + 7) = ZEXT216(0);
  *(undefined1 (*) [16])(puVar9 + 0xb) = ZEXT216(0);
  param1[1] = puVar9;
  *param1 = puVar9 + 3;
  uStack_20 = 0;
  uStack_a8 = 0;
  unnamed_function_258(param1,&uStack_a8);
code_r0x8039f13a:
  iVar27 = piVar7[1];
  piVar7[1] = iVar27 + -1;
  if (iVar27 == 0) {
    (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
    iVar27 = piVar7[2];
    if ((iVar27 == 0) || (piVar7[2] = iVar27 + -1, iVar27 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
  return;
}



/* F3493   WASM index 3493  Address 0x8039f19c */

void unnamed_function_3493
               (undefined8 *param1,undefined8 *param2,undefined4 param3,uint param4,
               undefined8 *param5,int param6)

{
  undefined8 *puVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  int *piVar7;
  int iVar8;
  uint param4_00;
  int iVar9;
  undefined8 *param5_00;
  
  if ((param4 != 0) && (param4 != 1)) {
    if (param4 == 2) {
      piVar2 = *(int **)(param2 + -1);
      piVar7 = *(int **)param1;
      if (*piVar2 < *piVar7) {
        *(int **)param1 = piVar2;
        uVar3 = *(undefined4 *)((int)param1 + 4);
        *(undefined4 *)((int)param1 + 4) = *(undefined4 *)((int)param2 + -4);
        *(int **)(param2 + -1) = piVar7;
        *(undefined4 *)((int)param2 + -4) = uVar3;
        return;
      }
    }
    else {
      if ((int)param4 < 1) {
        iVar4 = 0;
        puVar5 = param1;
        if (param1 != param2) {
          while (puVar1 = puVar5 + 1, param2 != puVar1) {
            piVar7 = *(int **)(puVar5 + 1);
            piVar2 = *(int **)puVar5;
            if (*piVar7 < *piVar2) {
              *(undefined4 *)puVar1 = 0;
              uVar3 = *(undefined4 *)((int)puVar5 + 0xc);
              *(undefined4 *)((int)puVar5 + 0xc) = 0;
              iVar9 = iVar4;
              do {
                puVar5 = (undefined8 *)(iVar9 + (int)param1);
                *(int **)(puVar5 + 1) = piVar2;
                *puVar5 = 0;
                piVar2 = *(int **)((int)puVar5 + 0xc);
                *(int *)((int)puVar5 + 0xc) = *(int *)((int)puVar5 + 4);
                if ((piVar2 != (int *)0x0) &&
                   (iVar8 = piVar2[1], piVar2[1] = iVar8 + -1, iVar8 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
                  iVar8 = piVar2[2];
                  if ((iVar8 == 0) || (piVar2[2] = iVar8 + -1, iVar8 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
                  }
                }
                puVar5 = param1;
                if (iVar9 == 0) goto code_r0x8039f30d;
                iVar9 = iVar9 + -8;
                piVar2 = *(int **)(iVar9 + (int)param1);
              } while (*piVar7 < *piVar2);
              puVar5 = (undefined8 *)((undefined4 *)(iVar9 + (int)param1) + 2);
code_r0x8039f30d:
              *(int **)puVar5 = piVar7;
              piVar2 = *(int **)((int)puVar5 + 4);
              *(undefined4 *)((int)puVar5 + 4) = uVar3;
              if ((piVar2 != (int *)0x0) && (iVar9 = piVar2[1], piVar2[1] = iVar9 + -1, iVar9 == 0))
              {
                (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
                iVar9 = piVar2[2];
                if ((iVar9 == 0) || (piVar2[2] = iVar9 + -1, iVar9 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
                }
              }
            }
            iVar4 = iVar4 + 8;
            puVar5 = puVar1;
          }
        }
        return;
      }
      param4_00 = param4 >> 1;
      iVar4 = param4 - param4_00;
      puVar5 = param1 + param4_00;
      if (param6 < (int)param4) {
        unnamed_function_3493(param1,puVar5,param3,param4_00,param5,param6);
        unnamed_function_3493(puVar5,param2,param3,iVar4,param5,param6);
        unnamed_function_3499(param1,puVar5,param2,param3,param4_00,iVar4,param5,param6);
        return;
      }
      unnamed_function_3498(param1,puVar5,param3,param4_00,param5);
      param5_00 = param5 + param4_00;
      unnamed_function_3498(puVar5,param2,param3,iVar4,param5_00);
      puVar1 = param5;
      puVar5 = param5_00;
      if (param5 != param5_00) {
code_r0x8039f3e2:
        if (puVar5 != param5 + param4) goto code_r0x8039f47f;
        iVar4 = 0;
        do {
          puVar5 = (undefined8 *)((int)puVar1 + iVar4);
          uVar6 = *puVar5;
          *puVar5 = 0;
          piVar2 = *(int **)(iVar4 + (int)param1 + 4);
          *(undefined8 *)(iVar4 + (int)param1) = uVar6;
          if ((piVar2 != (int *)0x0) && (iVar9 = piVar2[1], piVar2[1] = iVar9 + -1, iVar9 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
            iVar9 = piVar2[2];
            if ((iVar9 == 0) || (piVar2[2] = iVar9 + -1, iVar9 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
            }
          }
          iVar4 = iVar4 + 8;
        } while (puVar5 + 1 != param5_00);
        goto code_r0x8039f635;
      }
joined_r0x8039f5ad:
      for (; puVar5 != param5 + param4; puVar5 = puVar5 + 1) {
        uVar6 = *puVar5;
        *puVar5 = 0;
        piVar2 = *(int **)((int)param1 + 4);
        *param1 = uVar6;
        if ((piVar2 != (int *)0x0) && (iVar4 = piVar2[1], piVar2[1] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
          iVar4 = piVar2[2];
          if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
          }
        }
        param1 = param1 + 1;
      }
code_r0x8039f635:
      piVar2 = (int *)((int)param5 + 4);
      do {
        piVar7 = (int *)*piVar2;
        if ((piVar7 != (int *)0x0) && (iVar4 = piVar7[1], piVar7[1] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
          iVar4 = piVar7[2];
          if ((iVar4 == 0) || (piVar7[2] = iVar4 + -1, iVar4 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
          }
        }
        piVar2 = piVar2 + 2;
        param4 = param4 - 1;
      } while (param4 != 0);
    }
  }
  return;
code_r0x8039f47f:
  piVar2 = *(int **)puVar5;
  piVar7 = *(int **)puVar1;
  if (*piVar2 < *piVar7) {
    iVar4 = *(int *)((int)puVar5 + 4);
    *puVar5 = 0;
    *(int **)param1 = piVar2;
    piVar2 = *(int **)((int)param1 + 4);
    *(int *)((int)param1 + 4) = iVar4;
    if ((piVar2 != (int *)0x0) && (iVar4 = piVar2[1], piVar2[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar4 = piVar2[2];
      if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    puVar5 = puVar5 + 1;
  }
  else {
    iVar4 = *(int *)((int)puVar1 + 4);
    *puVar1 = 0;
    *(int **)param1 = piVar7;
    piVar2 = *(int **)((int)param1 + 4);
    *(int *)((int)param1 + 4) = iVar4;
    if ((piVar2 != (int *)0x0) && (iVar4 = piVar2[1], piVar2[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar4 = piVar2[2];
      if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    puVar1 = puVar1 + 1;
  }
  param1 = param1 + 1;
  if (puVar1 == param5_00) goto joined_r0x8039f5ad;
  goto code_r0x8039f3e2;
}



/* F3494   WASM index 3494  Address 0x8039f6db */

void unnamed_function_3494(int param1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  piVar1 = *(int **)(param1 + 0xa0);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = *(int **)(param1 + 0x98);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = *(int **)(param1 + 0x90);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  iVar2 = *(int *)(param1 + 0x80);
  if (iVar2 != 0) {
    iVar3 = iVar2;
    if (*(int *)(param1 + 0x84) != 0) {
      iVar3 = *(int *)(param1 + 0x84) << 3;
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
      iVar3 = *(int *)(param1 + 0x80);
    }
    *(int *)(param1 + 0x84) = iVar2 - iVar3 >> 3;
    unnamed_function_14769(iVar3);
  }
  iVar2 = *(int *)(param1 + 0x74);
  if (iVar2 != 0) {
    iVar3 = iVar2;
    if (*(int *)(param1 + 0x78) != 0) {
      iVar3 = *(int *)(param1 + 0x78) << 3;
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
      iVar3 = *(int *)(param1 + 0x74);
    }
    *(int *)(param1 + 0x78) = iVar2 - iVar3 >> 3;
    unnamed_function_14769(iVar3);
  }
  iVar2 = *(int *)(param1 + 0x68);
  if (iVar2 != 0) {
    iVar3 = iVar2;
    if (*(int *)(param1 + 0x6c) != 0) {
      iVar3 = *(int *)(param1 + 0x6c) << 3;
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
      iVar3 = *(int *)(param1 + 0x68);
    }
    *(int *)(param1 + 0x6c) = iVar2 - iVar3 >> 3;
    unnamed_function_14769(iVar3);
  }
  iVar2 = *(int *)(param1 + 0x5c);
  if (iVar2 != 0) {
    iVar3 = iVar2;
    if (*(int *)(param1 + 0x60) != 0) {
      iVar3 = *(int *)(param1 + 0x60) << 3;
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
      iVar3 = *(int *)(param1 + 0x5c);
    }
    *(int *)(param1 + 0x60) = iVar2 - iVar3 >> 3;
    unnamed_function_14769(iVar3);
  }
  piVar1 = *(int **)(param1 + 0x58);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  iVar2 = *(int *)(param1 + 0x48);
  if (iVar2 != 0) {
    iVar3 = iVar2;
    if (*(int *)(param1 + 0x4c) != 0) {
      iVar3 = *(int *)(param1 + 0x4c) << 3;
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
      iVar3 = *(int *)(param1 + 0x48);
    }
    *(int *)(param1 + 0x4c) = iVar2 - iVar3 >> 3;
    unnamed_function_14769(iVar3);
  }
  iVar2 = *(int *)(param1 + 0x3c);
  if (iVar2 != 0) {
    iVar3 = iVar2;
    if (*(int *)(param1 + 0x40) != 0) {
      iVar3 = *(int *)(param1 + 0x40) << 3;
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
      iVar3 = *(int *)(param1 + 0x3c);
    }
    *(int *)(param1 + 0x40) = iVar2 - iVar3 >> 3;
    unnamed_function_14769(iVar3);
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



/* F3495   WASM index 3495  Address 0x8039fe19 */

void unnamed_function_3495(int param1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = *(int *)(param1 + 0x34);
  if (iVar1 != 0) {
    iVar3 = iVar1;
    if (*(int *)(param1 + 0x38) != 0) {
      iVar3 = *(int *)(param1 + 0x38) << 3;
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
      iVar3 = *(int *)(param1 + 0x34);
    }
    *(int *)(param1 + 0x38) = iVar1 - iVar3 >> 3;
    unnamed_function_14769(iVar3);
  }
  iVar1 = *(int *)(param1 + 0x28);
  if (iVar1 != 0) {
    iVar3 = iVar1;
    if (*(int *)(param1 + 0x2c) != 0) {
      iVar3 = *(int *)(param1 + 0x2c) * 0xc;
      do {
        iVar4 = *(int *)(iVar3 + iVar1 + -0xc);
        if (iVar4 != 0) {
          *(undefined4 *)(iVar3 + iVar1 + -8) = 0;
          unnamed_function_14769(iVar4);
        }
        iVar3 = iVar3 + -0xc;
      } while (iVar3 != 0);
      iVar3 = *(int *)(param1 + 0x28);
    }
    *(int *)(param1 + 0x2c) = (iVar1 - iVar3) / 0xc;
    unnamed_function_14769(iVar3);
  }
  return;
}



/* F3496   WASM index 3496  Address 0x8039ff3a */

void unnamed_function_3496(int param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param1 + 0x4c);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  if (*(char *)(param1 + 0x1b) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x10));
  }
  return;
}



/* F3497   WASM index 3497  Address 0x8039ffad */

void unnamed_function_3497(int param1)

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
  return;
}



/* F3498   WASM index 3498  Address 0x803a0008 */

void unnamed_function_3498
               (undefined8 *param1,undefined8 *param2,undefined4 param3,uint param4,
               undefined8 *param5)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int *piVar7;
  undefined1 (*pauVar8) [16];
  int iVar9;
  undefined1 auVar10 [16];
  undefined8 *puVar11;
  int iVar12;
  undefined8 *param2_00;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  
  iVar9 = 0;
  if (param4 != 0) {
    if (param4 == 1) {
      *param5 = *param1;
      *param1 = 0;
    }
    else {
      if (param4 == 2) {
        puVar1 = param2 + -1;
        if (**(int **)puVar1 < **(int **)param1) {
          *(int **)param5 = *(int **)puVar1;
          *(undefined4 *)((int)param5 + 4) = *(undefined4 *)((int)param2 + -4);
          *(undefined4 *)puVar1 = 0;
          *(undefined4 *)((int)param2 + -4) = 0;
          param5[1] = *param1;
          *param1 = 0;
          return;
        }
        *(int **)param5 = *(int **)param1;
        *(undefined4 *)((int)param5 + 4) = *(undefined4 *)((int)param1 + 4);
        *param1 = 0;
        *(undefined4 *)(param5 + 1) = *(undefined4 *)puVar1;
        *(undefined4 *)((int)param5 + 0xc) = *(undefined4 *)((int)param2 + -4);
        *(undefined4 *)puVar1 = 0;
        *(undefined4 *)((int)param2 + -4) = 0;
        return;
      }
      if ((int)param4 < 9) {
        if (param2 != param1) {
          *param5 = *param1;
          *param1 = 0;
          puVar1 = param5;
          while (puVar2 = param1 + 1, param2 != puVar2) {
            if (**(int **)(param1 + 1) < **(int **)puVar1) {
              *(int **)(puVar1 + 1) = *(int **)puVar1;
              *(undefined4 *)((int)puVar1 + 0xc) = *(undefined4 *)((int)puVar1 + 4);
              *puVar1 = 0;
              puVar11 = param5;
              iVar12 = iVar9;
              if (puVar1 != param5) {
                do {
                  puVar11 = (undefined8 *)(iVar12 + (int)param5);
                  piVar7 = *(int **)(puVar11 + -1);
                  if (*piVar7 <= **(int **)puVar2) break;
                  *(undefined4 *)(puVar11 + -1) = 0;
                  *(int **)puVar11 = piVar7;
                  iVar4 = *(int *)((int)puVar11 + -4);
                  *(int *)((int)puVar11 + -4) = 0;
                  piVar7 = *(int **)((int)puVar11 + 4);
                  *(int *)((int)puVar11 + 4) = iVar4;
                  if ((piVar7 != (int *)0x0) &&
                     (iVar4 = piVar7[1], piVar7[1] = iVar4 + -1, iVar4 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
                    iVar4 = piVar7[2];
                    if ((iVar4 == 0) || (piVar7[2] = iVar4 + -1, iVar4 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
                    }
                  }
                  iVar12 = iVar12 + -8;
                  puVar11 = param5;
                } while (iVar12 != 0);
              }
              uVar5 = *(undefined4 *)puVar2;
              *(undefined4 *)puVar2 = 0;
              uVar6 = *(undefined4 *)((int)param1 + 0xc);
              *(undefined4 *)((int)param1 + 0xc) = 0;
              *(undefined4 *)puVar11 = uVar5;
              piVar7 = *(int **)((int)puVar11 + 4);
              *(undefined4 *)((int)puVar11 + 4) = uVar6;
              if ((piVar7 != (int *)0x0) &&
                 (iVar12 = piVar7[1], piVar7[1] = iVar12 + -1, iVar12 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
                iVar12 = piVar7[2];
                if ((iVar12 == 0) || (piVar7[2] = iVar12 + -1, iVar12 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
                }
              }
            }
            else {
              *(int **)(puVar1 + 1) = *(int **)(param1 + 1);
              *(undefined4 *)((int)puVar1 + 0xc) = *(undefined4 *)((int)param1 + 0xc);
              *(undefined4 *)puVar2 = 0;
              *(undefined4 *)((int)param1 + 0xc) = 0;
            }
            puVar1 = puVar1 + 1;
            iVar9 = iVar9 + 8;
            param1 = puVar2;
          }
        }
        return;
      }
      uVar14 = param4 >> 1;
      param2_00 = param1 + uVar14;
      unnamed_function_3493(param1,param2_00,param3,uVar14,param5,uVar14);
      unnamed_function_3493(param2_00,param2,param3,param4 - uVar14,param5 + uVar14,param4 - uVar14)
      ;
      puVar1 = param5 + 1;
      puVar11 = param1;
      puVar2 = param2_00;
      do {
        puVar3 = puVar1;
        if (param2 == puVar2) {
          if (puVar11 == param2_00) {
            return;
          }
          puVar1 = puVar3 + -1;
          iVar9 = uVar14 * 8 - (int)puVar11;
          uVar14 = (int)param1 + iVar9 + -8;
          if (0xb7 < uVar14) {
            uVar15 = (int)param1 + iVar9 + -8 & 0xfffffff8;
            if (((undefined8 *)((int)puVar11 + 4 + uVar15) <= puVar1 ||
                 (undefined4 *)(uVar15 + (int)puVar3) + -1 <= puVar11) &&
               ((int)puVar11 + uVar15 + 8 <= (int)puVar3 - 4U ||
                (undefined4 *)(uVar15 + (int)puVar3) <= (undefined4 *)((int)puVar11 + 4))) {
              uVar15 = (uVar14 >> 3) + 1;
              uVar13 = uVar15 & 0x3ffffffc;
              puVar1 = puVar3 + (uVar13 - 1);
              iVar9 = 0;
              uVar14 = uVar13;
              do {
                pauVar8 = (undefined1 (*) [16])((int)puVar11 + iVar9);
                auVar10 = *pauVar8;
                *(undefined1 (*) [16])((int)puVar3 + iVar9 + 8) = pauVar8[1];
                *(undefined1 (*) [16])((int)puVar3 + iVar9 + -8) = auVar10;
                pauVar8[1] = ZEXT816(0);
                *pauVar8 = ZEXT816(0);
                iVar9 = iVar9 + 0x20;
                uVar14 = uVar14 - 4;
              } while (uVar14 != 0);
              puVar11 = puVar11 + uVar13;
              if (uVar13 == uVar15) {
                return;
              }
            }
          }
          do {
            *puVar1 = *puVar11;
            *puVar11 = 0;
            puVar1 = puVar1 + 1;
            puVar11 = puVar11 + 1;
          } while (puVar11 != param2_00);
          return;
        }
        if (**(int **)puVar2 < **(int **)puVar11) {
          *(int **)(puVar3 + -1) = *(int **)puVar2;
          *(undefined4 *)((int)puVar3 + -4) = *(undefined4 *)((int)puVar2 + 4);
          *(undefined4 *)puVar2 = 0;
          *(undefined4 *)((int)puVar2 + 4) = 0;
          puVar2 = puVar2 + 1;
        }
        else {
          *(int **)(puVar3 + -1) = *(int **)puVar11;
          *(undefined4 *)((int)puVar3 + -4) = *(undefined4 *)((int)puVar11 + 4);
          *(undefined4 *)puVar11 = 0;
          *(undefined4 *)((int)puVar11 + 4) = 0;
          puVar11 = puVar11 + 1;
        }
        puVar1 = puVar3 + 1;
      } while (puVar11 != param2_00);
      if (param2 != puVar2) {
        uVar14 = (int)param2 + (-8 - (int)puVar2);
        if (0x97 < uVar14) {
          uVar15 = (int)param2 + (-8 - (int)puVar2) & 0xfffffff8;
          if (((undefined8 *)((int)puVar2 + 4 + uVar15) <= puVar3 ||
               (undefined4 *)(uVar15 + (int)puVar1) + -1 <= puVar2) &&
             ((int)puVar2 + uVar15 + 8 <= (int)puVar3 + 4U ||
              (undefined4 *)(uVar15 + (int)puVar1) <= (undefined4 *)((int)puVar2 + 4))) {
            uVar15 = (uVar14 >> 3) + 1;
            uVar13 = uVar15 & 0x3ffffffc;
            puVar3 = puVar1 + (uVar13 - 1);
            iVar9 = 0;
            uVar14 = uVar13;
            do {
              pauVar8 = (undefined1 (*) [16])((int)puVar2 + iVar9);
              auVar10 = *pauVar8;
              *(undefined1 (*) [16])((int)puVar1 + iVar9 + 8) = pauVar8[1];
              *(undefined1 (*) [16])((int)puVar1 + iVar9 + -8) = auVar10;
              pauVar8[1] = ZEXT816(0);
              *pauVar8 = ZEXT816(0);
              iVar9 = iVar9 + 0x20;
              uVar14 = uVar14 - 4;
            } while (uVar14 != 0);
            puVar2 = puVar2 + uVar13;
            if (uVar13 == uVar15) {
              return;
            }
          }
        }
        do {
          *puVar3 = *puVar2;
          *puVar2 = 0;
          puVar3 = puVar3 + 1;
          puVar2 = puVar2 + 1;
        } while (puVar2 != param2);
      }
    }
  }
  return;
}



/* F3499   WASM index 3499  Address 0x803a0616 */

/* WARNING: Type propagation algorithm not settling */

void unnamed_function_3499
               (undefined1 (*param1) [16],undefined1 (*param2) [16],undefined1 (*param3) [16],
               undefined4 param4,int param5,int param6,undefined1 (*param7) [16],int param8)

{
  bool bVar1;
  undefined1 (*pauVar2) [16];
  undefined1 (*pauVar3) [16];
  undefined1 (*pauVar4) [16];
  undefined1 (*pauVar5) [16];
  undefined1 (*pauVar6) [16];
  undefined1 (*pauVar7) [16];
  undefined1 (*pauVar8) [16];
  undefined1 (*pauVar9) [16];
  undefined1 auVar10 [16];
  int *piVar11;
  undefined4 *puVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined1 (*pauVar15) [16];
  undefined1 *puVar16;
  int iVar17;
  int *piVar18;
  undefined8 uVar19;
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  int param5_00;
  uint uVar22;
  uint uVar23;
  int iVar24;
  int *piVar25;
  int iVar26;
  uint uVar27;
  
  while( true ) {
    if (param6 == 0) {
      return;
    }
    if ((param6 <= param8) || (param5 <= param8)) break;
    if (param5 == 0) {
      return;
    }
    iVar26 = 0;
    iVar17 = -param5;
    piVar11 = *(int **)*param2;
    while( true ) {
      pauVar4 = (undefined1 (*) [16])(*param1 + iVar26);
      piVar18 = *(int **)*pauVar4;
      if (*piVar11 < *piVar18) break;
      iVar26 = iVar26 + 8;
      iVar17 = iVar17 + 1;
      if (iVar17 == 0) {
        return;
      }
    }
    if (-iVar17 < param6) {
      iVar24 = param6 / 2;
      pauVar6 = (undefined1 (*) [16])(*param2 + iVar24 * 8);
      pauVar8 = pauVar4;
      if (param2 != pauVar4) {
        uVar27 = (int)((int)param2 + (-iVar26 - (int)param1)) >> 3;
        do {
          uVar22 = uVar27 >> 1;
          bVar1 = **(int **)(*pauVar8 + uVar22 * 8) <= **(int **)*pauVar6;
          if (bVar1) {
            pauVar8 = (undefined1 (*) [16])((int)(*pauVar8 + uVar22 * 8) + 8);
          }
          uVar23 = uVar27 + (uVar22 ^ 0xffffffff);
          uVar27 = uVar22;
          if (bVar1) {
            uVar27 = uVar23;
          }
        } while (uVar27 != 0);
      }
      param5_00 = (int)pauVar8 - (int)(*param1 + iVar26) >> 3;
    }
    else {
      if (iVar17 == -1) {
        puVar12 = (undefined4 *)(*param1 + iVar26);
        *puVar12 = piVar11;
        uVar13 = puVar12[1];
        puVar12[1] = *(undefined4 *)(*param2 + 4);
        *(int **)*param2 = piVar18;
        *(undefined4 *)(*param2 + 4) = uVar13;
        return;
      }
      param5_00 = -iVar17 / 2;
      pauVar8 = (undefined1 (*) [16])(*param1 + iVar26 + param5_00 * 8);
      pauVar6 = param2;
      if (param2 != param3) {
        uVar27 = (int)param3 - (int)param2 >> 3;
        do {
          uVar22 = uVar27 >> 1;
          bVar1 = **(int **)*pauVar8 <= **(int **)(*pauVar6 + uVar22 * 8);
          pauVar9 = (undefined1 (*) [16])((int)(*pauVar6 + uVar22 * 8) + 8);
          if (bVar1) {
            pauVar9 = pauVar6;
          }
          pauVar6 = pauVar9;
          uVar27 = uVar27 + (uVar22 ^ 0xffffffff);
          if (bVar1) {
            uVar27 = uVar22;
          }
        } while (uVar27 != 0);
      }
      iVar24 = (int)pauVar6 - (int)param2 >> 3;
    }
    pauVar9 = pauVar6;
    if ((param2 != pauVar8) && (pauVar9 = pauVar8, param2 != pauVar6)) {
      uVar13 = *(undefined4 *)*pauVar8;
      *(int **)*pauVar8 = piVar11;
      uVar14 = *(undefined4 *)(*pauVar8 + 4);
      *(undefined4 *)(*pauVar8 + 4) = *(undefined4 *)(*param2 + 4);
      *(undefined4 *)*param2 = uVar13;
      *(undefined4 *)(*param2 + 4) = uVar14;
      pauVar3 = pauVar8;
      pauVar2 = param2;
      while( true ) {
        pauVar7 = param2;
        pauVar5 = (undefined1 (*) [16])(*pauVar2 + 8);
        pauVar9 = (undefined1 (*) [16])(*pauVar3 + 8);
        if (pauVar6 == pauVar5) break;
        uVar13 = *(undefined4 *)*pauVar9;
        *(undefined4 *)*pauVar9 = *(undefined4 *)*pauVar5;
        uVar14 = *(undefined4 *)(*pauVar3 + 0xc);
        *(undefined4 *)(*pauVar3 + 0xc) = *(undefined4 *)(*pauVar2 + 0xc);
        *(undefined4 *)*pauVar5 = uVar13;
        *(undefined4 *)(*pauVar2 + 0xc) = uVar14;
        param2 = pauVar5;
        pauVar3 = pauVar9;
        pauVar2 = pauVar5;
        if (pauVar7 != pauVar9) {
          param2 = pauVar7;
        }
      }
      pauVar3 = pauVar9;
      pauVar2 = pauVar7;
      if (pauVar7 != pauVar9) {
        while( true ) {
          while( true ) {
            pauVar5 = pauVar2;
            uVar13 = *(undefined4 *)*pauVar3;
            *(undefined4 *)*pauVar3 = *(undefined4 *)*pauVar7;
            uVar14 = *(undefined4 *)(*pauVar3 + 4);
            *(undefined4 *)(*pauVar3 + 4) = *(undefined4 *)(*pauVar7 + 4);
            *(undefined4 *)*pauVar7 = uVar13;
            *(undefined4 *)(*pauVar7 + 4) = uVar14;
            pauVar3 = (undefined1 (*) [16])(*pauVar3 + 8);
            pauVar7 = (undefined1 (*) [16])(*pauVar7 + 8);
            if (pauVar6 == pauVar7) break;
            pauVar2 = pauVar7;
            if (pauVar3 != pauVar5) {
              pauVar2 = pauVar5;
            }
          }
          if (pauVar3 == pauVar5) break;
          pauVar7 = (undefined1 (*) [16])(*pauVar5 + 8);
          while( true ) {
            uVar13 = *(undefined4 *)*pauVar3;
            *(undefined4 *)*pauVar3 = *(undefined4 *)*pauVar5;
            uVar14 = *(undefined4 *)(*pauVar3 + 4);
            *(undefined4 *)(*pauVar3 + 4) = *(undefined4 *)(*pauVar5 + 4);
            *(undefined4 *)*pauVar5 = uVar13;
            *(undefined4 *)(*pauVar5 + 4) = uVar14;
            pauVar15 = (undefined1 (*) [16])(*pauVar3 + 8);
            if (pauVar7 != pauVar6) break;
            pauVar3 = pauVar15;
            if (pauVar15 == pauVar5) goto code_r0x803a0f2d;
          }
          pauVar3 = (undefined1 (*) [16])(*pauVar3 + 8);
          pauVar2 = pauVar7;
          if (pauVar5 != pauVar15) {
            pauVar2 = pauVar5;
          }
        }
      }
    }
code_r0x803a0f2d:
    param5 = -(param5_00 + iVar17);
    if (param5_00 + iVar24 < (param6 - (param5_00 + iVar24)) - iVar17) {
      unnamed_function_3499(pauVar4,pauVar8,pauVar9,param4,param5_00,iVar24,param7,param8);
      param1 = pauVar9;
      param2 = pauVar6;
      param6 = param6 - iVar24;
    }
    else {
      unnamed_function_3499(pauVar9,pauVar6,param3,param4,param5,param6 - iVar24,param7,param8);
      param1 = pauVar4;
      param2 = pauVar8;
      param3 = pauVar9;
      param5 = param5_00;
      param6 = iVar24;
    }
  }
  if (param6 < param5) {
    pauVar4 = param7;
    if (param2 == param3) {
      iVar17 = 0;
    }
    else {
      iVar17 = 0;
      puVar16 = (undefined1 *)((int)param3 + (-8 - (int)param2));
      pauVar6 = param2;
      if ((((undefined1 *)0x77 < puVar16) &&
          (uVar27 = (uint)puVar16 & 0xfffffff8 | 4,
          (undefined1 (*) [16])(*param2 + uVar27) <= param7 ||
          (undefined1 (*) [16])(*param7 + uVar27) <= param2)) &&
         (iVar26 = ((uint)puVar16 & 0xfffffff8) + 8, iVar17 = 0,
         *param2 + iVar26 <= *param7 + 4 || *param7 + iVar26 <= *param2 + 4)) {
        uVar22 = ((uint)puVar16 >> 3) + 1;
        uVar23 = uVar22 & 0x3ffffffc;
        pauVar4 = (undefined1 (*) [16])(*param7 + uVar23 * 8);
        uVar27 = uVar23;
        pauVar6 = param7;
        pauVar8 = param2;
        auVar10 = (undefined1  [16])0x0;
        do {
          auVar21 = *pauVar8;
          pauVar6[1] = pauVar8[1];
          *pauVar6 = auVar21;
          pauVar8[1] = ZEXT816(0);
          *pauVar8 = ZEXT816(0);
          pauVar6 = pauVar6 + 2;
          pauVar8 = pauVar8 + 2;
          auVar21._0_4_ = auVar10._0_4_ + 1;
          auVar21._4_4_ = auVar10._4_4_ + 1;
          auVar21._8_4_ = auVar10._8_4_ + 1;
          auVar21._12_4_ = auVar10._12_4_ + 1;
          uVar27 = uVar27 - 4;
          auVar10 = auVar21;
        } while (uVar27 != 0);
        iVar17 = auVar21._0_4_ + auVar21._8_4_ +
                 auVar21._4_4_ +
                 (int)(CONCAT17((char)((uint)auVar21._12_4_ >> 0x18),
                                CONCAT16((char)((uint)auVar21._12_4_ >> 0x10),
                                         CONCAT15((char)((uint)auVar21._12_4_ >> 8),
                                                  CONCAT14((char)auVar21._12_4_,auVar21._8_4_)))) >>
                      0x20);
        pauVar6 = (undefined1 (*) [16])(*param2 + uVar23 * 8);
        if (uVar23 == uVar22) goto code_r0x803a0c8b;
      }
      do {
        *(undefined8 *)*pauVar4 = *(undefined8 *)*pauVar6;
        *(undefined8 *)*pauVar6 = 0;
        pauVar4 = (undefined1 (*) [16])(*pauVar4 + 8);
        iVar17 = iVar17 + 1;
        pauVar6 = (undefined1 (*) [16])(*pauVar6 + 8);
      } while (pauVar6 != param3);
    }
code_r0x803a0c8b:
    if (pauVar4 != param7) {
      piVar11 = (int *)(param3[-1] + 0xc);
      do {
        if (param2 == param1) {
          iVar26 = 0;
          do {
            uVar19 = *(undefined8 *)(pauVar4[-1] + iVar26 + 8);
            *(undefined8 *)(pauVar4[-1] + iVar26 + 8) = 0;
            piVar18 = *(int **)(iVar26 + (int)piVar11);
            *(undefined8 *)((int *)(iVar26 + (int)piVar11) + -1) = uVar19;
            if ((piVar18 != (int *)0x0) &&
               (iVar24 = piVar18[1], piVar18[1] = iVar24 + -1, iVar24 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar18 + 8) * 4))(piVar18);
              iVar24 = piVar18[2];
              if ((iVar24 == 0) || (piVar18[2] = iVar24 + -1, iVar24 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(piVar18);
              }
            }
            iVar24 = iVar26 + 8;
            iVar26 = iVar26 + -8;
          } while ((undefined1 (*) [16])(pauVar4[-1] + iVar24) != param7);
          break;
        }
        pauVar8 = (undefined1 (*) [16])(pauVar4[-1] + 8);
        piVar18 = *(int **)*pauVar8;
        pauVar6 = (undefined1 (*) [16])(param2[-1] + 8);
        piVar25 = *(int **)*pauVar6;
        if (*piVar18 < *piVar25) {
          *(undefined4 *)*pauVar6 = 0;
          iVar26 = *(int *)(param2[-1] + 0xc);
          *(int *)(param2[-1] + 0xc) = 0;
          piVar11[-1] = (int)piVar25;
          piVar18 = (int *)*piVar11;
          *piVar11 = iVar26;
          if (piVar18 != (int *)0x0) {
            iVar26 = piVar18[1];
            piVar18[1] = iVar26 + -1;
            goto joined_r0x803a0db8;
          }
        }
        else {
          *(undefined4 *)*pauVar8 = 0;
          iVar26 = *(int *)(pauVar4[-1] + 0xc);
          *(int *)(pauVar4[-1] + 0xc) = 0;
          piVar11[-1] = (int)piVar18;
          piVar18 = (int *)*piVar11;
          *piVar11 = iVar26;
          pauVar4 = pauVar8;
          pauVar6 = param2;
          if (piVar18 != (int *)0x0) {
            iVar26 = piVar18[1];
            piVar18[1] = iVar26 + -1;
joined_r0x803a0db8:
            if (iVar26 == 0) {
              (**(code **)((ulonglong)*(uint *)(*piVar18 + 8) * 4))(piVar18);
              iVar26 = piVar18[2];
              if ((iVar26 == 0) || (piVar18[2] = iVar26 + -1, iVar26 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(piVar18);
              }
            }
          }
        }
        piVar11 = piVar11 + -2;
        param2 = pauVar6;
      } while (pauVar4 != param7);
    }
    goto code_r0x803a0eaa;
  }
  if (param1 == param2) {
    iVar17 = 0;
    unnamed_function_3500(param7,param7,param2,param3,param1);
    goto code_r0x803a0eaa;
  }
  iVar17 = 0;
  puVar16 = (undefined1 *)((int)param2 + (-8 - (int)param1));
  pauVar4 = param7;
  pauVar6 = param1;
  if (((puVar16 < (undefined1 *)0x78) ||
      (uVar27 = (uint)puVar16 & 0xfffffff8 | 4,
      param7 < (undefined1 (*) [16])(*param1 + uVar27) &&
      param1 < (undefined1 (*) [16])(*param7 + uVar27))) ||
     (iVar26 = ((uint)puVar16 & 0xfffffff8) + 8, iVar17 = 0,
     *param7 + 4 < *param1 + iVar26 && *param1 + 4 < *param7 + iVar26)) {
code_r0x803a0e6d:
    do {
      *(undefined8 *)*pauVar4 = *(undefined8 *)*pauVar6;
      *(undefined8 *)*pauVar6 = 0;
      pauVar4 = (undefined1 (*) [16])(*pauVar4 + 8);
      iVar17 = iVar17 + 1;
      pauVar6 = (undefined1 (*) [16])(*pauVar6 + 8);
    } while (pauVar6 != param2);
  }
  else {
    uVar22 = ((uint)puVar16 >> 3) + 1;
    uVar23 = uVar22 & 0x3ffffffc;
    pauVar4 = (undefined1 (*) [16])(*param7 + uVar23 * 8);
    uVar27 = uVar23;
    pauVar6 = param7;
    pauVar8 = param1;
    auVar10 = (undefined1  [16])0x0;
    do {
      auVar21 = *pauVar8;
      pauVar6[1] = pauVar8[1];
      *pauVar6 = auVar21;
      pauVar8[1] = ZEXT816(0);
      *pauVar8 = ZEXT816(0);
      pauVar6 = pauVar6 + 2;
      pauVar8 = pauVar8 + 2;
      auVar20._0_4_ = auVar10._0_4_ + 1;
      auVar20._4_4_ = auVar10._4_4_ + 1;
      auVar20._8_4_ = auVar10._8_4_ + 1;
      auVar20._12_4_ = auVar10._12_4_ + 1;
      uVar27 = uVar27 - 4;
      auVar10 = auVar20;
    } while (uVar27 != 0);
    iVar17 = auVar20._0_4_ + auVar20._8_4_ +
             auVar20._4_4_ +
             (int)(CONCAT17((char)((uint)auVar20._12_4_ >> 0x18),
                            CONCAT16((char)((uint)auVar20._12_4_ >> 0x10),
                                     CONCAT15((char)((uint)auVar20._12_4_ >> 8),
                                              CONCAT14((char)auVar20._12_4_,auVar20._8_4_)))) >>
                  0x20);
    pauVar6 = (undefined1 (*) [16])(*param1 + uVar23 * 8);
    if (uVar23 != uVar22) goto code_r0x803a0e6d;
  }
  unnamed_function_3500(param7,pauVar4,param2,param3,param1);
code_r0x803a0eaa:
  if ((param7 != (undefined1 (*) [16])0x0) && (iVar17 != 0)) {
    piVar11 = (int *)(*param7 + 4);
    do {
      piVar18 = (int *)*piVar11;
      if ((piVar18 != (int *)0x0) && (iVar26 = piVar18[1], piVar18[1] = iVar26 + -1, iVar26 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar18 + 8) * 4))(piVar18);
        iVar26 = piVar18[2];
        if ((iVar26 == 0) || (piVar18[2] = iVar26 + -1, iVar26 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(piVar18);
        }
      }
      piVar11 = piVar11 + 2;
      iVar17 = iVar17 + -1;
    } while (iVar17 != 0);
  }
  return;
}


