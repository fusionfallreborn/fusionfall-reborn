
/* F13100   WASM index 13100  Address 0x80f4185b */

void unnamed_function_13100(undefined4 param1,undefined1 (*param2) [16])

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined1 auVar9 [16];
  undefined1 auStack_78 [16];
  undefined1 auStack_68 [16];
  undefined8 uStack_58;
  undefined1 auStack_50 [16];
  undefined4 uStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  undefined1 uStack_28;
  undefined7 uStack_27;
  undefined8 uStack_20;
  undefined4 uStack_18;
  int *piStack_14;
  undefined1 auStack_10 [4];
  undefined1 auStack_c [12];
  
  iVar7 = unnamed_function_7010(param2);
  if (iVar7 == 0) {
    unnamed_function_7048(2,0x145f82,0);
  }
  iVar7 = unnamed_function_7010(param2);
  if (iVar7 == 0) {
    _auStack_10 = ZEXT816(0);
    uStack_20 = 0;
    uStack_18 = 0;
    piStack_14 = (int *)0x0;
    uStack_28 = 4;
    puVar8 = (undefined4 *)export::_Znwm(0x18);
    puVar8[5] = 0;
    *puVar8 = 0x1743b8;
    *(undefined1 (*) [16])(puVar8 + 1) = ZEXT816(0);
    auStack_c._0_4_ = puVar8;
    auStack_10 = (undefined1  [4])(puVar8 + 3);
  }
  else {
    auVar9 = *param2;
    uStack_28 = auVar9[0];
    uStack_27 = auVar9._1_7_;
    uStack_20 = auVar9._8_8_;
    uStack_18 = *(undefined4 *)param2[1];
    piStack_14 = *(int **)(param2[1] + 4);
    if (piStack_14 != (int *)0x0) {
      piStack_14[1] = piStack_14[1] + 1;
    }
    iVar7 = *(int *)(param2[1] + 0xc);
    _auStack_10 = *(undefined8 *)(param2[1] + 8);
    if (iVar7 != 0) {
      *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
    }
    auStack_c._4_4_ = *(undefined4 *)param2[2];
    auStack_c._8_4_ = *(undefined4 *)(param2[2] + 4);
    if (auStack_c._8_4_ != 0) {
      *(int *)(auStack_c._8_4_ + 4) = *(int *)(auStack_c._8_4_ + 4) + 1;
    }
  }
  unnamed_function_241(0x1f47e0,&uStack_28);
  uVar1 = auStack_c._8_4_;
  if (((int *)auStack_c._8_4_ != (int *)0x0) &&
     (iVar7 = *(int *)(auStack_c._8_4_ + 4), *(int *)(auStack_c._8_4_ + 4) = iVar7 + -1, iVar7 == 0)
     ) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c._8_4_ + 8) * 4))(auStack_c._8_4_);
    iVar7 = *(int *)(uVar1 + 8);
    if ((iVar7 == 0) || (*(int *)(uVar1 + 8) = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  uVar1 = auStack_c._0_4_;
  if (((int *)auStack_c._0_4_ != (int *)0x0) &&
     (iVar7 = *(int *)(auStack_c._0_4_ + 4), *(int *)(auStack_c._0_4_ + 4) = iVar7 + -1, iVar7 == 0)
     ) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c._0_4_ + 8) * 4))(auStack_c._0_4_);
    iVar7 = *(int *)(uVar1 + 8);
    if ((iVar7 == 0) || (*(int *)(uVar1 + 8) = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  piVar6 = piStack_14;
  if ((piStack_14 != (int *)0x0) && (iVar7 = piStack_14[1], piStack_14[1] = iVar7 + -1, iVar7 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar7 = piVar6[2];
    if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  iVar7 = iRam001f47f4;
  uVar1 = uRam001f47f0;
  auStack_78 = auRam001f47e0;
  uRam001f4811 = 1;
  auStack_50 = auRam001f47e0;
  uStack_40 = uRam001f47f0;
  iStack_3c = iRam001f47f4;
  if (iRam001f47f4 != 0) {
    *(int *)(iRam001f47f4 + 4) = *(int *)(iRam001f47f4 + 4) + 1;
  }
  iVar3 = iRam001f47fc;
  uVar2 = uRam001f47f8;
  uStack_38 = uRam001f47f8;
  iStack_34 = iRam001f47fc;
  if (iRam001f47fc != 0) {
    *(int *)(iRam001f47fc + 4) = *(int *)(iRam001f47fc + 4) + 1;
  }
  iVar5 = iRam001f4804;
  uVar4 = uRam001f4800;
  uStack_30 = uRam001f4800;
  iStack_2c = iRam001f4804;
  if (iRam001f4804 != 0) {
    *(int *)(iRam001f4804 + 4) = *(int *)(iRam001f4804 + 4) + 1;
  }
  uStack_58 = CONCAT44(iVar5,uVar4);
  auStack_68._4_4_ = iVar7;
  auStack_68._0_4_ = uVar1;
  auStack_68._8_4_ = uVar2;
  auStack_68._12_4_ = iVar3;
  unnamed_function_178(param1,auStack_78);
  return;
}



/* F13101   WASM index 13101  Address 0x80f41b6b */

void unnamed_function_13101(undefined4 *param1,undefined4 param2)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [12];
  int *piStack_c;
  undefined8 uStack_8;
  
  uStack_8 = 0;
  _auStack_18 = ZEXT816(0);
  auStack_28 = ZEXT816(0);
  unnamed_function_13100(*param1,auStack_28);
  piVar2 = uStack_8._4_4_;
  if ((uStack_8._4_4_ != (int *)0x0) &&
     (iVar3 = uStack_8._4_4_[1], uStack_8._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_8._4_4_ + 8) * 4))(uStack_8._4_4_);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = piStack_c;
  if ((piStack_c != (int *)0x0) && (iVar3 = piStack_c[1], piStack_c[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  uVar1 = auStack_18._4_4_;
  if (((int *)auStack_18._4_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_18._4_4_ + 4), *(int *)(auStack_18._4_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_18._4_4_ + 8) * 4))(auStack_18._4_4_);
    iVar3 = *(int *)(uVar1 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar1 + 8) = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  return;
}



/* F13102   WASM index 13102  Address 0x80f41cc4 */

void unnamed_function_13102(undefined1 (*param1) [16],undefined4 param2,char *param3)

{
  int *piVar1;
  undefined4 param2_00;
  int iVar2;
  longlong *plVar3;
  int iVar4;
  longlong *plVar5;
  int iVar6;
  undefined1 auStack_28 [16];
  undefined4 uStack_18;
  int *piStack_14;
  undefined4 uStack_10;
  int *piStack_c;
  undefined4 uStack_8;
  int *piStack_4;
  
  if ((*param3 == '\x04') && (iVar2 = *(int *)(param3 + 0x38), iVar2 != 0)) {
    if (*(char *)(iVar2 + 0x24) == '\x04') {
      piVar1 = *(int **)(iVar2 + 0x1c);
      if (piVar1 == (int *)0x0) {
        piVar1 = (int *)0x1786ec;
      }
      if (piVar1[1] != 0) {
        iVar2 = piVar1[1] * 0x30;
        piVar1 = (int *)*piVar1;
        do {
          plVar3 = (longlong *)*piVar1;
          iVar6 = (int)*(char *)((int)plVar3 + 0xb);
          iVar4 = *(int *)((int)plVar3 + 4);
          if (-1 < iVar6) {
            iVar4 = iVar6;
          }
          if (iVar4 == 0xd) {
            plVar5 = *(longlong **)plVar3;
            if (-1 < iVar6) {
              plVar5 = plVar3;
            }
            if (*plVar5 == 0x656c6c7542705f6d &&
                *(longlong *)((int)plVar5 + 5) == 0x6174614474656c6c) {
              piVar1 = piVar1 + 2;
              goto code_r0x80f41dd2;
            }
          }
          piVar1 = piVar1 + 0xc;
          iVar2 = iVar2 + -0x30;
        } while (iVar2 != 0);
      }
    }
    piVar1 = (int *)unnamed_function_2521();
code_r0x80f41dd2:
    param2_00 = unnamed_function_2524(piVar1);
    unnamed_function_13103(auStack_28,param2_00);
    iVar2 = unnamed_function_7010(auStack_28);
    if (iVar2 == 0) {
      *(undefined8 *)param1[2] = 0;
      param1[1] = ZEXT816(0);
      *param1 = ZEXT816(0);
    }
    else {
      *param1 = auStack_28;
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
  else {
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
  }
  return;
}



/* F13103   WASM index 13103  Address 0x80f41fa7 */

void unnamed_function_13103(undefined1 (*param1) [16],undefined8 *param2)

{
  byte bVar1;
  undefined4 *puVar2;
  undefined8 *puVar3;
  int *piVar4;
  undefined4 *puVar5;
  int param2_00;
  uint uVar6;
  uint param2_01;
  int iVar7;
  undefined1 auStack_110 [16];
  undefined1 auStack_100 [16];
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined1 auStack_e0 [16];
  undefined1 auStack_d0 [16];
  undefined8 uStack_c0;
  undefined1 auStack_b8 [16];
  undefined1 auStack_a8 [16];
  undefined8 uStack_98;
  undefined1 uStack_90;
  undefined7 uStack_8f;
  double dStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined1 auStack_68 [16];
  undefined1 auStack_58 [16];
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined1 auStack_38 [16];
  undefined1 auStack_28 [16];
  int iStack_18;
  int iStack_14;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  bVar1 = *(byte *)((int)param2 + 0x24);
  if (bVar1 != 0) {
    if (bVar1 == 1) {
      *(undefined8 *)param1[1] = 0;
      (*param1)[0] = 2;
      *(undefined1 (*) [16])(param1[1] + 8) = ZEXT816(0);
      *(undefined8 *)(*param1 + 8) = *param2;
      return;
    }
    if (bVar1 == 2) {
      puVar3 = *(undefined8 **)((int)param2 + 0x14);
      if (puVar3 == (undefined8 *)0x0) {
        puVar3 = (undefined8 *)0x1786f8;
      }
      if (*(char *)((int)puVar3 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_10,*(undefined4 *)puVar3,*(undefined4 *)((int)puVar3 + 4));
      }
      else {
        uStack_8 = *(undefined4 *)(puVar3 + 1);
        uStack_10 = *puVar3;
      }
      *(undefined8 *)(*param1 + 8) = 0;
      (*param1)[0] = 3;
      puVar2 = (undefined4 *)export::_Znwm(0x18);
      *puVar2 = 0x174328;
      *(undefined8 *)(puVar2 + 1) = 0;
      *(undefined4 **)(param1[1] + 4) = puVar2;
      *(undefined1 (*) [16])(param1[1] + 8) = ZEXT816(0);
      *(undefined8 *)(puVar2 + 3) = uStack_10;
      puVar2[5] = uStack_8;
      *(undefined4 **)param1[1] = puVar2 + 3;
      return;
    }
    if (bVar1 != 3) {
      if (bVar1 == 4) {
        *(undefined8 *)(param1[1] + 8) = 0;
        *(undefined1 (*) [16])(*param1 + 8) = ZEXT816(0);
        (*param1)[0] = 5;
        puVar2 = (undefined4 *)export::_Znwm(0x18);
        puVar2[5] = 0;
        *puVar2 = 0x174360;
        *(undefined1 (*) [16])(puVar2 + 1) = ZEXT816(0);
        *(undefined4 **)(param1[2] + 4) = puVar2;
        *(undefined4 **)param1[2] = puVar2 + 3;
        piVar4 = *(int **)((int)param2 + 0x1c);
        if (piVar4 == (int *)0x0) {
          piVar4 = (int *)0x1786ec;
        }
        if (piVar4[1] == 0) {
          return;
        }
        puVar2 = (undefined4 *)*piVar4;
        puVar5 = puVar2 + piVar4[1] * 0xc;
        do {
          piVar4 = (int *)*puVar2;
          iVar7 = (int)*(char *)((int)piVar4 + 0xb);
          iStack_14 = piVar4[1];
          if (-1 < iVar7) {
            iStack_14 = iVar7;
          }
          iStack_18 = *piVar4;
          if (-1 < iVar7) {
            iStack_18 = (int)piVar4;
          }
          unnamed_function_13103((undefined1 (*) [16])&uStack_40,(undefined8 *)(puVar2 + 2));
          uStack_c0 = CONCAT44(iStack_14,iStack_18);
          uStack_e8 = uStack_40;
          auStack_e0 = auStack_38;
          auStack_d0 = auStack_28;
          unnamed_function_7016(param1,&uStack_c0,&uStack_e8);
          puVar2 = puVar2 + 0xc;
        } while (puVar2 != puVar5);
        return;
      }
      if (bVar1 != 5) {
        *(undefined1 (*) [16])(param1[1] + 8) = ZEXT816(0);
        *(undefined1 (*) [16])(*param1 + 8) = ZEXT816(0);
        (*param1)[0] = 4;
        puVar2 = (undefined4 *)export::_Znwm(0x18);
        puVar2[5] = 0;
        *puVar2 = 0x1743b8;
        *(undefined1 (*) [16])(puVar2 + 1) = ZEXT816(0);
        *(undefined4 **)(param1[1] + 0xc) = puVar2;
        *(undefined4 **)(param1[1] + 8) = puVar2 + 3;
        param2_01 = 0;
        while( true ) {
          if (bVar1 == 5) {
            if (*(int *)(param2 + 4) == 0) {
              uVar6 = 0;
            }
            else {
              uVar6 = *(uint *)(*(int *)(param2 + 4) + 4);
            }
          }
          else if (bVar1 < 6) {
            uVar6 = 0;
            if ((bVar1 == 2) && (iVar7 = *(int *)((int)param2 + 0x14), uVar6 = 0, iVar7 != 0)) {
              uVar6 = *(uint *)(iVar7 + 4);
              if (-1 < *(char *)(iVar7 + 0xb)) {
                uVar6 = (int)*(char *)(iVar7 + 0xb);
              }
            }
          }
          else {
            if (*(int *)(param2 + 3) == 0) {
              uVar6 = 0;
            }
            else {
              uVar6 = *(uint *)(*(int *)(param2 + 3) + 8) & 0x7fffffff;
            }
            uVar6 = uVar6 >> (*(byte *)((char)bVar1 + 0x1d43de) & 0x1f);
          }
          if (uVar6 <= param2_01) break;
          dStack_88 = unnamed_function_2523(param2,param2_01);
          uStack_80 = 0;
          uStack_78 = 0;
          uStack_70 = 0;
          uStack_90 = 2;
          auStack_100 = ZEXT816(0);
          auStack_110._1_7_ = uStack_8f;
          auStack_110[0] = 2;
          auStack_110._8_8_ = dStack_88;
          uStack_f0 = 0;
          unnamed_function_7013(param1,auStack_110);
          param2_01 = param2_01 + 1;
          bVar1 = *(byte *)((int)param2 + 0x24);
        }
        return;
      }
      *(undefined1 (*) [16])(param1[1] + 8) = ZEXT816(0);
      *(undefined1 (*) [16])(*param1 + 8) = ZEXT816(0);
      (*param1)[0] = 4;
      puVar2 = (undefined4 *)export::_Znwm(0x18);
      puVar2[5] = 0;
      *puVar2 = 0x1743b8;
      *(undefined1 (*) [16])(puVar2 + 1) = ZEXT816(0);
      *(undefined4 **)(param1[1] + 0xc) = puVar2;
      *(undefined4 **)(param1[1] + 8) = puVar2 + 3;
      piVar4 = *(int **)(param2 + 4);
      if (piVar4 == (int *)0x0) {
        piVar4 = (int *)0x17aed4;
      }
      if (piVar4[1] == 0) {
        return;
      }
      iVar7 = piVar4[1] * 0x28;
      param2_00 = *piVar4;
      do {
        unnamed_function_13103(&auStack_68,(undefined8 *)param2_00);
        uStack_98 = uStack_48;
        auStack_a8 = auStack_58;
        auStack_b8 = auStack_68;
        unnamed_function_7013(param1,auStack_b8);
        param2_00 = param2_00 + 0x28;
        iVar7 = iVar7 + -0x28;
      } while (iVar7 != 0);
      return;
    }
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F13104   WASM index 13104  Address 0x80f4248c */

int unnamed_function_13104(int param1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  **(undefined1 **)(param1 + 0x110) = 0;
  piVar1 = *(int **)(param1 + 0x114);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  iVar2 = *(int *)(param1 + 0xfc);
  if (iVar2 != 0) {
    iVar3 = iVar2;
    if (*(int *)(param1 + 0x100) != 0) {
      iVar3 = *(int *)(param1 + 0x100) * 0x18;
      do {
        piVar1 = *(int **)(iVar3 + iVar2 + -0x14);
        if ((piVar1 != (int *)0x0) && (iVar4 = piVar1[1], piVar1[1] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
          iVar4 = piVar1[2];
          if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
          }
        }
        iVar3 = iVar3 + -0x18;
      } while (iVar3 != 0);
      iVar3 = *(int *)(param1 + 0xfc);
    }
    *(int *)(param1 + 0x100) = (iVar2 - iVar3) / 0x18;
    unnamed_function_14769(iVar3);
  }
  iVar2 = *(int *)(param1 + 0xc0);
  if (iVar2 != 0) {
    iVar3 = iVar2;
    if (*(int *)(param1 + 0xc4) != 0) {
      iVar3 = *(int *)(param1 + 0xc4) << 3;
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
      iVar3 = *(int *)(param1 + 0xc0);
    }
    *(int *)(param1 + 0xc4) = iVar2 - iVar3 >> 3;
    unnamed_function_14769(iVar3);
  }
  piVar1 = *(int **)(param1 + 0xb8);
  *(undefined4 *)(param1 + 0xb8) = 0;
  if (piVar1 != (int *)0x0) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 4) * 4))(piVar1);
  }
  piVar1 = *(int **)(param1 + 100);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = *(int **)(param1 + 0x5c);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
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
  return param1;
}



/* F13105   WASM index 13105  Address 0x80f428be */

void unnamed_function_13105(int param1,double param2,double param3,double param4,double param5)

{
  int iVar1;
  int iVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  
  dVar3 = param4 - *(double *)(param1 + 0x90);
  dVar4 = param2 - *(double *)(param1 + 0x80);
  dVar5 = param3 - *(double *)(param1 + 0x88);
  if ((0.1 <= SQRT(dVar3 * dVar3 + dVar4 * dVar4 + dVar5 * dVar5)) ||
     (0.01 <= ABS(param5 - *(double *)(param1 + 0xb0)))) {
    dVar3 = *(double *)(param1 + 0x90) - *(double *)(param1 + 0x78);
    dVar4 = *(double *)(param1 + 0x80) - *(double *)(param1 + 0x68);
    dVar5 = *(double *)(param1 + 0x88) - *(double *)(param1 + 0x70);
    if (1.0 < SQRT(dVar3 * dVar3 + dVar4 * dVar4 + dVar5 * dVar5)) {
      *(undefined8 *)(param1 + 0x78) = *(undefined8 *)(param1 + 0x90);
      *(undefined1 (*) [16])(param1 + 0x68) = *(undefined1 (*) [16])(param1 + 0x80);
      iVar1 = *(int *)(param1 + 0x60);
      *(undefined1 (*) [16])(iVar1 + 0x38) = *(undefined1 (*) [16])(param1 + 0x70);
      *(double *)(iVar1 + 0x30) = -*(double *)(param1 + 0x68);
      iVar1 = *(int *)(param1 + 4);
      if ((*(int *)(iVar1 + 0x194) == param1) && (iVar2 = *(int *)(iVar1 + 0x138), iVar2 != 0)) {
        *(double *)(iVar2 + 0x30) = *(double *)(iVar2 + 0x30) - dVar4;
        *(double *)(iVar2 + 0x38) = dVar5 + *(double *)(iVar2 + 0x38);
        *(double *)(iVar2 + 0x40) = dVar3 + *(double *)(iVar2 + 0x40);
        *(undefined8 *)(iVar1 + 0x1b0) = *(undefined8 *)(param1 + 0x90);
        *(undefined1 (*) [16])(iVar1 + 0x1a0) = *(undefined1 (*) [16])(param1 + 0x80);
      }
    }
    *(double *)(param1 + 0x90) = param4;
    *(double *)(param1 + 0x88) = param3;
    *(double *)(param1 + 0x80) = param2;
    *(double *)(param1 + 0xb0) = param5;
  }
  return;
}



/* F13106   WASM index 13106  Address 0x80f42a11 */

void unnamed_function_13106(int *param1,char *param2)

{
  undefined1 auVar1 [16];
  double dVar2;
  undefined4 in_register_20000014;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined8 *puVar8;
  undefined8 *param1_00;
  int *piVar9;
  uint uVar10;
  uint uVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  int iVar17;
  int *piVar18;
  int iVar19;
  int iVar20;
  int *piStack_78;
  int *piStack_74;
  int iStack_70;
  int iStack_6c;
  int iStack_68;
  undefined4 *puStack_64;
  undefined4 **ppuStack_60;
  int **ppiStack_5c;
  int *piStack_58;
  undefined4 uStack_44;
  undefined2 uStack_40;
  undefined1 uStack_3e;
  char cStack_39;
  undefined1 auStack_38 [8];
  undefined8 uStack_30;
  undefined2 uStack_28;
  undefined8 uStack_20;
  undefined1 uStack_18;
  undefined1 auStack_10 [16];
  
  if (*(char *)((int *)*param1)[1] == '\x01') {
    piVar4 = *(int **)*param1;
    *(undefined1 *)(piVar4 + 0x2f) = 0;
    if (*(char *)((int)piVar4 + 0xbe) == '\x01') {
      unnamed_function_6550(piVar4[0x2e]);
    }
    else if (*param2 == '\x01') {
      *(undefined1 *)((int)piVar4 + 0xbd) = 1;
      uStack_18 = 0;
      uStack_20 = 0;
      uStack_28 = 0;
      auStack_10 = ZEXT816(0);
      uStack_30 = 0;
      auStack_38[0] = 1;
      uStack_44 = uRam00166bd4;
      cStack_39 = '\x06';
      uStack_40 = uRam00166bd8;
      uStack_3e = 0;
      (**(code **)((ulonglong)*(uint *)(*(int *)piVar4[0x2e] + 0x10) * 4))
                ((int *)piVar4[0x2e],CONCAT44(in_register_20000014,&uStack_44),auStack_38);
      if (cStack_39 < '\0') {
        unnamed_function_14769(uStack_44);
      }
      iStack_68 = 0;
      iStack_70 = 0;
      iStack_6c = 0;
      iVar5 = *(int *)(piVar4[0x2e] + 0x54);
      if (iVar5 != 0) {
        puVar6 = *(undefined4 **)(piVar4[0x2e] + 0x50);
        puVar7 = puVar6 + iVar5 * 0x22;
        do {
          piStack_74 = (int *)export::_Znwm(0x278);
          *piStack_74 = 0x18d428;
          piStack_74[1] = 0;
          piStack_74[2] = 0;
          piVar18 = piStack_74 + 4;
          memory_copy(0,0,0x80,0x1d43f0,piVar18);
          memory_fill(0,0x160,0,piStack_74 + 0x46);
          memory_copy(0,0,0x80,0x1d43f0,piStack_74 + 0x24);
          *(undefined1 *)(piStack_74 + 0x46) = 0;
          piStack_74[0x44] = 0;
          piStack_74[0x45] = 0;
          piStack_74[0x47] = 0;
          piStack_74[0x48] = 0;
          *(undefined1 (*) [16])(piStack_74 + 0x49) = ZEXT816(0);
          memory_fill(0,0x60,0,piStack_74 + 0x4e);
          piStack_74[0x66] = -1;
          memory_copy(0,0,0x80,0x1d43f0,piStack_74 + 0x6a);
          *(undefined1 (*) [16])(piStack_74 + 0x92) = ZEXT816(0);
          *(undefined1 (*) [16])(piStack_74 + 0x8e) = ZEXT816(0);
          *(undefined1 (*) [16])(piStack_74 + 0x8a) = ZEXT816(0);
          piStack_74[0x96] = -1;
          *(undefined1 (*) [16])(piStack_74 + 0x97) = ZEXT816(0);
          *(undefined8 *)((int)piStack_74 + 0x269) = 0;
          piStack_78 = piVar18;
          puVar3 = (undefined4 *)export::_Znwm(0xd8);
          *puVar3 = 0x17b5a8;
          *(undefined8 *)(puVar3 + 1) = 0;
          memory_fill(0,200,0,puVar3 + 4);
          *(undefined8 *)(puVar3 + 0x22) = 0;
          *(undefined1 (*) [16])(puVar3 + 0x24) = ZEXT816(0);
          *(undefined1 (*) [16])(puVar3 + 0x28) = ZEXT816(0);
          *(undefined1 (*) [16])(puVar3 + 0x2c) = ZEXT816(0);
          *(undefined8 *)((int)puVar3 + 0xbd) = 0;
          *(undefined1 *)((int)puVar3 + 0x82) = 1;
          puVar8 = (undefined8 *)*puVar6;
          if (puVar8 != (undefined8 *)0x0) {
            param1_00 = (undefined8 *)(puVar3 + 5);
            if (param1_00 != puVar8) {
              if (*(char *)((int)puVar8 + 0xb) < '\0') {
                export::
                _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                          (param1_00,*(undefined4 *)puVar8,*(undefined4 *)((int)puVar8 + 4));
                puVar8 = (undefined8 *)*puVar6;
              }
              else {
                puVar3[7] = *(undefined4 *)(puVar8 + 1);
                *param1_00 = *puVar8;
              }
            }
            iVar5 = *(int *)((int)puVar8 + 4);
            if (-1 < *(char *)((int)puVar8 + 0xb)) {
              iVar5 = (int)*(char *)((int)puVar8 + 0xb);
            }
            *(bool *)(puVar3 + 4) = iVar5 != 0;
            if (puVar3 + 8 != (undefined4 *)((int)puVar8 + 0x14)) {
              unnamed_function_642
                        (puVar3 + 8,*(int *)((int)puVar8 + 0x14),
                         *(int *)((int)puVar8 + 0x14) + *(int *)(puVar8 + 3) * 4,
                         *(int *)(puVar8 + 3));
              puVar8 = (undefined8 *)*puVar6;
            }
            if ((undefined8 *)(puVar3 + 0xb) != puVar8 + 4) {
              unnamed_function_642
                        (puVar3 + 0xb,*(int *)(puVar8 + 4),
                         *(int *)(puVar8 + 4) + *(int *)((int)puVar8 + 0x24) * 4,
                         *(int *)((int)puVar8 + 0x24));
              puVar8 = (undefined8 *)*puVar6;
            }
            *(undefined1 *)(puVar3 + 0x20) = *(undefined1 *)((int)puVar8 + 0xd);
            if (puVar3 + 0xe != (undefined4 *)((int)puVar8 + 0x2c)) {
              unnamed_function_642
                        (puVar3 + 0xe,*(int *)((int)puVar8 + 0x2c),
                         *(int *)((int)puVar8 + 0x2c) + *(int *)(puVar8 + 6) * 4,
                         *(int *)(puVar8 + 6));
              puVar8 = (undefined8 *)*puVar6;
            }
            *(undefined1 *)((int)puVar3 + 0x81) = *(undefined1 *)((int)puVar8 + 0xe);
            if ((undefined8 *)(puVar3 + 0x17) != puVar8 + 10) {
              unnamed_function_642
                        (puVar3 + 0x17,*(int *)(puVar8 + 10),
                         *(int *)(puVar8 + 10) + *(int *)((int)puVar8 + 0x54) * 4,
                         *(int *)((int)puVar8 + 0x54));
              puVar8 = (undefined8 *)*puVar6;
            }
            *(undefined1 *)((int)puVar3 + 0x82) = *(undefined1 *)(puVar8 + 2);
            piVar18 = piStack_78;
          }
          piVar18[0x40] = (int)(puVar3 + 4);
          piVar9 = (int *)piVar18[0x41];
          piVar18[0x41] = (int)puVar3;
          if ((piVar9 != (int *)0x0) && (iVar5 = piVar9[1], piVar9[1] = iVar5 + -1, iVar5 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
            iVar5 = piVar9[2];
            if ((iVar5 == 0) || (piVar9[2] = iVar5 + -1, iVar5 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
            }
          }
          memory_copy(0,0,0x80,puVar6 + 2,piStack_78 + 0x66);
          uVar10 = *(uint *)(piStack_78[0x40] + 0x14);
          if (uVar10 == 0) {
            auVar15._8_8_ = 0xfff0000000000000;
            auVar15._0_8_ = 0xfff0000000000000;
            auVar16._8_8_ = 0x7ff0000000000000;
            auVar16._0_8_ = 0x7ff0000000000000;
            dVar13 = -INFINITY;
            dVar2 = INFINITY;
          }
          else {
            puVar8 = *(undefined8 **)(piStack_78[0x40] + 0x10);
            auVar15._8_8_ = 0xfff0000000000000;
            auVar15._0_8_ = 0xfff0000000000000;
            auVar16._8_8_ = 0x7ff0000000000000;
            auVar16._0_8_ = 0x7ff0000000000000;
            dVar2 = INFINITY;
            dVar13 = -INFINITY;
            uVar11 = 0;
            do {
              dVar12 = (double)*(float *)(puVar8 + 1);
              dVar14 = dVar12;
              if (dVar12 <= dVar13) {
                dVar14 = dVar13;
              }
              dVar13 = dVar14;
              if (dVar2 <= dVar12) {
                dVar12 = dVar2;
              }
              dVar2 = dVar12;
              auVar1._8_8_ = (double)(float)((ulonglong)*puVar8 >> 0x20);
              auVar1._0_8_ = (double)(float)*puVar8;
              auVar15 = f64x2_pmax(auVar1,auVar15);
              auVar16 = f64x2_pmin(auVar1,auVar16);
              puVar8 = (undefined8 *)((int)puVar8 + 0xc);
              uVar11 = uVar11 + 3;
            } while (uVar11 < uVar10);
          }
          *(double *)(piStack_78 + 0x90) = dVar13;
          *(undefined1 (*) [16])(piStack_78 + 0x8c) = auVar15;
          *(double *)(piStack_78 + 0x8a) = dVar2;
          *(undefined1 (*) [16])(piStack_78 + 0x86) = auVar16;
          *(undefined1 *)(piStack_78 + 100) = 1;
          piStack_78[0x62] = -1;
          piStack_78[0x54] = 0;
          piStack_78[0x55] = 0;
          piStack_78[0x52] = 0x66666666;
          piStack_78[0x53] = 0x3fd66666;
          piStack_78[0x51] = 0;
          *(undefined1 (*) [16])(piStack_78 + 0x94) = ZEXT816(0);
          piStack_78[0x99] = (int)piVar4;
          puStack_64 = (undefined4 *)(iStack_70 + iStack_6c * 8);
          piStack_58 = &iStack_70;
          ppiStack_5c = &piStack_78;
          ppuStack_60 = &puStack_64;
          if (iStack_6c == iStack_68) {
            unnamed_function_509(&ppuStack_60);
            puVar3 = puStack_64;
          }
          else {
            *puStack_64 = piStack_78;
            puStack_64[1] = piStack_74;
            if (piStack_74 != (int *)0x0) {
              piStack_74[1] = piStack_74[1] + 1;
            }
            puVar3 = puStack_64 + 2;
          }
          piVar18 = piStack_74;
          iStack_6c = (int)puVar3 - iStack_70 >> 3;
          if ((piStack_74 != (int *)0x0) &&
             (iVar5 = piStack_74[1], piStack_74[1] = iVar5 + -1, iVar5 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(piStack_74);
            iVar5 = piVar18[2];
            if ((iVar5 == 0) || (piVar18[2] = iVar5 + -1, iVar5 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(piVar18);
            }
          }
          puVar6 = puVar6 + 0x22;
        } while (puVar6 != puVar7);
      }
      unnamed_function_594(piVar4 + 0x30,iStack_70,iStack_70 + iStack_6c * 8,iStack_6c);
      *(undefined1 *)(piVar4 + 0x33) = 0;
      unnamed_function_13108(piVar4);
      iVar5 = iStack_70;
      *(undefined1 *)(*piVar4 + 0x34) = 1;
      if (iStack_70 != 0) {
        if (iStack_6c != 0) {
          iVar20 = iStack_70 + -4;
          iVar17 = iStack_6c << 3;
          do {
            piVar18 = *(int **)(iVar17 + iVar20);
            if ((piVar18 != (int *)0x0) &&
               (iVar19 = piVar18[1], piVar18[1] = iVar19 + -1, iVar19 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar18 + 8) * 4))(piVar18);
              iVar19 = piVar18[2];
              if ((iVar19 == 0) || (piVar18[2] = iVar19 + -1, iVar19 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(piVar18);
              }
            }
            iVar17 = iVar17 + -8;
          } while (iVar17 != 0);
        }
        iStack_6c = iVar5 - iStack_70 >> 3;
        unnamed_function_14769(iStack_70);
      }
      *(undefined1 *)(piVar4 + 0x3e) = 0;
      iVar17 = piVar4[0x3f];
      iVar5 = iVar17;
      if (piVar4[0x40] != 0) {
        iVar5 = piVar4[0x40] * 0x18;
        do {
          piVar18 = *(int **)(iVar5 + iVar17 + -0x14);
          if ((piVar18 != (int *)0x0) &&
             (iVar20 = piVar18[1], piVar18[1] = iVar20 + -1, iVar20 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar18 + 8) * 4))(piVar18);
            iVar20 = piVar18[2];
            if ((iVar20 == 0) || (piVar18[2] = iVar20 + -1, iVar20 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(piVar18);
            }
          }
          iVar5 = iVar5 + -0x18;
        } while (iVar5 != 0);
        iVar5 = piVar4[0x3f];
      }
      piVar4[0x40] = (iVar17 - iVar5) / 0x18;
      if (*(char *)((int)piVar4 + 0xe9) == '\x01') {
        dVar13 = *(double *)(piVar4 + 0x3c);
        piVar4 = (int *)unnamed_function_13109(piVar4);
        if (piVar4[1] != 0) {
          iVar5 = piVar4[1] * 0x18;
          piVar4 = (int *)*piVar4;
          dVar13 = dVar13 * 0.5;
          dVar2 = 1.0;
          if (dVar13 < 1.0) {
            dVar2 = dVar13;
          }
          do {
            unnamed_function_7569(*piVar4,dVar2);
            if (dVar13 < 1.0) {
              iVar17 = *piVar4;
              *(undefined1 *)(iVar17 + 0x20) = 1;
              dVar14 = 0.0;
            }
            else {
              iVar17 = *piVar4;
              *(char *)(iVar17 + 0x20) = (char)piVar4[2];
              dVar14 = *(double *)(piVar4 + 4);
            }
            unnamed_function_7571(iVar17,dVar14);
            piVar4 = piVar4 + 6;
            iVar5 = iVar5 + -0x18;
          } while (iVar5 != 0);
        }
      }
      else {
        piVar4[0x3c] = 0;
        piVar4[0x3d] = 0x40000000;
        *(undefined2 *)(piVar4 + 0x3a) = 1;
        piVar4 = (int *)unnamed_function_13109(piVar4);
        if (piVar4[1] != 0) {
          iVar5 = piVar4[1] * 0x18;
          piVar4 = (int *)*piVar4;
          do {
            unnamed_function_7569(*piVar4,0.0);
            iVar17 = *piVar4;
            *(undefined1 *)(iVar17 + 0x20) = 1;
            unnamed_function_7571(iVar17,0.0);
            piVar4 = piVar4 + 6;
            iVar5 = iVar5 + -0x18;
          } while (iVar5 != 0);
        }
      }
    }
  }
  return;
}



/* F13107   WASM index 13107  Address 0x80f433de */

void unnamed_function_13107(int *param1,undefined4 param2)

{
  if (*(char *)((int *)*param1)[1] == '\x01') {
    *(undefined1 *)(*(int *)*param1 + 0xbc) = 0;
  }
  return;
}



/* F13108   WASM index 13108  Address 0x80f43400 */

void unnamed_function_13108(int param1)

{
  double dVar1;
  double dVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  double dVar6;
  double dVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 (*pauVar11) [16];
  double dVar12;
  double dVar13;
  double dVar14;
  int iVar15;
  undefined1 auStack_100 [128];
  undefined1 auStack_80 [128];
  
  if (*(int *)(param1 + 0xc4) != 0) {
    if (*(char *)(param1 + 0xcc) == '\0') {
      dVar6 = *(double *)(param1 + 0x68);
    }
    else {
      dVar6 = *(double *)(param1 + 0x68);
      if (((dVar6 == *(double *)(param1 + 0xd0)) &&
          (*(double *)(param1 + 0xd8) == *(double *)(param1 + 0x70))) &&
         (*(double *)(param1 + 0xe0) == *(double *)(param1 + 0x78))) {
        return;
      }
    }
    *(undefined1 *)(param1 + 0xcc) = 1;
    *(undefined8 *)(param1 + 0xd0) = *(undefined8 *)(param1 + 0x68);
    *(undefined1 (*) [16])(param1 + 0xd8) = *(undefined1 (*) [16])(param1 + 0x70);
    memory_copy(0,0,0x80,0x1d43f0,auStack_80);
    unnamed_function_4143(auStack_80,dVar6,*(double *)(param1 + 0x70),*(double *)(param1 + 0x78));
    if (*(int *)(param1 + 0xc4) != 0) {
      puVar3 = *(undefined4 **)(param1 + 0xc0);
      puVar4 = puVar3 + *(int *)(param1 + 0xc4) * 2;
      do {
        pauVar11 = (undefined1 (*) [16])*puVar3;
        unnamed_function_4139(auStack_100,auStack_80,pauVar11[0x19] + 8);
        memory_copy(0,0,0x80,auStack_100,pauVar11);
        memory_copy(0,0,0x80,pauVar11,pauVar11 + 8);
        unnamed_function_3199(pauVar11 + 8);
        auVar8._8_8_ = 0xfff0000000000000;
        auVar8._0_8_ = 0xfff0000000000000;
        auVar9._8_8_ = 0x7ff0000000000000;
        auVar9._0_8_ = 0x7ff0000000000000;
        dVar6 = -INFINITY;
        uVar5 = 0;
        dVar2 = INFINITY;
        do {
          iVar15 = 0x228;
          if (3 < uVar5) {
            iVar15 = 0x240;
          }
          dVar12 = *(double *)(*pauVar11 + iVar15);
          iVar15 = 0x230;
          if ((uVar5 & 1) == 0) {
            iVar15 = 0x218;
          }
          dVar13 = *(double *)(*pauVar11 + iVar15);
          iVar15 = 0x238;
          if ((uVar5 & 2) == 0) {
            iVar15 = 0x220;
          }
          dVar14 = *(double *)(*pauVar11 + iVar15);
          dVar7 = *(double *)pauVar11[7] +
                  *(double *)pauVar11[5] * dVar12 +
                  *(double *)pauVar11[1] * dVar13 + dVar14 * *(double *)pauVar11[3];
          dVar1 = dVar7;
          if (dVar7 <= dVar6) {
            dVar1 = dVar6;
          }
          dVar6 = dVar1;
          if (dVar2 <= dVar7) {
            dVar7 = dVar2;
          }
          dVar2 = dVar7;
          auVar10._0_8_ =
               SUB168(pauVar11[6],0) +
               SUB168(pauVar11[4],0) * dVar12 +
               SUB168(*pauVar11,0) * dVar13 + dVar14 * SUB168(pauVar11[2],0);
          auVar10._8_8_ =
               SUB168(pauVar11[6],8) +
               SUB168(pauVar11[4],8) * dVar12 +
               SUB168(*pauVar11,8) * dVar13 + dVar14 * SUB168(pauVar11[2],8);
          auVar8 = f64x2_pmax(auVar10,auVar8);
          auVar9 = f64x2_pmin(auVar10,auVar9);
          uVar5 = uVar5 + 1;
        } while (uVar5 != 8);
        *(double *)pauVar11[0x18] = dVar6;
        pauVar11[0x17] = auVar8;
        *(double *)(pauVar11[0x16] + 8) = dVar2;
        *(undefined1 (*) [16])(pauVar11[0x15] + 8) = auVar9;
        *(double *)pauVar11[0x25] = *(double *)pauVar11[0x25] + 1.0;
        puVar3 = puVar3 + 2;
      } while (puVar3 != puVar4);
    }
  }
  return;
}



/* F13109   WASM index 13109  Address 0x80f43670 */

int unnamed_function_13109(int param1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  uint uVar9;
  uint uVar10;
  int *piVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  undefined8 *apuStack_1c [2];
  undefined4 uStack_14;
  int iStack_10;
  undefined8 uStack_c;
  undefined4 uStack_4;
  
  if (*(char *)(param1 + 0xf8) != '\x01') {
    uStack_4 = 0;
    uStack_c = 0;
    iVar3 = *(int *)(*(int *)(param1 + 0xb8) + 0xc);
    if (iVar3 == 0) {
      puVar1 = (undefined4 *)0x0;
      uVar9 = 0;
    }
    else {
      iStack_10 = 0x1d4490;
      uStack_14 = 0x3503;
      apuStack_1c[0] = &uStack_c;
      unnamed_function_6816(iVar3,apuStack_1c);
      if (*(uint *)(iStack_10 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_10 + 4) * 4))(apuStack_1c[0]);
      }
      puVar1 = (undefined4 *)uStack_c;
      uVar9 = uStack_c._4_4_;
    }
    puVar4 = puVar1 + uVar9 * 6;
    piVar5 = (int *)(param1 + 0xfc);
    uVar6 = *(uint *)(param1 + 0x104);
    if (uVar6 < uVar9) {
      iVar3 = *piVar5;
      if (iVar3 != 0) {
        iVar13 = iVar3;
        if (*(int *)(param1 + 0x100) != 0) {
          iVar13 = *(int *)(param1 + 0x100) * 0x18;
          do {
            piVar11 = *(int **)(iVar13 + iVar3 + -0x14);
            if ((piVar11 != (int *)0x0) &&
               (iVar12 = piVar11[1], piVar11[1] = iVar12 + -1, iVar12 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar11 + 8) * 4))(piVar11);
              iVar12 = piVar11[2];
              if ((iVar12 == 0) || (piVar11[2] = iVar12 + -1, iVar12 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
              }
            }
            iVar13 = iVar13 + -0x18;
          } while (iVar13 != 0);
          iVar13 = *piVar5;
        }
        *(int *)(param1 + 0x100) = (iVar3 - iVar13) / 0x18;
        unnamed_function_14769(iVar13);
        *(undefined4 *)(param1 + 0x104) = 0;
        piVar5[0] = 0;
        piVar5[1] = 0;
        uVar6 = 0;
      }
      if (0xaaaaaaa < uVar9) {
code_r0x80f43b5d:
        unnamed_function_201();
        do {
          halt_trap();
        } while( true );
      }
      uVar10 = uVar6 << 1;
      if (uVar6 << 1 <= uVar9) {
        uVar10 = uVar9;
      }
      uVar9 = 0xaaaaaaa;
      if (uVar6 < 0x5555555) {
        uVar9 = uVar10;
      }
      if (0xaaaaaaa < uVar9) goto code_r0x80f43b5d;
      puVar2 = (undefined4 *)export::_Znwm(uVar9 * 0x18);
      *(uint *)(param1 + 0x104) = uVar9;
      *(undefined4 *)(param1 + 0x100) = 0;
      *piVar5 = (int)puVar2;
      puVar7 = puVar2;
      if (puVar1 != puVar4) {
        do {
          *puVar2 = *puVar1;
          iVar3 = puVar1[1];
          puVar2[1] = iVar3;
          if (iVar3 != 0) {
            *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
          }
          *(undefined1 (*) [16])(puVar2 + 2) = *(undefined1 (*) [16])(puVar1 + 2);
          puVar2 = puVar2 + 6;
          puVar1 = puVar1 + 6;
        } while (puVar1 != puVar4);
        puVar7 = (undefined4 *)*piVar5;
      }
      *(int *)(param1 + 0x100) = ((int)puVar2 - (int)puVar7) / 0x18;
    }
    else {
      puVar7 = (undefined4 *)*piVar5;
      uVar6 = *(uint *)(param1 + 0x100);
      if (uVar6 < uVar9) {
        if (uVar6 == 0) {
          iVar3 = 0;
          puVar2 = puVar1;
        }
        else {
          puVar2 = puVar1 + uVar6 * 6;
          do {
            uVar8 = *puVar1;
            iVar3 = puVar1[1];
            if (iVar3 != 0) {
              *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
            }
            *puVar7 = uVar8;
            piVar11 = (int *)puVar7[1];
            puVar7[1] = iVar3;
            if ((piVar11 != (int *)0x0) && (iVar3 = piVar11[1], piVar11[1] = iVar3 + -1, iVar3 == 0)
               ) {
              (**(code **)((ulonglong)*(uint *)(*piVar11 + 8) * 4))(piVar11);
              iVar3 = piVar11[2];
              if ((iVar3 == 0) || (piVar11[2] = iVar3 + -1, iVar3 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
              }
            }
            *(undefined1 (*) [16])(puVar7 + 2) = *(undefined1 (*) [16])(puVar1 + 2);
            puVar7 = puVar7 + 6;
            puVar1 = puVar1 + 6;
          } while (puVar1 != puVar2);
          puVar7 = (undefined4 *)*piVar5;
          iVar3 = *(int *)(param1 + 0x100);
        }
        puVar1 = puVar7 + iVar3 * 6;
        if (puVar2 != puVar4) {
          do {
            *puVar1 = *puVar2;
            iVar3 = puVar2[1];
            puVar1[1] = iVar3;
            if (iVar3 != 0) {
              *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
            }
            *(undefined1 (*) [16])(puVar1 + 2) = *(undefined1 (*) [16])(puVar2 + 2);
            puVar1 = puVar1 + 6;
            puVar2 = puVar2 + 6;
          } while (puVar2 != puVar4);
          puVar7 = (undefined4 *)*piVar5;
        }
        *(int *)(param1 + 0x100) = ((int)puVar1 - (int)puVar7) / 0x18;
      }
      else {
        puVar2 = puVar7;
        if (puVar1 != puVar4) {
          do {
            uVar8 = *puVar1;
            iVar3 = puVar1[1];
            if (iVar3 != 0) {
              *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
            }
            *puVar7 = uVar8;
            piVar11 = (int *)puVar7[1];
            puVar7[1] = iVar3;
            if ((piVar11 != (int *)0x0) && (iVar3 = piVar11[1], piVar11[1] = iVar3 + -1, iVar3 == 0)
               ) {
              (**(code **)((ulonglong)*(uint *)(*piVar11 + 8) * 4))(piVar11);
              iVar3 = piVar11[2];
              if ((iVar3 == 0) || (piVar11[2] = iVar3 + -1, iVar3 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
              }
            }
            *(undefined1 (*) [16])(puVar7 + 2) = *(undefined1 (*) [16])(puVar1 + 2);
            puVar7 = puVar7 + 6;
            puVar1 = puVar1 + 6;
          } while (puVar1 != puVar4);
          uVar6 = *(uint *)(param1 + 0x100);
          puVar2 = (undefined4 *)*piVar5;
        }
        puVar1 = puVar2 + uVar6 * 6;
        if (puVar1 != puVar7) {
          do {
            piVar11 = (int *)puVar1[-5];
            if ((piVar11 != (int *)0x0) && (iVar3 = piVar11[1], piVar11[1] = iVar3 + -1, iVar3 == 0)
               ) {
              (**(code **)((ulonglong)*(uint *)(*piVar11 + 8) * 4))(piVar11);
              iVar3 = piVar11[2];
              if ((iVar3 == 0) || (piVar11[2] = iVar3 + -1, iVar3 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
              }
            }
            puVar1 = puVar1 + -6;
          } while (puVar1 != puVar7);
          puVar2 = (undefined4 *)*piVar5;
        }
        *(int *)(param1 + 0x100) = ((int)puVar7 - (int)puVar2) / 0x18;
      }
    }
    *(undefined1 *)(param1 + 0xf8) = 1;
    iVar3 = (int)(undefined4 *)uStack_c;
    if ((undefined4 *)uStack_c != (undefined4 *)0x0) {
      iVar13 = (int)(undefined4 *)uStack_c;
      if (uStack_c._4_4_ != 0) {
        iVar12 = (int)(undefined4 *)uStack_c + -0x14;
        iVar13 = uStack_c._4_4_ * 0x18;
        do {
          piVar5 = *(int **)(iVar13 + iVar12);
          if ((piVar5 != (int *)0x0) && (iVar14 = piVar5[1], piVar5[1] = iVar14 + -1, iVar14 == 0))
          {
            (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
            iVar14 = piVar5[2];
            if ((iVar14 == 0) || (piVar5[2] = iVar14 + -1, iVar14 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
            }
          }
          iVar13 = iVar13 + -0x18;
        } while (iVar13 != 0);
        iVar13 = (int)(undefined4 *)uStack_c;
      }
      uStack_c = CONCAT44((iVar3 - iVar13) / 0x18,(undefined4 *)uStack_c);
      unnamed_function_14769(iVar13);
    }
  }
  return param1 + 0xfc;
}



/* F13110   WASM index 13110  Address 0x80f43c1c */

/* WARNING: Removing unreachable block (ram,0x80f43f45) */
/* WARNING: Removing unreachable block (ram,0x80f43f58) */
/* WARNING: Removing unreachable block (ram,0x80f43f70) */
/* WARNING: Removing unreachable block (ram,0x80f43f7c) */
/* WARNING: Removing unreachable block (ram,0x80f43f6e) */
/* WARNING: Removing unreachable block (ram,0x80f43f7f) */
/* WARNING: Removing unreachable block (ram,0x80f43f56) */

void unnamed_function_13110(undefined4 *param1,int param2)

{
  undefined1 uVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  double dVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  undefined8 *puVar13;
  uint uVar14;
  uint uVar15;
  undefined8 *param1_00;
  int *piVar16;
  int *piVar17;
  uint uVar18;
  undefined8 uStack_18;
  undefined7 uStack_f;
  
  if (((byte)(*(char *)(param2 + 0x10) - 3U) < 6) && (*(int *)(param2 + 0x38c) != 0)) {
    piVar8 = *(int **)(param2 + 0x388);
    piVar9 = piVar8 + *(int *)(param2 + 0x38c) * 2;
    do {
      iVar10 = *piVar8;
      if (iVar10 != 0) {
        piVar11 = (int *)*param1;
        if (piVar11[1] != 0) {
          iVar12 = piVar11[1] * 0x18;
          piVar16 = (int *)*piVar11;
          do {
            if (*piVar16 == iVar10) goto code_r0x80f43f8e;
            piVar16 = piVar16 + 6;
            iVar12 = iVar12 + -0x18;
          } while (iVar12 != 0);
        }
        iVar12 = piVar8[1];
        uStack_18 = CONCAT44(iVar12,iVar10);
        if (iVar12 != 0) {
          *(int *)(iVar12 + 4) = *(int *)(iVar12 + 4) + 1;
          iVar10 = *piVar8;
        }
        uVar1 = *(undefined1 *)(iVar10 + 0x20);
        dVar7 = unnamed_function_7570(iVar10);
        if (piVar11[1] == piVar11[2]) {
          iVar10 = piVar11[1];
          uVar14 = iVar10 + 1;
          if (0xaaaaaaa < uVar14) {
            unnamed_function_201();
            do {
              halt_trap();
            } while( true );
          }
          uVar18 = piVar11[2] << 1;
          if (uVar18 <= uVar14) {
            uVar18 = uVar14;
          }
          uVar15 = 0xaaaaaaa;
          if ((uint)piVar11[2] < 0x5555555) {
            uVar15 = uVar18;
          }
          if (0xaaaaaaa < uVar15) {
            unnamed_function_197();
            do {
              halt_trap();
            } while( true );
          }
          puVar6 = (undefined8 *)export::_Znwm(uVar15 * 0x18);
          iVar12 = iVar10 * 0x18;
          puVar13 = puVar6 + iVar10 * 3;
          *puVar13 = uStack_18;
          auVar3._1_7_ = uStack_f;
          auVar3[0] = uVar1;
          auVar3._8_8_ = dVar7;
          *(undefined1 (*) [16])(puVar13 + 1) = auVar3;
          param1_00 = (undefined8 *)*piVar11;
          if (iVar10 != 0) {
            puVar4 = param1_00;
            puVar5 = puVar6;
            if (((iVar12 - 0x18U) / 0x18 & 1) == 0) {
              *puVar6 = *param1_00;
              *param1_00 = 0;
              *(undefined1 (*) [16])(puVar6 + 1) = *(undefined1 (*) [16])(param1_00 + 1);
              puVar4 = param1_00 + 3;
              puVar5 = puVar6 + 3;
            }
            if (0x17 < iVar12 - 0x18U) {
              do {
                *puVar5 = *puVar4;
                *puVar4 = 0;
                *(undefined1 (*) [16])(puVar5 + 1) = *(undefined1 (*) [16])(puVar4 + 1);
                *(undefined4 *)((int)puVar5 + 0x1c) = *(undefined4 *)((int)puVar4 + 0x1c);
                *(undefined4 *)(puVar5 + 3) = *(undefined4 *)(puVar4 + 3);
                *(undefined4 *)((int)puVar4 + 0x1c) = 0;
                *(undefined4 *)(puVar4 + 3) = 0;
                *(undefined1 (*) [16])(puVar5 + 4) = *(undefined1 (*) [16])(puVar4 + 4);
                puVar5 = puVar5 + 6;
                puVar4 = puVar4 + 6;
              } while (puVar4 != param1_00 + iVar10 * 3);
            }
            piVar16 = (int *)((int)param1_00 + 4);
            do {
              piVar17 = (int *)*piVar16;
              if ((piVar17 != (int *)0x0) &&
                 (iVar10 = piVar17[1], piVar17[1] = iVar10 + -1, iVar10 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar17 + 8) * 4))(piVar17);
                iVar10 = piVar17[2];
                if ((iVar10 == 0) || (piVar17[2] = iVar10 + -1, iVar10 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(piVar17);
                }
              }
              piVar16 = piVar16 + 6;
              iVar12 = iVar12 + -0x18;
            } while (iVar12 != 0);
            param1_00 = (undefined8 *)*piVar11;
          }
          piVar11[1] = uVar14;
          *piVar11 = (int)puVar6;
          piVar11[2] = uVar15;
          if (param1_00 != (undefined8 *)0x0) {
            unnamed_function_14769(param1_00);
          }
        }
        else {
          puVar13 = (undefined8 *)(*piVar11 + piVar11[1] * 0x18);
          *puVar13 = uStack_18;
          auVar2._1_7_ = uStack_f;
          auVar2[0] = uVar1;
          auVar2._8_8_ = dVar7;
          *(undefined1 (*) [16])(puVar13 + 1) = auVar2;
        }
        piVar11[1] = ((int)puVar13 + (0x18 - *piVar11)) / 0x18;
      }
code_r0x80f43f8e:
      piVar8 = piVar8 + 2;
    } while (piVar8 != piVar9);
  }
  return;
}



/* F13111   WASM index 13111  Address 0x80f43fa6 */

void unnamed_function_13111(int param1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  if (*(char *)(param1 + 0xbe) == '\0') {
    *(undefined1 *)(param1 + 0xbe) = 1;
    iVar1 = *(int *)(param1 + 0xc0);
    iVar2 = iVar1;
    if (*(int *)(param1 + 0xc4) != 0) {
      iVar2 = *(int *)(param1 + 0xc4) << 3;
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
      iVar2 = *(int *)(param1 + 0xc0);
    }
    *(undefined1 *)(param1 + 0xf8) = 0;
    *(int *)(param1 + 0xc4) = iVar1 - iVar2 >> 3;
    iVar1 = *(int *)(param1 + 0xfc);
    iVar2 = iVar1;
    if (*(int *)(param1 + 0x100) != 0) {
      iVar2 = *(int *)(param1 + 0x100) * 0x18;
      do {
        piVar3 = *(int **)(iVar2 + iVar1 + -0x14);
        if ((piVar3 != (int *)0x0) && (iVar4 = piVar3[1], piVar3[1] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
          iVar4 = piVar3[2];
          if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
          }
        }
        iVar2 = iVar2 + -0x18;
      } while (iVar2 != 0);
      iVar2 = *(int *)(param1 + 0xfc);
    }
    *(int *)(param1 + 0x100) = (iVar1 - iVar2) / 0x18;
    unnamed_function_6550(*(undefined4 *)(param1 + 0xb8));
    iVar2 = *(int *)(*(int *)(param1 + 0x60) + 0x20);
    if (iVar2 != 0) {
      unnamed_function_6806(iVar2,*(int *)(param1 + 0x60));
    }
  }
  return;
}



/* F13112   WASM index 13112  Address 0x80f4411b */

void unnamed_function_13112(int param1)

{
  int iVar1;
  uint uVar2;
  undefined4 ****ppppuVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  undefined4 uVar8;
  int iStack_28;
  int *piStack_24;
  int **ppiStack_20;
  int *piStack_1c;
  int iStack_18;
  undefined4 ***pppuStack_c;
  uint uStack_8;
  undefined4 uStack_4;
  
  if (*(int *)(param1 + 8) != 0) {
    iVar1 = *(int *)(param1 + 8) << 3;
    piVar5 = (int *)(*(int *)(param1 + 4) + 4);
    do {
      unnamed_function_13111(*piVar5);
      iVar4 = *piVar5;
      *piVar5 = 0;
      if (iVar4 == 0) {
        iStack_28 = 0;
      }
      else {
        piStack_24 = (int *)(*(int *)(param1 + 0x68) + *(int *)(param1 + 0x6c) * 4);
        piStack_1c = &iStack_28;
        ppiStack_20 = &piStack_24;
        iStack_18 = param1 + 0x68;
        if (*(int *)(param1 + 0x6c) == *(int *)(param1 + 0x70)) {
          iStack_28 = iVar4;
          unnamed_function_1841(&ppiStack_20);
          piVar6 = piStack_24;
        }
        else {
          iStack_28 = 0;
          *piStack_24 = iVar4;
          piVar6 = piStack_24 + 1;
        }
        iVar4 = iStack_28;
        *(int *)(param1 + 0x6c) = (int)piVar6 - *(int *)(param1 + 0x68) >> 2;
        iStack_28 = 0;
        if (iVar4 != 0) {
          uVar8 = unnamed_function_13104(iVar4);
          unnamed_function_14769(uVar8);
        }
      }
      piVar5 = piVar5 + 2;
      iVar1 = iVar1 + -8;
    } while (iVar1 != 0);
  }
  unnamed_function_13133(param1 + 4);
  unnamed_function_211(param1 + 0x38,*(undefined4 *)(param1 + 0x38));
  iVar4 = *(int *)(param1 + 0x28);
  iVar1 = iVar4;
  if (*(int *)(param1 + 0x2c) != 0) {
    iVar1 = *(int *)(param1 + 0x2c) << 3;
    do {
      piVar5 = *(int **)(iVar1 + iVar4 + -4);
      if ((piVar5 != (int *)0x0) && (iVar7 = piVar5[1], piVar5[1] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
        iVar7 = piVar5[2];
        if ((iVar7 == 0) || (piVar5[2] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
        }
      }
      iVar1 = iVar1 + -8;
    } while (iVar1 != 0);
    iVar1 = *(int *)(param1 + 0x28);
  }
  *(undefined1 *)(param1 + 0x34) = 1;
  *(int *)(param1 + 0x2c) = iVar4 - iVar1 >> 3;
  unnamed_function_13134(param1);
  if (*(int *)(param1 + 0x24) != 0) {
    iVar1 = -0x14;
    do {
      iVar4 = *(int *)(param1 + 0x24);
      uVar8 = *(undefined4 *)(iVar1 + 0x1d44b4);
      uVar2 = unnamed_function_14745(uVar8);
      if (0x7fffffee < uVar2) {
        unnamed_function_209();
        do {
          halt_trap();
        } while( true );
      }
      if (uVar2 < 0xb) {
        uStack_4 = CONCAT13((char)uVar2,(undefined3)uStack_4);
        ppppuVar3 = &pppuStack_c;
      }
      else {
        ppppuVar3 = (undefined4 ****)export::_Znwm((uVar2 & 0x7ffffff0) + 0x10);
        uStack_4 = (uVar2 & 0x7ffffff0) + 0x80000010;
        pppuStack_c = ppppuVar3;
        uStack_8 = uVar2;
      }
      if (uVar2 != 0) {
        memory_copy(0,0,uVar2,uVar8,ppppuVar3);
      }
      *(undefined1 *)(uVar2 + (int)ppppuVar3) = 0;
      unnamed_function_8733(iVar4 + 0x11c,&pppuStack_c);
      if (uStack_4 < 0) {
        unnamed_function_14769(pppuStack_c);
      }
      iVar1 = iVar1 + 4;
    } while (iVar1 != 0);
    *(undefined4 *)(param1 + 0x24) = 0;
  }
  return;
}



/* F13113   WASM index 13113  Address 0x80f443b3 */

void unnamed_function_13113(undefined4 *param1,undefined4 param2)

{
  undefined4 param2_00;
  undefined4 param1_00;
  
  param1_00 = *param1;
  param2_00 = unnamed_function_7012(param2,0);
  unnamed_function_13119(param1_00,param2_00);
  return;
}



/* F13114   WASM index 13114  Address 0x80f443c6 */

void unnamed_function_13114(int *param1,undefined4 param2)

{
  undefined4 param1_00;
  int iVar1;
  uint param2_00;
  longlong lVar2;
  double param1_01;
  int *param1_02;
  uint uVar3;
  int *piVar4;
  int param2_01;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  param1_02 = (int *)*param1;
  param1_00 = unnamed_function_7012(param2,0);
  iVar1 = unnamed_function_5749(param1_00);
  if (iVar1 == 0) {
    param1_01 = unnamed_function_5753(param1_00);
  }
  else {
    lVar2 = unnamed_function_5751(param1_00);
    param1_01 = (double)lVar2;
  }
  param2_00 = unnamed_function_5280(param1_01);
  unnamed_function_13130(param1_02,param2_00);
  uVar3 = param1_02[5];
  if ((uVar3 != 0) && (param1_02[7] != 0)) {
    uVar5 = uVar3 - 1 & param2_00;
    uVar7 = popcnt(uVar3);
    if ((1 < uVar7) && (uVar5 = param2_00, uVar3 <= param2_00)) {
      uVar5 = param2_00 % uVar3;
    }
    piVar4 = *(int **)(param1_02[4] + uVar5 * 4);
    if ((piVar4 != (int *)0x0) && (piVar4 = (int *)*piVar4, piVar4 != (int *)0x0)) {
      do {
        uVar6 = piVar4[1];
        if (param2_00 == uVar6) {
          if (piVar4[2] == param2_00) {
            iVar1 = *(int *)(param1_02[1] + piVar4[3] * 8 + 4);
            if (iVar1 == 0) {
              return;
            }
            param2_01 = *(int *)(*param1_02 + 0x194);
            if ((param2_01 != 0) && (*(uint *)(param2_01 + 8) == param2_00)) {
              unnamed_function_14428(*param1_02,param2_01);
              return;
            }
            if (*(char *)(iVar1 + 0xe9) != '\0') {
              return;
            }
            *(undefined8 *)(iVar1 + 0xf0) = 0x4000000000000000;
            *(undefined2 *)(iVar1 + 0xe8) = 0x100;
            return;
          }
        }
        else {
          if (uVar7 < 2) {
            uVar6 = uVar6 & uVar3 - 1;
          }
          else if (uVar3 <= uVar6) {
            uVar6 = uVar6 % uVar3;
          }
          if (uVar6 != uVar5) {
            return;
          }
        }
        piVar4 = (int *)*piVar4;
      } while (piVar4 != (int *)0x0);
    }
  }
  return;
}



/* F13115   WASM index 13115  Address 0x80f44516 */

void unnamed_function_13115(int *param1,undefined4 param2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  longlong lVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  int iVar10;
  uint uVar11;
  int *piVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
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
  
  iVar10 = *param1;
  uVar1 = unnamed_function_7012(param2,0);
  iVar2 = unnamed_function_5749(uVar1);
  if (iVar2 == 0) {
    dVar6 = unnamed_function_5753(uVar1);
  }
  else {
    lVar5 = unnamed_function_5751(uVar1);
    dVar6 = (double)lVar5;
  }
  uVar3 = unnamed_function_5280(dVar6);
  uVar1 = unnamed_function_7012(param2,1);
  uVar11 = *(uint *)(iVar10 + 0x14);
  if ((uVar11 != 0) && (*(int *)(iVar10 + 0x1c) != 0)) {
    uVar13 = uVar11 - 1 & uVar3;
    uVar15 = popcnt(uVar11);
    if ((1 < uVar15) && (uVar13 = uVar3, uVar11 <= uVar3)) {
      uVar13 = uVar3 % uVar11;
    }
    piVar12 = *(int **)(*(int *)(iVar10 + 0x10) + uVar13 * 4);
    if ((piVar12 != (int *)0x0) && (piVar12 = (int *)*piVar12, piVar12 != (int *)0x0)) {
      do {
        uVar14 = piVar12[1];
        if (uVar3 == uVar14) {
          if (piVar12[2] == uVar3) {
            iVar2 = *(int *)(*(int *)(iVar10 + 4) + piVar12[3] * 8 + 4);
            if (iVar2 == 0) {
              return;
            }
            *(undefined8 *)(iVar2 + 0x108) = 0;
            uStack_4 = 4;
            uStack_8 = 0x150266;
            uStack_28 = 0x400150266;
            uVar4 = unnamed_function_7014(uVar1,&uStack_28);
            dVar6 = unnamed_function_5753(uVar4);
            uStack_c = 4;
            uStack_10 = 0x14fddb;
            uStack_30 = 0x40014fddb;
            uVar4 = unnamed_function_7014(uVar1,&uStack_30);
            dVar7 = unnamed_function_5753(uVar4);
            uStack_14 = 4;
            uStack_18 = 0x14fe8c;
            uStack_38 = 0x40014fe8c;
            uVar4 = unnamed_function_7014(uVar1,&uStack_38);
            dVar8 = unnamed_function_5753(uVar4);
            uStack_1c = 6;
            uStack_20 = 0x147141;
            uStack_40 = 0x600147141;
            uVar1 = unnamed_function_7014(uVar1,&uStack_40);
            dVar9 = unnamed_function_5753(uVar1);
            unnamed_function_13105(iVar2,dVar6 / 100.0,dVar7 / 100.0,dVar8 / 100.0,dVar9 / 100.0);
            return;
          }
        }
        else {
          if (uVar15 < 2) {
            uVar14 = uVar14 & uVar11 - 1;
          }
          else if (uVar11 <= uVar14) {
            uVar14 = uVar14 % uVar11;
          }
          if (uVar14 != uVar13) {
            return;
          }
        }
        piVar12 = (int *)*piVar12;
      } while (piVar12 != (int *)0x0);
    }
  }
  return;
}



/* F13116   WASM index 13116  Address 0x80f4470e */

void unnamed_function_13116(undefined4 *param1,undefined4 param2)

{
  undefined4 param2_00;
  undefined4 param1_00;
  
  param1_00 = *param1;
  param2_00 = unnamed_function_7012(param2,0);
  unnamed_function_13132(param1_00,param2_00);
  return;
}



/* F13117   WASM index 13117  Address 0x80f44721 */

void unnamed_function_13117(undefined4 *param1,undefined4 param2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  longlong lVar7;
  double param1_00;
  int iVar8;
  int iVar9;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar8 = *(int *)*param1;
  uVar1 = unnamed_function_7012(param2,0);
  uVar2 = unnamed_function_7012(param2,1);
  dVar4 = unnamed_function_5753(uVar2);
  uVar2 = unnamed_function_7012(param2,2);
  dVar5 = unnamed_function_5753(uVar2);
  uVar2 = unnamed_function_7012(param2,3);
  dVar6 = unnamed_function_5753(uVar2);
  *(undefined8 *)(iVar8 + 0x1b8) = 0xbff0000000000000;
  unnamed_function_13132(*(undefined4 *)(iVar8 + 0x18c),uVar1);
  uStack_4 = 5;
  uStack_8 = 0x154080;
  uVar2 = *(undefined4 *)(iVar8 + 0x18c);
  uStack_10 = 0x500154080;
  uVar1 = unnamed_function_7014(uVar1,&uStack_10);
  iVar3 = unnamed_function_5749(uVar1);
  if (iVar3 == 0) {
    param1_00 = unnamed_function_5753(uVar1);
  }
  else {
    lVar7 = unnamed_function_5751(uVar1);
    param1_00 = (double)lVar7;
  }
  uVar1 = unnamed_function_5280(param1_00);
  iVar3 = unnamed_function_13128(uVar2,uVar1);
  if (iVar3 != 0) {
    *(int *)(iVar8 + 0x194) = iVar3;
    iVar9 = *(int *)(iVar8 + 0x138);
    *(double *)(iVar9 + 0x40) = dVar6 + *(double *)(iVar3 + 0x78);
    *(double *)(iVar9 + 0x38) = dVar5 + *(double *)(iVar3 + 0x70);
    *(double *)(iVar9 + 0x30) = -(dVar4 + *(double *)(iVar3 + 0x68));
    *(undefined1 (*) [16])(iVar8 + 0x1a8) = *(undefined1 (*) [16])(iVar3 + 0x70);
    *(undefined8 *)(iVar8 + 0x1a0) = *(undefined8 *)(iVar3 + 0x68);
  }
  *(undefined1 *)(iVar8 + 4) = 0;
  return;
}



/* F13118   WASM index 13118  Address 0x80f4482c */

void unnamed_function_13118(int param1)

{
  char *pcVar1;
  undefined8 *puVar2;
  int iVar3;
  int *piVar4;
  char *apcStack_30 [2];
  undefined4 auStack_28 [2];
  undefined4 uStack_20;
  int iStack_1c;
  int *piStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  int iStack_c;
  char *pcStack_8;
  int *piStack_4;
  
  if (*(char *)(param1 + 0x44) == '\0') {
    *(undefined1 *)(param1 + 0x44) = 1;
    iVar3 = *(int *)(param1 + 0x74);
    piVar4 = *(int **)(param1 + 0x78);
    if (piVar4 == (int *)0x0) {
      unnamed_function_5102(&pcStack_8);
    }
    else {
      piVar4[1] = piVar4[1] + 1;
      unnamed_function_5102(&pcStack_8);
      piVar4[1] = piVar4[1] + 1;
    }
    iStack_c = 0x1d4504;
    uStack_10 = 0x350d;
    piStack_18 = (int *)export::_Znwm(0xc);
    pcVar1 = pcStack_8;
    piStack_18[2] = (int)piVar4;
    piStack_18[1] = iVar3;
    *piStack_18 = param1;
    if (*pcStack_8 == '\x01') {
      if (pcStack_8[1] == '\0') {
        unnamed_function_13121(piStack_18);
      }
    }
    else {
      if (*(int *)(pcStack_8 + 0x40) == *(int *)(pcStack_8 + 0x44)) {
        puVar2 = (undefined8 *)unnamed_function_180(pcStack_8 + 0x3c,&piStack_18);
      }
      else {
        puVar2 = (undefined8 *)(*(int *)(pcStack_8 + 0x3c) + *(int *)(pcStack_8 + 0x40) * 0x10);
        *puVar2 = CONCAT44(uStack_14,piStack_18);
        *(undefined4 *)(puVar2 + 1) = uStack_10;
        *(int *)((int)puVar2 + 0xc) = iStack_c;
        if (*(int *)(iStack_c + 4) != 0) {
          uStack_10 = 0;
          iStack_c = 0x1743cc;
        }
        puVar2 = puVar2 + 2;
      }
      *(int *)(pcVar1 + 0x40) = (int)puVar2 - *(int *)(pcVar1 + 0x3c) >> 4;
    }
    iVar3 = 0x1d4514;
    iStack_1c = 0x1d4514;
    uStack_20 = 0x350e;
    if (*pcStack_8 == '\x01') {
      if (pcStack_8[1] == '\x01') {
        apcStack_30[0] = *(char **)(pcStack_8 + 0x30);
        if (-1 < pcStack_8[0x3b]) {
          apcStack_30[0] = pcStack_8 + 0x30;
        }
        unnamed_function_7048(2,0x136da9,apcStack_30);
      }
    }
    else {
      if (*(int *)(pcStack_8 + 0x4c) == *(int *)(pcStack_8 + 0x50)) {
        iVar3 = unnamed_function_180(pcStack_8 + 0x48,auStack_28);
      }
      else {
        iVar3 = *(int *)(pcStack_8 + 0x48) + *(int *)(pcStack_8 + 0x4c) * 0x10;
        *(undefined4 *)(iVar3 + 0xc) = 0x1d4514;
        *(undefined4 *)(iVar3 + 8) = 0x350e;
        iVar3 = iVar3 + 0x10;
      }
      *(int *)(pcStack_8 + 0x4c) = iVar3 - *(int *)(pcStack_8 + 0x48) >> 4;
      iVar3 = iStack_1c;
    }
    if (*(uint *)(iVar3 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iVar3 + 4) * 4))(auStack_28[0]);
    }
    if (*(uint *)(iStack_c + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_c + 4) * 4))(piStack_18);
    }
    if ((piStack_4 != (int *)0x0) && (iVar3 = piStack_4[1], piStack_4[1] = iVar3 + -1, iVar3 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
      iVar3 = piStack_4[2];
      if ((iVar3 == 0) || (piStack_4[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
      }
    }
    if ((piVar4 != (int *)0x0) && (iVar3 = piVar4[1], piVar4[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
      iVar3 = piVar4[2];
      if ((iVar3 == 0) || (piVar4[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
  }
  return;
}



/* F13119   WASM index 13119  Address 0x80f44aeb */

void unnamed_function_13119(int *param1,undefined1 (*param2) [16])

{
  bool bVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  char *pcVar5;
  undefined1 auVar6 [12];
  undefined8 uVar7;
  int iVar8;
  undefined4 uVar9;
  undefined1 *puVar10;
  undefined4 uVar11;
  int *piVar12;
  undefined4 *puVar13;
  char *pcVar14;
  undefined1 (*pauVar15) [16];
  undefined8 *puVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  longlong lVar20;
  double param1_00;
  uint uVar21;
  int *piVar22;
  int iVar23;
  int *piVar24;
  int *piVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  undefined8 uStack_4a8;
  undefined8 uStack_4a0;
  undefined8 uStack_498;
  undefined1 auStack_490 [16];
  undefined8 uStack_480;
  undefined8 uStack_478;
  undefined8 uStack_470;
  undefined8 uStack_468;
  undefined1 auStack_460 [16];
  undefined8 uStack_450;
  undefined8 uStack_448;
  undefined1 auStack_440 [16];
  undefined1 auStack_430 [16];
  undefined8 uStack_420;
  undefined8 uStack_418;
  undefined1 auStack_410 [16];
  undefined1 auStack_400 [16];
  undefined8 uStack_3f0;
  undefined8 uStack_3e8;
  undefined1 auStack_3e0 [16];
  undefined1 auStack_3d0 [16];
  undefined8 uStack_3c0;
  undefined8 uStack_3b8;
  undefined8 uStack_3b0;
  undefined1 auStack_3a8 [16];
  undefined1 auStack_398 [16];
  undefined8 uStack_388;
  undefined8 uStack_380;
  undefined8 uStack_378;
  undefined1 auStack_370 [16];
  undefined1 auStack_360 [16];
  undefined8 uStack_350;
  undefined8 uStack_348;
  undefined8 uStack_340;
  undefined8 uStack_338;
  undefined8 uStack_330;
  undefined4 *puStack_328;
  undefined4 uStack_324;
  undefined4 uStack_320;
  int iStack_31c;
  undefined4 *puStack_318;
  undefined4 uStack_314;
  undefined4 uStack_310;
  int iStack_30c;
  undefined4 auStack_308 [2];
  undefined4 uStack_300;
  int iStack_2fc;
  char *pcStack_2f8;
  int *piStack_2f4;
  undefined1 uStack_2f0;
  undefined7 uStack_2ef;
  undefined8 uStack_2e8;
  undefined8 uStack_2e0;
  undefined1 auStack_2d8 [16];
  undefined4 uStack_2c8;
  undefined4 uStack_2c4;
  undefined1 uStack_2c0;
  undefined7 uStack_2bf;
  undefined8 uStack_2b8;
  undefined8 uStack_2b0;
  undefined1 auStack_2a8 [16];
  undefined4 uStack_298;
  undefined4 uStack_294;
  undefined8 uStack_290;
  undefined8 uStack_288;
  undefined4 uStack_280;
  int *piStack_27c;
  undefined4 uStack_278;
  int iStack_274;
  undefined4 uStack_270;
  int iStack_26c;
  undefined4 uStack_268;
  undefined4 uStack_264;
  undefined1 auStack_260 [8];
  undefined1 auStack_258 [16];
  undefined8 uStack_248;
  int *piStack_240;
  int *piStack_23c;
  undefined1 uStack_238;
  undefined7 uStack_237;
  undefined1 auStack_230 [16];
  undefined1 auStack_220 [16];
  undefined4 uStack_210;
  undefined4 uStack_20c;
  undefined4 uStack_208;
  undefined4 uStack_204;
  undefined8 uStack_200;
  undefined8 uStack_1f8;
  undefined4 uStack_1f0;
  int iStack_1ec;
  undefined4 uStack_1e8;
  int iStack_1e4;
  undefined4 uStack_1e0;
  int iStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined4 uStack_1b8;
  int iStack_1b4;
  undefined4 uStack_1b0;
  int iStack_1ac;
  undefined4 uStack_1a8;
  int iStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined4 uStack_180;
  int iStack_17c;
  undefined4 uStack_178;
  int iStack_174;
  undefined4 uStack_170;
  int iStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined1 uStack_160;
  undefined7 uStack_15f;
  undefined8 uStack_158;
  undefined4 uStack_150;
  int *piStack_14c;
  undefined1 auStack_148 [8];
  undefined8 uStack_140;
  undefined1 auStack_138 [8];
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined4 ******appppppuStack_120 [4];
  undefined8 uStack_110;
  undefined8 uStack_108;
  uint auStack_100 [2];
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 ******appppppuStack_c0 [2];
  char cStack_b5;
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
  int iStack_84;
  int *piStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  int iStack_74;
  undefined4 uStack_6c;
  undefined1 uStack_68;
  undefined1 uStack_67;
  char cStack_61;
  char *pcStack_60;
  int *piStack_5c;
  double dStack_58;
  undefined8 uStack_50;
  undefined1 auStack_48 [8];
  int iStack_40;
  int *piStack_3c;
  undefined1 uStack_38;
  undefined7 uStack_37;
  double dStack_30;
  undefined8 uStack_28;
  undefined1 auStack_20 [8];
  int iStack_18;
  int *piStack_14;
  undefined4 uStack_c;
  undefined4 uStack_8;
  uint uStack_4;
  
  piVar12 = (int *)0x0;
  iVar8 = unnamed_function_5754(param2);
  if (iVar8 == 0) {
    return;
  }
  if (*(char *)((int)param1 + 0x35) == '\0') {
    unnamed_function_13118(param1);
    if (param1[0xf] == param1[0x10]) {
      puVar10 = (undefined1 *)unnamed_function_551(param1 + 0xe,param2);
    }
    else {
      pauVar15 = (undefined1 (*) [16])(param1[0xe] + param1[0xf] * 0x28);
      *pauVar15 = *param2;
      *(undefined4 *)pauVar15[1] = *(undefined4 *)param2[1];
      iVar8 = *(int *)(param2[1] + 4);
      *(int *)(pauVar15[1] + 4) = iVar8;
      if (iVar8 != 0) {
        *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
      }
      *(undefined4 *)(pauVar15[1] + 8) = *(undefined4 *)(param2[1] + 8);
      iVar8 = *(int *)(param2[1] + 0xc);
      *(int *)(pauVar15[1] + 0xc) = iVar8;
      if (iVar8 != 0) {
        *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
      }
      *(undefined4 *)pauVar15[2] = *(undefined4 *)param2[2];
      iVar8 = *(int *)(param2[2] + 4);
      *(int *)(pauVar15[2] + 4) = iVar8;
      if (iVar8 != 0) {
        *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
      }
      puVar10 = pauVar15[2] + 8;
    }
    param1[0xf] = ((int)puVar10 - param1[0xe]) / 0x28;
    return;
  }
  uStack_8 = 7;
  uStack_c = 0x142ed9;
  uStack_d0 = 0x700142ed9;
  uVar9 = unnamed_function_7014(param2,&uStack_d0);
  iVar8 = unnamed_function_5749(uVar9);
  if (iVar8 == 0) {
    dVar17 = unnamed_function_5753(uVar9);
  }
  else {
    lVar20 = unnamed_function_5751(uVar9);
    dVar17 = (double)lVar20;
  }
  uStack_4 = unnamed_function_5280(dVar17);
  uVar21 = param1[0x16];
  if ((uVar21 != 0) && (param1[0x18] != 0)) {
    uVar26 = uVar21 - 1 & uStack_4;
    uVar28 = popcnt(uVar21);
    if ((1 < uVar28) && (uVar26 = uStack_4, uVar21 <= uStack_4)) {
      uVar26 = uStack_4 % uVar21;
    }
    piVar24 = *(int **)(param1[0x15] + uVar26 * 4);
    if ((piVar24 != (int *)0x0) && (piVar24 = (int *)*piVar24, piVar24 != (int *)0x0)) {
      do {
        uVar27 = piVar24[1];
        if (uStack_4 == uVar27) {
          if (piVar24[2] == uStack_4) {
            piVar12 = (int *)(param1[0x12] + piVar24[3] * 0x10 + 4);
            break;
          }
        }
        else {
          if (uVar28 < 2) {
            uVar27 = uVar27 & uVar21 - 1;
          }
          else if (uVar21 <= uVar27) {
            uVar27 = uVar27 % uVar21;
          }
          if (uVar27 != uVar26) break;
        }
        piVar24 = (int *)*piVar24;
      } while (piVar24 != (int *)0x0);
    }
  }
  uStack_50 = 0;
  dStack_58 = (double)(int)uStack_4;
  pcStack_60 = (char *)CONCAT31(pcStack_60._1_3_,2);
  _auStack_48 = ZEXT816(0);
  uVar9 = (undefined4)((ulonglong)dVar17 >> 0x20);
  unnamed_function_5113(&uStack_38,&pcStack_60);
  iVar8 = unnamed_function_5754(&uStack_38);
  piVar24 = piStack_14;
  if (iVar8 == 0) {
    if (piVar12 == (int *)0x0) {
      if ((piStack_14 != (int *)0x0) &&
         (iVar8 = piStack_14[1], piStack_14[1] = iVar8 + -1, iVar8 == 0)) {
        uVar7 = CONCAT44(uVar9,piStack_14);
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar7);
        uVar9 = (undefined4)((ulonglong)uVar7 >> 0x20);
        iVar8 = piVar24[2];
        if ((iVar8 == 0) || (piVar24[2] = iVar8 + -1, iVar8 == 0)) {
          uVar7 = CONCAT44(uVar9,piVar24);
          (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(uVar7);
          uVar9 = (undefined4)((ulonglong)uVar7 >> 0x20);
        }
      }
      if (((int *)auStack_20._4_4_ != (int *)0x0) &&
         (iVar8 = *(int *)(auStack_20._4_4_ + 4), *(int *)(auStack_20._4_4_ + 4) = iVar8 + -1,
         iVar8 == 0)) {
        uVar7 = CONCAT44(uVar9,auStack_20._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_20._4_4_ + 8) * 4))(uVar7);
        uVar9 = (undefined4)((ulonglong)uVar7 >> 0x20);
        iVar8 = *(int *)(auStack_20._4_4_ + 8);
        if ((iVar8 == 0) || (*(int *)(auStack_20._4_4_ + 8) = iVar8 + -1, iVar8 == 0)) {
          uVar7 = CONCAT44(uVar9,auStack_20._4_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_20._4_4_ + 0x10) * 4))(uVar7);
          uVar9 = (undefined4)((ulonglong)uVar7 >> 0x20);
        }
      }
      if ((uStack_28._4_4_ != (int *)0x0) &&
         (iVar8 = uStack_28._4_4_[1], uStack_28._4_4_[1] = iVar8 + -1, iVar8 == 0)) {
        uVar7 = CONCAT44(uVar9,uStack_28._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_28._4_4_ + 8) * 4))(uVar7);
        uVar9 = (undefined4)((ulonglong)uVar7 >> 0x20);
        iVar8 = uStack_28._4_4_[2];
        if ((iVar8 == 0) || (uStack_28._4_4_[2] = iVar8 + -1, iVar8 == 0)) {
          uVar7 = CONCAT44(uVar9,uStack_28._4_4_);
          (**(code **)((ulonglong)*(uint *)(*uStack_28._4_4_ + 0x10) * 4))(uVar7);
          uVar9 = (undefined4)((ulonglong)uVar7 >> 0x20);
        }
      }
      piVar24 = piStack_3c;
      if ((piStack_3c != (int *)0x0) &&
         (iVar8 = piStack_3c[1], piStack_3c[1] = iVar8 + -1, iVar8 == 0)) {
        uVar7 = CONCAT44(uVar9,piStack_3c);
        (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(uVar7);
        uVar9 = (undefined4)((ulonglong)uVar7 >> 0x20);
        iVar8 = piVar24[2];
        if ((iVar8 == 0) || (piVar24[2] = iVar8 + -1, iVar8 == 0)) {
          uVar7 = CONCAT44(uVar9,piVar24);
          (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(uVar7);
          uVar9 = (undefined4)((ulonglong)uVar7 >> 0x20);
        }
      }
      uVar11 = auStack_48._4_4_;
      if (((int *)auStack_48._4_4_ != (int *)0x0) &&
         (iVar8 = *(int *)(auStack_48._4_4_ + 4), *(int *)(auStack_48._4_4_ + 4) = iVar8 + -1,
         iVar8 == 0)) {
        uVar7 = CONCAT44(uVar9,auStack_48._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_48._4_4_ + 8) * 4))(uVar7);
        uVar9 = (undefined4)((ulonglong)uVar7 >> 0x20);
        iVar8 = *(int *)(uVar11 + 8);
        if ((iVar8 == 0) || (*(int *)(uVar11 + 8) = iVar8 + -1, iVar8 == 0)) {
          uVar7 = CONCAT44(uVar9,uVar11);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar11 + 0x10) * 4))(uVar7);
          uVar9 = (undefined4)((ulonglong)uVar7 >> 0x20);
        }
      }
      piVar24 = uStack_50._4_4_;
      if ((uStack_50._4_4_ != (int *)0x0) &&
         (iVar8 = uStack_50._4_4_[1], uStack_50._4_4_[1] = iVar8 + -1, iVar8 == 0)) {
        uVar7 = CONCAT44(uVar9,uStack_50._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_50._4_4_ + 8) * 4))(uVar7);
        uVar9 = (undefined4)((ulonglong)uVar7 >> 0x20);
        iVar8 = piVar24[2];
        if ((iVar8 == 0) || (piVar24[2] = iVar8 + -1, iVar8 == 0)) {
          uVar7 = CONCAT44(uVar9,piVar24);
          (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(uVar7);
          uVar9 = (undefined4)((ulonglong)uVar7 >> 0x20);
        }
      }
code_r0x80f4518b:
      if (param1[0xf] == param1[0x10]) {
        puVar10 = (undefined1 *)unnamed_function_551(param1 + 0xe,param2);
      }
      else {
        pauVar15 = (undefined1 (*) [16])(param1[0xe] + param1[0xf] * 0x28);
        *pauVar15 = *param2;
        *(undefined4 *)pauVar15[1] = *(undefined4 *)param2[1];
        iVar8 = *(int *)(param2[1] + 4);
        *(int *)(pauVar15[1] + 4) = iVar8;
        if (iVar8 != 0) {
          *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
        }
        *(undefined4 *)(pauVar15[1] + 8) = *(undefined4 *)(param2[1] + 8);
        iVar8 = *(int *)(param2[1] + 0xc);
        *(int *)(pauVar15[1] + 0xc) = iVar8;
        if (iVar8 != 0) {
          *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
        }
        *(undefined4 *)pauVar15[2] = *(undefined4 *)param2[2];
        iVar8 = *(int *)(param2[2] + 4);
        *(int *)(pauVar15[2] + 4) = iVar8;
        if (iVar8 != 0) {
          *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
        }
        puVar10 = pauVar15[2] + 8;
      }
      param1[0xf] = ((int)puVar10 - param1[0xe]) / 0x28;
      if (piVar12 != (int *)0x0) {
        return;
      }
      cStack_61 = '\x05';
      uStack_67 = 0;
      uStack_6c = uRam00146f38;
      uStack_68 = uRam00146f3c;
      unnamed_function_13123(param1 + 0x12,&uStack_4,&uStack_6c);
      if (cStack_61 < '\0') {
        unnamed_function_14769(uStack_6c);
      }
      iVar8 = param1[0x1d];
      piVar12 = (int *)param1[0x1e];
      if (piVar12 == (int *)0x0) {
        uStack_28 = 0;
        dStack_30 = (double)(int)uStack_4;
        uStack_38 = 2;
        _auStack_20 = ZEXT816(0);
        unnamed_function_5110(&pcStack_60,&uStack_38);
      }
      else {
        piVar12[1] = piVar12[1] + 1;
        uStack_28 = 0;
        dStack_30 = (double)(int)uStack_4;
        uStack_38 = 2;
        _auStack_20 = ZEXT816(0);
        unnamed_function_5110(&pcStack_60,&uStack_38);
        piVar12[1] = piVar12[1] + 1;
      }
      uVar21 = uStack_4;
      iStack_74 = 0x1d4524;
      uStack_78 = 0x350f;
      piStack_80 = (int *)export::_Znwm(0x10);
      pcVar14 = pcStack_60;
      piStack_80[3] = uVar21;
      piStack_80[2] = (int)piVar12;
      piStack_80[1] = iVar8;
      *piStack_80 = (int)param1;
      if (*pcStack_60 == '\x01') {
        if (pcStack_60[1] == '\0') {
          unnamed_function_13125(piStack_80);
        }
      }
      else {
        if (*(int *)(pcStack_60 + 0x40) == *(int *)(pcStack_60 + 0x44)) {
          puVar16 = (undefined8 *)unnamed_function_180(pcStack_60 + 0x3c,&piStack_80);
        }
        else {
          puVar16 = (undefined8 *)(*(int *)(pcStack_60 + 0x3c) + *(int *)(pcStack_60 + 0x40) * 0x10)
          ;
          *(undefined4 *)((int)puVar16 + 0xc) = 0x1d4524;
          *puVar16 = CONCAT44(uStack_7c,piStack_80);
          *(undefined4 *)(puVar16 + 1) = 0x350f;
          iStack_74 = 0x1743cc;
          uStack_78 = 0;
          puVar16 = puVar16 + 2;
        }
        *(int *)(pcVar14 + 0x40) = (int)puVar16 - *(int *)(pcVar14 + 0x3c) >> 4;
      }
      if (*(uint *)(iStack_74 + 4) != 0) {
        uVar7 = CONCAT44(uVar9,piStack_80);
        (**(code **)((ulonglong)*(uint *)(iStack_74 + 4) * 4))(uVar7);
        uVar9 = (undefined4)((ulonglong)uVar7 >> 0x20);
      }
      if ((piStack_5c != (int *)0x0) &&
         (iVar8 = piStack_5c[1], piStack_5c[1] = iVar8 + -1, iVar8 == 0)) {
        uVar7 = CONCAT44(uVar9,piStack_5c);
        (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(uVar7);
        uVar9 = (undefined4)((ulonglong)uVar7 >> 0x20);
        iVar8 = piStack_5c[2];
        if ((iVar8 == 0) || (piStack_5c[2] = iVar8 + -1, iVar8 == 0)) {
          uVar7 = CONCAT44(uVar9,piStack_5c);
          (**(code **)((ulonglong)*(uint *)(*piStack_5c + 0x10) * 4))(uVar7);
          uVar9 = (undefined4)((ulonglong)uVar7 >> 0x20);
        }
      }
      piVar24 = piStack_14;
      if ((piStack_14 != (int *)0x0) &&
         (iVar8 = piStack_14[1], piStack_14[1] = iVar8 + -1, iVar8 == 0)) {
        uVar7 = CONCAT44(uVar9,piStack_14);
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar7);
        uVar9 = (undefined4)((ulonglong)uVar7 >> 0x20);
        iVar8 = piVar24[2];
        if ((iVar8 == 0) || (piVar24[2] = iVar8 + -1, iVar8 == 0)) {
          uVar7 = CONCAT44(uVar9,piVar24);
          (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(uVar7);
          uVar9 = (undefined4)((ulonglong)uVar7 >> 0x20);
        }
      }
      uVar11 = auStack_20._4_4_;
      if (((int *)auStack_20._4_4_ != (int *)0x0) &&
         (iVar8 = *(int *)(auStack_20._4_4_ + 4), *(int *)(auStack_20._4_4_ + 4) = iVar8 + -1,
         iVar8 == 0)) {
        uVar7 = CONCAT44(uVar9,auStack_20._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_20._4_4_ + 8) * 4))(uVar7);
        uVar9 = (undefined4)((ulonglong)uVar7 >> 0x20);
        iVar8 = *(int *)(uVar11 + 8);
        if ((iVar8 == 0) || (*(int *)(uVar11 + 8) = iVar8 + -1, iVar8 == 0)) {
          uVar7 = CONCAT44(uVar9,uVar11);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar11 + 0x10) * 4))(uVar7);
          uVar9 = (undefined4)((ulonglong)uVar7 >> 0x20);
        }
      }
      piVar24 = uStack_28._4_4_;
      if ((uStack_28._4_4_ != (int *)0x0) &&
         (iVar8 = uStack_28._4_4_[1], uStack_28._4_4_[1] = iVar8 + -1, iVar8 == 0)) {
        uVar7 = CONCAT44(uVar9,uStack_28._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_28._4_4_ + 8) * 4))(uVar7);
        uVar9 = (undefined4)((ulonglong)uVar7 >> 0x20);
        iVar8 = piVar24[2];
        if ((iVar8 == 0) || (piVar24[2] = iVar8 + -1, iVar8 == 0)) {
          uVar7 = CONCAT44(uVar9,piVar24);
          (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(uVar7);
          uVar9 = (undefined4)((ulonglong)uVar7 >> 0x20);
        }
      }
      if (piVar12 == (int *)0x0) {
        return;
      }
      iVar8 = piVar12[1];
      piVar12[1] = iVar8 + -1;
      if (iVar8 != 0) {
        return;
      }
      (**(code **)((ulonglong)*(uint *)(*piVar12 + 8) * 4))(CONCAT44(uVar9,piVar12));
      iVar8 = piVar12[2];
      if ((iVar8 != 0) && (piVar12[2] = iVar8 + -1, iVar8 != 0)) {
        return;
      }
      (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
      return;
    }
    bVar1 = true;
    iVar23 = (int)*(char *)((int)piVar12 + 0xb);
    iVar8 = piVar12[1];
    if (-1 < iVar23) {
      iVar8 = iVar23;
    }
    if (iVar8 == 4) {
      piVar22 = (int *)*piVar12;
      if (-1 < iVar23) {
        piVar22 = piVar12;
      }
      bVar1 = *piVar22 != 0x656e6f64;
    }
    if ((piStack_14 != (int *)0x0) &&
       (iVar8 = piStack_14[1], piStack_14[1] = iVar8 + -1, iVar8 == 0)) {
      uVar7 = CONCAT44(uVar9,piStack_14);
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar7);
      uVar9 = (undefined4)((ulonglong)uVar7 >> 0x20);
      iVar8 = piVar24[2];
      if ((iVar8 == 0) || (piVar24[2] = iVar8 + -1, iVar8 == 0)) {
        uVar7 = CONCAT44(uVar9,piVar24);
        (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(uVar7);
        uVar9 = (undefined4)((ulonglong)uVar7 >> 0x20);
      }
    }
    uVar11 = auStack_20._4_4_;
    if (((int *)auStack_20._4_4_ != (int *)0x0) &&
       (iVar8 = *(int *)(auStack_20._4_4_ + 4), *(int *)(auStack_20._4_4_ + 4) = iVar8 + -1,
       iVar8 == 0)) {
      uVar7 = CONCAT44(uVar9,auStack_20._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_20._4_4_ + 8) * 4))(uVar7);
      uVar9 = (undefined4)((ulonglong)uVar7 >> 0x20);
      iVar8 = *(int *)(uVar11 + 8);
      if ((iVar8 == 0) || (*(int *)(uVar11 + 8) = iVar8 + -1, iVar8 == 0)) {
        uVar7 = CONCAT44(uVar9,uVar11);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar11 + 0x10) * 4))(uVar7);
        uVar9 = (undefined4)((ulonglong)uVar7 >> 0x20);
      }
    }
    piVar24 = uStack_28._4_4_;
    if ((uStack_28._4_4_ != (int *)0x0) &&
       (iVar8 = uStack_28._4_4_[1], uStack_28._4_4_[1] = iVar8 + -1, iVar8 == 0)) {
      uVar7 = CONCAT44(uVar9,uStack_28._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_28._4_4_ + 8) * 4))(uVar7);
      uVar9 = (undefined4)((ulonglong)uVar7 >> 0x20);
      iVar8 = piVar24[2];
      if ((iVar8 == 0) || (piVar24[2] = iVar8 + -1, iVar8 == 0)) {
        uVar7 = CONCAT44(uVar9,piVar24);
        (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(uVar7);
        uVar9 = (undefined4)((ulonglong)uVar7 >> 0x20);
      }
    }
    piVar24 = piStack_3c;
    if ((piStack_3c != (int *)0x0) &&
       (iVar8 = piStack_3c[1], piStack_3c[1] = iVar8 + -1, iVar8 == 0)) {
      uVar7 = CONCAT44(uVar9,piStack_3c);
      (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(uVar7);
      uVar9 = (undefined4)((ulonglong)uVar7 >> 0x20);
      iVar8 = piVar24[2];
      if ((iVar8 == 0) || (piVar24[2] = iVar8 + -1, iVar8 == 0)) {
        uVar7 = CONCAT44(uVar9,piVar24);
        (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(uVar7);
        uVar9 = (undefined4)((ulonglong)uVar7 >> 0x20);
      }
    }
    uVar11 = auStack_48._4_4_;
    if (((int *)auStack_48._4_4_ != (int *)0x0) &&
       (iVar8 = *(int *)(auStack_48._4_4_ + 4), *(int *)(auStack_48._4_4_ + 4) = iVar8 + -1,
       iVar8 == 0)) {
      uVar7 = CONCAT44(uVar9,auStack_48._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_48._4_4_ + 8) * 4))(uVar7);
      uVar9 = (undefined4)((ulonglong)uVar7 >> 0x20);
      iVar8 = *(int *)(uVar11 + 8);
      if ((iVar8 == 0) || (*(int *)(uVar11 + 8) = iVar8 + -1, iVar8 == 0)) {
        uVar7 = CONCAT44(uVar9,uVar11);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar11 + 0x10) * 4))(uVar7);
        uVar9 = (undefined4)((ulonglong)uVar7 >> 0x20);
      }
    }
    piVar24 = uStack_50._4_4_;
    if ((uStack_50._4_4_ != (int *)0x0) &&
       (iVar8 = uStack_50._4_4_[1], uStack_50._4_4_[1] = iVar8 + -1, iVar8 == 0)) {
      uVar7 = CONCAT44(uVar9,uStack_50._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_50._4_4_ + 8) * 4))(uVar7);
      uVar9 = (undefined4)((ulonglong)uVar7 >> 0x20);
      iVar8 = piVar24[2];
      if ((iVar8 == 0) || (piVar24[2] = iVar8 + -1, iVar8 == 0)) {
        uVar7 = CONCAT44(uVar9,piVar24);
        (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(uVar7);
        uVar9 = (undefined4)((ulonglong)uVar7 >> 0x20);
      }
    }
    if (bVar1) goto code_r0x80f4518b;
  }
  else {
    if ((piStack_14 != (int *)0x0) &&
       (iVar8 = piStack_14[1], piStack_14[1] = iVar8 + -1, iVar8 == 0)) {
      uVar7 = CONCAT44(uVar9,piStack_14);
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar7);
      uVar9 = (undefined4)((ulonglong)uVar7 >> 0x20);
      iVar8 = piVar24[2];
      if ((iVar8 == 0) || (piVar24[2] = iVar8 + -1, iVar8 == 0)) {
        uVar7 = CONCAT44(uVar9,piVar24);
        (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(uVar7);
        uVar9 = (undefined4)((ulonglong)uVar7 >> 0x20);
      }
    }
    uVar11 = auStack_20._4_4_;
    if (((int *)auStack_20._4_4_ != (int *)0x0) &&
       (iVar8 = *(int *)(auStack_20._4_4_ + 4), *(int *)(auStack_20._4_4_ + 4) = iVar8 + -1,
       iVar8 == 0)) {
      uVar7 = CONCAT44(uVar9,auStack_20._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_20._4_4_ + 8) * 4))(uVar7);
      uVar9 = (undefined4)((ulonglong)uVar7 >> 0x20);
      iVar8 = *(int *)(uVar11 + 8);
      if ((iVar8 == 0) || (*(int *)(uVar11 + 8) = iVar8 + -1, iVar8 == 0)) {
        uVar7 = CONCAT44(uVar9,uVar11);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar11 + 0x10) * 4))(uVar7);
        uVar9 = (undefined4)((ulonglong)uVar7 >> 0x20);
      }
    }
    piVar12 = uStack_28._4_4_;
    if ((uStack_28._4_4_ != (int *)0x0) &&
       (iVar8 = uStack_28._4_4_[1], uStack_28._4_4_[1] = iVar8 + -1, iVar8 == 0)) {
      uVar7 = CONCAT44(uVar9,uStack_28._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_28._4_4_ + 8) * 4))(uVar7);
      uVar9 = (undefined4)((ulonglong)uVar7 >> 0x20);
      iVar8 = piVar12[2];
      if ((iVar8 == 0) || (piVar12[2] = iVar8 + -1, iVar8 == 0)) {
        uVar7 = CONCAT44(uVar9,piVar12);
        (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar7);
        uVar9 = (undefined4)((ulonglong)uVar7 >> 0x20);
      }
    }
    piVar12 = piStack_3c;
    if ((piStack_3c != (int *)0x0) &&
       (iVar8 = piStack_3c[1], piStack_3c[1] = iVar8 + -1, iVar8 == 0)) {
      uVar7 = CONCAT44(uVar9,piStack_3c);
      (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(uVar7);
      uVar9 = (undefined4)((ulonglong)uVar7 >> 0x20);
      iVar8 = piVar12[2];
      if ((iVar8 == 0) || (piVar12[2] = iVar8 + -1, iVar8 == 0)) {
        uVar7 = CONCAT44(uVar9,piVar12);
        (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar7);
        uVar9 = (undefined4)((ulonglong)uVar7 >> 0x20);
      }
    }
    uVar11 = auStack_48._4_4_;
    if (((int *)auStack_48._4_4_ != (int *)0x0) &&
       (iVar8 = *(int *)(auStack_48._4_4_ + 4), *(int *)(auStack_48._4_4_ + 4) = iVar8 + -1,
       iVar8 == 0)) {
      uVar7 = CONCAT44(uVar9,auStack_48._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_48._4_4_ + 8) * 4))(uVar7);
      uVar9 = (undefined4)((ulonglong)uVar7 >> 0x20);
      iVar8 = *(int *)(uVar11 + 8);
      if ((iVar8 == 0) || (*(int *)(uVar11 + 8) = iVar8 + -1, iVar8 == 0)) {
        uVar7 = CONCAT44(uVar9,uVar11);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar11 + 0x10) * 4))(uVar7);
        uVar9 = (undefined4)((ulonglong)uVar7 >> 0x20);
      }
    }
    piVar12 = uStack_50._4_4_;
    if ((uStack_50._4_4_ != (int *)0x0) &&
       (iVar8 = uStack_50._4_4_[1], uStack_50._4_4_[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_50._4_4_ + 8) * 4))(CONCAT44(uVar9,uStack_50._4_4_))
      ;
      iVar8 = piVar12[2];
      if ((iVar8 == 0) || (piVar12[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
      }
    }
  }
  uStack_88 = 5;
  uStack_8c = 0x154080;
  uStack_d8 = 0x500154080;
  uVar9 = unnamed_function_7014(param2,&uStack_d8);
  iVar8 = unnamed_function_5749(uVar9);
  if (iVar8 == 0) {
    dVar17 = unnamed_function_5753(uVar9);
  }
  else {
    lVar20 = unnamed_function_5751(uVar9);
    dVar17 = (double)lVar20;
  }
  iVar8 = unnamed_function_5280(dVar17);
  uStack_90 = 2;
  uStack_94 = 0x150296;
  uStack_e0 = 0x200150296;
  uVar9 = (undefined4)((ulonglong)dVar17 >> 0x20);
  iStack_84 = iVar8;
  uVar11 = unnamed_function_7014(param2,&uStack_e0);
  dVar17 = unnamed_function_5753(uVar11);
  uStack_98 = 2;
  uStack_9c = 0x14fe05;
  uStack_e8 = 0x20014fe05;
  uVar11 = unnamed_function_7014(param2,&uStack_e8);
  dVar18 = unnamed_function_5753(uVar11);
  uStack_a0 = 2;
  uStack_a4 = 0x14fec9;
  uStack_f0 = 0x20014fec9;
  dVar17 = dVar17 / 100.0;
  dVar18 = dVar18 / 100.0;
  uVar11 = unnamed_function_7014(param2,&uStack_f0);
  dVar19 = unnamed_function_5753(uVar11);
  dVar19 = dVar19 / 100.0;
  iVar23 = *(int *)(*param1 + 0x194);
  if ((iVar23 != 0) && (*(int *)(iVar23 + 8) == iVar8)) {
    *(double *)(iVar23 + 0x90) = dVar19;
    *(double *)(iVar23 + 0x88) = dVar18;
    *(double *)(iVar23 + 0x80) = dVar17;
    *(undefined8 *)(iVar23 + 0x108) = 0;
    unnamed_function_13105(iVar23,dVar17,dVar18,dVar19,12.0);
    return;
  }
  unnamed_function_13126(param1,iVar8);
  uStack_a8 = 7;
  uStack_ac = 0x142ed9;
  uStack_f8 = 0x700142ed9;
  uVar11 = unnamed_function_7014(param2,&uStack_f8);
  unnamed_function_5113(&uStack_38,uVar11);
  iVar23 = unnamed_function_5754(&uStack_38);
  if (iVar23 == 0) {
    auStack_100[0] = uStack_4;
    unnamed_function_7048(2,0x147a3a,auStack_100);
    goto code_r0x80f46e36;
  }
  uStack_b0 = 4;
  uStack_b4 = 0x13d5b4;
  uStack_108 = 0x40013d5b4;
  uVar9 = unnamed_function_7014(&uStack_38,&uStack_108);
  iVar23 = unnamed_function_5749(uVar9);
  if (iVar23 == 0) {
    param1_00 = unnamed_function_5753(uVar9);
  }
  else {
    lVar20 = unnamed_function_5751(uVar9);
    param1_00 = (double)lVar20;
  }
  uVar11 = unnamed_function_5280(param1_00);
  uStack_128 = 0;
  _auStack_138 = ZEXT816(0);
  _auStack_148 = ZEXT816(0);
  uStack_170 = 0;
  iStack_16c = 0;
  uStack_168 = 0;
  uStack_164 = 0;
  uStack_160 = 0;
  uStack_15f = 0;
  uStack_158 = 0;
  uStack_150 = 0;
  piStack_14c = (int *)0x0;
  uVar9 = (undefined4)((ulonglong)param1_00 >> 0x20);
  unnamed_function_5109(&pcStack_60,0x1e41c4,uVar11,&uStack_170);
  iVar23 = unnamed_function_5754(&pcStack_60);
  if (iVar23 == 0) {
    uStack_c4 = 4;
    uStack_c8 = 0x13d5b4;
    uStack_110 = 0x40013d5b4;
    uVar11 = unnamed_function_7014(&uStack_38,&uStack_110);
    unnamed_function_7024(appppppuStack_c0,uVar11);
    appppppuStack_120[0] = appppppuStack_c0[0];
    if (-1 < cStack_b5) {
      appppppuStack_120[0] = appppppuStack_c0;
    }
    unnamed_function_7048(2,0x136541,appppppuStack_120);
    if (cStack_b5 < '\0') {
      unnamed_function_14769(appppppuStack_c0[0]);
    }
  }
  else {
    piVar12 = (int *)export::_Znwm(0x118);
    *piVar12 = (int)param1;
    piVar12[3] = uStack_4;
    piVar12[2] = iVar8;
    piVar12[1] = *param1;
    auVar3._1_7_ = uStack_37;
    auVar3[0] = uStack_38;
    auVar3._8_8_ = dStack_30;
    *(undefined1 (*) [16])(piVar12 + 4) = auVar3;
    piVar12[8] = (int)uStack_28;
    piVar12[9] = (int)uStack_28._4_4_;
    if (uStack_28._4_4_ != (int *)0x0) {
      *(int *)((int)uStack_28._4_4_ + 4) = *(int *)((int)uStack_28._4_4_ + 4) + 1;
    }
    piVar12[10] = auStack_20._0_4_;
    piVar12[0xb] = auStack_20._4_4_;
    if (auStack_20._4_4_ != 0) {
      *(int *)(auStack_20._4_4_ + 4) = *(int *)(auStack_20._4_4_ + 4) + 1;
    }
    piVar12[0xc] = iStack_18;
    piVar12[0xd] = (int)piStack_14;
    if (piStack_14 != (int *)0x0) {
      *(int *)((int)piStack_14 + 4) = *(int *)((int)piStack_14 + 4) + 1;
    }
    auVar2._4_4_ = piStack_5c;
    auVar2._0_4_ = pcStack_60;
    auVar2._8_8_ = dStack_58;
    *(undefined1 (*) [16])(piVar12 + 0xe) = auVar2;
    piVar12[0x12] = (int)uStack_50;
    piVar12[0x13] = (int)uStack_50._4_4_;
    if (uStack_50._4_4_ != (int *)0x0) {
      *(int *)((int)uStack_50._4_4_ + 4) = *(int *)((int)uStack_50._4_4_ + 4) + 1;
    }
    piVar12[0x14] = auStack_48._0_4_;
    piVar12[0x15] = auStack_48._4_4_;
    if (auStack_48._4_4_ != 0) {
      *(int *)(auStack_48._4_4_ + 4) = *(int *)(auStack_48._4_4_ + 4) + 1;
    }
    piVar12[0x16] = iStack_40;
    piVar12[0x17] = (int)piStack_3c;
    if (piStack_3c != (int *)0x0) {
      *(int *)((int)piStack_3c + 4) = *(int *)((int)piStack_3c + 4) + 1;
    }
    memory_fill(0,0x50,0,piVar12 + 0x18);
    *(undefined1 *)(piVar12 + 0x3e) = 0;
    piVar12[0x3c] = 0;
    piVar12[0x3d] = 0;
    piVar12[0x2c] = 0;
    piVar12[0x2d] = 0x40180000;
    piVar12[0x2e] = 0;
    *(undefined4 *)((int)piVar12 + 0xbb) = 0;
    piVar12[0x30] = 0;
    piVar12[0x31] = 0;
    *(undefined8 *)((int)piVar12 + 0xc5) = 0;
    piVar12[0x34] = 0;
    piVar12[0x35] = 0;
    *(undefined1 (*) [16])(piVar12 + 0x36) = ZEXT816(0);
    *(undefined2 *)(piVar12 + 0x3a) = 0;
    *(undefined1 (*) [16])(piVar12 + 0x3f) = ZEXT816(0);
    piVar12[0x43] = 0;
    puVar13 = (undefined4 *)export::_Znwm(0x10);
    *(undefined1 *)(puVar13 + 3) = 1;
    *puVar13 = 0x1745a4;
    *(undefined8 *)(puVar13 + 1) = 0;
    piVar12[0x45] = (int)puVar13;
    piVar12[0x44] = (int)(puVar13 + 3);
    unnamed_function_539(auStack_148 + 8);
    piVar24 = (int *)piVar12[0x19];
    *(ulonglong *)(piVar12 + 0x18) = uStack_140;
    uStack_140 = 0;
    if (piVar24 != (int *)0x0) {
      iVar8 = piVar24[1];
      piVar24[1] = iVar8 + -1;
      if (iVar8 == 0) {
        uVar7 = CONCAT44(uVar9,piVar24);
        (**(code **)((ulonglong)*(uint *)(*piVar24 + 8) * 4))(uVar7);
        uVar9 = (undefined4)((ulonglong)uVar7 >> 0x20);
        iVar8 = piVar24[2];
        if ((iVar8 == 0) || (piVar24[2] = iVar8 + -1, iVar8 == 0)) {
          uVar7 = CONCAT44(uVar9,piVar24);
          (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(uVar7);
          uVar9 = (undefined4)((ulonglong)uVar7 >> 0x20);
        }
      }
      piVar24 = uStack_140._4_4_;
      if ((uStack_140._4_4_ != (int *)0x0) &&
         (iVar8 = uStack_140._4_4_[1], uStack_140._4_4_[1] = iVar8 + -1, iVar8 == 0)) {
        uVar7 = CONCAT44(uVar9,uStack_140._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_140._4_4_ + 8) * 4))(uVar7);
        uVar9 = (undefined4)((ulonglong)uVar7 >> 0x20);
        iVar8 = piVar24[2];
        if ((iVar8 == 0) || (piVar24[2] = iVar8 + -1, iVar8 == 0)) {
          uVar7 = CONCAT44(uVar9,piVar24);
          (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(uVar7);
          uVar9 = (undefined4)((ulonglong)uVar7 >> 0x20);
        }
      }
    }
    auVar3 = _auStack_138;
    auStack_138[3] = 7;
    auVar2 = _auStack_138;
    uStack_140._0_4_ = uRam00137138;
    auVar6 = _auStack_148;
    uStack_140._4_3_ = uRam0013713c;
    uStack_140._3_1_ = uRam00137138._3_1_;
    _auStack_148 = auVar6._0_11_;
    uStack_140._7_1_ = 0;
    uStack_130._4_4_ = auVar3._12_4_;
    auStack_138 = auVar2._0_8_;
    uStack_130._0_4_ = auStack_148 + 8;
    uStack_128 = CONCAT44(piVar12[0x18] + 0x204,(undefined4)uStack_128);
    unnamed_function_605(auStack_138 + 0xc,(int)&uStack_128 + 4,auStack_148 + 8,auStack_138 + 8);
    *(undefined8 *)(uStack_130._4_4_ + 0x18) = 0x3ff0000000000000;
    if (auStack_138[3] < '\0') {
      unnamed_function_14769((undefined4)uStack_140);
    }
    uVar11 = *(undefined4 *)(piVar12[1] + 0xf0);
    uStack_140._0_4_ = piVar12[0x18];
    uStack_140._4_4_ = (int *)piVar12[0x19];
    if (uStack_140._4_4_ != (int *)0x0) {
      *(int *)((int)uStack_140._4_4_ + 4) = *(int *)((int)uStack_140._4_4_ + 4) + 1;
    }
    unnamed_function_6805(uVar11,auStack_148 + 8);
    piVar24 = uStack_140._4_4_;
    if ((uStack_140._4_4_ != (int *)0x0) &&
       (iVar8 = uStack_140._4_4_[1], uStack_140._4_4_[1] = iVar8 + -1, iVar8 == 0)) {
      uVar7 = CONCAT44(uVar9,uStack_140._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_140._4_4_ + 8) * 4))(uVar7);
      uVar9 = (undefined4)((ulonglong)uVar7 >> 0x20);
      iVar8 = piVar24[2];
      if ((iVar8 == 0) || (piVar24[2] = iVar8 + -1, iVar8 == 0)) {
        uVar7 = CONCAT44(uVar9,piVar24);
        (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(uVar7);
        uVar9 = (undefined4)((ulonglong)uVar7 >> 0x20);
      }
    }
    piVar12[0x2c] = 0;
    piVar12[0x2d] = 0x40180000;
    uVar11 = export::_Znwm(0x88);
    uStack_140._0_4_ = piVar12[0x18];
    uStack_140._4_4_ = (int *)piVar12[0x19];
    if (uStack_140._4_4_ != (int *)0x0) {
      *(int *)((int)uStack_140._4_4_ + 4) = *(int *)((int)uStack_140._4_4_ + 4) + 1;
    }
    auStack_148 = (undefined1  [8])uStack_140;
    iVar8 = unnamed_function_6548(uVar11,auStack_148);
    piVar24 = (int *)piVar12[0x2e];
    piVar12[0x2e] = iVar8;
    if (piVar24 != (int *)0x0) {
      uVar7 = CONCAT44(uVar9,piVar24);
      (**(code **)((ulonglong)*(uint *)(*piVar24 + 4) * 4))(uVar7);
      uVar9 = (undefined4)((ulonglong)uVar7 >> 0x20);
    }
    *(double *)(piVar12 + 0x24) = dVar19;
    *(double *)(piVar12 + 0x1e) = dVar19;
    *(double *)(piVar12 + 0x1c) = dVar18;
    *(double *)(piVar12 + 0x22) = dVar18;
    *(double *)(piVar12 + 0x20) = dVar17;
    *(double *)(piVar12 + 0x1a) = dVar17;
    iVar8 = piVar12[0x18];
    *(double *)(iVar8 + 0x40) = dVar19;
    *(double *)(iVar8 + 0x38) = dVar18;
    *(double *)(iVar8 + 0x30) = -dVar17;
    *(double *)(piVar12 + 0x24) = dVar19;
    *(double *)(piVar12 + 0x22) = dVar18;
    *(double *)(piVar12 + 0x20) = dVar17;
    unnamed_function_13105(piVar12,dVar17,dVar18,dVar19,12.0);
    unnamed_function_13127(param1 + 1,&iStack_84,piVar12);
    if ((((char)piVar12[0x2f] == '\0') && ((*(byte *)((int)piVar12 + 0xbd) & 1) == 0)) &&
       ((*(byte *)((int)piVar12 + 0xbe) & 1) == 0)) {
      piVar24 = piVar12 + 0xe;
      iVar8 = unnamed_function_7010(piVar24);
      if (iVar8 != 0) {
        uStack_128 = 0x50013d64e;
        uStack_330 = 0x50013d64e;
        uVar11 = unnamed_function_7014(piVar24,&uStack_330);
        iVar8 = unnamed_function_7010(uVar11);
        if (iVar8 != 0) {
          uStack_130._0_4_ = 0x13d64e;
          uStack_130._4_4_ = 5;
          uStack_338 = uStack_130;
          pcVar14 = (char *)unnamed_function_7014(piVar24,&uStack_338);
          if (*pcVar14 == '\x03') {
            auStack_138 = (undefined1  [8])0x500000000;
            auStack_138._0_4_ = 0x13d64e;
            uStack_340 = auStack_138;
            pcVar14 = (char *)unnamed_function_7014(piVar24,&uStack_340);
            piVar22 = (int *)0x1c0b90;
            if (*pcVar14 == '\x03') {
              piVar22 = *(int **)(pcVar14 + 0x10);
            }
            iVar23 = (int)*(char *)((int)piVar22 + 0xb);
            iVar8 = piVar22[1];
            if (-1 < iVar23) {
              iVar8 = iVar23;
            }
            if (iVar8 == 4) {
              piVar25 = (int *)*piVar22;
              if (-1 < iVar23) {
                piVar25 = piVar22;
              }
              if (*piVar25 == 0x6c6c756e) goto code_r0x80f46d36;
            }
          }
          *(undefined1 *)(piVar12 + 0x2f) = 1;
          auVar4._8_8_ = 0;
          auVar4._0_8_ = uStack_140;
          _auStack_148 = auVar4 << 0x40;
          uStack_158 = 0;
          uStack_150 = 0;
          piStack_14c = (int *)0x0;
          uStack_160 = 5;
          puVar13 = (undefined4 *)export::_Znwm(0x18);
          puVar13[5] = 0;
          *puVar13 = 0x174360;
          *(undefined1 (*) [16])(puVar13 + 1) = ZEXT816(0);
          uStack_194 = 5;
          uStack_198 = 0x13d64e;
          uStack_164 = 5;
          uStack_168 = 0x13d64e;
          uStack_140._0_4_ = puVar13 + 3;
          uStack_140._4_4_ = puVar13;
          uStack_348 = 0x50013d64e;
          pauVar15 = (undefined1 (*) [16])unnamed_function_7014(piVar24,&uStack_348);
          uStack_190 = SUB168(*pauVar15,0);
          uStack_188 = SUB168(*pauVar15,8);
          uStack_180 = *(undefined4 *)pauVar15[1];
          iStack_17c = *(int *)(pauVar15[1] + 4);
          if (iStack_17c != 0) {
            *(int *)(iStack_17c + 4) = *(int *)(iStack_17c + 4) + 1;
          }
          uStack_178 = *(undefined4 *)(pauVar15[1] + 8);
          iStack_174 = *(int *)(pauVar15[1] + 0xc);
          uVar7 = *(undefined8 *)(pauVar15[1] + 8);
          if (iStack_174 != 0) {
            *(int *)(iStack_174 + 4) = *(int *)(iStack_174 + 4) + 1;
          }
          uStack_170 = *(undefined4 *)pauVar15[2];
          iStack_16c = *(int *)(pauVar15[2] + 4);
          if (iStack_16c != 0) {
            *(int *)(iStack_16c + 4) = *(int *)(iStack_16c + 4) + 1;
          }
          uStack_350 = CONCAT44(uStack_164,uStack_168);
          uStack_378 = uStack_190;
          auStack_370._8_4_ = uStack_180;
          auStack_370._0_8_ = uStack_188;
          auStack_370._12_4_ = iStack_17c;
          auStack_360._8_4_ = uStack_170;
          auStack_360._0_8_ = uVar7;
          auStack_360._12_4_ = iStack_16c;
          unnamed_function_7016(&uStack_160,&uStack_350,&uStack_378);
          uStack_1cc = 4;
          uStack_1d0 = 0x12f5ce;
          uStack_19c = 4;
          uStack_1a0 = 0x12f5ce;
          uStack_380 = 0x40012f5ce;
          pauVar15 = (undefined1 (*) [16])unnamed_function_7014(piVar24,&uStack_380);
          uStack_1c8 = SUB168(*pauVar15,0);
          uStack_1c0 = SUB168(*pauVar15,8);
          uStack_1b8 = *(undefined4 *)pauVar15[1];
          iStack_1b4 = *(int *)(pauVar15[1] + 4);
          if (iStack_1b4 != 0) {
            *(int *)(iStack_1b4 + 4) = *(int *)(iStack_1b4 + 4) + 1;
          }
          uStack_1b0 = *(undefined4 *)(pauVar15[1] + 8);
          iStack_1ac = *(int *)(pauVar15[1] + 0xc);
          uVar7 = *(undefined8 *)(pauVar15[1] + 8);
          if (iStack_1ac != 0) {
            *(int *)(iStack_1ac + 4) = *(int *)(iStack_1ac + 4) + 1;
          }
          uStack_1a8 = *(undefined4 *)pauVar15[2];
          iStack_1a4 = *(int *)(pauVar15[2] + 4);
          if (iStack_1a4 != 0) {
            *(int *)(iStack_1a4 + 4) = *(int *)(iStack_1a4 + 4) + 1;
          }
          uStack_388 = CONCAT44(uStack_19c,uStack_1a0);
          uStack_3b0 = uStack_1c8;
          auStack_3a8._8_4_ = uStack_1b8;
          auStack_3a8._0_8_ = uStack_1c0;
          auStack_3a8._12_4_ = iStack_1b4;
          auStack_398._8_4_ = uStack_1a8;
          auStack_398._0_8_ = uVar7;
          auStack_398._12_4_ = iStack_1a4;
          unnamed_function_7016(&uStack_160,&uStack_388,&uStack_3b0);
          uStack_204 = 5;
          uStack_208 = 0x16656b;
          uStack_1d4 = 5;
          uStack_1d8 = 0x16656b;
          uStack_3b8 = 0x50016656b;
          pauVar15 = (undefined1 (*) [16])unnamed_function_7014(piVar24,&uStack_3b8);
          uStack_200 = SUB168(*pauVar15,0);
          uStack_1f8 = SUB168(*pauVar15,8);
          uStack_1f0 = *(undefined4 *)pauVar15[1];
          iStack_1ec = *(int *)(pauVar15[1] + 4);
          if (iStack_1ec != 0) {
            *(int *)(iStack_1ec + 4) = *(int *)(iStack_1ec + 4) + 1;
          }
          uStack_1e8 = *(undefined4 *)(pauVar15[1] + 8);
          iStack_1e4 = *(int *)(pauVar15[1] + 0xc);
          uVar7 = *(undefined8 *)(pauVar15[1] + 8);
          if (iStack_1e4 != 0) {
            *(int *)(iStack_1e4 + 4) = *(int *)(iStack_1e4 + 4) + 1;
          }
          uStack_1e0 = *(undefined4 *)pauVar15[2];
          iStack_1dc = *(int *)(pauVar15[2] + 4);
          if (iStack_1dc != 0) {
            *(int *)(iStack_1dc + 4) = *(int *)(iStack_1dc + 4) + 1;
          }
          uStack_3c0 = CONCAT44(uStack_1d4,uStack_1d8);
          uStack_3e8 = uStack_200;
          auStack_3e0._8_4_ = uStack_1f0;
          auStack_3e0._0_8_ = uStack_1f8;
          auStack_3e0._12_4_ = iStack_1ec;
          auStack_3d0._8_4_ = uStack_1e0;
          auStack_3d0._0_8_ = uVar7;
          auStack_3d0._12_4_ = iStack_1dc;
          unnamed_function_7016(&uStack_160,&uStack_3c0,&uStack_3e8);
          uStack_20c = 6;
          uStack_210 = 0x13b139;
          uStack_238 = 2;
          auStack_230 = ZEXT816(0);
          auStack_220 = ZEXT816(0);
          auStack_410 = ZEXT816(0);
          auStack_400 = ZEXT816(0);
          uStack_3f0 = 0x60013b139;
          uStack_418 = CONCAT71(uStack_237,2);
          unnamed_function_7016(&uStack_160,&uStack_3f0,&uStack_418);
          uStack_248 = 0;
          auStack_258 = ZEXT816(0);
          auStack_260[0] = 5;
          piStack_23c = (int *)export::_Znwm(0x18);
          piStack_23c[5] = 0;
          *piStack_23c = 0x174360;
          *(undefined1 (*) [16])(piStack_23c + 1) = ZEXT816(0);
          uStack_264 = 4;
          uStack_268 = 0x13d5b4;
          piStack_240 = piStack_23c + 3;
          uStack_448 = CONCAT71(uStack_15f,uStack_160);
          uStack_288 = uStack_158;
          uStack_280 = uStack_150;
          piStack_27c = piStack_14c;
          if (piStack_14c != (int *)0x0) {
            piStack_14c[1] = piStack_14c[1] + 1;
          }
          uStack_278 = auStack_148._0_4_;
          iStack_274 = auStack_148._4_4_;
          if (auStack_148._4_4_ != 0) {
            *(int *)(auStack_148._4_4_ + 4) = *(int *)(auStack_148._4_4_ + 4) + 1;
          }
          uStack_270 = (undefined4)uStack_140;
          iStack_26c = (int)uStack_140._4_4_;
          if (uStack_140._4_4_ != (int *)0x0) {
            *(int *)((int)uStack_140._4_4_ + 4) = *(int *)((int)uStack_140._4_4_ + 4) + 1;
          }
          uStack_420 = 0x40013d5b4;
          auStack_440._8_4_ = uStack_150;
          auStack_440._0_8_ = uStack_158;
          auStack_440._12_4_ = piStack_14c;
          auStack_430 = _auStack_148;
          uStack_290 = uStack_448;
          unnamed_function_7016(auStack_260,&uStack_420,&uStack_448);
          uStack_294 = 9;
          uStack_298 = 0x134981;
          uStack_2c0 = 1;
          uStack_2b8 = 0x3ff0000000000000;
          uStack_2b0 = 0;
          auStack_2a8 = ZEXT816(0);
          uStack_470 = 0x3ff0000000000000;
          uStack_468 = 0;
          auStack_460 = ZEXT816(0);
          uStack_450 = 0x900134981;
          uStack_478 = CONCAT71(uStack_2bf,1);
          unnamed_function_7016(auStack_260,&uStack_450,&uStack_478);
          uStack_2c4 = 0xb;
          uStack_2c8 = 0x13fdd2;
          uStack_2f0 = 1;
          uStack_2e8 = 0x3ff0000000000000;
          uStack_2e0 = 0;
          auStack_2d8 = ZEXT816(0);
          uStack_4a0 = 0x3ff0000000000000;
          uStack_498 = 0;
          auStack_490 = ZEXT816(0);
          uStack_480 = 0xb0013fdd2;
          uStack_4a8 = CONCAT71(uStack_2ef,1);
          unnamed_function_7016(auStack_260,&uStack_480,&uStack_4a8);
          pcVar14 = (char *)piVar12[0x44];
          piVar24 = (int *)piVar12[0x45];
          if (piVar24 != (int *)0x0) {
            piVar24[1] = piVar24[1] + 1;
          }
          iStack_2fc = 0x1743cc;
          uStack_300 = 0x12a;
          unnamed_function_6557(&pcStack_2f8,piVar12[0x2e],auStack_260,auStack_308);
          if (piVar24 != (int *)0x0) {
            piVar24[1] = piVar24[1] + 1;
          }
          iStack_30c = 0x1d4470;
          uStack_310 = 0x3501;
          puStack_318 = (undefined4 *)export::_Znwm(0xc);
          pcVar5 = pcStack_2f8;
          puStack_318[2] = piVar24;
          puStack_318[1] = pcVar14;
          *puStack_318 = piVar12;
          if (*pcStack_2f8 == '\x01') {
            if (pcStack_2f8[1] == '\0') {
              unnamed_function_13106(&puStack_318,pcStack_2f8 + 2);
            }
          }
          else {
            if (*(int *)(pcStack_2f8 + 0x14) == *(int *)(pcStack_2f8 + 0x18)) {
              puVar16 = (undefined8 *)unnamed_function_180(pcStack_2f8 + 0x10,&puStack_318);
            }
            else {
              puVar16 = (undefined8 *)
                        (*(int *)(pcStack_2f8 + 0x10) + *(int *)(pcStack_2f8 + 0x14) * 0x10);
              *puVar16 = CONCAT44(uStack_314,puStack_318);
              *(undefined4 *)(puVar16 + 1) = uStack_310;
              *(int *)((int)puVar16 + 0xc) = iStack_30c;
              if (*(int *)(iStack_30c + 4) != 0) {
                uStack_310 = 0;
                iStack_30c = 0x1743cc;
              }
              puVar16 = puVar16 + 2;
            }
            *(int *)(pcVar5 + 0x14) = (int)puVar16 - *(int *)(pcVar5 + 0x10) >> 4;
          }
          if (piVar24 != (int *)0x0) {
            piVar24[1] = piVar24[1] + 1;
          }
          iVar8 = 0x1d4480;
          iStack_31c = 0x1d4480;
          uStack_320 = 0x3502;
          puStack_328 = (undefined4 *)export::_Znwm(0xc);
          puStack_328[2] = piVar24;
          puStack_328[1] = pcVar14;
          *puStack_328 = piVar12;
          if (*pcStack_2f8 == '\x01') {
            if ((pcStack_2f8[1] == '\x01') && (*pcVar14 == '\x01')) {
              *(undefined1 *)(piVar12 + 0x2f) = 0;
            }
          }
          else {
            if (*(int *)(pcStack_2f8 + 0x20) == *(int *)(pcStack_2f8 + 0x24)) {
              puVar16 = (undefined8 *)unnamed_function_180(pcStack_2f8 + 0x1c,&puStack_328);
            }
            else {
              puVar16 = (undefined8 *)
                        (*(int *)(pcStack_2f8 + 0x1c) + *(int *)(pcStack_2f8 + 0x20) * 0x10);
              *puVar16 = CONCAT44(uStack_324,puStack_328);
              *(undefined4 *)(puVar16 + 1) = uStack_320;
              *(int *)((int)puVar16 + 0xc) = iStack_31c;
              if (*(int *)(iStack_31c + 4) != 0) {
                uStack_320 = 0;
                iStack_31c = 0x1743cc;
              }
              puVar16 = puVar16 + 2;
            }
            *(int *)(pcStack_2f8 + 0x20) = (int)puVar16 - *(int *)(pcStack_2f8 + 0x1c) >> 4;
            iVar8 = iStack_31c;
          }
          if (*(uint *)(iVar8 + 4) != 0) {
            uVar7 = CONCAT44(uVar9,puStack_328);
            (**(code **)((ulonglong)*(uint *)(iVar8 + 4) * 4))(uVar7);
            uVar9 = (undefined4)((ulonglong)uVar7 >> 0x20);
          }
          if (*(uint *)(iStack_30c + 4) != 0) {
            uVar7 = CONCAT44(uVar9,puStack_318);
            (**(code **)((ulonglong)*(uint *)(iStack_30c + 4) * 4))(uVar7);
            uVar9 = (undefined4)((ulonglong)uVar7 >> 0x20);
          }
          if ((piStack_2f4 != (int *)0x0) &&
             (iVar8 = piStack_2f4[1], piStack_2f4[1] = iVar8 + -1, iVar8 == 0)) {
            uVar7 = CONCAT44(uVar9,piStack_2f4);
            (**(code **)((ulonglong)*(uint *)(*piStack_2f4 + 8) * 4))(uVar7);
            uVar9 = (undefined4)((ulonglong)uVar7 >> 0x20);
            iVar8 = piStack_2f4[2];
            if ((iVar8 == 0) || (piStack_2f4[2] = iVar8 + -1, iVar8 == 0)) {
              uVar7 = CONCAT44(uVar9,piStack_2f4);
              (**(code **)((ulonglong)*(uint *)(*piStack_2f4 + 0x10) * 4))(uVar7);
              uVar9 = (undefined4)((ulonglong)uVar7 >> 0x20);
            }
          }
          if (*(uint *)(iStack_2fc + 4) != 0) {
            uVar7 = CONCAT44(uVar9,auStack_308[0]);
            (**(code **)((ulonglong)*(uint *)(iStack_2fc + 4) * 4))(uVar7);
            uVar9 = (undefined4)((ulonglong)uVar7 >> 0x20);
          }
          if ((piVar24 != (int *)0x0) && (iVar8 = piVar24[1], piVar24[1] = iVar8 + -1, iVar8 == 0))
          {
            uVar7 = CONCAT44(uVar9,piVar24);
            (**(code **)((ulonglong)*(uint *)(*piVar24 + 8) * 4))(uVar7);
            uVar9 = (undefined4)((ulonglong)uVar7 >> 0x20);
            iVar8 = piVar24[2];
            if ((iVar8 == 0) || (piVar24[2] = iVar8 + -1, iVar8 == 0)) {
              uVar7 = CONCAT44(uVar9,piVar24);
              (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(uVar7);
              uVar9 = (undefined4)((ulonglong)uVar7 >> 0x20);
            }
          }
          piVar12 = piStack_23c;
          if ((piStack_23c != (int *)0x0) &&
             (iVar8 = piStack_23c[1], piStack_23c[1] = iVar8 + -1, iVar8 == 0)) {
            uVar7 = CONCAT44(uVar9,piStack_23c);
            (**(code **)((ulonglong)*(uint *)(*piStack_23c + 8) * 4))(uVar7);
            uVar9 = (undefined4)((ulonglong)uVar7 >> 0x20);
            iVar8 = piVar12[2];
            if ((iVar8 == 0) || (piVar12[2] = iVar8 + -1, iVar8 == 0)) {
              uVar7 = CONCAT44(uVar9,piVar12);
              (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar7);
              uVar9 = (undefined4)((ulonglong)uVar7 >> 0x20);
            }
          }
          piVar12 = uStack_248._4_4_;
          if ((uStack_248._4_4_ != (int *)0x0) &&
             (iVar8 = uStack_248._4_4_[1], uStack_248._4_4_[1] = iVar8 + -1, iVar8 == 0)) {
            uVar7 = CONCAT44(uVar9,uStack_248._4_4_);
            (**(code **)((ulonglong)*(uint *)(*uStack_248._4_4_ + 8) * 4))(uVar7);
            uVar9 = (undefined4)((ulonglong)uVar7 >> 0x20);
            iVar8 = piVar12[2];
            if ((iVar8 == 0) || (piVar12[2] = iVar8 + -1, iVar8 == 0)) {
              uVar7 = CONCAT44(uVar9,piVar12);
              (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar7);
              uVar9 = (undefined4)((ulonglong)uVar7 >> 0x20);
            }
          }
          uVar11 = auStack_258._12_4_;
          if (((int *)auStack_258._12_4_ != (int *)0x0) &&
             (iVar8 = *(int *)(auStack_258._12_4_ + 4),
             *(int *)(auStack_258._12_4_ + 4) = iVar8 + -1, iVar8 == 0)) {
            uVar7 = CONCAT44(uVar9,auStack_258._12_4_);
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_258._12_4_ + 8) * 4))(uVar7);
            uVar9 = (undefined4)((ulonglong)uVar7 >> 0x20);
            iVar8 = *(int *)(uVar11 + 8);
            if ((iVar8 == 0) || (*(int *)(uVar11 + 8) = iVar8 + -1, iVar8 == 0)) {
              uVar7 = CONCAT44(uVar9,uVar11);
              (**(code **)((ulonglong)*(uint *)(*(int *)uVar11 + 0x10) * 4))(uVar7);
              uVar9 = (undefined4)((ulonglong)uVar7 >> 0x20);
            }
          }
          piVar12 = uStack_140._4_4_;
          if ((uStack_140._4_4_ != (int *)0x0) &&
             (iVar8 = uStack_140._4_4_[1], uStack_140._4_4_[1] = iVar8 + -1, iVar8 == 0)) {
            uVar7 = CONCAT44(uVar9,uStack_140._4_4_);
            (**(code **)((ulonglong)*(uint *)(*uStack_140._4_4_ + 8) * 4))(uVar7);
            uVar9 = (undefined4)((ulonglong)uVar7 >> 0x20);
            iVar8 = piVar12[2];
            if ((iVar8 == 0) || (piVar12[2] = iVar8 + -1, iVar8 == 0)) {
              uVar7 = CONCAT44(uVar9,piVar12);
              (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar7);
              uVar9 = (undefined4)((ulonglong)uVar7 >> 0x20);
            }
          }
          uVar11 = auStack_148._4_4_;
          if (((int *)auStack_148._4_4_ != (int *)0x0) &&
             (iVar8 = *(int *)(auStack_148._4_4_ + 4), *(int *)(auStack_148._4_4_ + 4) = iVar8 + -1,
             iVar8 == 0)) {
            uVar7 = CONCAT44(uVar9,auStack_148._4_4_);
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_148._4_4_ + 8) * 4))(uVar7);
            uVar9 = (undefined4)((ulonglong)uVar7 >> 0x20);
            iVar8 = *(int *)(uVar11 + 8);
            if ((iVar8 == 0) || (*(int *)(uVar11 + 8) = iVar8 + -1, iVar8 == 0)) {
              uVar7 = CONCAT44(uVar9,uVar11);
              (**(code **)((ulonglong)*(uint *)(*(int *)uVar11 + 0x10) * 4))(uVar7);
              uVar9 = (undefined4)((ulonglong)uVar7 >> 0x20);
            }
          }
          piVar12 = piStack_14c;
          if ((piStack_14c != (int *)0x0) &&
             (iVar8 = piStack_14c[1], piStack_14c[1] = iVar8 + -1, iVar8 == 0)) {
            uVar7 = CONCAT44(uVar9,piStack_14c);
            (**(code **)((ulonglong)*(uint *)(*piStack_14c + 8) * 4))(uVar7);
            uVar9 = (undefined4)((ulonglong)uVar7 >> 0x20);
            iVar8 = piVar12[2];
            if ((iVar8 == 0) || (piVar12[2] = iVar8 + -1, iVar8 == 0)) {
              uVar7 = CONCAT44(uVar9,piVar12);
              (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar7);
              uVar9 = (undefined4)((ulonglong)uVar7 >> 0x20);
            }
          }
        }
      }
    }
  }
code_r0x80f46d36:
  piVar12 = piStack_3c;
  if ((piStack_3c != (int *)0x0) && (iVar8 = piStack_3c[1], piStack_3c[1] = iVar8 + -1, iVar8 == 0))
  {
    uVar7 = CONCAT44(uVar9,piStack_3c);
    (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(uVar7);
    uVar9 = (undefined4)((ulonglong)uVar7 >> 0x20);
    iVar8 = piVar12[2];
    if ((iVar8 == 0) || (piVar12[2] = iVar8 + -1, iVar8 == 0)) {
      uVar7 = CONCAT44(uVar9,piVar12);
      (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar7);
      uVar9 = (undefined4)((ulonglong)uVar7 >> 0x20);
    }
  }
  uVar11 = auStack_48._4_4_;
  if (((int *)auStack_48._4_4_ != (int *)0x0) &&
     (iVar8 = *(int *)(auStack_48._4_4_ + 4), *(int *)(auStack_48._4_4_ + 4) = iVar8 + -1,
     iVar8 == 0)) {
    uVar7 = CONCAT44(uVar9,auStack_48._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_48._4_4_ + 8) * 4))(uVar7);
    uVar9 = (undefined4)((ulonglong)uVar7 >> 0x20);
    iVar8 = *(int *)(uVar11 + 8);
    if ((iVar8 == 0) || (*(int *)(uVar11 + 8) = iVar8 + -1, iVar8 == 0)) {
      uVar7 = CONCAT44(uVar9,uVar11);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar11 + 0x10) * 4))(uVar7);
      uVar9 = (undefined4)((ulonglong)uVar7 >> 0x20);
    }
  }
  piVar12 = uStack_50._4_4_;
  if ((uStack_50._4_4_ != (int *)0x0) &&
     (iVar8 = uStack_50._4_4_[1], uStack_50._4_4_[1] = iVar8 + -1, iVar8 == 0)) {
    uVar7 = CONCAT44(uVar9,uStack_50._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_50._4_4_ + 8) * 4))(uVar7);
    uVar9 = (undefined4)((ulonglong)uVar7 >> 0x20);
    iVar8 = piVar12[2];
    if ((iVar8 == 0) || (piVar12[2] = iVar8 + -1, iVar8 == 0)) {
      uVar7 = CONCAT44(uVar9,piVar12);
      (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar7);
      uVar9 = (undefined4)((ulonglong)uVar7 >> 0x20);
    }
  }
code_r0x80f46e36:
  piVar12 = piStack_14;
  if ((piStack_14 != (int *)0x0) && (iVar8 = piStack_14[1], piStack_14[1] = iVar8 + -1, iVar8 == 0))
  {
    uVar7 = CONCAT44(uVar9,piStack_14);
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar7);
    uVar9 = (undefined4)((ulonglong)uVar7 >> 0x20);
    iVar8 = piVar12[2];
    if ((iVar8 == 0) || (piVar12[2] = iVar8 + -1, iVar8 == 0)) {
      uVar7 = CONCAT44(uVar9,piVar12);
      (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar7);
      uVar9 = (undefined4)((ulonglong)uVar7 >> 0x20);
    }
  }
  if (((int *)auStack_20._4_4_ != (int *)0x0) &&
     (iVar8 = *(int *)(auStack_20._4_4_ + 4), *(int *)(auStack_20._4_4_ + 4) = iVar8 + -1,
     iVar8 == 0)) {
    uVar7 = CONCAT44(uVar9,auStack_20._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_20._4_4_ + 8) * 4))(uVar7);
    uVar9 = (undefined4)((ulonglong)uVar7 >> 0x20);
    iVar8 = *(int *)(auStack_20._4_4_ + 8);
    if ((iVar8 == 0) || (*(int *)(auStack_20._4_4_ + 8) = iVar8 + -1, iVar8 == 0)) {
      uVar7 = CONCAT44(uVar9,auStack_20._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_20._4_4_ + 0x10) * 4))(uVar7);
      uVar9 = (undefined4)((ulonglong)uVar7 >> 0x20);
    }
  }
  if ((uStack_28._4_4_ != (int *)0x0) &&
     (iVar8 = uStack_28._4_4_[1], uStack_28._4_4_[1] = iVar8 + -1, iVar8 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_28._4_4_ + 8) * 4))(CONCAT44(uVar9,uStack_28._4_4_));
    iVar8 = uStack_28._4_4_[2];
    if ((iVar8 == 0) || (uStack_28._4_4_[2] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_28._4_4_ + 0x10) * 4))(uStack_28._4_4_);
    }
  }
  return;
}



/* F13120   WASM index 13120  Address 0x80f46f3e */

void unnamed_function_13120(undefined4 *param1,undefined4 param2)

{
  unnamed_function_13121(*param1);
  return;
}



/* F13121   WASM index 13121  Address 0x80f46f4a */

void unnamed_function_13121(int *param1)

{
  int param1_00;
  int iVar1;
  int param2;
  int param2_00;
  int iStack_c;
  int iStack_8;
  undefined4 uStack_4;
  
  if (*(char *)param1[1] == '\x01') {
    param1_00 = *param1;
    *(undefined1 *)(param1_00 + 0x35) = 1;
    iVar1 = *(int *)(param1_00 + 0x3c);
    param2 = *(int *)(param1_00 + 0x38);
    *(undefined8 *)(param1_00 + 0x38) = 0;
    uStack_4 = *(undefined4 *)(param1_00 + 0x40);
    *(undefined4 *)(param1_00 + 0x40) = 0;
    iStack_c = param2;
    iStack_8 = iVar1;
    unnamed_function_211(param1_00 + 0x38,0);
    if (iVar1 != 0) {
      iVar1 = iVar1 * 0x28;
      param2_00 = param2;
      do {
        unnamed_function_13119(param1_00,param2_00);
        param2_00 = param2_00 + 0x28;
        iVar1 = iVar1 + -0x28;
      } while (iVar1 != 0);
    }
    if (param2 != 0) {
      unnamed_function_211(&iStack_c,param2);
      unnamed_function_14769(iStack_c);
    }
  }
  return;
}



/* F13122   WASM index 13122  Address 0x80f47004 */

void unnamed_function_13122(undefined4 param1,int *param2)

{
  int aiStack_10 [4];
  
  aiStack_10[0] = *param2;
  if (-1 < *(char *)((int)param2 + 0xb)) {
    aiStack_10[0] = (int)param2;
  }
  unnamed_function_7048(2,0x136da9,aiStack_10);
  return;
}



/* F13123   WASM index 13123  Address 0x80f47039 */

void unnamed_function_13123(int *param1,uint *param2,undefined8 *param3)

{
  uint uVar1;
  int *piVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  uint *puStack_18;
  uint *puStack_14;
  uint **ppuStack_10;
  uint *puStack_c;
  undefined8 *puStack_8;
  int *piStack_4;
  
  puStack_14 = (uint *)(param1 + 3);
  uVar1 = param1[4];
  if ((uVar1 != 0) && (param1[6] != 0)) {
    uVar4 = *param2;
    uVar8 = uVar4 & uVar1 - 1;
    uVar7 = popcnt(uVar1);
    if ((1 < uVar7) && (uVar8 = uVar4, uVar1 <= uVar4)) {
      uVar8 = uVar4 % uVar1;
    }
    piVar2 = *(int **)(*puStack_14 + uVar8 * 4);
    if ((piVar2 != (int *)0x0) && (piVar2 = (int *)*piVar2, piVar2 != (int *)0x0)) {
      do {
        uVar5 = piVar2[1];
        if (uVar4 == uVar5) {
          if (piVar2[2] == uVar4) {
            iVar6 = *param1 + piVar2[3] * 0x10;
            if (*(char *)(iVar6 + 0xf) < '\0') {
              unnamed_function_14769(*(undefined4 *)(iVar6 + 4));
              *(undefined4 *)(iVar6 + 0xc) = 0;
              *(undefined8 *)(iVar6 + 4) = 0;
            }
            *(undefined4 *)(iVar6 + 0xc) = *(undefined4 *)(param3 + 1);
            *(undefined8 *)(iVar6 + 4) = *param3;
            *(undefined1 *)((int)param3 + 0xb) = 0;
            *(undefined1 *)param3 = 0;
            return;
          }
        }
        else {
          if (uVar7 < 2) {
            uVar5 = uVar5 & uVar1 - 1;
          }
          else if (uVar1 <= uVar5) {
            uVar5 = uVar5 % uVar1;
          }
          if (uVar5 != uVar8) break;
        }
        piVar2 = (int *)*piVar2;
      } while (piVar2 != (int *)0x0);
    }
  }
  puVar3 = (uint *)param1[1];
  puStack_18 = param2;
  unnamed_function_13129(&ppuStack_10,&puStack_14,param2,&puStack_18);
  ppuStack_10[3] = puVar3;
  puStack_14 = (uint *)(*param1 + param1[1] * 0x10);
  if (param1[1] == param1[2]) {
    iVar6 = param1[1];
    uVar1 = iVar6 + 1;
    ppuStack_10 = &puStack_14;
    puStack_c = param2;
    puStack_8 = param3;
    piStack_4 = param1;
    if (0xfffffff < uVar1) {
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    uVar8 = param1[2] << 1;
    if (uVar8 <= uVar1) {
      uVar8 = uVar1;
    }
    uVar1 = 0xfffffff;
    if ((uint)param1[2] < 0x7ffffff) {
      uVar1 = uVar8;
    }
    if (uVar1 == 0) {
      iVar9 = 0;
    }
    else {
      if (0xfffffff < uVar1) {
        unnamed_function_197();
        do {
          halt_trap();
        } while( true );
      }
      iVar9 = export::_Znwm(uVar1 << 4);
    }
    puVar3 = (uint *)(iVar9 + iVar6 * 0x10);
    *puVar3 = *param2;
    puVar3[3] = *(uint *)(param3 + 1);
    *(undefined8 *)(puVar3 + 1) = *param3;
    *param3 = 0;
    *(undefined4 *)(param3 + 1) = 0;
    iVar9 = param1[1];
    iVar10 = iVar9 * 0x10;
    iVar6 = *param1;
    if (iVar10 != 0) {
      memory_copy(0,0,iVar10,iVar6,puVar3 + iVar9 * -4);
    }
    param1[1] = iVar10 + 0x10 >> 4;
    *param1 = (int)(puVar3 + iVar9 * -4);
    param1[2] = uVar1;
    if (iVar6 != 0) {
      unnamed_function_14769(iVar6);
    }
    *ppuStack_10 = puVar3 + 4;
  }
  else {
    *puStack_14 = *param2;
    puStack_14[3] = *(uint *)(param3 + 1);
    *(undefined8 *)(puStack_14 + 1) = *param3;
    *param3 = 0;
    *(undefined4 *)(param3 + 1) = 0;
    puStack_14 = puStack_14 + 4;
  }
  param1[1] = (int)puStack_14 - *param1 >> 4;
  return;
}



/* F13124   WASM index 13124  Address 0x80f47352 */

void unnamed_function_13124(undefined4 *param1,undefined4 param2)

{
  unnamed_function_13125(*param1);
  return;
}



/* F13125   WASM index 13125  Address 0x80f4735e */

void unnamed_function_13125(int *param1)

{
  int param1_00;
  int iVar1;
  int param2;
  int param2_00;
  int iStack_18;
  int iStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined1 uStack_8;
  char cStack_1;
  
  if (*(char *)param1[1] == '\x01') {
    param1_00 = *param1;
    uStack_8 = 0;
    uStack_c = 0x656e6f64;
    cStack_1 = '\x04';
    unnamed_function_13123(param1_00 + 0x48,param1 + 3,&uStack_c);
    if (cStack_1 < '\0') {
      unnamed_function_14769(uStack_c);
    }
    iVar1 = *(int *)(param1_00 + 0x3c);
    param2 = *(int *)(param1_00 + 0x38);
    *(undefined8 *)(param1_00 + 0x38) = 0;
    uStack_10 = *(undefined4 *)(param1_00 + 0x40);
    *(undefined4 *)(param1_00 + 0x40) = 0;
    iStack_18 = param2;
    iStack_14 = iVar1;
    unnamed_function_211(param1_00 + 0x38,0);
    if (iVar1 != 0) {
      iVar1 = iVar1 * 0x28;
      param2_00 = param2;
      do {
        unnamed_function_13119(param1_00,param2_00);
        param2_00 = param2_00 + 0x28;
        iVar1 = iVar1 + -0x28;
      } while (iVar1 != 0);
    }
    if (param2 != 0) {
      unnamed_function_211(&iStack_18,param2);
      unnamed_function_14769(iStack_18);
    }
  }
  return;
}



/* F13126   WASM index 13126  Address 0x80f47459 */

void unnamed_function_13126(int *param1,uint param2)

{
  undefined4 uVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  int param1_00;
  int *piVar5;
  int iVar6;
  int iVar7;
  undefined8 *puVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  int aiStack_38 [4];
  int iStack_28;
  int *apiStack_24 [2];
  uint uStack_1c;
  int iStack_18;
  int *piStack_14;
  int **ppiStack_10;
  int *piStack_c;
  int *piStack_8;
  
  uStack_1c = param2;
  unnamed_function_13130(param1,param2);
  uVar2 = param1[5];
  if ((uVar2 != 0) && (param1[7] != 0)) {
    uVar10 = param2 & uVar2 - 1;
    uVar13 = popcnt(uVar2);
    if ((1 < uVar13) && (uVar10 = param2, uVar2 <= param2)) {
      uVar10 = param2 % uVar2;
    }
    piVar3 = *(int **)(param1[4] + uVar10 * 4);
    if ((piVar3 != (int *)0x0) && (piVar3 = (int *)*piVar3, piVar3 != (int *)0x0)) {
      piVar4 = param1 + 1;
      do {
        uVar11 = piVar3[1];
        if (param2 == uVar11) {
          if (piVar3[2] == param2) {
            iVar12 = *(int *)(*param1 + 0x194);
            if ((iVar12 != 0) && (*(uint *)(iVar12 + 8) == param2)) {
              unnamed_function_14428(*param1,iVar12);
              return;
            }
            iVar12 = param1[1] + piVar3[3] * 8;
            param1_00 = *(int *)(iVar12 + 4);
            *(undefined4 *)(iVar12 + 4) = 0;
            uVar2 = param1[5];
            if ((uVar2 == 0) || (param1[7] == 0)) goto code_r0x80f477c1;
            piVar3 = param1 + 4;
            uVar10 = uStack_1c & uVar2 - 1;
            uVar13 = popcnt(uVar2);
            if ((1 < uVar13) && (uVar10 = uStack_1c, uVar2 <= uStack_1c)) {
              uVar10 = uStack_1c % uVar2;
            }
            piVar5 = *(int **)(*piVar3 + uVar10 * 4);
            if ((piVar5 == (int *)0x0) || (piVar5 = (int *)*piVar5, piVar5 == (int *)0x0))
            goto code_r0x80f477c1;
            goto code_r0x80f475fc;
          }
        }
        else {
          if (uVar13 < 2) {
            uVar11 = uVar11 & uVar2 - 1;
          }
          else if (uVar2 <= uVar11) {
            uVar11 = uVar11 % uVar2;
          }
          if (uVar11 != uVar10) {
            return;
          }
        }
        piVar3 = (int *)*piVar3;
      } while (piVar3 != (int *)0x0);
    }
  }
  return;
code_r0x80f475fc:
  uVar11 = piVar5[1];
  if (uStack_1c == uVar11) {
    if (piVar5[2] == uStack_1c) {
      uVar2 = piVar5[3];
      unnamed_function_170(aiStack_38,piVar3,piVar5);
      iVar12 = aiStack_38[0];
      aiStack_38[0] = 0;
      if (iVar12 != 0) {
        unnamed_function_14769(iVar12);
      }
      iVar6 = uVar2 * 8;
      iVar7 = *piVar4;
      iVar12 = param1[2];
      if (iVar12 == uVar2 + 1) {
        iVar9 = iVar7 + iVar6;
      }
      else {
        iVar12 = iVar12 * 8 + -8;
        iVar9 = -iVar7;
        do {
          puVar8 = (undefined8 *)(iVar7 + iVar6);
          *puVar8 = puVar8[1];
          *(undefined4 *)((int)puVar8 + 0xc) = 0;
          if (*(int *)((int)puVar8 + 4) != 0) {
            uVar1 = unnamed_function_13104(*(int *)((int)puVar8 + 4));
            unnamed_function_14769(uVar1);
          }
          iVar7 = iVar7 + 8;
          iVar9 = iVar9 + -8;
          iVar12 = iVar12 + -8;
        } while (iVar6 != iVar12);
        iVar12 = param1[2];
        iVar7 = *piVar4;
        iVar9 = uVar2 * 8 - iVar9;
      }
      iVar12 = iVar7 + iVar12 * 8;
      if (iVar9 != iVar12) {
        do {
          iVar7 = *(int *)(iVar12 + -4);
          *(int *)(iVar12 + -4) = 0;
          if (iVar7 != 0) {
            uVar1 = unnamed_function_13104(iVar7);
            unnamed_function_14769(uVar1);
          }
          iVar12 = iVar12 + -8;
        } while (iVar12 != iVar9);
        iVar7 = *piVar4;
      }
      uVar10 = iVar9 - iVar7 >> 3;
      param1[2] = uVar10;
      if (uVar2 < uVar10) {
        iVar12 = uVar2 << 3;
        do {
          iStack_28 = *piVar4 + iVar12;
          apiStack_24[0] = piVar3;
          unnamed_function_13129(aiStack_38,apiStack_24,iStack_28,&iStack_28);
          *(uint *)(aiStack_38[0] + 0xc) = uVar2;
          iVar12 = iVar12 + 8;
          uVar2 = uVar2 + 1;
        } while (uVar2 < (uint)param1[2]);
      }
code_r0x80f477c1:
      unnamed_function_13111(param1_00);
      *(undefined1 *)(param1 + 0xd) = 1;
      piStack_14 = (int *)(param1[0x1a] + param1[0x1b] * 4);
      piStack_8 = param1 + 0x1a;
      piStack_c = &iStack_18;
      ppiStack_10 = &piStack_14;
      if (param1[0x1b] == param1[0x1c]) {
        iStack_18 = param1_00;
        unnamed_function_1841(&ppiStack_10);
        piVar3 = piStack_14;
      }
      else {
        iStack_18 = 0;
        *piStack_14 = param1_00;
        piVar3 = piStack_14 + 1;
      }
      iVar12 = iStack_18;
      param1[0x1b] = (int)piVar3 - param1[0x1a] >> 2;
      iStack_18 = 0;
      if (iVar12 == 0) {
        return;
      }
      uVar1 = unnamed_function_13104(iVar12);
      unnamed_function_14769(uVar1);
      return;
    }
  }
  else {
    if (uVar13 < 2) {
      uVar11 = uVar11 & uVar2 - 1;
    }
    else if (uVar2 <= uVar11) {
      uVar11 = uVar11 % uVar2;
    }
    if (uVar11 != uVar10) goto code_r0x80f477c1;
  }
  piVar5 = (int *)*piVar5;
  if (piVar5 == (int *)0x0) goto code_r0x80f477c1;
  goto code_r0x80f475fc;
}



/* F13127   WASM index 13127  Address 0x80f47879 */

void unnamed_function_13127(int *param1,uint *param2,uint param3)

{
  undefined4 uVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int param1_00;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint auStack_20 [2];
  uint *puStack_18;
  uint *puStack_14;
  uint **ppuStack_10;
  uint *puStack_c;
  uint *puStack_8;
  int *piStack_4;
  
  puStack_14 = (uint *)(param1 + 3);
  uVar2 = param1[4];
  auStack_20[0] = param3;
  if ((uVar2 != 0) && (param1[6] != 0)) {
    uVar6 = *param2;
    uVar7 = uVar6 & uVar2 - 1;
    uVar9 = popcnt(uVar2);
    if ((1 < uVar9) && (uVar7 = uVar6, uVar2 <= uVar6)) {
      uVar7 = uVar6 % uVar2;
    }
    piVar3 = *(int **)(*puStack_14 + uVar7 * 4);
    if ((piVar3 != (int *)0x0) && (piVar3 = (int *)*piVar3, piVar3 != (int *)0x0)) {
      do {
        uVar8 = piVar3[1];
        if (uVar6 == uVar8) {
          if (piVar3[2] == uVar6) {
            iVar4 = *param1 + piVar3[3] * 8;
            param1_00 = *(int *)(iVar4 + 4);
            *(uint *)(iVar4 + 4) = param3;
            if (param1_00 == 0) {
              return;
            }
            uVar1 = unnamed_function_13104(param1_00);
            unnamed_function_14769(uVar1);
            return;
          }
        }
        else {
          if (uVar9 < 2) {
            uVar8 = uVar8 & uVar2 - 1;
          }
          else if (uVar2 <= uVar8) {
            uVar8 = uVar8 % uVar2;
          }
          if (uVar8 != uVar7) break;
        }
        piVar3 = (int *)*piVar3;
      } while (piVar3 != (int *)0x0);
    }
  }
  puVar5 = (uint *)param1[1];
  puStack_18 = param2;
  unnamed_function_13129(&ppuStack_10,&puStack_14,param2,&puStack_18);
  ppuStack_10[3] = puVar5;
  puStack_14 = (uint *)(*param1 + param1[1] * 8);
  ppuStack_10 = &puStack_14;
  puStack_c = param2;
  puStack_8 = auStack_20;
  piStack_4 = param1;
  if (param1[1] == param1[2]) {
    unnamed_function_13131(&ppuStack_10);
    puVar5 = puStack_14;
  }
  else {
    *puStack_14 = *param2;
    auStack_20[0] = 0;
    puStack_14[1] = param3;
    puVar5 = puStack_14 + 2;
  }
  uVar2 = auStack_20[0];
  param1[1] = (int)puVar5 - *param1 >> 3;
  auStack_20[0] = 0;
  if (uVar2 != 0) {
    uVar1 = unnamed_function_13104(uVar2);
    unnamed_function_14769(uVar1);
  }
  return;
}



/* F13128   WASM index 13128  Address 0x80f47a69 */

undefined4 unnamed_function_13128(int param1,uint param2)

{
  uint uVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  uVar1 = *(uint *)(param1 + 0x14);
  if ((uVar1 != 0) && (*(int *)(param1 + 0x1c) != 0)) {
    uVar3 = uVar1 - 1 & param2;
    uVar5 = popcnt(uVar1);
    if ((1 < uVar5) && (uVar3 = param2, uVar1 <= param2)) {
      uVar3 = param2 % uVar1;
    }
    piVar2 = *(int **)(*(int *)(param1 + 0x10) + uVar3 * 4);
    if ((piVar2 != (int *)0x0) && (piVar2 = (int *)*piVar2, piVar2 != (int *)0x0)) {
      do {
        uVar4 = piVar2[1];
        if (param2 == uVar4) {
          if (piVar2[2] == param2) {
            return *(undefined4 *)(*(int *)(param1 + 4) + piVar2[3] * 8 + 4);
          }
        }
        else {
          if (uVar5 < 2) {
            uVar4 = uVar4 & uVar1 - 1;
          }
          else if (uVar1 <= uVar4) {
            uVar4 = uVar4 % uVar1;
          }
          if (uVar4 != uVar3) {
            return 0;
          }
        }
        piVar2 = (int *)*piVar2;
      } while (piVar2 != (int *)0x0);
    }
  }
  return 0;
}



/* F13129   WASM index 13129  Address 0x80f47b3d */

void unnamed_function_13129(undefined4 *param1,int *param2,uint *param3,undefined4 *param4)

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
            goto code_r0x80f47dd8;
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
  piVar1[3] = 0;
  piVar1[1] = uVar2;
  *piVar1 = 0;
  piVar1[2] = *(int *)*param4;
  if ((float)(param1_00[3] + 1) <= (float)param1_00[4] * (float)uVar4) goto code_r0x80f47d3b;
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
code_r0x80f47cff:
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
    if (uVar9 < uVar4) goto code_r0x80f47cff;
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
code_r0x80f47d3b:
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
code_r0x80f47dd8:
  *(undefined1 *)(param1 + 1) = uVar3;
  *param1 = piVar1;
  return;
}



/* F13130   WASM index 13130  Address 0x80f47de5 */

void unnamed_function_13130(int param1,int param2)

{
  bool bVar1;
  undefined4 param1_00;
  int iVar2;
  longlong lVar3;
  double param1_01;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uVar4 = *(uint *)(param1 + 0x3c);
  if (0 < (int)uVar4) {
    uStack_4 = 5;
    uStack_8 = 0x154080;
    iVar5 = uVar4 * 0x28;
    do {
      iVar5 = iVar5 + -0x28;
      uStack_10 = CONCAT44(uStack_4,uStack_8);
      iVar9 = (uVar4 - 1) * 0x28;
      param1_00 = unnamed_function_7014(*(int *)(param1 + 0x38) + iVar9,&uStack_10);
      iVar2 = unnamed_function_5749(param1_00);
      if (iVar2 == 0) {
        param1_01 = unnamed_function_5753(param1_00);
      }
      else {
        lVar3 = unnamed_function_5751(param1_00);
        param1_01 = (double)lVar3;
      }
      iVar2 = unnamed_function_5280(param1_01);
      if (iVar2 == param2) {
        iVar6 = *(int *)(param1 + 0x38);
        iVar2 = iVar6 + iVar9;
        iVar7 = *(int *)(param1 + 0x3c) * 0x28;
        if (iVar7 != iVar9 + 0x28) {
          iVar9 = iVar2;
          iVar2 = iVar6 + iVar5;
          do {
            unnamed_function_240(iVar9,iVar9 + 0x28);
            iVar2 = iVar2 + 0x28;
            iVar8 = iVar9 + 0x50;
            iVar9 = iVar9 + 0x28;
          } while (iVar8 != iVar6 + iVar7);
        }
        unnamed_function_211((int *)(param1 + 0x38),iVar2);
      }
      bVar1 = 1 < uVar4;
      uVar4 = uVar4 - 1;
    } while (bVar1);
  }
  return;
}



/* F13131   WASM index 13131  Address 0x80f47ee7 */

void unnamed_function_13131(undefined4 *param1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined4 uVar8;
  int param1_00;
  uint uVar9;
  
  iVar1 = 0;
  piVar2 = (int *)param1[3];
  iVar3 = piVar2[1];
  uVar4 = iVar3 + 1;
  if (0x1fffffff < uVar4) {
    unnamed_function_201();
    do {
      halt_trap();
    } while( true );
  }
  puVar5 = (undefined4 *)param1[2];
  puVar6 = (undefined4 *)param1[1];
  uVar9 = piVar2[2] << 1;
  if (uVar9 <= uVar4) {
    uVar9 = uVar4;
  }
  uVar7 = 0x1fffffff;
  if ((uint)piVar2[2] < 0xfffffff) {
    uVar7 = uVar9;
  }
  if (uVar7 != 0) {
    if (0x1fffffff < uVar7) {
      unnamed_function_197();
      do {
        halt_trap();
      } while( true );
    }
    iVar1 = export::_Znwm(uVar7 << 3);
  }
  uVar8 = *puVar5;
  *puVar5 = 0;
  iVar3 = iVar3 * 8;
  puVar5 = (undefined4 *)(iVar1 + iVar3);
  *puVar5 = *puVar6;
  puVar5[1] = uVar8;
  param1_00 = *piVar2;
  if (iVar3 != 0) {
    memory_copy(0,0,iVar3,param1_00,iVar1);
  }
  piVar2[2] = uVar7;
  piVar2[1] = uVar4;
  *piVar2 = iVar1;
  if (param1_00 != 0) {
    unnamed_function_14769(param1_00);
  }
  *(undefined4 **)*param1 = puVar5 + 2;
  return;
}



/* F13132   WASM index 13132  Address 0x80f47fcb */

void unnamed_function_13132(int *param1,undefined4 param2)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  longlong lVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  int param1_00;
  int iVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  int *piVar13;
  int *piVar14;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  int iStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  int iStack_18;
  int *piStack_14;
  int **ppiStack_10;
  int *piStack_c;
  int *piStack_8;
  
  iVar2 = unnamed_function_5754(param2);
  if ((iVar2 != 0) && (*(int *)(*param1 + 0x138) != 0)) {
    uStack_20 = 5;
    uStack_24 = 0x154080;
    uStack_48 = 0x500154080;
    uVar3 = unnamed_function_7014(param2,&uStack_48);
    iVar2 = unnamed_function_5749(uVar3);
    if (iVar2 == 0) {
      dVar6 = unnamed_function_5753(uVar3);
    }
    else {
      lVar5 = unnamed_function_5751(uVar3);
      dVar6 = (double)lVar5;
    }
    iVar4 = unnamed_function_5280(dVar6);
    uStack_28 = 2;
    uStack_2c = 0x150296;
    uStack_50 = 0x200150296;
    iStack_1c = iVar4;
    uVar3 = unnamed_function_7014(param2,&uStack_50);
    dVar6 = unnamed_function_5753(uVar3);
    uStack_30 = 2;
    uStack_34 = 0x14fe05;
    uStack_58 = 0x20014fe05;
    uVar3 = unnamed_function_7014(param2,&uStack_58);
    dVar7 = unnamed_function_5753(uVar3);
    uStack_38 = 2;
    uStack_3c = 0x14fec9;
    uStack_60 = 0x20014fec9;
    uVar3 = unnamed_function_7014(param2,&uStack_60);
    dVar8 = unnamed_function_5753(uVar3);
    param1_00 = *(int *)(*param1 + 0x194);
    iVar2 = 0;
    iStack_40 = 0;
    if (param1[2] != 0) {
      iVar9 = param1[2] << 3;
      piVar13 = (int *)(param1[1] + 4);
      piVar10 = param1 + 0x1a;
      do {
        iVar11 = *piVar13;
        if ((param1_00 == 0) || (*(int *)(iVar11 + 8) != iVar4)) {
          unnamed_function_13111(iVar11);
          iVar11 = *piVar13;
          *piVar13 = 0;
          if (iVar11 == 0) {
            iStack_18 = 0;
          }
          else {
            piStack_14 = (int *)(param1[0x1a] + param1[0x1b] * 4);
            piStack_c = &iStack_18;
            ppiStack_10 = &piStack_14;
            if (param1[0x1b] == param1[0x1c]) {
              iStack_18 = iVar11;
              piStack_8 = piVar10;
              unnamed_function_1841(&ppiStack_10);
              piVar14 = piStack_14;
            }
            else {
              iStack_18 = 0;
              *piStack_14 = iVar11;
              piVar14 = piStack_14 + 1;
              piStack_8 = piVar10;
            }
            iVar11 = iStack_18;
            param1[0x1b] = (int)piVar14 - param1[0x1a] >> 2;
            iStack_18 = 0;
            if (iVar11 != 0) {
              uVar3 = unnamed_function_13104(iVar11);
              unnamed_function_14769(uVar3);
            }
          }
        }
        else {
          if (iVar11 == param1_00) {
            *piVar13 = 0;
            iStack_40 = iVar11;
            if (iVar2 != 0) {
              uVar3 = unnamed_function_13104(iVar2);
              unnamed_function_14769(uVar3);
            }
          }
          else {
            unnamed_function_13111(iVar11);
            iVar12 = *piVar13;
            *piVar13 = 0;
            iVar11 = iVar2;
            if (iVar12 == 0) {
              iStack_18 = 0;
            }
            else {
              piStack_14 = (int *)(param1[0x1a] + param1[0x1b] * 4);
              piStack_c = &iStack_18;
              ppiStack_10 = &piStack_14;
              if (param1[0x1b] == param1[0x1c]) {
                iStack_18 = iVar12;
                piStack_8 = piVar10;
                unnamed_function_1841(&ppiStack_10);
                piVar14 = piStack_14;
              }
              else {
                iStack_18 = 0;
                *piStack_14 = iVar12;
                piVar14 = piStack_14 + 1;
                piStack_8 = piVar10;
              }
              iVar2 = iStack_18;
              param1[0x1b] = (int)piVar14 - param1[0x1a] >> 2;
              iStack_18 = 0;
              if (iVar2 != 0) {
                uVar3 = unnamed_function_13104(iVar2);
                unnamed_function_14769(uVar3);
              }
            }
          }
          *(double *)(param1_00 + 0x90) = dVar8 / 100.0;
          *(double *)(param1_00 + 0x88) = dVar7 / 100.0;
          *(double *)(param1_00 + 0x80) = dVar6 / 100.0;
          unnamed_function_13105(param1_00,dVar6 / 100.0,dVar7 / 100.0,dVar8 / 100.0,12.0);
          iVar2 = iVar11;
        }
        piVar13 = piVar13 + 2;
        iVar9 = iVar9 + -8;
      } while (iVar9 != 0);
    }
    unnamed_function_13133(param1 + 1);
    iVar9 = iStack_40;
    if ((param1_00 != 0) && (*(int *)(param1_00 + 8) == iVar4)) {
      if (iVar2 == 0) {
        if (param1[0x1b] != 0) {
          iVar2 = param1[0x1b] << 2;
          piVar13 = (int *)param1[0x1a];
          do {
            if (param1_00 == *piVar13) {
              iVar2 = *piVar13;
              *piVar13 = 0;
              bVar1 = iStack_40 != 0;
              iStack_40 = iVar2;
              if (bVar1) {
                uVar3 = unnamed_function_13104(iVar9);
                unnamed_function_14769(uVar3);
              }
              iVar2 = iStack_40;
              if (iStack_40 != 0) goto code_r0x80f483a6;
              break;
            }
            piVar13 = piVar13 + 1;
            iVar2 = iVar2 + -4;
          } while (iVar2 != 0);
        }
        *(undefined1 *)(param1 + 0xd) = 1;
        return;
      }
code_r0x80f483a6:
      iStack_40 = 0;
      unnamed_function_13127(param1 + 1,&iStack_1c,iVar2);
    }
    iVar2 = iStack_40;
    *(undefined1 *)(param1 + 0xd) = 1;
    iStack_40 = 0;
    if (iVar2 != 0) {
      uVar3 = unnamed_function_13104(iVar2);
      unnamed_function_14769(uVar3);
    }
  }
  return;
}



/* F13133   WASM index 13133  Address 0x80f483e9 */

void unnamed_function_13133(int *param1)

{
  undefined4 param1_00;
  int iVar1;
  int iVar2;
  int *piVar3;
  int param1_01;
  
  iVar2 = *param1;
  iVar1 = iVar2;
  if (param1[1] != 0) {
    iVar1 = param1[1] << 3;
    do {
      piVar3 = (int *)(iVar1 + iVar2 + -4);
      param1_01 = *piVar3;
      *piVar3 = 0;
      if (param1_01 != 0) {
        param1_00 = unnamed_function_13104(param1_01);
        unnamed_function_14769(param1_00);
      }
      iVar1 = iVar1 + -8;
    } while (iVar1 != 0);
    iVar1 = *param1;
  }
  param1[1] = iVar2 - iVar1 >> 3;
  if (param1[6] != 0) {
    piVar3 = (int *)param1[5];
    while (piVar3 != (int *)0x0) {
      iVar1 = *piVar3;
      unnamed_function_14769(piVar3);
      piVar3 = (int *)iVar1;
    }
    param1[5] = 0;
    if ((param1[4] != 0) && (iVar1 = param1[4] << 2, iVar1 != 0)) {
      memory_fill(0,iVar1,0,param1[3]);
    }
    param1[6] = 0;
  }
  return;
}



/* F13134   WASM index 13134  Address 0x80f4849f */

void unnamed_function_13134(int *param1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined4 *param1_00;
  int iVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  undefined8 uStack_c;
  uint uStack_4;
  
  iVar3 = *(int *)(*param1 + 0x114);
  if ((iVar3 != 0) && ((char)param1[0xd] == '\x01')) {
    *(undefined1 *)(param1 + 0xd) = 0;
    puVar4 = (undefined4 *)param1[10];
    param1_00 = puVar4;
    if (param1[0xb] != 0) {
      iVar10 = param1[0xb] << 3;
      do {
        piVar11 = *(int **)((int)puVar4 + iVar10 + -4);
        if ((piVar11 != (int *)0x0) && (iVar9 = piVar11[1], piVar11[1] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar11 + 8) * 4))(piVar11);
          iVar9 = piVar11[2];
          if ((iVar9 == 0) || (piVar11[2] = iVar9 + -1, iVar9 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
          }
        }
        iVar10 = iVar10 + -8;
      } while (iVar10 != 0);
      param1_00 = (undefined4 *)param1[10];
    }
    uVar7 = (int)puVar4 - (int)param1_00 >> 3;
    param1[0xb] = uVar7;
    if (param1[2] != 0) {
      iVar10 = param1[1];
      iVar9 = iVar10 + param1[2] * 8;
      do {
        iVar12 = *(int *)(*(int *)(iVar10 + 4) + 0xc4);
        if (iVar12 != 0) {
          iVar12 = iVar12 << 3;
          puVar4 = *(undefined4 **)(*(int *)(iVar10 + 4) + 0xc0);
          do {
            if (param1[0xc] == uVar7) {
              uVar6 = uVar7 + 1;
              if (0x1fffffff < uVar6) goto code_r0x80f488c2;
              uVar8 = uVar7 << 1;
              if (uVar7 << 1 <= uVar6) {
                uVar8 = uVar6;
              }
              uVar6 = 0x1fffffff;
              if (uVar7 < 0xfffffff) {
                uVar6 = uVar8;
              }
              if (0x1fffffff < uVar6) {
                unnamed_function_197();
                do {
                  halt_trap();
                } while( true );
              }
              iVar1 = export::_Znwm(uVar6 << 3);
              puVar5 = (undefined4 *)(iVar1 + uVar7 * 8);
              *puVar5 = *puVar4;
              iVar1 = puVar4[1];
              puVar5[1] = iVar1;
              if (iVar1 != 0) {
                *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
                param1_00 = (undefined4 *)param1[10];
                uVar7 = param1[0xb];
              }
              iVar1 = uVar7 * 8;
              if (iVar1 != 0) {
                memory_copy(0,0,iVar1,param1_00,puVar5 + uVar7 * -2);
              }
              param1[0xc] = uVar6;
              param1[0xb] = iVar1 + 8 >> 3;
              param1[10] = (int)(puVar5 + uVar7 * -2);
              if (param1_00 != (undefined4 *)0x0) {
                unnamed_function_14769(param1_00);
              }
            }
            else {
              puVar5 = param1_00 + uVar7 * 2;
              *puVar5 = *puVar4;
              iVar1 = puVar4[1];
              puVar5[1] = iVar1;
              if (iVar1 != 0) {
                *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
              }
            }
            param1_00 = (undefined4 *)param1[10];
            uVar7 = (int)puVar5 + (8 - (int)param1_00) >> 3;
            param1[0xb] = uVar7;
            puVar4 = puVar4 + 2;
            iVar12 = iVar12 + -8;
          } while (iVar12 != 0);
        }
        iVar10 = iVar10 + 8;
      } while (iVar10 != iVar9);
    }
    uStack_4 = 0;
    uStack_c = 0;
    if (uVar7 != 0) {
      if (0x1fffffff < uVar7) {
code_r0x80f488c2:
        unnamed_function_201();
        do {
          halt_trap();
        } while( true );
      }
      puVar2 = (undefined4 *)export::_Znwm(uVar7 * 8);
      uVar6 = uVar7 * 8 - 8;
      puVar4 = param1_00;
      puVar5 = puVar2;
      if ((uVar6 & 8) == 0) {
        *puVar2 = *param1_00;
        iVar10 = param1_00[1];
        puVar2[1] = iVar10;
        if (iVar10 != 0) {
          *(int *)(iVar10 + 4) = *(int *)(iVar10 + 4) + 1;
        }
        puVar4 = param1_00 + 2;
        puVar5 = puVar2 + 2;
      }
      if (uVar6 != 0) {
        do {
          *puVar5 = *puVar4;
          iVar10 = puVar4[1];
          puVar5[1] = iVar10;
          if (iVar10 != 0) {
            *(int *)(iVar10 + 4) = *(int *)(iVar10 + 4) + 1;
          }
          puVar5[2] = puVar4[2];
          iVar10 = puVar4[3];
          puVar5[3] = iVar10;
          if (iVar10 != 0) {
            *(int *)(iVar10 + 4) = *(int *)(iVar10 + 4) + 1;
          }
          puVar5 = puVar5 + 4;
          puVar4 = puVar4 + 4;
        } while (puVar4 != param1_00 + uVar7 * 2);
      }
      uStack_c = CONCAT44((int)puVar5 - (int)puVar2 >> 3,puVar2);
      uStack_4 = uVar7;
    }
    unnamed_function_1811(iVar3 + 0x98,&uStack_c);
    iVar3 = (int)uStack_c;
    if ((int)uStack_c != 0) {
      iVar10 = (int)uStack_c;
      if (uStack_c._4_4_ != 0) {
        iVar9 = (int)uStack_c + -4;
        iVar10 = uStack_c._4_4_ << 3;
        do {
          piVar11 = *(int **)(iVar10 + iVar9);
          if ((piVar11 != (int *)0x0) &&
             (iVar12 = piVar11[1], piVar11[1] = iVar12 + -1, iVar12 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar11 + 8) * 4))(piVar11);
            iVar12 = piVar11[2];
            if ((iVar12 == 0) || (piVar11[2] = iVar12 + -1, iVar12 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
            }
          }
          iVar10 = iVar10 + -8;
        } while (iVar10 != 0);
        iVar10 = (int)uStack_c;
      }
      uStack_c = CONCAT44(iVar3 - iVar10 >> 3,(int)uStack_c);
      unnamed_function_14769(iVar10);
    }
  }
  return;
}



/* F13135   WASM index 13135  Address 0x80f488c9 */

double unnamed_function_13135(undefined4 *param1)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  double dVar7;
  double dVar8;
  uint uVar9;
  uint uVar10;
  
  uVar10 = 0;
  uVar2 = 0;
  bVar1 = false;
  dVar7 = 0.0;
  uVar9 = (uint)*(char *)((int)param1 + 0xb);
  uVar3 = param1[1];
  if (-1 < (int)uVar9) {
    uVar3 = uVar9;
  }
  if (uVar3 == 0) {
code_r0x80f4896a:
    if (uVar2 < uVar3) {
      uVar10 = uVar2;
      puVar4 = (undefined4 *)*param1;
      if (-1 < (int)uVar9) {
        puVar4 = param1;
      }
      do {
        uVar9 = uVar10;
        if ((*(char *)((int)puVar4 + uVar9) < '0') ||
           (iVar6 = (int)*(char *)((int)puVar4 + uVar9), 0x39 < iVar6)) break;
        dVar7 = dVar7 * 10.0 + (double)(iVar6 + -0x30);
        uVar10 = uVar9 + 1;
        uVar9 = uVar3;
      } while (uVar3 != uVar10);
      if (uVar9 != uVar2) {
        dVar8 = -dVar7;
        if (!bVar1) {
          dVar8 = dVar7;
        }
        return dVar8;
      }
    }
  }
  else {
    puVar4 = (undefined4 *)*param1;
    puVar5 = puVar4;
    if (-1 < (int)uVar9) {
      puVar5 = param1;
    }
    do {
      if (*(byte *)(uVar10 + (int)puVar5) != 0x20 && 4 < *(byte *)(uVar10 + (int)puVar5) - 9) {
        puVar5 = puVar4;
        if (-1 < (int)uVar9) {
          puVar5 = param1;
        }
        if ((*(char *)((int)puVar5 + uVar10) == '+') ||
           (uVar2 = uVar10, *(char *)((int)puVar5 + uVar10) == '-')) {
          if (-1 < (int)uVar9) {
            puVar4 = param1;
          }
          bVar1 = *(char *)((int)puVar4 + uVar10) == '-';
          uVar2 = uVar10 + 1;
        }
        goto code_r0x80f4896a;
      }
      uVar10 = uVar10 + 1;
    } while (uVar3 != uVar10);
  }
  return NAN;
}



/* F13136   WASM index 13136  Address 0x80f489e7 */

undefined4 *
unnamed_function_13136
          (undefined4 *param1,undefined4 param2,undefined8 *param3,undefined8 *param4,
          undefined4 param5)

{
  int iVar1;
  
  *param1 = param2;
  *(undefined8 *)(param1 + 1) = *param3;
  param1[3] = *(undefined4 *)(param3 + 1);
  iVar1 = *(int *)((int)param3 + 0xc);
  param1[4] = iVar1;
  if (*(int *)(iVar1 + 4) != 0) {
    *(undefined4 *)(param3 + 1) = 0;
    *(undefined4 *)((int)param3 + 0xc) = 0x1743cc;
  }
  *(undefined8 *)(param1 + 5) = *param4;
  param1[7] = *(undefined4 *)(param4 + 1);
  iVar1 = *(int *)((int)param4 + 0xc);
  param1[8] = iVar1;
  if (*(int *)(iVar1 + 4) != 0) {
    *(undefined4 *)(param4 + 1) = 0;
    *(undefined4 *)((int)param4 + 0xc) = 0x1743cc;
  }
  *(undefined1 *)(param1 + 0xc) = (undefined1)param5;
  param1[0xb] = 0xffffffff;
  *(undefined8 *)(param1 + 9) = 0;
  return param1;
}



/* F13137   WASM index 13137  Address 0x80f48a7b */

void unnamed_function_13137(undefined4 param1,int param2)

{
  int iVar1;
  undefined4 *******pppppppuVar2;
  double dVar3;
  undefined4 *param1_00;
  longlong *plVar4;
  longlong *plVar5;
  undefined4 *param1_01;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  undefined4 ******appppppuStack_18 [2];
  undefined4 uStack_10;
  undefined4 ******ppppppuStack_c;
  uint uStack_8;
  undefined4 uStack_4;
  
  uVar8 = (uint)*(char *)(param2 + 0x1f);
  uVar7 = *(uint *)(param2 + 0x18);
  if (-1 < (int)uVar8) {
    uVar7 = uVar8;
  }
  if (uVar7 != 0) {
    param1_00 = (undefined4 *)(param2 + 0x14);
    plVar4 = (longlong *)(param2 + 8);
    iVar9 = (int)*(char *)(param2 + 0x13);
    iVar1 = *(int *)(param2 + 0xc);
    if (-1 < iVar9) {
      iVar1 = iVar9;
    }
    if (iVar1 == 5) {
      plVar5 = *(longlong **)plVar4;
      if (-1 < iVar9) {
        plVar5 = plVar4;
      }
      if ((int)*plVar5 == 0x5f676174 && *(char *)((int)plVar5 + 4) == 'p') {
        param1_01 = (undefined4 *)*param1_00;
        if (-1 < (int)uVar8) {
          param1_01 = param1_00;
        }
        iVar1 = unnamed_function_14742(param1_01,0x3a,uVar7);
        if ((iVar1 != 0) && (uVar8 = iVar1 - (int)param1_01, uVar8 != 0xffffffff)) {
          uVar6 = uVar7;
          if (uVar8 <= uVar7) {
            uVar6 = uVar8;
          }
          if (uVar6 < 0x7fffffef) {
            if (uVar6 < 0xb) {
              uStack_4 = CONCAT13((char)uVar6,(undefined3)uStack_4);
              pppppppuVar2 = &ppppppuStack_c;
            }
            else {
              pppppppuVar2 = (undefined4 *******)export::_Znwm((uVar6 & 0x7ffffff0) + 0x10);
              uStack_4 = (uVar6 & 0x7ffffff0) + 0x80000010;
              ppppppuStack_c = pppppppuVar2;
              uStack_8 = uVar6;
            }
            if (uVar6 != 0) {
              memory_copy(0,0,uVar6,param1_01,pppppppuVar2);
            }
            *(undefined1 *)(uVar6 + (int)pppppppuVar2) = 0;
            dVar3 = unnamed_function_13135(&ppppppuStack_c);
            if (uVar7 <= uVar8) {
              unnamed_function_655();
              do {
                halt_trap();
              } while( true );
            }
            uVar7 = uVar7 - (uVar8 + 1);
            if (uVar7 < 0x7fffffef) {
              if (uVar7 < 0xb) {
                uStack_10 = CONCAT13((char)uVar7,(undefined3)uStack_10);
                pppppppuVar2 = appppppuStack_18;
              }
              else {
                pppppppuVar2 = (undefined4 *******)export::_Znwm((uVar7 & 0x7ffffff0) + 0x10);
                uStack_10 = (uVar7 & 0x7ffffff0) + 0x80000010;
                appppppuStack_18[0] = pppppppuVar2;
              }
              if (uVar7 != 0) {
                memory_copy(0,0,uVar7,uVar8 + 1 + (int)param1_01,pppppppuVar2);
              }
              *(undefined1 *)(uVar7 + (int)pppppppuVar2) = 0;
              unnamed_function_13138(param1,dVar3);
              if (uStack_10 < 0) {
                unnamed_function_14769(appppppuStack_18[0]);
              }
              if (-1 < uStack_4) {
                return;
              }
              unnamed_function_14769(ppppppuStack_c);
              return;
            }
          }
          unnamed_function_209();
          do {
            halt_trap();
          } while( true );
        }
      }
    }
    else if (((iVar1 != 6) && (iVar1 != 7)) && (iVar1 == 8)) {
      plVar5 = *(longlong **)plVar4;
      if (-1 < iVar9) {
        plVar5 = plVar4;
      }
      if (*plVar5 == 0x656c636974726170) {
        dVar3 = unnamed_function_13135(param1_00);
        unnamed_function_13138(param1,dVar3);
      }
    }
  }
  return;
}



/* F13138   WASM index 13138  Address 0x80f48c9a */

void unnamed_function_13138(int *param1,double param2)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint *puVar8;
  int iVar9;
  uint *puVar10;
  int *piVar11;
  undefined8 uStack_a0;
  int *apiStack_98 [2];
  undefined4 uStack_90;
  int iStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_80;
  int iStack_7c;
  int *piStack_78;
  undefined4 uStack_70;
  int iStack_6c;
  undefined2 uStack_68;
  undefined1 auStack_60 [16];
  undefined1 auStack_50 [16];
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined4 uStack_30;
  undefined4 uStack_28;
  int iStack_24;
  double dStack_20;
  double dStack_18;
  double dStack_10;
  char cStack_8;
  
  if ((0.0 <= param2) &&
     ((((char)param1[0xc] != '\x01' || ((bRam001de748 & 1) != 0)) &&
      (iVar3 = *(int *)(*param1 + 0x1c0), iVar3 != 0)))) {
    if (param1[9] != 0) {
      if ((double)param1[0xb] == param2) {
        unnamed_function_13567(param1 + 9);
      }
      else {
        unnamed_function_13565(param1 + 9);
      }
      piVar11 = (int *)param1[10];
      param1[9] = 0;
      param1[10] = 0;
      if ((piVar11 != (int *)0x0) && (iVar2 = piVar11[1], piVar11[1] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar11 + 8) * 4))(piVar11);
        iVar2 = piVar11[2];
        if ((iVar2 == 0) || (piVar11[2] = iVar2 + -1, iVar2 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
        }
      }
    }
    if ((*(char *)(param1[4] + 8) == '\0') &&
       ((**(code **)((ulonglong)(uint)param1[3] * 4))(&dStack_20,param1 + 1), cStack_8 == '\x01')) {
      param1[0xb] = (int)param2;
      auStack_60 = ZEXT216(0);
      auStack_50 = ZEXT216(0);
      uStack_68 = 0;
      iStack_6c = 0x1743cc;
      uStack_70 = 0x5a6;
      iStack_7c = 0x1743cc;
      uStack_80 = 0x2186;
      iStack_24 = 0x1743cc;
      uStack_28 = 0x2187;
      uStack_38 = 0;
      uStack_40 = 0x3ff0000000000000;
      iVar4 = param1[3];
      iVar5 = param1[2];
      iVar6 = param1[1];
      puVar1 = (uint *)param1[4];
      iVar2 = iVar6;
      if (*puVar1 != 0) {
        iVar6 = (**(code **)((ulonglong)*puVar1 * 4))(iVar6);
        iVar2 = iVar6;
        if (*puVar1 != 0) {
          iVar2 = (**(code **)((ulonglong)*puVar1 * 4))(iVar6);
        }
      }
      uVar7 = puVar1[1];
      apiStack_98[0] = (int *)export::_Znwm(0x10);
      apiStack_98[0][1] = iVar5;
      *apiStack_98[0] = iVar2;
      apiStack_98[0][3] = (int)puVar1;
      apiStack_98[0][2] = iVar4;
      uStack_90 = 0x3514;
      iStack_8c = 0x1d4534;
      puVar8 = (uint *)0x1743cc;
      if (uVar7 == 0) {
        puVar8 = puVar1;
      }
      if (puVar8[1] != 0) {
        (**(code **)((ulonglong)puVar8[1] * 4))(iVar2);
        if (puVar8[1] != 0) {
          (**(code **)((ulonglong)puVar8[1] * 4))(iVar2);
        }
      }
      puVar8 = (uint *)param1[8];
      if ((char)puVar8[2] == '\0') {
        iVar5 = param1[7];
        iVar9 = param1[6];
        iVar4 = param1[5];
        iVar2 = iVar4;
        if (*puVar8 != 0) {
          iVar4 = (**(code **)((ulonglong)*puVar8 * 4))(iVar4);
          iVar2 = iVar4;
          if (*puVar8 != 0) {
            iVar2 = (**(code **)((ulonglong)*puVar8 * 4))(iVar4);
          }
        }
        uVar7 = puVar8[1];
        piStack_78 = (int *)export::_Znwm(0x10);
        piStack_78[1] = iVar9;
        *piStack_78 = iVar2;
        piStack_78[3] = (int)puVar8;
        piStack_78[2] = iVar5;
        uStack_70 = 0x3515;
        iStack_6c = 0x1d4544;
        puVar10 = (uint *)0x1743cc;
        if (uVar7 == 0) {
          puVar10 = puVar8;
        }
        if (puVar10[1] != 0) {
          (**(code **)((ulonglong)puVar10[1] * 4))(iVar2);
          if (puVar10[1] != 0) {
            (**(code **)((ulonglong)puVar10[1] * 4))(iVar2);
          }
        }
        if (puVar8[1] != 0) {
          (**(code **)((ulonglong)puVar8[1] * 4))(iVar4);
        }
      }
      uStack_68 = CONCAT11(1,(undefined1)uStack_68);
      unnamed_function_13576(&uStack_a0,iVar3 + 4,param2,dStack_20,dStack_18,dStack_10,apiStack_98);
      piVar11 = (int *)param1[10];
      *(undefined8 *)(param1 + 9) = uStack_a0;
      uStack_a0 = 0;
      if ((piVar11 != (int *)0x0) && (iVar3 = piVar11[1], piVar11[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar11 + 8) * 4))(piVar11);
        iVar3 = piVar11[2];
        if ((iVar3 == 0) || (piVar11[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
        }
      }
      piVar11 = uStack_a0._4_4_;
      if ((uStack_a0._4_4_ != (int *)0x0) &&
         (iVar3 = uStack_a0._4_4_[1], uStack_a0._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_a0._4_4_ + 8) * 4))(uStack_a0._4_4_);
        iVar3 = piVar11[2];
        if ((iVar3 == 0) || (piVar11[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
        }
      }
      if (puVar1[1] != 0) {
        (**(code **)((ulonglong)puVar1[1] * 4))(iVar6);
      }
      if (*(uint *)(iStack_24 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_24 + 4) * 4))(uStack_30);
      }
      if (*(uint *)(iStack_6c + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_6c + 4) * 4))(piStack_78);
      }
      if (*(uint *)(iStack_7c + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_7c + 4) * 4))(uStack_88);
      }
      if (*(uint *)(iStack_8c + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_8c + 4) * 4))(apiStack_98[0]);
      }
    }
  }
  return;
}



/* F13139   WASM index 13139  Address 0x80f49107 */

void unnamed_function_13139(undefined4 param1,int *param2)

{
  (**(code **)((ulonglong)*(uint *)(*param2 + 8) * 4))(param1,*param2);
  return;
}



/* F13140   WASM index 13140  Address 0x80f4911b */

double unnamed_function_13140(int *param1)

{
  double dVar1;
  
  dVar1 = (double)(**(code **)((ulonglong)*(uint *)(*param1 + 8) * 4))(*param1);
  return dVar1;
}



/* F13141   WASM index 13141  Address 0x80f4912d */

void unnamed_function_13141(int param1)

{
  int *piVar1;
  int iVar2;
  
  if (*(int *)(param1 + 0x24) != 0) {
    unnamed_function_13567(param1 + 0x24);
  }
  piVar1 = *(int **)(param1 + 0x28);
  *(undefined8 *)(param1 + 0x24) = 0;
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  *(undefined4 *)(param1 + 0x2c) = 0xffffffff;
  return;
}



/* F13142   WASM index 13142  Address 0x80f491a8 */

void unnamed_function_13142(int param1)

{
  byte bVar1;
  undefined4 uVar2;
  undefined3 uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined4 uStack_20;
  undefined1 uStack_1c;
  undefined1 uStack_1b;
  undefined1 uStack_1a;
  undefined1 uStack_19;
  char cStack_15;
  undefined4 *puStack_10;
  int aiStack_c [2];
  int iStack_4;
  
  uVar3 = uRam0013713c;
  uVar2 = uRam00137138;
  if (*(int *)(param1 + 0x28) != 0) {
    iVar5 = *(int *)(param1 + 0x28) << 3;
    piVar6 = *(int **)(param1 + 0x24);
    do {
      cStack_15 = '\a';
      uStack_19 = 0;
      uStack_20 = uVar2;
      uStack_1c = (undefined1)uVar3;
      uStack_1b = (undefined1)((uint3)uVar3 >> 8);
      uStack_1a = (undefined1)((uint3)uVar3 >> 0x10);
      iVar4 = unnamed_function_172(*piVar6 + 0x204,&uStack_20);
      if ((iVar4 == 0) || (*(double *)(iVar4 + 0x18) == 0.0)) {
        if (cStack_15 < '\0') {
          unnamed_function_14769(uStack_20);
        }
      }
      else {
        bVar1 = *(byte *)(*piVar6 + 0x1f0);
        if (cStack_15 < '\0') {
          unnamed_function_14769(uStack_20);
        }
        if ((bVar1 & 1) != 0) {
          iStack_4 = *piVar6;
          *(undefined1 *)(iStack_4 + 0x1f0) = 0;
          cStack_15 = '\x05';
          uStack_20 = uRam0014665a;
          uStack_1c = uRam0014665e;
          uStack_1b = 0;
          iStack_4 = iStack_4 + 0x204;
          puStack_10 = &uStack_20;
          unnamed_function_605(aiStack_c,&iStack_4,&uStack_20,&puStack_10);
          *(undefined8 *)(aiStack_c[0] + 0x18) = 0x3ff0000000000000;
          if (cStack_15 < '\0') {
            unnamed_function_14769(uStack_20);
          }
        }
      }
      piVar6 = piVar6 + 2;
      iVar5 = iVar5 + -8;
    } while (iVar5 != 0);
  }
  return;
}



/* F13143   WASM index 13143  Address 0x80f4930e */

void unnamed_function_13143(int param1)

{
  bool bVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined4 uStack_20;
  undefined1 uStack_1c;
  undefined1 uStack_1b;
  char cStack_15;
  undefined4 *puStack_10;
  int aiStack_c [2];
  int iStack_4;
  
  uVar3 = uRam0014665e;
  uVar2 = uRam0014665a;
  if (*(int *)(param1 + 0x28) != 0) {
    iVar5 = *(int *)(param1 + 0x28) << 3;
    piVar6 = *(int **)(param1 + 0x24);
    do {
      cStack_15 = '\x05';
      uStack_1b = 0;
      uStack_20 = uVar2;
      uStack_1c = uVar3;
      bVar1 = true;
      iVar4 = unnamed_function_172(*piVar6 + 0x204,&uStack_20);
      if (iVar4 != 0) {
        bVar1 = *(double *)(iVar4 + 0x18) == 0.0;
      }
      if (cStack_15 < '\0') {
        unnamed_function_14769(uStack_20);
      }
      if (!bVar1) {
        cStack_15 = '\x05';
        uStack_1b = 0;
        uStack_20 = uVar2;
        uStack_1c = uVar3;
        iStack_4 = *piVar6 + 0x204;
        puStack_10 = &uStack_20;
        unnamed_function_605(aiStack_c,&iStack_4,&uStack_20,&puStack_10);
        *(undefined8 *)(aiStack_c[0] + 0x18) = 0;
        if (cStack_15 < '\0') {
          unnamed_function_14769(uStack_20);
        }
        *(undefined1 *)(*piVar6 + 0x1f0) = 1;
      }
      piVar6 = piVar6 + 2;
      iVar5 = iVar5 + -8;
    } while (iVar5 != 0);
  }
  return;
}



/* F13144   WASM index 13144  Address 0x80f4943c */

void unnamed_function_13144(undefined4 param1)

{
  if (iRam001de754 < 0) {
    unnamed_function_14769(uRam001de74c);
  }
  return;
}



/* F13145   WASM index 13145  Address 0x80f49462 */

void unnamed_function_13145(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001f483c;
  if ((piRam001f483c != (int *)0x0) &&
     (iVar2 = piRam001f483c[1], piRam001f483c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001f4834;
  if ((piRam001f4834 != (int *)0x0) &&
     (iVar2 = piRam001f4834[1], piRam001f4834[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001f482c;
  if ((piRam001f482c != (int *)0x0) &&
     (iVar2 = piRam001f482c[1], piRam001f482c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F13146   WASM index 13146  Address 0x80f49570 */

void unnamed_function_13146(undefined1 (*param1) [16],undefined4 param2,undefined1 (*param3) [16])

{
  undefined4 uVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int *piVar6;
  int iVar7;
  undefined1 auVar8 [16];
  undefined8 uStack_c0;
  undefined1 auStack_b8 [16];
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined1 auStack_80 [16];
  undefined1 auStack_70 [12];
  int *piStack_64;
  undefined8 uStack_60;
  undefined1 uStack_58;
  undefined7 uStack_57;
  undefined8 uStack_50;
  undefined4 *puStack_48;
  undefined4 *puStack_44;
  undefined1 auStack_40 [16];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 uStack_28;
  undefined7 uStack_27;
  undefined8 uStack_20;
  undefined4 uStack_18;
  int *piStack_14;
  undefined8 uStack_10;
  int *piStack_8;
  int *piStack_4;
  
  if ((*param3)[0] == '\x05') {
    auVar8 = *param3;
    uStack_28 = auVar8[0];
    uStack_27 = auVar8._1_7_;
    uStack_20 = auVar8._8_8_;
    uStack_18 = *(undefined4 *)param3[1];
    piStack_14 = *(int **)(param3[1] + 4);
    if (piStack_14 != (int *)0x0) {
      piStack_14[1] = piStack_14[1] + 1;
    }
    iVar7 = *(int *)(param3[1] + 0xc);
    uStack_10 = *(undefined8 *)(param3[1] + 8);
    if (iVar7 != 0) {
      *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
    }
    piStack_8 = *(int **)param3[2];
    piStack_4 = *(int **)(param3[2] + 4);
    if (piStack_4 != (int *)0x0) {
      piStack_4[1] = piStack_4[1] + 1;
    }
  }
  else {
    uStack_10 = 0;
    uStack_20 = 0;
    uStack_18 = 0;
    piStack_14 = (int *)0x0;
    uStack_28 = 5;
    piStack_4 = (int *)export::_Znwm(0x18);
    piStack_4[5] = 0;
    *piStack_4 = 0x174360;
    *(undefined1 (*) [16])(piStack_4 + 1) = ZEXT816(0);
    piStack_8 = piStack_4 + 3;
  }
  uStack_2c = 2;
  uStack_30 = 0x138a35;
  uStack_50 = 0;
  uStack_58 = 3;
  puVar2 = (undefined4 *)export::_Znwm(0x18);
  *puVar2 = 0x174328;
  *(undefined8 *)(puVar2 + 1) = 0;
  uVar3 = unnamed_function_14745(param2);
  if (uVar3 < 0x7fffffef) {
    puVar5 = puVar2 + 3;
    if (uVar3 < 0xb) {
      *(char *)((int)puVar2 + 0x17) = (char)uVar3;
      puVar4 = puVar5;
    }
    else {
      puVar4 = (undefined4 *)export::_Znwm((uVar3 & 0x7ffffff0) + 0x10);
      puVar2[5] = (uVar3 & 0x7ffffff0) + 0x80000010;
      puVar2[4] = uVar3;
      puVar2[3] = puVar4;
    }
    if (uVar3 != 0) {
      memory_copy(0,0,uVar3,param2,puVar4);
    }
    *(undefined1 *)((int)puVar4 + uVar3) = 0;
    auStack_40 = ZEXT816(0);
    uStack_90 = CONCAT44(uStack_2c,uStack_30);
    auStack_b8._1_7_ = uStack_57;
    auStack_b8[0] = uStack_58;
    auStack_b8._8_8_ = uStack_50;
    uStack_a8 = CONCAT44(puVar2,puVar5);
    uStack_a0 = 0;
    uStack_98 = 0;
    puStack_48 = puVar5;
    puStack_44 = puVar2;
    unnamed_function_7016(&uStack_28,&uStack_90,auStack_b8);
    uStack_60 = 0;
    _auStack_70 = ZEXT816(0);
    auStack_80 = ZEXT816(0);
    if (cRam001f4840 == '\0') {
      unnamed_function_14685(0x351b);
      cRam001f4840 = '\x01';
    }
    unnamed_function_240(0x1f4818,auStack_80);
    piVar6 = uStack_60._4_4_;
    if ((uStack_60._4_4_ != (int *)0x0) &&
       (iVar7 = uStack_60._4_4_[1], uStack_60._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_60._4_4_ + 8) * 4))(uStack_60._4_4_);
      iVar7 = piVar6[2];
      if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
      }
    }
    piVar6 = piStack_64;
    if ((piStack_64 != (int *)0x0) &&
       (iVar7 = piStack_64[1], piStack_64[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(piStack_64);
      iVar7 = piVar6[2];
      if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
      }
    }
    uVar1 = auStack_70._4_4_;
    if (((int *)auStack_70._4_4_ != (int *)0x0) &&
       (iVar7 = *(int *)(auStack_70._4_4_ + 4), *(int *)(auStack_70._4_4_ + 4) = iVar7 + -1,
       iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_70._4_4_ + 8) * 4))(auStack_70._4_4_);
      iVar7 = *(int *)(uVar1 + 8);
      if ((iVar7 == 0) || (*(int *)(uVar1 + 8) = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
      }
    }
    uStack_84 = 0x14;
    uStack_88 = 0x130b4e;
    uStack_c0 = 0x1400130b4e;
    unnamed_function_6993(&uStack_c0,&uStack_28);
    if (cRam001f4840 == '\0') {
      unnamed_function_14685(0x351b);
      cRam001f4840 = '\x01';
    }
    *param1 = auRam001f4818;
    *(undefined4 *)param1[1] = uRam001f4828;
    iVar7 = iRam001f482c;
    *(int *)(param1[1] + 4) = iRam001f482c;
    if (iVar7 != 0) {
      *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
    }
    *(undefined4 *)(param1[1] + 8) = uRam001f4830;
    iVar7 = iRam001f4834;
    *(int *)(param1[1] + 0xc) = iRam001f4834;
    if (iVar7 != 0) {
      *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
    }
    *(undefined4 *)param1[2] = uRam001f4838;
    iVar7 = iRam001f483c;
    *(int *)(param1[2] + 4) = iRam001f483c;
    if (iVar7 != 0) {
      *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
    }
    uStack_60 = 0;
    _auStack_70 = ZEXT816(0);
    auStack_80 = ZEXT816(0);
    unnamed_function_240(0x1f4818,auStack_80);
    piVar6 = uStack_60._4_4_;
    if ((uStack_60._4_4_ != (int *)0x0) &&
       (iVar7 = uStack_60._4_4_[1], uStack_60._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_60._4_4_ + 8) * 4))(uStack_60._4_4_);
      iVar7 = piVar6[2];
      if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
      }
    }
    piVar6 = piStack_64;
    if ((piStack_64 != (int *)0x0) &&
       (iVar7 = piStack_64[1], piStack_64[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(piStack_64);
      iVar7 = piVar6[2];
      if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
      }
    }
    uVar1 = auStack_70._4_4_;
    if (((int *)auStack_70._4_4_ != (int *)0x0) &&
       (iVar7 = *(int *)(auStack_70._4_4_ + 4), *(int *)(auStack_70._4_4_ + 4) = iVar7 + -1,
       iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_70._4_4_ + 8) * 4))(auStack_70._4_4_);
      iVar7 = *(int *)(uVar1 + 8);
      if ((iVar7 == 0) || (*(int *)(uVar1 + 8) = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
      }
    }
    piVar6 = piStack_4;
    if ((piStack_4 != (int *)0x0) && (iVar7 = piStack_4[1], piStack_4[1] = iVar7 + -1, iVar7 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
      iVar7 = piVar6[2];
      if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
      }
    }
    piVar6 = uStack_10._4_4_;
    if ((uStack_10._4_4_ != (int *)0x0) &&
       (iVar7 = uStack_10._4_4_[1], uStack_10._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_10._4_4_ + 8) * 4))(uStack_10._4_4_);
      iVar7 = piVar6[2];
      if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
      }
    }
    piVar6 = piStack_14;
    if ((piStack_14 != (int *)0x0) &&
       (iVar7 = piStack_14[1], piStack_14[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
      iVar7 = piVar6[2];
      if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
      }
    }
    piVar6 = *(int **)(param3[2] + 4);
    if ((piVar6 != (int *)0x0) && (iVar7 = piVar6[1], piVar6[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
      iVar7 = piVar6[2];
      if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
      }
    }
    piVar6 = *(int **)(param3[1] + 0xc);
    if ((piVar6 != (int *)0x0) && (iVar7 = piVar6[1], piVar6[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
      iVar7 = piVar6[2];
      if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
      }
    }
    piVar6 = *(int **)(param3[1] + 4);
    if ((piVar6 != (int *)0x0) && (iVar7 = piVar6[1], piVar6[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
      iVar7 = piVar6[2];
      if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
      }
    }
    return;
  }
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F13147   WASM index 13147  Address 0x80f49d33 */

int unnamed_function_13147(int param1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  piVar1 = *(int **)(param1 + 0x35c);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  if (*(char *)(param1 + 0xb7) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0xac));
  }
  if (*(char *)(param1 + 0xab) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0xa0));
  }
  piVar1 = *(int **)(param1 + 0x98);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  if ((*(char *)(param1 + 0x88) == '\x01') && (iVar2 = *(int *)(param1 + 0x7c), iVar2 != 0)) {
    iVar3 = iVar2;
    if (*(int *)(param1 + 0x80) != 0) {
      iVar3 = *(int *)(param1 + 0x80) * 0xc;
      do {
        if (*(char *)(iVar3 + iVar2 + -1) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar3 + iVar2 + -0xc));
        }
        iVar3 = iVar3 + -0xc;
      } while (iVar3 != 0);
      iVar3 = *(int *)(param1 + 0x7c);
    }
    *(int *)(param1 + 0x80) = (iVar2 - iVar3) / 0xc;
    unnamed_function_14769(iVar3);
  }
  return param1;
}



/* F13148   WASM index 13148  Address 0x80f49e9f */

void unnamed_function_13148(int param1)

{
  undefined4 uVar1;
  char *pcVar2;
  undefined8 *puVar3;
  int iVar4;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined1 auStack_a8 [16];
  undefined1 auStack_98 [16];
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined1 auStack_7c [11];
  undefined1 uStack_71;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined8 uStack_68;
  undefined4 uStack_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined1 uStack_50;
  undefined7 uStack_4f;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined4 *puStack_30;
  undefined4 *puStack_2c;
  char acStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  uStack_48 = 0;
  uStack_40 = 0;
  uStack_38 = 0;
  uStack_50 = 5;
  puStack_2c = (undefined4 *)export::_Znwm(0x18);
  puStack_2c[5] = 0;
  *puStack_2c = 0x174360;
  *(undefined1 (*) [16])(puStack_2c + 1) = ZEXT816(0);
  puStack_30 = puStack_2c + 3;
  uStack_b0 = CONCAT71(uStack_4f,uStack_50);
  auStack_a8._8_8_ = uStack_40;
  auStack_a8._0_8_ = uStack_48;
  auStack_98._8_4_ = puStack_30;
  auStack_98._0_8_ = uStack_38;
  auStack_98._12_4_ = puStack_2c;
  unnamed_function_13146(acStack_28,0x141911,&uStack_b0);
  if (acStack_28[0] == '\x05') {
    uStack_54 = 6;
    uStack_58 = 0x141179;
    uStack_b8 = 0x600141179;
    uVar1 = unnamed_function_7014(acStack_28,&uStack_b8);
    uVar1 = unnamed_function_7010(uVar1);
    *(char *)(param1 + 0x9e) = (char)uVar1;
    uStack_6c = 8;
    uStack_70 = 0x14417f;
    uStack_c0 = 0x80014417f;
    pcVar2 = (char *)unnamed_function_7014(acStack_28,&uStack_c0);
    uStack_71 = 0;
    auStack_7c[0] = 0;
    puVar3 = *(undefined8 **)(pcVar2 + 0x10);
    if (*pcVar2 != '\x03') {
      puVar3 = (undefined8 *)auStack_7c;
    }
    if (*(char *)((int)puVar3 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_68,*(undefined4 *)puVar3,*(undefined4 *)((int)puVar3 + 4));
    }
    else {
      uStack_60 = *(undefined4 *)(puVar3 + 1);
      uStack_68 = *puVar3;
    }
    if (*(char *)(param1 + 0xab) < '\0') {
      unnamed_function_14769(*(undefined4 *)(param1 + 0xa0));
    }
    *(undefined4 *)(param1 + 0xa8) = uStack_60;
    *(undefined8 *)(param1 + 0xa0) = uStack_68;
    uStack_80 = 5;
    uStack_84 = 0x137202;
    uStack_c8 = 0x500137202;
    pcVar2 = (char *)unnamed_function_7014(acStack_28,&uStack_c8);
    uStack_71 = 0;
    auStack_7c[0] = 0;
    puVar3 = *(undefined8 **)(pcVar2 + 0x10);
    if (*pcVar2 != '\x03') {
      puVar3 = (undefined8 *)auStack_7c;
    }
    if (*(char *)((int)puVar3 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_68,*(undefined4 *)puVar3,*(undefined4 *)((int)puVar3 + 4));
    }
    else {
      uStack_60 = *(undefined4 *)(puVar3 + 1);
      uStack_68 = *puVar3;
    }
    if (*(char *)(param1 + 0xb7) < '\0') {
      unnamed_function_14769(*(undefined4 *)(param1 + 0xac));
    }
    *(undefined4 *)(param1 + 0xb4) = uStack_60;
    *(undefined8 *)(param1 + 0xac) = uStack_68;
  }
  if ((piStack_4 != (int *)0x0) && (iVar4 = piStack_4[1], piStack_4[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar4 = piStack_4[2];
    if ((iVar4 == 0) || (piStack_4[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
    }
  }
  if ((piStack_c != (int *)0x0) && (iVar4 = piStack_c[1], piStack_c[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
    iVar4 = piStack_c[2];
    if ((iVar4 == 0) || (piStack_c[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(piStack_c);
    }
  }
  if ((piStack_14 != (int *)0x0) && (iVar4 = piStack_14[1], piStack_14[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar4 = piStack_14[2];
    if ((iVar4 == 0) || (piStack_14[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
    }
  }
  return;
}



/* F13149   WASM index 13149  Address 0x80f4a207 */

uint unnamed_function_13149(int *param1,byte *param2)

{
  int *piVar1;
  uint uVar2;
  undefined8 ****ppppuVar3;
  undefined8 *puVar4;
  uint uVar5;
  int iVar6;
  undefined8 uVar7;
  undefined8 ****ppppuVar8;
  int iVar9;
  undefined1 auStack_238 [16];
  undefined1 auStack_228 [16];
  undefined8 uStack_218;
  undefined8 uStack_210;
  undefined1 auStack_208 [16];
  undefined1 auStack_1f8 [16];
  undefined8 uStack_1e8;
  undefined8 uStack_1e0;
  undefined1 auStack_1d8 [16];
  undefined1 auStack_1c8 [16];
  undefined1 auStack_1b8 [16];
  undefined1 auStack_1a8 [16];
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined1 auStack_188 [16];
  undefined1 auStack_178 [16];
  undefined1 uStack_168;
  undefined7 uStack_167;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined4 *puStack_148;
  undefined4 *puStack_144;
  undefined1 auStack_140 [20];
  int *piStack_12c;
  int *piStack_124;
  int *piStack_11c;
  undefined1 auStack_118 [16];
  undefined8 ***pppuStack_108;
  int *piStack_104;
  undefined4 uStack_100;
  int iStack_fc;
  int *piStack_f8;
  int *piStack_f4;
  undefined1 auStack_f0 [20];
  int *piStack_dc;
  int *piStack_d4;
  int *piStack_cc;
  undefined1 uStack_c8;
  undefined7 uStack_c7;
  undefined1 auStack_c0 [16];
  undefined1 auStack_b0 [16];
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined8 ***pppuStack_98;
  int iStack_94;
  undefined4 uStack_90;
  undefined1 uStack_88;
  undefined7 uStack_87;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined4 *puStack_68;
  undefined4 *puStack_64;
  undefined8 uStack_60;
  undefined4 uStack_58;
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [16];
  undefined8 uStack_30;
  undefined8 ***pppuStack_28;
  uint uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined8 ***pppuStack_18;
  int *piStack_14;
  undefined8 uStack_10;
  int *piStack_8;
  int *piStack_4;
  
  uVar2 = (uint)*(byte *)(param1 + 0x27);
  uVar5 = (uint)*param2;
  if (param2[1] == 0) {
    uVar5 = uVar2 ^ 1;
  }
  if (uVar2 != (uVar5 & 1)) {
    if ((uVar5 & 1) == 0) {
      *(undefined1 *)(param1 + 0x27) = 0;
      uStack_160 = 0;
      uStack_158 = 0;
      uStack_150 = 0;
      uStack_168 = 5;
      puStack_144 = (undefined4 *)export::_Znwm(0x18);
      puStack_144[5] = 0;
      *puStack_144 = 0x174360;
      *(undefined1 (*) [16])(puStack_144 + 1) = ZEXT816(0);
      puStack_148 = puStack_144 + 3;
      uStack_190 = CONCAT71(uStack_167,uStack_168);
      auStack_188._8_8_ = uStack_158;
      auStack_188._0_8_ = uStack_160;
      auStack_178._8_4_ = puStack_148;
      auStack_178._0_8_ = uStack_150;
      auStack_178._12_4_ = puStack_144;
      unnamed_function_13146(auStack_140,0x142353,&uStack_190);
      if ((piStack_11c != (int *)0x0) &&
         (iVar9 = piStack_11c[1], piStack_11c[1] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_11c + 8) * 4))(piStack_11c);
        iVar9 = piStack_11c[2];
        if ((iVar9 == 0) || (piStack_11c[2] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_11c + 0x10) * 4))(piStack_11c);
        }
      }
      if ((piStack_124 != (int *)0x0) &&
         (iVar9 = piStack_124[1], piStack_124[1] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_124 + 8) * 4))(piStack_124);
        iVar9 = piStack_124[2];
        if ((iVar9 == 0) || (piStack_124[2] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_124 + 0x10) * 4))(piStack_124);
        }
      }
      if ((piStack_12c != (int *)0x0) &&
         (iVar9 = piStack_12c[1], piStack_12c[1] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_12c + 8) * 4))(piStack_12c);
        iVar9 = piStack_12c[2];
        if ((iVar9 == 0) || (piStack_12c[2] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_12c + 0x10) * 4))(piStack_12c);
        }
      }
      *(undefined1 *)((int)param1 + 0x9d) = 0;
      unnamed_function_13150(param1,0);
    }
    else {
      unnamed_function_13152(auStack_50);
      uStack_198 = uStack_30;
      auStack_1a8 = auStack_40;
      auStack_1b8 = auStack_50;
      unnamed_function_13146(&pppuStack_28,0x13a7f1,auStack_1b8);
      iVar9 = unnamed_function_7010(&pppuStack_28);
      piVar1 = piStack_4;
      if ((piStack_4 != (int *)0x0) && (iVar6 = piStack_4[1], piStack_4[1] = iVar6 + -1, iVar6 == 0)
         ) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
        iVar6 = piVar1[2];
        if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      piVar1 = uStack_10._4_4_;
      if ((uStack_10._4_4_ != (int *)0x0) &&
         (iVar6 = uStack_10._4_4_[1], uStack_10._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_10._4_4_ + 8) * 4))(uStack_10._4_4_);
        iVar6 = piVar1[2];
        if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      piVar1 = piStack_14;
      if ((piStack_14 != (int *)0x0) &&
         (iVar6 = piStack_14[1], piStack_14[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
        iVar6 = piVar1[2];
        if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      if (iVar9 == 0) {
        uStack_80 = 0;
        uStack_78 = 0;
        uStack_70 = 0;
        uStack_88 = 5;
        puStack_64 = (undefined4 *)export::_Znwm(0x18);
        puStack_64[5] = 0;
        *puStack_64 = 0x174360;
        *(undefined1 (*) [16])(puStack_64 + 1) = ZEXT816(0);
        puStack_68 = puStack_64 + 3;
        uStack_1e0 = CONCAT71(uStack_87,uStack_88);
        auStack_1d8._8_8_ = uStack_78;
        auStack_1d8._0_8_ = uStack_80;
        auStack_1c8._8_4_ = puStack_68;
        auStack_1c8._0_8_ = uStack_70;
        auStack_1c8._12_4_ = puStack_64;
        unnamed_function_13146(&pppuStack_28,0x13716f,&uStack_1e0);
        uStack_90 = (undefined8 ***)((uint)uStack_90 & 0xffffff);
        pppuStack_98 = (undefined8 ***)((uint)pppuStack_98 & 0xffffff00);
        if ((char)pppuStack_28 != '\x03') {
          pppuStack_18 = (undefined8 ***)&pppuStack_98;
        }
        if (*(char *)((int)pppuStack_18 + 0xb) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_60,*pppuStack_18,((undefined8 ****)pppuStack_18)[1]);
        }
        else {
          uStack_58 = ((undefined8 ****)pppuStack_18)[2];
          uStack_60 = *(undefined8 *)pppuStack_18;
        }
        if ((piStack_4 != (int *)0x0) &&
           (iVar9 = piStack_4[1], piStack_4[1] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
          iVar9 = piStack_4[2];
          if ((iVar9 == 0) || (piStack_4[2] = iVar9 + -1, iVar9 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
          }
        }
        if ((uStack_10._4_4_ != (int *)0x0) &&
           (iVar9 = uStack_10._4_4_[1], uStack_10._4_4_[1] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_10._4_4_ + 8) * 4))(uStack_10._4_4_);
          iVar9 = uStack_10._4_4_[2];
          if ((iVar9 == 0) || (uStack_10._4_4_[2] = iVar9 + -1, iVar9 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*uStack_10._4_4_ + 0x10) * 4))(uStack_10._4_4_);
          }
        }
        if ((piStack_14 != (int *)0x0) &&
           (iVar9 = piStack_14[1], piStack_14[1] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
          iVar9 = piStack_14[2];
          if ((iVar9 == 0) || (piStack_14[2] = iVar9 + -1, iVar9 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
          }
        }
        iVar6 = (int)uStack_58._3_1_;
        iVar9 = uStack_60._4_4_;
        if (-1 < iVar6) {
          iVar9 = iVar6;
        }
        if (iVar9 == 0) {
          pppuStack_98 = (undefined8 ***)export::_Znwm(0x10);
          *(undefined1 *)((int)pppuStack_98 + 0xb) = 0;
          *(ulonglong *)pppuStack_98 = CONCAT17((undefined1)uRam00144821,uRam0014481a);
          *(undefined4 *)((int)pppuStack_98 + 7) = uRam00144821;
          iStack_94 = 0xb;
          uStack_90 = (undefined8 ***)0x80000010;
        }
        else if (-1 < iVar6) {
          uStack_90 = uStack_58;
          pppuStack_98 = (undefined8 ***)(undefined8 ****)uStack_60;
          iStack_94 = uStack_60._4_4_;
        }
        else {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&pppuStack_98,(undefined8 ****)uStack_60,uStack_60._4_4_);
        }
        ppppuVar8 = (undefined8 ****)pppuStack_98;
        iVar6 = (int)uStack_90._3_1_;
        iVar9 = iStack_94;
        if (-1 < iVar6) {
          iVar9 = iVar6;
        }
        uVar5 = iVar9 + 0xf;
        if (0x7fffffee < uVar5) {
          unnamed_function_209();
          do {
            halt_trap();
          } while( true );
        }
        if (uVar5 < 0xb) {
          uStack_20 = CONCAT13((char)uVar5,(undefined3)uStack_20);
          ppppuVar3 = &pppuStack_28;
        }
        else {
          ppppuVar3 = (undefined8 ****)export::_Znwm((uVar5 & 0x7ffffff0) + 0x10);
          uStack_20 = (uVar5 & 0x7ffffff0) + 0x80000010;
          pppuStack_28 = (undefined8 ***)ppppuVar3;
          uStack_24 = uVar5;
        }
        *(ulonglong *)((int)ppppuVar3 + 7) = CONCAT71(uRam0016e234,uRam0016e233);
        *(ulonglong *)ppppuVar3 = CONCAT17(uRam0016e233,uRam0016e22c);
        if (iVar9 != 0) {
          if (-1 < iVar6) {
            ppppuVar8 = &pppuStack_98;
          }
          memory_copy(0,0,iVar9,ppppuVar8,(int)ppppuVar3 + 0xf);
        }
        *(undefined1 *)((int)ppppuVar3 + 0xf + iVar9) = 0;
        unnamed_function_13151(param1,&pppuStack_28);
        if (uStack_20 < 0) {
          unnamed_function_14769(pppuStack_28);
        }
        if ((int)uStack_90 < 0) {
          unnamed_function_14769(pppuStack_98);
        }
        if ((int)uStack_58 < 0) {
          unnamed_function_14769((undefined8 ****)uStack_60);
        }
        uVar2 = 0;
        goto code_r0x80f4aea8;
      }
      *(undefined1 *)((int)param1 + 0x9d) = 1;
      if ((char)param1[1] == '\x01') {
        uRam001dd780 = 0x3ff0000000000000;
        unnamed_function_13153(param1,0);
        iVar6 = *(int *)(*param1 + 0xf8);
        iVar9 = unnamed_function_1567();
        if ((iVar6 != 0) && (0.01 <= ABS(*(double *)(iVar6 + 0x508) - *(double *)(iVar9 + 0x20)))) {
          *(double *)(iVar6 + 0x508) = *(double *)(iVar9 + 0x20);
          unnamed_function_6917(iVar6);
        }
        if ((char)param1[0x30] == '\x01') {
          uStack_10 = 0;
          uStack_20 = 0;
          uStack_1c = 0;
          pppuStack_18 = (undefined8 ***)0x0;
          piStack_14 = (int *)0x0;
          pppuStack_28 = (undefined8 ***)CONCAT31(pppuStack_28._1_3_,5);
          piStack_4 = (int *)export::_Znwm(0x18);
          piStack_4[5] = 0;
          *piStack_4 = 0x174360;
          *(undefined1 (*) [16])(piStack_4 + 1) = ZEXT816(0);
          uStack_9c = 2;
          uStack_a0 = 0x13a1d1;
          uStack_c8 = 1;
          auStack_c0 = ZEXT816(0);
          auStack_b0 = ZEXT816(0);
          auStack_1f8 = ZEXT816(0);
          piStack_8 = piStack_4 + 3;
          auStack_208 = ZEXT816(0);
          uStack_1e8 = 0x20013a1d1;
          uStack_210 = CONCAT71(uStack_c7,1);
          unnamed_function_7016(&pppuStack_28,&uStack_1e8,&uStack_210);
          auStack_238._4_4_ = uStack_24;
          auStack_238._0_4_ = pppuStack_28;
          auStack_238._8_4_ = uStack_20;
          auStack_238._12_4_ = uStack_1c;
          pppuStack_108 = pppuStack_18;
          piStack_104 = piStack_14;
          if (piStack_14 != (int *)0x0) {
            piStack_14[1] = piStack_14[1] + 1;
          }
          uStack_100 = (undefined4)uStack_10;
          iStack_fc = (int)uStack_10._4_4_;
          if (uStack_10._4_4_ != (int *)0x0) {
            *(int *)((int)uStack_10._4_4_ + 4) = *(int *)((int)uStack_10._4_4_ + 4) + 1;
          }
          piStack_f8 = piStack_8;
          piStack_f4 = piStack_4;
          if (piStack_4 != (int *)0x0) {
            piStack_4[1] = piStack_4[1] + 1;
          }
          uStack_218 = CONCAT44(piStack_4,piStack_8);
          auStack_228._4_4_ = piStack_14;
          auStack_228._0_4_ = pppuStack_18;
          auStack_228._8_4_ = (undefined4)uStack_10;
          auStack_228._12_4_ = uStack_10._4_4_;
          auStack_118 = auStack_238;
          unnamed_function_13146(auStack_f0,0x1349ea,auStack_238);
          if ((piStack_cc != (int *)0x0) &&
             (iVar9 = piStack_cc[1], piStack_cc[1] = iVar9 + -1, iVar9 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_cc + 8) * 4))(piStack_cc);
            iVar9 = piStack_cc[2];
            if ((iVar9 == 0) || (piStack_cc[2] = iVar9 + -1, iVar9 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_cc + 0x10) * 4))(piStack_cc);
            }
          }
          if ((piStack_d4 != (int *)0x0) &&
             (iVar9 = piStack_d4[1], piStack_d4[1] = iVar9 + -1, iVar9 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_d4 + 8) * 4))(piStack_d4);
            iVar9 = piStack_d4[2];
            if ((iVar9 == 0) || (piStack_d4[2] = iVar9 + -1, iVar9 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_d4 + 0x10) * 4))(piStack_d4);
            }
          }
          if ((piStack_dc != (int *)0x0) &&
             (iVar9 = piStack_dc[1], piStack_dc[1] = iVar9 + -1, iVar9 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_dc + 8) * 4))(piStack_dc);
            iVar9 = piStack_dc[2];
            if ((iVar9 == 0) || (piStack_dc[2] = iVar9 + -1, iVar9 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_dc + 0x10) * 4))(piStack_dc);
            }
          }
          piVar1 = piStack_4;
          if ((piStack_4 != (int *)0x0) &&
             (iVar9 = piStack_4[1], piStack_4[1] = iVar9 + -1, iVar9 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
            iVar9 = piVar1[2];
            if ((iVar9 == 0) || (piVar1[2] = iVar9 + -1, iVar9 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
            }
          }
          piVar1 = uStack_10._4_4_;
          if ((uStack_10._4_4_ != (int *)0x0) &&
             (iVar9 = uStack_10._4_4_[1], uStack_10._4_4_[1] = iVar9 + -1, iVar9 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*uStack_10._4_4_ + 8) * 4))(uStack_10._4_4_);
            iVar9 = piVar1[2];
            if ((iVar9 == 0) || (piVar1[2] = iVar9 + -1, iVar9 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
            }
          }
          piVar1 = piStack_14;
          if ((piStack_14 != (int *)0x0) &&
             (iVar9 = piStack_14[1], piStack_14[1] = iVar9 + -1, iVar9 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
            iVar9 = piVar1[2];
            if ((iVar9 == 0) || (piVar1[2] = iVar9 + -1, iVar9 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
            }
          }
        }
      }
      *(undefined1 *)(param1 + 0x27) = 1;
      if ((char)param1[1] == '\x01') {
        param1[2] = 0;
        *(undefined1 (*) [16])(param1 + 6) = ZEXT816(0);
        *(undefined1 *)(param1 + 0x18) = 0;
        *(undefined1 *)(param1 + 0xc) = 0;
        *(undefined1 *)(param1 + 10) = 0;
        *(undefined1 *)((int)param1 + 7) = 1;
        *(undefined1 (*) [16])(param1 + 0xe) = ZEXT816(0);
        *(undefined1 *)(param1 + 0x12) = 0;
        unnamed_function_13154(param1);
        if ((char)param1[0x46] == '\x01') {
          *(undefined1 *)(param1 + 0x46) = 0;
        }
        if ((char)param1[0x5a] == '\x01') {
          *(undefined1 *)(param1 + 0x5a) = 0;
        }
        param1[0x5c] = 0;
        param1[0x5d] = 0;
      }
      else {
        unnamed_function_13150(param1,1);
      }
      unnamed_function_13155(&uStack_60,param1);
      puVar4 = (undefined8 *)
               export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                         (&uStack_60,0,0x16e85a,0x12);
      uVar7 = *puVar4;
      *puVar4 = 0;
      uStack_20 = *(int *)(puVar4 + 1);
      *(undefined4 *)(puVar4 + 1) = 0;
      pppuStack_28 = (undefined8 ***)uVar7;
      uStack_24 = (uint)((ulonglong)uVar7 >> 0x20);
      unnamed_function_13151(param1,&pppuStack_28);
      if (uStack_20 < 0) {
        unnamed_function_14769(pppuStack_28);
      }
      if (uStack_58._3_1_ < '\0') {
        unnamed_function_14769((undefined8 ****)uStack_60);
      }
    }
    uVar2 = (uint)*(byte *)(param1 + 0x27);
  }
code_r0x80f4aea8:
  return uVar2 & 1;
}



/* F13150   WASM index 13150  Address 0x80f4aebe */

void unnamed_function_13150(int *param1,uint param2)

{
  undefined4 uVar1;
  undefined4 in_register_20000004;
  undefined8 uVar2;
  undefined4 ****ppppuVar3;
  int iVar4;
  char *param1_00;
  uint uVar5;
  int *piVar6;
  int iVar7;
  undefined8 uStack_518;
  undefined1 auStack_510 [16];
  undefined1 auStack_500 [16];
  undefined8 uStack_4f0;
  undefined8 uStack_4e8;
  undefined8 uStack_4e0;
  undefined1 auStack_4d8 [16];
  undefined8 uStack_4c8;
  undefined1 auStack_4c0 [16];
  undefined1 auStack_4b0 [16];
  undefined8 uStack_498;
  undefined1 auStack_490 [16];
  undefined1 auStack_480 [16];
  undefined1 auStack_470 [16];
  undefined1 auStack_460 [16];
  undefined8 uStack_450;
  undefined8 uStack_448;
  undefined1 auStack_440 [16];
  undefined1 auStack_430 [16];
  undefined8 uStack_420;
  undefined8 uStack_418;
  undefined1 auStack_410 [16];
  undefined1 auStack_400 [16];
  undefined8 uStack_3f0;
  undefined8 uStack_3e8;
  undefined8 uStack_3e0;
  undefined1 auStack_3d8 [16];
  undefined8 uStack_3c8;
  undefined8 uStack_3c0;
  undefined1 auStack_3b8 [16];
  undefined1 auStack_3a8 [16];
  undefined8 uStack_398;
  undefined1 auStack_390 [16];
  undefined1 auStack_380 [16];
  undefined1 uStack_370;
  undefined7 uStack_36f;
  undefined1 auStack_368 [16];
  undefined8 uStack_358;
  undefined4 *puStack_350;
  undefined4 *puStack_34c;
  undefined1 auStack_348 [20];
  int *piStack_334;
  int *piStack_32c;
  int *piStack_324;
  undefined1 auStack_320 [16];
  undefined4 uStack_310;
  int *piStack_30c;
  undefined4 uStack_308;
  int iStack_304;
  int *piStack_300;
  int *piStack_2fc;
  undefined1 auStack_2f8 [20];
  int *piStack_2e4;
  int *piStack_2dc;
  int *piStack_2d4;
  undefined1 uStack_2d0;
  undefined7 uStack_2cf;
  undefined1 auStack_2c8 [16];
  undefined1 auStack_2b8 [16];
  undefined4 uStack_2a8;
  undefined4 uStack_2a4;
  undefined1 uStack_2a0;
  undefined7 uStack_29f;
  undefined1 auStack_298 [16];
  undefined8 uStack_288;
  undefined4 *puStack_280;
  undefined4 *puStack_27c;
  undefined1 auStack_278 [20];
  int *piStack_264;
  int *piStack_25c;
  int *piStack_254;
  undefined1 auStack_250 [20];
  int *piStack_23c;
  int *piStack_234;
  int *piStack_22c;
  undefined1 uStack_228;
  undefined7 uStack_227;
  undefined8 uStack_220;
  undefined8 uStack_218;
  undefined1 auStack_210 [16];
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  undefined1 uStack_1f8;
  undefined7 uStack_1f7;
  undefined8 uStack_1f0;
  undefined8 uStack_1e8;
  undefined8 uStack_1e0;
  undefined4 *puStack_1d8;
  undefined4 *puStack_1d4;
  undefined1 auStack_1d0 [20];
  int *piStack_1bc;
  int *piStack_1b4;
  int *piStack_1ac;
  undefined1 uStack_1a8;
  undefined7 uStack_1a7;
  undefined1 auStack_1a0 [16];
  undefined8 uStack_190;
  undefined4 *puStack_188;
  undefined4 *puStack_184;
  undefined1 auStack_180 [20];
  int *piStack_16c;
  int *piStack_164;
  int *piStack_15c;
  undefined4 auStack_154 [2];
  char cStack_149;
  undefined1 uStack_148;
  undefined7 uStack_147;
  undefined1 auStack_140 [16];
  undefined8 uStack_130;
  undefined4 *puStack_128;
  undefined4 *puStack_124;
  undefined1 auStack_120 [20];
  int *piStack_10c;
  int *piStack_104;
  int *piStack_fc;
  undefined1 auStack_f8 [20];
  int *piStack_e4;
  int *piStack_dc;
  int *piStack_d4;
  undefined1 uStack_d0;
  undefined7 uStack_cf;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined1 auStack_b8 [16];
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined1 auStack_a0 [8];
  undefined1 auStack_98 [16];
  undefined8 uStack_88;
  int *piStack_80;
  int *piStack_7c;
  undefined4 uStack_68;
  int *piStack_64;
  undefined4 uStack_60;
  int iStack_5c;
  int *piStack_58;
  int *piStack_54;
  undefined1 auStack_50 [20];
  int *piStack_3c;
  int *piStack_34;
  int *piStack_2c;
  undefined4 ***pppuStack_28;
  uint uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  int *piStack_14;
  undefined8 uStack_10;
  int *piStack_8;
  int *piStack_4;
  
  if (*(byte *)(param1 + 1) != param2) {
    *(char *)(param1 + 1) = (char)param2;
    param1_00 = (char *)*param1;
    if (param2 == 0) {
      unnamed_function_13148(param1);
      if (*(char *)((int)param1 + 0x9e) == '\x01') {
        uStack_190 = 0;
        auStack_1a0 = ZEXT816(0);
        uStack_1a8 = 5;
        puStack_184 = (undefined4 *)export::_Znwm(0x18);
        puStack_184[5] = 0;
        *puStack_184 = 0x174360;
        *(undefined1 (*) [16])(puStack_184 + 1) = ZEXT816(0);
        puStack_188 = puStack_184 + 3;
        uStack_398 = CONCAT71(uStack_1a7,uStack_1a8);
        auStack_390 = auStack_1a0;
        auStack_380._8_4_ = puStack_188;
        auStack_380._0_8_ = uStack_190;
        auStack_380._12_4_ = puStack_184;
        unnamed_function_13146(auStack_180,0x1387f8,&uStack_398);
        if ((piStack_15c != (int *)0x0) &&
           (iVar4 = piStack_15c[1], piStack_15c[1] = iVar4 + -1, iVar4 == 0)) {
          uVar2 = CONCAT44(in_register_20000004,piStack_15c);
          (**(code **)((ulonglong)*(uint *)(*piStack_15c + 8) * 4))(uVar2);
          in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
          iVar4 = piStack_15c[2];
          if ((iVar4 == 0) || (piStack_15c[2] = iVar4 + -1, iVar4 == 0)) {
            uVar2 = CONCAT44(in_register_20000004,piStack_15c);
            (**(code **)((ulonglong)*(uint *)(*piStack_15c + 0x10) * 4))(uVar2);
            in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
          }
        }
        if ((piStack_164 != (int *)0x0) &&
           (iVar4 = piStack_164[1], piStack_164[1] = iVar4 + -1, iVar4 == 0)) {
          uVar2 = CONCAT44(in_register_20000004,piStack_164);
          (**(code **)((ulonglong)*(uint *)(*piStack_164 + 8) * 4))(uVar2);
          in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
          iVar4 = piStack_164[2];
          if ((iVar4 == 0) || (piStack_164[2] = iVar4 + -1, iVar4 == 0)) {
            uVar2 = CONCAT44(in_register_20000004,piStack_164);
            (**(code **)((ulonglong)*(uint *)(*piStack_164 + 0x10) * 4))(uVar2);
            in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
          }
        }
        if ((piStack_16c != (int *)0x0) &&
           (iVar4 = piStack_16c[1], piStack_16c[1] = iVar4 + -1, iVar4 == 0)) {
          uVar2 = CONCAT44(in_register_20000004,piStack_16c);
          (**(code **)((ulonglong)*(uint *)(*piStack_16c + 8) * 4))(uVar2);
          in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
          iVar4 = piStack_16c[2];
          if ((iVar4 == 0) || (piStack_16c[2] = iVar4 + -1, iVar4 == 0)) {
            uVar2 = CONCAT44(in_register_20000004,piStack_16c);
            (**(code **)((ulonglong)*(uint *)(*piStack_16c + 0x10) * 4))(uVar2);
            in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
          }
        }
        unnamed_function_13148(param1);
        iVar7 = (int)*(char *)((int)param1 + 0xab);
        iVar4 = param1[0x29];
        if (-1 < iVar7) {
          iVar4 = iVar7;
        }
        uVar5 = iVar4 + 6;
        if (0x7fffffee < uVar5) {
          unnamed_function_209();
          do {
            halt_trap();
          } while( true );
        }
        piVar6 = (int *)param1[0x28];
        if (uVar5 < 0xb) {
          uStack_20 = CONCAT13((char)uVar5,(undefined3)uStack_20);
          ppppuVar3 = &pppuStack_28;
        }
        else {
          ppppuVar3 = (undefined4 ****)export::_Znwm((uVar5 & 0x7ffffff0) + 0x10);
          uStack_20 = (uVar5 & 0x7ffffff0) + 0x80000010;
          pppuStack_28 = ppppuVar3;
          uStack_24 = uVar5;
        }
        *(undefined2 *)(ppppuVar3 + 1) = uRam0016df59;
        *ppppuVar3 = pppuRam0016df55;
        if (iVar4 != 0) {
          if (-1 < iVar7) {
            piVar6 = param1 + 0x28;
          }
          memory_copy(0,0,iVar4,piVar6,(int)ppppuVar3 + 6);
        }
        *(undefined1 *)((int)ppppuVar3 + 6 + iVar4) = 0;
        unnamed_function_13151(param1,&pppuStack_28);
        if (uStack_20 < 0) {
          unnamed_function_14769(pppuStack_28);
        }
      }
      unnamed_function_13158(param1);
      if ((char)param1[0x27] == '\x01') {
        *(undefined1 *)(param1 + 0x27) = 0;
        uStack_1f0 = 0;
        uStack_1e8 = 0;
        uStack_1e0 = 0;
        uStack_1f8 = 5;
        puStack_1d4 = (undefined4 *)export::_Znwm(0x18);
        puStack_1d4[5] = 0;
        *puStack_1d4 = 0x174360;
        *(undefined1 (*) [16])(puStack_1d4 + 1) = ZEXT816(0);
        puStack_1d8 = puStack_1d4 + 3;
        uStack_3c0 = CONCAT71(uStack_1f7,uStack_1f8);
        auStack_3b8._8_8_ = uStack_1e8;
        auStack_3b8._0_8_ = uStack_1f0;
        auStack_3a8._8_4_ = puStack_1d8;
        auStack_3a8._0_8_ = uStack_1e0;
        auStack_3a8._12_4_ = puStack_1d4;
        unnamed_function_13146(auStack_1d0,0x142353,&uStack_3c0);
        if ((piStack_1ac != (int *)0x0) &&
           (iVar4 = piStack_1ac[1], piStack_1ac[1] = iVar4 + -1, iVar4 == 0)) {
          uVar2 = CONCAT44(in_register_20000004,piStack_1ac);
          (**(code **)((ulonglong)*(uint *)(*piStack_1ac + 8) * 4))(uVar2);
          in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
          iVar4 = piStack_1ac[2];
          if ((iVar4 == 0) || (piStack_1ac[2] = iVar4 + -1, iVar4 == 0)) {
            uVar2 = CONCAT44(in_register_20000004,piStack_1ac);
            (**(code **)((ulonglong)*(uint *)(*piStack_1ac + 0x10) * 4))(uVar2);
            in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
          }
        }
        if ((piStack_1b4 != (int *)0x0) &&
           (iVar4 = piStack_1b4[1], piStack_1b4[1] = iVar4 + -1, iVar4 == 0)) {
          uVar2 = CONCAT44(in_register_20000004,piStack_1b4);
          (**(code **)((ulonglong)*(uint *)(*piStack_1b4 + 8) * 4))(uVar2);
          in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
          iVar4 = piStack_1b4[2];
          if ((iVar4 == 0) || (piStack_1b4[2] = iVar4 + -1, iVar4 == 0)) {
            uVar2 = CONCAT44(in_register_20000004,piStack_1b4);
            (**(code **)((ulonglong)*(uint *)(*piStack_1b4 + 0x10) * 4))(uVar2);
            in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
          }
        }
        if ((piStack_1bc != (int *)0x0) &&
           (iVar4 = piStack_1bc[1], piStack_1bc[1] = iVar4 + -1, iVar4 == 0)) {
          uVar2 = CONCAT44(in_register_20000004,piStack_1bc);
          (**(code **)((ulonglong)*(uint *)(*piStack_1bc + 8) * 4))(uVar2);
          in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
          iVar4 = piStack_1bc[2];
          if ((iVar4 == 0) || (piStack_1bc[2] = iVar4 + -1, iVar4 == 0)) {
            uVar2 = CONCAT44(in_register_20000004,piStack_1bc);
            (**(code **)((ulonglong)*(uint *)(*piStack_1bc + 0x10) * 4))(uVar2);
            in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
          }
        }
        *(undefined1 *)((int)param1 + 0x9d) = 0;
      }
      if ((char)param1[0x1e] == '\x01') {
        *(undefined1 *)(param1 + 0x1e) = 0;
        unnamed_function_13143(*(undefined4 *)(param1_00 + 0xf0));
      }
      if ((char)param1[0xce] == '\x01') {
        uStack_10 = 0;
        uStack_20 = 0;
        uStack_1c = 0;
        uStack_18 = 0;
        piStack_14 = (int *)0x0;
        pppuStack_28 = (undefined4 ***)CONCAT31(pppuStack_28._1_3_,5);
        piStack_4 = (int *)export::_Znwm(0x18);
        piStack_4[5] = 0;
        *piStack_4 = 0x174360;
        *(undefined1 (*) [16])(piStack_4 + 1) = ZEXT816(0);
        uStack_1fc = 5;
        uStack_200 = 0x144d3b;
        uStack_228 = 2;
        uStack_218 = 0;
        auStack_3d8 = ZEXT816(0);
        uStack_3e8 = *(undefined8 *)(param1 + 0xcc);
        piStack_8 = piStack_4 + 3;
        uStack_3c8 = 0x500144d3b;
        uStack_3f0 = CONCAT71(uStack_227,2);
        uStack_3e0 = 0;
        uStack_220 = uStack_3e8;
        auStack_210 = auStack_3d8;
        unnamed_function_7016(&pppuStack_28,&uStack_3c8,&uStack_3f0);
        unnamed_function_3777(auStack_250,&pppuStack_28);
        if ((piStack_22c != (int *)0x0) &&
           (iVar4 = piStack_22c[1], piStack_22c[1] = iVar4 + -1, iVar4 == 0)) {
          uVar2 = CONCAT44(in_register_20000004,piStack_22c);
          (**(code **)((ulonglong)*(uint *)(*piStack_22c + 8) * 4))(uVar2);
          in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
          iVar4 = piStack_22c[2];
          if ((iVar4 == 0) || (piStack_22c[2] = iVar4 + -1, iVar4 == 0)) {
            uVar2 = CONCAT44(in_register_20000004,piStack_22c);
            (**(code **)((ulonglong)*(uint *)(*piStack_22c + 0x10) * 4))(uVar2);
            in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
          }
        }
        if ((piStack_234 != (int *)0x0) &&
           (iVar4 = piStack_234[1], piStack_234[1] = iVar4 + -1, iVar4 == 0)) {
          uVar2 = CONCAT44(in_register_20000004,piStack_234);
          (**(code **)((ulonglong)*(uint *)(*piStack_234 + 8) * 4))(uVar2);
          in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
          iVar4 = piStack_234[2];
          if ((iVar4 == 0) || (piStack_234[2] = iVar4 + -1, iVar4 == 0)) {
            uVar2 = CONCAT44(in_register_20000004,piStack_234);
            (**(code **)((ulonglong)*(uint *)(*piStack_234 + 0x10) * 4))(uVar2);
            in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
          }
        }
        if ((piStack_23c != (int *)0x0) &&
           (iVar4 = piStack_23c[1], piStack_23c[1] = iVar4 + -1, iVar4 == 0)) {
          uVar2 = CONCAT44(in_register_20000004,piStack_23c);
          (**(code **)((ulonglong)*(uint *)(*piStack_23c + 8) * 4))(uVar2);
          in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
          iVar4 = piStack_23c[2];
          if ((iVar4 == 0) || (piStack_23c[2] = iVar4 + -1, iVar4 == 0)) {
            uVar2 = CONCAT44(in_register_20000004,piStack_23c);
            (**(code **)((ulonglong)*(uint *)(*piStack_23c + 0x10) * 4))(uVar2);
            in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
          }
        }
        piVar6 = piStack_4;
        if ((piStack_4 != (int *)0x0) &&
           (iVar4 = piStack_4[1], piStack_4[1] = iVar4 + -1, iVar4 == 0)) {
          uVar2 = CONCAT44(in_register_20000004,piStack_4);
          (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar2);
          in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
          iVar4 = piVar6[2];
          if ((iVar4 == 0) || (piVar6[2] = iVar4 + -1, iVar4 == 0)) {
            uVar2 = CONCAT44(in_register_20000004,piVar6);
            (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(uVar2);
            in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
          }
        }
        piVar6 = uStack_10._4_4_;
        if ((uStack_10._4_4_ != (int *)0x0) &&
           (iVar4 = uStack_10._4_4_[1], uStack_10._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
          uVar2 = CONCAT44(in_register_20000004,uStack_10._4_4_);
          (**(code **)((ulonglong)*(uint *)(*uStack_10._4_4_ + 8) * 4))(uVar2);
          in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
          iVar4 = piVar6[2];
          if ((iVar4 == 0) || (piVar6[2] = iVar4 + -1, iVar4 == 0)) {
            uVar2 = CONCAT44(in_register_20000004,piVar6);
            (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(uVar2);
            in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
          }
        }
        piVar6 = piStack_14;
        if ((piStack_14 != (int *)0x0) &&
           (iVar4 = piStack_14[1], piStack_14[1] = iVar4 + -1, iVar4 == 0)) {
          uVar2 = CONCAT44(in_register_20000004,piStack_14);
          (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar2);
          in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
          iVar4 = piVar6[2];
          if ((iVar4 == 0) || (piVar6[2] = iVar4 + -1, iVar4 == 0)) {
            uVar2 = CONCAT44(in_register_20000004,piVar6);
            (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(uVar2);
            in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
          }
        }
        if ((char)param1[0xce] == '\x01') {
          *(undefined1 *)(param1 + 0xce) = 0;
        }
      }
      uStack_288 = 0;
      auStack_298 = ZEXT816(0);
      uStack_2a0 = 5;
      puStack_27c = (undefined4 *)export::_Znwm(0x18);
      puStack_27c[5] = 0;
      *puStack_27c = 0x174360;
      *(undefined1 (*) [16])(puStack_27c + 1) = ZEXT816(0);
      puStack_280 = puStack_27c + 3;
      uStack_418 = CONCAT71(uStack_29f,uStack_2a0);
      auStack_410 = auStack_298;
      auStack_400._8_4_ = puStack_280;
      auStack_400._0_8_ = uStack_288;
      auStack_400._12_4_ = puStack_27c;
      unnamed_function_13146(auStack_278,0x1317dd,&uStack_418);
      if ((piStack_254 != (int *)0x0) &&
         (iVar4 = piStack_254[1], piStack_254[1] = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44(in_register_20000004,piStack_254);
        (**(code **)((ulonglong)*(uint *)(*piStack_254 + 8) * 4))(uVar2);
        in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar4 = piStack_254[2];
        if ((iVar4 == 0) || (piStack_254[2] = iVar4 + -1, iVar4 == 0)) {
          uVar2 = CONCAT44(in_register_20000004,piStack_254);
          (**(code **)((ulonglong)*(uint *)(*piStack_254 + 0x10) * 4))(uVar2);
          in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      if ((piStack_25c != (int *)0x0) &&
         (iVar4 = piStack_25c[1], piStack_25c[1] = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44(in_register_20000004,piStack_25c);
        (**(code **)((ulonglong)*(uint *)(*piStack_25c + 8) * 4))(uVar2);
        in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar4 = piStack_25c[2];
        if ((iVar4 == 0) || (piStack_25c[2] = iVar4 + -1, iVar4 == 0)) {
          uVar2 = CONCAT44(in_register_20000004,piStack_25c);
          (**(code **)((ulonglong)*(uint *)(*piStack_25c + 0x10) * 4))(uVar2);
          in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      if ((piStack_264 != (int *)0x0) &&
         (iVar4 = piStack_264[1], piStack_264[1] = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44(in_register_20000004,piStack_264);
        (**(code **)((ulonglong)*(uint *)(*piStack_264 + 8) * 4))(uVar2);
        in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar4 = piStack_264[2];
        if ((iVar4 == 0) || (piStack_264[2] = iVar4 + -1, iVar4 == 0)) {
          uVar2 = CONCAT44(in_register_20000004,piStack_264);
          (**(code **)((ulonglong)*(uint *)(*piStack_264 + 0x10) * 4))(uVar2);
          in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      uRam001dd780 = 0x3ff0000000000000;
      unnamed_function_13153(param1,0);
      iVar7 = *(int *)(*param1 + 0xf8);
      iVar4 = unnamed_function_1567();
      if ((iVar7 != 0) && (0.01 <= ABS(*(double *)(iVar7 + 0x508) - *(double *)(iVar4 + 0x20)))) {
        *(double *)(iVar7 + 0x508) = *(double *)(iVar4 + 0x20);
        unnamed_function_6917(iVar7);
      }
      unnamed_function_13159(param1,0.0);
      param1[0x5c] = 0;
      param1[0x5d] = 0;
      if ((char)param1[0x30] == '\x01') {
        uStack_10 = 0;
        uStack_20 = 0;
        uStack_1c = 0;
        uStack_18 = 0;
        piStack_14 = (int *)0x0;
        pppuStack_28 = (undefined4 ***)CONCAT31(pppuStack_28._1_3_,5);
        piStack_4 = (int *)export::_Znwm(0x18);
        piStack_4[5] = 0;
        *piStack_4 = 0x174360;
        *(undefined1 (*) [16])(piStack_4 + 1) = ZEXT816(0);
        uStack_2a4 = 2;
        uStack_2a8 = 0x13a1d1;
        uStack_2d0 = 1;
        auStack_2c8 = ZEXT816(0);
        auStack_2b8 = ZEXT816(0);
        auStack_430 = ZEXT816(0);
        piStack_8 = piStack_4 + 3;
        auStack_440 = ZEXT816(0);
        uStack_420 = 0x20013a1d1;
        uStack_448 = CONCAT71(uStack_2cf,1);
        unnamed_function_7016(&pppuStack_28,&uStack_420,&uStack_448);
        auStack_470._4_4_ = uStack_24;
        auStack_470._0_4_ = pppuStack_28;
        auStack_470._8_4_ = uStack_20;
        auStack_470._12_4_ = uStack_1c;
        uStack_310 = uStack_18;
        piStack_30c = piStack_14;
        if (piStack_14 != (int *)0x0) {
          piStack_14[1] = piStack_14[1] + 1;
        }
        uStack_308 = (undefined4)uStack_10;
        iStack_304 = (int)uStack_10._4_4_;
        if (uStack_10._4_4_ != (int *)0x0) {
          *(int *)((int)uStack_10._4_4_ + 4) = *(int *)((int)uStack_10._4_4_ + 4) + 1;
        }
        piStack_300 = piStack_8;
        piStack_2fc = piStack_4;
        if (piStack_4 != (int *)0x0) {
          piStack_4[1] = piStack_4[1] + 1;
        }
        uStack_450 = CONCAT44(piStack_4,piStack_8);
        auStack_460._4_4_ = piStack_14;
        auStack_460._0_4_ = uStack_18;
        auStack_460._8_4_ = (undefined4)uStack_10;
        auStack_460._12_4_ = uStack_10._4_4_;
        auStack_320 = auStack_470;
        unnamed_function_13146(auStack_2f8,0x1349ea,auStack_470);
        if ((piStack_2d4 != (int *)0x0) &&
           (iVar4 = piStack_2d4[1], piStack_2d4[1] = iVar4 + -1, iVar4 == 0)) {
          uVar2 = CONCAT44(in_register_20000004,piStack_2d4);
          (**(code **)((ulonglong)*(uint *)(*piStack_2d4 + 8) * 4))(uVar2);
          in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
          iVar4 = piStack_2d4[2];
          if ((iVar4 == 0) || (piStack_2d4[2] = iVar4 + -1, iVar4 == 0)) {
            uVar2 = CONCAT44(in_register_20000004,piStack_2d4);
            (**(code **)((ulonglong)*(uint *)(*piStack_2d4 + 0x10) * 4))(uVar2);
            in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
          }
        }
        if ((piStack_2dc != (int *)0x0) &&
           (iVar4 = piStack_2dc[1], piStack_2dc[1] = iVar4 + -1, iVar4 == 0)) {
          uVar2 = CONCAT44(in_register_20000004,piStack_2dc);
          (**(code **)((ulonglong)*(uint *)(*piStack_2dc + 8) * 4))(uVar2);
          in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
          iVar4 = piStack_2dc[2];
          if ((iVar4 == 0) || (piStack_2dc[2] = iVar4 + -1, iVar4 == 0)) {
            uVar2 = CONCAT44(in_register_20000004,piStack_2dc);
            (**(code **)((ulonglong)*(uint *)(*piStack_2dc + 0x10) * 4))(uVar2);
            in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
          }
        }
        if ((piStack_2e4 != (int *)0x0) &&
           (iVar4 = piStack_2e4[1], piStack_2e4[1] = iVar4 + -1, iVar4 == 0)) {
          uVar2 = CONCAT44(in_register_20000004,piStack_2e4);
          (**(code **)((ulonglong)*(uint *)(*piStack_2e4 + 8) * 4))(uVar2);
          in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
          iVar4 = piStack_2e4[2];
          if ((iVar4 == 0) || (piStack_2e4[2] = iVar4 + -1, iVar4 == 0)) {
            uVar2 = CONCAT44(in_register_20000004,piStack_2e4);
            (**(code **)((ulonglong)*(uint *)(*piStack_2e4 + 0x10) * 4))(uVar2);
            in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
          }
        }
        uStack_358 = 0;
        auStack_368 = ZEXT816(0);
        uStack_370 = 5;
        puStack_34c = (undefined4 *)export::_Znwm(0x18);
        puStack_34c[5] = 0;
        *puStack_34c = 0x174360;
        *(undefined1 (*) [16])(puStack_34c + 1) = ZEXT816(0);
        puStack_350 = puStack_34c + 3;
        uStack_498 = CONCAT71(uStack_36f,uStack_370);
        auStack_490 = auStack_368;
        auStack_480._8_4_ = puStack_350;
        auStack_480._0_8_ = uStack_358;
        auStack_480._12_4_ = puStack_34c;
        unnamed_function_13146(auStack_348,0x140ad7,&uStack_498);
        if ((piStack_324 != (int *)0x0) &&
           (iVar4 = piStack_324[1], piStack_324[1] = iVar4 + -1, iVar4 == 0)) {
          uVar2 = CONCAT44(in_register_20000004,piStack_324);
          (**(code **)((ulonglong)*(uint *)(*piStack_324 + 8) * 4))(uVar2);
          in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
          iVar4 = piStack_324[2];
          if ((iVar4 == 0) || (piStack_324[2] = iVar4 + -1, iVar4 == 0)) {
            uVar2 = CONCAT44(in_register_20000004,piStack_324);
            (**(code **)((ulonglong)*(uint *)(*piStack_324 + 0x10) * 4))(uVar2);
            in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
          }
        }
        if ((piStack_32c != (int *)0x0) &&
           (iVar4 = piStack_32c[1], piStack_32c[1] = iVar4 + -1, iVar4 == 0)) {
          uVar2 = CONCAT44(in_register_20000004,piStack_32c);
          (**(code **)((ulonglong)*(uint *)(*piStack_32c + 8) * 4))(uVar2);
          in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
          iVar4 = piStack_32c[2];
          if ((iVar4 == 0) || (piStack_32c[2] = iVar4 + -1, iVar4 == 0)) {
            uVar2 = CONCAT44(in_register_20000004,piStack_32c);
            (**(code **)((ulonglong)*(uint *)(*piStack_32c + 0x10) * 4))(uVar2);
            in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
          }
        }
        if ((piStack_334 != (int *)0x0) &&
           (iVar4 = piStack_334[1], piStack_334[1] = iVar4 + -1, iVar4 == 0)) {
          uVar2 = CONCAT44(in_register_20000004,piStack_334);
          (**(code **)((ulonglong)*(uint *)(*piStack_334 + 8) * 4))(uVar2);
          in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
          iVar4 = piStack_334[2];
          if ((iVar4 == 0) || (piStack_334[2] = iVar4 + -1, iVar4 == 0)) {
            uVar2 = CONCAT44(in_register_20000004,piStack_334);
            (**(code **)((ulonglong)*(uint *)(*piStack_334 + 0x10) * 4))(uVar2);
            in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
          }
        }
        piVar6 = piStack_4;
        if ((piStack_4 != (int *)0x0) &&
           (iVar4 = piStack_4[1], piStack_4[1] = iVar4 + -1, iVar4 == 0)) {
          uVar2 = CONCAT44(in_register_20000004,piStack_4);
          (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar2);
          in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
          iVar4 = piVar6[2];
          if ((iVar4 == 0) || (piVar6[2] = iVar4 + -1, iVar4 == 0)) {
            uVar2 = CONCAT44(in_register_20000004,piVar6);
            (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(uVar2);
            in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
          }
        }
        piVar6 = uStack_10._4_4_;
        if ((uStack_10._4_4_ != (int *)0x0) &&
           (iVar4 = uStack_10._4_4_[1], uStack_10._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
          uVar2 = CONCAT44(in_register_20000004,uStack_10._4_4_);
          (**(code **)((ulonglong)*(uint *)(*uStack_10._4_4_ + 8) * 4))(uVar2);
          in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
          iVar4 = piVar6[2];
          if ((iVar4 == 0) || (piVar6[2] = iVar4 + -1, iVar4 == 0)) {
            uVar2 = CONCAT44(in_register_20000004,piVar6);
            (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(uVar2);
            in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
          }
        }
        piVar6 = piStack_14;
        if ((piStack_14 != (int *)0x0) &&
           (iVar4 = piStack_14[1], piStack_14[1] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))
                    (CONCAT44(in_register_20000004,piStack_14));
          iVar4 = piVar6[2];
          if ((iVar4 == 0) || (piVar6[2] = iVar4 + -1, iVar4 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
          }
        }
      }
      param1[0x2e] = 0;
      param1[0x2f] = 0;
    }
    else {
      if (param1_00[10] == '\x01') {
        unnamed_function_13725(param1_00,0);
      }
      if (*param1_00 == '\x01') {
        unnamed_function_14431(param1_00,0);
      }
      param1[2] = 0;
      *(undefined1 (*) [16])(param1 + 6) = ZEXT816(0);
      *(undefined1 *)(param1 + 0x18) = 0;
      *(undefined1 *)(param1 + 0xc) = 0;
      *(undefined1 *)(param1 + 10) = 0;
      param1[4] = 0;
      param1[5] = 0x3ff00000;
      *(undefined1 *)((int)param1 + 7) = 1;
      *(undefined1 (*) [16])(param1 + 0xe) = ZEXT816(0);
      *(undefined1 *)(param1 + 0x12) = 0;
      unnamed_function_13227(param1 + 0x23,0);
      if ((char)param1[0x46] == '\x01') {
        *(undefined1 *)(param1 + 0x46) = 0;
      }
      if ((char)param1[0x5a] == '\x01') {
        *(undefined1 *)(param1 + 0x5a) = 0;
      }
      param1[0x5c] = 0;
      param1[0x5d] = 0;
      if ((char)param1[0x27] == '\0') {
        iVar4 = unnamed_function_1567();
        *(undefined8 *)(param1_00 + 0x60) = *(undefined8 *)(iVar4 + 0x40);
      }
      unnamed_function_13154(param1);
      if ((char)param1[0x27] == '\0') {
        in_register_20000004 = 0x3fd66666;
        unnamed_function_1578(0.35);
      }
      unnamed_function_13156(param1);
      unnamed_function_13152(&pppuStack_28);
      uStack_68 = uStack_18;
      piStack_64 = piStack_14;
      if (piStack_14 != (int *)0x0) {
        piStack_14[1] = piStack_14[1] + 1;
      }
      uStack_60 = (undefined4)uStack_10;
      iStack_5c = (int)uStack_10._4_4_;
      if (uStack_10._4_4_ != (int *)0x0) {
        *(int *)((int)uStack_10._4_4_ + 4) = *(int *)((int)uStack_10._4_4_ + 4) + 1;
      }
      piStack_58 = piStack_8;
      piStack_54 = piStack_4;
      if (piStack_4 != (int *)0x0) {
        piStack_4[1] = piStack_4[1] + 1;
      }
      auStack_4b0._4_4_ = piStack_14;
      auStack_4b0._0_4_ = uStack_18;
      auStack_4b0._8_4_ = (undefined4)uStack_10;
      auStack_4b0._12_4_ = uStack_10._4_4_;
      unnamed_function_13146(auStack_50,0x131862,auStack_4c0);
      if ((piStack_2c != (int *)0x0) &&
         (iVar4 = piStack_2c[1], piStack_2c[1] = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44(in_register_20000004,piStack_2c);
        (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(uVar2);
        in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar4 = piStack_2c[2];
        if ((iVar4 == 0) || (piStack_2c[2] = iVar4 + -1, iVar4 == 0)) {
          uVar2 = CONCAT44(in_register_20000004,piStack_2c);
          (**(code **)((ulonglong)*(uint *)(*piStack_2c + 0x10) * 4))(uVar2);
          in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      if ((piStack_34 != (int *)0x0) &&
         (iVar4 = piStack_34[1], piStack_34[1] = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44(in_register_20000004,piStack_34);
        (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(uVar2);
        in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar4 = piStack_34[2];
        if ((iVar4 == 0) || (piStack_34[2] = iVar4 + -1, iVar4 == 0)) {
          uVar2 = CONCAT44(in_register_20000004,piStack_34);
          (**(code **)((ulonglong)*(uint *)(*piStack_34 + 0x10) * 4))(uVar2);
          in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      if ((piStack_3c != (int *)0x0) &&
         (iVar4 = piStack_3c[1], piStack_3c[1] = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44(in_register_20000004,piStack_3c);
        (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(uVar2);
        in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar4 = piStack_3c[2];
        if ((iVar4 == 0) || (piStack_3c[2] = iVar4 + -1, iVar4 == 0)) {
          uVar2 = CONCAT44(in_register_20000004,piStack_3c);
          (**(code **)((ulonglong)*(uint *)(*piStack_3c + 0x10) * 4))(uVar2);
          in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      uVar2 = uRam001dde50;
      *(undefined1 *)(param1 + 0xce) = 1;
      *(undefined8 *)(param1 + 0xcc) = uVar2;
      uStack_88 = 0;
      auStack_98 = ZEXT816(0);
      auStack_a0[0] = 5;
      piStack_7c = (int *)export::_Znwm(0x18);
      piStack_7c[5] = 0;
      *piStack_7c = 0x174360;
      *(undefined1 (*) [16])(piStack_7c + 1) = ZEXT816(0);
      uStack_a4 = 5;
      uStack_a8 = 0x144d3b;
      uStack_d0 = 2;
      auStack_4d8 = ZEXT816(0);
      uStack_c0 = 0;
      uStack_c8 = 0x408c200000000000;
      piStack_80 = piStack_7c + 3;
      uStack_4e8 = 0x408c200000000000;
      uStack_4e0 = 0;
      uStack_4c8 = 0x500144d3b;
      uStack_4f0 = CONCAT71(uStack_cf,2);
      auStack_b8 = auStack_4d8;
      unnamed_function_7016(auStack_a0,&uStack_4c8,&uStack_4f0);
      unnamed_function_3777(auStack_f8,auStack_a0);
      if ((piStack_d4 != (int *)0x0) &&
         (iVar4 = piStack_d4[1], piStack_d4[1] = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44(in_register_20000004,piStack_d4);
        (**(code **)((ulonglong)*(uint *)(*piStack_d4 + 8) * 4))(uVar2);
        in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar4 = piStack_d4[2];
        if ((iVar4 == 0) || (piStack_d4[2] = iVar4 + -1, iVar4 == 0)) {
          uVar2 = CONCAT44(in_register_20000004,piStack_d4);
          (**(code **)((ulonglong)*(uint *)(*piStack_d4 + 0x10) * 4))(uVar2);
          in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      if ((piStack_dc != (int *)0x0) &&
         (iVar4 = piStack_dc[1], piStack_dc[1] = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44(in_register_20000004,piStack_dc);
        (**(code **)((ulonglong)*(uint *)(*piStack_dc + 8) * 4))(uVar2);
        in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar4 = piStack_dc[2];
        if ((iVar4 == 0) || (piStack_dc[2] = iVar4 + -1, iVar4 == 0)) {
          uVar2 = CONCAT44(in_register_20000004,piStack_dc);
          (**(code **)((ulonglong)*(uint *)(*piStack_dc + 0x10) * 4))(uVar2);
          in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      if ((piStack_e4 != (int *)0x0) &&
         (iVar4 = piStack_e4[1], piStack_e4[1] = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44(in_register_20000004,piStack_e4);
        (**(code **)((ulonglong)*(uint *)(*piStack_e4 + 8) * 4))(uVar2);
        in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar4 = piStack_e4[2];
        if ((iVar4 == 0) || (piStack_e4[2] = iVar4 + -1, iVar4 == 0)) {
          uVar2 = CONCAT44(in_register_20000004,piStack_e4);
          (**(code **)((ulonglong)*(uint *)(*piStack_e4 + 0x10) * 4))(uVar2);
          in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      uStack_130 = 0;
      auStack_140 = ZEXT816(0);
      uStack_148 = 5;
      puStack_124 = (undefined4 *)export::_Znwm(0x18);
      puStack_124[5] = 0;
      *puStack_124 = 0x174360;
      *(undefined1 (*) [16])(puStack_124 + 1) = ZEXT816(0);
      puStack_128 = puStack_124 + 3;
      uStack_518 = CONCAT71(uStack_147,uStack_148);
      auStack_510 = auStack_140;
      auStack_500._8_4_ = puStack_128;
      auStack_500._0_8_ = uStack_130;
      auStack_500._12_4_ = puStack_124;
      unnamed_function_13146(auStack_120,0x13b073,&uStack_518);
      if ((piStack_fc != (int *)0x0) &&
         (iVar4 = piStack_fc[1], piStack_fc[1] = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44(in_register_20000004,piStack_fc);
        (**(code **)((ulonglong)*(uint *)(*piStack_fc + 8) * 4))(uVar2);
        in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar4 = piStack_fc[2];
        if ((iVar4 == 0) || (piStack_fc[2] = iVar4 + -1, iVar4 == 0)) {
          uVar2 = CONCAT44(in_register_20000004,piStack_fc);
          (**(code **)((ulonglong)*(uint *)(*piStack_fc + 0x10) * 4))(uVar2);
          in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      if ((piStack_104 != (int *)0x0) &&
         (iVar4 = piStack_104[1], piStack_104[1] = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44(in_register_20000004,piStack_104);
        (**(code **)((ulonglong)*(uint *)(*piStack_104 + 8) * 4))(uVar2);
        in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar4 = piStack_104[2];
        if ((iVar4 == 0) || (piStack_104[2] = iVar4 + -1, iVar4 == 0)) {
          uVar2 = CONCAT44(in_register_20000004,piStack_104);
          (**(code **)((ulonglong)*(uint *)(*piStack_104 + 0x10) * 4))(uVar2);
          in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      if ((piStack_10c != (int *)0x0) &&
         (iVar4 = piStack_10c[1], piStack_10c[1] = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44(in_register_20000004,piStack_10c);
        (**(code **)((ulonglong)*(uint *)(*piStack_10c + 8) * 4))(uVar2);
        in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar4 = piStack_10c[2];
        if ((iVar4 == 0) || (piStack_10c[2] = iVar4 + -1, iVar4 == 0)) {
          uVar2 = CONCAT44(in_register_20000004,piStack_10c);
          (**(code **)((ulonglong)*(uint *)(*piStack_10c + 0x10) * 4))(uVar2);
          in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      if ((char)param1[0x27] == '\0') {
        unnamed_function_13157(param1);
        unnamed_function_13153(param1,1);
      }
      unnamed_function_13155(auStack_154,param1);
      unnamed_function_13151(param1,auStack_154);
      if (cStack_149 < '\0') {
        unnamed_function_14769(auStack_154[0]);
      }
      piVar6 = piStack_7c;
      if ((piStack_7c != (int *)0x0) &&
         (iVar4 = piStack_7c[1], piStack_7c[1] = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44(in_register_20000004,piStack_7c);
        (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(uVar2);
        in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar4 = piVar6[2];
        if ((iVar4 == 0) || (piVar6[2] = iVar4 + -1, iVar4 == 0)) {
          uVar2 = CONCAT44(in_register_20000004,piVar6);
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(uVar2);
          in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      piVar6 = uStack_88._4_4_;
      if ((uStack_88._4_4_ != (int *)0x0) &&
         (iVar4 = uStack_88._4_4_[1], uStack_88._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44(in_register_20000004,uStack_88._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_88._4_4_ + 8) * 4))(uVar2);
        in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar4 = piVar6[2];
        if ((iVar4 == 0) || (piVar6[2] = iVar4 + -1, iVar4 == 0)) {
          uVar2 = CONCAT44(in_register_20000004,piVar6);
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(uVar2);
          in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      uVar1 = auStack_98._12_4_;
      if (((int *)auStack_98._12_4_ != (int *)0x0) &&
         (iVar4 = *(int *)(auStack_98._12_4_ + 4), *(int *)(auStack_98._12_4_ + 4) = iVar4 + -1,
         iVar4 == 0)) {
        uVar2 = CONCAT44(in_register_20000004,auStack_98._12_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_98._12_4_ + 8) * 4))(uVar2);
        in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar4 = *(int *)(uVar1 + 8);
        if ((iVar4 == 0) || (*(int *)(uVar1 + 8) = iVar4 + -1, iVar4 == 0)) {
          uVar2 = CONCAT44(in_register_20000004,uVar1);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar2);
          in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      if ((piStack_4 != (int *)0x0) && (iVar4 = piStack_4[1], piStack_4[1] = iVar4 + -1, iVar4 == 0)
         ) {
        uVar2 = CONCAT44(in_register_20000004,piStack_4);
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar2);
        in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar4 = piStack_4[2];
        if ((iVar4 == 0) || (piStack_4[2] = iVar4 + -1, iVar4 == 0)) {
          uVar2 = CONCAT44(in_register_20000004,piStack_4);
          (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(uVar2);
          in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      if ((uStack_10._4_4_ != (int *)0x0) &&
         (iVar4 = uStack_10._4_4_[1], uStack_10._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44(in_register_20000004,uStack_10._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_10._4_4_ + 8) * 4))(uVar2);
        in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar4 = uStack_10._4_4_[2];
        if ((iVar4 == 0) || (uStack_10._4_4_[2] = iVar4 + -1, iVar4 == 0)) {
          uVar2 = CONCAT44(in_register_20000004,uStack_10._4_4_);
          (**(code **)((ulonglong)*(uint *)(*uStack_10._4_4_ + 0x10) * 4))(uVar2);
          in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      if ((piStack_14 != (int *)0x0) &&
         (iVar4 = piStack_14[1], piStack_14[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))
                  (CONCAT44(in_register_20000004,piStack_14));
        iVar4 = piStack_14[2];
        if ((iVar4 == 0) || (piStack_14[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
        }
      }
    }
  }
  return;
}



/* F13151   WASM index 13151  Address 0x80f4c76d */

void unnamed_function_13151(int param1,undefined8 *param2)

{
  int *piVar1;
  int iVar2;
  undefined1 auStack_110 [16];
  undefined1 auStack_100 [16];
  undefined8 uStack_f0;
  undefined1 auStack_e8 [16];
  undefined8 uStack_d8;
  undefined1 auStack_d0 [16];
  undefined8 uStack_c0;
  undefined1 auStack_b8 [16];
  undefined4 uStack_a8;
  int *piStack_a4;
  undefined4 uStack_a0;
  int iStack_9c;
  int *piStack_98;
  int *piStack_94;
  undefined1 auStack_90 [20];
  int *piStack_7c;
  int *piStack_74;
  int *piStack_6c;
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
  undefined1 uStack_28;
  undefined7 uStack_27;
  undefined8 uStack_20;
  undefined4 uStack_18;
  int *piStack_14;
  undefined8 uStack_10;
  int *piStack_8;
  int *piStack_4;
  
  if (*(char *)(param1 + 0xc0) == '\x01') {
    uStack_10 = 0;
    uStack_20 = 0;
    uStack_18 = 0;
    piStack_14 = (int *)0x0;
    uStack_28 = 5;
    piStack_4 = (int *)export::_Znwm(0x18);
    piStack_4[5] = 0;
    *piStack_4 = 0x174360;
    *(undefined1 (*) [16])(piStack_4 + 1) = ZEXT816(0);
    uStack_2c = 4;
    uStack_30 = 0x130738;
    piStack_8 = piStack_4 + 3;
    if (*(char *)((int)param2 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_68,*(undefined4 *)param2,*(undefined4 *)((int)param2 + 4));
    }
    else {
      iStack_60 = *(int *)(param2 + 1);
      uStack_68 = *param2;
    }
    uStack_50 = 0;
    uStack_58 = 3;
    puStack_44 = (undefined4 *)export::_Znwm(0x18);
    *puStack_44 = 0x174328;
    *(undefined8 *)(puStack_44 + 1) = 0;
    puStack_44[5] = iStack_60;
    *(undefined8 *)(puStack_44 + 3) = uStack_68;
    auStack_d0 = ZEXT816(0);
    puStack_48 = puStack_44 + 3;
    uStack_68 = 0;
    iStack_60 = 0;
    auStack_e8._1_7_ = uStack_57;
    auStack_e8[0] = uStack_58;
    auStack_e8._8_8_ = uStack_50;
    uStack_c0 = CONCAT44(uStack_2c,uStack_30);
    uStack_d8 = CONCAT44(puStack_44,puStack_48);
    auStack_40 = auStack_d0;
    unnamed_function_7016(&uStack_28,&uStack_c0,auStack_e8);
    if (iStack_60 < 0) {
      unnamed_function_14769((undefined4)uStack_68);
    }
    auStack_110._1_7_ = uStack_27;
    auStack_110[0] = uStack_28;
    auStack_110._8_8_ = uStack_20;
    uStack_a8 = uStack_18;
    piStack_a4 = piStack_14;
    if (piStack_14 != (int *)0x0) {
      piStack_14[1] = piStack_14[1] + 1;
    }
    uStack_a0 = (undefined4)uStack_10;
    iStack_9c = (int)uStack_10._4_4_;
    if (uStack_10._4_4_ != (int *)0x0) {
      *(int *)((int)uStack_10._4_4_ + 4) = *(int *)((int)uStack_10._4_4_ + 4) + 1;
    }
    piStack_98 = piStack_8;
    piStack_94 = piStack_4;
    if (piStack_4 != (int *)0x0) {
      piStack_4[1] = piStack_4[1] + 1;
    }
    uStack_f0 = CONCAT44(piStack_4,piStack_8);
    auStack_100._4_4_ = piStack_14;
    auStack_100._0_4_ = uStack_18;
    auStack_100._8_4_ = (undefined4)uStack_10;
    auStack_100._12_4_ = uStack_10._4_4_;
    auStack_b8 = auStack_110;
    unnamed_function_13146(auStack_90,0x138c10,auStack_110);
    if ((piStack_6c != (int *)0x0) &&
       (iVar2 = piStack_6c[1], piStack_6c[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(piStack_6c);
      iVar2 = piStack_6c[2];
      if ((iVar2 == 0) || (piStack_6c[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_6c + 0x10) * 4))(piStack_6c);
      }
    }
    if ((piStack_74 != (int *)0x0) &&
       (iVar2 = piStack_74[1], piStack_74[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(piStack_74);
      iVar2 = piStack_74[2];
      if ((iVar2 == 0) || (piStack_74[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_74 + 0x10) * 4))(piStack_74);
      }
    }
    if ((piStack_7c != (int *)0x0) &&
       (iVar2 = piStack_7c[1], piStack_7c[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(piStack_7c);
      iVar2 = piStack_7c[2];
      if ((iVar2 == 0) || (piStack_7c[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_7c + 0x10) * 4))(piStack_7c);
      }
    }
    piVar1 = piStack_4;
    *(undefined8 *)(param1 + 0xb8) = 0x400199999999999a;
    if ((piStack_4 != (int *)0x0) && (iVar2 = piStack_4[1], piStack_4[1] = iVar2 + -1, iVar2 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
      iVar2 = piVar1[2];
      if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = uStack_10._4_4_;
    if ((uStack_10._4_4_ != (int *)0x0) &&
       (iVar2 = uStack_10._4_4_[1], uStack_10._4_4_[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_10._4_4_ + 8) * 4))(uStack_10._4_4_);
      iVar2 = piVar1[2];
      if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_14;
    if ((piStack_14 != (int *)0x0) &&
       (iVar2 = piStack_14[1], piStack_14[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
      iVar2 = piVar1[2];
      if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
  }
  return;
}



/* F13152   WASM index 13152  Address 0x80f4cbf1 */

void unnamed_function_13152(undefined1 *param1)

{
  undefined1 auVar1 [16];
  int *piVar2;
  undefined1 auVar3 [4];
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  uint uVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  int iVar12;
  undefined8 uStack_478;
  undefined1 auStack_470 [16];
  undefined1 auStack_460 [16];
  undefined8 uStack_450;
  undefined1 auStack_448 [16];
  undefined1 auStack_438 [16];
  undefined8 uStack_428;
  undefined8 uStack_420;
  undefined1 auStack_418 [16];
  undefined1 auStack_408 [16];
  undefined8 uStack_3f8;
  undefined8 uStack_3f0;
  undefined1 auStack_3e8 [16];
  undefined1 auStack_3d8 [16];
  undefined8 uStack_3c8;
  undefined8 uStack_3c0;
  undefined1 auStack_3b8 [16];
  undefined1 auStack_3a8 [16];
  undefined8 uStack_398;
  undefined1 auStack_390 [16];
  undefined1 auStack_380 [16];
  undefined8 uStack_370;
  undefined8 uStack_368;
  undefined1 auStack_360 [16];
  undefined1 auStack_350 [16];
  undefined8 uStack_340;
  undefined8 uStack_338;
  undefined1 auStack_330 [16];
  undefined1 auStack_320 [16];
  undefined8 uStack_310;
  undefined8 uStack_308;
  undefined1 auStack_300 [16];
  undefined1 auStack_2f0 [16];
  undefined8 uStack_2e0;
  undefined8 uStack_2d8;
  undefined1 auStack_2d0 [16];
  undefined1 auStack_2c0 [16];
  undefined8 uStack_2b0;
  undefined8 uStack_2a8;
  undefined1 auStack_2a0 [16];
  undefined1 auStack_290 [16];
  undefined8 uStack_280;
  undefined8 uStack_278;
  undefined8 uStack_270;
  undefined4 uStack_268;
  int *piStack_264;
  undefined4 uStack_260;
  int iStack_25c;
  undefined4 uStack_258;
  int iStack_254;
  undefined4 uStack_250;
  undefined4 uStack_24c;
  undefined1 auStack_248 [16];
  undefined4 uStack_238;
  int *piStack_234;
  undefined4 uStack_230;
  int iStack_22c;
  int *piStack_228;
  int *piStack_224;
  undefined1 uStack_220;
  undefined7 uStack_21f;
  undefined8 uStack_218;
  undefined4 *puStack_210;
  undefined4 *puStack_20c;
  undefined1 auStack_208 [16];
  undefined4 uStack_1f8;
  undefined4 uStack_1f4;
  undefined1 uStack_1f0;
  undefined7 uStack_1ef;
  undefined8 uStack_1e8;
  undefined4 *puStack_1e0;
  undefined4 *puStack_1dc;
  undefined1 auStack_1d8 [16];
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined1 uStack_1c0;
  undefined7 uStack_1bf;
  undefined8 uStack_1b8;
  undefined4 uStack_1b0;
  int *piStack_1ac;
  undefined8 uStack_1a8;
  int *piStack_1a0;
  int *piStack_19c;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined4 uStack_188;
  int *piStack_184;
  undefined4 uStack_180;
  int iStack_17c;
  undefined4 uStack_178;
  int iStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined1 auStack_168 [16];
  undefined4 uStack_158;
  int *piStack_154;
  undefined4 uStack_150;
  int iStack_14c;
  undefined4 uStack_148;
  int iStack_144;
  undefined1 uStack_140;
  undefined7 uStack_13f;
  undefined8 uStack_138;
  undefined4 *puStack_130;
  undefined4 *puStack_12c;
  undefined1 auStack_128 [16];
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined1 uStack_110;
  undefined7 uStack_10f;
  undefined8 uStack_108;
  undefined4 *puStack_100;
  undefined4 *puStack_fc;
  undefined1 auStack_f8 [16];
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined1 uStack_e0;
  undefined7 uStack_df;
  undefined8 uStack_d8;
  undefined4 *puStack_d0;
  undefined4 *puStack_cc;
  undefined1 auStack_c8 [16];
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined1 uStack_b0;
  undefined7 uStack_af;
  undefined8 uStack_a8;
  undefined4 uStack_a0;
  int *piStack_9c;
  undefined1 auStack_98 [4];
  undefined1 auStack_94 [4];
  undefined8 uStack_90;
  undefined1 uStack_88;
  undefined7 uStack_87;
  undefined8 uStack_80;
  undefined4 uStack_78;
  int *piStack_74;
  undefined1 auStack_70 [4];
  undefined1 auStack_6c [12];
  undefined8 uStack_60;
  undefined1 auStack_58 [16];
  undefined1 auStack_48 [16];
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined8 uStack_30;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [16];
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  *(undefined8 *)(param1 + 0x18) = 0;
  *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  *param1 = 5;
  puVar5 = (undefined4 *)export::_Znwm(0x18);
  puVar5[5] = 0;
  *puVar5 = 0x174360;
  *(undefined1 (*) [16])(puVar5 + 1) = ZEXT816(0);
  *(undefined4 **)(param1 + 0x24) = puVar5;
  *(undefined4 **)(param1 + 0x20) = puVar5 + 3;
  uStack_4 = 5;
  uStack_8 = 0x134282;
  uVar6 = unnamed_function_13185();
  unnamed_function_13160(&uStack_30,uVar6);
  uStack_280 = CONCAT44(uStack_4,uStack_8);
  uStack_2a8 = uStack_30;
  auStack_2a0 = auStack_28;
  auStack_290 = auStack_18;
  unnamed_function_7016(param1,&uStack_280,&uStack_2a8);
  uStack_34 = 4;
  uStack_38 = 0x148544;
  uVar6 = unnamed_function_13209();
  unnamed_function_13160(&uStack_60,uVar6);
  uStack_2b0 = CONCAT44(uStack_34,uStack_38);
  uStack_2d8 = uStack_60;
  auStack_2d0 = auStack_58;
  auStack_2c0 = auStack_48;
  unnamed_function_7016(param1,&uStack_2b0,&uStack_2d8);
  _auStack_70 = ZEXT816(0);
  uStack_80 = 0;
  uStack_78 = 0;
  piStack_74 = (int *)0x0;
  uStack_88 = 4;
  puVar5 = (undefined4 *)export::_Znwm(0x18);
  puVar5[5] = 0;
  *puVar5 = 0x1743b8;
  *(undefined1 (*) [16])(puVar5 + 1) = ZEXT816(0);
  auStack_6c._0_4_ = puVar5;
  auStack_70 = (undefined1  [4])(puVar5 + 3);
  if (cRam001f486c == '\0') {
    unnamed_function_13161();
    unnamed_function_14685(0x351c);
    cRam001f486c = '\x01';
  }
  if (iRam001f4864 != 0) {
    puVar10 = puRam001f4860 + iRam001f4864 * 0x10;
    puVar5 = puRam001f4860;
    do {
      auVar1._8_8_ = 0;
      auVar1._0_8_ = uStack_90;
      _auStack_98 = auVar1 << 0x40;
      uStack_a8 = 0;
      uStack_a0 = 0;
      piStack_9c = (int *)0x0;
      uStack_b0 = 5;
      puVar9 = (undefined4 *)export::_Znwm(0x18);
      puVar9[5] = 0;
      *puVar9 = 0x174360;
      *(undefined1 (*) [16])(puVar9 + 1) = ZEXT816(0);
      uStack_b4 = 3;
      uStack_b8 = 0x12eab4;
      uStack_d8 = 0;
      uStack_e0 = 3;
      uStack_90._0_4_ = puVar9 + 3;
      uStack_90._4_4_ = puVar9;
      uVar6 = *puVar5;
      puVar9 = (undefined4 *)export::_Znwm(0x18);
      *puVar9 = 0x174328;
      *(undefined8 *)(puVar9 + 1) = 0;
      uVar8 = unnamed_function_14745(uVar6);
      if (0x7fffffee < uVar8) goto code_r0x80f4dcd3;
      puVar11 = puVar9 + 3;
      if (uVar8 < 0xb) {
        *(char *)((int)puVar9 + 0x17) = (char)uVar8;
        puVar7 = puVar11;
      }
      else {
        puVar7 = (undefined4 *)export::_Znwm((uVar8 & 0x7ffffff0) + 0x10);
        puVar9[5] = (uVar8 & 0x7ffffff0) + 0x80000010;
        puVar9[4] = uVar8;
        puVar9[3] = puVar7;
      }
      if (uVar8 != 0) {
        memory_copy(0,0,uVar8,uVar6,puVar7);
      }
      *(undefined1 *)((int)puVar7 + uVar8) = 0;
      auStack_2f0 = ZEXT816(0);
      uStack_308 = CONCAT71(uStack_df,uStack_e0);
      auStack_300._8_4_ = puVar11;
      auStack_300._0_8_ = uStack_d8;
      auStack_300._12_4_ = puVar9;
      uStack_2e0 = CONCAT44(uStack_b4,uStack_b8);
      puStack_d0 = puVar11;
      puStack_cc = puVar9;
      auStack_c8 = auStack_2f0;
      unnamed_function_7016(&uStack_b0,&uStack_2e0,&uStack_308);
      uStack_e8 = 0x1439bf;
      uStack_108 = 0;
      uStack_110 = 3;
      uStack_e4 = 4;
      uVar6 = puVar5[1];
      puVar9 = (undefined4 *)export::_Znwm(0x18);
      *puVar9 = 0x174328;
      *(undefined8 *)(puVar9 + 1) = 0;
      uVar8 = unnamed_function_14745(uVar6);
      if (0x7fffffee < uVar8) goto code_r0x80f4dcd3;
      puVar11 = puVar9 + 3;
      if (uVar8 < 0xb) {
        *(char *)((int)puVar9 + 0x17) = (char)uVar8;
        puVar7 = puVar11;
      }
      else {
        puVar7 = (undefined4 *)export::_Znwm((uVar8 & 0x7ffffff0) + 0x10);
        puVar9[5] = (uVar8 & 0x7ffffff0) + 0x80000010;
        puVar9[4] = uVar8;
        puVar9[3] = puVar7;
      }
      if (uVar8 != 0) {
        memory_copy(0,0,uVar8,uVar6,puVar7);
      }
      *(undefined1 *)((int)puVar7 + uVar8) = 0;
      auStack_320 = ZEXT816(0);
      uStack_338 = CONCAT71(uStack_10f,uStack_110);
      auStack_330._8_4_ = puVar11;
      auStack_330._0_8_ = uStack_108;
      auStack_330._12_4_ = puVar9;
      uStack_310 = CONCAT44(uStack_e4,uStack_e8);
      puStack_100 = puVar11;
      puStack_fc = puVar9;
      auStack_f8 = auStack_320;
      unnamed_function_7016(&uStack_b0,&uStack_310,&uStack_338);
      uStack_114 = 4;
      uStack_118 = 0x131b4b;
      uStack_138 = 0;
      uStack_140 = 3;
      uVar6 = puVar5[2];
      puVar9 = (undefined4 *)export::_Znwm(0x18);
      *puVar9 = 0x174328;
      *(undefined8 *)(puVar9 + 1) = 0;
      uVar8 = unnamed_function_14745(uVar6);
      if (0x7fffffee < uVar8) goto code_r0x80f4dcd3;
      puVar11 = puVar9 + 3;
      if (uVar8 < 0xb) {
        *(char *)((int)puVar9 + 0x17) = (char)uVar8;
        puVar7 = puVar11;
      }
      else {
        puVar7 = (undefined4 *)export::_Znwm((uVar8 & 0x7ffffff0) + 0x10);
        puVar9[5] = (uVar8 & 0x7ffffff0) + 0x80000010;
        puVar9[4] = uVar8;
        puVar9[3] = puVar7;
      }
      if (uVar8 != 0) {
        memory_copy(0,0,uVar8,uVar6,puVar7);
      }
      *(undefined1 *)((int)puVar7 + uVar8) = 0;
      auStack_350 = ZEXT816(0);
      uStack_368 = CONCAT71(uStack_13f,uStack_140);
      auStack_360._8_4_ = puVar11;
      auStack_360._0_8_ = uStack_138;
      auStack_360._12_4_ = puVar9;
      uStack_340 = CONCAT44(uStack_114,uStack_118);
      puStack_130 = puVar11;
      puStack_12c = puVar9;
      auStack_128 = auStack_350;
      unnamed_function_7016(&uStack_b0,&uStack_340,&uStack_368);
      auStack_390._1_7_ = uStack_af;
      auStack_390[0] = uStack_b0;
      auStack_390._8_8_ = uStack_a8;
      uStack_158 = uStack_a0;
      piStack_154 = piStack_9c;
      if (piStack_9c != (int *)0x0) {
        piStack_9c[1] = piStack_9c[1] + 1;
      }
      uStack_150 = auStack_98;
      iStack_14c = (int)auStack_94;
      if (auStack_94 != (undefined1  [4])0x0) {
        *(int *)((int)auStack_94 + 4) = *(int *)((int)auStack_94 + 4) + 1;
      }
      uStack_148 = (undefined4)uStack_90;
      iStack_144 = (int)uStack_90._4_4_;
      if (uStack_90._4_4_ != (int *)0x0) {
        *(int *)((int)uStack_90._4_4_ + 4) = *(int *)((int)uStack_90._4_4_ + 4) + 1;
      }
      uStack_370 = auStack_98._8_8_;
      auStack_380._4_4_ = piStack_9c;
      auStack_380._0_4_ = uStack_a0;
      auStack_380._8_4_ = auStack_98;
      auStack_380._12_4_ = auStack_94;
      auStack_168 = auStack_390;
      unnamed_function_7013(&uStack_88,auStack_390);
      piVar2 = uStack_90._4_4_;
      if ((uStack_90._4_4_ != (int *)0x0) &&
         (iVar4 = uStack_90._4_4_[1], uStack_90._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_90._4_4_ + 8) * 4))(uStack_90._4_4_);
        iVar4 = piVar2[2];
        if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        }
      }
      auVar3 = auStack_94;
      if ((auStack_94 != (undefined1  [4])0x0) &&
         (iVar4 = *(int *)((int)auStack_94 + 4), *(int *)((int)auStack_94 + 4) = iVar4 + -1,
         iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_94 + 8) * 4))(auStack_94);
        iVar4 = *(int *)((int)auVar3 + 8);
        if ((iVar4 == 0) || (*(int *)((int)auVar3 + 8) = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auVar3 + 0x10) * 4))(auVar3);
        }
      }
      piVar2 = piStack_9c;
      if ((piStack_9c != (int *)0x0) &&
         (iVar4 = piStack_9c[1], piStack_9c[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_9c + 8) * 4))(piStack_9c);
        iVar4 = piVar2[2];
        if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        }
      }
      puVar5 = puVar5 + 0x10;
    } while (puVar5 != puVar10);
  }
  uStack_16c = 7;
  uStack_170 = 0x134502;
  uStack_3c0 = CONCAT71(uStack_87,uStack_88);
  uStack_190 = uStack_80;
  uStack_188 = uStack_78;
  piStack_184 = piStack_74;
  if (piStack_74 != (int *)0x0) {
    piStack_74[1] = piStack_74[1] + 1;
  }
  uStack_180 = auStack_70;
  iStack_17c = auStack_6c._0_4_;
  if (auStack_6c._0_4_ != 0) {
    *(int *)(auStack_6c._0_4_ + 4) = *(int *)(auStack_6c._0_4_ + 4) + 1;
  }
  uStack_178 = auStack_6c._4_4_;
  iStack_174 = auStack_6c._8_4_;
  if (auStack_6c._8_4_ != 0) {
    *(int *)(auStack_6c._8_4_ + 4) = *(int *)(auStack_6c._8_4_ + 4) + 1;
  }
  uStack_398 = 0x700134502;
  auStack_3b8._8_4_ = uStack_78;
  auStack_3b8._0_8_ = uStack_80;
  auStack_3b8._12_4_ = piStack_74;
  auStack_3a8 = _auStack_70;
  uStack_198 = uStack_3c0;
  unnamed_function_7016(param1,&uStack_398,&uStack_3c0);
  _auStack_98 = ZEXT816(0);
  uStack_a8 = 0;
  uStack_a0 = 0;
  piStack_9c = (int *)0x0;
  uStack_b0 = 4;
  puVar5 = (undefined4 *)export::_Znwm(0x18);
  puVar5[5] = 0;
  *puVar5 = 0x1743b8;
  *(undefined1 (*) [16])(puVar5 + 1) = ZEXT816(0);
  auStack_94 = (undefined1  [4])puVar5;
  auStack_98 = (undefined1  [4])(puVar5 + 3);
  iVar4 = -0x30;
  while( true ) {
    uStack_1a8 = 0;
    uStack_1b8 = 0;
    uStack_1b0 = 0;
    piStack_1ac = (int *)0x0;
    uStack_1c0 = 5;
    piStack_19c = (int *)export::_Znwm(0x18);
    piStack_19c[5] = 0;
    *piStack_19c = 0x174360;
    *(undefined1 (*) [16])(piStack_19c + 1) = ZEXT816(0);
    uStack_1c4 = 3;
    uStack_1c8 = 0x12eab4;
    uStack_1e8 = 0;
    uStack_1f0 = 3;
    piStack_1a0 = piStack_19c + 3;
    puVar5 = (undefined4 *)export::_Znwm(0x18);
    *puVar5 = 0x174328;
    *(undefined8 *)(puVar5 + 1) = 0;
    uVar6 = *(undefined4 *)(iVar4 + 0x1d45e0);
    uVar8 = unnamed_function_14745(uVar6);
    if (0x7fffffee < uVar8) break;
    puVar10 = puVar5 + 3;
    if (uVar8 < 0xb) {
      *(char *)((int)puVar5 + 0x17) = (char)uVar8;
      puVar9 = puVar10;
    }
    else {
      puVar9 = (undefined4 *)export::_Znwm((uVar8 & 0x7ffffff0) + 0x10);
      puVar5[5] = (uVar8 & 0x7ffffff0) + 0x80000010;
      puVar5[4] = uVar8;
      puVar5[3] = puVar9;
    }
    if (uVar8 != 0) {
      memory_copy(0,0,uVar8,uVar6,puVar9);
    }
    *(undefined1 *)((int)puVar9 + uVar8) = 0;
    auStack_3d8 = ZEXT816(0);
    uStack_3f0 = CONCAT71(uStack_1ef,uStack_1f0);
    auStack_3e8._8_4_ = puVar10;
    auStack_3e8._0_8_ = uStack_1e8;
    auStack_3e8._12_4_ = puVar5;
    uStack_3c8 = CONCAT44(uStack_1c4,uStack_1c8);
    puStack_1e0 = puVar10;
    puStack_1dc = puVar5;
    auStack_1d8 = auStack_3d8;
    unnamed_function_7016(&uStack_1c0,&uStack_3c8,&uStack_3f0);
    uStack_1f4 = 4;
    uStack_1f8 = 0x1439bf;
    uStack_218 = 0;
    uStack_220 = 3;
    puVar5 = (undefined4 *)export::_Znwm(0x18);
    *puVar5 = 0x174328;
    *(undefined8 *)(puVar5 + 1) = 0;
    uVar6 = *(undefined4 *)(iVar4 + 0x1d45e4);
    uVar8 = unnamed_function_14745(uVar6);
    if (0x7fffffee < uVar8) break;
    puVar10 = puVar5 + 3;
    if (uVar8 < 0xb) {
      *(char *)((int)puVar5 + 0x17) = (char)uVar8;
      puVar9 = puVar10;
    }
    else {
      puVar9 = (undefined4 *)export::_Znwm((uVar8 & 0x7ffffff0) + 0x10);
      puVar5[5] = (uVar8 & 0x7ffffff0) + 0x80000010;
      puVar5[4] = uVar8;
      puVar5[3] = puVar9;
    }
    if (uVar8 != 0) {
      memory_copy(0,0,uVar8,uVar6,puVar9);
    }
    *(undefined1 *)((int)puVar9 + uVar8) = 0;
    auStack_408 = ZEXT816(0);
    uStack_420 = CONCAT71(uStack_21f,uStack_220);
    auStack_418._8_4_ = puVar10;
    auStack_418._0_8_ = uStack_218;
    auStack_418._12_4_ = puVar5;
    uStack_3f8 = CONCAT44(uStack_1f4,uStack_1f8);
    puStack_210 = puVar10;
    puStack_20c = puVar5;
    auStack_208 = auStack_408;
    unnamed_function_7016(&uStack_1c0,&uStack_3f8,&uStack_420);
    auStack_448._1_7_ = uStack_1bf;
    auStack_448[0] = uStack_1c0;
    auStack_448._8_8_ = uStack_1b8;
    uStack_238 = uStack_1b0;
    piStack_234 = piStack_1ac;
    if (piStack_1ac != (int *)0x0) {
      piStack_1ac[1] = piStack_1ac[1] + 1;
    }
    uStack_230 = (undefined4)uStack_1a8;
    iStack_22c = (int)uStack_1a8._4_4_;
    if (uStack_1a8._4_4_ != (int *)0x0) {
      *(int *)((int)uStack_1a8._4_4_ + 4) = *(int *)((int)uStack_1a8._4_4_ + 4) + 1;
    }
    piStack_228 = piStack_1a0;
    piStack_224 = piStack_19c;
    if (piStack_19c != (int *)0x0) {
      piStack_19c[1] = piStack_19c[1] + 1;
    }
    uStack_428 = CONCAT44(piStack_19c,piStack_1a0);
    auStack_438._4_4_ = piStack_1ac;
    auStack_438._0_4_ = uStack_1b0;
    auStack_438._8_4_ = (undefined4)uStack_1a8;
    auStack_438._12_4_ = uStack_1a8._4_4_;
    auStack_248 = auStack_448;
    unnamed_function_7013(&uStack_b0,auStack_448);
    piVar2 = piStack_19c;
    if ((piStack_19c != (int *)0x0) &&
       (iVar12 = piStack_19c[1], piStack_19c[1] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_19c + 8) * 4))(piStack_19c);
      iVar12 = piVar2[2];
      if ((iVar12 == 0) || (piVar2[2] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = uStack_1a8._4_4_;
    if ((uStack_1a8._4_4_ != (int *)0x0) &&
       (iVar12 = uStack_1a8._4_4_[1], uStack_1a8._4_4_[1] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_1a8._4_4_ + 8) * 4))(uStack_1a8._4_4_);
      iVar12 = piVar2[2];
      if ((iVar12 == 0) || (piVar2[2] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = piStack_1ac;
    if ((piStack_1ac != (int *)0x0) &&
       (iVar12 = piStack_1ac[1], piStack_1ac[1] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1ac + 8) * 4))(piStack_1ac);
      iVar12 = piVar2[2];
      if ((iVar12 == 0) || (piVar2[2] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    iVar4 = iVar4 + 0x10;
    if (iVar4 == 0) {
      uStack_24c = 5;
      uStack_250 = 0x135e15;
      uStack_478 = CONCAT71(uStack_af,uStack_b0);
      uStack_270 = uStack_a8;
      uStack_268 = uStack_a0;
      piStack_264 = piStack_9c;
      if (piStack_9c != (int *)0x0) {
        piStack_9c[1] = piStack_9c[1] + 1;
      }
      uStack_260 = auStack_98;
      iStack_25c = (int)auStack_94;
      if (auStack_94 != (undefined1  [4])0x0) {
        *(int *)((int)auStack_94 + 4) = *(int *)((int)auStack_94 + 4) + 1;
      }
      uStack_258 = (undefined4)uStack_90;
      iStack_254 = (int)uStack_90._4_4_;
      if (uStack_90._4_4_ != (int *)0x0) {
        *(int *)((int)uStack_90._4_4_ + 4) = *(int *)((int)uStack_90._4_4_ + 4) + 1;
      }
      uStack_450 = 0x500135e15;
      auStack_470._8_4_ = uStack_a0;
      auStack_470._0_8_ = uStack_a8;
      auStack_470._12_4_ = piStack_9c;
      auStack_460 = _auStack_98;
      uStack_278 = uStack_478;
      unnamed_function_7016(param1,&uStack_450,&uStack_478);
      piVar2 = uStack_90._4_4_;
      if ((uStack_90._4_4_ != (int *)0x0) &&
         (iVar4 = uStack_90._4_4_[1], uStack_90._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_90._4_4_ + 8) * 4))(uStack_90._4_4_);
        iVar4 = piVar2[2];
        if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        }
      }
      auVar3 = auStack_94;
      if ((auStack_94 != (undefined1  [4])0x0) &&
         (iVar4 = *(int *)((int)auStack_94 + 4), *(int *)((int)auStack_94 + 4) = iVar4 + -1,
         iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_94 + 8) * 4))(auStack_94);
        iVar4 = *(int *)((int)auVar3 + 8);
        if ((iVar4 == 0) || (*(int *)((int)auVar3 + 8) = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auVar3 + 0x10) * 4))(auVar3);
        }
      }
      piVar2 = piStack_9c;
      if ((piStack_9c != (int *)0x0) &&
         (iVar4 = piStack_9c[1], piStack_9c[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_9c + 8) * 4))(piStack_9c);
        iVar4 = piVar2[2];
        if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        }
      }
      uVar6 = auStack_6c._8_4_;
      if (((int *)auStack_6c._8_4_ != (int *)0x0) &&
         (iVar4 = *(int *)(auStack_6c._8_4_ + 4), *(int *)(auStack_6c._8_4_ + 4) = iVar4 + -1,
         iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_6c._8_4_ + 8) * 4))(auStack_6c._8_4_);
        iVar4 = *(int *)(uVar6 + 8);
        if ((iVar4 == 0) || (*(int *)(uVar6 + 8) = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar6);
        }
      }
      uVar6 = auStack_6c._0_4_;
      if (((int *)auStack_6c._0_4_ != (int *)0x0) &&
         (iVar4 = *(int *)(auStack_6c._0_4_ + 4), *(int *)(auStack_6c._0_4_ + 4) = iVar4 + -1,
         iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_6c._0_4_ + 8) * 4))(auStack_6c._0_4_);
        iVar4 = *(int *)(uVar6 + 8);
        if ((iVar4 == 0) || (*(int *)(uVar6 + 8) = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar6);
        }
      }
      piVar2 = piStack_74;
      if ((piStack_74 != (int *)0x0) &&
         (iVar4 = piStack_74[1], piStack_74[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(piStack_74);
        iVar4 = piVar2[2];
        if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        }
      }
      return;
    }
  }
code_r0x80f4dcd3:
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F13153   WASM index 13153  Address 0x80f4dcda */

void unnamed_function_13153(int param1,uint param2)

{
  int *piVar1;
  int iVar2;
  undefined1 auStack_100 [16];
  undefined1 auStack_f0 [16];
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  double dStack_d0;
  undefined8 uStack_c8;
  undefined1 auStack_c0 [16];
  undefined8 uStack_b0;
  undefined1 auStack_a8 [16];
  undefined4 uStack_98;
  int *piStack_94;
  undefined4 uStack_90;
  int iStack_8c;
  int *piStack_88;
  int *piStack_84;
  undefined1 auStack_80 [20];
  int *piStack_6c;
  int *piStack_64;
  int *piStack_5c;
  undefined1 uStack_58;
  undefined7 uStack_57;
  double dStack_50;
  undefined8 uStack_48;
  undefined1 auStack_40 [16];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 uStack_28;
  undefined7 uStack_27;
  undefined8 uStack_20;
  undefined4 uStack_18;
  int *piStack_14;
  undefined8 uStack_10;
  int *piStack_8;
  int *piStack_4;
  
  *(char *)(param1 + 5) = (char)param2;
  uStack_10 = 0;
  uStack_20 = 0;
  uStack_18 = 0;
  piStack_14 = (int *)0x0;
  uStack_28 = 5;
  piStack_4 = (int *)export::_Znwm(0x18);
  piStack_4[5] = 0;
  *piStack_4 = 0x174360;
  *(undefined1 (*) [16])(piStack_4 + 1) = ZEXT816(0);
  uStack_2c = 2;
  uStack_30 = 0x13a1d1;
  uStack_58 = 1;
  auStack_c0 = ZEXT816(0);
  uStack_48 = 0;
  dStack_d0 = (double)param2;
  piStack_8 = piStack_4 + 3;
  uStack_c8 = 0;
  uStack_b0 = 0x20013a1d1;
  uStack_d8 = CONCAT71(uStack_57,1);
  dStack_50 = dStack_d0;
  auStack_40 = auStack_c0;
  unnamed_function_7016(&uStack_28,&uStack_b0,&uStack_d8);
  auStack_100._1_7_ = uStack_27;
  auStack_100[0] = uStack_28;
  auStack_100._8_8_ = uStack_20;
  uStack_98 = uStack_18;
  piStack_94 = piStack_14;
  if (piStack_14 != (int *)0x0) {
    piStack_14[1] = piStack_14[1] + 1;
  }
  uStack_90 = (undefined4)uStack_10;
  iStack_8c = (int)uStack_10._4_4_;
  if (uStack_10._4_4_ != (int *)0x0) {
    *(int *)((int)uStack_10._4_4_ + 4) = *(int *)((int)uStack_10._4_4_ + 4) + 1;
  }
  piStack_88 = piStack_8;
  piStack_84 = piStack_4;
  if (piStack_4 != (int *)0x0) {
    piStack_4[1] = piStack_4[1] + 1;
  }
  uStack_e0 = CONCAT44(piStack_4,piStack_8);
  auStack_f0._4_4_ = piStack_14;
  auStack_f0._0_4_ = uStack_18;
  auStack_f0._8_4_ = (undefined4)uStack_10;
  auStack_f0._12_4_ = uStack_10._4_4_;
  auStack_a8 = auStack_100;
  unnamed_function_13146(auStack_80,0x13ab23,auStack_100);
  if ((piStack_5c != (int *)0x0) && (iVar2 = piStack_5c[1], piStack_5c[1] = iVar2 + -1, iVar2 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(piStack_5c);
    iVar2 = piStack_5c[2];
    if ((iVar2 == 0) || (piStack_5c[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_5c + 0x10) * 4))(piStack_5c);
    }
  }
  if ((piStack_64 != (int *)0x0) && (iVar2 = piStack_64[1], piStack_64[1] = iVar2 + -1, iVar2 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(piStack_64);
    iVar2 = piStack_64[2];
    if ((iVar2 == 0) || (piStack_64[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_64 + 0x10) * 4))(piStack_64);
    }
  }
  if ((piStack_6c != (int *)0x0) && (iVar2 = piStack_6c[1], piStack_6c[1] = iVar2 + -1, iVar2 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(piStack_6c);
    iVar2 = piStack_6c[2];
    if ((iVar2 == 0) || (piStack_6c[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_6c + 0x10) * 4))(piStack_6c);
    }
  }
  piVar1 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar2 = piStack_4[1], piStack_4[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = uStack_10._4_4_;
  if ((uStack_10._4_4_ != (int *)0x0) &&
     (iVar2 = uStack_10._4_4_[1], uStack_10._4_4_[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_10._4_4_ + 8) * 4))(uStack_10._4_4_);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piStack_14;
  if ((piStack_14 != (int *)0x0) && (iVar2 = piStack_14[1], piStack_14[1] = iVar2 + -1, iVar2 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F13154   WASM index 13154  Address 0x80f4e0b3 */

void unnamed_function_13154(int *param1)

{
  int *piVar1;
  double dVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 auStack_80 [40];
  undefined8 uStack_58;
  undefined4 uStack_38;
  undefined4 uStack_30;
  undefined1 auStack_2c [16];
  undefined8 uStack_18;
  double dStack_10;
  int *piStack_8;
  
  *(undefined1 *)(param1 + 0xca) = 0;
  if ((char)param1[0x1e] == '\x01') {
    piVar1 = (int *)unnamed_function_13209();
  }
  else {
    piVar1 = (int *)unnamed_function_13185();
  }
  iVar3 = param1[2];
  if (((-1 < iVar3) && (iVar3 < piVar1[1])) && (*(int *)(*piVar1 + iVar3 * 0x20 + 0x18) != 0)) {
    iVar3 = *param1;
    memory_fill(0,0x48,0,auStack_80);
    piStack_8 = param1 + 10;
    auStack_2c = ZEXT816(0x1743cc);
    uStack_30 = 0x79e;
    if (*(int *)(iVar3 + 0x138) == 0) {
      uVar4 = 0;
      uVar5 = 0;
    }
    else {
      dVar2 = unnamed_function_13232(param1 + 0x23);
      uVar4 = SUB84(dVar2,0);
      uVar5 = (undefined4)((ulonglong)dVar2 >> 0x20);
    }
    uStack_58 = CONCAT44(uVar5,uVar4);
    uStack_18 = *(undefined8 *)(param1 + 4);
    dVar2 = *(double *)(iVar3 + 0x60);
    iVar3 = unnamed_function_1567();
    dStack_10 = dVar2 / *(double *)(iVar3 + 0x40);
    (**(code **)((ulonglong)*(uint *)(*piVar1 + param1[2] * 0x20 + 0x18) * 4))(auStack_80);
    if (*(uint *)(auStack_2c._0_4_ + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(auStack_2c._0_4_ + 4) * 4))(uStack_38);
    }
  }
  return;
}



/* F13155   WASM index 13155  Address 0x80f4e1b9 */

void unnamed_function_13155(ulonglong *param1,uint param2)

{
  char cVar1;
  bool bVar2;
  int *piVar3;
  undefined4 ****ppppuVar4;
  byte ****ppppbVar5;
  ulonglong *puVar6;
  byte bVar7;
  uint uVar8;
  int iVar9;
  undefined8 *puVar10;
  int iVar11;
  undefined1 (*pauVar12) [16];
  byte ****ppppbVar13;
  undefined8 *puVar14;
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  int iVar17;
  undefined4 uVar18;
  int iVar19;
  uint uVar20;
  uint uVar21;
  ulonglong uVar22;
  undefined1 auVar23 [16];
  int iVar24;
  undefined8 uStack_d0;
  byte ***pppbStack_c4;
  uint uStack_c0;
  undefined4 uStack_bc;
  undefined8 uStack_b8;
  int iStack_b0;
  undefined8 uStack_a8;
  uint uStack_a0;
  undefined4 ***pppuStack_9c;
  uint uStack_98;
  undefined4 uStack_94;
  undefined8 uStack_90;
  undefined4 uStack_88;
  undefined8 uStack_80;
  undefined4 uStack_78;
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
  undefined8 uStack_20;
  undefined4 uStack_18;
  
  iVar19 = 0;
  if (*(char *)(param2 + 0x78) == '\x01') {
    piVar3 = (int *)unnamed_function_13209();
  }
  else {
    piVar3 = (int *)unnamed_function_13185();
  }
  uVar8 = *(uint *)(param2 + 8);
  if ((-1 < (int)uVar8) && ((int)uVar8 < piVar3[1])) {
    iVar19 = *piVar3 + uVar8 * 0x20;
  }
  iVar9 = *(int *)(param2 + 0x90);
  if (iVar9 == 0) {
    uStack_80 = uStack_80 & 0xffffffffffffff00;
    uStack_78 = uStack_78 & 0xffffff;
    uVar20 = uStack_78;
    bVar7 = 0;
  }
  else {
    unnamed_function_13228(&uStack_90,param2 + 0x8c);
    iVar17 = (uStack_88 & 0x7fffffff) - 1;
    bVar2 = -1 < uStack_88._3_1_;
    if (bVar2) {
      iVar17 = 10;
    }
    iVar24 = uStack_90._4_4_;
    if (bVar2) {
      iVar24 = (int)uStack_88._3_1_;
    }
    if ((uint)(iVar17 - iVar24) < 3) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                (&uStack_90,iVar17,(iVar24 - iVar17) + 3,iVar24,iVar24,0,3,0x16e83e);
    }
    else {
      puVar10 = (undefined8 *)uStack_90;
      if (bVar2) {
        puVar10 = &uStack_90;
      }
      *(undefined1 *)((undefined2 *)((int)puVar10 + iVar24) + 1) = uRam0016e840;
      *(undefined2 *)((int)puVar10 + iVar24) = uRam0016e83e;
      iVar24 = iVar24 + 3;
      if ((int)uStack_88 < 0) {
        uStack_90 = CONCAT44(iVar24,(undefined8 *)uStack_90);
      }
      else {
        uStack_88 = CONCAT13((char)iVar24,(undefined3)uStack_88) & 0x7fffffff;
      }
      *(undefined1 *)(iVar24 + (int)puVar10) = 0;
    }
    uVar8 = uStack_88;
    uVar22 = uStack_90;
    uStack_80 = uStack_90;
    uStack_78 = uStack_88;
    uVar20 = uStack_78;
    uStack_90 = 0;
    uStack_88 = 0;
    uStack_80._4_4_ = (uint)(uVar22 >> 0x20);
    uStack_78._3_1_ = (byte)(uVar8 >> 0x18);
    uVar8 = uStack_80._4_4_;
    uStack_80 = uVar22;
    bVar7 = uStack_78._3_1_;
  }
  uStack_78 = uVar20;
  cVar1 = *(char *)(param2 + 0x78);
  uVar20 = 6;
  if (cVar1 == '\0') {
    uVar20 = 0;
  }
  iVar17 = (uStack_78 & 0x7fffffff) - 1;
  if (-1 < (char)bVar7) {
    iVar17 = 10;
  }
  if (-1 < (char)bVar7) {
    uVar8 = (uint)bVar7;
  }
  if (iVar17 - uVar8 < uVar20) {
    uVar18 = 0x16e2da;
    if (cVar1 == '\0') {
      uVar18 = 0x174302;
    }
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_80,iVar17,(uVar8 + uVar20) - iVar17,uVar8,uVar8,0,uVar20,uVar18);
  }
  else if (cVar1 != '\0') {
    puVar10 = (undefined8 *)uStack_80;
    if (-1 < (char)bVar7) {
      puVar10 = &uStack_80;
    }
    *(undefined2 *)((undefined4 *)((int)puVar10 + uVar8) + 1) = uRam0016e2de;
    *(undefined4 *)((int)puVar10 + uVar8) = uRam0016e2da;
    iVar17 = uVar8 + 6;
    if ((int)uStack_78 < 0) {
      uStack_80 = CONCAT44(iVar17,(undefined8 *)uStack_80);
    }
    else {
      uStack_78 = CONCAT13((char)iVar17,(undefined3)uStack_78) & 0x7fffffff;
    }
    *(undefined1 *)(iVar17 + (int)puVar10) = 0;
  }
  uVar8 = uStack_78;
  uVar22 = uStack_80;
  uStack_68 = uStack_78;
  uStack_70 = uStack_80;
  uStack_80 = 0;
  uStack_78 = 0;
  iVar17 = (uVar8 & 0x7fffffff) - 1;
  uStack_68._3_1_ = (char)(uVar8 >> 0x18);
  iVar24 = (int)uStack_68._3_1_;
  if (-1 < iVar24) {
    iVar17 = 10;
  }
  uStack_70._4_4_ = (int)(uVar22 >> 0x20);
  iVar11 = uStack_70._4_4_;
  if (-1 < iVar24) {
    iVar11 = iVar24;
  }
  if (iVar19 == 0) {
    uVar18 = 0x155650;
  }
  else {
    uVar18 = *(undefined4 *)(iVar19 + 4);
  }
  uStack_70 = uVar22;
  uStack_68 = uVar8;
  uVar8 = unnamed_function_14745(uVar18);
  if ((uint)(iVar17 - iVar11) < uVar8) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_70,iVar17,(uVar8 + iVar11) - iVar17,iVar11,iVar11,0,uVar8,uVar18);
  }
  else if (uVar8 != 0) {
    puVar10 = (undefined8 *)uStack_70;
    if (-1 < iVar24) {
      puVar10 = &uStack_70;
    }
    if (uVar8 != 0) {
      memory_copy(0,0,uVar8,uVar18,iVar11 + (int)puVar10);
    }
    iVar11 = uVar8 + iVar11;
    if ((int)uStack_68 < 0) {
      uStack_70 = CONCAT44(iVar11,(undefined8 *)uStack_70);
    }
    else {
      uStack_68 = CONCAT13((char)iVar11,(undefined3)uStack_68) & 0x7fffffff;
    }
    *(undefined1 *)(iVar11 + (int)puVar10) = 0;
  }
  uVar8 = uStack_68;
  uVar22 = uStack_70;
  uStack_58 = uStack_68;
  uStack_60 = uStack_70;
  uStack_70 = 0;
  uStack_68 = 0;
  cVar1 = *(char *)(param2 + 0x9c);
  uVar20 = 0x12;
  if (cVar1 == '\0') {
    uVar20 = 0;
  }
  iVar19 = (uVar8 & 0x7fffffff) - 1;
  uStack_58._3_1_ = (char)(uVar8 >> 0x18);
  iVar17 = (int)uStack_58._3_1_;
  if (-1 < iVar17) {
    iVar19 = 10;
  }
  uStack_60._4_4_ = (int)(uVar22 >> 0x20);
  iVar24 = uStack_60._4_4_;
  if (-1 < iVar17) {
    iVar24 = iVar17;
  }
  uStack_60 = uVar22;
  uStack_58 = uVar8;
  if ((uint)(iVar19 - iVar24) < uVar20) {
    uVar18 = 0x13aa63;
    if (cVar1 == '\0') {
      uVar18 = 0x174302;
    }
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_60,iVar19,(iVar24 + uVar20) - iVar19,iVar24,iVar24,0,uVar20,uVar18);
  }
  else if (cVar1 != '\0') {
    uStack_60._0_4_ = (undefined8 *)uVar22;
    puVar10 = (undefined8 *)uStack_60;
    if (-1 < iVar17) {
      puVar10 = &uStack_60;
    }
    *(undefined1 (*) [16])((int)puVar10 + iVar24) = auRam0013aa63;
    *(undefined2 *)((undefined1 (*) [16])((int)puVar10 + iVar24))[1] = uRam0013aa73;
    iVar24 = iVar24 + 0x12;
    if ((int)uStack_58 < 0) {
      uStack_60 = CONCAT44(iVar24,(undefined8 *)uStack_60);
    }
    else {
      uStack_58 = CONCAT13((char)iVar24,(undefined3)uStack_58) & 0x7fffffff;
    }
    *(undefined1 *)(iVar24 + (int)puVar10) = 0;
  }
  uVar8 = uStack_58;
  uVar22 = uStack_60;
  uStack_48 = uStack_58;
  uStack_50 = uStack_60;
  uStack_60 = 0;
  uStack_58 = 0;
  iVar19 = (uVar8 & 0x7fffffff) - 1;
  uStack_48._3_1_ = (char)(uVar8 >> 0x18);
  bVar2 = -1 < uStack_48._3_1_;
  if (bVar2) {
    iVar19 = 10;
  }
  uStack_50._4_4_ = (int)(uVar22 >> 0x20);
  iVar17 = uStack_50._4_4_;
  if (bVar2) {
    iVar17 = (int)uStack_48._3_1_;
  }
  uStack_50 = uVar22;
  uStack_48 = uVar8;
  if ((uint)(iVar19 - iVar17) < 5) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_50,iVar19,(iVar17 - iVar19) + 5,iVar17,iVar17,0,5,0x16e876);
  }
  else {
    uStack_50._0_4_ = (undefined8 *)uVar22;
    puVar10 = (undefined8 *)uStack_50;
    if (bVar2) {
      puVar10 = &uStack_50;
    }
    *(undefined1 *)((undefined4 *)((int)puVar10 + iVar17) + 1) = uRam0016e87a;
    *(undefined4 *)((int)puVar10 + iVar17) = uRam0016e876;
    iVar17 = iVar17 + 5;
    if ((int)uStack_48 < 0) {
      uStack_50 = CONCAT44(iVar17,(undefined8 *)uStack_50);
    }
    else {
      uStack_48 = CONCAT13((char)iVar17,(undefined3)uStack_48) & 0x7fffffff;
    }
    *(undefined1 *)(iVar17 + (int)puVar10) = 0;
  }
  uStack_38 = uStack_48;
  uStack_40 = uStack_50;
  uStack_50 = 0;
  uStack_48 = 0;
  uStack_d0 = uRam001dd780;
  unnamed_function_14718(&uStack_20,0x20,0x140d0d,&uStack_d0);
  uVar8 = unnamed_function_14745(&uStack_20);
  if (0x7fffffee < uVar8) {
code_r0x80f4eee7:
    unnamed_function_209();
    do {
      halt_trap();
    } while( true );
  }
  if (uVar8 < 0xb) {
    uStack_94 = CONCAT13((char)uVar8,(undefined3)uStack_94);
    ppppuVar4 = &pppuStack_9c;
  }
  else {
    ppppuVar4 = (undefined4 ****)export::_Znwm((uVar8 & 0x7ffffff0) + 0x10);
    uStack_94 = (uVar8 & 0x7ffffff0) + 0x80000010;
    pppuStack_9c = ppppuVar4;
    uStack_98 = uVar8;
  }
  if (uVar8 != 0) {
    memory_copy(0,0,uVar8,&uStack_20,ppppuVar4);
  }
  *(undefined1 *)(uVar8 + (int)ppppuVar4) = 0;
  uVar8 = uStack_98;
  ppppuVar4 = (undefined4 ****)pppuStack_9c;
  if (-1 < uStack_94._3_1_) {
    uVar8 = (int)uStack_94._3_1_;
    ppppuVar4 = &pppuStack_9c;
  }
  iVar19 = (uStack_38 & 0x7fffffff) - 1;
  iVar17 = (int)uStack_38._3_1_;
  if (-1 < iVar17) {
    iVar19 = 10;
  }
  iVar24 = uStack_40._4_4_;
  if (-1 < iVar17) {
    iVar24 = iVar17;
  }
  if ((uint)(iVar19 - iVar24) < uVar8) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_40,iVar19,(uVar8 + iVar24) - iVar19,iVar24,iVar24,0,uVar8,ppppuVar4);
  }
  else if (uVar8 != 0) {
    puVar10 = (undefined8 *)uStack_40;
    if (-1 < iVar17) {
      puVar10 = &uStack_40;
    }
    if (uVar8 != 0) {
      memory_copy(0,0,uVar8,ppppuVar4,iVar24 + (int)puVar10);
    }
    iVar24 = uVar8 + iVar24;
    if ((int)uStack_38 < 0) {
      uStack_40 = CONCAT44(iVar24,(undefined8 *)uStack_40);
    }
    else {
      uStack_38 = CONCAT13((char)iVar24,(undefined3)uStack_38) & 0x7fffffff;
    }
    *(undefined1 *)(iVar24 + (int)puVar10) = 0;
  }
  uVar8 = uStack_38;
  uVar22 = uStack_40;
  uStack_28 = uStack_38;
  uStack_30 = uStack_40;
  uStack_40 = 0;
  uStack_38 = 0;
  iVar19 = (uVar8 & 0x7fffffff) - 1;
  uStack_28._3_1_ = (char)(uVar8 >> 0x18);
  bVar2 = -1 < uStack_28._3_1_;
  if (bVar2) {
    iVar19 = 10;
  }
  uStack_30._4_4_ = (int)(uVar22 >> 0x20);
  iVar17 = uStack_30._4_4_;
  if (bVar2) {
    iVar17 = (int)uStack_28._3_1_;
  }
  uStack_30 = uVar22;
  uStack_28 = uVar8;
  if (iVar19 == iVar17) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_30,iVar19,1,iVar19,iVar19,0,1,0x12f853);
  }
  else {
    uStack_30._0_4_ = (undefined8 *)uVar22;
    puVar10 = (undefined8 *)uStack_30;
    if (bVar2) {
      puVar10 = &uStack_30;
    }
    *(undefined1 *)((int)puVar10 + iVar17) = 0x78;
    iVar17 = iVar17 + 1;
    if ((int)uStack_28 < 0) {
      uStack_30 = CONCAT44(iVar17,(undefined8 *)uStack_30);
    }
    else {
      uStack_28 = CONCAT13((char)iVar17,(undefined3)uStack_28) & 0x7fffffff;
    }
    *(undefined1 *)(iVar17 + (int)puVar10) = 0;
  }
  uStack_18 = uStack_28;
  uStack_20 = uStack_30;
  uStack_30 = 0;
  uVar8 = 0;
  uStack_28 = 0;
  cVar1 = *(char *)(param2 + 7);
  if (cVar1 != '\x01') {
    uStack_a8 = uStack_a8 & 0xffffffffffffff00;
    uStack_a0 = uStack_a0 & 0xffffff;
    goto code_r0x80f4ecac;
  }
  uVar18 = *(undefined4 *)(*(int *)(param2 + 0x68) * 0x10 + 0x1d45b4);
  uVar8 = unnamed_function_14745(uVar18);
  if (0x7fffffee < uVar8) goto code_r0x80f4eee7;
  if (uVar8 < 0xb) {
    uStack_bc = CONCAT13((char)uVar8,(undefined3)uStack_bc);
    ppppbVar5 = &pppbStack_c4;
  }
  else {
    ppppbVar5 = (byte ****)export::_Znwm((uVar8 & 0x7ffffff0) + 0x10);
    uStack_bc = (uVar8 & 0x7ffffff0) + 0x80000010;
    uStack_c0 = uVar8;
    pppbStack_c4 = (byte ***)ppppbVar5;
  }
  if (uVar8 != 0) {
    memory_copy(0,0,uVar8,uVar18,ppppbVar5);
  }
  *(byte *)((int)ppppbVar5 + uVar8) = 0;
  uVar20 = (uint)uStack_bc._3_1_;
  uVar8 = uStack_c0;
  if (-1 < (int)uVar20) {
    uVar8 = uVar20;
  }
  if (uVar8 != 0) {
    ppppbVar5 = (byte ****)pppbStack_c4;
    if (-1 < (int)uVar20) {
      ppppbVar5 = &pppbStack_c4;
    }
    ppppbVar13 = ppppbVar5;
    if (0xf < uVar8) {
      uVar21 = uVar8 & 0xfffffff0;
      uVar20 = 0;
      do {
        pauVar12 = (undefined1 (*) [16])((int)ppppbVar5 + uVar20);
        auVar15 = *pauVar12;
        auVar16[0] = auVar15[0] + 0xbf;
        auVar16[1] = auVar15[1] + 0xbf;
        auVar16[2] = auVar15[2] + 0xbf;
        auVar16[3] = auVar15[3] + 0xbf;
        auVar16[4] = auVar15[4] + 0xbf;
        auVar16[5] = auVar15[5] + 0xbf;
        auVar16[6] = auVar15[6] + 0xbf;
        auVar16[7] = auVar15[7] + 0xbf;
        auVar16[8] = auVar15[8] + 0xbf;
        auVar16[9] = auVar15[9] + 0xbf;
        auVar16[10] = auVar15[10] + 0xbf;
        auVar16[0xb] = auVar15[0xb] + 0xbf;
        auVar16[0xc] = auVar15[0xc] + 0xbf;
        auVar16[0xd] = auVar15[0xd] + 0xbf;
        auVar16[0xe] = auVar15[0xe] + 0xbf;
        auVar16[0xf] = auVar15[0xf] + 0xbf;
        auVar23._8_8_ = 0x1a1a1a1a1a1a1a1a;
        auVar23._0_8_ = 0x1a1a1a1a1a1a1a1a;
        auVar16 = i8x16_lt_u(auVar23,auVar16);
        if ((auVar16[0] & 1) != 0) {
          (*pauVar12)[0] = auVar15[0] | 0x20;
        }
        if ((auVar16[1] & 1) != 0) {
          (*pauVar12)[1] = auVar15[1] | 0x20;
        }
        if ((auVar16[2] & 1) != 0) {
          (*pauVar12)[2] = auVar15[2] | 0x20;
        }
        if ((auVar16[3] & 1) != 0) {
          (*pauVar12)[3] = auVar15[3] | 0x20;
        }
        if ((auVar16[4] & 1) != 0) {
          (*pauVar12)[4] = auVar15[4] | 0x20;
        }
        if ((auVar16[5] & 1) != 0) {
          (*pauVar12)[5] = auVar15[5] | 0x20;
        }
        if ((auVar16[6] & 1) != 0) {
          (*pauVar12)[6] = auVar15[6] | 0x20;
        }
        if ((auVar16[7] & 1) != 0) {
          (*pauVar12)[7] = auVar15[7] | 0x20;
        }
        if ((auVar16[8] & 1) != 0) {
          (*pauVar12)[8] = auVar15[8] | 0x20;
        }
        if ((auVar16[9] & 1) != 0) {
          (*pauVar12)[9] = auVar15[9] | 0x20;
        }
        if ((auVar16[10] & 1) != 0) {
          (*pauVar12)[10] = auVar15[10] | 0x20;
        }
        if ((auVar16[0xb] & 1) != 0) {
          (*pauVar12)[0xb] = auVar15[0xb] | 0x20;
        }
        if ((auVar16[0xc] & 1) != 0) {
          (*pauVar12)[0xc] = auVar15[0xc] | 0x20;
        }
        if ((auVar16[0xd] & 1) != 0) {
          (*pauVar12)[0xd] = auVar15[0xd] | 0x20;
        }
        if ((auVar16[0xe] & 1) != 0) {
          (*pauVar12)[0xe] = auVar15[0xe] | 0x20;
        }
        if ((auVar16[0xf] & 1) != 0) {
          (*pauVar12)[0xf] = auVar15[0xf] | 0x20;
        }
        uVar20 = uVar20 + 0x10;
      } while (uVar21 != uVar20);
      ppppbVar13 = (byte ****)((int)ppppbVar5 + uVar21);
      if (uVar8 == uVar21) goto code_r0x80f4ec45;
    }
    do {
      if ((byte)(*(byte *)ppppbVar13 + 0xbf) < 0x1a) {
        *(byte *)ppppbVar13 = *(byte *)ppppbVar13 | 0x20;
      }
      ppppbVar13 = (byte ****)((int)ppppbVar13 + 1);
    } while (ppppbVar13 != (byte ****)((int)ppppbVar5 + uVar8));
  }
code_r0x80f4ec45:
  iStack_b0 = uStack_bc;
  uStack_b8 = CONCAT44(uStack_c0,pppbStack_c4);
  puVar6 = (ulonglong *)
           export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                     (&uStack_b8,0,0x16dc74,10);
  uStack_a0 = (uint)puVar6[1];
  uVar22 = *puVar6;
  *puVar6 = 0;
  *(undefined4 *)(puVar6 + 1) = 0;
  uStack_a8._4_4_ = (uint)(uVar22 >> 0x20);
  uVar8 = uStack_a0 >> 0x18;
  param2 = uStack_a8._4_4_;
  uStack_a8 = uVar22;
code_r0x80f4ecac:
  puVar10 = (undefined8 *)uStack_a8;
  if (-1 < (char)uVar8) {
    param2 = uVar8;
    puVar10 = &uStack_a8;
  }
  iVar19 = (uStack_18 & 0x7fffffff) - 1;
  iVar17 = (int)uStack_18._3_1_;
  if (-1 < iVar17) {
    iVar19 = 10;
  }
  iVar24 = uStack_20._4_4_;
  if (-1 < iVar17) {
    iVar24 = iVar17;
  }
  if ((uint)(iVar19 - iVar24) < param2) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_20,iVar19,(param2 + iVar24) - iVar19,iVar24,iVar24,0,param2,puVar10);
    uVar8 = uStack_a0 >> 0x18;
  }
  else if (param2 != 0) {
    puVar14 = (undefined8 *)uStack_20;
    if (-1 < iVar17) {
      puVar14 = &uStack_20;
    }
    if (param2 != 0) {
      memory_copy(0,0,param2,puVar10,iVar24 + (int)puVar14);
    }
    iVar24 = param2 + iVar24;
    if ((int)uStack_18 < 0) {
      uStack_20 = CONCAT44(iVar24,(undefined8 *)uStack_20);
    }
    else {
      uStack_18 = CONCAT13((char)iVar24,(undefined3)uStack_18) & 0x7fffffff;
    }
    *(undefined1 *)(iVar24 + (int)puVar14) = 0;
  }
  *(uint *)(param1 + 1) = uStack_18;
  *param1 = uStack_20;
  uStack_20 = 0;
  uStack_18 = 0;
  if ((char)uVar8 < '\0') {
    unnamed_function_14769((undefined8 *)uStack_a8);
  }
  if ((cVar1 != '\0') && (iStack_b0 < 0)) {
    unnamed_function_14769((undefined4)uStack_b8);
  }
  if ((int)uStack_18 < 0) {
    unnamed_function_14769((undefined8 *)uStack_20);
  }
  if ((int)uStack_28 < 0) {
    unnamed_function_14769((undefined8 *)uStack_30);
  }
  if (uStack_94 < 0) {
    unnamed_function_14769(pppuStack_9c);
  }
  if ((int)uStack_38 < 0) {
    unnamed_function_14769((undefined8 *)uStack_40);
  }
  if ((int)uStack_48 < 0) {
    unnamed_function_14769((undefined8 *)uStack_50);
  }
  if ((int)uStack_58 < 0) {
    unnamed_function_14769((undefined8 *)uStack_60);
  }
  if ((int)uStack_68 < 0) {
    unnamed_function_14769((undefined8 *)uStack_70);
  }
  if ((int)uStack_78 < 0) {
    unnamed_function_14769((undefined8 *)uStack_80);
  }
  if ((iVar9 != 0) && ((int)uStack_88 < 0)) {
    unnamed_function_14769((undefined8 *)uStack_90);
  }
  return;
}



/* F13156   WASM index 13156  Address 0x80f4eeee */

void unnamed_function_13156(int param1)

{
  int iVar1;
  int iVar2;
  undefined8 uStack_78;
  undefined1 auStack_70 [16];
  undefined1 auStack_60 [16];
  undefined1 uStack_50;
  undefined7 uStack_4f;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined4 *puStack_30;
  undefined4 *puStack_2c;
  undefined1 auStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  if (*(char *)(param1 + 0xc0) == '\0') {
    uStack_48 = 0;
    uStack_40 = 0;
    uStack_38 = 0;
    uStack_50 = 5;
    puStack_2c = (undefined4 *)export::_Znwm(0x18);
    puStack_2c[5] = 0;
    *puStack_2c = 0x174360;
    *(undefined1 (*) [16])(puStack_2c + 1) = ZEXT816(0);
    puStack_30 = puStack_2c + 3;
    uStack_78 = CONCAT71(uStack_4f,uStack_50);
    auStack_70._8_8_ = uStack_40;
    auStack_70._0_8_ = uStack_48;
    auStack_60._8_4_ = puStack_30;
    auStack_60._0_8_ = uStack_38;
    auStack_60._12_4_ = puStack_2c;
    unnamed_function_13146(auStack_28,0x1428de,&uStack_78);
    iVar1 = unnamed_function_7010(auStack_28);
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
    if (iVar1 != 0) {
      *(undefined1 *)(param1 + 0xc0) = 1;
      unnamed_function_13157(param1);
    }
  }
  return;
}



/* F13157   WASM index 13157  Address 0x80f4f0c1 */

void unnamed_function_13157(int param1)

{
  int *piVar1;
  double dVar2;
  int iVar3;
  undefined1 auStack_100 [16];
  undefined1 auStack_f0 [16];
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  double dStack_d0;
  undefined8 uStack_c8;
  undefined1 auStack_c0 [16];
  undefined8 uStack_b0;
  undefined1 auStack_a8 [16];
  undefined4 uStack_98;
  int *piStack_94;
  undefined4 uStack_90;
  int iStack_8c;
  int *piStack_88;
  int *piStack_84;
  undefined1 auStack_80 [20];
  int *piStack_6c;
  int *piStack_64;
  int *piStack_5c;
  undefined1 uStack_58;
  undefined7 uStack_57;
  double dStack_50;
  undefined8 uStack_48;
  undefined1 auStack_40 [16];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 uStack_28;
  undefined7 uStack_27;
  undefined8 uStack_20;
  undefined4 uStack_18;
  int *piStack_14;
  undefined8 uStack_10;
  int *piStack_8;
  int *piStack_4;
  
  dVar2 = 0.0;
  if (*(char *)(param1 + 0xc0) == '\x01') {
    uStack_10 = 0;
    uStack_20 = 0;
    uStack_18 = 0;
    piStack_14 = (int *)0x0;
    uStack_28 = 5;
    piStack_4 = (int *)export::_Znwm(0x18);
    piStack_4[5] = 0;
    *piStack_4 = 0x174360;
    *(undefined1 (*) [16])(piStack_4 + 1) = ZEXT816(0);
    uStack_2c = 2;
    uStack_30 = 0x13a1d1;
    piStack_8 = piStack_4 + 3;
    if (*(char *)(param1 + 6) == '\x01') {
      dVar2 = (double)((*(byte *)(param1 + 0x9c) ^ 0xff) & 1);
    }
    uStack_58 = 1;
    uStack_48 = 0;
    auStack_40 = ZEXT816(0);
    uStack_b0 = 0x20013a1d1;
    uStack_c8 = 0;
    auStack_c0 = ZEXT816(0);
    uStack_d8 = CONCAT71(uStack_57,1);
    dStack_d0 = dVar2;
    dStack_50 = dVar2;
    unnamed_function_7016(&uStack_28,&uStack_b0,&uStack_d8);
    auStack_100._1_7_ = uStack_27;
    auStack_100[0] = uStack_28;
    auStack_100._8_8_ = uStack_20;
    uStack_98 = uStack_18;
    piStack_94 = piStack_14;
    if (piStack_14 != (int *)0x0) {
      piStack_14[1] = piStack_14[1] + 1;
    }
    uStack_90 = (undefined4)uStack_10;
    iStack_8c = (int)uStack_10._4_4_;
    if (uStack_10._4_4_ != (int *)0x0) {
      *(int *)((int)uStack_10._4_4_ + 4) = *(int *)((int)uStack_10._4_4_ + 4) + 1;
    }
    piStack_88 = piStack_8;
    piStack_84 = piStack_4;
    if (piStack_4 != (int *)0x0) {
      piStack_4[1] = piStack_4[1] + 1;
    }
    uStack_e0 = CONCAT44(piStack_4,piStack_8);
    auStack_f0._4_4_ = piStack_14;
    auStack_f0._0_4_ = uStack_18;
    auStack_f0._8_4_ = (undefined4)uStack_10;
    auStack_f0._12_4_ = uStack_10._4_4_;
    auStack_a8 = auStack_100;
    unnamed_function_13146(auStack_80,0x1349ea,auStack_100);
    if ((piStack_5c != (int *)0x0) &&
       (iVar3 = piStack_5c[1], piStack_5c[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(piStack_5c);
      iVar3 = piStack_5c[2];
      if ((iVar3 == 0) || (piStack_5c[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_5c + 0x10) * 4))(piStack_5c);
      }
    }
    if ((piStack_64 != (int *)0x0) &&
       (iVar3 = piStack_64[1], piStack_64[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(piStack_64);
      iVar3 = piStack_64[2];
      if ((iVar3 == 0) || (piStack_64[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_64 + 0x10) * 4))(piStack_64);
      }
    }
    if ((piStack_6c != (int *)0x0) &&
       (iVar3 = piStack_6c[1], piStack_6c[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(piStack_6c);
      iVar3 = piStack_6c[2];
      if ((iVar3 == 0) || (piStack_6c[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_6c + 0x10) * 4))(piStack_6c);
      }
    }
    piVar1 = piStack_4;
    if ((piStack_4 != (int *)0x0) && (iVar3 = piStack_4[1], piStack_4[1] = iVar3 + -1, iVar3 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = uStack_10._4_4_;
    if ((uStack_10._4_4_ != (int *)0x0) &&
       (iVar3 = uStack_10._4_4_[1], uStack_10._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_10._4_4_ + 8) * 4))(uStack_10._4_4_);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_14;
    if ((piStack_14 != (int *)0x0) &&
       (iVar3 = piStack_14[1], piStack_14[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
  }
  return;
}



/* F13158   WASM index 13158  Address 0x80f4f4c0 */

void unnamed_function_13158(int param1)

{
  int *piVar1;
  int iVar2;
  undefined1 auStack_100 [16];
  undefined1 auStack_f0 [16];
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  double dStack_d0;
  undefined8 uStack_c8;
  undefined1 auStack_c0 [16];
  undefined8 uStack_b0;
  undefined1 auStack_a8 [16];
  undefined4 uStack_98;
  int *piStack_94;
  undefined4 uStack_90;
  int iStack_8c;
  int *piStack_88;
  int *piStack_84;
  undefined1 auStack_80 [20];
  int *piStack_6c;
  int *piStack_64;
  int *piStack_5c;
  undefined1 uStack_58;
  undefined7 uStack_57;
  double dStack_50;
  undefined8 uStack_48;
  undefined1 auStack_40 [16];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 uStack_28;
  undefined7 uStack_27;
  undefined8 uStack_20;
  undefined4 uStack_18;
  int *piStack_14;
  undefined8 uStack_10;
  int *piStack_8;
  int *piStack_4;
  
  if (*(char *)(param1 + 0xc0) == '\x01') {
    uStack_10 = 0;
    uStack_20 = 0;
    uStack_18 = 0;
    piStack_14 = (int *)0x0;
    uStack_28 = 5;
    piStack_4 = (int *)export::_Znwm(0x18);
    piStack_4[5] = 0;
    *piStack_4 = 0x174360;
    *(undefined1 (*) [16])(piStack_4 + 1) = ZEXT816(0);
    uStack_2c = 2;
    uStack_30 = 0x13a1d1;
    uStack_58 = 1;
    uStack_48 = 0;
    auStack_c0 = ZEXT816(0);
    piStack_8 = piStack_4 + 3;
    uStack_b0 = 0x20013a1d1;
    uStack_d8 = CONCAT71(uStack_57,1);
    dStack_d0 = (double)*(byte *)(param1 + 0x9e);
    uStack_c8 = 0;
    dStack_50 = dStack_d0;
    auStack_40 = auStack_c0;
    unnamed_function_7016(&uStack_28,&uStack_b0,&uStack_d8);
    auStack_100._1_7_ = uStack_27;
    auStack_100[0] = uStack_28;
    auStack_100._8_8_ = uStack_20;
    uStack_98 = uStack_18;
    piStack_94 = piStack_14;
    if (piStack_14 != (int *)0x0) {
      piStack_14[1] = piStack_14[1] + 1;
    }
    uStack_90 = (undefined4)uStack_10;
    iStack_8c = (int)uStack_10._4_4_;
    if (uStack_10._4_4_ != (int *)0x0) {
      *(int *)((int)uStack_10._4_4_ + 4) = *(int *)((int)uStack_10._4_4_ + 4) + 1;
    }
    piStack_88 = piStack_8;
    piStack_84 = piStack_4;
    if (piStack_4 != (int *)0x0) {
      piStack_4[1] = piStack_4[1] + 1;
    }
    uStack_e0 = CONCAT44(piStack_4,piStack_8);
    auStack_f0._4_4_ = piStack_14;
    auStack_f0._0_4_ = uStack_18;
    auStack_f0._8_4_ = (undefined4)uStack_10;
    auStack_f0._12_4_ = uStack_10._4_4_;
    auStack_a8 = auStack_100;
    unnamed_function_13146(auStack_80,0x132f7e,auStack_100);
    if ((piStack_5c != (int *)0x0) &&
       (iVar2 = piStack_5c[1], piStack_5c[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(piStack_5c);
      iVar2 = piStack_5c[2];
      if ((iVar2 == 0) || (piStack_5c[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_5c + 0x10) * 4))(piStack_5c);
      }
    }
    if ((piStack_64 != (int *)0x0) &&
       (iVar2 = piStack_64[1], piStack_64[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(piStack_64);
      iVar2 = piStack_64[2];
      if ((iVar2 == 0) || (piStack_64[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_64 + 0x10) * 4))(piStack_64);
      }
    }
    if ((piStack_6c != (int *)0x0) &&
       (iVar2 = piStack_6c[1], piStack_6c[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(piStack_6c);
      iVar2 = piStack_6c[2];
      if ((iVar2 == 0) || (piStack_6c[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_6c + 0x10) * 4))(piStack_6c);
      }
    }
    piVar1 = piStack_4;
    if ((piStack_4 != (int *)0x0) && (iVar2 = piStack_4[1], piStack_4[1] = iVar2 + -1, iVar2 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
      iVar2 = piVar1[2];
      if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = uStack_10._4_4_;
    if ((uStack_10._4_4_ != (int *)0x0) &&
       (iVar2 = uStack_10._4_4_[1], uStack_10._4_4_[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_10._4_4_ + 8) * 4))(uStack_10._4_4_);
      iVar2 = piVar1[2];
      if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_14;
    if ((piStack_14 != (int *)0x0) &&
       (iVar2 = piStack_14[1], piStack_14[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
      iVar2 = piVar1[2];
      if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
  }
  return;
}



/* F13159   WASM index 13159  Address 0x80f4f8a9 */

void unnamed_function_13159(int param1,double param2)

{
  int *piVar1;
  double dVar2;
  int iVar3;
  undefined1 auStack_100 [16];
  undefined1 auStack_f0 [16];
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  double dStack_d0;
  undefined8 uStack_c8;
  undefined1 auStack_c0 [16];
  undefined8 uStack_b0;
  undefined1 auStack_a8 [16];
  undefined4 uStack_98;
  int *piStack_94;
  undefined4 uStack_90;
  int iStack_8c;
  int *piStack_88;
  int *piStack_84;
  undefined1 auStack_80 [20];
  int *piStack_6c;
  int *piStack_64;
  int *piStack_5c;
  undefined1 uStack_58;
  undefined7 uStack_57;
  double dStack_50;
  undefined8 uStack_48;
  undefined1 auStack_40 [16];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 uStack_28;
  undefined7 uStack_27;
  undefined8 uStack_20;
  undefined4 uStack_18;
  int *piStack_14;
  undefined8 uStack_10;
  int *piStack_8;
  int *piStack_4;
  
  dVar2 = 0.0;
  if (*(char *)(param1 + 0xc0) == '\x01') {
    if (0.15 < param2) {
      dVar2 = FLOOR(param2 * 10.0 + 0.5) / 10.0;
    }
    if (dVar2 != *(double *)(param1 + 200)) {
      *(double *)(param1 + 200) = dVar2;
      uStack_10 = 0;
      uStack_20 = 0;
      uStack_18 = 0;
      piStack_14 = (int *)0x0;
      uStack_28 = 5;
      piStack_4 = (int *)export::_Znwm(0x18);
      piStack_4[5] = 0;
      *piStack_4 = 0x174360;
      *(undefined1 (*) [16])(piStack_4 + 1) = ZEXT816(0);
      uStack_2c = 2;
      uStack_30 = 0x12f085;
      uStack_58 = 2;
      auStack_c0 = ZEXT816(0);
      uStack_48 = 0;
      piStack_8 = piStack_4 + 3;
      uStack_c8 = 0;
      uStack_b0 = 0x20012f085;
      uStack_d8 = CONCAT71(uStack_57,2);
      dStack_d0 = dVar2;
      dStack_50 = dVar2;
      auStack_40 = auStack_c0;
      unnamed_function_7016(&uStack_28,&uStack_b0,&uStack_d8);
      auStack_100._1_7_ = uStack_27;
      auStack_100[0] = uStack_28;
      auStack_100._8_8_ = uStack_20;
      uStack_98 = uStack_18;
      piStack_94 = piStack_14;
      if (piStack_14 != (int *)0x0) {
        piStack_14[1] = piStack_14[1] + 1;
      }
      uStack_90 = (undefined4)uStack_10;
      iStack_8c = (int)uStack_10._4_4_;
      if (uStack_10._4_4_ != (int *)0x0) {
        *(int *)((int)uStack_10._4_4_ + 4) = *(int *)((int)uStack_10._4_4_ + 4) + 1;
      }
      piStack_88 = piStack_8;
      piStack_84 = piStack_4;
      if (piStack_4 != (int *)0x0) {
        piStack_4[1] = piStack_4[1] + 1;
      }
      uStack_e0 = CONCAT44(piStack_4,piStack_8);
      auStack_f0._4_4_ = piStack_14;
      auStack_f0._0_4_ = uStack_18;
      auStack_f0._8_4_ = (undefined4)uStack_10;
      auStack_f0._12_4_ = uStack_10._4_4_;
      auStack_a8 = auStack_100;
      unnamed_function_13146(auStack_80,0x136f1e,auStack_100);
      if ((piStack_5c != (int *)0x0) &&
         (iVar3 = piStack_5c[1], piStack_5c[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(piStack_5c);
        iVar3 = piStack_5c[2];
        if ((iVar3 == 0) || (piStack_5c[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_5c + 0x10) * 4))(piStack_5c);
        }
      }
      if ((piStack_64 != (int *)0x0) &&
         (iVar3 = piStack_64[1], piStack_64[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(piStack_64);
        iVar3 = piStack_64[2];
        if ((iVar3 == 0) || (piStack_64[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_64 + 0x10) * 4))(piStack_64);
        }
      }
      if ((piStack_6c != (int *)0x0) &&
         (iVar3 = piStack_6c[1], piStack_6c[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(piStack_6c);
        iVar3 = piStack_6c[2];
        if ((iVar3 == 0) || (piStack_6c[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_6c + 0x10) * 4))(piStack_6c);
        }
      }
      piVar1 = piStack_4;
      if ((piStack_4 != (int *)0x0) && (iVar3 = piStack_4[1], piStack_4[1] = iVar3 + -1, iVar3 == 0)
         ) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
        iVar3 = piVar1[2];
        if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      piVar1 = uStack_10._4_4_;
      if ((uStack_10._4_4_ != (int *)0x0) &&
         (iVar3 = uStack_10._4_4_[1], uStack_10._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_10._4_4_ + 8) * 4))(uStack_10._4_4_);
        iVar3 = piVar1[2];
        if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      piVar1 = piStack_14;
      if ((piStack_14 != (int *)0x0) &&
         (iVar3 = piStack_14[1], piStack_14[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
        iVar3 = piVar1[2];
        if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
    }
  }
  return;
}



/* F13160   WASM index 13160  Address 0x80f4fcc8 */

void unnamed_function_13160(undefined1 *param1,int *param2)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined1 auStack_138 [16];
  undefined1 auStack_128 [16];
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined1 auStack_108 [16];
  undefined1 auStack_f8 [16];
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined1 auStack_d8 [16];
  undefined1 auStack_c8 [16];
  undefined8 uStack_b8;
  undefined1 auStack_b0 [16];
  undefined4 uStack_a0;
  int *piStack_9c;
  undefined4 uStack_98;
  int iStack_94;
  int *piStack_90;
  int *piStack_8c;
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
  undefined4 *puStack_48;
  undefined4 *puStack_44;
  undefined1 auStack_40 [16];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 uStack_28;
  undefined7 uStack_27;
  undefined8 uStack_20;
  undefined4 uStack_18;
  int *piStack_14;
  undefined8 uStack_10;
  int *piStack_8;
  int *piStack_4;
  
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  *param1 = 4;
  puVar2 = (undefined4 *)export::_Znwm(0x18);
  puVar2[5] = 0;
  *puVar2 = 0x1743b8;
  *(undefined1 (*) [16])(puVar2 + 1) = ZEXT816(0);
  *(undefined4 **)(param1 + 0x1c) = puVar2;
  *(undefined4 **)(param1 + 0x18) = puVar2 + 3;
  if (param2[1] != 0) {
    puVar2 = (undefined4 *)*param2;
    puVar6 = puVar2 + param2[1] * 8;
    do {
      uStack_10 = 0;
      uStack_20 = 0;
      uStack_18 = 0;
      piStack_14 = (int *)0x0;
      uStack_28 = 5;
      piStack_4 = (int *)export::_Znwm(0x18);
      piStack_4[5] = 0;
      *piStack_4 = 0x174360;
      *(undefined1 (*) [16])(piStack_4 + 1) = ZEXT816(0);
      uStack_2c = 3;
      uStack_30 = 0x12eab4;
      uStack_50 = 0;
      uStack_58 = 3;
      piStack_8 = piStack_4 + 3;
      uVar7 = *puVar2;
      puVar3 = (undefined4 *)export::_Znwm(0x18);
      *puVar3 = 0x174328;
      *(undefined8 *)(puVar3 + 1) = 0;
      uVar4 = unnamed_function_14745(uVar7);
      if (0x7fffffee < uVar4) {
code_r0x80f5020f:
        unnamed_function_209();
        do {
          halt_trap();
        } while( true );
      }
      puVar8 = puVar3 + 3;
      if (uVar4 < 0xb) {
        *(char *)((int)puVar3 + 0x17) = (char)uVar4;
        puVar5 = puVar8;
      }
      else {
        puVar5 = (undefined4 *)export::_Znwm((uVar4 & 0x7ffffff0) + 0x10);
        puVar3[5] = (uVar4 & 0x7ffffff0) + 0x80000010;
        puVar3[4] = uVar4;
        puVar3[3] = puVar5;
      }
      if (uVar4 != 0) {
        memory_copy(0,0,uVar4,uVar7,puVar5);
      }
      *(undefined1 *)((int)puVar5 + uVar4) = 0;
      auStack_c8 = ZEXT816(0);
      uStack_e0 = CONCAT71(uStack_57,uStack_58);
      auStack_d8._8_4_ = puVar8;
      auStack_d8._0_8_ = uStack_50;
      auStack_d8._12_4_ = puVar3;
      uStack_b8 = CONCAT44(uStack_2c,uStack_30);
      puStack_48 = puVar8;
      puStack_44 = puVar3;
      auStack_40 = auStack_c8;
      unnamed_function_7016(&uStack_28,&uStack_b8,&uStack_e0);
      uStack_60 = 0x1439bf;
      uStack_80 = 0;
      uStack_88 = 3;
      uStack_5c = 4;
      uVar7 = puVar2[1];
      puVar3 = (undefined4 *)export::_Znwm(0x18);
      *puVar3 = 0x174328;
      *(undefined8 *)(puVar3 + 1) = 0;
      uVar4 = unnamed_function_14745(uVar7);
      if (0x7fffffee < uVar4) goto code_r0x80f5020f;
      puVar8 = puVar3 + 3;
      if (uVar4 < 0xb) {
        *(char *)((int)puVar3 + 0x17) = (char)uVar4;
        puVar5 = puVar8;
      }
      else {
        puVar5 = (undefined4 *)export::_Znwm((uVar4 & 0x7ffffff0) + 0x10);
        puVar3[5] = (uVar4 & 0x7ffffff0) + 0x80000010;
        puVar3[4] = uVar4;
        puVar3[3] = puVar5;
      }
      if (uVar4 != 0) {
        memory_copy(0,0,uVar4,uVar7,puVar5);
      }
      *(undefined1 *)((int)puVar5 + uVar4) = 0;
      auStack_f8 = ZEXT816(0);
      uStack_110 = CONCAT71(uStack_87,uStack_88);
      auStack_108._8_4_ = puVar8;
      auStack_108._0_8_ = uStack_80;
      auStack_108._12_4_ = puVar3;
      uStack_e8 = CONCAT44(uStack_5c,uStack_60);
      puStack_78 = puVar8;
      puStack_74 = puVar3;
      auStack_70 = auStack_f8;
      unnamed_function_7016(&uStack_28,&uStack_e8,&uStack_110);
      auStack_138._1_7_ = uStack_27;
      auStack_138[0] = uStack_28;
      auStack_138._8_8_ = uStack_20;
      uStack_a0 = uStack_18;
      piStack_9c = piStack_14;
      if (piStack_14 != (int *)0x0) {
        piStack_14[1] = piStack_14[1] + 1;
      }
      uStack_98 = (undefined4)uStack_10;
      iStack_94 = (int)uStack_10._4_4_;
      if (uStack_10._4_4_ != (int *)0x0) {
        *(int *)((int)uStack_10._4_4_ + 4) = *(int *)((int)uStack_10._4_4_ + 4) + 1;
      }
      piStack_90 = piStack_8;
      piStack_8c = piStack_4;
      if (piStack_4 != (int *)0x0) {
        piStack_4[1] = piStack_4[1] + 1;
      }
      uStack_118 = CONCAT44(piStack_4,piStack_8);
      auStack_128._4_4_ = piStack_14;
      auStack_128._0_4_ = uStack_18;
      auStack_128._8_4_ = (undefined4)uStack_10;
      auStack_128._12_4_ = uStack_10._4_4_;
      auStack_b0 = auStack_138;
      unnamed_function_7013(param1,auStack_138);
      piVar1 = piStack_4;
      if ((piStack_4 != (int *)0x0) && (iVar9 = piStack_4[1], piStack_4[1] = iVar9 + -1, iVar9 == 0)
         ) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
        iVar9 = piVar1[2];
        if ((iVar9 == 0) || (piVar1[2] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      piVar1 = uStack_10._4_4_;
      if ((uStack_10._4_4_ != (int *)0x0) &&
         (iVar9 = uStack_10._4_4_[1], uStack_10._4_4_[1] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_10._4_4_ + 8) * 4))(uStack_10._4_4_);
        iVar9 = piVar1[2];
        if ((iVar9 == 0) || (piVar1[2] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      piVar1 = piStack_14;
      if ((piStack_14 != (int *)0x0) &&
         (iVar9 = piStack_14[1], piStack_14[1] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
        iVar9 = piVar1[2];
        if ((iVar9 == 0) || (piVar1[2] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      puVar2 = puVar2 + 8;
    } while (puVar2 != puVar6);
  }
  return;
}



/* F13161   WASM index 13161  Address 0x80f50216 */

void unnamed_function_13161(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uStack_88;
  ushort uStack_84;
  undefined1 uStack_82;
  char cStack_7d;
  undefined4 uStack_7c;
  byte bStack_78;
  undefined1 uStack_77;
  undefined1 uStack_76;
  undefined1 uStack_75;
  char cStack_71;
  undefined4 uStack_70;
  undefined1 uStack_6c;
  undefined1 uStack_6b;
  undefined1 uStack_6a;
  undefined1 uStack_69;
  char cStack_65;
  undefined2 uStack_64;
  undefined1 uStack_62;
  undefined1 uStack_61;
  byte bStack_60;
  undefined1 uStack_5f;
  undefined1 uStack_5e;
  undefined1 uStack_5d;
  char cStack_59;
  undefined2 uStack_58;
  undefined1 uStack_56;
  undefined1 uStack_55;
  undefined1 uStack_54;
  undefined1 uStack_53;
  undefined1 uStack_52;
  undefined1 uStack_51;
  char cStack_4d;
  undefined4 uStack_4c;
  undefined1 uStack_48;
  char cStack_41;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined1 uStack_34;
  undefined4 uStack_30;
  undefined8 uStack_28;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined1 uStack_14;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  uRam001f4860 = 0;
  uRam001f4868 = 0;
  uStack_8 = 0;
  uStack_10 = 0;
  uStack_14 = 0;
  uStack_34 = 0;
  uStack_1c = 1;
  uStack_18 = 0xffffffff;
  uStack_20 = 0x13291b;
  uStack_28 = 0x3fd6666666666666;
  uStack_30 = 0;
  uStack_38 = 0x1463cc;
  uStack_3c = 0x137e07;
  uStack_40 = 0x137dff;
  unnamed_function_13184(&uStack_40);
  uStack_14 = 0;
  uStack_18 = 0xffffffff;
  uStack_20 = 0;
  uStack_1c = 0xffffffff;
  uStack_28 = 0x7ff8000000000000;
  uStack_30 = 0xffffffff;
  uStack_34 = 0;
  uStack_38 = 0x14702d;
  uStack_3c = 0x142622;
  uStack_40 = 0x142619;
  iVar1 = (int)uStack_10;
  if ((int)uStack_10 != 0) {
    iVar2 = (int)uStack_10;
    if (uStack_10._4_4_ != 0) {
      iVar2 = uStack_10._4_4_ * 0xc;
      do {
        iVar3 = iVar2 + iVar1;
        if (*(char *)(iVar3 + -1) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar3 + -0xc));
        }
        iVar2 = iVar2 + -0xc;
      } while (iVar2 != 0);
      iVar2 = (int)uStack_10;
    }
    uStack_10 = CONCAT44((iVar1 - iVar2) / 0xc,(int)uStack_10);
    unnamed_function_14769(iVar2);
  }
  uStack_8 = 0;
  uStack_10 = 0;
  uStack_1c = 1;
  uStack_20 = 0x12f96a;
  uStack_28 = 0x3fe3333333333333;
  uStack_30 = 0;
  unnamed_function_13184(&uStack_40);
  uStack_14 = 0;
  uStack_18 = 0xffffffff;
  uStack_20 = 0;
  uStack_1c = 0xffffffff;
  uStack_28 = 0x7ff8000000000000;
  uStack_30 = 0xffffffff;
  uStack_34 = 0;
  uStack_38 = 0x135fa9;
  uStack_3c = 0x12e1f0;
  uStack_40 = 0x12e1f5;
  iVar1 = (int)uStack_10;
  if ((int)uStack_10 != 0) {
    iVar2 = (int)uStack_10;
    if (uStack_10._4_4_ != 0) {
      iVar2 = uStack_10._4_4_ * 0xc;
      do {
        iVar3 = iVar2 + iVar1;
        if (*(char *)(iVar3 + -1) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar3 + -0xc));
        }
        iVar2 = iVar2 + -0xc;
      } while (iVar2 != 0);
      iVar2 = (int)uStack_10;
    }
    uStack_10 = CONCAT44((iVar1 - iVar2) / 0xc,(int)uStack_10);
    unnamed_function_14769(iVar2);
  }
  uStack_8 = 0;
  uStack_10 = 0;
  uStack_1c = 1;
  uStack_20 = 0x12f96a;
  uStack_28 = 0x3fc3333333333333;
  uStack_30 = 0;
  unnamed_function_13184(&uStack_40);
  uStack_14 = 0;
  uStack_18 = 0xffffffff;
  uStack_20 = 0;
  uStack_1c = 0xffffffff;
  uStack_28 = 0x7ff8000000000000;
  uStack_30 = 0xffffffff;
  uStack_34 = 0;
  uStack_38 = 0x13892e;
  uStack_3c = 0x1430cc;
  uStack_40 = 0x1430c6;
  iVar1 = (int)uStack_10;
  if ((int)uStack_10 != 0) {
    iVar2 = (int)uStack_10;
    if (uStack_10._4_4_ != 0) {
      iVar2 = uStack_10._4_4_ * 0xc;
      do {
        iVar3 = iVar2 + iVar1;
        if (*(char *)(iVar3 + -1) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar3 + -0xc));
        }
        iVar2 = iVar2 + -0xc;
      } while (iVar2 != 0);
      iVar2 = (int)uStack_10;
    }
    uStack_10 = CONCAT44((iVar1 - iVar2) / 0xc,(int)uStack_10);
    unnamed_function_14769(iVar2);
  }
  uStack_8 = 0;
  uStack_10 = 0;
  uStack_14 = 1;
  uStack_1c = 1;
  uStack_20 = 0x13c477;
  uStack_28 = 0x3ff0000000000000;
  uStack_30 = 1;
  cStack_7d = '\x05';
  uStack_88 = uRam00138997;
  cStack_71 = '\a';
  uStack_84 = (ushort)bRam0013899b;
  uStack_7c = uRam00138536;
  bStack_78 = (byte)uRam0013853a;
  uStack_77 = (undefined1)((uint3)uRam0013853a >> 8);
  uStack_76 = (undefined1)((uint3)uRam0013853a >> 0x10);
  cStack_65 = '\x04';
  uStack_75 = 0;
  cStack_59 = '\x03';
  uStack_6c = 0;
  uStack_70 = 0x706f7264;
  uStack_64 = uRam00137747;
  uStack_62 = uRam00137749;
  cStack_4d = '\a';
  uStack_61 = 0;
  uStack_54 = (undefined1)uRam00147bcf;
  uStack_53 = (undefined1)((uint3)uRam00147bcf >> 8);
  uStack_52 = (undefined1)((uint3)uRam00147bcf >> 0x10);
  uStack_58 = (undefined2)uRam00147bcb;
  uStack_56 = (undefined1)((uint)uRam00147bcb >> 0x10);
  uStack_55 = (undefined1)((uint)uRam00147bcb >> 0x18);
  uStack_51 = 0;
  unnamed_function_674(&uStack_10,&uStack_88,&uStack_4c,5);
  if (cStack_4d < '\0') {
    unnamed_function_14769(CONCAT13(uStack_55,CONCAT12(uStack_56,uStack_58)));
  }
  if (cStack_59 < '\0') {
    unnamed_function_14769(CONCAT13(uStack_61,CONCAT12(uStack_62,uStack_64)));
  }
  if (cStack_65 < '\0') {
    unnamed_function_14769(uStack_70);
  }
  if (cStack_71 < '\0') {
    unnamed_function_14769(uStack_7c);
  }
  if (cStack_7d < '\0') {
    unnamed_function_14769(uStack_88);
  }
  unnamed_function_13184(&uStack_40);
  uStack_14 = 0;
  uStack_18 = 0xffffffff;
  uStack_20 = 0;
  uStack_1c = 0xffffffff;
  uStack_28 = 0x7ff8000000000000;
  uStack_30 = 0xffffffff;
  uStack_34 = 0;
  uStack_38 = 0x1394f3;
  uStack_3c = 0x147d87;
  uStack_40 = 0x147d7f;
  iVar1 = (int)uStack_10;
  if ((int)uStack_10 != 0) {
    iVar2 = (int)uStack_10;
    if (uStack_10._4_4_ != 0) {
      iVar2 = uStack_10._4_4_ * 0xc;
      do {
        iVar3 = iVar2 + iVar1;
        if (*(char *)(iVar3 + -1) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar3 + -0xc));
        }
        iVar2 = iVar2 + -0xc;
      } while (iVar2 != 0);
      iVar2 = (int)uStack_10;
    }
    uStack_10 = CONCAT44((iVar1 - iVar2) / 0xc,(int)uStack_10);
    unnamed_function_14769(iVar2);
  }
  uStack_8 = 0;
  uStack_10 = 0;
  uStack_14 = 1;
  uStack_1c = 1;
  uStack_20 = 0x13291b;
  uStack_28 = 0x3ff0000000000000;
  uStack_30 = 1;
  cStack_7d = '\x06';
  uStack_88 = uRam0013a21c;
  uStack_84 = uRam0013a220;
  cStack_71 = '\x05';
  uStack_82 = 0;
  uStack_7c = uRam00138997;
  bStack_78 = bRam0013899b;
  cStack_65 = '\a';
  uStack_77 = 0;
  uStack_70 = uRam00147bcb;
  uStack_6c = (undefined1)uRam00147bcf;
  uStack_6b = (undefined1)((uint3)uRam00147bcf >> 8);
  uStack_6a = (undefined1)((uint3)uRam00147bcf >> 0x10);
  cStack_59 = '\x04';
  uStack_69 = 0;
  cStack_4d = '\x03';
  bStack_60 = 0;
  uStack_64 = 0x7570;
  uStack_62 = 0x73;
  uStack_61 = 0x68;
  uStack_56 = uRam00147bdc;
  uStack_58 = uRam00147bda;
  uStack_55 = 0;
  unnamed_function_674(&uStack_10,&uStack_88,&uStack_4c,5);
  if (cStack_4d < '\0') {
    unnamed_function_14769(CONCAT13(uStack_55,CONCAT12(uStack_56,uStack_58)));
  }
  if (cStack_59 < '\0') {
    unnamed_function_14769(CONCAT13(uStack_61,CONCAT12(uStack_62,uStack_64)));
  }
  if (cStack_65 < '\0') {
    unnamed_function_14769(uStack_70);
  }
  if (cStack_71 < '\0') {
    unnamed_function_14769(uStack_7c);
  }
  if (cStack_7d < '\0') {
    unnamed_function_14769(uStack_88);
  }
  unnamed_function_13184(&uStack_40);
  uStack_14 = 0;
  uStack_18 = 0xffffffff;
  uStack_20 = 0;
  uStack_1c = 0xffffffff;
  uStack_28 = 0x7ff8000000000000;
  uStack_30 = 0xffffffff;
  uStack_34 = 0;
  uStack_38 = 0x13560c;
  uStack_3c = 0x1453d4;
  uStack_40 = 0x1453ce;
  iVar1 = (int)uStack_10;
  if ((int)uStack_10 != 0) {
    iVar2 = (int)uStack_10;
    if (uStack_10._4_4_ != 0) {
      iVar2 = uStack_10._4_4_ * 0xc;
      do {
        iVar3 = iVar2 + iVar1;
        if (*(char *)(iVar3 + -1) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar3 + -0xc));
        }
        iVar2 = iVar2 + -0xc;
      } while (iVar2 != 0);
      iVar2 = (int)uStack_10;
    }
    uStack_10 = CONCAT44((iVar1 - iVar2) / 0xc,(int)uStack_10);
    unnamed_function_14769(iVar2);
  }
  uStack_8 = 0;
  uStack_10 = 0;
  uStack_14 = 1;
  uStack_1c = 1;
  uStack_20 = 0x12f96a;
  uStack_28 = 0x3fe3333333333333;
  uStack_30 = 1;
  cStack_7d = '\x05';
  uStack_88 = uRam0013313c;
  cStack_71 = '\x04';
  uStack_84 = (ushort)bRam00133140;
  cStack_65 = '\x04';
  bStack_78 = 0;
  uStack_7c = 0x6d6f6f62;
  cStack_59 = '\a';
  uStack_6c = 0;
  uStack_70 = 0x6c6c7570;
  cStack_4d = '\x04';
  uStack_5d = 0;
  uStack_64 = (undefined2)uRam00138536;
  uStack_62 = (undefined1)((uint)uRam00138536 >> 0x10);
  uStack_61 = uRam00138536._3_1_;
  bStack_60 = (byte)uRam0013853a;
  uStack_5f = (undefined1)((uint3)uRam0013853a >> 8);
  uStack_5e = (undefined1)((uint3)uRam0013853a >> 0x10);
  uStack_54 = 0;
  uStack_58 = 0x6574;
  uStack_56 = 0x6c;
  uStack_55 = 0x65;
  unnamed_function_674(&uStack_10,&uStack_88,&uStack_4c,5);
  if (cStack_4d < '\0') {
    unnamed_function_14769(CONCAT13(uStack_55,CONCAT12(uStack_56,uStack_58)));
  }
  if (cStack_59 < '\0') {
    unnamed_function_14769(CONCAT13(uStack_61,CONCAT12(uStack_62,uStack_64)));
  }
  if (cStack_65 < '\0') {
    unnamed_function_14769(uStack_70);
  }
  if (cStack_71 < '\0') {
    unnamed_function_14769(uStack_7c);
  }
  if (cStack_7d < '\0') {
    unnamed_function_14769(uStack_88);
  }
  unnamed_function_13184(&uStack_40);
  uStack_14 = 0;
  uStack_18 = 0xffffffff;
  uStack_20 = 0;
  uStack_1c = 0xffffffff;
  uStack_28 = 0x7ff8000000000000;
  uStack_30 = 0xffffffff;
  uStack_34 = 0;
  uStack_38 = 0x1353ae;
  uStack_3c = 0x145f20;
  uStack_40 = 0x145f04;
  iVar1 = (int)uStack_10;
  if ((int)uStack_10 != 0) {
    iVar2 = (int)uStack_10;
    if (uStack_10._4_4_ != 0) {
      iVar2 = uStack_10._4_4_ * 0xc;
      do {
        iVar3 = iVar2 + iVar1;
        if (*(char *)(iVar3 + -1) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar3 + -0xc));
        }
        iVar2 = iVar2 + -0xc;
      } while (iVar2 != 0);
      iVar2 = (int)uStack_10;
    }
    uStack_10 = CONCAT44((iVar1 - iVar2) / 0xc,(int)uStack_10);
    unnamed_function_14769(iVar2);
  }
  uStack_8 = 0;
  uStack_10 = 0;
  uStack_14 = 1;
  uStack_1c = 1;
  uStack_20 = 0x13c477;
  uStack_28 = 0x3ff0000000000000;
  uStack_30 = 1;
  cStack_7d = '\x03';
  uStack_88._0_3_ = CONCAT12(uRam0012fa76,uRam0012fa74);
  cStack_71 = '\x04';
  uStack_88 = (uint)(uint3)uStack_88;
  cStack_65 = '\x06';
  bStack_78 = 0;
  uStack_7c = 0x646c6f68;
  cStack_59 = '\x05';
  uStack_6a = 0;
  uStack_70 = uRam00143dc0;
  uStack_6c = (undefined1)uRam00143dc4;
  uStack_6b = (undefined1)((ushort)uRam00143dc4 >> 8);
  uStack_64 = (undefined2)uRam0013313c;
  uStack_62 = (undefined1)((uint)uRam0013313c >> 0x10);
  uStack_61 = (undefined1)((uint)uRam0013313c >> 0x18);
  bStack_60 = bRam00133140;
  cStack_4d = '\x06';
  uStack_5f = 0;
  uStack_54 = (undefined1)uRam0013a220;
  uStack_53 = (undefined1)((ushort)uRam0013a220 >> 8);
  uStack_58 = (undefined2)uRam0013a21c;
  uStack_56 = (undefined1)((uint)uRam0013a21c >> 0x10);
  uStack_55 = (undefined1)((uint)uRam0013a21c >> 0x18);
  uStack_52 = 0;
  unnamed_function_674(&uStack_10,&uStack_88,&uStack_4c,5);
  if (cStack_4d < '\0') {
    unnamed_function_14769(CONCAT13(uStack_55,CONCAT12(uStack_56,uStack_58)));
  }
  if (cStack_59 < '\0') {
    unnamed_function_14769(CONCAT13(uStack_61,CONCAT12(uStack_62,uStack_64)));
  }
  if (cStack_65 < '\0') {
    unnamed_function_14769(uStack_70);
  }
  if (cStack_71 < '\0') {
    unnamed_function_14769(uStack_7c);
  }
  if (cStack_7d < '\0') {
    unnamed_function_14769(uStack_88);
  }
  unnamed_function_13184(&uStack_40);
  uStack_14 = 0;
  uStack_18 = 0xffffffff;
  uStack_20 = 0;
  uStack_1c = 0xffffffff;
  uStack_28 = 0x7ff8000000000000;
  uStack_30 = 0xffffffff;
  uStack_34 = 0;
  uStack_38 = 0x130c09;
  uStack_3c = 0x13bcc4;
  uStack_40 = 0x13bc8f;
  iVar1 = (int)uStack_10;
  if ((int)uStack_10 != 0) {
    iVar2 = (int)uStack_10;
    if (uStack_10._4_4_ != 0) {
      iVar2 = uStack_10._4_4_ * 0xc;
      do {
        iVar3 = iVar2 + iVar1;
        if (*(char *)(iVar3 + -1) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar3 + -0xc));
        }
        iVar2 = iVar2 + -0xc;
      } while (iVar2 != 0);
      iVar2 = (int)uStack_10;
    }
    uStack_10 = CONCAT44((iVar1 - iVar2) / 0xc,(int)uStack_10);
    unnamed_function_14769(iVar2);
  }
  uStack_8 = 0;
  uStack_10 = 0;
  uStack_14 = 1;
  uStack_1c = 1;
  uStack_20 = 0x13c477;
  uStack_28 = 0x3ff0000000000000;
  uStack_30 = 1;
  unnamed_function_13184(&uStack_40);
  uStack_14 = 0;
  uStack_18 = 0xffffffff;
  uStack_20 = 0;
  uStack_1c = 0xffffffff;
  uStack_28 = 0x7ff8000000000000;
  uStack_30 = 0xffffffff;
  uStack_34 = 0;
  uStack_38 = 0x13062c;
  uStack_3c = 0x12e854;
  uStack_40 = 0x12e84e;
  iVar1 = (int)uStack_10;
  if ((int)uStack_10 != 0) {
    iVar2 = (int)uStack_10;
    if (uStack_10._4_4_ != 0) {
      iVar2 = uStack_10._4_4_ * 0xc;
      do {
        iVar3 = iVar2 + iVar1;
        if (*(char *)(iVar3 + -1) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar3 + -0xc));
        }
        iVar2 = iVar2 + -0xc;
      } while (iVar2 != 0);
      iVar2 = (int)uStack_10;
    }
    uStack_10 = CONCAT44((iVar1 - iVar2) / 0xc,(int)uStack_10);
    unnamed_function_14769(iVar2);
  }
  uStack_8 = 0;
  uStack_10 = 0;
  uStack_14 = 1;
  uStack_1c = 1;
  uStack_18 = 1;
  uStack_20 = 0x13291b;
  uStack_28 = 0x3fd6666666666666;
  uStack_30 = 0;
  cStack_7d = '\x03';
  uStack_88._0_3_ = CONCAT12(uRam0012fa76,uRam0012fa74);
  cStack_71 = '\x04';
  uStack_88 = (uint)(uint3)uStack_88;
  cStack_65 = '\x05';
  bStack_78 = 0;
  uStack_7c = 0x6f726568;
  cStack_59 = '\x05';
  uStack_6b = 0;
  uStack_70 = uRam0013d992;
  uStack_6c = uRam0013d996;
  uStack_64 = (undefined2)uRam0014346f;
  uStack_62 = (undefined1)((uint)uRam0014346f >> 0x10);
  uStack_61 = (undefined1)((uint)uRam0014346f >> 0x18);
  bStack_60 = uRam00143473;
  cStack_4d = '\x05';
  uStack_5f = 0;
  uStack_54 = uRam00132943;
  uStack_58 = (undefined2)uRam0013293f;
  uStack_56 = (undefined1)((uint)uRam0013293f >> 0x10);
  uStack_55 = (undefined1)((uint)uRam0013293f >> 0x18);
  cStack_41 = '\x04';
  uStack_53 = 0;
  uStack_48 = 0;
  uStack_4c = 0x65636166;
  unnamed_function_674(&uStack_10,&uStack_88,&uStack_40,6);
  if (cStack_41 < '\0') {
    unnamed_function_14769(uStack_4c);
  }
  if (cStack_4d < '\0') {
    unnamed_function_14769(CONCAT13(uStack_55,CONCAT12(uStack_56,uStack_58)));
  }
  if (cStack_59 < '\0') {
    unnamed_function_14769(CONCAT13(uStack_61,CONCAT12(uStack_62,uStack_64)));
  }
  if (cStack_65 < '\0') {
    unnamed_function_14769(uStack_70);
  }
  if (cStack_71 < '\0') {
    unnamed_function_14769(uStack_7c);
  }
  if (cStack_7d < '\0') {
    unnamed_function_14769(uStack_88);
  }
  unnamed_function_13184(&uStack_40);
  uStack_14 = 0;
  uStack_18 = 0xffffffff;
  uStack_20 = 0;
  uStack_1c = 0xffffffff;
  uStack_28 = 0x7ff8000000000000;
  uStack_30 = 0xffffffff;
  uStack_34 = 0;
  uStack_38 = 0x145c56;
  uStack_3c = 0x12ef96;
  uStack_40 = 0x12efa6;
  iVar1 = (int)uStack_10;
  if ((int)uStack_10 != 0) {
    iVar2 = (int)uStack_10;
    if (uStack_10._4_4_ != 0) {
      iVar2 = uStack_10._4_4_ * 0xc;
      do {
        iVar3 = iVar2 + iVar1;
        if (*(char *)(iVar3 + -1) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar3 + -0xc));
        }
        iVar2 = iVar2 + -0xc;
      } while (iVar2 != 0);
      iVar2 = (int)uStack_10;
    }
    uStack_10 = CONCAT44((iVar1 - iVar2) / 0xc,(int)uStack_10);
    unnamed_function_14769(iVar2);
  }
  uStack_8 = 0;
  uStack_10 = 0;
  uStack_34 = 1;
  unnamed_function_13184(&uStack_40);
  uStack_14 = 0;
  uStack_18 = 0xffffffff;
  uStack_20 = 0;
  uStack_1c = 0xffffffff;
  uStack_28 = 0x7ff8000000000000;
  uStack_30 = 0xffffffff;
  uStack_34 = 0;
  uStack_38 = 0x14361b;
  uStack_3c = 0x141284;
  uStack_40 = 0x14126a;
  iVar1 = (int)uStack_10;
  if ((int)uStack_10 != 0) {
    iVar2 = (int)uStack_10;
    if (uStack_10._4_4_ != 0) {
      iVar2 = uStack_10._4_4_ * 0xc;
      do {
        iVar3 = iVar2 + iVar1;
        if (*(char *)(iVar3 + -1) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar3 + -0xc));
        }
        iVar2 = iVar2 + -0xc;
      } while (iVar2 != 0);
      iVar2 = (int)uStack_10;
    }
    uStack_10 = CONCAT44((iVar1 - iVar2) / 0xc,(int)uStack_10);
    unnamed_function_14769(iVar2);
  }
  uStack_8 = 0;
  uStack_10 = 0;
  uStack_1c = 1;
  uStack_20 = 0x13c477;
  uStack_28 = 0x3ff0000000000000;
  uStack_30 = 0;
  unnamed_function_13184(&uStack_40);
  iVar1 = (int)uStack_10;
  if ((int)uStack_10 != 0) {
    iVar2 = (int)uStack_10;
    if (uStack_10._4_4_ != 0) {
      iVar2 = uStack_10._4_4_ * 0xc;
      do {
        iVar3 = iVar2 + iVar1;
        if (*(char *)(iVar3 + -1) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar3 + -0xc));
        }
        iVar2 = iVar2 + -0xc;
      } while (iVar2 != 0);
      iVar2 = (int)uStack_10;
    }
    uStack_10 = CONCAT44((iVar1 - iVar2) / 0xc,(int)uStack_10);
    unnamed_function_14769(iVar2);
  }
  return;
}



/* F13162   WASM index 13162  Address 0x80f51410 */

void unnamed_function_13162(undefined4 param1)

{
  int iVar1;
  int param1_00;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = iRam001f4860;
  if (iRam001f4860 != 0) {
    if (iRam001f4864 != 0) {
      iVar2 = iRam001f4860 + iRam001f4864 * 0x40;
      do {
        iVar3 = *(int *)(iVar2 + -0x10);
        if (iVar3 != 0) {
          iVar4 = *(int *)(iVar2 + -0xc);
          param1_00 = iVar3;
          if (iVar4 != 0) {
            iVar4 = iVar4 * 0xc;
            do {
              if (*(char *)(iVar4 + iVar3 + -1) < '\0') {
                unnamed_function_14769(*(undefined4 *)(iVar4 + iVar3 + -0xc));
              }
              iVar4 = iVar4 + -0xc;
            } while (iVar4 != 0);
            param1_00 = *(int *)(iVar2 + -0x10);
          }
          *(int *)(iVar2 + -0xc) = (iVar3 - param1_00) / 0xc;
          unnamed_function_14769(param1_00);
        }
        iVar2 = iVar2 + -0x40;
      } while (iVar1 != iVar2);
    }
    iRam001f4864 = iVar1 - iRam001f4860 >> 6;
    unnamed_function_14769(iRam001f4860);
  }
  return;
}



/* F13163   WASM index 13163  Address 0x80f514f1 */

undefined4 unnamed_function_13163(int param1,int param2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 auStack_c [2];
  char cStack_1;
  
  uVar1 = 0;
  if (-1 < param2) {
    if (*(char *)(param1 + 0x78) == '\x01') {
      iVar2 = unnamed_function_13209();
    }
    else {
      iVar2 = unnamed_function_13185();
    }
    if (param2 < *(int *)(iVar2 + 4)) {
      unnamed_function_13150(param1,1);
      if (*(char *)(param1 + 0x78) == '\x01') {
        unnamed_function_13164(param1);
      }
      *(undefined1 *)(param1 + 0x60) = 0;
      *(undefined1 *)(param1 + 0x30) = 0;
      *(int *)(param1 + 8) = param2;
      *(undefined1 *)(param1 + 7) = 0;
      *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
      *(undefined1 *)(param1 + 0x28) = 0;
      *(undefined1 (*) [16])(param1 + 0x38) = ZEXT816(0);
      *(undefined1 *)(param1 + 0x48) = 0;
      unnamed_function_13154(param1);
      unnamed_function_13165(param1);
      unnamed_function_13155(auStack_c,param1);
      unnamed_function_13151(param1,auStack_c);
      if (cStack_1 < '\0') {
        unnamed_function_14769(auStack_c[0]);
      }
      uVar1 = 1;
    }
  }
  return uVar1;
}



/* F13164   WASM index 13164  Address 0x80f515dd */

int unnamed_function_13164(int param1)

{
  int iVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  int iVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  
  iVar5 = *(int *)(param1 + 0x2a8) + 1;
  *(int *)(param1 + 0x2a8) = iVar5;
  dVar4 = (double)iVar5 * 12.9898;
  dVar2 = unnamed_function_14710(dVar4 + 547.6310000000001);
  dVar3 = unnamed_function_14710(dVar4 + 625.864);
  iVar1 = unnamed_function_5280((dVar3 * 43758.5453 - FLOOR(dVar3 * 43758.5453)) * 3.0);
  *(bool *)(param1 + 0x280) = dVar2 * 43758.5453 - FLOOR(dVar2 * 43758.5453) < 0.42;
  dVar2 = unnamed_function_14710(dVar4 + 469.398);
  dVar2 = (dVar2 * 43758.5453 - FLOOR(dVar2 * 43758.5453)) + -0.5;
  *(double *)(param1 + 0x278) = dVar2 + dVar2;
  dVar2 = unnamed_function_14710(dVar4 + 234.699);
  *(double *)(param1 + 0x260) = (dVar2 * 43758.5453 - FLOOR(dVar2 * 43758.5453)) * 0.95 + 0.72;
  dVar2 = unnamed_function_14710(dVar4 + 704.097);
  dVar3 = unnamed_function_14710(dVar4 + 782.33);
  auVar11._0_8_ = dVar2 * 43758.5453;
  auVar11._8_8_ = dVar3 * 43758.5453;
  auVar10 = f64x2_floor(auVar11);
  auVar6._0_8_ = ((auVar11._0_8_ - auVar10._0_8_) + -0.5) * 2.0;
  auVar6._8_8_ = ((auVar11._8_8_ - auVar10._8_8_) + -0.0) * 16.0;
  *(undefined1 (*) [16])(param1 + 0x290) = auVar6;
  dVar2 = unnamed_function_14710(dVar4 + 312.932);
  dVar3 = unnamed_function_14710(dVar4 + 391.165);
  auVar10._0_8_ = dVar2 * 43758.5453;
  auVar10._8_8_ = dVar3 * 43758.5453;
  auVar11 = f64x2_floor(auVar10);
  auVar7._0_8_ = ((auVar10._0_8_ - auVar11._0_8_) + -0.5) * 2.0;
  auVar7._8_8_ = ((auVar10._8_8_ - auVar11._8_8_) + -0.0) * 16.0;
  *(undefined1 (*) [16])(param1 + 0x268) = auVar7;
  *(undefined8 *)(param1 + 0x288) = *(undefined8 *)(((iVar5 + iVar1) % 3) * 8 + 0x1d45e0);
  dVar2 = unnamed_function_14710(dVar4 + 78.233);
  dVar3 = unnamed_function_14710(dVar4 + 156.466);
  auVar8._0_8_ = dVar2 * 43758.5453;
  auVar8._8_8_ = dVar3 * 43758.5453;
  auVar11 = f64x2_floor(auVar8);
  dVar2 = (auVar8._0_8_ - auVar11._0_8_) + -0.5;
  dVar3 = (auVar8._8_8_ - auVar11._8_8_) + -0.5;
  auVar9._0_8_ = (dVar2 + dVar2) * 0.8028514559173915;
  auVar9._8_8_ = (dVar3 + dVar3) * 0.20943951023931953;
  *(undefined1 (*) [16])(param1 + 0x250) = auVar9;
  if (*(char *)(param1 + 0x2a0) == '\0') {
    *(undefined1 *)(param1 + 0x2a0) = 1;
  }
  return param1 + 0x250;
}



/* F13165   WASM index 13165  Address 0x80f51881 */

void unnamed_function_13165(int param1)

{
  bool bVar1;
  int *piVar2;
  uint uVar3;
  int ****ppppiVar4;
  int iVar5;
  uint uVar6;
  int ***pppiStack_c;
  uint uStack_8;
  undefined4 uStack_4;
  
  if (*(char *)(param1 + 0x78) == '\x01') {
    piVar2 = (int *)unnamed_function_13209();
  }
  else {
    piVar2 = (int *)unnamed_function_13185();
  }
  iVar5 = *(int *)(param1 + 8);
  if ((iVar5 < 0) || (piVar2[1] <= iVar5)) {
    iVar5 = 0x138ca8;
  }
  else if (*piVar2 == 0) {
    iVar5 = 0x138ca8;
  }
  else {
    iVar5 = *(int *)(*piVar2 + iVar5 * 0x20 + 0x10);
    if (iVar5 == 0) {
      iVar5 = 0x138ca8;
    }
  }
  uVar3 = unnamed_function_14745(iVar5);
  if (0x7fffffee < uVar3) {
    unnamed_function_209();
    do {
      halt_trap();
    } while( true );
  }
  if (uVar3 < 0xb) {
    uStack_4 = CONCAT13((char)uVar3,(undefined3)uStack_4);
    ppppiVar4 = &pppiStack_c;
  }
  else {
    ppppiVar4 = (int ****)export::_Znwm((uVar3 & 0x7ffffff0) + 0x10);
    uStack_4 = (uVar3 & 0x7ffffff0) + 0x80000010;
    uStack_8 = uVar3;
    pppiStack_c = (int ***)ppppiVar4;
  }
  if (uVar3 != 0) {
    memory_copy(0,0,uVar3,iVar5,ppppiVar4);
  }
  *(undefined1 *)((int)ppppiVar4 + uVar3) = 0;
  uVar6 = (uint)uStack_4._3_1_;
  uVar3 = uStack_8;
  if (-1 < (int)uVar6) {
    uVar3 = uVar6;
  }
  if (uVar3 == 4) {
    if (*(char *)(param1 + 0x118) == '\0') goto code_r0x80f51afa;
    memory_copy(0,0,0x49,param1 + 0xd0,param1 + 0x120);
    *(undefined8 *)(param1 + 0x170) = 0x3fd0a3d70a3d70a4;
    *(undefined8 *)(param1 + 0x178) = 0x3fd0a3d70a3d70a4;
code_r0x80f51acd:
    ppppiVar4 = (int ****)pppiStack_c;
    if (-1 < (int)uVar6) {
      ppppiVar4 = &pppiStack_c;
    }
    bVar1 = *ppppiVar4 == (int ***)0x70696877;
  }
  else if (uVar3 == 5) {
    ppppiVar4 = (int ****)pppiStack_c;
    if (-1 < (int)uVar6) {
      ppppiVar4 = &pppiStack_c;
    }
    if (*ppppiVar4 == (int ***)0x6e697773 && *(char *)(ppppiVar4 + 1) == 'g') {
      if ((*(byte *)(param1 + 0x118) & 1) == 0) {
code_r0x80f51afa:
        *(undefined8 *)(param1 + 0x170) = 0;
        unnamed_function_13159(param1,0.0);
        goto code_r0x80f51b11;
      }
      memory_copy(0,0,0x49,param1 + 0xd0,param1 + 0x120);
      *(undefined8 *)(param1 + 0x170) = 0x3fdccccccccccccd;
      *(undefined8 *)(param1 + 0x178) = 0x3fdccccccccccccd;
      bVar1 = false;
    }
    else {
      if ((*(byte *)(param1 + 0x118) & 1) == 0) goto code_r0x80f51afa;
      memory_copy(0,0,0x49,param1 + 0xd0,param1 + 0x120);
      *(undefined8 *)(param1 + 0x170) = 0x3fd0a3d70a3d70a4;
      *(undefined8 *)(param1 + 0x178) = 0x3fd0a3d70a3d70a4;
      bVar1 = false;
    }
  }
  else {
    if (*(char *)(param1 + 0x118) == '\0') goto code_r0x80f51afa;
    memory_copy(0,0,0x49,param1 + 0xd0,param1 + 0x120);
    *(undefined8 *)(param1 + 0x170) = 0x3fd0a3d70a3d70a4;
    *(undefined8 *)(param1 + 0x178) = 0x3fd0a3d70a3d70a4;
    bVar1 = false;
    if (uVar3 == 4) goto code_r0x80f51acd;
  }
  *(bool *)(param1 + 0x180) = bVar1;
code_r0x80f51b11:
  if ((int)uVar6 < 0) {
    unnamed_function_14769(pppiStack_c);
  }
  return;
}



/* F13166   WASM index 13166  Address 0x80f51b31 */

uint unnamed_function_13166(int *param1,byte *param2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined4 auStack_c [2];
  char cStack_1;
  
  bVar1 = *param2;
  bVar2 = param2[1];
  bVar3 = *(byte *)(param1 + 0x1e);
  unnamed_function_13150(param1,1);
  uVar4 = (uint)*(byte *)(param1 + 0x1e);
  uVar6 = (uint)bVar1;
  if (bVar2 == 0) {
    uVar6 = bVar3 ^ 1;
  }
  uVar6 = uVar6 & 1;
  if (uVar4 != uVar6) {
    *(char *)(param1 + 0x1e) = (char)uVar6;
    if (uVar6 != 0) {
      unnamed_function_13227(param1 + 0x23,0);
      unnamed_function_13164(param1);
    }
    if ((char)param1[0x22] == '\x01') {
      iVar5 = param1[0x1f];
      if (iVar5 != 0) {
        iVar7 = iVar5;
        if (param1[0x20] != 0) {
          iVar7 = param1[0x20] * 0xc;
          do {
            if (*(char *)(iVar7 + iVar5 + -1) < '\0') {
              unnamed_function_14769(*(undefined4 *)(iVar7 + iVar5 + -0xc));
            }
            iVar7 = iVar7 + -0xc;
          } while (iVar7 != 0);
          iVar7 = param1[0x1f];
        }
        param1[0x20] = (iVar5 - iVar7) / 0xc;
        unnamed_function_14769(iVar7);
      }
      *(undefined1 *)(param1 + 0x22) = 0;
    }
    *(undefined1 *)(param1 + 0x18) = 0;
    *(undefined1 *)(param1 + 0xc) = 0;
    param1[2] = 0;
    *(undefined1 (*) [16])(param1 + 6) = ZEXT816(0);
    *(undefined1 *)(param1 + 10) = 0;
    *(undefined1 (*) [16])(param1 + 0xe) = ZEXT816(0);
    *(undefined1 *)(param1 + 0x12) = 0;
    if ((char)param1[0x46] == '\x01') {
      *(undefined1 *)(param1 + 0x46) = 0;
    }
    if ((char)param1[0x5a] == '\x01') {
      *(undefined1 *)(param1 + 0x5a) = 0;
    }
    param1[0x5c] = 0;
    param1[0x5d] = 0;
    unnamed_function_13154(param1);
    if ((char)param1[0x1e] == '\0') {
      unnamed_function_13143(*(undefined4 *)(*param1 + 0xf0));
    }
    unnamed_function_13155(auStack_c,param1);
    unnamed_function_13151(param1,auStack_c);
    if (cStack_1 < '\0') {
      unnamed_function_14769(auStack_c[0]);
    }
    uVar4 = (uint)*(byte *)(param1 + 0x1e);
  }
  return uVar4 & 1;
}



/* F13167   WASM index 13167  Address 0x80f51cf4 */

double unnamed_function_13167(undefined4 param1,double param2)

{
  double dVar1;
  undefined4 auStack_c [2];
  char cStack_1;
  
  unnamed_function_13150(param1,1);
  dVar1 = unnamed_function_1578(param2);
  unnamed_function_13155(auStack_c,param1);
  unnamed_function_13151(param1,auStack_c);
  if (cStack_1 < '\0') {
    unnamed_function_14769(auStack_c[0]);
  }
  return dVar1;
}



/* F13168   WASM index 13168  Address 0x80f51d42 */

void unnamed_function_13168(int *param1,int param2,int *param3)

{
  ulonglong uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined8 uStack_20;
  undefined4 uStack_18;
  ulonglong uStack_10;
  char cStack_5;
  
  if ((char)param3[1] == '\0') {
    iVar3 = (*(int *)(param2 + 0x68) + 1) % 3;
  }
  else {
    iVar5 = *param3;
    if (iVar5 < 1) {
      iVar5 = 0;
    }
    iVar3 = 2;
    if (iVar5 < 2) {
      iVar3 = iVar5;
    }
  }
  *(undefined8 *)(param2 + 0x20) = 0;
  *(int *)(param2 + 0x68) = iVar3;
  uVar1 = uStack_20 >> 0x30;
  uStack_20._0_6_ = CONCAT24(uRam0016e273,uRam0016e26f);
  uStack_20 = CONCAT26((short)uVar1,(undefined6)uStack_20) & 0xff00ffffffffffff;
  uVar4 = *(undefined4 *)(iVar3 * 0x10 + 0x1d45b4);
  uStack_18._3_1_ = '\x06';
  uVar2 = unnamed_function_14745(uVar4);
  if (uVar2 < 5) {
    if (uVar2 != 0) {
      if (uVar2 != 0) {
        memory_copy(0,0,uVar2,uVar4,(int)&uStack_20 + 6);
      }
      iVar3 = uVar2 + 6;
      if (uStack_18._3_1_ < '\0') {
        uStack_20 = CONCAT44(iVar3,(undefined4)uStack_20);
      }
      else {
        uStack_18._3_1_ = (char)iVar3;
      }
      *(undefined1 *)(iVar3 + (int)&uStack_20) = 0;
    }
  }
  else {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_20,10,uVar2 - 4,6,6,0,uVar2,uVar4);
  }
  cStack_5 = uStack_18._3_1_;
  uStack_10 = uStack_20;
  uStack_20 = 0;
  uStack_18 = 0;
  unnamed_function_13151(param2,&uStack_10);
  if (cStack_5 < '\0') {
    unnamed_function_14769((undefined4)uStack_10);
  }
  if (uStack_18 < 0) {
    unnamed_function_14769((undefined4)uStack_20);
  }
  uVar4 = *(undefined4 *)(*(int *)(param2 + 0x68) * 0x10 + 0x1d45b0);
  uVar2 = unnamed_function_14745(uVar4);
  if (uVar2 < 0x7fffffef) {
    if (uVar2 < 0xb) {
      *(char *)((int)param1 + 0xb) = (char)uVar2;
    }
    else {
      iVar3 = export::_Znwm((uVar2 & 0x7ffffff0) + 0x10);
      param1[2] = (uVar2 & 0x7ffffff0) + 0x80000010;
      param1[1] = uVar2;
      *param1 = iVar3;
      param1 = (int *)iVar3;
    }
    if (uVar2 != 0) {
      memory_copy(0,0,uVar2,uVar4,param1);
    }
    *(undefined1 *)((int)param1 + uVar2) = 0;
    return;
  }
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F13169   WASM index 13169  Address 0x80f51f25 */

undefined4 unnamed_function_13169(undefined4 param1,int *param2)

{
  int *param1_00;
  int iVar1;
  int iVar2;
  undefined8 uStack_20;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 auStack_c [2];
  char cStack_1;
  
  iVar2 = (int)*(char *)((int)param2 + 0xb);
  param1_00 = (int *)*param2;
  if (-1 < iVar2) {
    param1_00 = param2;
  }
  iVar1 = param2[1];
  if (-1 < iVar2) {
    iVar1 = iVar2;
  }
  if (iVar1 == 4) {
    iVar2 = unnamed_function_14743(param1_00,0x13291b,4);
    if (iVar2 == 0) {
      uStack_14 = 0;
    }
    else {
      iVar2 = unnamed_function_14743(param1_00,0x12f96a,4);
      if (iVar2 != 0) {
        return 0;
      }
      uStack_14 = 2;
    }
  }
  else {
    if (iVar1 == 5) {
      return 0;
    }
    if (iVar1 != 6) {
      return 0;
    }
    iVar2 = unnamed_function_14743(param1_00,0x13c477,6);
    if (iVar2 != 0) {
      return 0;
    }
    uStack_14 = 1;
  }
  uStack_10 = CONCAT31(uStack_10._1_3_,1);
  uStack_20 = CONCAT44(uStack_10,uStack_14);
  unnamed_function_13168(auStack_c,param1,&uStack_20);
  if (cStack_1 < '\0') {
    unnamed_function_14769(auStack_c[0]);
  }
  return 1;
}



/* F13170   WASM index 13170  Address 0x80f51fed */

uint unnamed_function_13170(undefined4 *param1,byte *param2,double param3)

{
  char cVar1;
  int *piVar2;
  uint uVar3;
  undefined8 *puVar4;
  char *pcVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined8 uVar11;
  undefined8 uStack_2d8;
  undefined8 uStack_2d0;
  undefined1 auStack_2c8 [16];
  undefined1 auStack_2b8 [16];
  undefined1 auStack_2a8 [16];
  undefined1 auStack_298 [16];
  undefined8 uStack_288;
  undefined8 uStack_280;
  double dStack_278;
  undefined8 uStack_270;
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
  undefined4 *apuStack_1c8 [2];
  undefined4 uStack_1c0;
  int iStack_1bc;
  undefined1 uStack_1b8;
  undefined7 uStack_1b7;
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined4 *puStack_198;
  undefined4 *puStack_194;
  undefined1 auStack_190 [20];
  int *piStack_17c;
  int *piStack_174;
  int *piStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined1 uStack_160;
  undefined7 uStack_15f;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined4 *puStack_140;
  undefined4 *puStack_13c;
  undefined1 auStack_134 [11];
  undefined1 uStack_129;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined8 uStack_120;
  int iStack_118;
  undefined1 uStack_110;
  undefined7 uStack_10f;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined4 *puStack_f0;
  undefined4 *puStack_ec;
  undefined8 *puStack_e8;
  undefined4 uStack_e4;
  int iStack_e0;
  undefined1 auStack_d8 [16];
  undefined4 uStack_c8;
  int *piStack_c4;
  undefined4 uStack_c0;
  int iStack_bc;
  int *piStack_b8;
  int *piStack_b4;
  undefined8 uStack_b0;
  int iStack_a8;
  int *piStack_9c;
  int *piStack_94;
  int *piStack_8c;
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
  undefined8 uStack_20;
  undefined4 uStack_18;
  int *piStack_14;
  undefined8 uStack_10;
  int *piStack_8;
  int *piStack_4;
  
  unnamed_function_13150(param1,1);
  unnamed_function_13148(param1);
  if (param2[1] == 1) {
    uVar3 = (uint)*(byte *)((int)param1 + 0x9e);
    uVar6 = (uint)*param2;
  }
  else {
    uVar3 = (uint)*(byte *)((int)param1 + 0x9e);
    uVar6 = uVar3 ^ 1;
  }
  if ((uVar6 & 1) != uVar3) {
    if ((uVar6 & 1) == 0) {
      uStack_158 = 0;
      uStack_150 = 0;
      uStack_148 = 0;
      uStack_160 = 5;
      puStack_13c = (undefined4 *)export::_Znwm(0x18);
      puStack_13c[5] = 0;
      *puStack_13c = 0x174360;
      *(undefined1 (*) [16])(puStack_13c + 1) = ZEXT816(0);
      puStack_140 = puStack_13c + 3;
      uStack_1f0 = CONCAT71(uStack_15f,uStack_160);
      auStack_1e8._8_8_ = uStack_150;
      auStack_1e8._0_8_ = uStack_158;
      auStack_1d8._8_4_ = puStack_140;
      auStack_1d8._0_8_ = uStack_148;
      auStack_1d8._12_4_ = puStack_13c;
      unnamed_function_13146(&uStack_28,0x141911,&uStack_1f0);
      uStack_164 = 8;
      uStack_168 = 0x141f3b;
      uStack_1f8 = 0x800141f3b;
      pcVar5 = (char *)unnamed_function_7014(&uStack_28,&uStack_1f8);
      piVar2 = piStack_4;
      cVar1 = *pcVar5;
      uVar11 = *(undefined8 *)(pcVar5 + 8);
      if ((piStack_4 != (int *)0x0) &&
         (iVar10 = piStack_4[1], piStack_4[1] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
        iVar10 = piVar2[2];
        if ((iVar10 == 0) || (piVar2[2] = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        }
      }
      piVar2 = uStack_10._4_4_;
      if ((uStack_10._4_4_ != (int *)0x0) &&
         (iVar10 = uStack_10._4_4_[1], uStack_10._4_4_[1] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_10._4_4_ + 8) * 4))(uStack_10._4_4_);
        iVar10 = piVar2[2];
        if ((iVar10 == 0) || (piVar2[2] = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        }
      }
      piVar2 = piStack_14;
      if ((piStack_14 != (int *)0x0) &&
         (iVar10 = piStack_14[1], piStack_14[1] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
        iVar10 = piVar2[2];
        if ((iVar10 == 0) || (piVar2[2] = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        }
      }
      uStack_1b0 = 0;
      uStack_1a8 = 0;
      uStack_1a0 = 0;
      uStack_1b8 = 5;
      puStack_194 = (undefined4 *)export::_Znwm(0x18);
      puStack_194[5] = 0;
      *puStack_194 = 0x174360;
      *(undefined1 (*) [16])(puStack_194 + 1) = ZEXT816(0);
      puStack_198 = puStack_194 + 3;
      uStack_220 = CONCAT71(uStack_1b7,uStack_1b8);
      auStack_218._8_8_ = uStack_1a8;
      auStack_218._0_8_ = uStack_1b0;
      auStack_208._8_4_ = puStack_198;
      auStack_208._0_8_ = uStack_1a0;
      auStack_208._12_4_ = puStack_194;
      unnamed_function_13146(auStack_190,0x1387f8,&uStack_220);
      if ((piStack_16c != (int *)0x0) &&
         (iVar10 = piStack_16c[1], piStack_16c[1] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_16c + 8) * 4))(piStack_16c);
        iVar10 = piStack_16c[2];
        if ((iVar10 == 0) || (piStack_16c[2] = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_16c + 0x10) * 4))(piStack_16c);
        }
      }
      if ((piStack_174 != (int *)0x0) &&
         (iVar10 = piStack_174[1], piStack_174[1] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_174 + 8) * 4))(piStack_174);
        iVar10 = piStack_174[2];
        if ((iVar10 == 0) || (piStack_174[2] = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_174 + 0x10) * 4))(piStack_174);
        }
      }
      if (1 < (byte)(cVar1 - 1U)) {
        uVar11 = 0x404e000000000000;
      }
      if ((piStack_17c != (int *)0x0) &&
         (iVar10 = piStack_17c[1], piStack_17c[1] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_17c + 8) * 4))(piStack_17c);
        iVar10 = piStack_17c[2];
        if ((iVar10 == 0) || (piStack_17c[2] = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_17c + 0x10) * 4))(piStack_17c);
        }
      }
      unnamed_function_13148(param1);
      iStack_1bc = 0x1d45f8;
      uStack_1c0 = 0x351d;
      uVar7 = *param1;
      apuStack_1c8[0] = (undefined4 *)export::_Znwm(0x10);
      *(undefined8 *)(apuStack_1c8[0] + 2) = uVar11;
      *apuStack_1c8[0] = uVar7;
      unnamed_function_6984(apuStack_1c8,250.0);
      if (*(uint *)(iStack_1bc + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_1bc + 4) * 4))(apuStack_1c8[0]);
      }
    }
    else {
      uStack_10 = 0;
      uStack_20 = 0;
      uStack_18 = 0;
      piStack_14 = (int *)0x0;
      uStack_28 = 5;
      piStack_4 = (int *)export::_Znwm(0x18);
      piStack_4[5] = 0;
      *piStack_4 = 0x174360;
      *(undefined1 (*) [16])(piStack_4 + 1) = ZEXT816(0);
      uStack_2c = 4;
      uStack_30 = 0x1349f0;
      uStack_58 = 1;
      uStack_48 = 0;
      auStack_238 = ZEXT816(0);
      piStack_8 = piStack_4 + 3;
      uStack_228 = 0x4001349f0;
      uStack_250 = CONCAT71(uStack_57,1);
      dStack_248 = (double)*(byte *)((int)param1 + 6);
      uStack_240 = 0;
      dStack_50 = dStack_248;
      auStack_40 = auStack_238;
      unnamed_function_7016(&uStack_28,&uStack_228,&uStack_250);
      if (param3 != 0.0) {
        uStack_5c = 5;
        uStack_60 = 0x144a02;
        uStack_88 = 2;
        uStack_78 = 0;
        auStack_70 = ZEXT816(0);
        uStack_270 = 0;
        auStack_268 = ZEXT816(0);
        uStack_258 = 0x500144a02;
        uStack_280 = CONCAT71(uStack_87,2);
        dStack_278 = param3;
        dStack_80 = param3;
        unnamed_function_7016(&uStack_28,&uStack_258,&uStack_280);
      }
      auStack_2a8._1_7_ = uStack_27;
      auStack_2a8[0] = uStack_28;
      auStack_2a8._8_8_ = uStack_20;
      uStack_c8 = uStack_18;
      piStack_c4 = piStack_14;
      if (piStack_14 != (int *)0x0) {
        piStack_14[1] = piStack_14[1] + 1;
      }
      uStack_c0 = (undefined4)uStack_10;
      iStack_bc = (int)uStack_10._4_4_;
      if (uStack_10._4_4_ != (int *)0x0) {
        *(int *)((int)uStack_10._4_4_ + 4) = *(int *)((int)uStack_10._4_4_ + 4) + 1;
      }
      piStack_b8 = piStack_8;
      piStack_b4 = piStack_4;
      if (piStack_4 != (int *)0x0) {
        piStack_4[1] = piStack_4[1] + 1;
      }
      uStack_288 = CONCAT44(piStack_4,piStack_8);
      auStack_298._4_4_ = piStack_14;
      auStack_298._0_4_ = uStack_18;
      auStack_298._8_4_ = (undefined4)uStack_10;
      auStack_298._12_4_ = uStack_10._4_4_;
      auStack_d8 = auStack_2a8;
      unnamed_function_13146(&uStack_b0,0x131194,auStack_2a8);
      iVar10 = unnamed_function_7010(&uStack_b0);
      piVar2 = piStack_8c;
      if ((piStack_8c != (int *)0x0) &&
         (iVar9 = piStack_8c[1], piStack_8c[1] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_8c + 8) * 4))(piStack_8c);
        iVar9 = piVar2[2];
        if ((iVar9 == 0) || (piVar2[2] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        }
      }
      piVar2 = piStack_94;
      if ((piStack_94 != (int *)0x0) &&
         (iVar9 = piStack_94[1], piStack_94[1] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_94 + 8) * 4))(piStack_94);
        iVar9 = piVar2[2];
        if ((iVar9 == 0) || (piVar2[2] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        }
      }
      piVar2 = piStack_9c;
      if ((piStack_9c != (int *)0x0) &&
         (iVar9 = piStack_9c[1], piStack_9c[1] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_9c + 8) * 4))(piStack_9c);
        iVar9 = piVar2[2];
        if ((iVar9 == 0) || (piVar2[2] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        }
      }
      unnamed_function_13148(param1);
      if (iVar10 == 0) {
        iVar8 = (int)*(char *)((int)param1 + 0xb7);
        iVar9 = param1[0x2c];
        if (-1 < iVar8) {
          iVar9 = iVar8;
        }
        if (iVar9 == 0) {
          puStack_e8 = (undefined8 *)export::_Znwm(0x10);
          *(undefined1 *)((int)puStack_e8 + 0xb) = 0;
          *puStack_e8 = CONCAT17((undefined1)uRam0014672a,uRam00146723);
          *(undefined4 *)((int)puStack_e8 + 7) = uRam0014672a;
          uStack_e4 = 0xb;
          iStack_e0 = -0x7ffffff0;
        }
        else if (-1 < iVar8) {
          iStack_e0 = param1[0x2d];
          uVar11 = *(undefined8 *)(param1 + 0x2b);
          puStack_e8 = (undefined8 *)uVar11;
          uStack_e4 = (undefined4)((ulonglong)uVar11 >> 0x20);
        }
        else {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&puStack_e8,param1[0x2b],param1[0x2c]);
        }
        puVar4 = (undefined8 *)
                 export::
                 _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                           (&puStack_e8,0,0x16e276,0xf);
        uStack_b0 = *puVar4;
        *puVar4 = 0;
        iStack_a8 = *(int *)(puVar4 + 1);
        *(undefined4 *)(puVar4 + 1) = 0;
        unnamed_function_13151(param1,&uStack_b0);
        if (iStack_a8 < 0) {
          unnamed_function_14769((undefined4)uStack_b0);
        }
        if (iStack_e0 < 0) {
          unnamed_function_14769(puStack_e8);
        }
      }
      else {
        uStack_108 = 0;
        uStack_100 = 0;
        uStack_f8 = 0;
        uStack_110 = 5;
        puStack_ec = (undefined4 *)export::_Znwm(0x18);
        puStack_ec[5] = 0;
        *puStack_ec = 0x174360;
        *(undefined1 (*) [16])(puStack_ec + 1) = ZEXT816(0);
        puStack_f0 = puStack_ec + 3;
        uStack_2d0 = CONCAT71(uStack_10f,uStack_110);
        auStack_2c8._8_8_ = uStack_100;
        auStack_2c8._0_8_ = uStack_108;
        auStack_2b8._8_4_ = puStack_f0;
        auStack_2b8._0_8_ = uStack_f8;
        auStack_2b8._12_4_ = puStack_ec;
        unnamed_function_13146(&uStack_b0,0x141911,&uStack_2d0);
        uStack_124 = 6;
        uStack_128 = 0x133bda;
        uStack_2d8 = 0x600133bda;
        pcVar5 = (char *)unnamed_function_7014(&uStack_b0,&uStack_2d8);
        uStack_129 = 0;
        auStack_134[0] = 0;
        puVar4 = *(undefined8 **)(pcVar5 + 0x10);
        if (*pcVar5 != '\x03') {
          puVar4 = (undefined8 *)auStack_134;
        }
        if (*(char *)((int)puVar4 + 0xb) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_120,*(undefined4 *)puVar4,*(undefined4 *)((int)puVar4 + 4));
        }
        else {
          iStack_118 = *(int *)(puVar4 + 1);
          uStack_120 = *puVar4;
        }
        puVar4 = (undefined8 *)
                 export::
                 _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                           (&uStack_120,0,0x16e86d,0xe);
        uVar11 = *puVar4;
        *puVar4 = 0;
        iStack_e0 = *(int *)(puVar4 + 1);
        *(undefined4 *)(puVar4 + 1) = 0;
        puStack_e8 = (undefined8 *)uVar11;
        uStack_e4 = (undefined4)((ulonglong)uVar11 >> 0x20);
        unnamed_function_13151(param1,&puStack_e8);
        if (iStack_e0 < 0) {
          unnamed_function_14769(puStack_e8);
        }
        if (iStack_118 < 0) {
          unnamed_function_14769((undefined4)uStack_120);
        }
        if ((piStack_8c != (int *)0x0) &&
           (iVar9 = piStack_8c[1], piStack_8c[1] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_8c + 8) * 4))(piStack_8c);
          iVar9 = piStack_8c[2];
          if ((iVar9 == 0) || (piStack_8c[2] = iVar9 + -1, iVar9 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_8c + 0x10) * 4))(piStack_8c);
          }
        }
        if ((piStack_94 != (int *)0x0) &&
           (iVar9 = piStack_94[1], piStack_94[1] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_94 + 8) * 4))(piStack_94);
          iVar9 = piStack_94[2];
          if ((iVar9 == 0) || (piStack_94[2] = iVar9 + -1, iVar9 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_94 + 0x10) * 4))(piStack_94);
          }
        }
        if ((piStack_9c != (int *)0x0) &&
           (iVar9 = piStack_9c[1], piStack_9c[1] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_9c + 8) * 4))(piStack_9c);
          iVar9 = piStack_9c[2];
          if ((iVar9 == 0) || (piStack_9c[2] = iVar9 + -1, iVar9 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_9c + 0x10) * 4))(piStack_9c);
          }
        }
      }
      piVar2 = piStack_4;
      if ((piStack_4 != (int *)0x0) && (iVar9 = piStack_4[1], piStack_4[1] = iVar9 + -1, iVar9 == 0)
         ) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
        iVar9 = piVar2[2];
        if ((iVar9 == 0) || (piVar2[2] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        }
      }
      piVar2 = uStack_10._4_4_;
      if ((uStack_10._4_4_ != (int *)0x0) &&
         (iVar9 = uStack_10._4_4_[1], uStack_10._4_4_[1] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_10._4_4_ + 8) * 4))(uStack_10._4_4_);
        iVar9 = piVar2[2];
        if ((iVar9 == 0) || (piVar2[2] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        }
      }
      piVar2 = piStack_14;
      if ((piStack_14 != (int *)0x0) &&
         (iVar9 = piStack_14[1], piStack_14[1] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
        iVar9 = piVar2[2];
        if ((iVar9 == 0) || (piVar2[2] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        }
      }
      uVar6 = 0;
      if (iVar10 == 0) goto code_r0x80f52cc0;
    }
    unnamed_function_13158(param1);
    uVar6 = (uint)*(byte *)((int)param1 + 0x9e);
  }
code_r0x80f52cc0:
  return uVar6 & 1;
}



/* F13171   WASM index 13171  Address 0x80f52cd0 */

void unnamed_function_13171(int *param1)

{
  uint param1_00;
  undefined8 *******pppppppuVar1;
  uint uVar2;
  undefined8 *******pppppppuVar3;
  int *piVar4;
  int param1_01;
  int iVar5;
  uint uVar6;
  int *piVar7;
  uint uVar8;
  undefined8 *******pppppppuVar9;
  undefined8 ******ppppppuVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  undefined8 uVar14;
  uint uVar15;
  undefined8 uStack_80;
  undefined1 (*pauStack_78) [16];
  undefined4 uStack_74;
  int iStack_70;
  undefined8 ******ppppppuStack_68;
  uint uStack_64;
  uint uStack_60;
  undefined8 ******ppppppuStack_5c;
  uint uStack_58;
  undefined4 uStack_54;
  undefined8 uStack_50;
  undefined8 *****pppppuStack_48;
  undefined1 auStack_40 [64];
  
  piVar4 = (int *)*param1;
  param1_01 = *(int *)(*piVar4 + 0x210);
  if (param1_01 == 0) {
    return;
  }
  unnamed_function_13148(param1_01);
  uStack_80 = *(undefined8 *)(piVar4 + 2);
  unnamed_function_14718(auStack_40,0x40,0x140d1d,&uStack_80);
  iVar11 = (int)*(char *)(param1_01 + 0xab);
  iVar5 = *(int *)(param1_01 + 0xa4);
  if (-1 < iVar11) {
    iVar5 = iVar11;
  }
  if (iVar5 == 0) {
    iVar13 = (int)*(char *)(param1_01 + 0xb7);
    iVar11 = *(int *)(param1_01 + 0xb0);
    if (-1 < iVar13) {
      iVar11 = iVar13;
    }
    if (iVar11 == 0) {
      pauStack_78 = (undefined1 (*) [16])export::_Znwm(0x20);
      pauStack_78[1][2] = 0;
      *pauStack_78 = auRam0012e22c;
      *(undefined2 *)pauStack_78[1] = uRam0012e23c;
      uStack_74 = 0x12;
      iStack_70 = -0x7fffffe0;
    }
    else if (iVar13 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&pauStack_78,*(undefined4 *)(param1_01 + 0xac),*(int *)(param1_01 + 0xb0));
    }
    else {
      iStack_70 = *(int *)(param1_01 + 0xb4);
      uVar14 = *(undefined8 *)(param1_01 + 0xac);
      pauStack_78 = (undefined1 (*) [16])uVar14;
      uStack_74 = (undefined4)((ulonglong)uVar14 >> 0x20);
    }
    pppppppuVar3 = (undefined8 *******)
                   export::
                   _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                             (&pauStack_78,0,0x16e286,0xf);
    goto code_r0x80f53188;
  }
  uVar6 = iVar5 + 6;
  if (0x7fffffee < uVar6) goto code_r0x80f53231;
  piVar7 = *(int **)(param1_01 + 0xa0);
  if (uVar6 < 0xb) {
    uStack_54 = CONCAT13((char)uVar6,(undefined3)uStack_54);
    pppppppuVar1 = &ppppppuStack_5c;
  }
  else {
    pppppppuVar1 = (undefined8 *******)export::_Znwm((uVar6 & 0x7ffffff0) + 0x10);
    uStack_54 = (uVar6 & 0x7ffffff0) + 0x80000010;
    uStack_58 = uVar6;
    ppppppuStack_5c = (undefined8 ******)pppppppuVar1;
  }
  *(undefined2 *)(pppppppuVar1 + 1) = uRam0016df59;
  *pppppppuVar1 = ppppppuRam0016df55;
  if (iVar5 != 0) {
    if (-1 < iVar11) {
      piVar7 = (int *)(param1_01 + 0xa0);
    }
    memory_copy(0,0,iVar5,piVar7,(int)pppppppuVar1 + 6);
  }
  *(undefined1 *)((int)pppppppuVar1 + 6 + iVar5) = 0;
  if (*(double *)(piVar4 + 2) < 57.0) {
    pppppppuVar1 = (undefined8 *******)export::_Znwm(0x10);
    *(undefined1 *)((int)pppppppuVar1 + 0xd) = 0;
    *(ulonglong *)((int)pppppppuVar1 + 5) = CONCAT53(uRam0016dac2,uRam0016dabf);
    *(ulonglong *)pppppppuVar1 = CONCAT35(uRam0016dabf,uRam0016daba);
    uVar2 = unnamed_function_14745(auStack_40);
    if (uVar2 < 3) {
      pppppppuVar3 = pppppppuVar1;
      if (uVar2 != 0) {
        if (uVar2 != 0) {
          memory_copy(0,0,uVar2,auStack_40,(int)pppppppuVar1 + 0xd);
        }
        *(undefined1 *)((int)pppppppuVar1 + uVar2 + 0xd) = 0;
        uStack_60 = 0x80000010;
        goto code_r0x80f52ed5;
      }
      uVar15 = 0xd;
      uVar2 = 0x25;
      param1_00 = 0x30;
      pppppppuVar1 = (undefined8 *******)export::_Znwm(0x30);
code_r0x80f52f5d:
      memory_copy(0,0,uVar15,pppppppuVar3,pppppppuVar1);
      uVar6 = uVar2;
code_r0x80f52f68:
      *(undefined8 *)((undefined1 (*) [16])((int)pppppppuVar1 + uVar15))[1] = uRam0014775b;
      *(undefined1 (*) [16])((int)pppppppuVar1 + uVar15) = auRam0014774b;
      *(undefined1 *)((int)pppppppuVar1 + uVar6) = 0;
      unnamed_function_14769(pppppppuVar3);
      uStack_60 = param1_00 | 0x80000000;
      pppppppuVar3 = pppppppuVar1;
    }
    else {
      uVar6 = uVar2 + 0xd;
      if (0x7fffffee < uVar6) goto code_r0x80f53231;
      uVar15 = 0x1e;
      if (0x1e < uVar6) {
        uVar15 = uVar6;
      }
      pppppppuVar3 = (undefined8 *******)export::_Znwm((uVar15 & 0x7ffffff0) + 0x10);
      *(ulonglong *)((int)pppppppuVar3 + 5) = CONCAT53(uRam0016dac2,uRam0016dabf);
      *(ulonglong *)pppppppuVar3 = CONCAT35(uRam0016dabf,uRam0016daba);
      if (uVar2 != 0) {
        memory_copy(0,0,uVar2,auStack_40,(int)pppppppuVar3 + 0xd);
      }
      *(undefined1 *)((int)pppppppuVar3 + uVar6) = 0;
      unnamed_function_14769(pppppppuVar1);
      uStack_60 = (uVar15 & 0x7ffffff0) + 0x80000010;
code_r0x80f52ed5:
      uVar15 = uVar2 + 0xd;
      uVar8 = (uStack_60 & 0x7fffffff) - 1;
      if (uVar8 - uVar15 < 0x18) {
        if (0x7fffffd6 < uVar15) {
code_r0x80f53231:
          unnamed_function_209();
          do {
            halt_trap();
          } while( true );
        }
        uVar6 = 0x18;
        uVar2 = uVar2 + 0x25;
        uVar12 = uVar2;
        if (uVar2 <= uVar8 * 2) {
          uVar12 = uVar8 * 2;
        }
        param1_00 = 0x7ffffff0;
        if (uVar8 < 0x3fffffe8) {
          param1_00 = (uVar12 & 0x7ffffff0) + 0x10;
        }
        pppppppuVar1 = (undefined8 *******)export::_Znwm(param1_00);
        if (uVar15 != 0) goto code_r0x80f52f5d;
        uVar15 = 0;
        goto code_r0x80f52f68;
      }
      *(undefined8 *)((undefined1 (*) [16])((int)pppppppuVar3 + uVar15))[1] = uRam0014775b;
      *(undefined1 (*) [16])((int)pppppppuVar3 + uVar15) = auRam0014774b;
      uVar6 = uVar2 + 0x25;
      *(undefined1 *)((int)pppppppuVar3 + uVar6) = 0;
    }
    uVar2 = uStack_60 >> 0x18;
    ppppppuStack_68 = (undefined8 ******)pppppppuVar3;
    uStack_64 = uVar6;
  }
  else {
    ppppppuStack_68 = (undefined8 ******)((uint)ppppppuStack_68 & 0xffffff00);
    uStack_60 = uStack_60 & 0xffffff;
    uVar2 = 0;
  }
  pppppppuVar1 = (undefined8 *******)ppppppuStack_68;
  if (-1 < (char)uVar2) {
    uVar6 = uVar2;
    pppppppuVar1 = &ppppppuStack_68;
  }
  iVar11 = (uStack_54 & 0x7fffffff) - 1;
  uVar15 = (uint)uStack_54._3_1_;
  uVar2 = uStack_58;
  if (-1 < (int)uVar15) {
    iVar11 = 10;
    uVar2 = uVar15;
  }
  if (iVar11 - uVar2 < uVar6) {
    pppppppuVar3 = &ppppppuStack_5c;
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (pppppppuVar3,iVar11,(uVar6 + uVar2) - iVar11,uVar2,uVar2,0,uVar6,pppppppuVar1);
  }
  else {
    pppppppuVar3 = &ppppppuStack_5c;
    if (uVar6 != 0) {
      pppppppuVar9 = (undefined8 *******)ppppppuStack_5c;
      if (-1 < (int)uVar15) {
        pppppppuVar9 = pppppppuVar3;
      }
      if (uVar6 != 0) {
        memory_copy(0,0,uVar6,pppppppuVar1,uVar2 + (int)pppppppuVar9);
      }
      uVar6 = uVar6 + uVar2;
      if ((int)uStack_54 < 0) {
        uStack_58 = uVar6;
      }
      else {
        uStack_54 = CONCAT13((char)uVar6,(undefined3)uStack_54) & 0x7fffffff;
      }
      *(undefined1 *)(uVar6 + (int)pppppppuVar9) = 0;
    }
  }
code_r0x80f53188:
  pppppppuVar3[0] = (undefined8 ******)0x0;
  pppppppuVar3[1] = (undefined8 ******)0x0;
  ppppppuVar10 = pppppppuVar3[2];
  pppppppuVar3[2] = (undefined8 ******)0x0;
  uStack_50 = *(undefined8 *)pppppppuVar3;
  pppppuStack_48 = (undefined8 *****)ppppppuVar10;
  unnamed_function_13151(param1_01,&uStack_50);
  if ((int)pppppuStack_48 < 0) {
    unnamed_function_14769((undefined4)uStack_50);
  }
  if (iVar5 == 0) {
    if (iStack_70 < 0) {
      unnamed_function_14769(pauStack_78);
    }
  }
  else {
    if ((int)uStack_60 < 0) {
      unnamed_function_14769(ppppppuStack_68);
    }
    if ((int)uStack_54 < 0) {
      unnamed_function_14769(ppppppuStack_5c);
    }
  }
  return;
}



/* F13172   WASM index 13172  Address 0x80f53238 */

void unnamed_function_13172(int param1)

{
  int *piVar1;
  double dVar2;
  int iVar3;
  undefined1 auStack_100 [16];
  undefined1 auStack_f0 [16];
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  double dStack_d0;
  undefined8 uStack_c8;
  undefined1 auStack_c0 [16];
  undefined8 uStack_b0;
  undefined1 auStack_a8 [16];
  undefined4 uStack_98;
  int *piStack_94;
  undefined4 uStack_90;
  int iStack_8c;
  int *piStack_88;
  int *piStack_84;
  undefined1 auStack_80 [20];
  int *piStack_6c;
  int *piStack_64;
  int *piStack_5c;
  undefined1 uStack_58;
  undefined7 uStack_57;
  double dStack_50;
  undefined8 uStack_48;
  undefined1 auStack_40 [16];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 uStack_28;
  undefined7 uStack_27;
  undefined8 uStack_20;
  undefined4 uStack_18;
  int *piStack_14;
  undefined8 uStack_10;
  int *piStack_8;
  int *piStack_4;
  
  dVar2 = 0.0;
  if (*(char *)(param1 + 0x9e) == '\x01') {
    uStack_10 = 0;
    uStack_20 = 0;
    uStack_18 = 0;
    piStack_14 = (int *)0x0;
    uStack_28 = 5;
    piStack_4 = (int *)export::_Znwm(0x18);
    piStack_4[5] = 0;
    *piStack_4 = 0x174360;
    *(undefined1 (*) [16])(piStack_4 + 1) = ZEXT816(0);
    uStack_2c = 4;
    uStack_30 = 0x1349f0;
    piStack_8 = piStack_4 + 3;
    if (*(char *)(param1 + 0x79) == '\0') {
      dVar2 = (double)*(byte *)(param1 + 6);
    }
    uStack_58 = 1;
    uStack_48 = 0;
    auStack_40 = ZEXT816(0);
    uStack_b0 = 0x4001349f0;
    uStack_c8 = 0;
    auStack_c0 = ZEXT816(0);
    uStack_d8 = CONCAT71(uStack_57,1);
    dStack_d0 = dVar2;
    dStack_50 = dVar2;
    unnamed_function_7016(&uStack_28,&uStack_b0,&uStack_d8);
    auStack_100._1_7_ = uStack_27;
    auStack_100[0] = uStack_28;
    auStack_100._8_8_ = uStack_20;
    uStack_98 = uStack_18;
    piStack_94 = piStack_14;
    if (piStack_14 != (int *)0x0) {
      piStack_14[1] = piStack_14[1] + 1;
    }
    uStack_90 = (undefined4)uStack_10;
    iStack_8c = (int)uStack_10._4_4_;
    if (uStack_10._4_4_ != (int *)0x0) {
      *(int *)((int)uStack_10._4_4_ + 4) = *(int *)((int)uStack_10._4_4_ + 4) + 1;
    }
    piStack_88 = piStack_8;
    piStack_84 = piStack_4;
    if (piStack_4 != (int *)0x0) {
      piStack_4[1] = piStack_4[1] + 1;
    }
    uStack_e0 = CONCAT44(piStack_4,piStack_8);
    auStack_f0._4_4_ = piStack_14;
    auStack_f0._0_4_ = uStack_18;
    auStack_f0._8_4_ = (undefined4)uStack_10;
    auStack_f0._12_4_ = uStack_10._4_4_;
    auStack_a8 = auStack_100;
    unnamed_function_13146(auStack_80,0x1428a2,auStack_100);
    if ((piStack_5c != (int *)0x0) &&
       (iVar3 = piStack_5c[1], piStack_5c[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(piStack_5c);
      iVar3 = piStack_5c[2];
      if ((iVar3 == 0) || (piStack_5c[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_5c + 0x10) * 4))(piStack_5c);
      }
    }
    if ((piStack_64 != (int *)0x0) &&
       (iVar3 = piStack_64[1], piStack_64[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(piStack_64);
      iVar3 = piStack_64[2];
      if ((iVar3 == 0) || (piStack_64[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_64 + 0x10) * 4))(piStack_64);
      }
    }
    if ((piStack_6c != (int *)0x0) &&
       (iVar3 = piStack_6c[1], piStack_6c[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(piStack_6c);
      iVar3 = piStack_6c[2];
      if ((iVar3 == 0) || (piStack_6c[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_6c + 0x10) * 4))(piStack_6c);
      }
    }
    piVar1 = piStack_4;
    if ((piStack_4 != (int *)0x0) && (iVar3 = piStack_4[1], piStack_4[1] = iVar3 + -1, iVar3 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = uStack_10._4_4_;
    if ((uStack_10._4_4_ != (int *)0x0) &&
       (iVar3 = uStack_10._4_4_[1], uStack_10._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_10._4_4_ + 8) * 4))(uStack_10._4_4_);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_14;
    if ((piStack_14 != (int *)0x0) &&
       (iVar3 = piStack_14[1], piStack_14[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
  }
  return;
}



/* F13173   WASM index 13173  Address 0x80f5362e */

int unnamed_function_13173(int *param1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  double dVar10;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  
  iVar2 = *param1;
  iVar3 = *(int *)(iVar2 + 0xf8);
  if (iVar3 == 0) {
    return 0;
  }
  if (param1[0xd6] != 0) goto code_r0x80f53bb9;
  piVar1 = (int *)export::_Znwm(0x590);
  *piVar1 = 0x177b60;
  piVar1[1] = 0;
  piVar1[2] = 0;
  piVar5 = piVar1 + 4;
  piVar1[5] = 0;
  piVar1[6] = 0;
  *piVar5 = 0x197fec;
  uVar6 = *(undefined8 *)(iVar3 + 0x508);
  uVar7 = *(undefined8 *)(iVar3 + 0x510);
  uVar8 = *(undefined8 *)(iVar3 + 0x518);
  uVar9 = *(undefined8 *)(iVar3 + 0x520);
  iRam001e4880 = iRam001e4880 + 1;
  piVar1[7] = iRam001e4880;
  memory_fill(0,0x4c,0,piVar1 + 9);
  *(undefined1 (*) [16])(piVar1 + 0x24) = ZEXT816(0x3ff0000000000000) << 0x40;
  auVar11._8_8_ = 0x3ff0000000000000;
  auVar11._0_8_ = 0x3ff0000000000000;
  *(undefined1 (*) [16])(piVar1 + 0x20) = auVar11;
  auVar12._8_8_ = 0x3ff0000000000000;
  auVar12._0_8_ = 0x3ff0000000000000;
  *(undefined1 (*) [16])(piVar1 + 0x1c) = auVar12;
  piVar1[0x28] = 0;
  piVar1[0x29] = 0;
  memory_copy(0,0,0x80,0x1d4650,piVar1 + 0x2a);
  memory_copy(0,0,0x80,0x1d4650,piVar1 + 0x4a);
  piVar1[0x6a] = 0x101;
  memory_fill(0,0x50,0,piVar1 + 0x6c);
  piVar1[0x84] = 1;
  piVar1[0x82] = 0;
  piVar1[0x83] = 0;
  piVar1[0x80] = 0x1000001;
  *(undefined1 (*) [16])(piVar1 + 0x85) = ZEXT816(0);
  piVar1[0x89] = 0x3f800000;
  *(undefined1 (*) [16])(piVar1 + 0x8a) = ZEXT816(0);
  piVar1[0x8e] = 0x3f800000;
  *(undefined1 (*) [16])(piVar1 + 0x8f) = ZEXT816(0);
  piVar1[0x9b] = 0x1743cc;
  piVar1[0x9a] = 0x173;
  piVar1[0x97] = 0x1743cc;
  piVar1[0x96] = 0x173;
  piVar1[0x93] = 0x3f800000;
  memory_copy(0,0,0x80,0x1d4650,piVar1 + 0x9c);
  memory_copy(0,0,0x48,0x1d4608,piVar1 + 0xbc);
  piVar1[0xd3] = 0;
  *(undefined1 (*) [16])(piVar1 + 0xce) = ZEXT816(0);
  *(undefined1 *)(piVar1 + 0xd2) = 0;
  piVar1[0xd6] = 0;
  piVar1[0xd7] = 0;
  piVar1[0xd4] = 0;
  piVar1[0xd5] = 0x3ff00000;
  *(undefined1 (*) [16])(piVar1 + 0xd8) = ZEXT816(0);
  piVar1[0xe3] = 0x1743cc;
  piVar1[0xe2] = 0x174;
  piVar1[0xde] = 0;
  piVar1[0xdf] = 0;
  piVar1[0xdc] = 0;
  piVar1[0xdd] = 0x3ff00000;
  memory_copy(0,0,0x80,0x1d4650,piVar1 + 0xe4);
  memory_copy(0,0,0x80,0x1d4650,piVar1 + 0x104);
  memory_copy(0,0,0x80,0x1d4650,piVar1 + 0x124);
  *(undefined1 (*) [16])(piVar1 + 0x152) = ZEXT816(0x4041800000000000);
  auVar13._8_8_ = 0x4024000000000000;
  auVar13._0_8_ = 0x3ff0000000000000;
  *(undefined1 (*) [16])(piVar1 + 0x14e) = auVar13;
  *(undefined1 *)(piVar1 + 0x156) = 0;
  *(undefined8 *)(piVar1 + 0x14c) = uVar9;
  *(undefined8 *)(piVar1 + 0x14a) = uVar8;
  *(undefined8 *)(piVar1 + 0x148) = uVar7;
  *(undefined8 *)(piVar1 + 0x146) = uVar6;
  *piVar5 = 0x177b7c;
  *(undefined1 *)(piVar1 + 0x144) = 0;
  *(undefined1 (*) [16])(piVar1 + 0x158) = ZEXT816(0);
  *(undefined1 (*) [16])(piVar1 + 0x15c) = ZEXT816(0);
  *(undefined1 (*) [16])(piVar1 + 0x160) = ZEXT816(0);
  *(undefined1 *)(piVar1 + 8) = 10;
  unnamed_function_6917(piVar5);
  piVar4 = (int *)piVar1[6];
  if (piVar4 == (int *)0x0) {
    piVar1[5] = (int)piVar5;
    piVar1[1] = piVar1[1] + 1;
    piVar1[2] = piVar1[2] + 1;
    piVar1[6] = (int)piVar1;
code_r0x80f53a4a:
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
  else if (piVar4[1] == -1) {
    piVar1[5] = (int)piVar5;
    piVar1[1] = piVar1[1] + 1;
    piVar1[2] = piVar1[2] + 1;
    piVar1[6] = (int)piVar1;
    iVar3 = piVar4[2];
    if ((iVar3 == 0) || (piVar4[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
    }
    goto code_r0x80f53a4a;
  }
  iVar3 = *(int *)(iVar2 + 0xf8);
  *(undefined8 *)(piVar1 + 0x14e) = *(undefined8 *)(iVar3 + 0x528);
  *(undefined1 (*) [16])(piVar1 + 0x12) = *(undefined1 (*) [16])(iVar3 + 0x38);
  *(undefined8 *)(piVar1 + 0x10) = *(undefined8 *)(iVar3 + 0x30);
  *(undefined1 (*) [16])(piVar1 + 0x1a) = *(undefined1 (*) [16])(iVar3 + 0x58);
  *(undefined1 (*) [16])(piVar1 + 0x16) = *(undefined1 (*) [16])(iVar3 + 0x48);
  *(undefined8 *)(piVar1 + 0x1e) = *(undefined8 *)(iVar3 + 0x68);
  *(undefined1 (*) [16])(piVar1 + 0x20) = *(undefined1 (*) [16])(iVar3 + 0x70);
  piVar1[0x84] = *(int *)(iVar3 + 0x200);
  unnamed_function_6917(piVar5);
  param1[0xd6] = (int)piVar5;
  piVar5 = (int *)param1[0xd7];
  param1[0xd7] = (int)piVar1;
  piVar1[1] = piVar1[1] + 1;
  if ((piVar5 != (int *)0x0) && (iVar3 = piVar5[1], piVar5[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
    iVar3 = piVar5[2];
    if ((iVar3 == 0) || (piVar5[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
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
code_r0x80f53bb9:
  dVar10 = *(double *)(*(int *)(iVar2 + 0xf8) + 0x510);
  iVar2 = param1[0xd6];
  if (dVar10 != *(double *)(iVar2 + 0x510)) {
    *(double *)(iVar2 + 0x510) = dVar10;
    unnamed_function_6917(iVar2);
  }
  return iVar2;
}



/* F13174   WASM index 13174  Address 0x80f53be7 */

uint unnamed_function_13174(undefined4 *param1,byte *param2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined8 uStack_110;
  undefined1 auStack_108 [16];
  undefined1 auStack_f8 [16];
  undefined2 uStack_e2;
  undefined8 uStack_e0;
  undefined1 auStack_d8 [16];
  undefined1 auStack_c8 [16];
  undefined4 auStack_b8 [2];
  undefined4 uStack_b0;
  int iStack_ac;
  undefined1 uStack_a8;
  undefined7 uStack_a7;
  undefined1 auStack_a0 [16];
  undefined8 uStack_90;
  undefined4 *puStack_88;
  undefined4 *puStack_84;
  undefined1 auStack_80 [20];
  int *piStack_6c;
  int *piStack_64;
  int *piStack_5c;
  undefined1 uStack_58;
  undefined7 uStack_57;
  undefined1 auStack_50 [16];
  undefined8 uStack_40;
  undefined4 *puStack_38;
  undefined4 *puStack_34;
  undefined1 auStack_30 [20];
  int *piStack_1c;
  int *piStack_14;
  int *piStack_c;
  undefined2 uStack_2;
  
  uVar1 = (uint)*(byte *)((int)param1 + 0x79);
  uVar2 = (uint)*param2;
  if (param2[1] == 0) {
    uVar2 = uVar1 ^ 1;
  }
  if (uVar1 != (uVar2 & 1)) {
    if ((uVar2 & 1) == 0) {
      *(undefined1 *)((int)param1 + 0x79) = 0;
      unnamed_function_13148(param1);
      if (*(char *)((int)param1 + 0x9e) == '\x01') {
        uStack_90 = 0;
        auStack_a0 = ZEXT816(0);
        uStack_a8 = 5;
        puStack_84 = (undefined4 *)export::_Znwm(0x18);
        puStack_84[5] = 0;
        *puStack_84 = 0x174360;
        *(undefined1 (*) [16])(puStack_84 + 1) = ZEXT816(0);
        puStack_88 = puStack_84 + 3;
        uStack_e0 = CONCAT71(uStack_a7,uStack_a8);
        auStack_d8 = auStack_a0;
        auStack_c8._8_4_ = puStack_88;
        auStack_c8._0_8_ = uStack_90;
        auStack_c8._12_4_ = puStack_84;
        unnamed_function_13146(auStack_80,0x1387f8,&uStack_e0);
        if ((piStack_5c != (int *)0x0) &&
           (iVar3 = piStack_5c[1], piStack_5c[1] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(piStack_5c);
          iVar3 = piStack_5c[2];
          if ((iVar3 == 0) || (piStack_5c[2] = iVar3 + -1, iVar3 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_5c + 0x10) * 4))(piStack_5c);
          }
        }
        if ((piStack_64 != (int *)0x0) &&
           (iVar3 = piStack_64[1], piStack_64[1] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(piStack_64);
          iVar3 = piStack_64[2];
          if ((iVar3 == 0) || (piStack_64[2] = iVar3 + -1, iVar3 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_64 + 0x10) * 4))(piStack_64);
          }
        }
        if ((piStack_6c != (int *)0x0) &&
           (iVar3 = piStack_6c[1], piStack_6c[1] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(piStack_6c);
          iVar3 = piStack_6c[2];
          if ((iVar3 == 0) || (piStack_6c[2] = iVar3 + -1, iVar3 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_6c + 0x10) * 4))(piStack_6c);
          }
        }
        unnamed_function_13148(param1);
      }
      unnamed_function_13158(param1);
      iStack_ac = 0x1d46d0;
      uStack_b0 = 0x351e;
      auStack_b8[0] = *param1;
      unnamed_function_6984(auStack_b8,250.0);
      if (*(uint *)(iStack_ac + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_ac + 4) * 4))(auStack_b8[0]);
      }
    }
    else {
      if (*(char *)(param1 + 0x27) == '\x01') {
        uStack_e2 = 0x100;
        uStack_2 = 0x100;
        unnamed_function_13149(param1,&uStack_e2);
      }
      if (*(char *)(param1 + 1) == '\x01') {
        unnamed_function_13150(param1,0);
      }
      *(undefined1 *)((int)param1 + 0x79) = 1;
      unnamed_function_13156(param1);
      uStack_40 = 0;
      auStack_50 = ZEXT816(0);
      uStack_58 = 5;
      puStack_34 = (undefined4 *)export::_Znwm(0x18);
      puStack_34[5] = 0;
      *puStack_34 = 0x174360;
      *(undefined1 (*) [16])(puStack_34 + 1) = ZEXT816(0);
      puStack_38 = puStack_34 + 3;
      uStack_110 = CONCAT71(uStack_57,uStack_58);
      auStack_108 = auStack_50;
      auStack_f8._8_4_ = puStack_38;
      auStack_f8._0_8_ = uStack_40;
      auStack_f8._12_4_ = puStack_34;
      unnamed_function_13146(auStack_30,0x12efd2,&uStack_110);
      if ((piStack_c != (int *)0x0) && (iVar3 = piStack_c[1], piStack_c[1] = iVar3 + -1, iVar3 == 0)
         ) {
        (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
        iVar3 = piStack_c[2];
        if ((iVar3 == 0) || (piStack_c[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(piStack_c);
        }
      }
      if ((piStack_14 != (int *)0x0) &&
         (iVar3 = piStack_14[1], piStack_14[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
        iVar3 = piStack_14[2];
        if ((iVar3 == 0) || (piStack_14[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
        }
      }
      if ((piStack_1c != (int *)0x0) &&
         (iVar3 = piStack_1c[1], piStack_1c[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
        iVar3 = piStack_1c[2];
        if ((iVar3 == 0) || (piStack_1c[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(piStack_1c);
        }
      }
    }
    uVar1 = (uint)*(byte *)((int)param1 + 0x79);
  }
  return uVar1 & 1;
}



/* F13175   WASM index 13175  Address 0x80f54022 */

void unnamed_function_13175(int *param1,int param2)

{
  int iVar1;
  int param1_00;
  int iVar2;
  int *piVar3;
  int param3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 param1_01;
  int *piVar8;
  int *param1_02;
  int iVar9;
  int iVar10;
  int iStack_24;
  undefined8 uStack_20;
  int iStack_18;
  int *piStack_14;
  int **ppiStack_10;
  int *piStack_c;
  undefined8 *puStack_8;
  
  param1_00 = 0;
  iVar10 = 0;
  if ((*(char *)(param2 + 0x88) == '\x01') && (*(int *)(param2 + 0x80) != 0)) {
    if (*(char *)(param2 + 0x78) == '\x01') {
      piVar3 = (int *)unnamed_function_13209();
    }
    else {
      piVar3 = (int *)unnamed_function_13185();
    }
    iStack_18 = 0;
    uStack_20 = 0;
    iStack_24 = 0;
    iVar5 = piVar3[1];
    if (iVar5 < 1) {
      *(undefined1 *)(param1 + 3) = 0;
      *(undefined1 *)param1 = 0;
    }
    else {
      do {
        iVar2 = iStack_24;
        iVar6 = *(int *)(param2 + 0x80) * 0xc;
        if (*(int *)(param2 + 0x80) == 0) {
          iVar1 = 0;
code_r0x80f5413c:
          if (iVar1 != iVar6) {
            piStack_14 = (int *)(param1_00 + iVar10 * 4);
            puStack_8 = &uStack_20;
            piStack_c = &iStack_24;
            ppiStack_10 = &piStack_14;
            if (iStack_18 == iVar10) {
              unnamed_function_350(&ppiStack_10);
              piVar8 = piStack_14;
            }
            else {
              *piStack_14 = iVar2;
              piVar8 = piStack_14 + 1;
            }
            iVar10 = (int)piVar8 - (int)uStack_20 >> 2;
            uStack_20 = CONCAT44(iVar10,(int)uStack_20);
            iVar5 = piVar3[1];
            param1_00 = (int)uStack_20;
            iVar2 = iStack_24;
          }
        }
        else {
          iVar7 = *(int *)(param2 + 0x7c);
          iVar1 = 0;
          param1_01 = *(undefined4 *)(*piVar3 + iStack_24 * 0x20);
          param3 = unnamed_function_14745(param1_01);
          do {
            piVar8 = (int *)(iVar1 + iVar7);
            iVar9 = (int)*(char *)((int)piVar8 + 0xb);
            iVar4 = piVar8[1];
            if (-1 < iVar9) {
              iVar4 = iVar9;
            }
            if (iVar4 == param3) {
              if (param3 == -1) {
                unnamed_function_655();
                do {
                  halt_trap();
                } while( true );
              }
              param1_02 = (int *)*piVar8;
              if (-1 < iVar9) {
                param1_02 = piVar8;
              }
              iVar4 = unnamed_function_14743(param1_02,param1_01,param3);
              if (iVar4 == 0) goto code_r0x80f5413c;
            }
            iVar1 = iVar1 + 0xc;
          } while (iVar6 != iVar1);
        }
        iStack_24 = iVar2 + 1;
      } while (iStack_24 < iVar5);
      if (iVar10 == 0) {
        *(undefined1 *)(param1 + 3) = 0;
        *(undefined1 *)param1 = 0;
        if (param1_00 != 0) {
          uStack_20 = uStack_20 & 0xffffffff;
          unnamed_function_14769(param1_00);
        }
      }
      else {
        param1[1] = iVar10;
        *param1 = param1_00;
        *(undefined1 *)(param1 + 3) = 1;
        param1[2] = iStack_18;
      }
    }
  }
  else {
    *(undefined1 *)(param1 + 3) = 0;
    *(undefined1 *)param1 = 0;
  }
  return;
}



/* F13176   WASM index 13176  Address 0x80f54228 */

void unnamed_function_13176(int *param1)

{
  undefined8 *puVar1;
  int param1_00;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined8 uVar7;
  undefined1 (*pauStack_20) [16];
  undefined4 uStack_1c;
  int iStack_18;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  param1_00 = *(int *)(*param1 + 0x210);
  if (param1_00 != 0) {
    unnamed_function_13148(param1_00);
    iVar5 = (int)*(char *)(param1_00 + 0xab);
    iVar2 = *(int *)(param1_00 + 0xa4);
    if (-1 < iVar5) {
      iVar2 = iVar5;
    }
    if (iVar2 == 0) {
      iVar6 = (int)*(char *)(param1_00 + 0xb7);
      iVar5 = *(int *)(param1_00 + 0xb0);
      if (-1 < iVar6) {
        iVar5 = iVar6;
      }
      if (iVar5 == 0) {
        pauStack_20 = (undefined1 (*) [16])export::_Znwm(0x20);
        pauStack_20[1][2] = 0;
        *pauStack_20 = auRam0012e22c;
        *(undefined2 *)pauStack_20[1] = uRam0012e23c;
        uStack_1c = 0x12;
        iStack_18 = -0x7fffffe0;
      }
      else if (iVar6 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&pauStack_20,*(undefined4 *)(param1_00 + 0xac),*(int *)(param1_00 + 0xb0));
      }
      else {
        iStack_18 = *(int *)(param1_00 + 0xb4);
        uVar7 = *(undefined8 *)(param1_00 + 0xac);
        pauStack_20 = (undefined1 (*) [16])uVar7;
        uStack_1c = (undefined4)((ulonglong)uVar7 >> 0x20);
      }
      puVar1 = (undefined8 *)
               export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                         (&pauStack_20,0,0x16e286,0xf);
      uStack_10 = *puVar1;
      *puVar1 = 0;
      uStack_8 = *(int *)(puVar1 + 1);
      *(undefined4 *)(puVar1 + 1) = 0;
    }
    else {
      uVar3 = iVar2 + 6;
      if (0x7fffffee < uVar3) {
        unnamed_function_209();
        do {
          halt_trap();
        } while( true );
      }
      piVar4 = *(int **)(param1_00 + 0xa0);
      if (uVar3 < 0xb) {
        uStack_8 = CONCAT13((char)uVar3,(undefined3)uStack_8);
        puVar1 = &uStack_10;
      }
      else {
        puVar1 = (undefined8 *)export::_Znwm((uVar3 & 0x7ffffff0) + 0x10);
        uStack_8 = (uVar3 & 0x7ffffff0) + 0x80000010;
        uStack_10 = CONCAT44(uVar3,puVar1);
      }
      *(undefined2 *)((int)puVar1 + 4) = uRam0016df59;
      *(undefined4 *)puVar1 = uRam0016df55;
      if (iVar2 != 0) {
        if (-1 < iVar5) {
          piVar4 = (int *)(param1_00 + 0xa0);
        }
        memory_copy(0,0,iVar2,piVar4,(int)puVar1 + 6);
      }
      *(undefined1 *)((int)puVar1 + 6 + iVar2) = 0;
    }
    unnamed_function_13151(param1_00,&uStack_10);
    if (uStack_8 < 0) {
      unnamed_function_14769((undefined4)uStack_10);
    }
    if ((iVar2 == 0) && (iStack_18 < 0)) {
      unnamed_function_14769(pauStack_20);
    }
  }
  return;
}



/* F13177   WASM index 13177  Address 0x80f5442c */

uint unnamed_function_13177(int param1,byte *param2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 auStack_c [2];
  char cStack_1;
  
  if ((param2[1] & 1) == 0) {
    param2 = (byte *)(param1 + 5);
  }
  unnamed_function_13153(param1,(*param2 ^ 0xffffffff) & 1);
  iVar1 = 10;
  if (*(char *)(param1 + 5) == '\0') {
    iVar1 = 9;
  }
  cStack_1 = (char)iVar1;
  if (iVar1 != 0) {
    uVar2 = 0x13ab2e;
    if (*(char *)(param1 + 5) == '\0') {
      uVar2 = 0x1395a2;
    }
    memory_copy(0,0,iVar1,uVar2,auStack_c);
  }
  *(undefined1 *)(iVar1 + (int)auStack_c) = 0;
  unnamed_function_13151(param1,auStack_c);
  if (cStack_1 < '\0') {
    unnamed_function_14769(auStack_c[0]);
  }
  return (*(byte *)(param1 + 5) ^ 0xffffffff) & 1;
}



/* F13178   WASM index 13178  Address 0x80f544ca */

void unnamed_function_13178(int param1,int *param2)

{
  bool bVar1;
  undefined1 auVar2 [16];
  undefined4 ****param8;
  int param2_00;
  undefined8 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined8 uVar7;
  uint uVar8;
  undefined2 uStack_4a;
  undefined4 ***pppuStack_48;
  uint uStack_44;
  char cStack_3d;
  undefined4 auStack_3c [2];
  char cStack_31;
  undefined8 uStack_30;
  undefined4 uStack_28;
  undefined8 uStack_20;
  undefined4 uStack_18;
  undefined1 (*pauStack_10) [16];
  undefined4 uStack_c;
  uint uStack_8;
  undefined2 uStack_2;
  
  unnamed_function_13150(param1,1);
  if ((char)param2[1] == '\x01') {
    param2_00 = *param2;
  }
  else {
    param2_00 = unnamed_function_13229(param1 + 0x8c);
  }
  if ((param2_00 != 0) && (*(char *)(param1 + 0x78) == '\x01')) {
    uStack_4a = 0x100;
    uStack_2 = 0x100;
    unnamed_function_13166(param1,&uStack_4a);
  }
  iVar4 = *(int *)(param1 + 0x90);
  unnamed_function_13227(param1 + 0x8c,param2_00);
  if (*(int *)(param1 + 0x90) != iVar4) {
    *(undefined1 *)(param1 + 0x60) = 0;
    *(undefined1 *)(param1 + 0x30) = 0;
    *(undefined1 *)(param1 + 0x328) = 0;
    *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
    *(undefined1 *)(param1 + 0x28) = 0;
    *(undefined1 (*) [16])(param1 + 0x38) = ZEXT816(0);
    *(undefined1 *)(param1 + 0x48) = 0;
    if (*(char *)(param1 + 0x118) == '\x01') {
      *(undefined1 *)(param1 + 0x118) = 0;
    }
    if (*(char *)(param1 + 0x168) == '\x01') {
      *(undefined1 *)(param1 + 0x168) = 0;
    }
    *(undefined8 *)(param1 + 0x170) = 0;
    unnamed_function_13154(param1);
  }
  if (param2_00 == 0) {
    if (iVar4 != 0) {
      unnamed_function_13155(&uStack_20,param1);
      puVar3 = (undefined8 *)
               export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                         (&uStack_20,0,0x16e842,0x17);
      uVar7 = *puVar3;
      *puVar3 = 0;
      uStack_8 = *(uint *)(puVar3 + 1);
      *(undefined4 *)(puVar3 + 1) = 0;
      pauStack_10 = (undefined1 (*) [16])uVar7;
      uStack_c = (undefined4)((ulonglong)uVar7 >> 0x20);
      unnamed_function_13151(param1,&pauStack_10);
      if ((int)uStack_8 < 0) {
        unnamed_function_14769(pauStack_10);
      }
      if ((int)uStack_18 < 0) {
        unnamed_function_14769((undefined8 *)uStack_20);
      }
      goto code_r0x80f54969;
    }
    pauStack_10 = (undefined1 (*) [16])export::_Znwm(0x30);
    pauStack_10[2][7] = 0;
    *pauStack_10 = auRam00168e3c;
    auVar2[0xf] = uRam00168e5b;
    auVar2._0_15_ = auRam00168e4c;
    pauStack_10[1] = auVar2;
    *(ulonglong *)(pauStack_10[1] + 0xf) = CONCAT71(uRam00168e5c,uRam00168e5b);
    uStack_c = 0x27;
    uStack_8 = 0x80000030;
    unnamed_function_13151(param1,&pauStack_10);
code_r0x80f548ef:
    unnamed_function_14769(pauStack_10);
    if (param2_00 == 0) goto code_r0x80f54969;
  }
  else {
    unnamed_function_13228(auStack_3c,param1 + 0x8c);
    puVar3 = (undefined8 *)
             export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                       (auStack_3c,0,0x16de68,8);
    uVar8 = *(uint *)(puVar3 + 1);
    uVar7 = *puVar3;
    *puVar3 = 0;
    *(undefined4 *)(puVar3 + 1) = 0;
    iVar4 = (uVar8 & 0x7fffffff) - 1;
    uStack_28._3_1_ = (char)(uVar8 >> 0x18);
    bVar1 = -1 < uStack_28._3_1_;
    if (bVar1) {
      iVar4 = 10;
    }
    uStack_30._4_4_ = (int)((ulonglong)uVar7 >> 0x20);
    iVar5 = uStack_30._4_4_;
    if (bVar1) {
      iVar5 = (int)uStack_28._3_1_;
    }
    uStack_30 = uVar7;
    uStack_28 = uVar8;
    if ((uint)(iVar4 - iVar5) < 5) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                (&uStack_30,iVar4,(iVar5 - iVar4) + 5,iVar5,iVar5,0,5,0x16e876);
    }
    else {
      uStack_30._0_4_ = (undefined8 *)uVar7;
      puVar3 = (undefined8 *)uStack_30;
      if (bVar1) {
        puVar3 = &uStack_30;
      }
      *(undefined1 *)((undefined4 *)((int)puVar3 + iVar5) + 1) = uRam0016e87a;
      *(undefined4 *)((int)puVar3 + iVar5) = uRam0016e876;
      iVar5 = iVar5 + 5;
      if ((int)uStack_28 < 0) {
        uStack_30 = CONCAT44(iVar5,(undefined8 *)uStack_30);
      }
      else {
        uStack_28 = CONCAT13((char)iVar5,(undefined3)uStack_28) & 0x7fffffff;
      }
      *(undefined1 *)(iVar5 + (int)puVar3) = 0;
    }
    uStack_18 = uStack_28;
    uStack_20 = uStack_30;
    uStack_30 = 0;
    uStack_28 = 0;
    unnamed_function_13155(&pppuStack_48,param1);
    param8 = (undefined4 ****)pppuStack_48;
    if (-1 < cStack_3d) {
      uStack_44 = (int)cStack_3d;
      param8 = &pppuStack_48;
    }
    iVar4 = (uStack_18 & 0x7fffffff) - 1;
    iVar5 = (int)uStack_18._3_1_;
    if (-1 < iVar5) {
      iVar4 = 10;
    }
    iVar6 = uStack_20._4_4_;
    if (-1 < iVar5) {
      iVar6 = iVar5;
    }
    if ((uint)(iVar4 - iVar6) < uStack_44) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                (&uStack_20,iVar4,(uStack_44 + iVar6) - iVar4,iVar6,iVar6,0,uStack_44,param8);
    }
    else if (uStack_44 != 0) {
      puVar3 = (undefined8 *)uStack_20;
      if (-1 < iVar5) {
        puVar3 = &uStack_20;
      }
      if (uStack_44 != 0) {
        memory_copy(0,0,uStack_44,param8,iVar6 + (int)puVar3);
      }
      iVar6 = uStack_44 + iVar6;
      if ((int)uStack_18 < 0) {
        uStack_20 = CONCAT44(iVar6,(undefined8 *)uStack_20);
      }
      else {
        uStack_18 = CONCAT13((char)iVar6,(undefined3)uStack_18) & 0x7fffffff;
      }
      *(undefined1 *)(iVar6 + (int)puVar3) = 0;
    }
    uVar8 = uStack_18;
    uStack_8 = uStack_18;
    pauStack_10 = (undefined1 (*) [16])uStack_20;
    uStack_c = (undefined4)((ulonglong)uStack_20 >> 0x20);
    uStack_20 = 0;
    uStack_18 = 0;
    unnamed_function_13151(param1,&pauStack_10);
    if ((int)uVar8 < 0) goto code_r0x80f548ef;
  }
  if (cStack_3d < '\0') {
    unnamed_function_14769(pppuStack_48);
  }
  if ((int)uStack_18 < 0) {
    unnamed_function_14769((undefined8 *)uStack_20);
  }
  if ((int)uStack_28 < 0) {
    unnamed_function_14769((undefined8 *)uStack_30);
  }
  if (cStack_31 < '\0') {
    unnamed_function_14769(auStack_3c[0]);
  }
code_r0x80f54969:
  if (((*(int *)(param1 + 0x90) != 0) && (*(char **)(param1 + 0x94) != (char *)0x0)) &&
     (**(char **)(param1 + 0x94) == '\x01')) {
    unnamed_function_13353((int *)(param1 + 0x90));
  }
  return;
}



/* F13179   WASM index 13179  Address 0x80f54998 */

void unnamed_function_13179(int param1,int param2,int param3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 auStack_1c [2];
  char cStack_11;
  int iStack_10;
  int iStack_c;
  char cStack_4;
  
  if (param3 == 0) {
    *(undefined1 *)(param1 + 7) = 0;
  }
  if (*(char *)(param1 + 0x78) == '\x01') {
    unnamed_function_13164(param1);
  }
  unnamed_function_13175(&iStack_10,param1);
  iVar2 = iStack_10;
  if ((cStack_4 == '\x01') && (iStack_c != 0)) {
    iVar1 = unnamed_function_14748(iStack_10,*(undefined4 *)(param1 + 8),iStack_c);
    *(double *)(param1 + 0x10) = -*(double *)(param1 + 0x10);
    iVar3 = -1;
    if (param2 < 1) {
      iVar3 = 0;
    }
    iVar4 = iVar3;
    if (iVar1 != iVar2 + iStack_c * 4) {
      iVar4 = iVar1 - iVar2 >> 2;
    }
    if (iVar1 == 0) {
      iVar4 = iVar3;
    }
    *(undefined4 *)(param1 + 8) =
         *(undefined4 *)
          (iVar2 + (((param2 + iStack_c + iVar4) % iStack_c + iStack_c) % iStack_c) * 4);
    *(undefined1 *)(param1 + 0x60) = 0;
    *(undefined1 *)(param1 + 0x30) = 0;
    *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
    *(undefined1 *)(param1 + 0x28) = 0;
    *(undefined1 (*) [16])(param1 + 0x38) = ZEXT816(0);
    *(undefined1 *)(param1 + 0x48) = 0;
    unnamed_function_13154(param1);
    unnamed_function_13165(param1);
    unnamed_function_13155(auStack_1c,param1);
    unnamed_function_13151(param1,auStack_1c);
    if (cStack_11 < '\0') {
      unnamed_function_14769(auStack_1c[0]);
    }
  }
  else {
    if (*(char *)(param1 + 0x78) == '\x01') {
      iVar2 = unnamed_function_13209();
    }
    else {
      iVar2 = unnamed_function_13185();
    }
    iVar2 = *(int *)(iVar2 + 4);
    *(undefined1 *)(param1 + 0x60) = 0;
    *(undefined1 *)(param1 + 0x30) = 0;
    *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
    *(undefined1 *)(param1 + 0x28) = 0;
    *(undefined1 (*) [16])(param1 + 0x38) = ZEXT816(0);
    *(undefined1 *)(param1 + 0x48) = 0;
    *(double *)(param1 + 0x10) = -*(double *)(param1 + 0x10);
    *(int *)(param1 + 8) = (iVar2 + (*(int *)(param1 + 8) + param2 + iVar2) % iVar2) % iVar2;
    unnamed_function_13154(param1);
    unnamed_function_13165(param1);
    unnamed_function_13155(auStack_1c,param1);
    unnamed_function_13151(param1,auStack_1c);
    if (cStack_11 < '\0') {
      unnamed_function_14769(auStack_1c[0]);
    }
    if (cStack_4 == '\0') {
      return;
    }
  }
  if (iStack_10 != 0) {
    unnamed_function_14769(iStack_10);
  }
  return;
}



/* F13180   WASM index 13180  Address 0x80f54bb3 */

void unnamed_function_13180(int param1,double param2)

{
  ulonglong uVar1;
  int *piVar2;
  undefined8 *puVar3;
  int iVar4;
  int iVar5;
  undefined1 auStack_120 [16];
  undefined1 auStack_110 [16];
  undefined8 uStack_100;
  undefined8 uStack_f8;
  double dStack_f0;
  undefined8 uStack_e8;
  undefined1 auStack_e0 [16];
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined4 uStack_c0;
  undefined8 uStack_b8;
  int iStack_b0;
  undefined1 auStack_a8 [16];
  undefined4 uStack_98;
  int *piStack_94;
  undefined4 uStack_90;
  int iStack_8c;
  int *piStack_88;
  int *piStack_84;
  undefined1 auStack_80 [20];
  int *piStack_6c;
  int *piStack_64;
  int *piStack_5c;
  undefined1 uStack_58;
  undefined7 uStack_57;
  double dStack_50;
  undefined8 uStack_48;
  undefined1 auStack_40 [16];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 uStack_28;
  undefined7 uStack_27;
  undefined8 uStack_20;
  undefined4 uStack_18;
  int *piStack_14;
  undefined8 uStack_10;
  int *piStack_8;
  int *piStack_4;
  
  uStack_10 = 0;
  uStack_20 = 0;
  uStack_18 = 0;
  piStack_14 = (int *)0x0;
  uStack_28 = 5;
  piStack_4 = (int *)export::_Znwm(0x18);
  piStack_4[5] = 0;
  *piStack_4 = 0x174360;
  *(undefined1 (*) [16])(piStack_4 + 1) = ZEXT816(0);
  uStack_2c = 2;
  uStack_30 = 0x1338f5;
  uStack_58 = 2;
  auStack_e0 = ZEXT816(0);
  uStack_48 = 0;
  piStack_8 = piStack_4 + 3;
  uStack_e8 = 0;
  uStack_d0 = 0x2001338f5;
  uStack_f8 = CONCAT71(uStack_57,2);
  dStack_f0 = param2;
  dStack_50 = param2;
  auStack_40 = auStack_e0;
  unnamed_function_7016(&uStack_28,&uStack_d0,&uStack_f8);
  auStack_120._1_7_ = uStack_27;
  auStack_120[0] = uStack_28;
  auStack_120._8_8_ = uStack_20;
  uStack_98 = uStack_18;
  piStack_94 = piStack_14;
  if (piStack_14 != (int *)0x0) {
    piStack_14[1] = piStack_14[1] + 1;
  }
  uStack_90 = (undefined4)uStack_10;
  iStack_8c = (int)uStack_10._4_4_;
  if (uStack_10._4_4_ != (int *)0x0) {
    *(int *)((int)uStack_10._4_4_ + 4) = *(int *)((int)uStack_10._4_4_ + 4) + 1;
  }
  piStack_88 = piStack_8;
  piStack_84 = piStack_4;
  if (piStack_4 != (int *)0x0) {
    piStack_4[1] = piStack_4[1] + 1;
  }
  uStack_100 = CONCAT44(piStack_4,piStack_8);
  auStack_110._4_4_ = piStack_14;
  auStack_110._0_4_ = uStack_18;
  auStack_110._8_4_ = (undefined4)uStack_10;
  auStack_110._12_4_ = uStack_10._4_4_;
  auStack_a8 = auStack_120;
  unnamed_function_13146(auStack_80,0x141e82,auStack_120);
  if ((piStack_5c != (int *)0x0) && (iVar5 = piStack_5c[1], piStack_5c[1] = iVar5 + -1, iVar5 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(piStack_5c);
    iVar5 = piStack_5c[2];
    if ((iVar5 == 0) || (piStack_5c[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_5c + 0x10) * 4))(piStack_5c);
    }
  }
  if ((piStack_64 != (int *)0x0) && (iVar5 = piStack_64[1], piStack_64[1] = iVar5 + -1, iVar5 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(piStack_64);
    iVar5 = piStack_64[2];
    if ((iVar5 == 0) || (piStack_64[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_64 + 0x10) * 4))(piStack_64);
    }
  }
  if ((piStack_6c != (int *)0x0) && (iVar5 = piStack_6c[1], piStack_6c[1] = iVar5 + -1, iVar5 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(piStack_6c);
    iVar5 = piStack_6c[2];
    if ((iVar5 == 0) || (piStack_6c[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_6c + 0x10) * 4))(piStack_6c);
    }
  }
  unnamed_function_13148(param1);
  if (*(char *)(param1 + 0x9e) == '\0') {
    if (*(char *)(param1 + 0x79) == '\x01') {
      *(undefined1 *)(param1 + 0x79) = 0;
    }
    unnamed_function_13158(param1);
    iVar4 = (int)*(char *)(param1 + 0xab);
    iVar5 = *(int *)(param1 + 0xa4);
    if (-1 < iVar4) {
      iVar5 = iVar4;
    }
    if (iVar5 == 0) {
      uVar1 = (ulonglong)uStack_c8 >> 0x20;
      uStack_c8 = CONCAT44((uint)uVar1 & 0xffffff00,0x656b6174);
      uStack_c0 = CONCAT13(4,(undefined3)uStack_c0);
    }
    else if (-1 < iVar4) {
      uStack_c0 = *(int *)(param1 + 0xa8);
      uStack_c8 = *(undefined8 *)(param1 + 0xa0);
    }
    else {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_c8,*(undefined4 *)(param1 + 0xa0),*(int *)(param1 + 0xa4));
    }
    puVar3 = (undefined8 *)
             export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                       (&uStack_c8,0,0x16df55,6);
    uStack_b8 = *puVar3;
    *puVar3 = 0;
    iStack_b0 = *(int *)(puVar3 + 1);
    *(undefined4 *)(puVar3 + 1) = 0;
    unnamed_function_13151(param1,&uStack_b8);
    if (iStack_b0 < 0) {
      unnamed_function_14769((undefined4)uStack_b8);
    }
    if (uStack_c0 < 0) {
      unnamed_function_14769((undefined4)uStack_c8);
    }
  }
  piVar2 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar5 = piStack_4[1], piStack_4[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar5 = piVar2[2];
    if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = uStack_10._4_4_;
  if ((uStack_10._4_4_ != (int *)0x0) &&
     (iVar5 = uStack_10._4_4_[1], uStack_10._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_10._4_4_ + 8) * 4))(uStack_10._4_4_);
    iVar5 = piVar2[2];
    if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = piStack_14;
  if ((piStack_14 != (int *)0x0) && (iVar5 = piStack_14[1], piStack_14[1] = iVar5 + -1, iVar5 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar5 = piVar2[2];
    if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  return;
}



/* F13181   WASM index 13181  Address 0x80f55097 */

double * unnamed_function_13181(int *param1,double param2)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double *pdVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  double *pdVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double param1_00;
  double dVar13;
  undefined1 auVar14 [16];
  double dVar15;
  undefined1 uStack_10;
  undefined7 uStack_f;
  char cStack_8;
  
  pdVar4 = (double *)(param1 + 0x86);
  iVar5 = *param1;
  if (*(int *)(iVar5 + 0x138) == 0) {
    return pdVar4;
  }
  dVar9 = *(double *)(iVar5 + 0x58);
  dVar10 = *(double *)(iVar5 + 0x50);
  dVar11 = *(double *)(iVar5 + 0x60);
  if (dVar11 == 0.0) {
    iVar5 = unnamed_function_1567();
    dVar11 = *(double *)(iVar5 + 0x40);
  }
  for (dVar12 = dVar10 - *(double *)(param1 + 0xba); 3.141592653589793 < dVar12;
      dVar12 = dVar12 + -6.283185307179586) {
  }
  for (; dVar12 < -3.141592653589793; dVar12 = dVar12 + 6.283185307179586) {
  }
  if ((((0.008726646259971648 < ABS(dVar12)) || ((*(byte *)(param1 + 0xc0) & 1) == 0)) ||
      (0.008726646259971648 < ABS(dVar9 - *(double *)(param1 + 0xbc)))) ||
     (0.05 < ABS(dVar11 - *(double *)(param1 + 0xbe)))) {
    *(undefined1 *)(param1 + 0xc0) = 1;
    *(double *)(param1 + 0xbe) = dVar11;
    *(double *)(param1 + 0xbc) = dVar9;
    *(double *)(param1 + 0xba) = dVar10;
    iVar6 = *param1;
    iVar5 = unnamed_function_1567();
    dVar9 = *(double *)(iVar5 + 0x48);
    iVar7 = *(int *)(iVar6 + 0x138);
    dVar10 = *(double *)(iVar7 + 0x38);
    dVar11 = *(double *)(iVar6 + 0x60);
    if (*(double *)(iVar6 + 0x60) == 0.0) {
      dVar11 = *(double *)(iVar5 + 0x40);
    }
    dVar15 = *(double *)(iVar6 + 0x58);
    dVar12 = unnamed_function_14710(dVar15);
    dVar12 = dVar11 * dVar12 + dVar10 + dVar9;
    *(double *)(param1 + 0xd2) = dVar12;
    dVar13 = *(double *)(iVar6 + 0x50);
    dVar9 = unnamed_function_14710(dVar13);
    dVar10 = unnamed_function_14698(dVar15);
    dVar15 = dVar9 * dVar11 * dVar10 + *(double *)(iVar7 + 0x30);
    *(double *)(param1 + 0xd0) = dVar15;
    dVar9 = unnamed_function_14698(dVar13);
    dVar13 = dVar10 * dVar9 * dVar11 + *(double *)(iVar7 + 0x40);
    *(double *)(param1 + 0xd4) = dVar13;
    param1[0xc2] = 0;
    param1[0xc3] = 0;
    dVar10 = *(double *)(param1 + 0x1c);
    iVar5 = *param1;
    dVar11 = *(double *)(iVar5 + 0x58);
    dVar9 = dVar11 / 1.05;
    if (1.0 <= dVar9) {
      dVar9 = 1.0;
    }
    if (dVar9 <= 0.0) {
      dVar9 = 0.0;
    }
    dVar9 = unnamed_function_14706(dVar9,1.4);
    iVar6 = *(int *)(iVar5 + 0x138);
    param1_00 = *(double *)(iVar5 + 0x50);
    dVar2 = unnamed_function_14698(param1_00);
    dVar3 = unnamed_function_14710(param1_00);
    if (dVar10 == 0.0) {
      dVar10 = 140.0;
    }
    dVar10 = dVar10 - dVar9 * (dVar10 + -25.0);
    dVar9 = dVar10;
    if (6.0 < dVar10) {
      dVar1 = 6.0;
      do {
        if (((*(int *)(*param1 + 0x114) != 0) &&
            (unnamed_function_3697
                       (&uStack_10,*(int *)(*param1 + 0x114),
                        -(-dVar3 * dVar1 + *(double *)(iVar6 + 0x30)),
                        -dVar2 * dVar1 + *(double *)(iVar6 + 0x40)), cStack_8 == '\x01')) &&
           (dVar9 = dVar1, *(double *)(iVar6 + 0x38) + 12.0 < (double)CONCAT71(uStack_f,uStack_10)))
        break;
        dVar1 = dVar1 + 6.0;
        dVar9 = dVar10;
      } while (dVar1 < dVar10);
    }
    dVar10 = -dVar3 * dVar9 + *(double *)(iVar6 + 0x30);
    *(double *)(param1 + 0x7a) = dVar10;
    dVar2 = -dVar2 * dVar9 + *(double *)(iVar6 + 0x40);
    *(double *)(param1 + 0x7e) = dVar2;
    if (*(int *)(*param1 + 0x114) == 0) {
      cStack_8 = '\0';
      uStack_10 = 0;
    }
    else {
      unnamed_function_3697(&uStack_10,*(int *)(*param1 + 0x114),-dVar10,dVar2);
    }
    dVar10 = 0.0;
    if (dVar11 < 0.0) {
      dVar11 = unnamed_function_14712(dVar11);
      dVar10 = dVar9 * -dVar11;
      if (110.0 <= dVar10) {
        dVar10 = 110.0;
      }
    }
    *(double *)(param1 + 0x82) = dVar10;
    *(undefined1 *)(param1 + 0x84) = 1;
    pdVar8 = (double *)&uStack_10;
    if (cStack_8 == '\0') {
      pdVar8 = (double *)(iVar6 + 0x38);
    }
    dVar11 = *pdVar8;
    *(double *)(param1 + 0x80) = param1_00;
    *(double *)(param1 + 0x7c) = dVar10 + dVar11;
    *(double *)(param1 + 0xb0) = dVar13;
    *(double *)(param1 + 0xae) = dVar12;
    *(double *)(param1 + 0xac) = dVar15;
    *(undefined1 *)(param1 + 0xb8) = 1;
    *(undefined8 *)(param1 + 0xb2) = *(undefined8 *)(param1 + 0x7a);
    *(undefined1 (*) [16])(param1 + 0xb4) = *(undefined1 (*) [16])(param1 + 0x7c);
  }
  else if ((char)param1[0xb8] != '\x01') {
    return pdVar4;
  }
  if ((char)param1[0x92] == '\x01') {
    dVar9 = *pdVar4;
    dVar11 = *(double *)(param1 + 0xac) - dVar9;
    if (ABS(dVar11) <= 60.0) {
      dVar12 = *(double *)(param1 + 0x8a);
      dVar10 = *(double *)(param1 + 0xb0) - dVar12;
      if (ABS(dVar10) <= 60.0) {
        dVar15 = *(double *)(param1 + 0x88);
        dVar13 = *(double *)(param1 + 0xae) - dVar15;
        if (ABS(dVar13) <= 60.0) {
          dVar2 = unnamed_function_14699(param2 * -5.5);
          dVar2 = 1.0 - dVar2;
          *(double *)(param1 + 0x8a) = dVar10 * dVar2 + dVar12;
          *(double *)(param1 + 0x88) = dVar13 * dVar2 + dVar15;
          *(double *)(param1 + 0x86) = dVar11 * dVar2 + dVar9;
          dVar9 = *(double *)(param1 + 0x90);
          dVar10 = *(double *)(param1 + 0xb6);
          dVar11 = unnamed_function_14699(param2 * -3.0);
          dVar11 = 1.0 - dVar11;
          *(double *)(param1 + 0x90) = dVar9 + (dVar10 - dVar9) * dVar11;
          dVar9 = SUB168(*(undefined1 (*) [16])(param1 + 0x8c),0);
          dVar10 = SUB168(*(undefined1 (*) [16])(param1 + 0x8c),8);
          auVar14._0_8_ = (SUB168(*(undefined1 (*) [16])(param1 + 0xb2),0) - dVar9) * dVar11 + dVar9
          ;
          auVar14._8_8_ =
               (SUB168(*(undefined1 (*) [16])(param1 + 0xb2),8) - dVar10) * dVar11 + dVar10;
          *(undefined1 (*) [16])(param1 + 0x8c) = auVar14;
          return pdVar4;
        }
      }
    }
  }
  *(double *)(param1 + 0x86) = *(double *)(param1 + 0xac);
  *(undefined1 *)(param1 + 0x92) = 1;
  *(undefined1 (*) [16])(param1 + 0x8c) = *(undefined1 (*) [16])(param1 + 0xb2);
  *(undefined1 (*) [16])(param1 + 0x88) = *(undefined1 (*) [16])(param1 + 0xae);
  *(undefined8 *)(param1 + 0x90) = *(undefined8 *)(param1 + 0xb6);
  return pdVar4;
}



/* F13182   WASM index 13182  Address 0x80f555e0 */

void unnamed_function_13182(undefined1 *param1,undefined4 *param2,double param3,double param4)

{
  if (*(int *)(*(int *)*param2 + 0x114) != 0) {
    unnamed_function_3697(param1,*(int *)(*(int *)*param2 + 0x114),-param3,param4);
    return;
  }
  param1[8] = 0;
  *param1 = 0;
  return;
}



/* F13183   WASM index 13183  Address 0x80f55611 */

void unnamed_function_13183(int param1)

{
  int iVar1;
  undefined8 uStack_1f0;
  undefined1 auStack_1e8 [16];
  undefined1 auStack_1d8 [16];
  undefined8 uStack_1c8;
  undefined1 auStack_1c0 [16];
  undefined1 auStack_1b0 [16];
  undefined8 uStack_1a0;
  undefined1 auStack_198 [16];
  undefined1 auStack_188 [16];
  undefined8 uStack_178;
  undefined1 auStack_170 [16];
  undefined1 auStack_160 [16];
  undefined2 uStack_14a;
  undefined1 uStack_148;
  undefined7 uStack_147;
  undefined1 auStack_140 [16];
  undefined8 uStack_130;
  undefined4 *puStack_128;
  undefined4 *puStack_124;
  undefined1 auStack_120 [20];
  int *piStack_10c;
  int *piStack_104;
  int *piStack_fc;
  undefined1 uStack_f8;
  undefined7 uStack_f7;
  undefined1 auStack_f0 [16];
  undefined8 uStack_e0;
  undefined4 *puStack_d8;
  undefined4 *puStack_d4;
  undefined1 auStack_d0 [20];
  int *piStack_bc;
  int *piStack_b4;
  int *piStack_ac;
  undefined1 uStack_a8;
  undefined7 uStack_a7;
  undefined1 auStack_a0 [16];
  undefined8 uStack_90;
  undefined4 *puStack_88;
  undefined4 *puStack_84;
  undefined1 auStack_80 [20];
  int *piStack_6c;
  int *piStack_64;
  int *piStack_5c;
  undefined1 uStack_58;
  undefined7 uStack_57;
  undefined1 auStack_50 [16];
  undefined8 uStack_40;
  undefined4 *puStack_38;
  undefined4 *puStack_34;
  undefined1 auStack_30 [20];
  int *piStack_1c;
  int *piStack_14;
  int *piStack_c;
  undefined2 uStack_2;
  
  if (*(char *)(param1 + 0x79) == '\x01') {
    uStack_14a = 0x100;
    uStack_2 = 0x100;
    unnamed_function_13174(param1,&uStack_14a);
  }
  if (*(char *)(param1 + 4) == '\x01') {
    unnamed_function_13150(param1,0);
  }
  uStack_40 = 0;
  auStack_50 = ZEXT816(0);
  uStack_58 = 5;
  puStack_34 = (undefined4 *)export::_Znwm(0x18);
  puStack_34[5] = 0;
  *puStack_34 = 0x174360;
  *(undefined1 (*) [16])(puStack_34 + 1) = ZEXT816(0);
  puStack_38 = puStack_34 + 3;
  uStack_178 = CONCAT71(uStack_57,uStack_58);
  auStack_170 = auStack_50;
  auStack_160._8_4_ = puStack_38;
  auStack_160._0_8_ = uStack_40;
  auStack_160._12_4_ = puStack_34;
  unnamed_function_13146(auStack_30,0x141030,&uStack_178);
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
  if ((piStack_1c != (int *)0x0) && (iVar1 = piStack_1c[1], piStack_1c[1] = iVar1 + -1, iVar1 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
    iVar1 = piStack_1c[2];
    if ((iVar1 == 0) || (piStack_1c[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(piStack_1c);
    }
  }
  uStack_90 = 0;
  auStack_a0 = ZEXT816(0);
  uStack_a8 = 5;
  puStack_84 = (undefined4 *)export::_Znwm(0x18);
  puStack_84[5] = 0;
  *puStack_84 = 0x174360;
  *(undefined1 (*) [16])(puStack_84 + 1) = ZEXT816(0);
  puStack_88 = puStack_84 + 3;
  uStack_1a0 = CONCAT71(uStack_a7,uStack_a8);
  auStack_198 = auStack_a0;
  auStack_188._8_4_ = puStack_88;
  auStack_188._0_8_ = uStack_90;
  auStack_188._12_4_ = puStack_84;
  unnamed_function_13146(auStack_80,0x12e7ee,&uStack_1a0);
  if ((piStack_5c != (int *)0x0) && (iVar1 = piStack_5c[1], piStack_5c[1] = iVar1 + -1, iVar1 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(piStack_5c);
    iVar1 = piStack_5c[2];
    if ((iVar1 == 0) || (piStack_5c[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_5c + 0x10) * 4))(piStack_5c);
    }
  }
  if ((piStack_64 != (int *)0x0) && (iVar1 = piStack_64[1], piStack_64[1] = iVar1 + -1, iVar1 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(piStack_64);
    iVar1 = piStack_64[2];
    if ((iVar1 == 0) || (piStack_64[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_64 + 0x10) * 4))(piStack_64);
    }
  }
  if ((piStack_6c != (int *)0x0) && (iVar1 = piStack_6c[1], piStack_6c[1] = iVar1 + -1, iVar1 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(piStack_6c);
    iVar1 = piStack_6c[2];
    if ((iVar1 == 0) || (piStack_6c[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_6c + 0x10) * 4))(piStack_6c);
    }
  }
  uStack_e0 = 0;
  auStack_f0 = ZEXT816(0);
  uStack_f8 = 5;
  puStack_d4 = (undefined4 *)export::_Znwm(0x18);
  puStack_d4[5] = 0;
  *puStack_d4 = 0x174360;
  *(undefined1 (*) [16])(puStack_d4 + 1) = ZEXT816(0);
  puStack_d8 = puStack_d4 + 3;
  uStack_1c8 = CONCAT71(uStack_f7,uStack_f8);
  auStack_1c0 = auStack_f0;
  auStack_1b0._8_4_ = puStack_d8;
  auStack_1b0._0_8_ = uStack_e0;
  auStack_1b0._12_4_ = puStack_d4;
  unnamed_function_13146(auStack_d0,0x12e7bf,&uStack_1c8);
  if ((piStack_ac != (int *)0x0) && (iVar1 = piStack_ac[1], piStack_ac[1] = iVar1 + -1, iVar1 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_ac + 8) * 4))(piStack_ac);
    iVar1 = piStack_ac[2];
    if ((iVar1 == 0) || (piStack_ac[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_ac + 0x10) * 4))(piStack_ac);
    }
  }
  if ((piStack_b4 != (int *)0x0) && (iVar1 = piStack_b4[1], piStack_b4[1] = iVar1 + -1, iVar1 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_b4 + 8) * 4))(piStack_b4);
    iVar1 = piStack_b4[2];
    if ((iVar1 == 0) || (piStack_b4[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_b4 + 0x10) * 4))(piStack_b4);
    }
  }
  if ((piStack_bc != (int *)0x0) && (iVar1 = piStack_bc[1], piStack_bc[1] = iVar1 + -1, iVar1 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_bc + 8) * 4))(piStack_bc);
    iVar1 = piStack_bc[2];
    if ((iVar1 == 0) || (piStack_bc[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_bc + 0x10) * 4))(piStack_bc);
    }
  }
  uStack_130 = 0;
  auStack_140 = ZEXT816(0);
  uStack_148 = 5;
  puStack_124 = (undefined4 *)export::_Znwm(0x18);
  puStack_124[5] = 0;
  *puStack_124 = 0x174360;
  *(undefined1 (*) [16])(puStack_124 + 1) = ZEXT816(0);
  puStack_128 = puStack_124 + 3;
  uStack_1f0 = CONCAT71(uStack_147,uStack_148);
  auStack_1e8 = auStack_140;
  auStack_1d8._8_4_ = puStack_128;
  auStack_1d8._0_8_ = uStack_130;
  auStack_1d8._12_4_ = puStack_124;
  unnamed_function_13146(auStack_120,0x12e7a1,&uStack_1f0);
  if ((piStack_fc != (int *)0x0) && (iVar1 = piStack_fc[1], piStack_fc[1] = iVar1 + -1, iVar1 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_fc + 8) * 4))(piStack_fc);
    iVar1 = piStack_fc[2];
    if ((iVar1 == 0) || (piStack_fc[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_fc + 0x10) * 4))(piStack_fc);
    }
  }
  if ((piStack_104 != (int *)0x0) &&
     (iVar1 = piStack_104[1], piStack_104[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_104 + 8) * 4))(piStack_104);
    iVar1 = piStack_104[2];
    if ((iVar1 == 0) || (piStack_104[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_104 + 0x10) * 4))(piStack_104);
    }
  }
  if ((piStack_10c != (int *)0x0) &&
     (iVar1 = piStack_10c[1], piStack_10c[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_10c + 8) * 4))(piStack_10c);
    iVar1 = piStack_10c[2];
    if ((iVar1 == 0) || (piStack_10c[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_10c + 0x10) * 4))(piStack_10c);
    }
  }
  *(undefined1 *)(param1 + 0xc0) = 0;
  return;
}



/* F13184   WASM index 13184  Address 0x80f55cfd */

/* WARNING: Restarted to delay deadcode elimination for space: ram */

void unnamed_function_13184(undefined1 (*param1) [16])

{
  bool bVar1;
  undefined1 (*pauVar2) [16];
  undefined1 (*pauVar3) [16];
  undefined1 (*pauVar4) [16];
  int iVar5;
  uint uVar6;
  undefined1 (*pauVar7) [16];
  uint uVar8;
  int iVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined1 (*pauVar12) [16];
  undefined1 (*pauVar13) [16];
  undefined4 uVar14;
  undefined4 uVar15;
  uint uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  int iVar21;
  undefined1 (*pauStack_14) [16];
  undefined1 (**ppauStack_10) [16];
  undefined1 (*pauStack_c) [16];
  undefined1 (**ppauStack_8) [16];
  
  uVar16 = uRam001f4864;
  pauVar7 = pauRam001f4860 + uRam001f4864 * 4;
  ppauStack_8 = &pauRam001f4860;
  ppauStack_10 = &pauStack_14;
  pauStack_14 = pauVar7;
  pauStack_c = param1;
  if (uRam001f4864 == uRam001f4868) {
    uVar6 = uRam001f4864 + 1;
    if (0x3ffffff < uVar6) {
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    uVar8 = uRam001f4868 << 1;
    if (uRam001f4868 << 1 <= uVar6) {
      uVar8 = uVar6;
    }
    uVar6 = 0x3ffffff;
    if (uRam001f4868 < 0x1ffffff) {
      uVar6 = uVar8;
    }
    if (0x3ffffff < uVar6) {
      unnamed_function_197();
      do {
        halt_trap();
      } while( true );
    }
    iVar5 = export::_Znwm(uVar6 << 6);
    auVar19 = *param1;
    auVar20 = param1[1];
    uVar17 = *(undefined8 *)param1[2];
    uVar18 = *(undefined8 *)(param1[2] + 5);
    pauVar7 = (undefined1 (*) [16])(iVar5 + uVar16 * 0x40);
    *(undefined8 *)(pauVar7[3] + 4) = 0;
    *(undefined8 *)(pauVar7[2] + 5) = uVar18;
    *(undefined8 *)pauVar7[2] = uVar17;
    pauVar7[1] = auVar20;
    *pauVar7 = auVar19;
    *(undefined4 *)pauVar7[3] = 0;
    uVar8 = *(uint *)(param1[3] + 4);
    if (uVar8 != 0) {
      if (0x15555555 < uVar8) {
        unnamed_function_201();
        do {
          halt_trap();
        } while( true );
      }
      iVar9 = *(int *)param1[3];
      iVar21 = export::_Znwm(uVar8 * 0xc);
      *(uint *)(pauVar7[3] + 8) = uVar8;
      *(int *)pauVar7[3] = iVar21;
      iVar5 = 0;
      do {
        puVar10 = (undefined8 *)(iVar5 + iVar21);
        puVar11 = (undefined8 *)(iVar5 + iVar9);
        if (*(char *)((int)puVar11 + 0xb) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (puVar10,*(undefined4 *)puVar11,*(undefined4 *)((int)puVar11 + 4));
        }
        else {
          *(undefined4 *)(puVar10 + 1) = *(undefined4 *)(puVar11 + 1);
          *puVar10 = *puVar11;
        }
        iVar5 = iVar5 + 0xc;
      } while (uVar8 * 0xc != iVar5);
      *(int *)(pauVar7[3] + 4) = iVar5 / 0xc;
      uVar16 = uRam001f4864;
    }
    pauVar4 = pauRam001f4860;
    pauVar12 = pauVar7 + uVar16 * -4;
    if (uVar16 != 0) {
      uVar8 = uVar16 * 0x40 - 0x40;
      pauVar2 = pauRam001f4860;
      pauVar3 = pauVar12;
      if ((uVar8 & 0x40) == 0) {
        *(undefined8 *)(pauVar12[2] + 5) = *(undefined8 *)(pauRam001f4860[2] + 5);
        *(undefined8 *)pauVar12[2] = *(undefined8 *)pauVar4[2];
        pauVar12[1] = pauVar4[1];
        *pauVar12 = *pauVar4;
        uVar17 = *(undefined8 *)pauVar4[3];
        *(undefined8 *)pauVar4[3] = 0;
        *(undefined8 *)pauVar12[3] = uVar17;
        uVar14 = *(undefined4 *)(pauVar4[3] + 8);
        *(undefined4 *)(pauVar4[3] + 8) = 0;
        *(undefined4 *)(pauVar12[3] + 8) = uVar14;
        pauVar2 = pauVar4 + 4;
        pauVar3 = pauVar12 + 4;
      }
      pauVar13 = pauVar4 + uVar16 * 4;
      if (uVar8 != 0) {
        do {
          *(undefined8 *)(pauVar3[2] + 5) = *(undefined8 *)(pauVar2[2] + 5);
          *(undefined8 *)pauVar3[2] = *(undefined8 *)pauVar2[2];
          pauVar3[1] = pauVar2[1];
          *pauVar3 = *pauVar2;
          uVar17 = *(undefined8 *)pauVar2[3];
          *(undefined8 *)pauVar2[3] = 0;
          *(undefined8 *)pauVar3[3] = uVar17;
          uVar14 = *(undefined4 *)(pauVar2[3] + 8);
          *(undefined4 *)(pauVar2[3] + 8) = 0;
          *(undefined4 *)(pauVar3[3] + 8) = uVar14;
          *(undefined1 (*) [16])(pauVar3[5] + 8) = *(undefined1 (*) [16])(pauVar2[5] + 8);
          *(undefined1 (*) [16])(pauVar3[4] + 8) = *(undefined1 (*) [16])(pauVar2[4] + 8);
          *(undefined8 *)pauVar3[4] = *(undefined8 *)pauVar2[4];
          *(undefined8 *)(pauVar3[6] + 5) = *(undefined8 *)(pauVar2[6] + 5);
          uVar14 = *(undefined4 *)pauVar2[7];
          uVar15 = *(undefined4 *)(pauVar2[7] + 4);
          *(undefined8 *)pauVar2[7] = 0;
          *(undefined4 *)(pauVar3[7] + 4) = uVar15;
          uVar15 = *(undefined4 *)(pauVar2[7] + 8);
          *(undefined4 *)(pauVar2[7] + 8) = 0;
          *(undefined4 *)pauVar3[7] = uVar14;
          *(undefined4 *)(pauVar3[7] + 8) = uVar15;
          pauVar3 = pauVar3 + 8;
          pauVar2 = pauVar2 + 8;
        } while (pauVar2 != pauVar13);
      }
      do {
        iVar5 = *(int *)pauVar4[3];
        if (iVar5 != 0) {
          iVar21 = iVar5;
          if (*(int *)(pauVar4[3] + 4) != 0) {
            iVar21 = *(int *)(pauVar4[3] + 4) * 0xc;
            do {
              if (*(char *)(iVar21 + iVar5 + -1) < '\0') {
                unnamed_function_14769(*(undefined4 *)(iVar21 + iVar5 + -0xc));
              }
              iVar21 = iVar21 + -0xc;
            } while (iVar21 != 0);
            iVar21 = *(int *)pauVar4[3];
          }
          *(int *)(pauVar4[3] + 4) = (iVar5 - iVar21) / 0xc;
          unnamed_function_14769(iVar21);
        }
        pauVar4 = pauVar4 + 4;
      } while (pauVar4 != pauVar13);
    }
    pauVar4 = pauRam001f4860;
    uRam001f4864 = (int)(uVar16 * 0x40 + 0x40) >> 6;
    bVar1 = pauRam001f4860 != (undefined1 (*) [16])0x0;
    pauRam001f4860 = pauVar12;
    uRam001f4868 = uVar6;
    if (bVar1) {
      unnamed_function_14769(pauVar4);
    }
    *ppauStack_10 = pauVar7 + 4;
  }
  else {
    auVar19 = *param1;
    auVar20 = param1[1];
    uVar17 = *(undefined8 *)param1[2];
    uVar18 = *(undefined8 *)(param1[2] + 5);
    *(undefined8 *)(pauVar7[3] + 4) = 0;
    *(undefined8 *)(pauVar7[2] + 5) = uVar18;
    *(undefined8 *)pauVar7[2] = uVar17;
    pauVar7[1] = auVar20;
    *pauVar7 = auVar19;
    *(undefined4 *)pauVar7[3] = 0;
    uVar16 = *(uint *)(param1[3] + 4);
    if (uVar16 != 0) {
      if (0x15555555 < uVar16) {
        unnamed_function_201();
        do {
          halt_trap();
        } while( true );
      }
      puVar10 = *(undefined8 **)param1[3];
      iVar21 = uVar16 * 0xc;
      puVar11 = (undefined8 *)export::_Znwm(iVar21);
      *(uint *)(pauVar7[3] + 8) = uVar16;
      *(undefined4 *)(pauVar7[3] + 4) = 0;
      *(undefined8 **)pauVar7[3] = puVar11;
      iVar5 = -(int)puVar11;
      do {
        if (*(char *)((int)puVar10 + 0xb) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (puVar11,*(undefined4 *)puVar10,*(undefined4 *)((int)puVar10 + 4));
        }
        else {
          *(undefined4 *)(puVar11 + 1) = *(undefined4 *)(puVar10 + 1);
          *puVar11 = *puVar10;
        }
        iVar5 = iVar5 + -0xc;
        puVar11 = (undefined8 *)((int)puVar11 + 0xc);
        puVar10 = (undefined8 *)((int)puVar10 + 0xc);
        iVar21 = iVar21 + -0xc;
      } while (iVar21 != 0);
      *(int *)(pauVar7[3] + 4) = -(*(int *)pauVar7[3] + iVar5) / 0xc;
      pauVar7 = pauStack_14;
    }
    pauStack_14 = pauVar7 + 4;
  }
  uRam001f4864 = (int)pauStack_14 - (int)pauRam001f4860 >> 6;
  return;
}



/* F13185   WASM index 13185  Address 0x80f56269 */

undefined4 unnamed_function_13185(void)

{
  undefined8 uStack_250;
  undefined1 auStack_248 [576];
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  if (cRam001f487c == '\0') {
    puStack_8 = auStack_248;
    memory_copy(0,0,0x240,0x1d46f0,puStack_8);
    uStack_4 = 0x12;
    uStack_250 = CONCAT44(0x12,puStack_8);
    unnamed_function_13186(0x1f4870,&uStack_250);
    unnamed_function_14685(0x3522);
    cRam001f487c = '\x01';
  }
  return 0x1f4870;
}



/* F13186   WASM index 13186  Address 0x80f562da */

void unnamed_function_13186(undefined8 *param1,undefined4 *param2)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 uVar3;
  int param1_00;
  
  *(undefined4 *)(param1 + 1) = 0;
  *param1 = 0;
  uVar2 = param2[1];
  if (uVar2 != 0) {
    if (0x7ffffff < uVar2) {
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    uVar3 = *param2;
    param1_00 = uVar2 << 5;
    uVar1 = export::_Znwm(param1_00);
    *(uint *)(param1 + 1) = uVar2;
    *(undefined4 *)((int)param1 + 4) = 0;
    *(undefined4 *)param1 = uVar1;
    if (param1_00 != 0) {
      memory_copy(0,0,param1_00,uVar3,uVar1);
    }
    *(uint *)((int)param1 + 4) = uVar2;
  }
  return;
}



/* F13187   WASM index 13187  Address 0x80f56348 */

void unnamed_function_13187(undefined4 param1)

{
  if (iRam001f4870 != 0) {
    uRam001f4874 = 0;
    unnamed_function_14769(iRam001f4870);
  }
  return;
}



/* F13188   WASM index 13188  Address 0x80f56371 */

void unnamed_function_13188(double *param1,double *param2)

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
  
  param1[6] = 38.0;
  dVar10 = *param2 / 7.0;
  if (1.0 <= dVar10) {
    dVar10 = 1.0;
  }
  if (dVar10 <= 0.0) {
    dVar10 = 0.0;
  }
  dVar10 = 1.0 - dVar10;
  dVar1 = param2[0xe] * ((1.0 - dVar10 * dVar10 * dVar10) * -1.2 + 5.6);
  dVar6 = param2[3] + 1.3;
  dVar2 = dVar1 * 0.08715574274765817 + dVar6;
  param1[1] = dVar2;
  dVar3 = param2[0xd];
  dVar4 = dVar3 * 0.13962634015954636 + param2[5];
  dVar10 = unnamed_function_14698(dVar4);
  dVar7 = param2[4];
  dVar5 = dVar10 * dVar1 * 0.9961946980917455 + dVar7;
  param1[2] = dVar5;
  dVar10 = unnamed_function_14710(dVar4);
  dVar4 = param2[2];
  dVar10 = dVar10 * dVar1 * 0.9961946980917455 + dVar4;
  *param1 = dVar10;
  dVar10 = dVar4 - dVar10;
  dVar5 = dVar7 - dVar5;
  dVar2 = dVar6 - dVar2;
  dVar1 = dVar5 * dVar5 + dVar10 * dVar10 + dVar2 * dVar2;
  dVar8 = SQRT(dVar1);
  if (dVar1 == 0.0) {
    dVar8 = 1.0;
  }
  dVar10 = dVar10 / dVar8;
  dVar5 = dVar5 / dVar8;
  dVar1 = dVar5 * dVar5 + dVar10 * dVar10;
  dVar9 = SQRT(dVar1);
  if (dVar1 == 0.0) {
    dVar9 = 1.0;
  }
  dVar1 = dVar10 / dVar9;
  dVar3 = dVar3 * 0.55;
  dVar9 = -dVar5 / dVar9;
  param1[5] = dVar7 + dVar1 * dVar3 + (dVar2 / dVar8) * dVar9 * 0.12;
  param1[4] = (dVar1 * dVar10 - dVar9 * dVar5) * 0.12 + dVar6;
  param1[3] = dVar4 + (dVar9 * dVar3 - (dVar2 / dVar8) * dVar1 * 0.12);
  return;
}



/* F13189   WASM index 13189  Address 0x80f56554 */

void unnamed_function_13189(double *param1,double *param2)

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
  
  param1[6] = 30.0;
  dVar9 = *param2;
  dVar10 = dVar9 * 0.25;
  if (1.0 <= dVar10) {
    dVar10 = 1.0;
  }
  if (dVar10 <= 0.0) {
    dVar10 = 0.0;
  }
  dVar10 = 1.0 - dVar10;
  dVar1 = param2[0xe] * ((1.0 - dVar10 * dVar10 * dVar10) * -0.3 + 1.85);
  dVar10 = unnamed_function_14710(dVar9 * 1.3 + 1.0);
  dVar4 = (dVar10 * 0.9 + 3.0) * 0.017453292519943295;
  dVar10 = unnamed_function_14710(dVar4);
  dVar5 = param2[7];
  dVar2 = dVar1 * dVar10 + dVar5;
  param1[1] = dVar2;
  dVar3 = param2[0xd];
  dVar6 = param2[5];
  dVar10 = unnamed_function_14710(dVar9 * 1.7);
  dVar6 = dVar3 * 0.2617993877991494 + dVar6 + dVar10 * 1.3 * 0.017453292519943295;
  dVar10 = unnamed_function_14698(dVar6);
  dVar9 = unnamed_function_14698(dVar4);
  dVar7 = param2[8];
  dVar4 = dVar10 * dVar1 * dVar9 + dVar7;
  param1[2] = dVar4;
  dVar10 = unnamed_function_14710(dVar6);
  dVar6 = param2[6];
  dVar10 = dVar9 * dVar10 * dVar1 + dVar6;
  *param1 = dVar10;
  dVar10 = dVar6 - dVar10;
  dVar4 = dVar7 - dVar4;
  dVar2 = dVar5 - dVar2;
  dVar9 = dVar4 * dVar4 + dVar10 * dVar10 + dVar2 * dVar2;
  dVar1 = SQRT(dVar9);
  if (dVar9 == 0.0) {
    dVar1 = 1.0;
  }
  dVar10 = dVar10 / dVar1;
  dVar4 = dVar4 / dVar1;
  dVar9 = dVar4 * dVar4 + dVar10 * dVar10;
  dVar8 = SQRT(dVar9);
  if (dVar9 == 0.0) {
    dVar8 = 1.0;
  }
  dVar9 = dVar10 / dVar8;
  dVar3 = dVar3 * 0.16;
  dVar8 = -dVar4 / dVar8;
  param1[5] = dVar7 + dVar9 * dVar3 + (dVar2 / dVar1) * dVar8 * -0.1;
  param1[4] = dVar5 + (dVar9 * dVar10 - dVar8 * dVar4) * -0.1;
  param1[3] = dVar6 + (dVar8 * dVar3 - (dVar2 / dVar1) * dVar9 * -0.1);
  return;
}



/* F13190   WASM index 13190  Address 0x80f5677d */

void unnamed_function_13190(double *param1,double *param2)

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
  
  param1[6] = 40.0;
  dVar3 = param2[0xe];
  dVar4 = param2[0xd];
  dVar5 = dVar4 * 1.5707963267948966 + param2[5];
  dVar1 = unnamed_function_14698(dVar5);
  dVar3 = dVar3 * 6.2;
  dVar2 = unnamed_function_14710(*param2 * 0.35);
  dVar7 = (dVar2 * 3.5 + 5.0) * 0.017453292519943295;
  dVar2 = unnamed_function_14698(dVar7);
  dVar8 = param2[4];
  dVar6 = dVar1 * dVar3 * dVar2 + dVar8;
  param1[2] = dVar6;
  dVar1 = unnamed_function_14710(dVar7);
  dVar9 = param2[3] + 1.35;
  dVar7 = dVar3 * dVar1 + dVar9;
  param1[1] = dVar7;
  dVar1 = unnamed_function_14710(dVar5);
  dVar5 = param2[2];
  dVar1 = dVar2 * dVar1 * dVar3 + dVar5;
  *param1 = dVar1;
  dVar1 = dVar5 - dVar1;
  dVar6 = dVar8 - dVar6;
  dVar7 = dVar9 - dVar7;
  dVar2 = dVar6 * dVar6 + dVar1 * dVar1 + dVar7 * dVar7;
  dVar3 = SQRT(dVar2);
  if (dVar2 == 0.0) {
    dVar3 = 1.0;
  }
  dVar1 = dVar1 / dVar3;
  dVar6 = dVar6 / dVar3;
  dVar2 = dVar6 * dVar6 + dVar1 * dVar1;
  dVar10 = SQRT(dVar2);
  if (dVar2 == 0.0) {
    dVar10 = 1.0;
  }
  dVar2 = dVar1 / dVar10;
  dVar4 = dVar4 * -0.8;
  dVar10 = -dVar6 / dVar10;
  param1[5] = dVar8 + dVar2 * dVar4 + (dVar7 / dVar3) * dVar10 * 0.1;
  param1[4] = (dVar2 * dVar1 - dVar10 * dVar6) * 0.1 + dVar9;
  param1[3] = dVar5 + (dVar10 * dVar4 - (dVar7 / dVar3) * dVar2 * 0.1);
  return;
}



/* F13191   WASM index 13191  Address 0x80f56921 */

void unnamed_function_13191(double *param1,double *param2)

{
  double *pdVar1;
  double *pdVar2;
  int iVar3;
  int iVar4;
  double dVar5;
  int iVar6;
  double *pdVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double param1_00;
  
  dVar11 = FLOOR(*param2 / 0.82);
  dVar8 = *param2 - dVar11 * 0.82;
  dVar9 = dVar8 / 0.34;
  if (1.0 <= dVar9) {
    dVar9 = 1.0;
  }
  if (dVar9 <= 0.0) {
    dVar9 = 0.0;
  }
  if (dVar9 < 0.5) {
    dVar9 = dVar9 * dVar9 * dVar9 * 4.0;
  }
  else {
    dVar9 = unnamed_function_14706(2.0 - (dVar9 + dVar9),3.0);
    dVar9 = dVar9 * -0.5 + 1.0;
  }
  dVar5 = unnamed_function_14700(dVar11,5.0);
  iVar6 = (int)dVar5 * 0x30;
  pdVar1 = (double *)(iVar6 + 0x1d4b10);
  if (dVar11 != 0.0) {
    dVar11 = unnamed_function_14700(dVar11 + -1.0,5.0);
    pdVar1 = (double *)((int)dVar11 * 0x30 + 0x1d4b10);
  }
  if (pdVar1[3] == 0.0) {
    pdVar2 = param2 + 2;
    iVar3 = 0x20;
    dVar11 = param2[3] + pdVar1[4];
  }
  else {
    pdVar2 = param2 + 6;
    iVar3 = 0x40;
    dVar11 = param2[7];
  }
  if (((int)dVar5 & 0xfffffffdU) == 1) {
    dVar5 = param2[3] + *(double *)(iVar6 + 0x1d4b30);
    iVar4 = 0x20;
    pdVar7 = param2 + 2;
  }
  else {
    dVar5 = param2[7];
    iVar4 = 0x40;
    pdVar7 = param2 + 6;
  }
  dVar15 = *pdVar1;
  for (dVar12 = *(double *)(iVar6 + 0x1d4b10) - dVar15; 180.0 < dVar12; dVar12 = dVar12 + -360.0) {
  }
  dVar13 = *pdVar2;
  dVar10 = *pdVar7;
  for (; dVar12 < -180.0; dVar12 = dVar12 + 360.0) {
  }
  dVar14 = (*(double *)((int)param2 + iVar4) - *(double *)((int)param2 + iVar3)) * dVar9 +
           *(double *)((int)param2 + iVar3);
  param1[5] = dVar14;
  dVar11 = (dVar5 - dVar11) * dVar9 + dVar11;
  param1[4] = dVar11;
  dVar13 = (dVar10 - dVar13) * dVar9 + dVar13;
  param1[3] = dVar13;
  param1[6] = (*(double *)(iVar6 + 0x1d4b38) - pdVar1[5]) * dVar9 + pdVar1[5];
  dVar5 = SUB168(*(undefined1 (*) [16])(pdVar1 + 1),0);
  dVar10 = SUB168(*(undefined1 (*) [16])(pdVar1 + 1),8);
  dVar10 = param2[0xe] *
           ((SUB168(*(undefined1 (*) [16])(iVar6 + 0x1d4b18),8) - dVar10) * dVar9 + dVar10);
  param1_00 = ((SUB168(*(undefined1 (*) [16])(iVar6 + 0x1d4b18),0) - dVar5) * dVar9 + dVar5) *
              0.017453292519943295;
  dVar5 = unnamed_function_14710(param1_00);
  param1[1] = dVar10 * dVar5 + dVar11;
  dVar11 = (dVar8 * 2.2 + dVar12 * dVar9 + dVar15) * 0.017453292519943295 * param2[0xd] + param2[5];
  dVar8 = unnamed_function_14698(dVar11);
  dVar9 = unnamed_function_14698(param1_00);
  param1[2] = dVar8 * dVar10 * dVar9 + dVar14;
  dVar8 = unnamed_function_14710(dVar11);
  *param1 = dVar9 * dVar8 * dVar10 + dVar13;
  return;
}



/* F13192   WASM index 13192  Address 0x80f56c19 */

void unnamed_function_13192(double *param1,double *param2)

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
  
  param1[6] = 39.0;
  dVar10 = *param2 * 0.125;
  if (1.0 <= dVar10) {
    dVar10 = 1.0;
  }
  if (dVar10 <= 0.0) {
    dVar10 = 0.0;
  }
  dVar10 = 1.0 - dVar10;
  dVar10 = 1.0 - dVar10 * dVar10 * dVar10;
  dVar1 = param2[0xe] * (dVar10 * -0.8 + 5.8);
  dVar4 = param2[3] + 1.35;
  dVar2 = dVar1 * 0.15643446504023087 + dVar4;
  param1[1] = dVar2;
  dVar7 = param2[0xd];
  dVar5 = (dVar10 * -14.0 + 42.0) * 0.017453292519943295 * dVar7 + param2[5];
  dVar10 = unnamed_function_14698(dVar5);
  dVar6 = param2[4];
  dVar3 = dVar1 * dVar10 * 0.9876883405951378 + dVar6;
  param1[2] = dVar3;
  dVar10 = unnamed_function_14710(dVar5);
  dVar5 = param2[2];
  dVar10 = dVar1 * dVar10 * 0.9876883405951378 + dVar5;
  *param1 = dVar10;
  dVar10 = dVar5 - dVar10;
  dVar3 = dVar6 - dVar3;
  dVar2 = dVar4 - dVar2;
  dVar1 = dVar3 * dVar3 + dVar10 * dVar10 + dVar2 * dVar2;
  dVar8 = SQRT(dVar1);
  if (dVar1 == 0.0) {
    dVar8 = 1.0;
  }
  dVar10 = dVar10 / dVar8;
  dVar3 = dVar3 / dVar8;
  dVar1 = dVar3 * dVar3 + dVar10 * dVar10;
  dVar9 = SQRT(dVar1);
  if (dVar1 == 0.0) {
    dVar9 = 1.0;
  }
  dVar1 = dVar10 / dVar9;
  dVar7 = dVar7 * 0.6;
  dVar9 = -dVar3 / dVar9;
  param1[5] = dVar6 + dVar1 * dVar7 + (dVar2 / dVar8) * dVar9 * 0.15;
  param1[4] = (dVar1 * dVar10 - dVar9 * dVar3) * 0.15 + dVar4;
  param1[3] = dVar5 + (dVar9 * dVar7 - (dVar2 / dVar8) * dVar1 * 0.15);
  return;
}



/* F13193   WASM index 13193  Address 0x80f56e15 */

void unnamed_function_13193(double *param1,double *param2)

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
  
  param1[6] = 52.0;
  dVar1 = param2[0xd];
  dVar10 = *param2 / 5.0;
  if (1.0 <= dVar10) {
    dVar10 = 1.0;
  }
  if (dVar10 <= 0.0) {
    dVar10 = 0.0;
  }
  dVar10 = 1.0 - dVar10;
  dVar4 = 1.0 - dVar10 * dVar10 * dVar10;
  param1[7] = dVar1 * (dVar4 * -4.0 + 5.0) * 0.017453292519943295;
  dVar2 = param2[0xe] * (dVar4 * -0.35 + 2.9);
  dVar5 = (dVar4 * 11.0 + -20.0) * 0.017453292519943295;
  dVar10 = unnamed_function_14710(dVar5);
  dVar6 = dVar4 * 0.2 + param2[3] + 1.02;
  dVar3 = dVar2 * dVar10 + dVar6;
  param1[1] = dVar3;
  dVar7 = dVar1 * (dVar4 * -8.0 + 26.0) * 0.017453292519943295 + param2[5];
  dVar10 = unnamed_function_14698(dVar7);
  dVar4 = unnamed_function_14698(dVar5);
  dVar8 = param2[4];
  dVar5 = dVar2 * dVar10 * dVar4 + dVar8;
  param1[2] = dVar5;
  dVar10 = unnamed_function_14710(dVar7);
  dVar7 = param2[2];
  dVar10 = dVar4 * dVar2 * dVar10 + dVar7;
  *param1 = dVar10;
  dVar10 = dVar7 - dVar10;
  dVar5 = dVar8 - dVar5;
  dVar3 = dVar6 - dVar3;
  dVar4 = dVar5 * dVar5 + dVar10 * dVar10 + dVar3 * dVar3;
  dVar2 = SQRT(dVar4);
  if (dVar4 == 0.0) {
    dVar2 = 1.0;
  }
  dVar10 = dVar10 / dVar2;
  dVar5 = dVar5 / dVar2;
  dVar4 = dVar5 * dVar5 + dVar10 * dVar10;
  dVar9 = SQRT(dVar4);
  if (dVar4 == 0.0) {
    dVar9 = 1.0;
  }
  dVar4 = dVar10 / dVar9;
  dVar9 = -dVar5 / dVar9;
  param1[5] = dVar8 + dVar4 * dVar1 * 0.3 + (dVar3 / dVar2) * dVar9 * -0.35;
  param1[4] = (dVar4 * dVar10 - dVar9 * dVar5) * -0.35 + dVar6;
  param1[3] = dVar7 + (dVar9 * dVar1 * 0.3 - (dVar3 / dVar2) * dVar4 * -0.35);
  return;
}



/* F13194   WASM index 13194  Address 0x80f57059 */

void unnamed_function_13194(double *param1,double *param2)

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
  
  param1[6] = 33.0;
  dVar2 = *param2;
  dVar3 = param2[0xe];
  dVar4 = param2[0xd];
  dVar5 = dVar4 * 0.3839724354387525 + param2[5];
  dVar1 = unnamed_function_14698(dVar5);
  dVar3 = dVar3 * 4.2;
  dVar2 = dVar2 * 0.125;
  if (1.0 <= dVar2) {
    dVar2 = 1.0;
  }
  if (dVar2 <= 0.0) {
    dVar2 = 0.0;
  }
  dVar2 = 1.0 - dVar2;
  dVar7 = ((1.0 - dVar2 * dVar2 * dVar2) * 12.0 + -12.0) * 0.017453292519943295;
  dVar2 = unnamed_function_14698(dVar7);
  dVar8 = param2[4];
  dVar6 = dVar1 * dVar3 * dVar2 + dVar8;
  param1[2] = dVar6;
  dVar1 = unnamed_function_14710(dVar7);
  dVar9 = param2[3] + 1.05;
  dVar7 = dVar3 * dVar1 + dVar9;
  param1[1] = dVar7;
  dVar1 = unnamed_function_14710(dVar5);
  dVar5 = param2[2];
  dVar1 = dVar2 * dVar1 * dVar3 + dVar5;
  *param1 = dVar1;
  dVar1 = dVar5 - dVar1;
  dVar6 = dVar8 - dVar6;
  dVar7 = dVar9 - dVar7;
  dVar2 = dVar6 * dVar6 + dVar1 * dVar1 + dVar7 * dVar7;
  dVar3 = SQRT(dVar2);
  if (dVar2 == 0.0) {
    dVar3 = 1.0;
  }
  dVar1 = dVar1 / dVar3;
  dVar6 = dVar6 / dVar3;
  dVar2 = dVar6 * dVar6 + dVar1 * dVar1;
  dVar10 = SQRT(dVar2);
  if (dVar2 == 0.0) {
    dVar10 = 1.0;
  }
  dVar2 = dVar1 / dVar10;
  dVar4 = dVar4 * 0.35;
  dVar10 = -dVar6 / dVar10;
  param1[5] = dVar8 + dVar2 * dVar4 + (dVar7 / dVar3) * dVar10 * -0.2;
  param1[4] = (dVar2 * dVar1 - dVar10 * dVar6) * -0.2 + dVar9;
  param1[3] = dVar5 + (dVar10 * dVar4 - (dVar7 / dVar3) * dVar2 * -0.2);
  return;
}



/* F13195   WASM index 13195  Address 0x80f5724a */

void unnamed_function_13195(undefined1 (*param1) [16],double *param2)

{
  double dVar1;
  int iVar2;
  double *pdVar3;
  int iVar4;
  int iVar5;
  double *pdVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  
  dVar13 = FLOOR(*param2 / 0.78);
  dVar7 = (*param2 - dVar13 * 0.78) / 0.2;
  if (1.0 <= dVar7) {
    dVar7 = 1.0;
  }
  if (dVar7 <= 0.0) {
    dVar7 = 0.0;
  }
  if (dVar7 < 0.5) {
    dVar7 = dVar7 * dVar7 * dVar7 * 4.0;
  }
  else {
    dVar7 = unnamed_function_14706(2.0 - (dVar7 + dVar7),3.0);
    dVar7 = dVar7 * -0.5 + 1.0;
  }
  dVar8 = 3.0;
  if (dVar13 + -1.0 <= 3.0) {
    dVar8 = dVar13 + -1.0;
  }
  if (dVar8 <= 0.0) {
    dVar8 = 0.0;
  }
  iVar4 = (int)dVar8 * 0x20;
  dVar9 = 3.0;
  if (dVar13 <= 3.0) {
    dVar9 = dVar13;
  }
  iVar5 = (int)dVar9 * 0x20;
  if (((int)dVar8 & 0xfffffffeU) == 2) {
    pdVar3 = param2 + 6;
    iVar2 = 0x40;
    dVar13 = param2[7];
  }
  else {
    pdVar3 = param2 + 2;
    iVar2 = 0x20;
    dVar13 = param2[3] + *(double *)(iVar4 + 0x1d4c10);
  }
  dVar8 = *(double *)((int)param2 + iVar2);
  if (((int)dVar9 & 0xfffffffeU) == 2) {
    dVar9 = param2[7];
    iVar2 = 0x40;
    pdVar6 = param2 + 6;
  }
  else {
    dVar9 = param2[3] + *(double *)(iVar5 + 0x1d4c10);
    iVar2 = 0x20;
    pdVar6 = param2 + 2;
  }
  dVar1 = *(double *)((int)param2 + iVar2);
  dVar10 = param2[5];
  dVar11 = param2[0xd];
  dVar12 = param2[0xe];
  auVar14._0_8_ = (*pdVar6 - *pdVar3) * dVar7 + *pdVar3;
  auVar14._8_8_ = (dVar9 - dVar13) * dVar7 + dVar13;
  *(undefined1 (*) [16])(param1[1] + 8) = auVar14;
  auVar15._0_8_ = (dVar1 - dVar8) * dVar7 + dVar8;
  auVar15._8_8_ =
       (*(double *)(iVar5 + 0x1d4c18) - *(double *)(iVar4 + 0x1d4c18)) * dVar7 +
       *(double *)(iVar4 + 0x1d4c18);
  *(undefined1 (*) [16])(param1[2] + 8) = auVar15;
  dVar8 = *(double *)(iVar4 + 0x1d4c00);
  dVar9 = *(double *)(iVar5 + 0x1d4c00);
  dVar10 = dVar10 + dVar11 * 0.3141592653589793;
  dVar13 = unnamed_function_14698(dVar10);
  dVar12 = dVar12 * (dVar8 + (dVar9 - dVar8) * dVar7);
  *(double *)param1[1] = dVar13 * dVar12 * 0.9945218953682733 + auVar15._0_8_;
  dVar7 = unnamed_function_14710(dVar10);
  auVar16._0_8_ = dVar7 * dVar12 * 0.9945218953682733 + auVar14._0_8_;
  auVar16._8_8_ = dVar12 * 0.10452846326765347 + auVar14._8_8_;
  *param1 = auVar16;
  return;
}



/* F13196   WASM index 13196  Address 0x80f574ec */

void unnamed_function_13196(double *param1,double *param2)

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
  
  param1[6] = 34.0;
  dVar10 = *param2 / 6.0;
  if (1.0 <= dVar10) {
    dVar10 = 1.0;
  }
  if (dVar10 <= 0.0) {
    dVar10 = 0.0;
  }
  dVar10 = 1.0 - dVar10;
  dVar10 = 1.0 - dVar10 * dVar10 * dVar10;
  dVar1 = param2[0xe] * (dVar10 * -0.25 + 2.2);
  dVar4 = param2[7] + -0.1;
  dVar2 = dVar1 * 0.10452846326765347 + dVar4;
  param1[1] = dVar2;
  dVar7 = param2[0xd];
  dVar5 = (dVar10 * -6.0 + 26.0) * 0.017453292519943295 * dVar7 + param2[5] + 3.141592653589793;
  dVar10 = unnamed_function_14698(dVar5);
  dVar6 = param2[8];
  dVar3 = dVar1 * dVar10 * 0.9945218953682733 + dVar6;
  param1[2] = dVar3;
  dVar10 = unnamed_function_14710(dVar5);
  dVar5 = param2[6];
  dVar10 = dVar1 * dVar10 * 0.9945218953682733 + dVar5;
  *param1 = dVar10;
  dVar10 = dVar5 - dVar10;
  dVar3 = dVar6 - dVar3;
  dVar2 = dVar4 - dVar2;
  dVar1 = dVar3 * dVar3 + dVar10 * dVar10 + dVar2 * dVar2;
  dVar8 = SQRT(dVar1);
  if (dVar1 == 0.0) {
    dVar8 = 1.0;
  }
  dVar10 = dVar10 / dVar8;
  dVar3 = dVar3 / dVar8;
  dVar1 = dVar3 * dVar3 + dVar10 * dVar10;
  dVar9 = SQRT(dVar1);
  if (dVar1 == 0.0) {
    dVar9 = 1.0;
  }
  dVar1 = dVar10 / dVar9;
  dVar7 = dVar7 * -1.05;
  dVar9 = -dVar3 / dVar9;
  param1[5] = dVar6 + dVar1 * dVar7 + (dVar2 / dVar8) * dVar9 * -0.12;
  param1[4] = (dVar1 * dVar10 - dVar9 * dVar3) * -0.12 + dVar4;
  param1[3] = dVar5 + (dVar9 * dVar7 - (dVar2 / dVar8) * dVar1 * -0.12);
  return;
}



/* F13197   WASM index 13197  Address 0x80f576f2 */

void unnamed_function_13197(double *param1,double *param2)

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
  
  param1[6] = 32.0;
  dVar2 = *param2;
  dVar3 = param2[0xe];
  dVar5 = param2[0xd];
  dVar6 = dVar5 * 0.5934119456780721 + param2[5];
  dVar1 = unnamed_function_14698(dVar6);
  dVar3 = dVar3 * 3.4;
  dVar2 = dVar2 / 7.0;
  if (1.0 <= dVar2) {
    dVar2 = 1.0;
  }
  if (dVar2 <= 0.0) {
    dVar2 = 0.0;
  }
  dVar2 = 1.0 - dVar2;
  dVar8 = 1.0 - dVar2 * dVar2 * dVar2;
  dVar9 = (dVar8 * 20.0 + -14.0) * 0.017453292519943295;
  dVar2 = unnamed_function_14698(dVar9);
  dVar10 = param2[4];
  dVar7 = dVar1 * dVar3 * dVar2 + dVar10;
  param1[2] = dVar7;
  dVar4 = param2[3];
  dVar1 = unnamed_function_14710(dVar9);
  dVar9 = dVar4 + 0.7 + dVar8;
  dVar4 = dVar3 * dVar1 + dVar9;
  param1[1] = dVar4;
  dVar1 = unnamed_function_14710(dVar6);
  dVar6 = param2[2];
  dVar1 = dVar2 * dVar1 * dVar3 + dVar6;
  *param1 = dVar1;
  dVar1 = dVar6 - dVar1;
  dVar7 = dVar10 - dVar7;
  dVar4 = dVar9 - dVar4;
  dVar2 = dVar7 * dVar7 + dVar1 * dVar1 + dVar4 * dVar4;
  dVar3 = SQRT(dVar2);
  if (dVar2 == 0.0) {
    dVar3 = 1.0;
  }
  dVar1 = dVar1 / dVar3;
  dVar7 = dVar7 / dVar3;
  dVar2 = dVar7 * dVar7 + dVar1 * dVar1;
  dVar11 = SQRT(dVar2);
  if (dVar2 == 0.0) {
    dVar11 = 1.0;
  }
  dVar2 = dVar1 / dVar11;
  dVar5 = dVar5 * 0.45;
  dVar8 = dVar8 * 0.3 + -0.15;
  dVar11 = -dVar7 / dVar11;
  param1[5] = dVar10 + dVar2 * dVar5 + dVar8 * (dVar4 / dVar3) * dVar11;
  param1[4] = (dVar2 * dVar1 - dVar11 * dVar7) * dVar8 + dVar9;
  param1[3] = dVar6 + (dVar11 * dVar5 - dVar8 * (dVar4 / dVar3) * dVar2);
  return;
}



/* F13198   WASM index 13198  Address 0x80f578ed */

void unnamed_function_13198(double *param1,double *param2)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double param1_00;
  double dVar6;
  
  param1[6] = 44.0;
  dVar1 = param2[4];
  param1[5] = dVar1;
  dVar2 = param2[2];
  param1[3] = dVar2;
  dVar3 = param2[3];
  param1[4] = dVar3 + 1.3;
  dVar6 = *param2 * 0.125;
  if (1.0 <= dVar6) {
    dVar6 = 1.0;
  }
  if (dVar6 <= 0.0) {
    dVar6 = 0.0;
  }
  dVar6 = 1.0 - dVar6;
  dVar5 = 1.0 - dVar6 * dVar6 * dVar6;
  dVar4 = param2[0xe] * (dVar5 * -6.0 + 13.0);
  param1_00 = (dVar5 * -42.0 + 56.0) * 0.017453292519943295;
  dVar6 = unnamed_function_14710(param1_00);
  param1[1] = dVar4 * dVar6 + dVar3 + 1.3;
  dVar5 = (dVar5 * -12.0 + 30.0) * 0.017453292519943295 * param2[0xd] +
          param2[5] + 3.141592653589793;
  dVar3 = unnamed_function_14698(dVar5);
  dVar6 = unnamed_function_14698(param1_00);
  param1[2] = dVar1 + dVar4 * dVar3 * dVar6;
  dVar1 = unnamed_function_14710(dVar5);
  *param1 = dVar2 + dVar6 * dVar4 * dVar1;
  return;
}



/* F13199   WASM index 13199  Address 0x80f57a39 */

void unnamed_function_13199(double *param1,double *param2)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  
  param1[6] = 34.0;
  dVar2 = param2[8];
  param1[5] = dVar2;
  dVar3 = param2[7];
  param1[4] = dVar3;
  dVar4 = param2[6];
  param1[3] = dVar4;
  dVar6 = param2[0xe] * 3.2;
  param1[1] = dVar3 + dVar6 * 0.13917310096006544;
  dVar1 = *param2;
  dVar3 = unnamed_function_14710(dVar1 * 0.9);
  dVar5 = param2[0xd];
  param1[7] = dVar5 * dVar3 * 12.0 * 0.017453292519943295;
  dVar1 = dVar5 * dVar1 * 0.6981317007977318 + param2[5];
  dVar3 = unnamed_function_14698(dVar1);
  param1[2] = dVar2 + dVar3 * dVar6 * 0.9902680687415704;
  dVar3 = unnamed_function_14710(dVar1);
  *param1 = dVar4 + dVar3 * dVar6 * 0.9902680687415704;
  return;
}


