
/* F800   WASM index 800  Address 0x800e0241 */

void unnamed_function_800(int *param1,int *param2)

{
  char cVar1;
  bool bVar2;
  undefined8 uVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int *param2_00;
  int iVar7;
  int *piVar8;
  uint uVar9;
  uint uVar10;
  double *pdVar11;
  undefined8 *puVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  int iVar17;
  int iVar18;
  undefined1 auVar19 [16];
  int *param3;
  undefined1 auVar20 [16];
  undefined8 uStack_30;
  int iStack_28;
  int *piStack_24;
  int iStack_20;
  int *piStack_1c;
  int *piStack_10;
  int aiStack_c [2];
  undefined4 uStack_4;
  
  if (*(int *)(*param1 + 0x2c) == 0) {
code_r0x800e02e5:
    unnamed_function_192(param1 + 8);
    return;
  }
  param3 = param1 + 2;
  unnamed_function_391(&iStack_20,*(int *)(*param1 + 0x2c),param3);
  piVar4 = piStack_1c;
  bVar2 = true;
  if (iStack_20 == 0) {
    bVar2 = *(int *)(*param1 + 0x18) == 0;
  }
  if ((piStack_1c != (int *)0x0) &&
     (iVar18 = piStack_1c[1], piStack_1c[1] = iVar18 + -1, iVar18 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
    iVar18 = piVar4[2];
    if ((iVar18 == 0) || (piVar4[2] = iVar18 + -1, iVar18 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
    }
  }
  if (bVar2) goto code_r0x800e02e5;
  unnamed_function_980
            (&iStack_20,*(undefined4 *)param1[10],*(undefined8 *)((undefined4 *)param1[10] + 2),0);
  piVar4 = (int *)unnamed_function_978(&iStack_20,param1 + 5);
  if (piVar4 == (int *)0x0) {
code_r0x800e0335:
    piVar4 = (int *)unnamed_function_978(&iStack_20,param3);
    if (piVar4 != (int *)0x0) {
      iVar18 = piVar4[2];
      iVar6 = *piVar4;
      goto code_r0x800e0353;
    }
    if (piStack_1c == (int *)0x0) goto code_r0x800e07f7;
code_r0x800e036e:
    piVar4 = (int *)(iStack_20 + 0xc);
  }
  else {
    iVar6 = *piVar4;
    iVar18 = piVar4[2];
    if (iVar6 == 0 && iVar18 == 0) goto code_r0x800e0335;
code_r0x800e0353:
    if (((iVar6 == 0) && (iVar18 == 0)) && (piStack_1c != (int *)0x0)) goto code_r0x800e036e;
  }
  if (*piVar4 != 0 || piVar4[2] != 0) {
    unnamed_function_998(&iStack_28,piVar4,*(undefined4 *)(*param1 + 0x18));
    if ((iStack_28 == 0) || (*param2 == 0)) {
      uStack_30 = 0;
    }
    else {
      unnamed_function_1356(&uStack_30,*param2,*(undefined8 *)(*param1 + 0x60));
      if (((int)uStack_30 != 0) && (*(int *)(iStack_28 + 0x18) != 0)) {
        piVar4 = *(int **)(iStack_28 + 0x14);
        piVar5 = piVar4 + *(int *)(iStack_28 + 0x18) * 0xf;
        iVar18 = (int)uStack_30 + 8;
        do {
          iVar6 = *piVar4;
          param2_00 = (int *)(iVar6 + 0x14);
          iVar7 = *(int *)(iVar6 + 0x18);
          iVar17 = (int)*(char *)(iVar6 + 0x1f);
          iVar6 = iVar7;
          if (-1 < iVar17) {
            iVar6 = iVar17;
          }
          if (iVar6 == 5) {
            piVar8 = (int *)*param2_00;
            if (-1 < iVar17) {
              piVar8 = param2_00;
            }
            if (*piVar8 != 0x30706942 || (char)piVar8[1] != '1') goto code_r0x800e0449;
            goto code_r0x800e068b;
          }
code_r0x800e0449:
          if (iVar17 < 0) {
            if (iVar7 == 0xc) {
              if (*(longlong *)*param2_00 == 0x6550203130706942 &&
                  (int)((longlong *)*param2_00)[1] == 0x7369766c) goto code_r0x800e068b;
              goto code_r0x800e04f3;
            }
            if (iVar7 == 0xd) goto code_r0x800e04f3;
            if (iVar7 == 0xe) {
              if (*(longlong *)*param2_00 != 0x6f4e203130706942 ||
                  *(longlong *)(*param2_00 + 6) != 0x6d756363416e6f4e) goto code_r0x800e04f3;
            }
            else if ((iVar7 != 0xf) ||
                    (*(longlong *)*param2_00 != 0x6f46203130706942 ||
                     *(longlong *)(*param2_00 + 7) != 0x7370657473746f6f)) goto code_r0x800e04f3;
          }
          else {
code_r0x800e04f3:
            iVar6 = unnamed_function_172(iVar18,param2_00);
            if (iVar6 == 0) {
              iVar6 = 0;
            }
            else {
              iVar6 = *(int *)(iVar6 + 0x14);
            }
            cVar1 = (char)piVar4[5];
            if (cVar1 == '\x01') {
              uVar9 = (uint)piVar4[10] / 3;
            }
            else {
              uVar9 = piVar4[0xd];
            }
            if ((iVar6 != 0) && (uVar9 != 0)) {
              dVar15 = 0.0;
              dVar16 = 0.0;
              dVar14 = 0.0;
              iVar7 = 0;
              iVar17 = 0x18;
              uVar10 = uVar9;
              do {
                if (cVar1 == '\0') {
                  dVar13 = *(double *)(piVar4[0xc] + iVar17);
                  auVar20 = *(undefined1 (*) [16])((double *)(piVar4[0xc] + iVar17) + -2);
                }
                else {
                  uVar3 = *(undefined8 *)(piVar4[9] + iVar7);
                  auVar20._8_8_ = (double)(float)((ulonglong)uVar3 >> 0x20);
                  auVar20._0_8_ = (double)(float)uVar3;
                  dVar13 = (double)*(float *)((undefined8 *)(piVar4[9] + iVar7) + 1);
                }
                iVar17 = iVar17 + 0x50;
                iVar7 = iVar7 + 0xc;
                dVar14 = dVar14 + dVar13;
                dVar15 = dVar15 + auVar20._0_8_;
                dVar16 = dVar16 + auVar20._8_8_;
                uVar10 = uVar10 - 1;
              } while (uVar10 != 0);
              dVar13 = (double)uVar9;
              dVar14 = *(double *)(iVar6 + 0x40) - dVar14 / dVar13;
              dVar15 = SUB168(*(undefined1 (*) [16])(iVar6 + 0x30),0) - dVar15 / dVar13;
              dVar16 = SUB168(*(undefined1 (*) [16])(iVar6 + 0x30),8) - dVar16 / dVar13;
              iVar6 = 0;
              iVar7 = 0x18;
              do {
                if (cVar1 == '\0') {
                  pdVar11 = (double *)(piVar4[0xc] + iVar7);
                  *pdVar11 = dVar14 + *pdVar11;
                  auVar20 = *(undefined1 (*) [16])(pdVar11 + -2);
                  auVar19._0_8_ = dVar15 + auVar20._0_8_;
                  auVar19._8_8_ = dVar16 + auVar20._8_8_;
                  *(undefined1 (*) [16])(pdVar11 + -2) = auVar19;
                }
                else {
                  puVar12 = (undefined8 *)(piVar4[9] + iVar6);
                  *(float *)(puVar12 + 1) = (float)(dVar14 + (double)*(float *)(puVar12 + 1));
                  *puVar12 = CONCAT44((float)(dVar16 + (double)(float)((ulonglong)*puVar12 >> 0x20))
                                      ,(float)(dVar15 + (double)(float)*puVar12));
                }
                iVar7 = iVar7 + 0x50;
                iVar6 = iVar6 + 0xc;
                uVar9 = uVar9 - 1;
              } while (uVar9 != 0);
            }
          }
code_r0x800e068b:
          piVar4 = piVar4 + 0xf;
        } while (piVar4 != piVar5);
      }
    }
    uStack_4 = *(undefined4 *)(*param1 + 0x2c);
    piStack_10 = param3;
    unnamed_function_176(aiStack_c,&uStack_4,param3,&piStack_10);
    if (piStack_24 != (int *)0x0) {
      piStack_24[1] = piStack_24[1] + 1;
    }
    *(int *)(aiStack_c[0] + 0x14) = iStack_28;
    piVar4 = *(int **)(aiStack_c[0] + 0x18);
    *(int **)(aiStack_c[0] + 0x18) = piStack_24;
    if ((piVar4 != (int *)0x0) && (iVar18 = piVar4[1], piVar4[1] = iVar18 + -1, iVar18 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
      iVar18 = piVar4[2];
      if ((iVar18 == 0) || (piVar4[2] = iVar18 + -1, iVar18 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    piVar4 = uStack_30._4_4_;
    if ((uStack_30._4_4_ != (int *)0x0) &&
       (iVar18 = uStack_30._4_4_[1], uStack_30._4_4_[1] = iVar18 + -1, iVar18 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_30._4_4_ + 8) * 4))(uStack_30._4_4_);
      iVar18 = piVar4[2];
      if ((iVar18 == 0) || (piVar4[2] = iVar18 + -1, iVar18 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    if ((piStack_24 != (int *)0x0) &&
       (iVar18 = piStack_24[1], piStack_24[1] = iVar18 + -1, iVar18 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
      iVar18 = piStack_24[2];
      if ((iVar18 == 0) || (piStack_24[2] = iVar18 + -1, iVar18 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_24 + 0x10) * 4))(piStack_24);
      }
    }
  }
code_r0x800e07f7:
  unnamed_function_192(param1 + 8);
  if (iStack_20 == 0) {
    return;
  }
  unnamed_function_760(&iStack_20,iStack_20);
  unnamed_function_14769(iStack_20);
  return;
}



/* F801   WASM index 801  Address 0x800e082c */

undefined4 * unnamed_function_801(undefined4 *param1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)export::_Znwm(0x30);
  *puVar1 = *param1;
  iVar2 = param1[1];
  puVar1[1] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  if (*(char *)((int)param1 + 0x13) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (puVar1 + 2,param1[2],param1[3]);
  }
  else {
    puVar1[4] = param1[4];
    *(undefined8 *)(puVar1 + 2) = *(undefined8 *)(param1 + 2);
  }
  if (*(char *)((int)param1 + 0x1f) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (puVar1 + 5,param1[5],param1[6]);
  }
  else {
    puVar1[7] = param1[7];
    *(undefined8 *)(puVar1 + 5) = *(undefined8 *)(param1 + 5);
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
  return puVar1;
}



/* F802   WASM index 802  Address 0x800e092f */

void unnamed_function_802(int param1)

{
  int *piVar1;
  int iVar2;
  
  if (param1 != 0) {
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
    if (*(char *)(param1 + 0x1f) < '\0') {
      unnamed_function_14769(*(undefined4 *)(param1 + 0x14));
    }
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



/* F803   WASM index 803  Address 0x800e0a70 */

undefined4 * unnamed_function_803(undefined4 *param1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  undefined8 uVar6;
  
  puVar1 = (undefined4 *)export::_Znwm(0x44);
  *puVar1 = *param1;
  iVar4 = param1[1];
  puVar1[1] = iVar4;
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  if (*(char *)((int)param1 + 0x13) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (puVar1 + 2,param1[2],param1[3]);
  }
  else {
    puVar1[4] = param1[4];
    *(undefined8 *)(puVar1 + 2) = *(undefined8 *)(param1 + 2);
  }
  if (*(char *)((int)param1 + 0x1f) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (puVar1 + 5,param1[5],param1[6]);
  }
  else {
    puVar1[7] = param1[7];
    *(undefined8 *)(puVar1 + 5) = *(undefined8 *)(param1 + 5);
  }
  *(undefined1 *)(puVar1 + 8) = *(undefined1 *)(param1 + 8);
  puVar1[9] = param1[9];
  iVar4 = param1[10];
  puVar1[10] = iVar4;
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  puVar1[0xb] = param1[0xb];
  iVar4 = param1[0xc];
  puVar1[0xc] = iVar4;
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  uVar6 = *(undefined8 *)(param1 + 0xd);
  *(undefined8 *)(puVar1 + 0xd) = uVar6;
  puVar1[0xf] = param1[0xf];
  puVar5 = (uint *)param1[0x10];
  puVar1[0x10] = puVar5;
  uVar3 = *puVar5;
  if (uVar3 != 0) {
    uVar2 = (**(code **)((ulonglong)uVar3 * 4))((int)uVar6);
    puVar1[0xd] = uVar2;
  }
  return puVar1;
}



/* F804   WASM index 804  Address 0x800e0bb8 */

void unnamed_function_804(int param1)

{
  undefined4 param1_00;
  
  if (param1 != 0) {
    param1_00 = unnamed_function_798(param1);
    unnamed_function_14769(param1_00);
  }
  return;
}



/* F805   WASM index 805  Address 0x800e0bc9 */

undefined4 * unnamed_function_805(undefined4 *param1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  undefined8 uVar6;
  
  puVar1 = (undefined4 *)export::_Znwm(0x3c);
  *puVar1 = *param1;
  iVar4 = param1[1];
  puVar1[1] = iVar4;
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  if (*(char *)((int)param1 + 0x13) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (puVar1 + 2,param1[2],param1[3]);
  }
  else {
    puVar1[4] = param1[4];
    *(undefined8 *)(puVar1 + 2) = *(undefined8 *)(param1 + 2);
  }
  if (*(char *)((int)param1 + 0x1f) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (puVar1 + 5,param1[5],param1[6]);
  }
  else {
    puVar1[7] = param1[7];
    *(undefined8 *)(puVar1 + 5) = *(undefined8 *)(param1 + 5);
  }
  *(undefined1 *)(puVar1 + 8) = *(undefined1 *)(param1 + 8);
  puVar1[9] = param1[9];
  iVar4 = param1[10];
  puVar1[10] = iVar4;
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  uVar6 = *(undefined8 *)(param1 + 0xb);
  *(undefined8 *)(puVar1 + 0xb) = uVar6;
  puVar1[0xd] = param1[0xd];
  puVar5 = (uint *)param1[0xe];
  puVar1[0xe] = puVar5;
  uVar3 = *puVar5;
  if (uVar3 != 0) {
    uVar2 = (**(code **)((ulonglong)uVar3 * 4))((int)uVar6);
    puVar1[0xb] = uVar2;
  }
  return puVar1;
}



/* F806   WASM index 806  Address 0x800e0ce9 */

void unnamed_function_806(int param1)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  
  if (param1 != 0) {
    uVar1 = *(uint *)(*(int *)(param1 + 0x38) + 4);
    if (uVar1 != 0) {
      (**(code **)((ulonglong)uVar1 * 4))(*(undefined4 *)(param1 + 0x2c));
    }
    piVar2 = *(int **)(param1 + 0x28);
    if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    if (*(char *)(param1 + 0x1f) < '\0') {
      unnamed_function_14769(*(undefined4 *)(param1 + 0x14));
    }
    if (*(char *)(param1 + 0x13) < '\0') {
      unnamed_function_14769(*(undefined4 *)(param1 + 8));
    }
    piVar2 = *(int **)(param1 + 4);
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



/* F807   WASM index 807  Address 0x800e0dec */

void unnamed_function_807(int param1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  
  puVar2 = *(undefined4 **)(param1 + 0x34);
  if (puVar2 != (undefined4 *)0x0) {
    iVar3 = *(int *)(param1 + 0x38);
    puVar1 = puVar2;
    if (iVar3 != 0) {
      puVar4 = puVar2 + iVar3 * 4;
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
        } while (puVar4 != puVar2);
      }
      puVar1 = *(undefined4 **)(param1 + 0x34);
    }
    *(int *)(param1 + 0x38) = (int)puVar2 - (int)puVar1 >> 4;
    unnamed_function_14769(puVar1);
  }
  puVar2 = *(undefined4 **)(param1 + 0x28);
  if (puVar2 != (undefined4 *)0x0) {
    iVar3 = *(int *)(param1 + 0x2c);
    puVar1 = puVar2;
    if (iVar3 != 0) {
      puVar4 = puVar2 + iVar3 * 4;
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
        } while (puVar4 != puVar2);
      }
      puVar1 = *(undefined4 **)(param1 + 0x28);
    }
    *(int *)(param1 + 0x2c) = (int)puVar2 - (int)puVar1 >> 4;
    unnamed_function_14769(puVar1);
  }
  if (*(char *)(param1 + 0x27) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x1c));
  }
  iVar3 = *(int *)(param1 + 0x10);
  if (iVar3 != 0) {
    iVar6 = iVar3;
    if (*(int *)(param1 + 0x14) != 0) {
      iVar6 = *(int *)(param1 + 0x14) * 0xc;
      do {
        if (*(char *)(iVar6 + iVar3 + -1) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar6 + iVar3 + -0xc));
        }
        iVar6 = iVar6 + -0xc;
      } while (iVar6 != 0);
      iVar6 = *(int *)(param1 + 0x10);
    }
    *(int *)(param1 + 0x14) = (iVar3 - iVar6) / 0xc;
    unnamed_function_14769(iVar6);
  }
  return;
}



/* F808   WASM index 808  Address 0x800e1016 */

void unnamed_function_808
               (undefined4 param1,undefined4 param2,undefined4 param3,undefined4 param4,
               undefined4 param5,undefined4 param6)

{
  unnamed_function_234();
  do {
    halt_trap();
  } while( true );
}



/* F809   WASM index 809  Address 0x800e101d */

void unnamed_function_809(int param1)

{
  (**(code **)((ulonglong)**(uint **)(param1 + 0x10) * 4))(param1 + 0x10);
  return;
}



/* F810   WASM index 810  Address 0x800e1031 */

void unnamed_function_810(int param1)

{
  int *param1_00;
  int iVar1;
  
  param1_00 = (int *)*(int *)(param1 + 0x14);
  while (param1_00 != (int *)0x0) {
    iVar1 = *param1_00;
    if (*(char *)((int)param1_00 + 0x13) < '\0') {
      unnamed_function_14769(param1_00[2]);
    }
    unnamed_function_14769(param1_00);
    param1_00 = (int *)iVar1;
  }
  iVar1 = *(int *)(param1 + 0xc);
  *(undefined4 *)(param1 + 0xc) = 0;
  if (iVar1 != 0) {
    unnamed_function_14769(iVar1);
  }
  return;
}



/* F811   WASM index 811  Address 0x800e1089 */

void unnamed_function_811(int param1)

{
  int *piVar1;
  int iVar2;
  
  if (*(int *)(param1 + 0x30) != 0) {
    *(undefined4 *)(param1 + 0x34) = 0;
    unnamed_function_14769(*(int *)(param1 + 0x30));
  }
  piVar1 = *(int **)(param1 + 0x2c);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  if (*(int *)(param1 + 0x1c) != 0) {
    *(undefined4 *)(param1 + 0x20) = 0;
    unnamed_function_14769(*(int *)(param1 + 0x1c));
  }
  if (*(int *)(param1 + 0x10) != 0) {
    *(undefined4 *)(param1 + 0x14) = 0;
    unnamed_function_14769(*(int *)(param1 + 0x10));
  }
  return;
}



/* F812   WASM index 812  Address 0x800e113c */

void unnamed_function_812(undefined4 param1)

{
  undefined4 param1_00;
  
  param1_00 = unnamed_function_6801(param1);
  unnamed_function_14769(param1_00);
  return;
}



/* F813   WASM index 813  Address 0x800e1148 */

void unnamed_function_813(int param1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  iVar1 = *(int *)(param1 + 0xc);
  if (iVar1 != 0) {
    iVar2 = iVar1;
    if (*(int *)(param1 + 0x10) != 0) {
      iVar2 = *(int *)(param1 + 0x10) << 3;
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
      iVar2 = *(int *)(param1 + 0xc);
    }
    *(int *)(param1 + 0x10) = iVar1 - iVar2 >> 3;
    unnamed_function_14769(iVar2);
  }
  return;
}



/* F814   WASM index 814  Address 0x800e11f3 */

/* WARNING: Removing unreachable block (ram,0x800e1c27) */
/* WARNING: Removing unreachable block (ram,0x800e1c32) */
/* WARNING: Removing unreachable block (ram,0x800e1c41) */
/* WARNING: Removing unreachable block (ram,0x800e1c54) */
/* WARNING: Removing unreachable block (ram,0x800e1c6c) */
/* WARNING: Removing unreachable block (ram,0x800e1c78) */
/* WARNING: Removing unreachable block (ram,0x800e1c6a) */
/* WARNING: Removing unreachable block (ram,0x800e1c7b) */
/* WARNING: Removing unreachable block (ram,0x800e1c52) */
/* WARNING: Removing unreachable block (ram,0x800e1c3f) */
/* WARNING: Removing unreachable block (ram,0x800e1c8c) */
/* WARNING: Removing unreachable block (ram,0x800e1c99) */
/* WARNING: Removing unreachable block (ram,0x800e1cac) */
/* WARNING: Removing unreachable block (ram,0x800e1cc4) */
/* WARNING: Removing unreachable block (ram,0x800e1cd0) */
/* WARNING: Removing unreachable block (ram,0x800e1cc2) */
/* WARNING: Removing unreachable block (ram,0x800e1cd3) */
/* WARNING: Removing unreachable block (ram,0x800e1caa) */
/* WARNING: Removing unreachable block (ram,0x800e1c97) */
/* WARNING: Removing unreachable block (ram,0x800e1ce4) */
/* WARNING: Removing unreachable block (ram,0x800e1cee) */
/* WARNING: Removing unreachable block (ram,0x800e1d01) */
/* WARNING: Removing unreachable block (ram,0x800e1d19) */
/* WARNING: Removing unreachable block (ram,0x800e1d25) */
/* WARNING: Removing unreachable block (ram,0x800e1d17) */
/* WARNING: Removing unreachable block (ram,0x800e1d28) */
/* WARNING: Removing unreachable block (ram,0x800e1cff) */
/* WARNING: Removing unreachable block (ram,0x800e1cec) */
/* WARNING: Removing unreachable block (ram,0x800e1d37) */
/* WARNING: Removing unreachable block (ram,0x800e1d49) */
/* WARNING: Removing unreachable block (ram,0x800e1d46) */
/* WARNING: Removing unreachable block (ram,0x800e2a57) */

void unnamed_function_814(undefined4 *param1)

{
  char cVar1;
  bool bVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  ulonglong uVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  uint uVar9;
  undefined1 *puVar10;
  char *pcVar11;
  undefined4 uVar12;
  undefined1 (*pauVar13) [16];
  int *piVar14;
  undefined4 uVar15;
  undefined1 (*pauVar16) [16];
  double dVar17;
  int *piVar18;
  undefined4 *puVar19;
  int *piVar20;
  int iVar21;
  undefined4 uVar22;
  int iVar23;
  int *piVar24;
  int iVar25;
  int *piVar26;
  int iVar27;
  int *piVar28;
  int *piVar29;
  undefined4 *param1_00;
  uint param1_01;
  undefined8 *puVar30;
  int **ppiVar31;
  int iVar32;
  int iVar33;
  int iVar34;
  int iVar35;
  int iVar36;
  int iVar37;
  int iVar38;
  undefined8 uVar39;
  double param3;
  undefined8 *puVar40;
  undefined8 *puVar41;
  int *piVar42;
  undefined1 auVar43 [4];
  uint uVar44;
  uint uVar45;
  undefined1 (*pauVar46) [16];
  uint *puVar47;
  uint param2;
  int iVar48;
  undefined8 uVar49;
  int *piVar50;
  uint uVar51;
  undefined1 auStack_288 [4];
  undefined1 auStack_284 [12];
  undefined8 uStack_278;
  undefined1 auStack_270 [8];
  undefined8 uStack_268;
  undefined8 uStack_260;
  undefined8 uStack_258;
  undefined8 uStack_250;
  undefined8 uStack_248;
  undefined8 uStack_240;
  undefined8 uStack_238;
  undefined8 uStack_230;
  undefined1 auStack_228 [8];
  ulonglong uStack_220;
  int *piStack_218;
  undefined4 uStack_214;
  uint uStack_210;
  int iStack_20c;
  char *pcStack_208;
  int *piStack_204;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  undefined8 uStack_1f8;
  int iStack_1f0;
  undefined8 uStack_1e8;
  undefined1 auStack_1e0 [16];
  int iStack_1d0;
  int iStack_1cc;
  int iStack_1c8;
  int iStack_1c4;
  int iStack_1c0;
  int iStack_1bc;
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  int iStack_1a8;
  uint *puStack_1a4;
  int *apiStack_1a0 [2];
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined8 uStack_188;
  int iStack_180;
  undefined8 uStack_178;
  undefined1 auStack_170 [16];
  int iStack_160;
  int iStack_15c;
  int iStack_158;
  int iStack_154;
  int iStack_150;
  int iStack_14c;
  undefined1 auStack_148 [8];
  int iStack_140;
  int iStack_13c;
  undefined8 uStack_138;
  int iStack_130;
  uint *puStack_12c;
  int *apiStack_124 [2];
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined8 uStack_104;
  int iStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined8 uStack_e0;
  undefined4 uStack_d8;
  undefined8 *puStack_d4;
  undefined8 uStack_d0;
  int *piStack_c8;
  int *piStack_c4;
  undefined1 (*pauStack_c0) [16];
  byte bStack_bc;
  undefined1 uStack_bb;
  undefined1 uStack_ba;
  undefined1 uStack_b9;
  undefined1 uStack_b8;
  undefined1 uStack_b7;
  undefined1 uStack_b6;
  byte bStack_b5;
  int iStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined8 uStack_a8;
  int iStack_a0;
  int iStack_9c;
  int iStack_98;
  int iStack_94;
  int iStack_90;
  int iStack_8c;
  undefined1 auStack_88 [8];
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined1 auStack_70 [88];
  double dStack_18;
  undefined8 uStack_10;
  int iStack_8;
  
  param2 = 0;
  piVar18 = (int *)*param1;
  if (*(int *)(*piVar18 + 0x300) != piVar18[0x30]) {
    unnamed_function_192(piVar18 + 0x14);
    return;
  }
  puVar19 = (undefined4 *)piVar18[0x2e];
  if (puVar19 == (undefined4 *)0x0) {
    pauStack_c0 = (undefined1 (*) [16])export::_Znwm(0x20);
    pauStack_c0[1][4] = 0;
    *pauStack_c0 = auRam00145f6d;
    *(undefined4 *)pauStack_c0[1] = uRam00145f7d;
    bStack_bc = 0x14;
    uStack_bb = 0;
    uStack_ba = 0;
    uStack_b9 = 0;
    uStack_b8 = 0x20;
    uStack_b7 = 0;
    uStack_b6 = 0;
    bStack_b5 = -0x80;
    unnamed_function_193(piVar18 + 0x14,&pauStack_c0);
    if (-1 < (char)bStack_b5) {
      return;
    }
    unnamed_function_14769(pauStack_c0);
    return;
  }
  unnamed_function_1356(&piStack_c8,*puVar19,*(undefined8 *)(puVar19 + 4));
  if ((piStack_c8 == (int *)0x0) || (*piStack_c8 == 0)) {
    pauStack_c0 = (undefined1 (*) [16])export::_Znwm(0x20);
    pauStack_c0[1][4] = 0;
    *pauStack_c0 = auRam00145f6d;
    *(undefined4 *)pauStack_c0[1] = uRam00145f7d;
    bStack_bc = 0x14;
    uStack_bb = 0;
    uStack_ba = 0;
    uStack_b9 = 0;
    uStack_b8 = 0x20;
    uStack_b7 = 0;
    uStack_b6 = 0;
    bStack_b5 = -0x80;
    unnamed_function_193(piVar18 + 0x14,&pauStack_c0);
    if ((char)bStack_b5 < '\0') {
      unnamed_function_14769(pauStack_c0);
    }
    goto code_r0x800e441e;
  }
  unnamed_function_6805(piVar18[2],piStack_c8);
  iVar48 = *piVar18;
  if (piStack_c4 != (int *)0x0) {
    piStack_c4[1] = piStack_c4[1] + 1;
  }
  *(int **)(iVar48 + 0x18) = piStack_c8;
  piVar20 = *(int **)(iVar48 + 0x1c);
  *(int **)(iVar48 + 0x1c) = piStack_c4;
  if ((piVar20 != (int *)0x0) && (iVar48 = piVar20[1], piVar20[1] = iVar48 + -1, iVar48 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar20 + 8) * 4))(piVar20);
    iVar48 = piVar20[2];
    if ((iVar48 == 0) || (piVar20[2] = iVar48 + -1, iVar48 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
    }
  }
  iVar48 = *piVar18;
  *(undefined1 *)(iVar48 + 0x4c) = 1;
  iVar21 = piVar18[0x2e];
  if (*(char *)(iVar21 + 0x23) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&pauStack_c0,*(undefined4 *)(iVar21 + 0x18),*(undefined4 *)(iVar21 + 0x1c));
    iVar48 = *piVar18;
    iVar21 = piVar18[0x2e];
  }
  else {
    uVar22 = *(undefined4 *)(iVar21 + 0x20);
    uStack_b8 = (undefined1)uVar22;
    uStack_b7 = (undefined1)((uint)uVar22 >> 8);
    uStack_b6 = (undefined1)((uint)uVar22 >> 0x10);
    bStack_b5 = (byte)((uint)uVar22 >> 0x18);
    uVar49 = *(undefined8 *)(iVar21 + 0x18);
    pauStack_c0 = (undefined1 (*) [16])uVar49;
    bStack_bc = (byte)((ulonglong)uVar49 >> 0x20);
    uStack_bb = (undefined1)((ulonglong)uVar49 >> 0x28);
    uStack_ba = (undefined1)((ulonglong)uVar49 >> 0x30);
    uStack_b9 = (undefined1)((ulonglong)uVar49 >> 0x38);
  }
  uVar49 = *(undefined8 *)(iVar21 + 0x10);
  uStack_b0 = (undefined4)uVar49;
  uStack_ac = (undefined4)((ulonglong)uVar49 >> 0x20);
  if (*(char *)(iVar48 + 0x5b) < '\0') {
    unnamed_function_14769(*(undefined4 *)(iVar48 + 0x50));
    uVar49 = CONCAT44(uStack_ac,uStack_b0);
  }
  *(uint *)(iVar48 + 0x58) = CONCAT13(bStack_b5,CONCAT12(uStack_b6,CONCAT11(uStack_b7,uStack_b8)));
  *(ulonglong *)(iVar48 + 0x50) =
       CONCAT17(uStack_b9,CONCAT16(uStack_ba,CONCAT15(uStack_bb,CONCAT14(bStack_bc,pauStack_c0))));
  *(undefined8 *)(iVar48 + 0x60) = uVar49;
  piVar20 = (int *)0x0;
  *(undefined1 *)(*piVar18 + 0x68) = 0;
  puVar19 = (undefined4 *)export::_Znwm(0x38);
  *puVar19 = 0x1753f0;
  *(undefined8 *)(puVar19 + 1) = 0;
  piVar29 = puVar19 + 4;
  *piVar29 = (int)piStack_c8;
  puVar19[5] = piStack_c4;
  if (piStack_c4 != (int *)0x0) {
    piStack_c4[1] = piStack_c4[1] + 1;
  }
  *(undefined2 *)(puVar19 + 0xc) = 0;
  *(undefined8 *)(puVar19 + 10) = 0;
  puVar19[8] = 0;
  *(undefined8 *)(puVar19 + 6) = 0;
  piVar14 = puVar19 + 6;
  iVar48 = -0x18;
  do {
    iVar21 = *piVar29;
    uVar22 = *(undefined4 *)(iVar48 + 0x176b28);
    uVar9 = unnamed_function_14745(uVar22);
    if (0x7fffffee < uVar9) {
code_r0x800e1fa5:
      unnamed_function_209();
      do {
        halt_trap();
      } while( true );
    }
    if (uVar9 < 0xb) {
      auStack_284[7] = (char)uVar9;
      puVar10 = auStack_288;
    }
    else {
      puVar10 = (undefined1 *)export::_Znwm((uVar9 & 0x7ffffff0) + 0x10);
      auStack_284._4_4_ = (uVar9 & 0x7ffffff0) + 0x80000010;
      auStack_284._0_4_ = uVar9;
      auStack_288 = (undefined1  [4])puVar10;
    }
    if (uVar9 != 0) {
      memory_copy(0,0,uVar9,uVar22,puVar10);
    }
    puVar10[uVar9] = 0;
    iVar21 = unnamed_function_172(iVar21 + 8,auStack_288);
    if (iVar21 == 0) {
      iVar23 = 0;
      piVar24 = (int *)0x0;
    }
    else {
      iVar23 = *(int *)(iVar21 + 0x14);
      piVar24 = *(int **)(iVar21 + 0x18);
      if (piVar24 == (int *)0x0) {
        piVar24 = (int *)0x0;
      }
      else {
        piVar24[1] = piVar24[1] + 1;
      }
    }
    if (auStack_284[7] < '\0') {
      unnamed_function_14769(auStack_288);
    }
    iVar21 = *piVar29;
    uVar22 = *(undefined4 *)(iVar48 + 0x176b2c);
    uVar9 = unnamed_function_14745(uVar22);
    if (0x7fffffee < uVar9) goto code_r0x800e1fa5;
    if (uVar9 < 0xb) {
      auStack_284[7] = (char)uVar9;
      puVar10 = auStack_288;
    }
    else {
      puVar10 = (undefined1 *)export::_Znwm((uVar9 & 0x7ffffff0) + 0x10);
      auStack_284._4_4_ = (uVar9 & 0x7ffffff0) + 0x80000010;
      auStack_284._0_4_ = uVar9;
      auStack_288 = (undefined1  [4])puVar10;
    }
    if (uVar9 != 0) {
      memory_copy(0,0,uVar9,uVar22,puVar10);
    }
    puVar10[uVar9] = 0;
    iVar21 = unnamed_function_172(iVar21 + 8,auStack_288);
    if (iVar21 == 0) {
      piVar26 = (int *)0x0;
      iVar25 = 0;
    }
    else {
      iVar25 = *(int *)(iVar21 + 0x14);
      piVar26 = *(int **)(iVar21 + 0x18);
      if (piVar26 == (int *)0x0) {
        piVar26 = (int *)0x0;
      }
      else {
        piVar26[1] = piVar26[1] + 1;
      }
    }
    if (auStack_284[7] < '\0') {
      unnamed_function_14769(auStack_288);
    }
    iVar21 = *piVar29;
    uVar22 = *(undefined4 *)(iVar48 + 0x176b30);
    uVar9 = unnamed_function_14745(uVar22);
    if (0x7fffffee < uVar9) goto code_r0x800e1fa5;
    if (uVar9 < 0xb) {
      auStack_284[7] = (char)uVar9;
      puVar10 = auStack_288;
    }
    else {
      puVar10 = (undefined1 *)export::_Znwm((uVar9 & 0x7ffffff0) + 0x10);
      auStack_284._4_4_ = (uVar9 & 0x7ffffff0) + 0x80000010;
      auStack_284._0_4_ = uVar9;
      auStack_288 = (undefined1  [4])puVar10;
    }
    if (uVar9 != 0) {
      memory_copy(0,0,uVar9,uVar22,puVar10);
    }
    puVar10[uVar9] = 0;
    iVar21 = unnamed_function_172(iVar21 + 8,auStack_288);
    if (iVar21 == 0) {
      piVar28 = (int *)0x0;
      iVar27 = 0;
    }
    else {
      iVar27 = *(int *)(iVar21 + 0x14);
      piVar28 = *(int **)(iVar21 + 0x18);
      if (piVar28 == (int *)0x0) {
        piVar28 = (int *)0x0;
      }
      else {
        piVar28[1] = piVar28[1] + 1;
      }
    }
    if (auStack_284[7] < '\0') {
      unnamed_function_14769(auStack_288);
    }
    if ((((iVar23 != 0) && (iVar25 != 0)) && (iVar27 != 0)) &&
       ((*(int *)(iVar25 + 0x20) == iVar23 && (*(int *)(iVar27 + 0x20) == iVar25)))) {
      auStack_284._0_4_ = piVar24;
      auStack_288 = (undefined1  [4])iVar23;
      if (piVar24 != (int *)0x0) {
        piVar24[1] = piVar24[1] + 1;
      }
      auStack_284._4_4_ = iVar25;
      auStack_284._8_4_ = piVar26;
      if (piVar26 != (int *)0x0) {
        piVar26[1] = piVar26[1] + 1;
      }
      uStack_278 = CONCAT44(piVar28,iVar27);
      if (piVar28 != (int *)0x0) {
        piVar28[1] = piVar28[1] + 1;
      }
      _auStack_270 = ZEXT816(0);
      if (puVar19[7] == puVar19[8]) {
        iVar21 = puVar19[7];
        uVar9 = iVar21 + 1;
        if (0x6666666 < uVar9) {
          unnamed_function_201();
          do {
            halt_trap();
          } while( true );
        }
        uVar51 = puVar19[8] << 1;
        if (uVar51 <= uVar9) {
          uVar51 = uVar9;
        }
        uVar9 = 0x6666666;
        if ((uint)puVar19[8] < 0x3333333) {
          uVar9 = uVar51;
        }
        if (0x6666666 < uVar9) {
          unnamed_function_197();
          do {
            halt_trap();
          } while( true );
        }
        iVar23 = export::_Znwm(uVar9 * 0x28);
        uVar49 = uStack_278;
        pauVar16 = (undefined1 (*) [16])(iVar23 + iVar21 * 0x28);
        *pauVar16 = _auStack_288;
        uStack_278 = 0;
        *(undefined8 *)pauVar16[1] = uVar49;
        *(undefined1 (*) [16])(pauVar16[1] + 8) = _auStack_270;
        puVar30 = (undefined8 *)*piVar14;
        piVar50 = puVar19 + 7;
        iVar21 = *piVar50;
        puVar40 = puVar30 + iVar21 * 5;
        puVar41 = (undefined8 *)((int)pauVar16 + iVar21 * -0x28);
        puVar7 = puVar41;
        puVar8 = puVar30;
        _auStack_288 = ZEXT816(0);
        if (iVar21 != 0) {
          do {
            *puVar7 = *puVar8;
            *puVar8 = 0;
            *(undefined4 *)(puVar7 + 1) = *(undefined4 *)(puVar8 + 1);
            *(undefined4 *)((int)puVar7 + 0xc) = *(undefined4 *)((int)puVar8 + 0xc);
            puVar8[1] = 0;
            *(undefined4 *)((int)puVar7 + 0x14) = *(undefined4 *)((int)puVar8 + 0x14);
            *(undefined4 *)(puVar7 + 2) = *(undefined4 *)(puVar8 + 2);
            *(undefined4 *)((int)puVar8 + 0x14) = 0;
            *(undefined4 *)(puVar8 + 2) = 0;
            *(undefined1 (*) [16])(puVar7 + 3) = *(undefined1 (*) [16])(puVar8 + 3);
            puVar7 = puVar7 + 5;
            puVar8 = puVar8 + 5;
          } while (puVar8 != puVar40);
        }
        for (; puVar30 != puVar40; puVar30 = puVar30 + 5) {
          piVar42 = *(int **)((int)puVar30 + 0x14);
          if ((piVar42 != (int *)0x0) &&
             (iVar21 = piVar42[1], piVar42[1] = iVar21 + -1, iVar21 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar42 + 8) * 4))(piVar42);
            iVar21 = piVar42[2];
            if ((iVar21 == 0) || (piVar42[2] = iVar21 + -1, iVar21 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar42 + 0x10) * 4))(piVar42);
            }
          }
          piVar42 = *(int **)((int)puVar30 + 0xc);
          if ((piVar42 != (int *)0x0) &&
             (iVar21 = piVar42[1], piVar42[1] = iVar21 + -1, iVar21 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar42 + 8) * 4))(piVar42);
            iVar21 = piVar42[2];
            if ((iVar21 == 0) || (piVar42[2] = iVar21 + -1, iVar21 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar42 + 0x10) * 4))(piVar42);
            }
          }
          piVar42 = *(int **)((int)puVar30 + 4);
          if ((piVar42 != (int *)0x0) &&
             (iVar21 = piVar42[1], piVar42[1] = iVar21 + -1, iVar21 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar42 + 8) * 4))(piVar42);
            iVar21 = piVar42[2];
            if ((iVar21 == 0) || (piVar42[2] = iVar21 + -1, iVar21 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar42 + 0x10) * 4))(piVar42);
            }
          }
        }
        *piVar50 = 0;
        iVar21 = *piVar14;
        *piVar50 = ((int)pauVar16 + (0x28 - (int)puVar41)) / 0x28;
        *piVar14 = (int)puVar41;
        puVar19[8] = uVar9;
        if (iVar21 != 0) {
          unnamed_function_14769(iVar21);
        }
      }
      else {
        pauVar16 = (undefined1 (*) [16])(*piVar14 + puVar19[7] * 0x28);
        *(int *)*pauVar16 = iVar23;
        *(int **)(*pauVar16 + 4) = piVar24;
        *(int **)(*pauVar16 + 0xc) = piVar26;
        *(int *)(*pauVar16 + 8) = iVar25;
        _auStack_288 = ZEXT816(0);
        *(int **)(pauVar16[1] + 4) = piVar28;
        *(int *)pauVar16[1] = iVar27;
        uStack_278 = 0;
        *(undefined1 (*) [16])(pauVar16[1] + 8) = _auStack_270;
      }
      puVar19[7] = ((int)pauVar16 + (0x28 - puVar19[6])) / 0x28;
      piVar50 = uStack_278._4_4_;
      if ((uStack_278._4_4_ != (int *)0x0) &&
         (iVar21 = uStack_278._4_4_[1], uStack_278._4_4_[1] = iVar21 + -1, iVar21 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_278._4_4_ + 8) * 4))(uStack_278._4_4_);
        iVar21 = piVar50[2];
        if ((iVar21 == 0) || (piVar50[2] = iVar21 + -1, iVar21 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar50 + 0x10) * 4))(piVar50);
        }
      }
      uVar22 = auStack_284._8_4_;
      if (((int *)auStack_284._8_4_ != (int *)0x0) &&
         (iVar21 = *(int *)(auStack_284._8_4_ + 4), *(int *)(auStack_284._8_4_ + 4) = iVar21 + -1,
         iVar21 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_284._8_4_ + 8) * 4))(auStack_284._8_4_);
        iVar21 = *(int *)(uVar22 + 8);
        if ((iVar21 == 0) || (*(int *)(uVar22 + 8) = iVar21 + -1, iVar21 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar22 + 0x10) * 4))(uVar22);
        }
      }
      uVar22 = auStack_284._0_4_;
      if (((int *)auStack_284._0_4_ != (int *)0x0) &&
         (iVar21 = *(int *)(auStack_284._0_4_ + 4), *(int *)(auStack_284._0_4_ + 4) = iVar21 + -1,
         iVar21 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_284._0_4_ + 8) * 4))(auStack_284._0_4_);
        iVar21 = *(int *)(uVar22 + 8);
        if ((iVar21 == 0) || (*(int *)(uVar22 + 8) = iVar21 + -1, iVar21 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar22 + 0x10) * 4))(uVar22);
        }
      }
    }
    if ((piVar28 != (int *)0x0) && (iVar21 = piVar28[1], piVar28[1] = iVar21 + -1, iVar21 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar28 + 8) * 4))(piVar28);
      iVar21 = piVar28[2];
      if ((iVar21 == 0) || (piVar28[2] = iVar21 + -1, iVar21 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar28 + 0x10) * 4))(piVar28);
      }
    }
    if ((piVar26 != (int *)0x0) && (iVar21 = piVar26[1], piVar26[1] = iVar21 + -1, iVar21 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar26 + 8) * 4))(piVar26);
      iVar21 = piVar26[2];
      if ((iVar21 == 0) || (piVar26[2] = iVar21 + -1, iVar21 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar26 + 0x10) * 4))(piVar26);
      }
    }
    if ((piVar24 != (int *)0x0) && (iVar21 = piVar24[1], piVar24[1] = iVar21 + -1, iVar21 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar24 + 8) * 4))(piVar24);
      iVar21 = piVar24[2];
      if ((iVar21 == 0) || (piVar24[2] = iVar21 + -1, iVar21 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(piVar24);
      }
    }
    iVar48 = iVar48 + 0xc;
  } while (iVar48 != 0);
  *(undefined1 *)(puVar19 + 0xc) = 0;
  *(undefined8 *)(puVar19 + 10) = 0;
  iVar48 = *piVar18;
  *(int **)(iVar48 + 0x34) = piVar29;
  piVar29 = *(int **)(iVar48 + 0x38);
  *(undefined4 **)(iVar48 + 0x38) = puVar19;
  if ((piVar29 != (int *)0x0) && (iVar48 = piVar29[1], piVar29[1] = iVar48 + -1, iVar48 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar29 + 8) * 4))(piVar29);
    iVar48 = piVar29[2];
    if ((iVar48 == 0) || (piVar29[2] = iVar48 + -1, iVar48 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar29 + 0x10) * 4))(piVar29);
    }
  }
  puVar19 = (undefined4 *)0x0;
  iVar48 = *piVar18;
  if (*(int *)(iVar48 + 0x2a4) == 2) {
    puVar19 = (undefined4 *)export::_Znwm(0x20);
    *puVar19 = 0x17540c;
    *(undefined8 *)(puVar19 + 1) = 0;
    iVar48 = 0;
    iVar23 = 0;
    iVar21 = 0;
    piVar20 = puVar19 + 3;
    *piVar20 = (int)piStack_c8;
    puVar19[4] = piStack_c4;
    piVar29 = piStack_c8;
    if (piStack_c4 != (int *)0x0) {
      piStack_c4[1] = piStack_c4[1] + 1;
      piVar29 = (int *)*piVar20;
    }
    puVar19[7] = 0;
    *(undefined8 *)(puVar19 + 5) = 0;
    pauVar16 = (undefined1 (*) [16])export::_Znwm(0x20);
    pauVar16[1][0] = 0;
    *pauVar16 = auRam0013b108;
    uStack_278 = -0x7fffffdffffffff0;
    auStack_284._8_4_ = pauVar16;
    iVar25 = unnamed_function_172(piVar29 + 2,auStack_284 + 8);
    if (iVar25 == 0) {
      piVar29 = (int *)0x0;
    }
    else {
      iVar48 = *(int *)(iVar25 + 0x14);
      piVar29 = *(int **)(iVar25 + 0x18);
      if (piVar29 == (int *)0x0) {
        piVar29 = (int *)0x0;
      }
      else {
        piVar29[1] = piVar29[1] + 1;
      }
    }
    if (uStack_278 < 0) {
      unnamed_function_14769(auStack_284._8_4_);
    }
    iVar25 = *piVar20;
    auStack_284._8_4_ = export::_Znwm(0x10);
    *(undefined1 *)(auStack_284._8_4_ + 0xf) = 0;
    *(ulonglong *)auStack_284._8_4_ = CONCAT17(uRam0013b096,uRam0013b08f);
    *(ulonglong *)(auStack_284._8_4_ + 7) = CONCAT71(uRam0013b097,uRam0013b096);
    uStack_278 = -0x7fffffeffffffff1;
    iVar25 = unnamed_function_172(iVar25 + 8,auStack_284 + 8);
    if (iVar25 == 0) {
      piVar14 = (int *)0x0;
    }
    else {
      iVar23 = *(int *)(iVar25 + 0x14);
      piVar14 = *(int **)(iVar25 + 0x18);
      if (piVar14 == (int *)0x0) {
        piVar14 = (int *)0x0;
      }
      else {
        piVar14[1] = piVar14[1] + 1;
      }
    }
    if (uStack_278 < 0) {
      unnamed_function_14769(auStack_284._8_4_);
    }
    iVar25 = *piVar20;
    auStack_284._8_4_ = export::_Znwm(0x20);
    (*(undefined1 (*) [16])(auStack_284._8_4_ + 0x10))[0] = 0;
    *(undefined1 (*) [16])auStack_284._8_4_ = auRam0013b0f7;
    uStack_278 = -0x7fffffdffffffff0;
    iVar25 = unnamed_function_172(iVar25 + 8,auStack_284 + 8);
    if (iVar25 == 0) {
      piVar24 = (int *)0x0;
    }
    else {
      iVar21 = *(int *)(iVar25 + 0x14);
      piVar24 = *(int **)(iVar25 + 0x18);
      if (piVar24 == (int *)0x0) {
        piVar24 = (int *)0x0;
      }
      else {
        piVar24[1] = piVar24[1] + 1;
      }
    }
    if (uStack_278 < 0) {
      unnamed_function_14769(auStack_284._8_4_);
    }
    iVar25 = *piVar20;
    auStack_284._8_4_ = export::_Znwm(0x10);
    *(undefined1 *)(auStack_284._8_4_ + 0xf) = 0;
    *(ulonglong *)auStack_284._8_4_ = CONCAT17(uRam0013b086,uRam0013b07f);
    *(ulonglong *)(auStack_284._8_4_ + 7) = CONCAT71(uRam0013b087,uRam0013b086);
    uStack_278 = -0x7fffffeffffffff1;
    iVar25 = unnamed_function_172(iVar25 + 8,auStack_284 + 8);
    if (iVar25 == 0) {
      piVar26 = (int *)0x0;
      iVar27 = 0;
    }
    else {
      iVar27 = *(int *)(iVar25 + 0x14);
      piVar26 = *(int **)(iVar25 + 0x18);
      if (piVar26 == (int *)0x0) {
        piVar26 = (int *)0x0;
      }
      else {
        piVar26[1] = piVar26[1] + 1;
      }
    }
    if (uStack_278 < 0) {
      unnamed_function_14769(auStack_284._8_4_);
    }
    auVar3 = _auStack_270;
    if ((((iVar48 != 0) && (iVar23 != 0)) && (iVar21 != 0)) &&
       (((iVar27 != 0 && (*(int *)(iVar23 + 0x20) == iVar48)) && (*(int *)(iVar27 + 0x20) == iVar21)
        ))) {
      auStack_284._8_4_ = iVar48;
      if (piVar29 != (int *)0x0) {
        piVar29[1] = piVar29[1] + 1;
      }
      auStack_270._0_4_ = piVar14;
      auVar4 = _auStack_270;
      uStack_278 = CONCAT44(iVar23,piVar29);
      if (piVar14 != (int *)0x0) {
        piVar14[1] = piVar14[1] + 1;
      }
      param1_00 = puVar19 + 5;
      uStack_268._4_4_ = auVar3._12_4_;
      auStack_270 = auVar4._0_8_;
      uStack_268._0_4_ = piVar24;
      auStack_270._4_4_ = iVar21;
      auVar4 = _auStack_270;
      uStack_268._5_3_ = auVar3._13_3_;
      _auStack_270 = auVar4._0_12_;
      if (piVar24 == (int *)0x0) {
        uStack_268._4_1_ = 1;
        unnamed_function_399(param1_00,auStack_284 + 8);
        unnamed_function_400(auStack_284 + 8);
        piVar28 = (int *)0x0;
      }
      else {
        piVar24[1] = piVar24[1] + 1;
        uStack_268._4_1_ = 1;
        unnamed_function_399(param1_00,auStack_284 + 8);
        unnamed_function_400(auStack_284 + 8);
        piVar24[1] = piVar24[1] + 1;
        piVar28 = piVar24;
      }
      auVar3 = _auStack_270;
      auStack_270._0_4_ = piVar26;
      auVar4 = _auStack_270;
      uStack_278 = CONCAT44(iVar27,piVar28);
      auStack_284._8_4_ = iVar21;
      if (piVar26 != (int *)0x0) {
        piVar26[1] = piVar26[1] + 1;
      }
      uStack_268._4_4_ = auVar3._12_4_;
      auStack_270 = auVar4._0_8_;
      uStack_268._0_4_ = piVar29;
      auStack_270._4_4_ = iVar48;
      auVar4 = _auStack_270;
      if (piVar29 != (int *)0x0) {
        piVar29[1] = piVar29[1] + 1;
      }
      uStack_268._5_3_ = auVar3._13_3_;
      _auStack_270 = auVar4._0_12_;
      uStack_268._4_1_ = 0;
      unnamed_function_399(param1_00,auStack_284 + 8);
      unnamed_function_400(auStack_284 + 8);
    }
    if ((piVar26 != (int *)0x0) && (iVar48 = piVar26[1], piVar26[1] = iVar48 + -1, iVar48 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar26 + 8) * 4))(piVar26);
      iVar48 = piVar26[2];
      if ((iVar48 == 0) || (piVar26[2] = iVar48 + -1, iVar48 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar26 + 0x10) * 4))(piVar26);
      }
    }
    if ((piVar24 != (int *)0x0) && (iVar48 = piVar24[1], piVar24[1] = iVar48 + -1, iVar48 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar24 + 8) * 4))(piVar24);
      iVar48 = piVar24[2];
      if ((iVar48 == 0) || (piVar24[2] = iVar48 + -1, iVar48 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(piVar24);
      }
    }
    if ((piVar14 != (int *)0x0) && (iVar48 = piVar14[1], piVar14[1] = iVar48 + -1, iVar48 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar14 + 8) * 4))(piVar14);
      iVar48 = piVar14[2];
      if ((iVar48 == 0) || (piVar14[2] = iVar48 + -1, iVar48 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
      }
    }
    if ((piVar29 != (int *)0x0) && (iVar48 = piVar29[1], piVar29[1] = iVar48 + -1, iVar48 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar29 + 8) * 4))(piVar29);
      iVar48 = piVar29[2];
      if ((iVar48 == 0) || (piVar29[2] = iVar48 + -1, iVar48 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar29 + 0x10) * 4))(piVar29);
      }
    }
    iVar48 = *piVar18;
  }
  *(int **)(iVar48 + 0x3c) = piVar20;
  piVar20 = *(int **)(iVar48 + 0x40);
  *(undefined4 **)(iVar48 + 0x40) = puVar19;
  if ((piVar20 != (int *)0x0) && (iVar48 = piVar20[1], piVar20[1] = iVar48 + -1, iVar48 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar20 + 8) * 4))(piVar20);
    iVar48 = piVar20[2];
    if ((iVar48 == 0) || (piVar20[2] = iVar48 + -1, iVar48 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
    }
  }
  piVar20 = (int *)0x0;
  puVar19 = (undefined4 *)0x0;
  iVar48 = *piVar18;
  if (*(int *)(iVar48 + 0x2a4) == 2) {
    puVar19 = (undefined4 *)export::_Znwm(0x3c);
    *puVar19 = 0x175428;
    *(undefined8 *)(puVar19 + 1) = 0;
    piVar20 = puVar19 + 3;
    *piVar20 = (int)piStack_c8;
    puVar19[4] = piStack_c4;
    if (piStack_c4 != (int *)0x0) {
      piStack_c4[1] = piStack_c4[1] + 1;
    }
    *(undefined8 *)(puVar19 + 0xd) = 0;
    *(undefined1 (*) [16])(puVar19 + 9) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar19 + 5) = ZEXT816(0);
    iVar48 = -0x3c;
    uVar49 = CONCAT26(uRam00137eb2,uRam00137eac);
    uVar39 = CONCAT62(uRam00137eb4,uRam00137eb2);
    do {
      iVar21 = *piVar20;
      puVar30 = (undefined8 *)export::_Znwm(0x10);
      *(undefined1 *)((int)puVar30 + 0xe) = 0;
      *puVar30 = uVar49;
      *(undefined8 *)((int)puVar30 + 6) = uVar39;
      _auStack_288 = ZEXT812(0x800000100000000e) << 0x20;
      auStack_288 = (undefined1  [4])puVar30;
      puVar10 = *(undefined1 **)(iVar48 + 0x176c8c);
      uVar9 = unnamed_function_14745(puVar10);
      if (uVar9 < 2) {
        if (uVar9 != 0) {
          *(undefined1 *)((int)puVar30 + 0xe) = *puVar10;
          *(undefined1 *)((int)puVar30 + 0xf) = 0;
          auStack_284._0_4_ = 0xf;
        }
      }
      else {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                  (auStack_288,0xf,uVar9 - 1,0xe,0xe,0,uVar9,puVar10);
      }
      uStack_268._0_4_ = auStack_284._4_4_;
      auStack_270 = (undefined1  [8])_auStack_288;
      _auStack_288 = ZEXT812(0);
      iVar21 = unnamed_function_172(iVar21 + 8,auStack_270);
      if (iVar21 == 0) {
        uStack_278 = 0;
      }
      else {
        iVar23 = *(int *)(iVar21 + 0x18);
        uStack_278 = *(longlong *)(iVar21 + 0x14);
        if (iVar23 != 0) {
          *(int *)(iVar23 + 4) = *(int *)(iVar23 + 4) + 1;
        }
      }
      if (uStack_268._3_1_ < '\0') {
        unnamed_function_14769(auStack_270._0_4_);
      }
      if (auStack_284[7] < '\0') {
        unnamed_function_14769(auStack_288);
      }
      if ((int)uStack_278 != 0) {
        piVar29 = (int *)(puVar19[5] + puVar19[6] * 8);
        auStack_288 = (undefined1  [4])piVar29;
        uStack_268._0_4_ = puVar19 + 5;
        auStack_270._4_4_ = &uStack_278;
        auStack_270._0_4_ = auStack_288;
        if (puVar19[6] == puVar19[7]) {
          unnamed_function_509(auStack_270);
          auVar43 = auStack_288;
        }
        else {
          *piVar29 = (int)uStack_278;
          piVar29[1] = (int)uStack_278._4_4_;
          if (uStack_278._4_4_ != (int *)0x0) {
            *(int *)((int)uStack_278._4_4_ + 4) = *(int *)((int)uStack_278._4_4_ + 4) + 1;
          }
          auVar43 = (undefined1  [4])(piVar29 + 2);
        }
        puVar19[6] = (int)auVar43 - puVar19[5] >> 3;
      }
      piVar29 = uStack_278._4_4_;
      if ((uStack_278._4_4_ != (int *)0x0) &&
         (iVar21 = uStack_278._4_4_[1], uStack_278._4_4_[1] = iVar21 + -1, iVar21 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_278._4_4_ + 8) * 4))(uStack_278._4_4_);
        iVar21 = piVar29[2];
        if ((iVar21 == 0) || (piVar29[2] = iVar21 + -1, iVar21 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar29 + 0x10) * 4))(piVar29);
        }
      }
      iVar48 = iVar48 + 4;
    } while (iVar48 != 0);
    iVar48 = *piVar18;
  }
  *(int **)(iVar48 + 0x44) = piVar20;
  piVar20 = *(int **)(iVar48 + 0x48);
  *(undefined4 **)(iVar48 + 0x48) = puVar19;
  if ((piVar20 != (int *)0x0) && (iVar48 = piVar20[1], piVar20[1] = iVar48 + -1, iVar48 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar20 + 8) * 4))(piVar20);
    iVar48 = piVar20[2];
    if ((iVar48 == 0) || (piVar20[2] = iVar48 + -1, iVar48 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
    }
  }
  puStack_d4 = (undefined8 *)export::_Znwm(0x30);
  puStack_d4[5] = 0x900006464415f65;
  puStack_d4[4] = 0x706168730a006464;
  puStack_d4[3] = 0x415f746867696568;
  puStack_d4[2] = 0x500000000000065;
  puStack_d4[1] = 0x7061687306000000;
  *puStack_d4 = 0x746867696568;
  uStack_d0 = 0x400000004;
  export::_ZNSt3__29to_stringEm(&uStack_178,*(undefined4 *)piVar18[0x2e]);
  uVar9 = (auStack_170._0_4_ & 0x7fffffff) - 1;
  uVar51 = (uint)auStack_170[3];
  bVar2 = -1 < (int)uVar51;
  if (bVar2) {
    uVar9 = 10;
  }
  uVar44 = uStack_178._4_4_;
  if (bVar2) {
    uVar44 = uVar51;
  }
  if (uVar9 == uVar44) {
    if (0x7fffffed < (int)uVar9) {
      unnamed_function_209();
      do {
        halt_trap();
      } while( true );
    }
    uVar45 = uVar9 + 1;
    uVar44 = uVar45;
    if (uVar45 <= uVar9 << 1) {
      uVar44 = uVar9 << 1;
    }
    param1_01 = 0x7ffffff0;
    if (uVar9 < 0x3fffffe8) {
      param1_01 = (uVar44 & 0x7ffffff0) + 0x10;
    }
    iVar48 = export::_Znwm(param1_01);
    if (uVar9 != 0) {
      puVar30 = (undefined8 *)uStack_178;
      if (-1 < (int)uVar51) {
        puVar30 = &uStack_178;
      }
      memory_copy(0,0,uVar9,puVar30,iVar48);
    }
    *(undefined1 *)(iVar48 + uVar45) = 0;
    *(undefined1 *)(uVar9 + iVar48) = 0x7c;
    if ((int)uVar51 < 0) {
      unnamed_function_14769((undefined8 *)uStack_178);
    }
    uStack_178 = CONCAT44(uVar45,iVar48);
    auStack_170._0_4_ = param1_01 | 0x80000000;
  }
  else {
    puVar30 = (undefined8 *)uStack_178;
    if (bVar2) {
      puVar30 = &uStack_178;
    }
    *(undefined1 *)((int)puVar30 + uVar44) = 0x7c;
    iVar48 = uVar44 + 1;
    if (auStack_170[3] < '\0') {
      uStack_178 = CONCAT44(iVar48,(undefined8 *)uStack_178);
    }
    else {
      auStack_170._0_4_ = CONCAT13((char)iVar48,auStack_170._0_3_) & 0x7fffffff;
    }
    *(undefined1 *)(iVar48 + (int)puVar30) = 0;
  }
  uStack_b8 = auStack_170[0];
  uStack_b7 = auStack_170[1];
  uStack_b6 = auStack_170[2];
  bStack_b5 = auStack_170[3];
  pauStack_c0 = (undefined1 (*) [16])uStack_178;
  bStack_bc = (byte)((ulonglong)uStack_178 >> 0x20);
  uStack_bb = (undefined1)((ulonglong)uStack_178 >> 0x28);
  uStack_ba = (undefined1)((ulonglong)uStack_178 >> 0x30);
  uStack_b9 = (undefined1)((ulonglong)uStack_178 >> 0x38);
  uStack_178 = 0;
  auVar3._12_4_ = 0;
  auVar3._0_12_ = auStack_170._4_12_;
  auStack_170 = auVar3 << 0x20;
  uVar49 = *(undefined8 *)(piVar18[0x2e] + 0x10);
  export::_ZNSt3__29to_stringEx(&uStack_1e8,uVar49);
  uVar22 = (undefined4)((ulonglong)uVar49 >> 0x20);
  uVar9 = (uint)auStack_1e0[3];
  puVar30 = (undefined8 *)uStack_1e8;
  if (-1 < (int)uVar9) {
    puVar30 = &uStack_1e8;
  }
  uVar51 = uStack_1e8._4_4_;
  if (-1 < (int)uVar9) {
    uVar51 = uVar9;
  }
  iVar48 = (CONCAT13(bStack_b5,CONCAT12(uStack_b6,CONCAT11(uStack_b7,uStack_b8))) & 0x7fffffff) - 1;
  iVar21 = (int)(char)bStack_b5;
  if (-1 < iVar21) {
    iVar48 = 10;
  }
  iVar23 = CONCAT13(uStack_b9,CONCAT12(uStack_ba,CONCAT11(uStack_bb,bStack_bc)));
  if (-1 < iVar21) {
    iVar23 = iVar21;
  }
  if ((uint)(iVar48 - iVar23) < uVar51) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&pauStack_c0,iVar48,(uVar51 + iVar23) - iVar48,iVar23,iVar23,0,uVar51,puVar30);
  }
  else if (uVar51 != 0) {
    pauVar16 = pauStack_c0;
    if (-1 < iVar21) {
      pauVar16 = (undefined1 (*) [16])&pauStack_c0;
    }
    if (uVar51 != 0) {
      memory_copy(0,0,uVar51,puVar30,(int)*pauVar16 + iVar23);
    }
    iVar23 = uVar51 + iVar23;
    if ((char)bStack_b5 < '\0') {
      uStack_bb = (undefined1)((uint)iVar23 >> 8);
      uStack_ba = (undefined1)((uint)iVar23 >> 0x10);
      uStack_b9 = (undefined1)((uint)iVar23 >> 0x18);
      bStack_bc = (byte)iVar23;
    }
    else {
      bStack_b5 = (byte)iVar23 & 0x7f;
    }
    *(undefined1 *)((int)*pauVar16 + iVar23) = 0;
  }
  uStack_d8 = CONCAT13(bStack_b5,CONCAT12(uStack_b6,CONCAT11(uStack_b7,uStack_b8)));
  uStack_e0 = CONCAT17(uStack_b9,
                       CONCAT16(uStack_ba,CONCAT15(uStack_bb,CONCAT14(bStack_bc,pauStack_c0))));
  pauStack_c0 = (undefined1 (*) [16])0x0;
  bStack_bc = 0;
  uStack_bb = 0;
  uStack_ba = 0;
  uStack_b9 = 0;
  uStack_b8 = 0;
  uStack_b7 = 0;
  uStack_b6 = 0;
  bStack_b5 = '\0';
  if (auStack_1e0[3] < '\0') {
    unnamed_function_14769((undefined8 *)uStack_1e8);
    if ((char)bStack_b5 < '\0') {
      unnamed_function_14769(pauStack_c0);
    }
  }
  if (auStack_170[3] < '\0') {
    unnamed_function_14769((undefined8 *)uStack_178);
  }
  if (cRam001df588 == '\0') {
    _uRam001df574 = ZEXT816(0);
    uRam001df584 = 0x3f800000;
    unnamed_function_14685(0x16e);
    cRam001df588 = '\x01';
  }
  iVar48 = unnamed_function_169(0x1df574,&uStack_e0);
  if (iVar48 == 0) {
code_r0x800e2d7f:
    if (0x40 < uRam001df57c._4_4_) {
      piVar20 = (int *)(int)uRam001df57c;
      uVar6 = uRam001df574;
      while (piVar20 != (int *)0x0) {
        iVar48 = *piVar20;
        unnamed_function_759(piVar20);
        piVar20 = (int *)iVar48;
        uVar6 = uRam001df574;
      }
      uRam001df574._4_4_ = (int)(uVar6 >> 0x20);
      if ((uRam001df574._4_4_ != 0) && (uRam001df574._4_4_ << 2 != 0)) {
        uRam001df574._0_4_ = (undefined4)uVar6;
        memory_fill(0,uRam001df574._4_4_ << 2,0,(undefined4)uRam001df574);
      }
      uRam001df57c = 0;
      uRam001df574 = uVar6;
    }
    puVar19 = (undefined4 *)piVar18[0x2e];
    pauStack_c0 = (undefined1 (*) [16])*puVar19;
    iVar48 = puVar19[1];
    bStack_bc = (byte)iVar48;
    uStack_bb = (undefined1)((uint)iVar48 >> 8);
    uStack_ba = (undefined1)((uint)iVar48 >> 0x10);
    uStack_b9 = (undefined1)((uint)iVar48 >> 0x18);
    pauVar16 = pauStack_c0;
    if (iVar48 != 0) {
      *(int *)(iVar48 + 8) = *(int *)(iVar48 + 8) + 1;
      puVar19 = (undefined4 *)piVar18[0x2e];
      pauVar16 = (undefined1 (*) [16])*puVar19;
    }
    unnamed_function_980(&uStack_b8,pauVar16,*(undefined8 *)(puVar19 + 4),&puStack_d4);
    apiStack_124[0] = (int *)&uStack_e0;
    uStack_1e8 = CONCAT44(uStack_1e8._4_4_,0x1df574);
    unnamed_function_352(&uStack_178,&uStack_1e8,apiStack_124[0],apiStack_124);
    iVar48 = (int)(undefined8 *)uStack_178;
    piVar20 = *(int **)((int)(undefined8 *)uStack_178 + 0x18);
    *(ulonglong *)((int)(undefined8 *)uStack_178 + 0x14) =
         CONCAT17(uStack_b9,CONCAT16(uStack_ba,CONCAT15(uStack_bb,CONCAT14(bStack_bc,pauStack_c0))))
    ;
    pauStack_c0 = (undefined1 (*) [16])0x0;
    bStack_bc = 0;
    uStack_bb = 0;
    uStack_ba = 0;
    uStack_b9 = 0;
    if ((piVar20 != (int *)0x0) &&
       ((iVar21 = piVar20[2], iVar21 == 0 || (piVar20[2] = iVar21 + -1, iVar21 == 0)))) {
      (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
    }
    if (*(int *)(iVar48 + 0x1c) != 0) {
      unnamed_function_760(iVar48 + 0x1c,*(int *)(iVar48 + 0x1c));
      unnamed_function_14769(*(undefined4 *)(iVar48 + 0x1c));
    }
    *(uint *)(iVar48 + 0x1c) = CONCAT13(bStack_b5,CONCAT12(uStack_b6,CONCAT11(uStack_b7,uStack_b8)))
    ;
    *(ulonglong *)(iVar48 + 0x20) = CONCAT44(uStack_b0,iStack_b4);
    uStack_b0 = 0;
    uStack_b8 = 0;
    uStack_b7 = 0;
    uStack_b6 = 0;
    bStack_b5 = '\0';
    iStack_b4 = 0;
    piVar20 = (int *)CONCAT13(uStack_b9,CONCAT12(uStack_ba,CONCAT11(uStack_bb,bStack_bc)));
    if ((piVar20 != (int *)0x0) &&
       ((iVar48 = piVar20[2], iVar48 == 0 || (piVar20[2] = iVar48 + -1, iVar48 == 0)))) {
      (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
    }
    iVar48 = unnamed_function_169(0x1df574,&uStack_e0);
  }
  else if ((*(int *)(iVar48 + 0x18) == 0) ||
          (piVar20 = (int *)export::_ZNSt3__219__shared_weak_count4lockEv(*(int *)(iVar48 + 0x18)),
          piVar20 == (int *)0x0)) {
    if (*(int *)piVar18[0x2e] != 0) goto code_r0x800e2d7f;
  }
  else {
    iVar21 = *(int *)(iVar48 + 0x14);
    iVar23 = *(int *)piVar18[0x2e];
    iVar25 = piVar20[1];
    piVar20[1] = iVar25 + -1;
    if (iVar25 == 0) {
      (**(code **)((ulonglong)*(uint *)(*piVar20 + 8) * 4))(piVar20);
      iVar25 = piVar20[2];
      if ((iVar25 == 0) || (piVar20[2] = iVar25 + -1, iVar25 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
      }
    }
    if (iVar21 != iVar23) goto code_r0x800e2d7f;
  }
  uStack_e4 = 6;
  uStack_e8 = 0x132d10;
  uStack_230 = 0x600132d10;
  pauVar16 = (undefined1 (*) [16])(piVar18 + 4);
  pcVar11 = (char *)unnamed_function_7014(pauVar16,&uStack_230);
  uStack_ec = 5;
  uStack_f0 = 0x142f94;
  uVar49 = *(undefined8 *)(pcVar11 + 8);
  cVar1 = *pcVar11;
  uStack_238 = 0x500142f94;
  pcVar11 = (char *)unnamed_function_7014(pauVar16,&uStack_238);
  uVar39 = *(undefined8 *)(pcVar11 + 8);
  iVar21 = *piVar18;
  if (1 < (byte)(cVar1 - 1U)) {
    uVar49 = 0x7ff8000000000000;
  }
  *(undefined8 *)(iVar21 + 0x2c0) = uVar49;
  if (1 < (byte)(*pcVar11 - 1U)) {
    uVar39 = 0x7ff8000000000000;
  }
  *(undefined8 *)(iVar21 + 0x2b8) = uVar39;
  iVar48 = iVar48 + 0x1c;
  puVar30 = (undefined8 *)(iVar21 + 0x2c8);
  if (puVar30 != &uStack_e0) {
    iVar23 = (int)uStack_d8._3_1_;
    if (*(char *)(iVar21 + 0x2d3) < '\0') {
      iVar21 = uStack_e0._4_4_;
      puVar7 = (undefined8 *)uStack_e0;
      if (-1 < iVar23) {
        iVar21 = iVar23;
        puVar7 = &uStack_e0;
      }
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                (puVar30,puVar7,iVar21);
    }
    else if (iVar23 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                (puVar30,(undefined8 *)uStack_e0,uStack_e0._4_4_);
    }
    else {
      *(int *)(iVar21 + 0x2d0) = uStack_d8;
      *puVar30 = uStack_e0;
    }
  }
  piVar20 = piStack_c8;
  bStack_b5 = '\x06';
  uVar12 = 0;
  uStack_ba = 0;
  pauStack_c0 = pauRam00132d10;
  bStack_bc = (byte)uRam00132d14;
  uStack_bb = (undefined1)((ushort)uRam00132d14 >> 8);
  puVar19 = (undefined4 *)unnamed_function_978(iVar48,&pauStack_c0);
  if ((char)bStack_b5 < '\0') {
    unnamed_function_14769(pauStack_c0);
  }
  if (puVar19 != (undefined4 *)0x0) {
    uVar12 = *puVar19;
  }
  bStack_b5 = '\x05';
  uVar15 = 0;
  uStack_bb = 0;
  pauStack_c0 = pauRam00142f94;
  bStack_bc = uRam00142f98;
  puVar19 = (undefined4 *)unnamed_function_978(iVar48,&pauStack_c0);
  if ((char)bStack_b5 < '\0') {
    unnamed_function_14769(pauStack_c0);
  }
  if (puVar19 != (undefined4 *)0x0) {
    uVar15 = *puVar19;
  }
  pauStack_c0 = (undefined1 (*) [16])export::_Znwm(0x30);
  *(undefined2 *)(pauStack_c0[2] + 8) = 0x101;
  *(undefined8 *)pauStack_c0[2] = uVar39;
  *(undefined4 *)(pauStack_c0[1] + 8) = uVar15;
  *(undefined2 *)pauStack_c0[1] = 0x101;
  *(undefined8 *)(*pauStack_c0 + 8) = uVar49;
  *(undefined4 *)*pauStack_c0 = uVar12;
  bStack_bc = 2;
  uStack_bb = 0;
  uStack_ba = 0;
  uStack_b9 = 0;
  uStack_b8 = 2;
  uStack_b7 = 0;
  uStack_b6 = 0;
  bStack_b5 = 0;
  dVar17 = unnamed_function_993(piVar20,&pauStack_c0);
  if (pauStack_c0 != (undefined1 (*) [16])0x0) {
    bStack_bc = 0;
    uStack_bb = 0;
    uStack_ba = 0;
    uStack_b9 = 0;
    unnamed_function_14769(pauStack_c0);
  }
  piVar20 = piStack_c8;
  uStack_b6 = 0;
  bStack_b5 = '\n';
  pauVar13 = (undefined1 (*) [16])0x0;
  pauStack_c0 = (undefined1 (*) [16])uRam00147529;
  bStack_bc = (byte)((ulonglong)uRam00147529 >> 0x20);
  uStack_bb = (undefined1)((ulonglong)uRam00147529 >> 0x28);
  uStack_ba = (undefined1)((ulonglong)uRam00147529 >> 0x30);
  uStack_b9 = (undefined1)((ulonglong)uRam00147529 >> 0x38);
  uStack_b8 = (undefined1)uRam00147531;
  uStack_b7 = (undefined1)((ushort)uRam00147531 >> 8);
  puVar19 = (undefined4 *)unnamed_function_978(iVar48,&pauStack_c0);
  if ((char)bStack_b5 < '\0') {
    unnamed_function_14769(pauStack_c0);
  }
  if (puVar19 != (undefined4 *)0x0) {
    pauVar13 = (undefined1 (*) [16])*puVar19;
  }
  bStack_b5 = '\t';
  pauVar46 = (undefined1 (*) [16])0x0;
  uStack_b7 = 0;
  pauStack_c0 = (undefined1 (*) [16])uRam00147534;
  bStack_bc = (byte)((ulonglong)uRam00147534 >> 0x20);
  uStack_bb = (undefined1)((ulonglong)uRam00147534 >> 0x28);
  uStack_ba = (undefined1)((ulonglong)uRam00147534 >> 0x30);
  uStack_b9 = (undefined1)((ulonglong)uRam00147534 >> 0x38);
  uStack_b8 = uRam0014753c;
  puVar19 = (undefined4 *)unnamed_function_978(iVar48,&pauStack_c0);
  if ((char)bStack_b5 < '\0') {
    unnamed_function_14769(pauStack_c0);
  }
  if (puVar19 != (undefined4 *)0x0) {
    pauVar46 = (undefined1 (*) [16])*puVar19;
  }
  pauStack_c0 = (undefined1 (*) [16])export::_Znwm(0x30);
  *(undefined2 *)((int)pauStack_c0[2] + 8) = 0x101;
  *(undefined8 *)pauStack_c0[2] = uVar39;
  *(undefined1 (**) [16])((int)pauStack_c0[1] + 8) = pauVar46;
  *(undefined2 *)pauStack_c0[1] = 0x101;
  *(undefined8 *)((int)*pauStack_c0 + 8) = uVar49;
  *(undefined1 (**) [16])*pauStack_c0 = pauVar13;
  bStack_bc = 2;
  uStack_bb = 0;
  uStack_ba = 0;
  uStack_b9 = 0;
  uStack_b8 = 2;
  uStack_b7 = 0;
  uStack_b6 = 0;
  bStack_b5 = '\0';
  unnamed_function_995(piVar20,&pauStack_c0);
  if (pauStack_c0 != (undefined1 (*) [16])0x0) {
    bStack_bc = 0;
    uStack_bb = 0;
    uStack_ba = 0;
    uStack_b9 = 0;
    unnamed_function_14769(pauStack_c0);
  }
  *(double *)(*piVar18 + 0x2b0) = dVar17;
  uStack_f4 = 9;
  uStack_f8 = 0x144a1d;
  uStack_240 = 0x900144a1d;
  pcVar11 = (char *)unnamed_function_7014(pauVar16,&uStack_240);
  param3 = *(double *)(pcVar11 + 8);
  cVar1 = *pcVar11;
  puVar19 = (undefined4 *)export::_Znwm(0x58);
  *puVar19 = 0x17537c;
  *(undefined8 *)(puVar19 + 1) = 0;
  if (1 < (byte)(cVar1 - 1U)) {
    param3 = 1.0;
  }
  uVar12 = unnamed_function_1190(puVar19 + 4,&piStack_c8,param3);
  iVar48 = *piVar18;
  *(undefined4 *)(iVar48 + 0x408) = uVar12;
  piVar20 = *(int **)(iVar48 + 0x40c);
  *(undefined4 **)(iVar48 + 0x40c) = puVar19;
  if ((piVar20 != (int *)0x0) && (iVar48 = piVar20[1], piVar20[1] = iVar48 + -1, iVar48 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar20 + 8) * 4))(piVar20);
    iVar48 = piVar20[2];
    if ((iVar48 == 0) || (piVar20[2] = iVar48 + -1, iVar48 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
    }
  }
  iVar48 = *piVar18;
  iVar21 = *(int *)(iVar48 + 0x408);
  if (*(int *)(iVar21 + 4) == 0 && *(int *)(iVar21 + 0x24) == 0) {
    iVar21 = *(int *)(iVar21 + 0x10);
  }
  else {
    iVar21 = 1;
  }
  if (iVar21 == 0) {
    piVar20 = *(int **)(iVar48 + 0x40c);
    *(undefined8 *)(iVar48 + 0x408) = 0;
    if ((piVar20 != (int *)0x0) && (iVar48 = piVar20[1], piVar20[1] = iVar48 + -1, iVar48 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar20 + 8) * 4))(piVar20);
      iVar48 = piVar20[2];
      if ((iVar48 == 0) || (piVar20[2] = iVar48 + -1, iVar48 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
      }
    }
  }
  else {
    unnamed_function_1193(*(undefined4 *)(iVar48 + 0x408));
  }
  uStack_108 = 5;
  uStack_10c = 0x1341df;
  iStack_fc = 0;
  uStack_104 = 0;
  uStack_248 = 0x5001341df;
  uVar12 = unnamed_function_7014(pauVar16,&uStack_248);
  iVar48 = unnamed_function_7011(uVar12);
  if (iVar48 != 0) {
    do {
      pauVar13 = (undefined1 (*) [16])unnamed_function_7012(uVar12,param2);
      uStack_110 = 4;
      uStack_114 = 0x1460d2;
      uStack_250 = 0x4001460d2;
      pcVar11 = (char *)unnamed_function_7014(pauVar13,&uStack_250);
      uStack_210 = uStack_210 & 0xffffff;
      piStack_218 = (int *)((uint)piStack_218 & 0xffffff00);
      ppiVar31 = *(int ***)(pcVar11 + 0x10);
      if (*pcVar11 != '\x03') {
        ppiVar31 = &piStack_218;
      }
      if (*(char *)((int)ppiVar31 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&pauStack_c0,*ppiVar31,ppiVar31[1]);
      }
      else {
        piVar20 = ppiVar31[2];
        uStack_b8 = SUB41(piVar20,0);
        uStack_b7 = (undefined1)((uint)piVar20 >> 8);
        uStack_b6 = (undefined1)((uint)piVar20 >> 0x10);
        bStack_b5 = (byte)((uint)piVar20 >> 0x18);
        uVar49 = *(undefined8 *)ppiVar31;
        pauStack_c0 = (undefined1 (*) [16])uVar49;
        bStack_bc = (byte)((ulonglong)uVar49 >> 0x20);
        uStack_bb = (undefined1)((ulonglong)uVar49 >> 0x28);
        uStack_ba = (undefined1)((ulonglong)uVar49 >> 0x30);
        uStack_b9 = (undefined1)((ulonglong)uVar49 >> 0x38);
      }
      bVar2 = false;
      iVar21 = (int)(char)bStack_b5;
      iVar48 = CONCAT13(uStack_b9,CONCAT12(uStack_ba,CONCAT11(uStack_bb,bStack_bc)));
      if (-1 < iVar21) {
        iVar48 = iVar21;
      }
      if (iVar48 == 7) {
        pauVar46 = pauStack_c0;
        if (-1 < iVar21) {
          pauVar46 = (undefined1 (*) [16])&pauStack_c0;
        }
        bVar2 = *(undefined1 (**) [16])*pauVar46 == (undefined1 (*) [16])0x6e696b73 &&
                *(int *)((int)*pauVar46 + 3) == 0x64656e6e;
      }
      if (iVar21 < 0) {
        unnamed_function_14769(pauStack_c0);
      }
      piVar29 = piStack_c4;
      piVar20 = piStack_c8;
      if (bVar2) {
        iVar48 = *piVar18;
        iVar21 = piVar18[1];
        uStack_178 = *(undefined8 *)piVar18;
        if (iVar21 != 0) {
          *(int *)(iVar21 + 4) = *(int *)(iVar21 + 4) + 1;
        }
        auStack_170 = *pauVar13;
        iVar23 = *(int *)pauVar13[1];
        iVar25 = *(int *)(pauVar13[1] + 4);
        if (iVar25 != 0) {
          *(int *)(iVar25 + 4) = *(int *)(iVar25 + 4) + 1;
        }
        iVar27 = *(int *)(pauVar13[1] + 8);
        iVar32 = *(int *)(pauVar13[1] + 0xc);
        if (iVar32 != 0) {
          *(int *)(iVar32 + 4) = *(int *)(iVar32 + 4) + 1;
        }
        iVar33 = *(int *)pauVar13[2];
        iVar34 = *(int *)(pauVar13[2] + 4);
        if (iVar34 != 0) {
          *(int *)(iVar34 + 4) = *(int *)(iVar34 + 4) + 1;
        }
        auStack_148._4_4_ = piStack_c4;
        auStack_148._0_4_ = piStack_c8;
        if (piStack_c4 != (int *)0x0) {
          piStack_c4[1] = piStack_c4[1] + 1;
        }
        iVar35 = piVar18[0x12];
        iStack_140 = iVar35;
        iVar36 = piVar18[0x13];
        iStack_13c = iVar36;
        if (iVar36 != 0) {
          *(int *)(iVar36 + 4) = *(int *)(iVar36 + 4) + 1;
        }
        uStack_138 = *(undefined8 *)(piVar18 + 0xe);
        iVar37 = piVar18[0x10];
        puVar47 = (uint *)piVar18[0x11];
        iStack_160 = iVar23;
        iStack_15c = iVar25;
        iStack_158 = iVar27;
        iStack_154 = iVar32;
        iStack_150 = iVar33;
        iStack_14c = iVar34;
        iStack_130 = iVar37;
        puStack_12c = puVar47;
        if (*puVar47 != 0) {
          uVar15 = (**(code **)((ulonglong)*puVar47 * 4))((int)uStack_138);
          uStack_138 = CONCAT44(uStack_138._4_4_,uVar15);
        }
        uStack_118 = 0x17546c;
        uStack_11c = 0x1c4;
        piVar14 = (int *)export::_Znwm(0x50);
        piVar14[1] = iVar21;
        *piVar14 = iVar48;
        piVar14[7] = iVar25;
        piVar14[6] = iVar23;
        *(undefined1 (*) [16])(piVar14 + 2) = auStack_170;
        uStack_178 = 0;
        if (iVar25 != 0) {
          *(int *)(iVar25 + 4) = *(int *)(iVar25 + 4) + 1;
        }
        piVar14[9] = iVar32;
        piVar14[8] = iVar27;
        if (iVar32 != 0) {
          *(int *)(iVar32 + 4) = *(int *)(iVar32 + 4) + 1;
        }
        piVar14[0xb] = iVar34;
        piVar14[10] = iVar33;
        if (iVar34 != 0) {
          *(int *)(iVar34 + 4) = *(int *)(iVar34 + 4) + 1;
        }
        *(undefined8 *)(piVar14 + 0x10) = uStack_138;
        piVar14[0xf] = iVar36;
        piVar14[0xe] = iVar35;
        piVar14[0xd] = (int)piVar29;
        piVar14[0xc] = (int)piVar20;
        piVar14[0x13] = (int)puVar47;
        piVar14[0x12] = iVar37;
        _auStack_148 = ZEXT816(0);
        if (*puVar47 != 0) {
          iVar48 = (**(code **)((ulonglong)*puVar47 * 4))((int)uStack_138);
          piVar14[0x10] = iVar48;
        }
        uStack_18c = 5;
        uStack_190 = 0x13c24a;
        uStack_260 = 0x50013c24a;
        apiStack_124[0] = piVar14;
        pcVar11 = (char *)unnamed_function_7014(pauVar13,&uStack_260);
        uStack_210 = uStack_210 & 0xffffff;
        piStack_218 = (int *)((uint)piStack_218 & 0xffffff00);
        ppiVar31 = *(int ***)(pcVar11 + 0x10);
        if (*pcVar11 != '\x03') {
          ppiVar31 = &piStack_218;
        }
        if (*(char *)((int)ppiVar31 + 0xb) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&pauStack_c0,*ppiVar31,ppiVar31[1]);
        }
        else {
          piVar20 = ppiVar31[2];
          uStack_b8 = SUB41(piVar20,0);
          uStack_b7 = (undefined1)((uint)piVar20 >> 8);
          uStack_b6 = (undefined1)((uint)piVar20 >> 0x10);
          bStack_b5 = (byte)((uint)piVar20 >> 0x18);
          uVar49 = *(undefined8 *)ppiVar31;
          pauStack_c0 = (undefined1 (*) [16])uVar49;
          bStack_bc = (byte)((ulonglong)uVar49 >> 0x20);
          uStack_bb = (undefined1)((ulonglong)uVar49 >> 0x28);
          uStack_ba = (undefined1)((ulonglong)uVar49 >> 0x30);
          uStack_b9 = (undefined1)((ulonglong)uVar49 >> 0x38);
        }
        puVar30 = (undefined8 *)
                  export::
                  _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                            (&pauStack_c0,0,0x16da66,5);
        uStack_188 = *puVar30;
        *puVar30 = 0;
        iStack_180 = *(int *)(puVar30 + 1);
        *(undefined4 *)(puVar30 + 1) = 0;
        unnamed_function_817(auStack_228,apiStack_124,&uStack_188);
        if (uStack_104._4_4_ == iStack_fc) {
          puVar30 = (undefined8 *)unnamed_function_346(&uStack_104,auStack_228);
        }
        else {
          puVar30 = (undefined8 *)((int)uStack_104 + uStack_104._4_4_ * 8);
          *puVar30 = auStack_228;
          auVar4._8_8_ = 0;
          auVar4._0_8_ = uStack_220;
          _auStack_228 = auVar4 << 0x40;
          puVar30 = puVar30 + 1;
        }
        uStack_104 = CONCAT44((int)puVar30 - (int)uStack_104 >> 3,(int)uStack_104);
        uVar15 = auStack_228._4_4_;
        if (((int *)auStack_228._4_4_ != (int *)0x0) &&
           (iVar48 = *(int *)(auStack_228._4_4_ + 4), *(int *)(auStack_228._4_4_ + 4) = iVar48 + -1,
           iVar48 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_228._4_4_ + 8) * 4))(auStack_228._4_4_);
          iVar48 = *(int *)(uVar15 + 8);
          if ((iVar48 == 0) || (*(int *)(uVar15 + 8) = iVar48 + -1, iVar48 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar15 + 0x10) * 4))(uVar15);
          }
        }
        if (iStack_180 < 0) {
          unnamed_function_14769((undefined4)uStack_188);
        }
        if ((char)bStack_b5 < '\0') {
          unnamed_function_14769(pauStack_c0);
        }
        uVar15 = unnamed_function_818(piVar14);
        unnamed_function_14769(uVar15);
        unnamed_function_818(&uStack_178);
      }
      else {
        iVar48 = *piVar18;
        iVar21 = piVar18[1];
        uStack_1e8 = *(undefined8 *)piVar18;
        if (iVar21 != 0) {
          *(int *)(iVar21 + 4) = *(int *)(iVar21 + 4) + 1;
        }
        auStack_1e0 = *pauVar13;
        iVar23 = *(int *)pauVar13[1];
        iVar25 = *(int *)(pauVar13[1] + 4);
        if (iVar25 != 0) {
          *(int *)(iVar25 + 4) = *(int *)(iVar25 + 4) + 1;
        }
        iVar27 = *(int *)(pauVar13[1] + 8);
        iVar32 = *(int *)(pauVar13[1] + 0xc);
        if (iVar32 != 0) {
          *(int *)(iVar32 + 4) = *(int *)(iVar32 + 4) + 1;
        }
        iVar33 = *(int *)pauVar13[2];
        iVar34 = *(int *)(pauVar13[2] + 4);
        if (iVar34 != 0) {
          *(int *)(iVar34 + 4) = *(int *)(iVar34 + 4) + 1;
        }
        if (piStack_c4 != (int *)0x0) {
          piStack_c4[1] = piStack_c4[1] + 1;
        }
        uStack_1b0 = *(undefined8 *)(piVar18 + 0xe);
        iVar35 = piVar18[0x10];
        puVar47 = (uint *)piVar18[0x11];
        iStack_1d0 = iVar23;
        iStack_1cc = iVar25;
        iStack_1c8 = iVar27;
        iStack_1c4 = iVar32;
        iStack_1c0 = iVar33;
        iStack_1bc = iVar34;
        iStack_1a8 = iVar35;
        puStack_1a4 = puVar47;
        if (*puVar47 != 0) {
          uVar15 = (**(code **)((ulonglong)*puVar47 * 4))((int)uStack_1b0);
          uStack_1b0 = CONCAT44(uStack_1b0._4_4_,uVar15);
        }
        uStack_194 = 0x17547c;
        uStack_198 = 0x1c5;
        piVar14 = (int *)export::_Znwm(0x48);
        piVar14[1] = iVar21;
        *piVar14 = iVar48;
        piVar14[7] = iVar25;
        piVar14[6] = iVar23;
        *(undefined1 (*) [16])(piVar14 + 2) = auStack_1e0;
        uStack_1e8 = 0;
        if (iVar25 != 0) {
          *(int *)(iVar25 + 4) = *(int *)(iVar25 + 4) + 1;
        }
        piVar14[9] = iVar32;
        piVar14[8] = iVar27;
        if (iVar32 != 0) {
          *(int *)(iVar32 + 4) = *(int *)(iVar32 + 4) + 1;
        }
        piVar14[0xb] = iVar34;
        piVar14[10] = iVar33;
        if (iVar34 != 0) {
          *(int *)(iVar34 + 4) = *(int *)(iVar34 + 4) + 1;
        }
        *(undefined8 *)(piVar14 + 0xe) = uStack_1b0;
        piVar14[0xd] = (int)piVar29;
        piVar14[0xc] = (int)piVar20;
        piVar14[0x11] = (int)puVar47;
        piVar14[0x10] = iVar35;
        uStack_1b8 = 0;
        if (*puVar47 != 0) {
          iVar48 = (**(code **)((ulonglong)*puVar47 * 4))((int)uStack_1b0);
          piVar14[0xe] = iVar48;
        }
        uStack_1fc = 5;
        uStack_200 = 0x13c24a;
        uStack_258 = 0x50013c24a;
        apiStack_1a0[0] = piVar14;
        pcVar11 = (char *)unnamed_function_7014(pauVar13,&uStack_258);
        uStack_210 = uStack_210 & 0xffffff;
        piStack_218 = (int *)((uint)piStack_218 & 0xffffff00);
        ppiVar31 = *(int ***)(pcVar11 + 0x10);
        if (*pcVar11 != '\x03') {
          ppiVar31 = &piStack_218;
        }
        if (*(char *)((int)ppiVar31 + 0xb) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&pauStack_c0,*ppiVar31,ppiVar31[1]);
        }
        else {
          piVar20 = ppiVar31[2];
          uStack_b8 = SUB41(piVar20,0);
          uStack_b7 = (undefined1)((uint)piVar20 >> 8);
          uStack_b6 = (undefined1)((uint)piVar20 >> 0x10);
          bStack_b5 = (byte)((uint)piVar20 >> 0x18);
          uVar49 = *(undefined8 *)ppiVar31;
          pauStack_c0 = (undefined1 (*) [16])uVar49;
          bStack_bc = (byte)((ulonglong)uVar49 >> 0x20);
          uStack_bb = (undefined1)((ulonglong)uVar49 >> 0x28);
          uStack_ba = (undefined1)((ulonglong)uVar49 >> 0x30);
          uStack_b9 = (undefined1)((ulonglong)uVar49 >> 0x38);
        }
        puVar30 = (undefined8 *)
                  export::
                  _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                            (&pauStack_c0,0,0x16de4b,7);
        uStack_1f8 = *puVar30;
        *puVar30 = 0;
        iStack_1f0 = *(int *)(puVar30 + 1);
        *(undefined4 *)(puVar30 + 1) = 0;
        unnamed_function_817(auStack_228,apiStack_1a0,&uStack_1f8);
        if (uStack_104._4_4_ == iStack_fc) {
          puVar30 = (undefined8 *)unnamed_function_346(&uStack_104,auStack_228);
        }
        else {
          puVar30 = (undefined8 *)((int)uStack_104 + uStack_104._4_4_ * 8);
          *puVar30 = auStack_228;
          auVar5._8_8_ = 0;
          auVar5._0_8_ = uStack_220;
          _auStack_228 = auVar5 << 0x40;
          puVar30 = puVar30 + 1;
        }
        uStack_104 = CONCAT44((int)puVar30 - (int)uStack_104 >> 3,(int)uStack_104);
        uVar15 = auStack_228._4_4_;
        if (((int *)auStack_228._4_4_ != (int *)0x0) &&
           (iVar48 = *(int *)(auStack_228._4_4_ + 4), *(int *)(auStack_228._4_4_ + 4) = iVar48 + -1,
           iVar48 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_228._4_4_ + 8) * 4))(auStack_228._4_4_);
          iVar48 = *(int *)(uVar15 + 8);
          if ((iVar48 == 0) || (*(int *)(uVar15 + 8) = iVar48 + -1, iVar48 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar15 + 0x10) * 4))(uVar15);
          }
        }
        if (iStack_1f0 < 0) {
          unnamed_function_14769((undefined4)uStack_1f8);
        }
        if ((char)bStack_b5 < '\0') {
          unnamed_function_14769(pauStack_c0);
        }
        uVar15 = unnamed_function_820(piVar14);
        unnamed_function_14769(uVar15);
        unnamed_function_820(&uStack_1e8);
      }
      uVar9 = unnamed_function_7011(uVar12);
      param2 = param2 + 1;
    } while (param2 < uVar9);
  }
  unnamed_function_6982(&pcStack_208,&uStack_104);
  piVar20 = piStack_c4;
  iVar48 = *piVar18;
  iVar21 = piVar18[1];
  if (iVar21 != 0) {
    *(int *)(iVar21 + 4) = *(int *)(iVar21 + 4) + 1;
  }
  if (piStack_c4 != (int *)0x0) {
    piStack_c4[1] = piStack_c4[1] + 1;
  }
  _auStack_228 = *pauVar16;
  iVar23 = piVar18[8];
  iVar25 = piVar18[9];
  if (iVar25 != 0) {
    *(int *)(iVar25 + 4) = *(int *)(iVar25 + 4) + 1;
  }
  iVar27 = piVar18[10];
  iVar32 = piVar18[0xb];
  if (iVar32 != 0) {
    *(int *)(iVar32 + 4) = *(int *)(iVar32 + 4) + 1;
  }
  iVar33 = piVar18[0xc];
  iVar34 = piVar18[0xd];
  if (iVar34 != 0) {
    *(int *)(iVar34 + 4) = *(int *)(iVar34 + 4) + 1;
  }
  iVar35 = piVar18[0x12];
  iVar36 = piVar18[0x13];
  if (iVar36 != 0) {
    *(int *)(iVar36 + 4) = *(int *)(iVar36 + 4) + 1;
  }
  iVar37 = piVar18[0x14];
  iVar38 = piVar18[0x15];
  if (iVar38 != 0) {
    *(int *)(iVar38 + 4) = *(int *)(iVar38 + 4) + 1;
  }
  uStack_78 = *(undefined8 *)(piVar18 + 0x16);
  memory_copy(0,0,0x58,piVar18 + 0x18,auStack_70);
  uStack_80._0_4_ = iVar37;
  uStack_80._4_4_ = iVar38;
  auStack_88._4_4_ = iVar36;
  auStack_88._0_4_ = iVar35;
  iStack_20c = 0x1754dc;
  uStack_210 = 0x1c6;
  uStack_b0 = auStack_228._0_4_;
  uStack_ac = auStack_228._4_4_;
  uStack_a8 = auStack_228._8_8_;
  iStack_a0 = iVar23;
  iStack_9c = iVar25;
  iStack_98 = iVar27;
  iStack_94 = iVar32;
  iStack_90 = iVar33;
  iStack_8c = iVar34;
  dStack_18 = dVar17;
  piStack_218 = (int *)export::_Znwm(0xb0);
  piStack_218[3] = (int)piVar20;
  piStack_218[2] = (int)piStack_c8;
  piStack_218[1] = iVar21;
  *piStack_218 = iVar48;
  piStack_218[9] = iVar25;
  piStack_218[8] = iVar23;
  *(undefined1 (*) [16])(piStack_218 + 4) = _auStack_228;
  pauStack_c0 = (undefined1 (*) [16])0x0;
  bStack_bc = 0;
  uStack_bb = 0;
  uStack_ba = 0;
  uStack_b9 = 0;
  uStack_b8 = 0;
  uStack_b7 = 0;
  uStack_b6 = 0;
  bStack_b5 = 0;
  iStack_b4 = 0;
  if (iVar25 != 0) {
    *(int *)(iVar25 + 4) = *(int *)(iVar25 + 4) + 1;
  }
  piStack_218[0xb] = iVar32;
  piStack_218[10] = iVar27;
  if (iVar32 != 0) {
    *(int *)(iVar32 + 4) = *(int *)(iVar32 + 4) + 1;
  }
  piStack_218[0xd] = iVar34;
  piStack_218[0xc] = iVar33;
  if (iVar34 != 0) {
    *(int *)(iVar34 + 4) = *(int *)(iVar34 + 4) + 1;
  }
  piStack_218[0x11] = iVar38;
  piStack_218[0x10] = iVar37;
  piStack_218[0xf] = iVar36;
  piStack_218[0xe] = iVar35;
  _auStack_88 = ZEXT816(0);
  memory_copy(0,0,0x68,&uStack_78,piStack_218 + 0x12);
  unnamed_function_822(&pauStack_c0);
  pcVar11 = pcStack_208;
  if (*pcStack_208 == '\x01') {
    if (pcStack_208[1] == '\0') {
      (**(code **)((ulonglong)uStack_210 * 4))(&piStack_218,CONCAT44(uVar22,pcStack_208 + 2));
    }
  }
  else {
    if (*(int *)(pcStack_208 + 0x14) == *(int *)(pcStack_208 + 0x18)) {
      puVar30 = (undefined8 *)unnamed_function_180(pcStack_208 + 0x10,&piStack_218);
    }
    else {
      puVar30 = (undefined8 *)(*(int *)(pcStack_208 + 0x10) + *(int *)(pcStack_208 + 0x14) * 0x10);
      *puVar30 = CONCAT44(uStack_214,piStack_218);
      *(uint *)(puVar30 + 1) = uStack_210;
      *(int *)((int)puVar30 + 0xc) = iStack_20c;
      if (*(int *)(iStack_20c + 4) != 0) {
        uStack_210 = 0;
        iStack_20c = 0x1743cc;
      }
      puVar30 = puVar30 + 2;
    }
    *(int *)(pcVar11 + 0x14) = (int)puVar30 - *(int *)(pcVar11 + 0x10) >> 4;
  }
  iVar48 = piVar18[0x14];
  iVar21 = piVar18[0x15];
  if (iVar21 != 0) {
    *(int *)(iVar21 + 4) = *(int *)(iVar21 + 4) + 1;
  }
  iStack_b4 = 0x1754ec;
  uStack_b8 = 199;
  uStack_b7 = 1;
  uStack_b6 = 0;
  bStack_b5 = '\0';
  pauVar16 = (undefined1 (*) [16])export::_Znwm(8);
  *(int *)(*pauVar16 + 4) = iVar21;
  *(int *)*pauVar16 = iVar48;
  pauStack_c0 = pauVar16;
  if (*pcStack_208 == '\x01') {
    if (pcStack_208[1] == '\x01') {
      if (pcStack_208[0xf] < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_10,*(undefined4 *)(pcStack_208 + 4),*(undefined4 *)(pcStack_208 + 8));
      }
      else {
        iStack_8 = *(int *)(pcStack_208 + 0xc);
        uStack_10 = *(undefined8 *)(pcStack_208 + 4);
      }
      unnamed_function_193(pauVar16,&uStack_10);
      if (iStack_8 < 0) {
        unnamed_function_14769((undefined4)uStack_10);
      }
    }
  }
  else {
    if (*(int *)(pcStack_208 + 0x20) == *(int *)(pcStack_208 + 0x24)) {
      puVar30 = (undefined8 *)unnamed_function_180(pcStack_208 + 0x1c,&pauStack_c0);
    }
    else {
      puVar30 = (undefined8 *)(*(int *)(pcStack_208 + 0x1c) + *(int *)(pcStack_208 + 0x20) * 0x10);
      *puVar30 = CONCAT17(uStack_b9,
                          CONCAT16(uStack_ba,CONCAT15(uStack_bb,CONCAT14(bStack_bc,pauVar16))));
      *(uint *)(puVar30 + 1) = CONCAT13(bStack_b5,CONCAT12(uStack_b6,CONCAT11(uStack_b7,uStack_b8)))
      ;
      *(int *)((int)puVar30 + 0xc) = iStack_b4;
      if (*(int *)(iStack_b4 + 4) != 0) {
        uStack_b8 = 0;
        uStack_b7 = 0;
        uStack_b6 = 0;
        bStack_b5 = '\0';
        iStack_b4 = 0x1743cc;
      }
      puVar30 = puVar30 + 2;
    }
    *(int *)(pcStack_208 + 0x20) = (int)puVar30 - *(int *)(pcStack_208 + 0x1c) >> 4;
  }
  if (*(uint *)(iStack_b4 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_b4 + 4) * 4))(pauStack_c0);
  }
  if (*(uint *)(iStack_20c + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_20c + 4) * 4))(piStack_218);
  }
  if ((piStack_204 != (int *)0x0) &&
     (iVar48 = piStack_204[1], piStack_204[1] = iVar48 + -1, iVar48 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_204 + 8) * 4))(piStack_204);
    iVar48 = piStack_204[2];
    if ((iVar48 == 0) || (piStack_204[2] = iVar48 + -1, iVar48 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_204 + 0x10) * 4))(piStack_204);
    }
  }
  iVar48 = (int)uStack_104;
  if ((int)uStack_104 != 0) {
    iVar21 = (int)uStack_104;
    if (uStack_104._4_4_ != 0) {
      iVar23 = (int)uStack_104 + -4;
      iVar21 = uStack_104._4_4_ << 3;
      do {
        piVar18 = *(int **)(iVar21 + iVar23);
        if ((piVar18 != (int *)0x0) && (iVar25 = piVar18[1], piVar18[1] = iVar25 + -1, iVar25 == 0))
        {
          (**(code **)((ulonglong)*(uint *)(*piVar18 + 8) * 4))(piVar18);
          iVar25 = piVar18[2];
          if ((iVar25 == 0) || (piVar18[2] = iVar25 + -1, iVar25 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(piVar18);
          }
        }
        iVar21 = iVar21 + -8;
      } while (iVar21 != 0);
      iVar21 = (int)uStack_104;
    }
    uStack_104 = CONCAT44(iVar48 - iVar21 >> 3,(int)uStack_104);
    unnamed_function_14769(iVar21);
  }
  if (uStack_d8 < 0) {
    unnamed_function_14769((undefined8 *)uStack_e0);
  }
  puVar30 = puStack_d4;
  if (puStack_d4 != (undefined8 *)0x0) {
    if ((int)uStack_d0 != 0) {
      iVar48 = (int)uStack_d0 * 0xc;
      do {
        if (*(char *)((int)puVar30 + iVar48 + -1) < '\0') {
          unnamed_function_14769(*(undefined4 *)((int)puVar30 + iVar48 + -0xc));
        }
        iVar48 = iVar48 + -0xc;
      } while (iVar48 != 0);
    }
    uStack_d0 = CONCAT44(uStack_d0._4_4_,((int)puVar30 - (int)puStack_d4) / 0xc);
    unnamed_function_14769(puStack_d4);
  }
code_r0x800e441e:
  if ((piStack_c4 != (int *)0x0) &&
     (iVar48 = piStack_c4[1], piStack_c4[1] = iVar48 + -1, iVar48 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_c4 + 8) * 4))(piStack_c4);
    iVar48 = piStack_c4[2];
    if ((iVar48 == 0) || (piStack_c4[2] = iVar48 + -1, iVar48 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_c4 + 0x10) * 4))(piStack_c4);
    }
  }
  return;
}



/* F815   WASM index 815  Address 0x800e447d */

int unnamed_function_815(int param1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  
  piVar1 = *(int **)(param1 + 0xbc);
  if ((piVar1 != (int *)0x0) && (iVar3 = piVar1[1], piVar1[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = *(int **)(param1 + 0x54);
  if ((piVar1 != (int *)0x0) && (iVar3 = piVar1[1], piVar1[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = *(int **)(param1 + 0x4c);
  if ((piVar1 != (int *)0x0) && (iVar3 = piVar1[1], piVar1[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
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
  piVar1 = *(int **)(param1 + 0xc);
  if ((piVar1 != (int *)0x0) && (iVar3 = piVar1[1], piVar1[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = *(int **)(param1 + 4);
  if ((piVar1 != (int *)0x0) && (iVar3 = piVar1[1], piVar1[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return param1;
}



/* F816   WASM index 816  Address 0x800e4744 */

void unnamed_function_816(undefined4 param1,undefined4 *param2)

{
  undefined4 param2_00;
  undefined4 *puVar1;
  undefined8 uStack_10;
  undefined4 uStack_8;
  int iStack_4;
  
  puVar1 = (undefined4 *)*param2;
  uStack_8 = puVar1[0xe];
  iStack_4 = puVar1[0xf];
  uStack_10 = *(undefined8 *)(puVar1 + 0xe);
  param2_00 = *puVar1;
  if (iStack_4 != 0) {
    *(int *)(iStack_4 + 4) = *(int *)(iStack_4 + 4) + 1;
  }
  unnamed_function_555(param1,param2_00,puVar1 + 2,puVar1 + 0xc,&uStack_10,puVar1 + 0x10);
  return;
}



/* F817   WASM index 817  Address 0x800e47b0 */

void unnamed_function_817(undefined4 *param1,undefined4 *param2,undefined8 *param3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint *puVar5;
  uint uVar6;
  uint *puVar7;
  undefined8 uStack_20;
  int iStack_18;
  undefined4 *apuStack_10 [2];
  undefined4 uStack_8;
  int iStack_4;
  
  puVar1 = (undefined4 *)export::_Znwm(0x34);
  *(undefined1 (*) [16])(puVar1 + 1) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar1 + 5) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar1 + 9) = ZEXT816(0);
  *puVar1 = 0x17439c;
  param1[1] = puVar1;
  *param1 = puVar1 + 3;
  uVar2 = param2[2];
  uVar3 = *param2;
  uVar4 = param2[1];
  puVar5 = (uint *)param2[3];
  if (*puVar5 != 0) {
    uVar3 = (**(code **)((ulonglong)*puVar5 * 4))(uVar3);
  }
  puVar1[1] = puVar1[1] + 1;
  iStack_4 = 0x17545c;
  uStack_8 = 0x1c8;
  apuStack_10[0] = (undefined4 *)export::_Znwm(0x18);
  apuStack_10[0][1] = uVar4;
  *apuStack_10[0] = uVar3;
  apuStack_10[0][3] = puVar5;
  apuStack_10[0][2] = uVar2;
  apuStack_10[0][5] = puVar1;
  apuStack_10[0][4] = puVar1 + 3;
  uVar6 = puVar5[1];
  uStack_20 = *param3;
  *param3 = 0;
  iStack_18 = *(int *)(param3 + 1);
  *(undefined4 *)(param3 + 1) = 0;
  unnamed_function_1480(apuStack_10,&uStack_20);
  if (iStack_18 < 0) {
    unnamed_function_14769((undefined4)uStack_20);
  }
  if (*(uint *)(iStack_4 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_4 + 4) * 4))(apuStack_10[0]);
  }
  puVar7 = (uint *)0x1743cc;
  if (uVar6 == 0) {
    puVar7 = puVar5;
  }
  if (puVar7[1] != 0) {
    (**(code **)((ulonglong)puVar7[1] * 4))(uVar3);
  }
  return;
}



/* F818   WASM index 818  Address 0x800e4938 */

int unnamed_function_818(int param1)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  
  uVar1 = *(uint *)(*(int *)(param1 + 0x4c) + 4);
  if (uVar1 != 0) {
    (**(code **)((ulonglong)uVar1 * 4))(*(undefined4 *)(param1 + 0x40));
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
  piVar2 = *(int **)(param1 + 0x2c);
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = *(int **)(param1 + 0x24);
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = *(int **)(param1 + 0x1c);
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = *(int **)(param1 + 4);
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  return param1;
}



/* F819   WASM index 819  Address 0x800e4b54 */

void unnamed_function_819(undefined4 param1,int *param2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)*param2;
  unnamed_function_697(param1,*puVar1,puVar1 + 2,puVar1 + 0xc,puVar1 + 0xe);
  return;
}



/* F820   WASM index 820  Address 0x800e4b76 */

int unnamed_function_820(int param1)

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
  piVar2 = *(int **)(param1 + 0x24);
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = *(int **)(param1 + 0x1c);
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = *(int **)(param1 + 4);
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  return param1;
}



/* F821   WASM index 821  Address 0x800e4d3e */

void unnamed_function_821(int *param1,undefined4 param2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  undefined4 uVar12;
  int iVar13;
  undefined4 uVar14;
  int iVar15;
  undefined8 uStack_e0;
  undefined1 uStack_d8;
  char cStack_d5;
  undefined1 auStack_d0 [16];
  undefined4 *apuStack_c0 [2];
  undefined4 uStack_b8;
  int iStack_b4;
  undefined1 auStack_b0 [16];
  undefined1 auStack_a0 [16];
  undefined4 uStack_90;
  int iStack_8c;
  undefined4 uStack_88;
  int iStack_84;
  undefined4 uStack_80;
  int iStack_7c;
  undefined1 auStack_78 [8];
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined1 auStack_60 [88];
  undefined8 uStack_8;
  
  puVar1 = (undefined4 *)*param1;
  uVar2 = *puVar1;
  iVar3 = puVar1[1];
  if (iVar3 != 0) {
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
  }
  uVar4 = puVar1[2];
  iVar5 = puVar1[3];
  if (iVar5 != 0) {
    *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
  }
  auStack_d0 = *(undefined1 (*) [16])(puVar1 + 4);
  uVar6 = puVar1[8];
  iVar7 = puVar1[9];
  if (iVar7 != 0) {
    *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
  }
  uVar8 = puVar1[10];
  iVar9 = puVar1[0xb];
  if (iVar9 != 0) {
    *(int *)(iVar9 + 4) = *(int *)(iVar9 + 4) + 1;
  }
  uVar10 = puVar1[0xc];
  iVar11 = puVar1[0xd];
  if (iVar11 != 0) {
    *(int *)(iVar11 + 4) = *(int *)(iVar11 + 4) + 1;
  }
  uVar12 = puVar1[0xe];
  iVar13 = puVar1[0xf];
  if (iVar13 != 0) {
    *(int *)(iVar13 + 4) = *(int *)(iVar13 + 4) + 1;
  }
  uVar14 = puVar1[0x10];
  iVar15 = puVar1[0x11];
  if (iVar15 != 0) {
    *(int *)(iVar15 + 4) = *(int *)(iVar15 + 4) + 1;
  }
  uStack_68 = *(undefined8 *)(puVar1 + 0x12);
  memory_copy(0,0,0x58,puVar1 + 0x14,auStack_60);
  uStack_70._0_4_ = uVar14;
  uStack_70._4_4_ = iVar15;
  auStack_78._4_4_ = iVar13;
  auStack_78._0_4_ = uVar12;
  iStack_b4 = 0x1754cc;
  uStack_b8 = 0x1c9;
  uStack_8 = *(undefined8 *)(puVar1 + 0x2a);
  auStack_a0 = auStack_d0;
  uStack_90 = uVar6;
  iStack_8c = iVar7;
  uStack_88 = uVar8;
  iStack_84 = iVar9;
  uStack_80 = uVar10;
  iStack_7c = iVar11;
  apuStack_c0[0] = (undefined4 *)export::_Znwm(0xb0);
  apuStack_c0[0][3] = iVar5;
  apuStack_c0[0][2] = uVar4;
  apuStack_c0[0][1] = iVar3;
  *apuStack_c0[0] = uVar2;
  apuStack_c0[0][9] = iVar7;
  apuStack_c0[0][8] = uVar6;
  *(undefined1 (*) [16])(apuStack_c0[0] + 4) = auStack_d0;
  auStack_b0 = ZEXT816(0);
  if (iVar7 != 0) {
    *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
  }
  apuStack_c0[0][0xb] = iVar9;
  apuStack_c0[0][10] = uVar8;
  if (iVar9 != 0) {
    *(int *)(iVar9 + 4) = *(int *)(iVar9 + 4) + 1;
  }
  apuStack_c0[0][0xd] = iVar11;
  apuStack_c0[0][0xc] = uVar10;
  if (iVar11 != 0) {
    *(int *)(iVar11 + 4) = *(int *)(iVar11 + 4) + 1;
  }
  apuStack_c0[0][0x11] = iVar15;
  apuStack_c0[0][0x10] = uVar14;
  apuStack_c0[0][0xf] = iVar13;
  apuStack_c0[0][0xe] = uVar12;
  _auStack_78 = ZEXT816(0);
  memory_copy(0,0,0x68,&uStack_68,apuStack_c0[0] + 0x12);
  unnamed_function_822(auStack_b0);
  cStack_d5 = '\b';
  uStack_d8 = 0;
  uStack_e0 = 0x7469662079646f62;
  unnamed_function_1480(apuStack_c0,&uStack_e0);
  if (cStack_d5 < '\0') {
    unnamed_function_14769((undefined4)uStack_e0);
  }
  if (*(uint *)(iStack_b4 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_b4 + 4) * 4))(apuStack_c0[0]);
  }
  return;
}



/* F822   WASM index 822  Address 0x800e5021 */

int unnamed_function_822(int param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param1 + 0x44);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = *(int **)(param1 + 0x3c);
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



/* F823   WASM index 823  Address 0x800e527c */

void unnamed_function_823(int *param1)

{
  char *pcVar1;
  undefined8 *puVar2;
  undefined4 *param1_00;
  undefined4 uVar3;
  int iVar4;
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
  
  iVar5 = *param1;
  (**(code **)((ulonglong)*(uint *)(iVar5 + 8) * 4))(&pcStack_18,iVar5);
  uVar3 = *(undefined4 *)(iVar5 + 0x10);
  iVar4 = *(int *)(iVar5 + 0x14);
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  iStack_1c = 0x17543c;
  uStack_20 = 0x1ca;
  puStack_28 = (undefined4 *)export::_Znwm(8);
  pcVar1 = pcStack_18;
  puStack_28[1] = iVar4;
  *puStack_28 = uVar3;
  if (*pcStack_18 == '\x01') {
    if (pcStack_18[1] == '\0') {
      unnamed_function_192(puStack_28);
    }
  }
  else {
    if (*(int *)(pcStack_18 + 0x14) == *(int *)(pcStack_18 + 0x18)) {
      puVar2 = (undefined8 *)unnamed_function_180(pcStack_18 + 0x10,&puStack_28);
    }
    else {
      puVar2 = (undefined8 *)(*(int *)(pcStack_18 + 0x10) + *(int *)(pcStack_18 + 0x14) * 0x10);
      *puVar2 = CONCAT44(uStack_24,puStack_28);
      *(undefined4 *)(puVar2 + 1) = uStack_20;
      *(int *)((int)puVar2 + 0xc) = iStack_1c;
      if (*(int *)(iStack_1c + 4) != 0) {
        uStack_20 = 0;
        iStack_1c = 0x1743cc;
      }
      puVar2 = puVar2 + 2;
    }
    *(int *)(pcVar1 + 0x14) = (int)puVar2 - *(int *)(pcVar1 + 0x10) >> 4;
  }
  uVar3 = *(undefined4 *)(iVar5 + 0x10);
  iVar4 = *(int *)(iVar5 + 0x14);
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  iVar5 = 0x17544c;
  iStack_2c = 0x17544c;
  uStack_30 = 0x1cb;
  param1_00 = (undefined4 *)export::_Znwm(8);
  param1_00[1] = iVar4;
  *param1_00 = uVar3;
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
      puVar2 = (undefined8 *)unnamed_function_180(pcStack_18 + 0x1c,&puStack_38);
    }
    else {
      puVar2 = (undefined8 *)(*(int *)(pcStack_18 + 0x1c) + *(int *)(pcStack_18 + 0x20) * 0x10);
      *(undefined4 *)((int)puVar2 + 0xc) = 0x17544c;
      *puVar2 = CONCAT44(uStack_34,param1_00);
      *(undefined4 *)(puVar2 + 1) = 0x1cb;
      iStack_2c = 0x1743cc;
      uStack_30 = 0;
      puVar2 = puVar2 + 2;
    }
    *(int *)(pcStack_18 + 0x20) = (int)puVar2 - *(int *)(pcStack_18 + 0x1c) >> 4;
    iVar5 = iStack_2c;
  }
  if (*(uint *)(iVar5 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar5 + 4) * 4))(puStack_38);
  }
  if (*(uint *)(iStack_1c + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_1c + 4) * 4))(puStack_28);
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



/* F824   WASM index 824  Address 0x800e5555 */

void unnamed_function_824(int param1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  piVar1 = *(int **)(param1 + 0x18);
  if (piVar1 != (int *)0x0) {
    iVar2 = *(int *)(param1 + 0x18);
    piVar3 = (int *)(iVar2 + *(int *)(param1 + 0x1c) * 0x28);
    if (piVar3 != piVar1) {
      piVar3 = piVar3 + -9;
      do {
        piVar4 = (int *)piVar3[4];
        if ((piVar4 != (int *)0x0) && (iVar2 = piVar4[1], piVar4[1] = iVar2 + -1, iVar2 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
          iVar2 = piVar4[2];
          if ((iVar2 == 0) || (piVar4[2] = iVar2 + -1, iVar2 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
          }
        }
        piVar4 = (int *)piVar3[2];
        if ((piVar4 != (int *)0x0) && (iVar2 = piVar4[1], piVar4[1] = iVar2 + -1, iVar2 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
          iVar2 = piVar4[2];
          if ((iVar2 == 0) || (piVar4[2] = iVar2 + -1, iVar2 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
          }
        }
        piVar4 = (int *)*piVar3;
        if ((piVar4 != (int *)0x0) && (iVar2 = piVar4[1], piVar4[1] = iVar2 + -1, iVar2 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
          iVar2 = piVar4[2];
          if ((iVar2 == 0) || (piVar4[2] = iVar2 + -1, iVar2 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
          }
        }
        piVar4 = piVar3 + -1;
        piVar3 = piVar3 + -10;
      } while (piVar4 != piVar1);
      iVar2 = *(int *)(param1 + 0x18);
    }
    *(int *)(param1 + 0x1c) = ((int)piVar1 - iVar2) / 0x28;
    unnamed_function_14769(*(undefined4 *)(param1 + 0x18));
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



/* F825   WASM index 825  Address 0x800e571a */

void unnamed_function_825(int param1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  piVar1 = *(int **)(param1 + 0x14);
  if (piVar1 != (int *)0x0) {
    iVar2 = *(int *)(param1 + 0x14);
    piVar3 = (int *)(iVar2 + *(int *)(param1 + 0x18) * 0x1c);
    if (piVar3 != piVar1) {
      piVar3 = piVar3 + -6;
      do {
        piVar4 = (int *)piVar3[4];
        if ((piVar4 != (int *)0x0) && (iVar2 = piVar4[1], piVar4[1] = iVar2 + -1, iVar2 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
          iVar2 = piVar4[2];
          if ((iVar2 == 0) || (piVar4[2] = iVar2 + -1, iVar2 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
          }
        }
        piVar4 = (int *)piVar3[2];
        if ((piVar4 != (int *)0x0) && (iVar2 = piVar4[1], piVar4[1] = iVar2 + -1, iVar2 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
          iVar2 = piVar4[2];
          if ((iVar2 == 0) || (piVar4[2] = iVar2 + -1, iVar2 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
          }
        }
        piVar4 = (int *)*piVar3;
        if ((piVar4 != (int *)0x0) && (iVar2 = piVar4[1], piVar4[1] = iVar2 + -1, iVar2 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
          iVar2 = piVar4[2];
          if ((iVar2 == 0) || (piVar4[2] = iVar2 + -1, iVar2 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
          }
        }
        piVar4 = piVar3 + -1;
        piVar3 = piVar3 + -7;
      } while (piVar4 != piVar1);
      iVar2 = *(int *)(param1 + 0x14);
    }
    *(int *)(param1 + 0x18) = ((int)piVar1 - iVar2) / 0x1c;
    unnamed_function_14769(*(undefined4 *)(param1 + 0x14));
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



/* F826   WASM index 826  Address 0x800e58df */

void unnamed_function_826(int param1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  if (*(int *)(param1 + 0x30) != 0) {
    unnamed_function_14769(*(int *)(param1 + 0x30));
  }
  if (*(int *)(param1 + 0x24) != 0) {
    *(undefined4 *)(param1 + 0x28) = 0;
    unnamed_function_14769(*(int *)(param1 + 0x24));
  }
  iVar1 = *(int *)(param1 + 0x14);
  if (iVar1 != 0) {
    iVar3 = iVar1;
    if (*(int *)(param1 + 0x18) != 0) {
      iVar3 = *(int *)(param1 + 0x18) << 3;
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
      iVar3 = *(int *)(param1 + 0x14);
    }
    *(int *)(param1 + 0x18) = iVar1 - iVar3 >> 3;
    unnamed_function_14769(iVar3);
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



/* F827   WASM index 827  Address 0x800e5a14 */

undefined8 * unnamed_function_827(undefined8 *param1)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  undefined8 uVar6;
  
  puVar1 = (undefined8 *)export::_Znwm(0x18);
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
  *(undefined4 *)(puVar1 + 2) = *(undefined4 *)(param1 + 2);
  iVar5 = *(int *)((int)param1 + 0x14);
  *(int *)((int)puVar1 + 0x14) = iVar5;
  if (iVar5 != 0) {
    *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
  }
  return puVar1;
}



/* F828   WASM index 828  Address 0x800e5a83 */

void unnamed_function_828(undefined4 *param1)

{
  int *piVar1;
  int iVar2;
  
  if (param1 != (undefined4 *)0x0) {
    piVar1 = (int *)param1[5];
    if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
      iVar2 = piVar1[2];
      if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    if (*(uint *)(param1[3] + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(param1[3] + 4) * 4))(*param1);
    }
    unnamed_function_14769(param1);
  }
  return;
}



/* F829   WASM index 829  Address 0x800e5aff */

undefined4 * unnamed_function_829(undefined4 *param1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  undefined8 uVar6;
  
  puVar1 = (undefined4 *)export::_Znwm(0x50);
  *puVar1 = *param1;
  iVar4 = param1[1];
  puVar1[1] = iVar4;
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  *(undefined1 (*) [16])(puVar1 + 2) = *(undefined1 (*) [16])(param1 + 2);
  puVar1[6] = param1[6];
  iVar4 = param1[7];
  puVar1[7] = iVar4;
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  puVar1[8] = param1[8];
  iVar4 = param1[9];
  puVar1[9] = iVar4;
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  puVar1[10] = param1[10];
  iVar4 = param1[0xb];
  puVar1[0xb] = iVar4;
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  puVar1[0xc] = param1[0xc];
  iVar4 = param1[0xd];
  puVar1[0xd] = iVar4;
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  puVar1[0xe] = param1[0xe];
  iVar4 = param1[0xf];
  puVar1[0xf] = iVar4;
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  uVar6 = *(undefined8 *)(param1 + 0x10);
  *(undefined8 *)(puVar1 + 0x10) = uVar6;
  puVar1[0x12] = param1[0x12];
  puVar5 = (uint *)param1[0x13];
  puVar1[0x13] = puVar5;
  uVar3 = *puVar5;
  if (uVar3 != 0) {
    uVar2 = (**(code **)((ulonglong)uVar3 * 4))((int)uVar6);
    puVar1[0x10] = uVar2;
  }
  return puVar1;
}



/* F830   WASM index 830  Address 0x800e5c43 */

void unnamed_function_830(int param1)

{
  undefined4 param1_00;
  
  if (param1 != 0) {
    param1_00 = unnamed_function_818(param1);
    unnamed_function_14769(param1_00);
  }
  return;
}



/* F831   WASM index 831  Address 0x800e5c54 */

undefined4 * unnamed_function_831(undefined4 *param1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  undefined8 uVar6;
  
  puVar1 = (undefined4 *)export::_Znwm(0x48);
  *puVar1 = *param1;
  iVar4 = param1[1];
  puVar1[1] = iVar4;
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  *(undefined1 (*) [16])(puVar1 + 2) = *(undefined1 (*) [16])(param1 + 2);
  puVar1[6] = param1[6];
  iVar4 = param1[7];
  puVar1[7] = iVar4;
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  puVar1[8] = param1[8];
  iVar4 = param1[9];
  puVar1[9] = iVar4;
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  puVar1[10] = param1[10];
  iVar4 = param1[0xb];
  puVar1[0xb] = iVar4;
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  puVar1[0xc] = param1[0xc];
  iVar4 = param1[0xd];
  puVar1[0xd] = iVar4;
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  uVar6 = *(undefined8 *)(param1 + 0xe);
  *(undefined8 *)(puVar1 + 0xe) = uVar6;
  puVar1[0x10] = param1[0x10];
  puVar5 = (uint *)param1[0x11];
  puVar1[0x11] = puVar5;
  uVar3 = *puVar5;
  if (uVar3 != 0) {
    uVar2 = (**(code **)((ulonglong)uVar3 * 4))((int)uVar6);
    puVar1[0xe] = uVar2;
  }
  return puVar1;
}



/* F832   WASM index 832  Address 0x800e5d70 */

void unnamed_function_832(int param1)

{
  undefined4 param1_00;
  
  if (param1 != 0) {
    param1_00 = unnamed_function_820(param1);
    unnamed_function_14769(param1_00);
  }
  return;
}



/* F833   WASM index 833  Address 0x800e5d81 */

void unnamed_function_833(int *param1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  char *pcVar3;
  undefined4 param1_00;
  uint uVar4;
  int *piVar5;
  undefined4 *puVar6;
  int *param2;
  int iVar7;
  int **ppiVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  uint param2_00;
  double dVar21;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined1 uStack_f0;
  undefined1 uStack_ef;
  char cStack_ed;
  undefined1 auStack_e8 [16];
  int *apiStack_d8 [2];
  uint uStack_d0;
  int iStack_cc;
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
  undefined1 auStack_a0 [8];
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined1 auStack_90 [16];
  int iStack_80;
  int iStack_7c;
  int iStack_78;
  int iStack_74;
  int iStack_70;
  int iStack_6c;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined1 auStack_58 [88];
  
  piVar5 = (int *)*param1;
  puVar6 = (undefined4 *)piVar5[2];
  if (puVar6 == *(undefined4 **)(*piVar5 + 0x18)) {
    param2 = piVar5 + 2;
    iVar7 = ((int *)piVar5[0xe])[1];
    if (iVar7 != 0) {
      iVar7 = iVar7 << 3;
      puVar6 = *(undefined4 **)piVar5[0xe];
      do {
        unnamed_function_1238(auStack_a0,*puVar6);
        if ((byte *)auStack_a0._0_4_ != (byte *)0x0) {
          dVar21 = *(double *)(piVar5 + 0x2a);
          *(double *)(auStack_a0._0_4_ + 8) = dVar21;
          if ((*(byte *)auStack_a0._0_4_ & 0xfe) == 2) {
            *(int *)(auStack_a0._0_4_ + 0x88) = (int)dVar21;
          }
        }
        uVar1 = auStack_a0._4_4_;
        if (((int *)auStack_a0._4_4_ != (int *)0x0) &&
           (iVar10 = *(int *)(auStack_a0._4_4_ + 4), *(int *)(auStack_a0._4_4_ + 4) = iVar10 + -1,
           iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_a0._4_4_ + 8) * 4))(auStack_a0._4_4_);
          iVar10 = *(int *)(uVar1 + 8);
          if ((iVar10 == 0) || (*(int *)(uVar1 + 8) = iVar10 + -1, iVar10 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
          }
        }
        puVar6 = puVar6 + 2;
        iVar7 = iVar7 + -8;
      } while (iVar7 != 0);
      puVar6 = (undefined4 *)*param2;
    }
    unnamed_function_6811(*puVar6,1);
    uStack_a4 = 5;
    uStack_a8 = 0x1341df;
    uStack_100 = 0x5001341df;
    uVar1 = unnamed_function_7014((undefined1 (*) [16])(piVar5 + 4),&uStack_100);
    iVar7 = unnamed_function_7011(uVar1);
    if (iVar7 != 0) {
      param2_00 = 0;
      do {
        uVar2 = unnamed_function_7012(uVar1,param2_00);
        uStack_ac = 4;
        uStack_b0 = 0x1460d2;
        uStack_108 = 0x4001460d2;
        pcVar3 = (char *)unnamed_function_7014(uVar2,&uStack_108);
        uStack_d0 = uStack_d0 & 0xffffff;
        apiStack_d8[0] = (int *)((uint)apiStack_d8[0] & 0xffffff00);
        ppiVar8 = *(int ***)(pcVar3 + 0x10);
        if (*pcVar3 != '\x03') {
          ppiVar8 = apiStack_d8;
        }
        if (*(char *)((int)ppiVar8 + 0xb) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (auStack_a0,*ppiVar8,ppiVar8[1]);
        }
        else {
          uStack_98 = ppiVar8[2];
          auStack_a0 = (undefined1  [8])*(undefined8 *)ppiVar8;
        }
        iVar10 = (int)uStack_98._3_1_;
        iVar7 = auStack_a0._4_4_;
        if (-1 < iVar10) {
          iVar7 = iVar10;
        }
        if (iVar7 == 7) {
          piVar9 = (int *)auStack_a0._0_4_;
          if (-1 < iVar10) {
            piVar9 = (int *)auStack_a0;
          }
          if (*piVar9 != 0x6e696b73 || *(int *)((int)piVar9 + 3) != 0x64656e6e)
          goto code_r0x800e60b6;
          uStack_b4 = 3;
          uStack_b8 = 0x132917;
          uStack_110 = 0x300132917;
          param1_00 = unnamed_function_7014(uVar2,&uStack_110);
          iVar7 = unnamed_function_834(param1_00);
          if (uStack_98._3_1_ < '\0') {
            unnamed_function_14769(auStack_a0._0_4_);
          }
          if (iVar7 == 0) {
            uStack_bc = 5;
            uStack_c0 = 0x13c24a;
            iVar7 = *piVar5;
            uStack_118 = 0x50013c24a;
            pcVar3 = (char *)unnamed_function_7014(uVar2,&uStack_118);
            uStack_d0 = uStack_d0 & 0xffffff;
            apiStack_d8[0] = (int *)((uint)apiStack_d8[0] & 0xffffff00);
            ppiVar8 = *(int ***)(pcVar3 + 0x10);
            if (*pcVar3 != '\x03') {
              ppiVar8 = apiStack_d8;
            }
            if (*(char *)((int)ppiVar8 + 0xb) < '\0') {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                        (auStack_a0,*ppiVar8,ppiVar8[1]);
            }
            else {
              uStack_98 = ppiVar8[2];
              auStack_a0 = (undefined1  [8])*(undefined8 *)ppiVar8;
            }
            uStack_c4 = 3;
            uStack_c8 = 0x132917;
            uStack_120 = 0x300132917;
            uVar2 = unnamed_function_7014(uVar2,&uStack_120);
            unnamed_function_561(iVar7,auStack_a0,uVar2);
            if (uStack_98._3_1_ < '\0') {
              unnamed_function_14769(auStack_a0._0_4_);
            }
          }
        }
        else {
code_r0x800e60b6:
          if (iVar10 < 0) {
            unnamed_function_14769(auStack_a0._0_4_);
          }
        }
        uVar4 = unnamed_function_7011(uVar1);
        param2_00 = param2_00 + 1;
      } while (param2_00 < uVar4);
    }
    iVar7 = *piVar5;
    *(undefined1 *)(iVar7 + 0x2a8) = 0;
    unnamed_function_646(iVar7,param2);
    unnamed_function_626(*piVar5,param2);
    iVar7 = *piVar5;
    iVar10 = piVar5[1];
    if (iVar10 != 0) {
      *(int *)(iVar10 + 4) = *(int *)(iVar10 + 4) + 1;
    }
    iVar11 = piVar5[2];
    iVar12 = piVar5[3];
    if (iVar12 != 0) {
      *(int *)(iVar12 + 4) = *(int *)(iVar12 + 4) + 1;
    }
    auStack_e8 = *(undefined1 (*) [16])(piVar5 + 4);
    iVar13 = piVar5[8];
    iVar14 = piVar5[9];
    if (iVar14 != 0) {
      *(int *)(iVar14 + 4) = *(int *)(iVar14 + 4) + 1;
    }
    iVar15 = piVar5[10];
    iVar16 = piVar5[0xb];
    if (iVar16 != 0) {
      *(int *)(iVar16 + 4) = *(int *)(iVar16 + 4) + 1;
    }
    iVar17 = piVar5[0xc];
    iVar18 = piVar5[0xd];
    if (iVar18 != 0) {
      *(int *)(iVar18 + 4) = *(int *)(iVar18 + 4) + 1;
    }
    iVar19 = piVar5[0x10];
    iVar20 = piVar5[0x11];
    uStack_68 = *(undefined8 *)(piVar5 + 0x10);
    if (iVar20 != 0) {
      *(int *)(iVar20 + 4) = *(int *)(iVar20 + 4) + 1;
    }
    uStack_60 = *(undefined8 *)(piVar5 + 0x12);
    memory_copy(0,0,0x58,piVar5 + 0x14,auStack_58);
    iStack_cc = 0x1754bc;
    uStack_d0 = 0x1cc;
    auStack_90 = auStack_e8;
    iStack_80 = iVar13;
    iStack_7c = iVar14;
    iStack_78 = iVar15;
    iStack_74 = iVar16;
    iStack_70 = iVar17;
    iStack_6c = iVar18;
    apiStack_d8[0] = (int *)export::_Znwm(0xa0);
    apiStack_d8[0][3] = iVar12;
    apiStack_d8[0][2] = iVar11;
    apiStack_d8[0][1] = iVar10;
    *apiStack_d8[0] = iVar7;
    apiStack_d8[0][9] = iVar14;
    apiStack_d8[0][8] = iVar13;
    *(undefined1 (*) [16])(apiStack_d8[0] + 4) = auStack_e8;
    _auStack_a0 = ZEXT816(0);
    if (iVar14 != 0) {
      *(int *)(iVar14 + 4) = *(int *)(iVar14 + 4) + 1;
    }
    apiStack_d8[0][0xb] = iVar16;
    apiStack_d8[0][10] = iVar15;
    if (iVar16 != 0) {
      *(int *)(iVar16 + 4) = *(int *)(iVar16 + 4) + 1;
    }
    apiStack_d8[0][0xd] = iVar18;
    apiStack_d8[0][0xc] = iVar17;
    if (iVar18 != 0) {
      *(int *)(iVar18 + 4) = *(int *)(iVar18 + 4) + 1;
    }
    apiStack_d8[0][0xf] = iVar20;
    apiStack_d8[0][0xe] = iVar19;
    uStack_68 = 0;
    memory_copy(0,0,0x60,&uStack_60,apiStack_d8[0] + 0x10);
    unnamed_function_836(auStack_a0);
    cStack_ed = '\t';
    uStack_ef = 0;
    uStack_f8 = uRam0014313b;
    uStack_f0 = uRam00143143;
    unnamed_function_1480(apiStack_d8,&uStack_f8);
    if (cStack_ed < '\0') {
      unnamed_function_14769((undefined4)uStack_f8);
    }
    if (*(uint *)(iStack_cc + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_cc + 4) * 4))(apiStack_d8[0]);
    }
  }
  else {
    unnamed_function_192(piVar5 + 0x10);
  }
  return;
}



/* F834   WASM index 834  Address 0x800e6390 */

uint unnamed_function_834(undefined4 param1)

{
  char cVar1;
  int iVar2;
  undefined4 param1_00;
  undefined4 param1_01;
  char *pcVar3;
  undefined4 param1_02;
  uint uVar4;
  double dVar5;
  double dVar6;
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
  
  iVar2 = unnamed_function_7010(param1);
  if (iVar2 == 0) {
    uVar4 = 1;
  }
  else {
    uStack_4 = 3;
    uStack_8 = 0x134c52;
    uStack_28 = 0x300134c52;
    param1_00 = unnamed_function_7014(param1,&uStack_28);
    uStack_c = 3;
    uStack_10 = 0x13146c;
    uStack_30 = 0x30013146c;
    param1_01 = unnamed_function_7014(param1,&uStack_30);
    uStack_14 = 5;
    uStack_18 = 0x144a02;
    uStack_38 = 0x500144a02;
    pcVar3 = (char *)unnamed_function_7014(param1,&uStack_38);
    uStack_1c = 5;
    uStack_20 = 0x144a02;
    cVar1 = *pcVar3;
    dVar5 = *(double *)(pcVar3 + 8);
    uStack_40 = 0x500144a02;
    param1_02 = unnamed_function_7014(param1,&uStack_40);
    uVar4 = unnamed_function_7010(param1_02);
    iVar2 = unnamed_function_7010(param1_00);
    if (((iVar2 != 0) &&
        (pcVar3 = (char *)unnamed_function_7012(param1_00,0), 0xfd < (byte)(*pcVar3 - 3U))) &&
       (0.0 < *(double *)(pcVar3 + 8) || *(double *)(pcVar3 + 8) < 0.0)) {
      return 0;
    }
    iVar2 = unnamed_function_7010(param1_00);
    if (((iVar2 == 0) ||
        (pcVar3 = (char *)unnamed_function_7012(param1_00,1), (byte)(*pcVar3 - 3U) < 0xfe)) ||
       (*(double *)(pcVar3 + 8) <= 0.0 && 0.0 <= *(double *)(pcVar3 + 8))) {
      iVar2 = unnamed_function_7010(param1_00);
      if (((iVar2 == 0) ||
          (pcVar3 = (char *)unnamed_function_7012(param1_00,2), (byte)(*pcVar3 - 3U) < 0xfe)) ||
         (*(double *)(pcVar3 + 8) <= 0.0 && 0.0 <= *(double *)(pcVar3 + 8))) {
        iVar2 = unnamed_function_7010(param1_01);
        if (((iVar2 != 0) &&
            (pcVar3 = (char *)unnamed_function_7012(param1_01,0), 0xfd < (byte)(*pcVar3 - 3U))) &&
           (0.0 < *(double *)(pcVar3 + 8) || *(double *)(pcVar3 + 8) < 0.0)) {
          return 0;
        }
        iVar2 = unnamed_function_7010(param1_01);
        if (((iVar2 == 0) ||
            (pcVar3 = (char *)unnamed_function_7012(param1_01,1), (byte)(*pcVar3 - 3U) < 0xfe)) ||
           (*(double *)(pcVar3 + 8) <= 0.0 && 0.0 <= *(double *)(pcVar3 + 8))) {
          iVar2 = unnamed_function_7010(param1_01);
          if (iVar2 == 0) {
            dVar6 = 0.0;
          }
          else {
            pcVar3 = (char *)unnamed_function_7012(param1_01,2);
            dVar6 = *(double *)(pcVar3 + 8);
            if (1 < (byte)(*pcVar3 - 1U)) {
              dVar6 = NAN;
            }
          }
          uVar4 = (uint)(dVar6 <= 0.0 && 0.0 <= dVar6) &
                  ((uint)((byte)(cVar1 - 1U) < 2 && dVar5 == 1.0) | uVar4 ^ 1);
        }
        else {
          uVar4 = 0;
        }
      }
      else {
        uVar4 = 0;
      }
    }
    else {
      uVar4 = 0;
    }
  }
  return uVar4;
}



/* F835   WASM index 835  Address 0x800e664a */

void unnamed_function_835(int *param1)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  undefined4 uVar6;
  double dVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  int *param1_00;
  double dVar16;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  double dStack_90;
  double dStack_88;
  double dStack_80;
  double dStack_78;
  double dStack_70;
  double dStack_68;
  undefined4 uStack_60;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined2 uStack_40;
  short sStack_3e;
  int *apiStack_38 [2];
  undefined4 uStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  int *piStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined1 auStack_10 [4];
  int *piStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  piVar8 = (int *)*param1;
  unnamed_function_615(*piVar8,piVar8 + 2);
  dRam001df500 = dRam001df500 + 1.0;
  dVar7 = import::h::now();
  dVar5 = dRam001df530;
  dVar4 = dRam001df528;
  dVar3 = dRam001df520;
  dVar2 = dRam001df518;
  dVar1 = dRam001df510;
  dVar16 = *(double *)(piVar8 + 0x10);
  dRam001df508 = dRam001df508 + (dVar7 - dVar16);
  uStack_4 = 5;
  uStack_8 = 0x1341df;
  dVar11 = *(double *)(piVar8 + 0x16);
  dVar12 = *(double *)(piVar8 + 0x18);
  dVar13 = *(double *)(piVar8 + 0x1a);
  dVar14 = *(double *)(piVar8 + 0x1c);
  dVar15 = *(double *)(piVar8 + 0x1e);
  uStack_50 = 0x5001341df;
  param1_00 = piVar8 + 4;
  uVar6 = unnamed_function_7014(param1_00,&uStack_50);
  uStack_60 = unnamed_function_7011(uVar6);
  dStack_68 = dVar5 - dVar15;
  dStack_70 = dVar4 - dVar14;
  dStack_78 = dVar3 - dVar13;
  dStack_80 = dVar2 - dVar12;
  dStack_88 = dVar1 - dVar11;
  dStack_90 = dVar7 - dVar16;
  unnamed_function_7048(1,0x16b5ef,&dStack_90);
  iVar9 = *piVar8;
  if ((((*(char *)(iVar9 + 0x199) != '\x01') || (*(char *)(iVar9 + 0x198) == '\x01')) &&
      (unnamed_function_1511(auStack_10,iVar9), piStack_c != (int *)0x0)) &&
     (iVar9 = piStack_c[1], piStack_c[1] = iVar9 + -1, iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
    iVar9 = piStack_c[2];
    if ((iVar9 == 0) || (piStack_c[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(piStack_c);
    }
  }
  uStack_14 = 5;
  uStack_18 = 0x134ba4;
  uStack_98 = 0x500134ba4;
  uVar6 = unnamed_function_7014(param1_00,&uStack_98);
  iVar9 = unnamed_function_7010(uVar6);
  if (iVar9 == 0) {
    iVar9 = piVar8[0xe];
    iVar10 = piVar8[0xf];
    if (iVar10 != 0) {
      *(int *)(iVar10 + 4) = *(int *)(iVar10 + 4) + 1;
    }
    iStack_2c = 0x1754ac;
    uStack_30 = 0x1cd;
    apiStack_38[0] = (int *)export::_Znwm(8);
    apiStack_38[0][1] = iVar10;
    *apiStack_38[0] = iVar9;
    sStack_3e = 0xa00;
    uStack_48 = uRam0012ecdf;
    uStack_40 = uRam0012ece7;
    unnamed_function_1480(apiStack_38,&uStack_48);
    if (sStack_3e < 0) {
      unnamed_function_14769((undefined4)uStack_48);
    }
    if (*(uint *)(iStack_2c + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_2c + 4) * 4))(apiStack_38[0]);
    }
  }
  else {
    unnamed_function_2086(apiStack_38);
    uStack_20 = *(undefined4 *)(*piVar8 + 0x10);
    piStack_1c = *(int **)(*piVar8 + 0x14);
    if (piStack_1c != (int *)0x0) {
      piStack_1c[1] = piStack_1c[1] + 1;
    }
    uStack_24 = 5;
    uStack_28 = 0x134ba4;
    uStack_a0 = 0x500134ba4;
    uVar6 = unnamed_function_7014(param1_00,&uStack_a0);
    unnamed_function_2156(&uStack_48,apiStack_38,&uStack_20,uVar6);
    unnamed_function_837(&uStack_48,piVar8 + 0xe);
    if ((uStack_48._4_4_ != (int *)0x0) &&
       (iVar9 = uStack_48._4_4_[1], uStack_48._4_4_[1] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_48._4_4_ + 8) * 4))(uStack_48._4_4_);
      iVar9 = uStack_48._4_4_[2];
      if ((iVar9 == 0) || (uStack_48._4_4_[2] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_48._4_4_ + 0x10) * 4))(uStack_48._4_4_);
      }
    }
    piVar8 = piStack_1c;
    if ((piStack_1c != (int *)0x0) &&
       (iVar9 = piStack_1c[1], piStack_1c[1] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
      iVar9 = piVar8[2];
      if ((iVar9 == 0) || (piVar8[2] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
      }
    }
    if (uStack_30._3_1_ < '\0') {
      unnamed_function_14769(apiStack_38[0]);
    }
  }
  return;
}



/* F836   WASM index 836  Address 0x800e6a2b */

int unnamed_function_836(int param1)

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



/* F837   WASM index 837  Address 0x800e6c31 */

void unnamed_function_837(undefined4 *param1,undefined4 *param2)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  undefined4 *puStack_20;
  undefined4 uStack_1c;
  uint uStack_18;
  int iStack_14;
  undefined4 *puStack_10;
  undefined4 uStack_c;
  uint uStack_8;
  int iStack_4;
  
  uVar2 = *param2;
  piVar3 = (int *)param2[1];
  if (piVar3 != (int *)0x0) {
    piVar3[1] = piVar3[1] + 1;
  }
  iStack_4 = 0x17548c;
  uStack_8 = 0x1ce;
  puStack_10 = (undefined4 *)export::_Znwm(8);
  puStack_10[1] = piVar3;
  *puStack_10 = uVar2;
  if ((piVar3 != (int *)0x0) && (piVar3[1] == -1)) {
    (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
    iVar5 = piVar3[2];
    if ((iVar5 == 0) || (piVar3[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  pcVar4 = (char *)*param1;
  if (*pcVar4 == '\x01') {
    if (pcVar4[1] == '\0') {
      (**(code **)((ulonglong)uStack_8 * 4))(&puStack_10,pcVar4 + 2);
    }
  }
  else {
    if (*(int *)(pcVar4 + 0x14) == *(int *)(pcVar4 + 0x18)) {
      puVar1 = (undefined8 *)unnamed_function_180(pcVar4 + 0x10,&puStack_10);
    }
    else {
      puVar1 = (undefined8 *)(*(int *)(pcVar4 + 0x10) + *(int *)(pcVar4 + 0x14) * 0x10);
      *puVar1 = CONCAT44(uStack_c,puStack_10);
      *(uint *)(puVar1 + 1) = uStack_8;
      *(int *)((int)puVar1 + 0xc) = iStack_4;
      if (*(int *)(iStack_4 + 4) != 0) {
        uStack_8 = 0;
        iStack_4 = 0x1743cc;
      }
      puVar1 = puVar1 + 2;
    }
    *(int *)(pcVar4 + 0x14) = (int)puVar1 - *(int *)(pcVar4 + 0x10) >> 4;
  }
  if (*(uint *)(iStack_4 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_4 + 4) * 4))(puStack_10);
  }
  uVar2 = *param2;
  piVar3 = (int *)param2[1];
  if (piVar3 != (int *)0x0) {
    piVar3[1] = piVar3[1] + 1;
  }
  iStack_14 = 0x17549c;
  uStack_18 = 0x1cf;
  puStack_20 = (undefined4 *)export::_Znwm(8);
  puStack_20[1] = piVar3;
  *puStack_20 = uVar2;
  if ((piVar3 != (int *)0x0) && (piVar3[1] == -1)) {
    (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
    iVar5 = piVar3[2];
    if ((iVar5 == 0) || (piVar3[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  pcVar4 = (char *)*param1;
  if (*pcVar4 == '\x01') {
    if (pcVar4[1] == '\x01') {
      (**(code **)((ulonglong)uStack_18 * 4))(&puStack_20,pcVar4 + 4);
    }
  }
  else {
    if (*(int *)(pcVar4 + 0x20) == *(int *)(pcVar4 + 0x24)) {
      puVar1 = (undefined8 *)unnamed_function_180(pcVar4 + 0x1c,&puStack_20);
    }
    else {
      puVar1 = (undefined8 *)(*(int *)(pcVar4 + 0x1c) + *(int *)(pcVar4 + 0x20) * 0x10);
      *puVar1 = CONCAT44(uStack_1c,puStack_20);
      *(uint *)(puVar1 + 1) = uStack_18;
      *(int *)((int)puVar1 + 0xc) = iStack_14;
      if (*(int *)(iStack_14 + 4) != 0) {
        uStack_18 = 0;
        iStack_14 = 0x1743cc;
      }
      puVar1 = puVar1 + 2;
    }
    *(int *)(pcVar4 + 0x20) = (int)puVar1 - *(int *)(pcVar4 + 0x1c) >> 4;
  }
  if (*(uint *)(iStack_14 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_14 + 4) * 4))(puStack_20);
  }
  return;
}



/* F838   WASM index 838  Address 0x800e6ef5 */

void unnamed_function_838(undefined4 *param1)

{
  unnamed_function_192(*param1);
  return;
}



/* F839   WASM index 839  Address 0x800e6f01 */

undefined4 * unnamed_function_839(undefined4 *param1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)export::_Znwm(0xa0);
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
  *(undefined1 (*) [16])(puVar1 + 4) = *(undefined1 (*) [16])(param1 + 4);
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
  puVar1[0xc] = param1[0xc];
  iVar2 = param1[0xd];
  puVar1[0xd] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  puVar1[0xe] = param1[0xe];
  iVar2 = param1[0xf];
  puVar1[0xf] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  memory_copy(0,0,0x60,param1 + 0x10,puVar1 + 0x10);
  return puVar1;
}



/* F840   WASM index 840  Address 0x800e701b */

void unnamed_function_840(int param1)

{
  undefined4 param1_00;
  
  if (param1 != 0) {
    param1_00 = unnamed_function_836(param1);
    unnamed_function_14769(param1_00);
  }
  return;
}



/* F841   WASM index 841  Address 0x800e702c */

undefined4 * unnamed_function_841(undefined4 *param1)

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
  *(undefined1 (*) [16])(puVar1 + 4) = *(undefined1 (*) [16])(param1 + 4);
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
  puVar1[0xc] = param1[0xc];
  iVar2 = param1[0xd];
  puVar1[0xd] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  puVar1[0xe] = param1[0xe];
  iVar2 = param1[0xf];
  puVar1[0xf] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  puVar1[0x10] = param1[0x10];
  iVar2 = param1[0x11];
  puVar1[0x11] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  memory_copy(0,0,0x68,param1 + 0x12,puVar1 + 0x12);
  return puVar1;
}



/* F842   WASM index 842  Address 0x800e7170 */

void unnamed_function_842(int param1)

{
  undefined4 param1_00;
  
  if (param1 != 0) {
    param1_00 = unnamed_function_822(param1);
    unnamed_function_14769(param1_00);
  }
  return;
}



/* F843   WASM index 843  Address 0x800e7181 */

undefined4 * unnamed_function_843(undefined4 *param1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  undefined8 uVar6;
  
  puVar1 = (undefined4 *)export::_Znwm(200);
  *puVar1 = *param1;
  iVar4 = param1[1];
  puVar1[1] = iVar4;
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  puVar1[2] = param1[2];
  iVar4 = param1[3];
  puVar1[3] = iVar4;
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  *(undefined1 (*) [16])(puVar1 + 4) = *(undefined1 (*) [16])(param1 + 4);
  puVar1[8] = param1[8];
  iVar4 = param1[9];
  puVar1[9] = iVar4;
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  puVar1[10] = param1[10];
  iVar4 = param1[0xb];
  puVar1[0xb] = iVar4;
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  puVar1[0xc] = param1[0xc];
  iVar4 = param1[0xd];
  puVar1[0xd] = iVar4;
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  uVar6 = *(undefined8 *)(param1 + 0xe);
  *(undefined8 *)(puVar1 + 0xe) = uVar6;
  puVar1[0x10] = param1[0x10];
  puVar5 = (uint *)param1[0x11];
  puVar1[0x11] = puVar5;
  uVar3 = *puVar5;
  if (uVar3 != 0) {
    uVar2 = (**(code **)((ulonglong)uVar3 * 4))((int)uVar6);
    puVar1[0xe] = uVar2;
  }
  puVar1[0x12] = param1[0x12];
  iVar4 = param1[0x13];
  puVar1[0x13] = iVar4;
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  puVar1[0x14] = param1[0x14];
  iVar4 = param1[0x15];
  puVar1[0x15] = iVar4;
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  memory_copy(0,0,0x60,param1 + 0x16,puVar1 + 0x16);
  puVar1[0x2e] = param1[0x2e];
  iVar4 = param1[0x2f];
  puVar1[0x2f] = iVar4;
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  puVar1[0x30] = param1[0x30];
  return puVar1;
}



/* F844   WASM index 844  Address 0x800e7338 */

void unnamed_function_844(int param1)

{
  undefined4 param1_00;
  
  if (param1 != 0) {
    param1_00 = unnamed_function_815(param1);
    unnamed_function_14769(param1_00);
  }
  return;
}



/* F845   WASM index 845  Address 0x800e7349 */

undefined4 * unnamed_function_845(undefined4 *param1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  undefined8 uVar6;
  
  puVar1 = (undefined4 *)export::_Znwm(0xc0);
  *puVar1 = *param1;
  iVar4 = param1[1];
  puVar1[1] = iVar4;
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  puVar1[2] = param1[2];
  iVar4 = param1[3];
  puVar1[3] = iVar4;
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  *(undefined1 (*) [16])(puVar1 + 4) = *(undefined1 (*) [16])(param1 + 4);
  puVar1[8] = param1[8];
  iVar4 = param1[9];
  puVar1[9] = iVar4;
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  puVar1[10] = param1[10];
  iVar4 = param1[0xb];
  puVar1[0xb] = iVar4;
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  puVar1[0xc] = param1[0xc];
  iVar4 = param1[0xd];
  puVar1[0xd] = iVar4;
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  uVar6 = *(undefined8 *)(param1 + 0xe);
  *(undefined8 *)(puVar1 + 0xe) = uVar6;
  puVar1[0x10] = param1[0x10];
  puVar5 = (uint *)param1[0x11];
  puVar1[0x11] = puVar5;
  uVar3 = *puVar5;
  if (uVar3 != 0) {
    uVar2 = (**(code **)((ulonglong)uVar3 * 4))((int)uVar6);
    puVar1[0xe] = uVar2;
  }
  puVar1[0x12] = param1[0x12];
  iVar4 = param1[0x13];
  puVar1[0x13] = iVar4;
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  puVar1[0x14] = param1[0x14];
  iVar4 = param1[0x15];
  puVar1[0x15] = iVar4;
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  memory_copy(0,0,100,param1 + 0x16,puVar1 + 0x16);
  return puVar1;
}



/* F846   WASM index 846  Address 0x800e74c8 */

void unnamed_function_846(int param1)

{
  undefined4 param1_00;
  
  if (param1 != 0) {
    param1_00 = unnamed_function_545(param1);
    unnamed_function_14769(param1_00);
  }
  return;
}



/* F847   WASM index 847  Address 0x800e74d8 */

void unnamed_function_847(int param1)

{
  int *piVar1;
  int iVar2;
  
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



/* F849   WASM index 849  Address 0x800f5881 */

void unnamed_function_849(undefined4 param1,double param2)

{
  char *pcVar1;
  double dVar2;
  uint *puVar3;
  undefined8 uStack_38;
  uint auStack_2c [2];
  undefined1 uStack_21;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined8 uStack_18;
  uint uStack_10;
  undefined8 *puStack_8;
  undefined4 uStack_4;
  
  uStack_1c = 5;
  uStack_20 = 0x13c24a;
  uStack_38 = 0x50013c24a;
  pcVar1 = (char *)unnamed_function_7014(param1,&uStack_38);
  uStack_21 = 0;
  auStack_2c[0] = auStack_2c[0] & 0xffffff00;
  puVar3 = *(uint **)(pcVar1 + 0x10);
  if (*pcVar1 != '\x03') {
    puVar3 = auStack_2c;
  }
  if (*(char *)((int)puVar3 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_18,*puVar3,puVar3[1]);
  }
  else {
    uStack_10 = puVar3[2];
    uStack_18 = *(undefined8 *)puVar3;
  }
  dVar2 = import::h::now();
  puStack_8 = &uStack_18;
  uStack_4 = 0x1df568;
  unnamed_function_858(auStack_2c,&uStack_4,puStack_8,&puStack_8);
  *(double *)(auStack_2c[0] + 0x20) = (dVar2 - param2) + *(double *)(auStack_2c[0] + 0x20);
  if ((int)uStack_10 < 0) {
    unnamed_function_14769((undefined4)uStack_18);
  }
  return;
}



/* F850   WASM index 850  Address 0x800f5974 */

undefined8 * unnamed_function_850(undefined8 *param1,undefined8 *param2)

{
  undefined4 uVar1;
  undefined8 *param1_00;
  uint uVar2;
  undefined4 uVar3;
  undefined8 *puVar4;
  int param1_01;
  int iVar5;
  
  *(undefined8 *)((int)param1 + 0xc) = 0;
  *(undefined4 *)(param1 + 1) = 0;
  *param1 = *param2;
  uVar2 = *(uint *)((int)param2 + 0xc);
  if (uVar2 != 0) {
    if (0xfffffff < uVar2) {
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    uVar3 = *(undefined4 *)(param2 + 1);
    iVar5 = uVar2 << 4;
    uVar1 = export::_Znwm(iVar5);
    *(uint *)(param1 + 2) = uVar2;
    *(undefined4 *)((int)param1 + 0xc) = 0;
    *(undefined4 *)(param1 + 1) = uVar1;
    if (iVar5 != 0) {
      memory_copy(0,0,iVar5,uVar3,uVar1);
    }
    *(uint *)((int)param1 + 0xc) = uVar2;
  }
  *(undefined8 *)((int)param1 + 0x1c) = 0;
  *(undefined4 *)(param1 + 3) = 0;
  *(undefined1 *)((int)param1 + 0x14) = *(undefined1 *)((int)param2 + 0x14);
  uVar2 = *(uint *)((int)param2 + 0x1c);
  if (uVar2 != 0) {
    if (0x15555555 < uVar2) {
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    puVar4 = *(undefined8 **)(param2 + 3);
    param1_01 = uVar2 * 0xc;
    param1_00 = (undefined8 *)export::_Znwm(param1_01);
    *(uint *)(param1 + 4) = uVar2;
    *(undefined4 *)((int)param1 + 0x1c) = 0;
    *(undefined8 **)(param1 + 3) = param1_00;
    iVar5 = -(int)param1_00;
    do {
      if (*(char *)((int)puVar4 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (param1_00,*(undefined4 *)puVar4,*(undefined4 *)((int)puVar4 + 4));
      }
      else {
        *(undefined4 *)(param1_00 + 1) = *(undefined4 *)(puVar4 + 1);
        *param1_00 = *puVar4;
      }
      iVar5 = iVar5 + -0xc;
      param1_00 = (undefined8 *)((int)param1_00 + 0xc);
      puVar4 = (undefined8 *)((int)puVar4 + 0xc);
      param1_01 = param1_01 + -0xc;
    } while (param1_01 != 0);
    *(int *)((int)param1 + 0x1c) = -(*(int *)(param1 + 3) + iVar5) / 0xc;
  }
  memory_copy(0,0,0x80,param2 + 5,param1 + 5);
  return param1;
}



/* F851   WASM index 851  Address 0x800f5ad0 */

void unnamed_function_851(undefined8 *param1,undefined8 *param2)

{
  int iVar1;
  int iVar2;
  int param1_00;
  
  if (*(char *)((int)param1 + 0xb) < '\0') {
    unnamed_function_14769(*(undefined4 *)param1);
    *(undefined4 *)(param1 + 1) = 0;
    *param1 = 0;
  }
  *(undefined4 *)(param1 + 1) = *(undefined4 *)(param2 + 1);
  *param1 = *param2;
  *(undefined1 *)((int)param2 + 0xb) = 0;
  *(undefined1 *)param2 = 0;
  *(undefined1 *)(param1 + 2) = *(undefined1 *)(param2 + 2);
  *(undefined4 *)((int)param1 + 0xc) = *(undefined4 *)((int)param2 + 0xc);
  if (*(int *)((int)param1 + 0x14) != 0) {
    *(undefined4 *)(param1 + 3) = 0;
    unnamed_function_14769(*(int *)((int)param1 + 0x14));
    *(undefined4 *)((int)param1 + 0x1c) = 0;
    *(undefined8 *)((int)param1 + 0x14) = 0;
  }
  *(undefined8 *)((int)param1 + 0x14) = *(undefined8 *)((int)param2 + 0x14);
  *(undefined4 *)((int)param1 + 0x1c) = *(undefined4 *)((int)param2 + 0x1c);
  *(undefined8 *)((int)param2 + 0x14) = 0;
  *(undefined4 *)((int)param2 + 0x1c) = 0;
  if (*(int *)(param1 + 4) != 0) {
    *(undefined4 *)((int)param1 + 0x24) = 0;
    unnamed_function_14769(*(int *)(param1 + 4));
    *(undefined4 *)(param1 + 5) = 0;
    param1[4] = 0;
  }
  param1[4] = param2[4];
  *(undefined4 *)(param1 + 5) = *(undefined4 *)(param2 + 5);
  param2[4] = 0;
  *(undefined4 *)(param2 + 5) = 0;
  if (*(int *)((int)param1 + 0x2c) != 0) {
    *(undefined4 *)(param1 + 6) = 0;
    unnamed_function_14769(*(int *)((int)param1 + 0x2c));
    *(undefined4 *)((int)param1 + 0x34) = 0;
    *(undefined8 *)((int)param1 + 0x2c) = 0;
  }
  *(undefined8 *)((int)param1 + 0x2c) = *(undefined8 *)((int)param2 + 0x2c);
  *(undefined4 *)((int)param1 + 0x34) = *(undefined4 *)((int)param2 + 0x34);
  *(undefined8 *)((int)param2 + 0x2c) = 0;
  *(undefined4 *)((int)param2 + 0x34) = 0;
  if (*(int *)(param1 + 7) != 0) {
    *(undefined4 *)((int)param1 + 0x3c) = 0;
    unnamed_function_14769(*(int *)(param1 + 7));
    *(undefined4 *)(param1 + 8) = 0;
    param1[7] = 0;
  }
  *(undefined4 *)(param1 + 8) = *(undefined4 *)(param2 + 8);
  param1[7] = param2[7];
  *(undefined4 *)(param2 + 8) = 0;
  param2[7] = 0;
  if (*(int *)((int)param1 + 0x44) != 0) {
    *(undefined4 *)(param1 + 9) = 0;
    unnamed_function_14769(*(int *)((int)param1 + 0x44));
    *(undefined4 *)((int)param1 + 0x4c) = 0;
    *(undefined8 *)((int)param1 + 0x44) = 0;
  }
  *(undefined4 *)((int)param1 + 0x4c) = *(undefined4 *)((int)param2 + 0x4c);
  *(undefined8 *)((int)param1 + 0x44) = *(undefined8 *)((int)param2 + 0x44);
  *(undefined4 *)((int)param2 + 0x4c) = 0;
  *(undefined8 *)((int)param2 + 0x44) = 0;
  if (*(int *)(param1 + 10) != 0) {
    *(undefined4 *)((int)param1 + 0x54) = 0;
    unnamed_function_14769(*(int *)(param1 + 10));
    *(undefined4 *)(param1 + 0xb) = 0;
    param1[10] = 0;
  }
  *(undefined4 *)(param1 + 0xb) = *(undefined4 *)(param2 + 0xb);
  param1[10] = param2[10];
  *(undefined4 *)(param2 + 0xb) = 0;
  param2[10] = 0;
  if (*(int *)((int)param1 + 0x5c) != 0) {
    *(undefined4 *)(param1 + 0xc) = 0;
    unnamed_function_14769(*(int *)((int)param1 + 0x5c));
    *(undefined4 *)((int)param1 + 100) = 0;
    *(undefined8 *)((int)param1 + 0x5c) = 0;
  }
  *(undefined4 *)((int)param1 + 100) = *(undefined4 *)((int)param2 + 100);
  *(undefined8 *)((int)param1 + 0x5c) = *(undefined8 *)((int)param2 + 0x5c);
  *(undefined4 *)((int)param2 + 100) = 0;
  *(undefined8 *)((int)param2 + 0x5c) = 0;
  iVar1 = *(int *)(param1 + 0xd);
  if (iVar1 != 0) {
    iVar2 = iVar1;
    if (*(int *)((int)param1 + 0x6c) != 0) {
      iVar2 = *(int *)((int)param1 + 0x6c) * 0xc;
      do {
        param1_00 = *(int *)(iVar1 + iVar2 + -0xc);
        if (param1_00 != 0) {
          *(undefined4 *)(iVar1 + iVar2 + -8) = 0;
          unnamed_function_14769(param1_00);
        }
        iVar2 = iVar2 + -0xc;
      } while (iVar2 != 0);
      iVar2 = *(int *)(param1 + 0xd);
    }
    *(int *)((int)param1 + 0x6c) = (iVar1 - iVar2) / 0xc;
    unnamed_function_14769(iVar2);
    *(undefined4 *)(param1 + 0xe) = 0;
    param1[0xd] = 0;
  }
  *(undefined4 *)(param1 + 0xe) = *(undefined4 *)(param2 + 0xe);
  param1[0xd] = param2[0xd];
  *(undefined4 *)(param2 + 0xe) = 0;
  param2[0xd] = 0;
  return;
}



/* F852   WASM index 852  Address 0x800f5deb */

undefined4 * unnamed_function_852(undefined4 *param1)

{
  int iVar1;
  int iVar2;
  int param1_00;
  
  iVar1 = param1[0x1a];
  if (iVar1 != 0) {
    iVar2 = iVar1;
    if (param1[0x1b] != 0) {
      iVar2 = param1[0x1b] * 0xc;
      do {
        param1_00 = *(int *)(iVar1 + iVar2 + -0xc);
        if (param1_00 != 0) {
          *(undefined4 *)(iVar1 + iVar2 + -8) = 0;
          unnamed_function_14769(param1_00);
        }
        iVar2 = iVar2 + -0xc;
      } while (iVar2 != 0);
      iVar2 = param1[0x1a];
    }
    param1[0x1b] = (iVar1 - iVar2) / 0xc;
    unnamed_function_14769(iVar2);
  }
  if (param1[0x17] != 0) {
    param1[0x18] = 0;
    unnamed_function_14769(param1[0x17]);
  }
  if (param1[0x14] != 0) {
    param1[0x15] = 0;
    unnamed_function_14769(param1[0x14]);
  }
  if (param1[0x11] != 0) {
    param1[0x12] = 0;
    unnamed_function_14769(param1[0x11]);
  }
  if (param1[0xe] != 0) {
    param1[0xf] = 0;
    unnamed_function_14769(param1[0xe]);
  }
  if (param1[0xb] != 0) {
    param1[0xc] = 0;
    unnamed_function_14769(param1[0xb]);
  }
  if (param1[8] != 0) {
    param1[9] = 0;
    unnamed_function_14769(param1[8]);
  }
  if (param1[5] != 0) {
    param1[6] = 0;
    unnamed_function_14769(param1[5]);
  }
  if (*(char *)((int)param1 + 0xb) < '\0') {
    unnamed_function_14769(*param1);
  }
  return param1;
}



/* F853   WASM index 853  Address 0x800f5f44 */

void unnamed_function_853(undefined4 *param1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined8 *puVar4;
  uint uVar5;
  int iVar6;
  int param1_00;
  uint uVar7;
  
  piVar1 = (int *)param1[2];
  iVar2 = piVar1[1];
  uVar3 = iVar2 + 1;
  if (0x1fffffff < uVar3) {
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
  uVar5 = 0x1fffffff;
  if ((uint)piVar1[2] < 0xfffffff) {
    uVar5 = uVar7;
  }
  if (uVar5 == 0) {
    iVar6 = 0;
  }
  else {
    if (0x1fffffff < uVar5) {
      unnamed_function_197();
      do {
        halt_trap();
      } while( true );
    }
    iVar6 = export::_Znwm(uVar5 << 3);
  }
  iVar2 = iVar2 * 8;
  *(undefined8 *)(iVar6 + iVar2) = *puVar4;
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
  *(undefined8 **)*param1 = (undefined8 *)(iVar6 + iVar2) + 1;
  return;
}



/* F854   WASM index 854  Address 0x800f600f */

int unnamed_function_854(int *param1,undefined4 *param2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined8 *puVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  
  iVar3 = param1[1];
  uVar4 = iVar3 + 1;
  if (0x15555555 < uVar4) {
    unnamed_function_201();
    do {
      halt_trap();
    } while( true );
  }
  uVar9 = param1[2] << 1;
  if (uVar9 <= uVar4) {
    uVar9 = uVar4;
  }
  uVar5 = 0x15555555;
  if ((uint)param1[2] < 0xaaaaaaa) {
    uVar5 = uVar9;
  }
  if (uVar5 < 0x15555556) {
    iVar1 = export::_Znwm(uVar5 * 0xc);
    iVar3 = iVar3 * 0xc;
    puVar6 = (undefined8 *)(iVar1 + iVar3);
    *(undefined4 *)(puVar6 + 1) = 0;
    *puVar6 = 0;
    uVar9 = param2[1];
    if (uVar9 != 0) {
      if (0xfffffff < uVar9) {
        unnamed_function_201();
        do {
          halt_trap();
        } while( true );
      }
      uVar7 = *param2;
      iVar8 = uVar9 << 4;
      uVar2 = export::_Znwm(iVar8);
      *(uint *)(puVar6 + 1) = uVar9;
      *(undefined4 *)puVar6 = uVar2;
      if (iVar8 != 0) {
        memory_copy(0,0,iVar8,uVar7,uVar2);
      }
      *(uint *)((int)puVar6 + 4) = uVar9;
    }
    iVar8 = *param1;
    if (iVar3 != 0) {
      memory_copy(0,0,iVar3,iVar8,iVar1);
    }
    param1[2] = uVar5;
    param1[1] = uVar4;
    *param1 = iVar1;
    if (iVar8 != 0) {
      unnamed_function_14769(iVar8);
    }
    return (int)puVar6 + 0xc;
  }
  unnamed_function_197();
  do {
    halt_trap();
  } while( true );
}



/* F855   WASM index 855  Address 0x800f6114 */

/* WARNING: Removing unreachable block (ram,0x800fc85a) */
/* WARNING: Removing unreachable block (ram,0x800fc861) */
/* WARNING: Removing unreachable block (ram,0x800fc87d) */
/* WARNING: Removing unreachable block (ram,0x800fc87e) */
/* WARNING: Removing unreachable block (ram,0x800fc886) */
/* WARNING: Removing unreachable block (ram,0x800fc888) */
/* WARNING: Removing unreachable block (ram,0x800fc88d) */
/* WARNING: Removing unreachable block (ram,0x800fc88f) */
/* WARNING: Removing unreachable block (ram,0x800fc85f) */
/* WARNING: Removing unreachable block (ram,0x800fc89e) */
/* WARNING: Removing unreachable block (ram,0x800fc8a7) */
/* WARNING: Removing unreachable block (ram,0x800fc8b0) */
/* WARNING: Removing unreachable block (ram,0x800fc8c1) */
/* WARNING: Removing unreachable block (ram,0x800fc8ae) */
/* WARNING: Removing unreachable block (ram,0x800fc8a3) */
/* WARNING: Removing unreachable block (ram,0x800fc8c5) */
/* WARNING: Removing unreachable block (ram,0x800fc8ca) */
/* WARNING: Removing unreachable block (ram,0x800fc8dd) */
/* WARNING: Removing unreachable block (ram,0x800fc8db) */
/* WARNING: Removing unreachable block (ram,0x800fc8c8) */
/* WARNING: Removing unreachable block (ram,0x800f6b1c) */
/* WARNING: Removing unreachable block (ram,0x800f6b2c) */
/* WARNING: Removing unreachable block (ram,0x800f6b2d) */
/* WARNING: Removing unreachable block (ram,0x800f6b36) */
/* WARNING: Removing unreachable block (ram,0x800f6b37) */
/* WARNING: Removing unreachable block (ram,0x800fc8e7) */
/* WARNING: Removing unreachable block (ram,0x800fc8fe) */
/* WARNING: Removing unreachable block (ram,0x800fc8ff) */
/* WARNING: Removing unreachable block (ram,0x800fc911) */
/* WARNING: Removing unreachable block (ram,0x800fc918) */
/* WARNING: Removing unreachable block (ram,0x800fc916) */
/* WARNING: Removing unreachable block (ram,0x800fc9a7) */
/* WARNING: Removing unreachable block (ram,0x800fc9c1) */
/* WARNING: Removing unreachable block (ram,0x800fc9bf) */
/* WARNING: Removing unreachable block (ram,0x800fc9d0) */
/* WARNING: Removing unreachable block (ram,0x800fc90f) */
/* WARNING: Removing unreachable block (ram,0x800fc995) */
/* WARNING: Removing unreachable block (ram,0x800fcb65) */
/* WARNING: Removing unreachable block (ram,0x800fcb78) */
/* WARNING: Removing unreachable block (ram,0x800fcb90) */
/* WARNING: Removing unreachable block (ram,0x800fcb9c) */
/* WARNING: Removing unreachable block (ram,0x800fcb8e) */
/* WARNING: Removing unreachable block (ram,0x800fcb9f) */
/* WARNING: Removing unreachable block (ram,0x800fcb76) */
/* WARNING: Removing unreachable block (ram,0x800fcc82) */
/* WARNING: Removing unreachable block (ram,0x800fccfe) */
/* WARNING: Removing unreachable block (ram,0x800fcd11) */
/* WARNING: Removing unreachable block (ram,0x800fcd29) */
/* WARNING: Removing unreachable block (ram,0x800fcd35) */
/* WARNING: Removing unreachable block (ram,0x800fcd27) */
/* WARNING: Removing unreachable block (ram,0x800fcd38) */
/* WARNING: Removing unreachable block (ram,0x800fcd0f) */
/* WARNING: Type propagation algorithm not settling */

void unnamed_function_855(undefined4 *param1,undefined4 *param2)

{
  bool bVar1;
  undefined1 auVar2 [16];
  ulonglong uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  byte bVar7;
  short sVar8;
  double dVar9;
  int *piVar10;
  undefined1 (*pauVar11) [16];
  bool bVar12;
  double *param1_00;
  char cVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  char *pcVar21;
  int *piVar22;
  undefined4 uVar23;
  int iVar24;
  short *psVar25;
  undefined8 *puVar26;
  double *param1_01;
  uint *****pppppuVar27;
  double param2_00;
  double dVar28;
  double dVar29;
  byte bVar30;
  bool bVar31;
  int *piVar32;
  int *param1_02;
  undefined1 *puVar33;
  uint ******ppppppuVar34;
  int *piVar35;
  undefined8 *puVar36;
  float fVar37;
  uint *****pppppuVar38;
  float *pfVar39;
  undefined8 *puVar40;
  undefined2 *puVar41;
  undefined4 uVar42;
  ulonglong *puVar43;
  ulonglong *puVar44;
  short *psVar45;
  int *piVar46;
  longlong *plVar47;
  longlong *plVar48;
  uint *******pppppppuVar49;
  longlong *plVar50;
  uint ***pppuVar51;
  uint ***pppuVar52;
  uint uVar53;
  uint *puVar54;
  undefined4 *puVar55;
  uint ***pppuVar56;
  undefined4 *puVar57;
  uint ****ppppuVar58;
  int *piVar59;
  uint uVar60;
  int iVar61;
  int iVar62;
  double *pdVar63;
  undefined1 (*pauVar64) [16];
  uint *puVar65;
  uint **ppuVar66;
  uint uVar67;
  undefined1 *param1_03;
  undefined1 (*pauVar68) [12];
  int iVar69;
  uint ****param1_04;
  uint ****ppppuVar70;
  uint ****ppppuVar71;
  uint *****pppppuVar72;
  int iVar73;
  uint uVar74;
  uint **ppuVar75;
  uint uVar76;
  uint ***pppuVar77;
  uint uVar78;
  undefined8 uVar79;
  undefined1 auVar80 [16];
  undefined1 auVar81 [16];
  undefined1 auVar82 [16];
  undefined1 auVar83 [16];
  uint uVar84;
  longlong lVar85;
  uint uVar86;
  undefined8 uStack_520;
  undefined8 uStack_518;
  undefined8 uStack_510;
  undefined8 uStack_508;
  undefined8 uStack_500;
  undefined8 uStack_4f8;
  uint uStack_4f0;
  undefined8 uStack_4ec;
  undefined8 uStack_4e4;
  uint uStack_4dc;
  undefined8 uStack_4d8;
  undefined8 uStack_4d0;
  uint uStack_4c8;
  undefined8 uStack_4c4;
  undefined8 uStack_4bc;
  uint uStack_4b4;
  undefined8 uStack_4b0;
  undefined8 uStack_4a8;
  uint uStack_4a0;
  undefined4 uStack_49c;
  undefined4 uStack_498;
  undefined8 uStack_494;
  undefined4 uStack_48c;
  int iStack_488;
  uint uStack_484;
  undefined8 uStack_480;
  uint *****pppppuStack_478;
  uint *****pppppuStack_474;
  uint *****pppppuStack_470;
  uint *****pppppuStack_46c;
  uint *****pppppuStack_468;
  int *piStack_464;
  undefined1 uStack_460;
  undefined1 uStack_45f;
  undefined1 uStack_45e;
  char cStack_45d;
  undefined2 uStack_45c;
  undefined1 uStack_45a;
  undefined1 uStack_459;
  undefined1 uStack_458;
  undefined1 uStack_457;
  undefined1 uStack_456;
  char cStack_455;
  undefined4 uStack_454;
  double dStack_450;
  double dStack_448;
  double dStack_440;
  double dStack_438;
  double dStack_430;
  double dStack_428;
  double dStack_420;
  double dStack_418;
  double dStack_410;
  double dStack_408;
  undefined1 auStack_400 [8];
  undefined8 uStack_3f8;
  undefined1 (**ppauStack_3f0) [16];
  char *pcStack_3ec;
  uint ****ppppuStack_3e8;
  uint ****ppppuStack_3e4;
  undefined8 uStack_3e0;
  undefined1 *puStack_3d8;
  uint **ppuStack_3d4;
  int iStack_3d0;
  int iStack_3cc;
  int iStack_3c8;
  int iStack_3c4;
  uint *****pppppuStack_3c0;
  uint ***pppuStack_3bc;
  uint ***pppuStack_3b8;
  undefined4 uStack_3b4;
  uint *puStack_3b0;
  uint *puStack_3ac;
  uint *puStack_3a8;
  uint *puStack_3a4;
  uint ***pppuStack_3a0;
  uint ***pppuStack_39c;
  undefined1 auStack_398 [16];
  ulonglong uStack_388;
  undefined8 uStack_380;
  undefined4 uStack_378;
  undefined8 uStack_374;
  undefined4 uStack_36c;
  char cStack_367;
  char cStack_366;
  char cStack_365;
  int iStack_364;
  int *piStack_360;
  int iStack_35c;
  int *piStack_358;
  int iStack_354;
  int *piStack_350;
  int iStack_34c;
  int *piStack_348;
  undefined1 (*pauStack_344) [16];
  undefined8 uStack_340;
  undefined1 (*pauStack_338) [16];
  uint *****pppppuStack_334;
  undefined8 uStack_330;
  undefined4 uStack_328;
  undefined8 *apuStack_324 [3];
  undefined8 uStack_318;
  ulonglong uStack_310;
  undefined8 uStack_308;
  undefined8 uStack_300;
  undefined8 uStack_2f8;
  undefined8 uStack_2f0;
  undefined8 uStack_2e8;
  undefined8 uStack_2e0;
  undefined8 uStack_2d8;
  undefined1 auStack_2cc [4];
  int *piStack_2c8;
  undefined8 uStack_2c4;
  undefined4 uStack_2bc;
  undefined4 uStack_2b8;
  uint ****ppppuStack_2b4;
  undefined1 (*pauStack_2b0) [16];
  undefined1 uStack_2a9;
  undefined4 uStack_2a8;
  undefined4 uStack_2a4;
  undefined8 uStack_2a0;
  undefined4 uStack_298;
  byte bStack_291;
  uint ****ppppuStack_290;
  uint **ppuStack_28c;
  undefined8 uStack_288;
  undefined4 uStack_280;
  undefined8 uStack_27c;
  undefined4 uStack_274;
  undefined8 uStack_270;
  undefined4 uStack_268;
  undefined8 uStack_264;
  int iStack_25c;
  undefined4 uStack_258;
  undefined4 uStack_254;
  int iStack_250;
  uint uStack_24c;
  undefined8 uStack_244;
  undefined1 (*pauStack_23c) [16];
  longlong lStack_238;
  undefined1 auStack_230 [11];
  char cStack_225;
  undefined4 uStack_224;
  undefined1 uStack_220;
  undefined1 auStack_21c [4];
  int iStack_218;
  undefined1 auStack_210 [12];
  undefined1 auStack_204 [12];
  int iStack_1f8;
  uint uStack_1f4;
  undefined8 uStack_1ec;
  uint uStack_1e4;
  undefined1 auStack_1e0 [12];
  undefined1 auStack_1d4 [12];
  undefined8 uStack_1c8;
  uint uStack_1c0;
  uint *******pppppppuStack_1b8;
  uint ****ppppuStack_1b4;
  undefined4 uStack_1b0;
  int *piStack_1ac;
  int *piStack_1a8;
  int *piStack_1a4;
  undefined1 auStack_1a0 [16];
  longlong lStack_190;
  undefined1 uStack_188;
  undefined1 auStack_180 [16];
  longlong lStack_170;
  undefined8 uStack_168;
  undefined2 uStack_160;
  undefined1 auStack_158 [16];
  undefined8 uStack_148;
  byte bStack_140;
  undefined8 uStack_13c;
  undefined2 uStack_134;
  undefined8 uStack_130;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined8 uStack_f8;
  undefined1 auStack_f0 [16];
  longlong alStack_e0 [22];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined8 uStack_28;
  undefined4 uStack_20;
  undefined4 *puStack_18;
  uint ***pppuStack_14;
  undefined4 uStack_10;
  uint ****ppppuStack_c;
  undefined1 uStack_8;
  undefined2 uStack_7;
  char cStack_5;
  
  uVar67 = 0;
  dVar17 = 0.0;
  dVar18 = 0.0;
  dVar19 = 0.0;
  dVar20 = 0.0;
  piVar32 = (int *)*param1;
  if (*piVar32 == *(int *)(piVar32[2] + 0x18)) {
    param2_00 = import::h::now();
    uStack_2c = 5;
    uStack_30 = 0x13c24a;
    uStack_2d8 = 0x50013c24a;
    param1_02 = piVar32 + 6;
    pcVar21 = (char *)unnamed_function_7014(param1_02,&uStack_2d8);
    auStack_f0[3] = 0;
    uStack_f8._0_1_ = 0;
    puVar36 = *(undefined8 **)(pcVar21 + 0x10);
    if (*pcVar21 != '\x03') {
      puVar36 = &uStack_f8;
    }
    if (*(char *)((int)puVar36 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_28,*(undefined4 *)puVar36,*(undefined4 *)((int)puVar36 + 4));
    }
    else {
      uStack_20 = *(int *)(puVar36 + 1);
      uStack_28 = *puVar36;
    }
    piVar22 = (int *)unnamed_function_681(piVar32[2] + 0x84,&uStack_28);
    unnamed_function_554(piVar32[2],&uStack_28);
    uStack_fc = 3;
    uStack_100 = 0x140f7f;
    uStack_2e0 = 0x300140f7f;
    uVar23 = unnamed_function_7014(param1_02,&uStack_2e0);
    unnamed_function_862(&uStack_f8,uVar23);
    uStack_104 = 3;
    uStack_108 = 0x140f7f;
    uStack_2e8 = 0x300140f7f;
    uVar23 = unnamed_function_7014(param1_02,&uStack_2e8);
    iVar24 = unnamed_function_7010(uVar23);
    if ((iVar24 != 0) && (*(int *)piVar32[0x10] != 0)) {
      uStack_8 = 0;
      uStack_7 = 0;
      cStack_5 = '\0';
      uStack_10._0_2_ = 0;
      uStack_10._2_1_ = 0;
      uStack_10._3_1_ = 0;
      ppppuStack_c = (uint ****)0x0;
      piVar35 = (int *)piVar32[0x12];
      if (piVar35[1] != 0) {
        do {
          puVar36 = (undefined8 *)(*piVar35 + uVar67 * 0xa8);
          uVar53 = 1 << (uVar67 & 0x1f);
          iVar24 = (uVar67 >> 5) * 4;
          if ((uVar53 & *(uint *)(iVar24 + *(int *)piVar32[0x14])) == 0) {
            piStack_1a8 = (int *)((uint)piStack_1a8 & 0xffffff00);
            pppppppuStack_1b8 = (uint *******)0x0;
            ppppuStack_1b4 = (uint ****)0x0;
            uStack_1b0 = (int *)0x0;
            piStack_1ac = (int *)0x0;
            memory_fill(0,0x60,0,&piStack_1a4);
            iVar69 = (**(code **)((ulonglong)*(uint *)(**(int **)piVar32[0x16] + 0x2c) * 4))
                               (*(int **)piVar32[0x16],*puVar36,&pppppppuStack_1b8);
            if (((iVar69 != 0) && (((uint)piStack_1ac & 1) != 0)) && (auStack_1a0._0_4_ != 0)) {
              unnamed_function_851(*(int *)piVar32[0x18] + uVar67 * 0x74,&pppppppuStack_1b8);
              puVar54 = (uint *)(*(int *)piVar32[0x14] + iVar24);
              *puVar54 = *puVar54 | uVar53;
              unnamed_function_852(&pppppppuStack_1b8);
              goto code_r0x800f6366;
            }
            unnamed_function_852(&pppppppuStack_1b8);
          }
          else {
code_r0x800f6366:
            iVar24 = *(int *)piVar32[0x18] + uVar67 * 0x74;
            if ((*(char *)(iVar24 + 0xe) == '\x01') && ((*(byte *)(iVar24 + 0x10) & 1) != 0)) {
              unnamed_function_1405(&pppppppuStack_1b8,*(undefined4 *)piVar32[0x16],puVar36 + 1);
              iVar69 = *(int *)(iVar24 + 0x60);
              if (iVar69 == 0) {
                unnamed_function_1113
                          (&uStack_10,*(undefined4 *)(iVar24 + 0x2c),*(uint *)(iVar24 + 0x30) >> 1,
                           *(undefined4 *)(iVar24 + 0x50),0,*(undefined4 *)(iVar24 + 0x54));
                iVar69 = *(int *)(iVar24 + 0x60);
                if (iVar69 != 0) goto code_r0x800f63e7;
              }
              else {
code_r0x800f63e7:
                puVar55 = *(undefined4 **)(iVar24 + 0x5c);
                puVar57 = puVar55 + iVar69 * 3;
                do {
                  ppppuVar58 = (uint ****)puVar55[2];
                  if ((int)ppppuVar58 < 1) {
                    ppppuVar58 = (uint ****)0x0;
                  }
                  if (ppppuVar58 < *(uint *****)((int)puVar36 + 0xc)) {
                    uVar23 = *param2;
                    unnamed_function_1287
                              (auStack_230,*(int *)(puVar36 + 1) + (int)ppppuVar58 * 0x10);
                    iVar69 = unnamed_function_169(uVar23,auStack_230);
                    if (cStack_225 < '\0') {
                      unnamed_function_14769(auStack_230._0_4_);
                    }
                    if ((iVar69 == 0) ||
                       (puVar26 = *(undefined8 **)(iVar69 + 0x14), puVar26 == (undefined8 *)0x0))
                    goto code_r0x800f64ac;
                    iVar73 = (int)*(char *)((int)puVar26 + 0xb);
                    iVar69 = *(int *)((int)puVar26 + 4);
                    if (-1 < iVar73) {
                      iVar69 = iVar73;
                    }
                    if (iVar69 == 0) goto code_r0x800f64ac;
                    if (-1 < iVar73) {
                      stack0xfffffdd8 = *(undefined4 *)(puVar26 + 1);
                      auStack_230._0_8_ = *puVar26;
                    }
                    else {
                      export::
                      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                                (auStack_230,*(undefined4 *)puVar26,*(int *)((int)puVar26 + 4));
                    }
                  }
                  else {
code_r0x800f64ac:
                    if (ppppuVar58 < ppppuStack_1b4) {
                      pppppppuVar49 = pppppppuStack_1b8 + (int)ppppuVar58 * 3;
                      if (*(char *)((int)pppppppuVar49 + 0xb) < '\0') {
                        export::
                        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                                  (auStack_230,*pppppppuVar49,pppppppuVar49[1]);
                      }
                      else {
                        stack0xfffffdd8 = pppppppuVar49[2];
                        auStack_230._0_8_ = *(undefined8 *)pppppppuVar49;
                      }
                    }
                    else {
                      auStack_230 = auStack_230._1_11_ << 8;
                      cStack_225 = 0;
                    }
                  }
                  cVar13 = cStack_225;
                  iVar73 = (int)cStack_225;
                  iVar69 = auStack_230._4_4_;
                  if (-1 < iVar73) {
                    iVar69 = iVar73;
                  }
                  if (2 < iVar69) {
                    puVar33 = (undefined1 *)auStack_230._0_4_;
                    if (-1 < iVar73) {
                      puVar33 = auStack_230;
                    }
                    psVar45 = (short *)(puVar33 + iVar69);
                    param1_03 = puVar33;
                    while (psVar25 = (short *)unnamed_function_14742(param1_03,0x73,iVar69 + -2),
                          psVar25 != (short *)0x0) {
                      if (*psVar25 == 0x7573 && (char)psVar25[1] == 'b') {
                        if ((psVar25 != psVar45) && ((int)psVar25 - (int)puVar33 != -1))
                        goto code_r0x800f65ca;
                        break;
                      }
                      param1_03 = (undefined1 *)((int)psVar25 + 1);
                      iVar69 = (int)psVar45 - (int)param1_03;
                      if (iVar69 < 3) break;
                    }
                  }
                  unnamed_function_1113
                            (&uStack_10,*(undefined4 *)(iVar24 + 0x2c),*(uint *)(iVar24 + 0x30) >> 1
                             ,*(undefined4 *)(iVar24 + 0x50),*puVar55,puVar55[1]);
                  cVar13 = cStack_225;
code_r0x800f65ca:
                  if (cVar13 < '\0') {
                    unnamed_function_14769(auStack_230._0_4_);
                  }
                  puVar55 = puVar55 + 3;
                } while (puVar55 != puVar57);
              }
              pppppppuVar49 = pppppppuStack_1b8;
              if (pppppppuStack_1b8 != (uint *******)0x0) {
                if (ppppuStack_1b4 != (uint ****)0x0) {
                  iVar24 = (int)ppppuStack_1b4 * 0xc;
                  do {
                    if (*(char *)((int)pppppppuVar49 + iVar24 + -1) < '\0') {
                      unnamed_function_14769(*(undefined4 *)((int)pppppppuVar49 + iVar24 + -0xc));
                    }
                    iVar24 = iVar24 + -0xc;
                  } while (iVar24 != 0);
                }
                ppppuStack_1b4 = (uint ****)(((int)pppppppuVar49 - (int)pppppppuStack_1b8) / 0xc);
                unnamed_function_14769(pppppppuStack_1b8);
              }
            }
          }
          uVar67 = uVar67 + 1;
          piVar35 = (int *)piVar32[0x12];
        } while (uVar67 < (uint)piVar35[1]);
      }
      uStack_10c = 3;
      uStack_110 = 0x140f7f;
      _auStack_230 = ZEXT816(0);
      uStack_2f0 = 0x300140f7f;
      uVar23 = unnamed_function_7014(param1_02,&uStack_2f0);
      puVar33 = auStack_230;
      iVar24 = unnamed_function_1124(uVar23,puVar33);
      if (iVar24 == 0) {
        puVar33 = (undefined1 *)0x0;
      }
      unnamed_function_1126(&pppppppuStack_1b8,piVar32[0x10],&uStack_10,puVar33);
      uVar79 = CONCAT44(ppppuStack_1b4,pppppppuStack_1b8);
      pppppppuStack_1b8 = (uint *******)0x0;
      ppppuStack_1b4 = (uint ****)0x0;
      puVar36 = (undefined8 *)piVar32[0x1a];
      piVar35 = *(int **)((int)puVar36 + 4);
      *puVar36 = uVar79;
      if ((piVar35 != (int *)0x0) && (iVar24 = piVar35[1], piVar35[1] = iVar24 + -1, iVar24 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar35 + 8) * 4))(piVar35);
        iVar24 = piVar35[2];
        if ((iVar24 == 0) || (piVar35[2] = iVar24 + -1, iVar24 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar35 + 0x10) * 4))(piVar35);
        }
      }
      uVar79 = CONCAT44(piStack_1ac,uStack_1b0);
      uStack_1b0 = (int *)0x0;
      piStack_1ac = (int *)0x0;
      piVar35 = *(int **)((int)puVar36 + 0xc);
      puVar36[1] = uVar79;
      if ((piVar35 != (int *)0x0) && (iVar24 = piVar35[1], piVar35[1] = iVar24 + -1, iVar24 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar35 + 8) * 4))(piVar35);
        iVar24 = piVar35[2];
        if ((iVar24 == 0) || (piVar35[2] = iVar24 + -1, iVar24 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar35 + 0x10) * 4))(piVar35);
        }
      }
      uVar79 = CONCAT44(piStack_1a4,piStack_1a8);
      piStack_1a8 = (int *)0x0;
      piStack_1a4 = (int *)0x0;
      piVar35 = *(int **)((int)puVar36 + 0x14);
      puVar36[2] = uVar79;
      if ((piVar35 != (int *)0x0) && (iVar24 = piVar35[1], piVar35[1] = iVar24 + -1, iVar24 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar35 + 8) * 4))(piVar35);
        iVar24 = piVar35[2];
        if ((iVar24 == 0) || (piVar35[2] = iVar24 + -1, iVar24 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar35 + 0x10) * 4))(piVar35);
        }
      }
      piVar35 = piStack_1a4;
      memory_copy(0,0,0x90,auStack_1a0,puVar36 + 3);
      if ((piStack_1a4 != (int *)0x0) &&
         (iVar24 = piStack_1a4[1], piStack_1a4[1] = iVar24 + -1, iVar24 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_1a4 + 8) * 4))(piStack_1a4);
        iVar24 = piVar35[2];
        if ((iVar24 == 0) || (piVar35[2] = iVar24 + -1, iVar24 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar35 + 0x10) * 4))(piVar35);
        }
      }
      piVar35 = piStack_1ac;
      if ((piStack_1ac != (int *)0x0) &&
         (iVar24 = piStack_1ac[1], piStack_1ac[1] = iVar24 + -1, iVar24 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_1ac + 8) * 4))(piStack_1ac);
        iVar24 = piVar35[2];
        if ((iVar24 == 0) || (piVar35[2] = iVar24 + -1, iVar24 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar35 + 0x10) * 4))(piVar35);
        }
      }
      ppppuVar58 = ppppuStack_1b4;
      if ((ppppuStack_1b4 != (uint ****)0x0) &&
         (pppuVar56 = ppppuStack_1b4[1], ppppuStack_1b4[1] = (uint ***)((int)pppuVar56 + -1),
         pppuVar56 == (uint ***)0x0)) {
        (**(code **)(ZEXT48((*ppppuStack_1b4)[2]) * 4))(ppppuStack_1b4);
        pppuVar56 = ppppuVar58[2];
        if ((pppuVar56 == (uint ***)0x0) ||
           (ppppuVar58[2] = (uint ***)((int)pppuVar56 + -1), pppuVar56 == (uint ***)0x0)) {
          (**(code **)(ZEXT48((*ppppuVar58)[4]) * 4))(ppppuVar58);
        }
      }
      ppppppuVar34 = *(uint *******)(piVar32[0x1a] + 0x20);
      uStack_264 = CONCAT44(uStack_264._4_4_,&uStack_28);
      iStack_250 = piVar32[2] + 0x31c;
      unnamed_function_167(&pppppppuStack_1b8,&iStack_250,&uStack_28,&uStack_264);
      pppppppuStack_1b8[5] = ppppppuVar34;
      unnamed_function_553
                (&pppppppuStack_1b8,piVar32[2],&uStack_28,piVar32[0x10],piVar32[0x1a],&uStack_f8);
      piVar35 = *(int **)(piVar32[0x1c] + 4);
      *(ulonglong *)piVar32[0x1c] = CONCAT44(ppppuStack_1b4,pppppppuStack_1b8);
      if ((piVar35 != (int *)0x0) && (iVar24 = piVar35[1], piVar35[1] = iVar24 + -1, iVar24 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar35 + 8) * 4))(piVar35);
        iVar24 = piVar35[2];
        if ((iVar24 == 0) || (piVar35[2] = iVar24 + -1, iVar24 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar35 + 0x10) * 4))(piVar35);
        }
      }
      iVar24 = CONCAT13(uStack_10._3_1_,CONCAT12(uStack_10._2_1_,(undefined2)uStack_10));
      if (iVar24 != 0) {
        ppppuStack_c = (uint ****)0x0;
        unnamed_function_14769(iVar24);
      }
    }
    piVar35 = (int *)piVar32[0x12];
    if (piVar35[1] != 0) {
      uVar67 = 0;
code_r0x800f6a8e:
      uStack_220 = 0;
      _auStack_230 = ZEXT816(0);
      memory_fill(0,0x60,0,auStack_21c);
      puVar36 = (undefined8 *)(*piVar35 + uVar67 * 0xa8);
      if ((*(uint *)(*(int *)piVar32[0x14] + (uVar67 >> 3 & 0x1ffffffc)) >> (uVar67 & 0x1f) & 1) ==
          0) {
        iVar24 = (**(code **)((ulonglong)*(uint *)(**(int **)piVar32[0x16] + 0x2c) * 4))
                           (*(int **)piVar32[0x16],*puVar36,auStack_230);
        if (((iVar24 != 0) && (((byte)uStack_224 & 1) != 0)) && (iStack_218 != 0))
        goto code_r0x800f713f;
        goto code_r0x800fd945;
      }
      pauVar68 = (undefined1 (*) [12])(*(int *)piVar32[0x18] + uVar67 * 0x74);
      if ((undefined1 (*) [12])auStack_230 == pauVar68) {
        uStack_220 = pauVar68[1][4];
        uStack_224 = *(undefined4 *)pauVar68[1];
      }
      else {
        if ((char)(*pauVar68)[0xb] < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                    ((undefined1 (*) [12])auStack_230,*(undefined4 *)*pauVar68,
                     *(undefined4 *)(*pauVar68 + 4));
        }
        else {
          _auStack_230 = *pauVar68;
        }
        uStack_220 = pauVar68[1][4];
        uStack_224 = *(undefined4 *)pauVar68[1];
        unnamed_function_642
                  (auStack_21c,*(int *)(pauVar68[1] + 8),
                   *(int *)(pauVar68[1] + 8) + *(int *)pauVar68[2] * 4,*(int *)pauVar68[2]);
        unnamed_function_642
                  (auStack_210,*(int *)(pauVar68[2] + 8),
                   *(int *)(pauVar68[2] + 8) + *(int *)pauVar68[3] * 4,*(int *)pauVar68[3]);
        unnamed_function_642
                  (auStack_204,*(int *)(pauVar68[3] + 8),
                   *(int *)(pauVar68[3] + 8) + *(int *)pauVar68[4] * 4,*(int *)pauVar68[4]);
        unnamed_function_642
                  (&iStack_1f8,*(int *)(pauVar68[4] + 8),
                   *(int *)(pauVar68[4] + 8) + *(int *)pauVar68[5] * 4,*(int *)pauVar68[5]);
        iVar69 = *(int *)(pauVar68[5] + 8);
        uVar53 = *(uint *)pauVar68[6];
        iVar73 = iVar69 + uVar53 * 2;
        iVar24 = (int)uStack_1ec;
        if (uStack_1e4 < uVar53) {
          if ((int)uStack_1ec != 0) {
            uStack_1ec = uStack_1ec & 0xffffffff;
            unnamed_function_14769(iVar24);
            uStack_1e4 = 0;
            uStack_1ec = 0;
          }
          if ((int)uVar53 < 0) goto code_r0x800fd99b;
          uVar78 = uStack_1e4 << 1;
          if (uStack_1e4 << 1 <= uVar53) {
            uVar78 = uVar53;
          }
          uVar53 = 0x7fffffff;
          if (uStack_1e4 < 0x3fffffff) {
            uVar53 = uVar78;
          }
          uVar23 = export::_Znwm(uVar53 << 1);
          iVar73 = iVar73 - iVar69;
          if (iVar73 != 0) {
            memory_copy(0,0,iVar73,iVar69,uVar23);
          }
          uStack_1ec = CONCAT44(iVar73 >> 1,uVar23);
          uStack_1e4 = uVar53;
        }
        else if (uStack_1ec._4_4_ < uVar53) {
          iVar24 = uStack_1ec._4_4_ * 2;
          if (iVar24 != 0) {
            memory_copy(0,0,iVar24,iVar69,(int)uStack_1ec);
          }
          iVar61 = (int)uStack_1ec + uStack_1ec._4_4_ * 2;
          iVar73 = iVar73 - (iVar69 + iVar24);
          if (iVar73 != 0) {
            memory_copy(0,0,iVar73,iVar69 + iVar24,iVar61);
          }
          uStack_1ec = CONCAT44((iVar73 + iVar61) - (int)uStack_1ec >> 1,(int)uStack_1ec);
        }
        else {
          iVar73 = iVar73 - iVar69;
          if (iVar73 != 0) {
            memory_copy(0,0,iVar73,iVar69,(int)uStack_1ec);
          }
          uStack_1ec = CONCAT44(iVar73 >> 1,(int)uStack_1ec);
        }
        unnamed_function_642
                  (auStack_1e0,*(int *)(pauVar68[6] + 8),
                   *(int *)(pauVar68[6] + 8) + *(int *)pauVar68[7] * 4,*(int *)pauVar68[7]);
        unnamed_function_613
                  (auStack_1d4,*(int *)(pauVar68[7] + 8),
                   *(int *)(pauVar68[7] + 8) + *(int *)pauVar68[8] * 0xc,*(int *)pauVar68[8]);
        piVar35 = *(int **)(pauVar68[8] + 8);
        uVar53 = *(uint *)pauVar68[9];
        piVar59 = piVar35 + uVar53 * 3;
        piVar46 = (int *)uStack_1c8;
        if (uStack_1c0 < uVar53) {
          if ((int *)uStack_1c8 != (int *)0x0) {
            piVar10 = (int *)uStack_1c8;
            if (uStack_1c8._4_4_ != 0) {
              iVar24 = uStack_1c8._4_4_ * 0xc;
              do {
                iVar69 = *(int *)((int)piVar46 + iVar24 + -0xc);
                if (iVar69 != 0) {
                  *(undefined4 *)((int)piVar46 + iVar24 + -8) = 0;
                  unnamed_function_14769(iVar69);
                }
                iVar24 = iVar24 + -0xc;
              } while (iVar24 != 0);
              piVar10 = (int *)uStack_1c8;
            }
            uStack_1c8 = CONCAT44(((int)piVar46 - (int)piVar10) / 0xc,(int *)uStack_1c8);
            unnamed_function_14769(piVar10);
            uStack_1c0 = 0;
            uStack_1c8 = 0;
          }
          if (0x15555555 < uVar53) goto code_r0x800fd99b;
          uVar78 = uStack_1c0 << 1;
          if (uStack_1c0 << 1 <= uVar53) {
            uVar78 = uVar53;
          }
          uVar53 = 0x15555555;
          if (uStack_1c0 < 0xaaaaaaa) {
            uVar53 = uVar78;
          }
          if (0x15555555 < uVar53) goto code_r0x800fd99b;
          puVar40 = (undefined8 *)export::_Znwm(uVar53 * 0xc);
          uStack_1c8 = ZEXT48(puVar40);
          puVar26 = puVar40;
          uStack_1c0 = uVar53;
          for (; piVar35 != piVar59; piVar35 = piVar35 + 3) {
            *puVar26 = 0;
            *(uint *)(puVar26 + 1) = 0;
            uVar53 = piVar35[1];
            if (uVar53 != 0) {
              if (0x1fffffff < uVar53) goto code_r0x800fd99b;
              iVar24 = *piVar35;
              iVar69 = uVar53 << 3;
              uVar23 = export::_Znwm(iVar69);
              *(uint *)(puVar26 + 1) = uVar53;
              *(uint *)((int)puVar26 + 4) = 0;
              *(undefined4 *)puVar26 = uVar23;
              if (iVar69 != 0) {
                memory_copy(0,0,iVar69,iVar24,uVar23);
              }
              *(uint *)((int)puVar26 + 4) = uVar53;
            }
            puVar26 = (undefined8 *)((int)puVar26 + 0xc);
          }
          uStack_1c8 = CONCAT44(((int)puVar26 - (int)puVar40) / 0xc,(int *)uStack_1c8);
        }
        else if (uStack_1c8._4_4_ < uVar53) {
          if (uStack_1c8._4_4_ == 0) {
            piVar10 = (int *)uStack_1c8;
            piVar46 = piVar35;
            iVar24 = 0;
          }
          else {
            iVar24 = uStack_1c8._4_4_ * 0xc;
            piVar46 = piVar35 + uStack_1c8._4_4_ * 3;
            piVar10 = (int *)uStack_1c8;
            do {
              if (piVar10 != piVar35) {
                unnamed_function_612(piVar10,*piVar35,*piVar35 + piVar35[1] * 8,piVar35[1]);
              }
              piVar10 = piVar10 + 3;
              piVar35 = piVar35 + 3;
              iVar24 = iVar24 + -0xc;
            } while (iVar24 != 0);
            piVar10 = (int *)uStack_1c8;
            iVar24 = uStack_1c8._4_4_;
          }
          piVar35 = piVar10 + iVar24 * 3;
          for (; piVar46 != piVar59; piVar46 = piVar46 + 3) {
            piVar35[0] = 0;
            piVar35[1] = 0;
            piVar35[2] = 0;
            uVar53 = piVar46[1];
            if (uVar53 != 0) {
              if (0x1fffffff < uVar53) goto code_r0x800fd99b;
              iVar69 = *piVar46;
              iVar73 = uVar53 << 3;
              iVar24 = export::_Znwm(iVar73);
              piVar35[2] = uVar53;
              piVar35[1] = 0;
              *piVar35 = iVar24;
              if (iVar73 != 0) {
                memory_copy(0,0,iVar73,iVar69,iVar24);
              }
              piVar35[1] = uVar53;
            }
            piVar35 = piVar35 + 3;
          }
          uStack_1c8 = CONCAT44(((int)piVar35 - (int)piVar10) / 0xc,(int *)uStack_1c8);
        }
        else {
          if (piVar35 != piVar59) {
            do {
              if (piVar46 != piVar35) {
                unnamed_function_612(piVar46,*piVar35,*piVar35 + piVar35[1] * 8,piVar35[1]);
              }
              piVar46 = piVar46 + 3;
              piVar35 = piVar35 + 3;
            } while (piVar35 != piVar59);
          }
          piVar59 = (int *)uStack_1c8;
          piVar35 = (int *)uStack_1c8 + uStack_1c8._4_4_ * 3;
          if ((int *)uStack_1c8 + uStack_1c8._4_4_ * 3 != piVar46) {
            do {
              piVar59 = piVar35 + -3;
              if (*piVar59 != 0) {
                piVar35[-2] = 0;
                unnamed_function_14769(*piVar59);
              }
              piVar35 = piVar59;
            } while (piVar46 != piVar59);
            piVar59 = (int *)uStack_1c8;
          }
          uStack_1c8 = CONCAT44(((int)piVar46 - (int)piVar59) / 0xc,(int *)uStack_1c8);
        }
      }
code_r0x800f713f:
      if (*(char *)((int)puVar36 + 0x14) != '\0') {
        unnamed_function_591(&uStack_244,auStack_230);
        uVar53 = 0;
        iVar69 = (int)uStack_20._3_1_;
        iVar24 = uStack_28._4_4_;
        if (-1 < iVar69) {
          iVar24 = iVar69;
        }
        bVar1 = false;
        if (iVar24 != 5) goto code_r0x800f8f7e;
        piVar35 = (int *)uStack_28;
        if (-1 < iVar69) {
          piVar35 = (int *)&uStack_28;
        }
        bVar1 = false;
        if (*piVar35 != 0x746e6170 || (char)piVar35[1] != 's') goto code_r0x800f8f7e;
        bVar12 = false;
        uVar78 = 0;
        fVar6 = 0.0;
        fVar4 = 0.0;
        fVar5 = 0.0;
        if (puVar36 == (undefined8 *)0x0) {
          piVar35 = (int *)0x174fdc;
        }
        else {
          piVar35 = (int *)(puVar36 + 3);
          if (*(char *)((int)puVar36 + 0x14) == '\0') {
            piVar35 = (int *)0x174fdc;
          }
        }
        if (((uStack_224._3_1_ == '\x01') && (bVar12 = false, piVar35[1] != 0)) &&
           (uVar84 = uStack_1f4, uStack_1f4 != 0)) {
code_r0x800f72a6:
          fVar37 = *(float *)(iStack_1f8 + uVar78 * 4);
          if (0.0 < fVar37) {
            if (uVar78 < uStack_1ec._4_4_) {
              uVar84 = (uint)*(ushort *)((int)uStack_1ec + uVar78 * 2);
              if ((uint)piVar35[1] <= uVar84) goto code_r0x800f7314;
              puVar26 = (undefined8 *)(*piVar35 + uVar84 * 0xc);
              if (*(char *)((int)puVar26 + 0xb) < '\0') {
                export::
                _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                          (&uStack_330,*(undefined4 *)puVar26,*(undefined4 *)((int)puVar26 + 4));
              }
              else {
                uStack_328 = *(uint ****)(puVar26 + 1);
                uStack_330 = *puVar26;
              }
              bVar30 = uStack_328._3_1_;
            }
            else {
code_r0x800f7314:
              uStack_328 = (uint ***)0x0;
              uStack_330 = 0;
              bVar30 = 0;
            }
            ppppuVar58 = (uint ****)uStack_330;
            ppppuVar71 = (uint ****)uStack_330;
            if (-1 < (char)bVar30) {
              ppppuVar71 = (uint ****)&uStack_330;
            }
            uVar84 = (uint)uStack_330._4_4_;
            if (-1 < (char)bVar30) {
              uVar84 = (uint)bVar30;
            }
            piVar46 = (int *)((int)ppppuVar71 + uVar84);
            uVar76 = uVar84;
            ppppuVar70 = ppppuVar71;
            if (3 < (int)uVar84) {
              while (piVar59 = (int *)unnamed_function_14742(ppppuVar70,0x43,uVar76 - 3),
                    uVar60 = uVar84, param1_04 = ppppuVar71, piVar59 != (int *)0x0) {
                if (*piVar59 == 0x666c6143) {
                  if ((piVar59 != piVar46) && ((int)piVar59 - (int)ppppuVar71 != -1))
                  goto code_r0x800f7483;
                  break;
                }
                ppppuVar70 = (uint ****)((int)piVar59 + 1);
                uVar76 = (int)piVar46 - (int)ppppuVar70;
                if ((int)uVar76 < 4) break;
              }
              do {
                piVar59 = (int *)unnamed_function_14742(param1_04,0x46,uVar60 - 3);
                if (piVar59 == (int *)0x0) break;
                if (*piVar59 == 0x746f6f46) {
                  if ((piVar59 != piVar46) && ((int)piVar59 - (int)ppppuVar71 != -1))
                  goto code_r0x800f7483;
                  break;
                }
                param1_04 = (uint ****)((int)piVar59 + 1);
                uVar60 = (int)piVar46 - (int)param1_04;
                if ((int)uVar60 < 4) break;
              } while( true );
            }
            uVar76 = uVar84;
            ppppuVar70 = ppppuVar71;
            if (2 < (int)uVar84) {
              while (piVar59 = (int *)unnamed_function_14742(ppppuVar70,0x54,uVar76 - 2),
                    piVar59 != (int *)0x0) {
                if ((short)*piVar59 == 0x6f54 && *(char *)((int)piVar59 + 2) == 'e') {
                  if ((piVar59 != piVar46) && ((int)piVar59 - (int)ppppuVar71 != -1))
                  goto code_r0x800f7483;
                  break;
                }
                ppppuVar70 = (uint ****)((int)piVar59 + 1);
                uVar76 = (int)piVar46 - (int)ppppuVar70;
                if ((int)uVar76 < 3) break;
              }
              ppppuVar70 = ppppuVar71;
              if (4 < (int)uVar84) {
                while (piVar59 = (int *)unnamed_function_14742(ppppuVar70,0x53,uVar84 - 4),
                      piVar59 != (int *)0x0) {
                  if (*piVar59 == 0x72696b53 && (char)piVar59[1] == 't') {
                    if ((piVar59 != piVar46) && ((int)piVar59 - (int)ppppuVar71 != -1)) {
                      fVar5 = fVar5 + fVar37;
                    }
                    break;
                  }
                  ppppuVar70 = (uint ****)((int)piVar59 + 1);
                  uVar84 = (int)piVar46 - (int)ppppuVar70;
                  if ((int)uVar84 < 5) break;
                }
              }
            }
            goto code_r0x800f74f5;
          }
          goto code_r0x800f7517;
        }
        goto code_r0x800f755b;
      }
      unnamed_function_849(param1_02,param2_00);
      pauStack_23c = (undefined1 (*) [16])export::_Znwm(0x30);
      pauStack_23c[2][7] = 0;
      *pauStack_23c = auRam00146b7a;
      auVar2[0xf] = uRam00146b99;
      auVar2._0_15_ = auRam00146b8a;
      pauStack_23c[1] = auVar2;
      *(ulonglong *)(pauStack_23c[1] + 0xf) = CONCAT71(uRam00146b9a,uRam00146b99);
      lStack_238 = -0x7fffffcfffffffd9;
      unnamed_function_193(piVar32 + 4,&pauStack_23c);
      if (lStack_238 < 0) {
        unnamed_function_14769(pauStack_23c);
      }
      unnamed_function_852(auStack_230);
      goto code_r0x800fd975;
    }
code_r0x800fd965:
    unnamed_function_849(param1_02,param2_00);
    unnamed_function_192(piVar32 + 4);
code_r0x800fd975:
    if (uStack_20 < 0) {
      unnamed_function_14769((int *)uStack_28);
    }
  }
  else {
    unnamed_function_192(piVar32 + 4);
  }
  return;
code_r0x800f7483:
  fVar4 = fVar4 + fVar37;
code_r0x800f74f5:
  if ((char)bVar30 < '\0') {
    unnamed_function_14769(ppppuVar58);
  }
  fVar6 = fVar6 + fVar37;
  uVar84 = uStack_1f4;
code_r0x800f7517:
  uVar78 = uVar78 + 1;
  if (uVar84 <= uVar78) goto code_r0x800f7524;
  goto code_r0x800f72a6;
code_r0x800f7524:
  bVar12 = false;
  if ((0.0 < fVar6) && (fVar4 / fVar6 <= 0.02)) {
    bVar12 = 0.05 <= fVar5 / fVar6;
  }
code_r0x800f755b:
  if (!bVar12) goto code_r0x800f8f7e;
  iVar24 = 0;
  uStack_458 = 0;
  uStack_460 = 0x70;
  uStack_45f = 0x6f;
  uStack_45e = 0x73;
  cStack_45d = 'i';
  uStack_45c = 0x6974;
  uStack_45a = 0x6f;
  uStack_459 = 0x6e;
  cStack_455 = '\b';
  unnamed_function_6757((int)&uStack_330 + 4,(uint *******)uStack_244,&uStack_460);
  if (cStack_455 < '\0') {
    unnamed_function_14769
              (CONCAT13(cStack_45d,CONCAT12(uStack_45e,CONCAT11(uStack_45f,uStack_460))));
  }
  if (uStack_330._4_4_ == (undefined1 (*) [16])0x0) {
code_r0x800f7634:
    pppppppuStack_1b8 = (uint *******)uStack_244;
    ppppuStack_1b4 = uStack_244._4_4_;
    if (uStack_244._4_4_ != (uint ****)0x0) {
      uStack_244._4_4_[1] = (uint ***)((int)uStack_244._4_4_[1] + 1);
    }
  }
  else {
    uVar78 = 2;
    uVar84 = *(byte *)((int)uStack_330._4_4_ + 0x10) - 1 & 0xff;
    if (uVar84 < 4) {
      uVar78 = (uint)*(byte *)(uVar84 + 0x175d30);
    }
    if (((*(uint *)((int)uStack_330._4_4_ + 8) >> (uVar78 & 0x1f)) /
         *(uint *)((int)uStack_330._4_4_ + 0x14) < 3) ||
       (((uint *******)uStack_244)[7] == (uint ******)0x0)) goto code_r0x800f7634;
    unnamed_function_609(&pauStack_338,((uint *******)uStack_244)[7]);
    unnamed_function_609(&pauStack_344,uStack_330._4_4_);
    cStack_455 = '\x06';
    uStack_45a = 0;
    uStack_460 = (undefined1)uRam0013c477;
    uStack_45f = (undefined1)((uint)uRam0013c477 >> 8);
    uStack_45e = (undefined1)((uint)uRam0013c477 >> 0x10);
    cStack_45d = (char)((uint)uRam0013c477 >> 0x18);
    uStack_45c = uRam0013c47b;
    unnamed_function_6757(&iStack_34c,(uint *******)uStack_244,&uStack_460);
    if (cStack_455 < '\0') {
      unnamed_function_14769
                (CONCAT13(cStack_45d,CONCAT12(uStack_45e,CONCAT11(uStack_45f,uStack_460))));
    }
    uStack_45e = 0;
    uStack_460 = 0x75;
    uStack_45f = 0x76;
    cStack_455 = '\x02';
    unnamed_function_6757(&iStack_354,(uint *******)uStack_244,&uStack_460);
    if (cStack_455 < '\0') {
      unnamed_function_14769
                (CONCAT13(cStack_45d,CONCAT12(uStack_45e,CONCAT11(uStack_45f,uStack_460))));
    }
    cStack_455 = '\t';
    uStack_457 = 0;
    uStack_460 = (undefined1)uRam0012f547;
    uStack_45f = (undefined1)((ulonglong)uRam0012f547 >> 8);
    uStack_45e = (undefined1)((ulonglong)uRam0012f547 >> 0x10);
    cStack_45d = (char)((ulonglong)uRam0012f547 >> 0x18);
    uStack_45c = (undefined2)((ulonglong)uRam0012f547 >> 0x20);
    uStack_45a = (undefined1)((ulonglong)uRam0012f547 >> 0x30);
    uStack_459 = (undefined1)((ulonglong)uRam0012f547 >> 0x38);
    uStack_458 = uRam0012f54f;
    unnamed_function_6757(&iStack_35c,(uint *******)uStack_244,&uStack_460);
    if (cStack_455 < '\0') {
      unnamed_function_14769
                (CONCAT13(cStack_45d,CONCAT12(uStack_45e,CONCAT11(uStack_45f,uStack_460))));
    }
    uStack_456 = 0;
    cStack_455 = '\n';
    uStack_460 = (undefined1)uRam00132d21;
    uStack_45f = (undefined1)((ulonglong)uRam00132d21 >> 8);
    uStack_45e = (undefined1)((ulonglong)uRam00132d21 >> 0x10);
    cStack_45d = (char)((ulonglong)uRam00132d21 >> 0x18);
    uStack_45c = (undefined2)((ulonglong)uRam00132d21 >> 0x20);
    uStack_45a = (undefined1)((ulonglong)uRam00132d21 >> 0x30);
    uStack_459 = (undefined1)((ulonglong)uRam00132d21 >> 0x38);
    uStack_458 = (undefined1)uRam00132d29;
    uStack_457 = (undefined1)((ushort)uRam00132d29 >> 8);
    unnamed_function_6757(&iStack_364,(uint *******)uStack_244,&uStack_460);
    if (cStack_455 < '\0') {
      unnamed_function_14769
                (CONCAT13(cStack_45d,CONCAT12(uStack_45e,CONCAT11(uStack_45f,uStack_460))));
    }
    cStack_365 = iStack_34c != 0;
    cStack_366 = iStack_354 != 0;
    cStack_367 = iStack_35c != 0 && iStack_364 != 0;
    if (iStack_34c == 0) {
      uStack_36c = 0;
      uStack_374 = 0;
      if (iStack_354 != 0) goto code_r0x800f7851;
code_r0x800f7863:
      uStack_378 = 0;
      uStack_380 = 0;
    }
    else {
      unnamed_function_609(&uStack_374,iStack_34c);
      if (cStack_366 != '\x01') goto code_r0x800f7863;
code_r0x800f7851:
      unnamed_function_609(&uStack_380,iStack_354);
    }
    uStack_388 = 0;
    auStack_398 = ZEXT816(0);
    if (cStack_367 == '\x01') {
      unnamed_function_609(&uStack_460,iStack_35c);
      if (auStack_398._0_4_ != 0) {
        auStack_398._4_4_ = 0;
        unnamed_function_14769(auStack_398._0_4_);
      }
      auVar80 = auStack_398;
      auStack_398[1] = uStack_45f;
      auStack_398[0] = uStack_460;
      auStack_398[2] = uStack_45e;
      auStack_398[3] = cStack_45d;
      auStack_398[6] = uStack_45a;
      auStack_398._4_2_ = uStack_45c;
      auStack_398[7] = uStack_459;
      auStack_398[8] = uStack_458;
      auStack_398[9] = uStack_457;
      auStack_398[10] = uStack_456;
      auStack_398[0xb] = cStack_455;
      auStack_398._12_4_ = auVar80._12_4_;
      unnamed_function_609(&uStack_460,iStack_364);
      if (auStack_398._12_4_ != 0) {
        uStack_388 = uStack_388 & 0xffffffff00000000;
        unnamed_function_14769(auStack_398._12_4_);
      }
      auStack_398[0xd] = uStack_45f;
      auStack_398[0xc] = uStack_460;
      auStack_398[0xe] = uStack_45e;
      auStack_398[0xf] = cStack_45d;
      uStack_388 = CONCAT17(cStack_455,
                            CONCAT16(uStack_456,
                                     CONCAT15(uStack_457,
                                              CONCAT14(uStack_458,
                                                       CONCAT13(uStack_459,
                                                                CONCAT12(uStack_45a,uStack_45c))))))
      ;
    }
    pppppuVar27 = pppppuStack_334;
    pppuVar56 = *(uint ****)((int)(uint *******)uStack_244 + 0x28);
    if (pppuVar56 == (uint ***)0x0) {
      puStack_3a4 = (uint *)export::_Znwm(0xc);
      puStack_3a4[2] = 0;
      puStack_3a4[1] = (uint)pppppuVar27;
      *puStack_3a4 = 0;
      pppuStack_39c = (uint ***)0x1;
    }
    else {
      pppuStack_39c = (uint ***)0x0;
      puStack_3a4 = (uint *)0x0;
      pppuStack_3a0 = (uint ***)0x0;
      if ((uint ***)0x15555555 < pppuVar56) goto code_r0x800fd99b;
      uVar23 = *(undefined4 *)((int)(uint *******)uStack_244 + 0x24);
      iVar69 = (int)pppuVar56 * 0xc;
      puStack_3a4 = (uint *)export::_Znwm(iVar69);
      pppuStack_39c = pppuVar56;
      if (iVar69 != 0) {
        memory_copy(0,0,iVar69,uVar23,puStack_3a4);
      }
    }
    pppuStack_3a0 = pppuStack_39c;
    do {
      dVar29 = unnamed_function_606(&pauStack_344,&pauStack_338);
      if ((dVar29 <= 0.035) || (3200.0 < ((double)(uStack_340 & 0xffffffff) / 3.0) * 4.0)) {
        if (iVar24 == 0) {
          pppppppuStack_1b8 = (uint *******)uStack_244;
          ppppuStack_1b4 = uStack_244._4_4_;
          if (uStack_244._4_4_ != (uint ****)0x0) {
            uStack_244._4_4_[1] = (uint ***)((int)uStack_244._4_4_[1] + 1);
          }
          goto code_r0x800f8c85;
        }
        break;
      }
      pppuStack_3b8 = (uint ***)0x0;
      uStack_3b4 = 0;
      puStack_3b0 = (uint *)0x0;
      puStack_3ac = (uint *)0x0;
      puStack_3a8 = (uint *)0x3f800000;
      pppuStack_3bc = (uint ***)0x0;
      iStack_3c4 = 0;
      pppppuStack_3c0 = (uint *****)0x0;
      iStack_3c8 = 0;
      iStack_3d0 = 0;
      iStack_3cc = 0;
      ppuStack_3d4 = (uint **)((uint)(uint *****)uStack_340 / 3);
      puStack_3d8 = auStack_398;
      uStack_3e0 = CONCAT44(&cStack_367,&uStack_380);
      ppppuStack_3e4 = (uint ****)&cStack_366;
      ppppuStack_3e8 = (uint ****)&uStack_374;
      pcStack_3ec = &cStack_365;
      uStack_3f8 = CONCAT44(&ppuStack_3d4,&pppuStack_3b8);
      ppauStack_3f0 = &pauStack_344;
      if (pppuStack_3a0 != (uint ***)0x0) {
        puVar65 = puStack_3a4 + (int)pppuStack_3a0 * 3;
        puVar54 = puStack_3a4;
        do {
          pppppuVar27 = pppppuStack_3c0;
          uVar78 = *puVar54;
          pppppuVar38 = (uint *****)(uVar78 + 2);
          pppppuVar72 = pppppuStack_334;
          if ((uint *****)(puVar54[1] + uVar78) <= pppppuStack_334) {
            pppppuVar72 = (uint *****)(puVar54[1] + uVar78);
          }
          if (pppppuVar38 < pppppuVar72) {
            iVar69 = uVar78 << 3;
            do {
              pdVar63 = (double *)(*pauStack_338 + iVar69);
              dVar29 = pdVar63[2];
              uVar60 = (uint)*pdVar63;
              uVar86 = (uint)pdVar63[1];
              uVar78 = unnamed_function_610(&uStack_3f8,uVar60,uVar86);
              uVar74 = (uint)dVar29;
              uVar84 = unnamed_function_610(&uStack_3f8,uVar86,uVar74);
              uVar76 = unnamed_function_610(&uStack_3f8,uVar74,uVar60);
              dStack_450 = (double)uVar76;
              dStack_438 = (double)uVar84;
              dStack_448 = (double)uVar78;
              dStack_420 = (double)uVar74;
              dStack_440 = (double)uVar86;
              uStack_458 = SUB81(dStack_448,0);
              uStack_457 = (undefined1)((ulonglong)dStack_448 >> 8);
              uStack_456 = (undefined1)((ulonglong)dStack_448 >> 0x10);
              cStack_455 = (char)((ulonglong)dStack_448 >> 0x18);
              uStack_454 = (undefined4)((ulonglong)dStack_448 >> 0x20);
              dVar29 = (double)uVar60;
              uStack_460 = SUB81(dVar29,0);
              uStack_45f = (undefined1)((ulonglong)dVar29 >> 8);
              uStack_45e = (undefined1)((ulonglong)dVar29 >> 0x10);
              cStack_45d = (char)((ulonglong)dVar29 >> 0x18);
              uStack_45c = (undefined2)((ulonglong)dVar29 >> 0x20);
              uStack_45a = (undefined1)((ulonglong)dVar29 >> 0x30);
              uStack_459 = (undefined1)((ulonglong)dVar29 >> 0x38);
              dStack_430 = dStack_450;
              dStack_428 = dStack_438;
              dStack_418 = dStack_448;
              dStack_410 = dStack_438;
              dStack_408 = dStack_450;
              unnamed_function_611
                        (&iStack_3c4,iStack_3c4 + (int)pppppuStack_3c0 * 8,&uStack_460,auStack_400,
                         0xc);
              iVar69 = iVar69 + 0x18;
              pppppuVar38 = (uint *****)((int)pppppuVar38 + 3);
            } while (pppppuVar38 < pppppuVar72);
          }
          piStack_464 = (int *)puVar54[2];
          pppppuStack_46c = pppppuVar27;
          pppppuStack_468 = (uint *****)((int)pppppuStack_3c0 - (int)pppppuVar27);
          apuStack_324[0] = (undefined8 *)(iStack_3d0 + iStack_3cc * 0xc);
          uStack_458 = SUB41(&iStack_3d0,0);
          uStack_457 = (undefined1)((uint)&iStack_3d0 >> 8);
          uStack_456 = (undefined1)((uint)&iStack_3d0 >> 0x10);
          cStack_455 = (char)((uint)&iStack_3d0 >> 0x18);
          uStack_45c = SUB42(&pppppuStack_46c,0);
          uStack_45a = (undefined1)((uint)&pppppuStack_46c >> 0x10);
          uStack_459 = (undefined1)((uint)&pppppuStack_46c >> 0x18);
          uStack_460 = SUB41(apuStack_324,0);
          uStack_45f = (undefined1)((uint)apuStack_324 >> 8);
          uStack_45e = (undefined1)((uint)apuStack_324 >> 0x10);
          cStack_45d = (char)((uint)apuStack_324 >> 0x18);
          if (iStack_3cc == iStack_3c8) {
            unnamed_function_592(&uStack_460);
            puVar26 = apuStack_324[0];
          }
          else {
            *(int **)(apuStack_324[0] + 1) = piStack_464;
            *apuStack_324[0] = CONCAT44(pppppuStack_468,pppppuVar27);
            puVar26 = (undefined8 *)((int)apuStack_324[0] + 0xc);
          }
          iStack_3cc = ((int)puVar26 - iStack_3d0) / 0xc;
          puVar54 = puVar54 + 3;
        } while (puVar65 != puVar54);
      }
      unnamed_function_612
                (&pauStack_338,iStack_3c4,iStack_3c4 + (int)pppppuStack_3c0 * 8,pppppuStack_3c0);
      unnamed_function_613(&puStack_3a4,iStack_3d0,iStack_3d0 + iStack_3cc * 0xc,iStack_3cc);
      if (iStack_3d0 != 0) {
        iStack_3cc = 0;
        unnamed_function_14769(iStack_3d0);
      }
      pppuVar56 = pppuStack_3b8;
      puVar54 = puStack_3b0;
      if (iStack_3c4 != 0) {
        pppppuStack_3c0 = (uint *****)0x0;
        unnamed_function_14769(iStack_3c4);
        pppuVar56 = pppuStack_3b8;
        puVar54 = puStack_3b0;
      }
      while (puVar54 != (uint *)0x0) {
        puVar65 = (uint *)*puVar54;
        pppuStack_3b8 = pppuVar56;
        unnamed_function_14769(puVar54);
        pppuVar56 = pppuStack_3b8;
        puVar54 = puVar65;
      }
      pppuStack_3b8 = (uint ***)0x0;
      if (pppuVar56 != (uint ***)0x0) {
        unnamed_function_14769(pppuVar56);
      }
      iVar24 = iVar24 + 1;
    } while (iVar24 != 3);
    ppppuVar58 = (uint ****)export::_Znwm(0xf0);
    *ppppuVar58 = (uint ***)0x175754;
    ppppuVar58[1] = (uint ***)0x0;
    ppppuVar58[2] = (uint ***)0x0;
    memory_fill(0,0xa8,0,ppppuVar58 + 0x12);
    pppuVar56 = (uint ***)((int)pppuRam001e4880 + 1);
    auVar80._8_8_ = 0xfff0000000000000;
    auVar80._0_8_ = 0xfff0000000000000;
    pppuRam001e4880 = pppuVar56;
    *(undefined1 (*) [16])(ppppuVar58 + 0x1c) = auVar80;
    auVar81._8_8_ = 0xfff0000000000000;
    auVar81._0_8_ = 0x7ff0000000000000;
    *(undefined1 (*) [16])(ppppuVar58 + 0x18) = auVar81;
    auVar82._8_8_ = 0x7ff0000000000000;
    auVar82._0_8_ = 0x7ff0000000000000;
    *(undefined1 (*) [16])(ppppuVar58 + 0x14) = auVar82;
    ppppuVar58[4] = pppuVar56;
    *(undefined1 (*) [16])(ppppuVar58 + 5) = ZEXT816(0);
    *(undefined1 (*) [16])(ppppuVar58 + 9) = ZEXT816(0);
    *(undefined1 (*) [16])(ppppuVar58 + 0xd) = ZEXT816(0);
    ppppuVar58[0x20] = (uint ***)0x0;
    ppppuVar58[0x21] = (uint ***)0x0;
    *(undefined2 *)(ppppuVar58 + 0x12) = 0;
    ppppuVar58[0x11] = (uint ***)0xffffffff;
    *(undefined1 (*) [16])(ppppuVar58 + 0x22) = ZEXT816(0);
    ppppuVar58[0x29] = (uint ***)0x7fffffff;
    ppppuVar58[0x2a] = (uint ***)0xffffffff;
    *(undefined1 *)(ppppuVar58 + 0x28) = 0;
    ppppuVar58[0x26] = (uint ***)0x0;
    ppppuVar58[0x27] = (uint ***)0xbff00000;
    ppppuVar58[0x2f] = (uint ***)0x0;
    ppppuVar58[0x30] = (uint ***)0x3f800000;
    *(undefined1 (*) [16])(ppppuVar58 + 0x2b) = ZEXT816(0);
    *(undefined1 (*) [16])(ppppuVar58 + 0x36) = ZEXT816(0);
    *(undefined1 (*) [16])(ppppuVar58 + 0x31) = ZEXT816(0);
    ppppuVar58[0x35] = (uint ***)0x3f800000;
    pppppppuVar49 = (uint *******)(ppppuVar58 + 4);
    ppppuVar58[0x3a] = (uint ***)0x3f800000;
    pppppuStack_478 = (uint *****)0x0;
    uStack_480 = 0;
    uStack_458 = 0;
    uStack_460 = 0x70;
    uStack_45f = 0x6f;
    uStack_45e = 0x73;
    cStack_45d = 'i';
    uStack_45c = 0x6974;
    uStack_45a = 0x6f;
    uStack_459 = 0x6e;
    cStack_455 = '\b';
    pppppuVar27 = (uint *****)uStack_340;
    pppppppuStack_1b8 = pppppppuVar49;
    ppppuStack_1b4 = ppppuVar58;
    if ((uint *****)uStack_340 != (uint *****)0x0) {
      if ((uint *****)0x3fffffff < (uint *****)uStack_340) goto code_r0x800fd99b;
      iVar24 = (int)(uint *****)uStack_340 << 2;
      puVar26 = (undefined8 *)export::_Znwm(iVar24);
      pppppuStack_478 = pppppuVar27;
      pppppuVar72 = (uint *****)0x0;
      if (iVar24 != 0) {
        memory_fill(0,iVar24,0,puVar26);
      }
      uStack_480 = CONCAT44(iVar24 >> 2,puVar26);
      if (pppppuVar27 != (uint *****)0x1) {
        pppppuVar72 = (uint *****)((uint)pppppuVar27 & 0x3ffffffe);
        pauVar11 = pauStack_344;
        puVar40 = puVar26;
        pppppuVar38 = pppppuVar72;
        do {
          *puVar40 = CONCAT44((float)SUB168(*pauVar11,8),(float)SUB168(*pauVar11,0));
          pauVar11 = pauVar11 + 1;
          puVar40 = puVar40 + 1;
          pppppuVar38 = (uint *****)((int)pppppuVar38 + -2);
        } while (pppppuVar38 != (uint *****)0x0);
        if (pppppuVar72 == pppppuVar27) goto code_r0x800f80d4;
      }
      iVar24 = (int)pppppuVar27 - (int)pppppuVar72;
      pdVar63 = (double *)(*pauStack_344 + (int)pppppuVar72 * 8);
      pfVar39 = (float *)((int)puVar26 + (int)pppppuVar72 * 4);
      do {
        *pfVar39 = (float)*pdVar63;
        pdVar63 = pdVar63 + 1;
        pfVar39 = pfVar39 + 1;
        iVar24 = iVar24 + -1;
      } while (iVar24 != 0);
    }
code_r0x800f80d4:
    unnamed_function_6753(&pppppuStack_474,&uStack_480,3);
    uStack_500 = CONCAT44(pppppuStack_470,pppppuStack_474);
    unnamed_function_6758(pppppppuVar49,&uStack_460,&uStack_500);
    iVar24 = (int)uStack_480;
    if ((int)uStack_480 != 0) {
      uStack_480 = uStack_480 & 0xffffffff;
      unnamed_function_14769(iVar24);
    }
    if (cStack_455 < '\0') {
      unnamed_function_14769
                (CONCAT13(cStack_45d,CONCAT12(uStack_45e,CONCAT11(uStack_45f,uStack_460))));
    }
    if (cStack_365 == '\x01') {
      cStack_455 = '\x06';
      uStack_45a = 0;
      uStack_48c = 0;
      uStack_494 = 0;
      uStack_460 = (undefined1)uRam0013c477;
      uStack_45f = (undefined1)((uint)uRam0013c477 >> 8);
      uStack_45e = (undefined1)((uint)uRam0013c477 >> 0x10);
      cStack_45d = (char)((uint)uRam0013c477 >> 0x18);
      uStack_45c = uRam0013c47b;
      uVar78 = uStack_374._4_4_;
      if (uStack_374._4_4_ != 0) {
        if (0x3fffffff < uStack_374._4_4_) goto code_r0x800fd99b;
        iVar24 = uStack_374._4_4_ << 2;
        puVar26 = (undefined8 *)export::_Znwm(iVar24);
        uStack_48c = uVar78;
        uVar84 = 0;
        if (iVar24 != 0) {
          memory_fill(0,iVar24,0,puVar26);
        }
        uStack_494 = CONCAT44(iVar24 >> 2,puVar26);
        if (uVar78 != 1) {
          uVar84 = uVar78 & 0x3ffffffe;
          pauVar11 = (undefined1 (*) [16])uStack_374;
          puVar40 = puVar26;
          uVar76 = uVar84;
          do {
            *puVar40 = CONCAT44((float)SUB168(*pauVar11,8),(float)SUB168(*pauVar11,0));
            pauVar11 = pauVar11 + 1;
            puVar40 = puVar40 + 1;
            uVar76 = uVar76 - 2;
          } while (uVar76 != 0);
          if (uVar84 == uVar78) goto code_r0x800f827a;
        }
        iVar24 = uVar78 - uVar84;
        pdVar63 = (double *)(*(undefined1 (*) [16])uStack_374 + uVar84 * 8);
        pfVar39 = (float *)((int)puVar26 + uVar84 * 4);
        do {
          *pfVar39 = (float)*pdVar63;
          pdVar63 = pdVar63 + 1;
          pfVar39 = pfVar39 + 1;
          iVar24 = iVar24 + -1;
        } while (iVar24 != 0);
      }
code_r0x800f827a:
      unnamed_function_6753(&iStack_488,&uStack_494,3);
      uStack_508 = CONCAT44(uStack_484,iStack_488);
      unnamed_function_6758(pppppppuVar49,&uStack_460,&uStack_508);
      iVar24 = (int)uStack_494;
      if ((int)uStack_494 != 0) {
        uStack_494 = uStack_494 & 0xffffffff;
        unnamed_function_14769(iVar24);
      }
      if (cStack_455 < '\0') {
        unnamed_function_14769
                  (CONCAT13(cStack_45d,CONCAT12(uStack_45e,CONCAT11(uStack_45f,uStack_460))));
      }
    }
    if (cStack_366 == '\x01') {
      uStack_45e = 0;
      uStack_460 = 0x75;
      uStack_45f = 0x76;
      cStack_455 = '\x02';
      uStack_4a0 = 0;
      uStack_4a8 = 0;
      uVar78 = uStack_380._4_4_;
      if (uStack_380._4_4_ != 0) {
        if (0x3fffffff < uStack_380._4_4_) goto code_r0x800fd99b;
        iVar24 = uStack_380._4_4_ << 2;
        puVar26 = (undefined8 *)export::_Znwm(iVar24);
        uStack_4a0 = uVar78;
        uVar84 = 0;
        if (iVar24 != 0) {
          memory_fill(0,iVar24,0,puVar26);
        }
        uStack_4a8 = CONCAT44(iVar24 >> 2,puVar26);
        if (uVar78 != 1) {
          uVar84 = uVar78 & 0x3ffffffe;
          pauVar11 = (undefined1 (*) [16])uStack_380;
          puVar40 = puVar26;
          uVar76 = uVar84;
          do {
            *puVar40 = CONCAT44((float)SUB168(*pauVar11,8),(float)SUB168(*pauVar11,0));
            pauVar11 = pauVar11 + 1;
            puVar40 = puVar40 + 1;
            uVar76 = uVar76 - 2;
          } while (uVar76 != 0);
          if (uVar84 == uVar78) goto code_r0x800f840b;
        }
        iVar24 = uVar78 - uVar84;
        pdVar63 = (double *)(*(undefined1 (*) [16])uStack_380 + uVar84 * 8);
        pfVar39 = (float *)((int)puVar26 + uVar84 * 4);
        do {
          *pfVar39 = (float)*pdVar63;
          pdVar63 = pdVar63 + 1;
          pfVar39 = pfVar39 + 1;
          iVar24 = iVar24 + -1;
        } while (iVar24 != 0);
      }
code_r0x800f840b:
      unnamed_function_6753(&uStack_49c,&uStack_4a8,2);
      uStack_510 = CONCAT44(uStack_498,uStack_49c);
      unnamed_function_6758(pppppppuVar49,&uStack_460,&uStack_510);
      iVar24 = (int)uStack_4a8;
      if ((int)uStack_4a8 != 0) {
        uStack_4a8 = uStack_4a8 & 0xffffffff;
        unnamed_function_14769(iVar24);
      }
      if (cStack_455 < '\0') {
        unnamed_function_14769
                  (CONCAT13(cStack_45d,CONCAT12(uStack_45e,CONCAT11(uStack_45f,uStack_460))));
      }
    }
    if (cStack_367 == '\x01') {
      uVar23 = auStack_398._4_4_;
      if (auStack_398._4_4_ == 0) {
        uVar78 = 0;
        puVar55 = (undefined4 *)0x0;
      }
      else {
        if ((int)auStack_398._4_4_ < 0) goto code_r0x800fd99b;
        iVar24 = 0;
        iVar69 = auStack_398._4_4_ << 1;
        puVar55 = (undefined4 *)export::_Znwm(iVar69);
        if (iVar69 != 0) {
          memory_fill(0,iVar69,0,puVar55);
        }
        uVar78 = iVar69 >> 1;
        if (1 < uVar78) {
          uVar84 = uVar23 & 1;
          iVar24 = uVar78 - uVar84;
          pauVar11 = (undefined1 (*) [16])auStack_398._0_4_;
          puVar57 = puVar55;
          iVar69 = iVar24;
          do {
            lVar85 = (longlong)SUB168(*pauVar11,8);
            *puVar57 = CONCAT13((char)((ulonglong)lVar85 >> 8),
                                CONCAT12((char)lVar85,(short)(longlong)SUB168(*pauVar11,0)));
            pauVar11 = pauVar11 + 1;
            puVar57 = puVar57 + 1;
            iVar69 = iVar69 + -2;
          } while (iVar69 != 0);
          if (uVar84 == 0) goto code_r0x800f857a;
        }
        iVar69 = uVar78 - iVar24;
        puVar41 = (undefined2 *)((int)puVar55 + iVar24 * 2);
        pdVar63 = (double *)((undefined1 *)auStack_398._0_4_ + iVar24 * 8);
        do {
          *puVar41 = (short)(longlong)*pdVar63;
          puVar41 = puVar41 + 1;
          pdVar63 = pdVar63 + 1;
          iVar69 = iVar69 + -1;
        } while (iVar69 != 0);
      }
code_r0x800f857a:
      cStack_455 = '\t';
      uStack_457 = 0;
      uStack_4b4 = 0;
      uStack_4bc = 0;
      uStack_460 = (undefined1)uRam0012f547;
      uStack_45f = (undefined1)((ulonglong)uRam0012f547 >> 8);
      uStack_45e = (undefined1)((ulonglong)uRam0012f547 >> 0x10);
      cStack_45d = (char)((ulonglong)uRam0012f547 >> 0x18);
      uStack_45c = (undefined2)((ulonglong)uRam0012f547 >> 0x20);
      uStack_45a = (undefined1)((ulonglong)uRam0012f547 >> 0x30);
      uStack_459 = (undefined1)((ulonglong)uRam0012f547 >> 0x38);
      uStack_458 = uRam0012f54f;
      if (uVar23 != 0) {
        if ((int)uVar78 < 0) goto code_r0x800fd99b;
        iVar24 = uVar78 << 1;
        uVar23 = export::_Znwm(iVar24);
        if (iVar24 != 0) {
          memory_copy(0,0,iVar24,puVar55,uVar23);
        }
        uStack_4bc = CONCAT44(uVar78,uVar23);
        uStack_4b4 = uVar78;
      }
      unnamed_function_6754(&uStack_4b0,&uStack_4bc,4);
      uStack_518 = uStack_4b0;
      unnamed_function_6758(pppppppuVar49,&uStack_460,&uStack_518);
      iVar24 = (int)uStack_4bc;
      if ((int)uStack_4bc != 0) {
        uStack_4bc = uStack_4bc & 0xffffffff;
        unnamed_function_14769(iVar24);
      }
      if (cStack_455 < '\0') {
        unnamed_function_14769
                  (CONCAT13(cStack_45d,CONCAT12(uStack_45e,CONCAT11(uStack_45f,uStack_460))));
      }
      uStack_4d0 = 0;
      uStack_456 = 0;
      cStack_455 = '\n';
      uStack_4c8 = 0;
      uStack_460 = (undefined1)uRam00132d21;
      uStack_45f = (undefined1)((ulonglong)uRam00132d21 >> 8);
      uStack_45e = (undefined1)((ulonglong)uRam00132d21 >> 0x10);
      cStack_45d = (char)((ulonglong)uRam00132d21 >> 0x18);
      uStack_45c = (undefined2)((ulonglong)uRam00132d21 >> 0x20);
      uStack_45a = (undefined1)((ulonglong)uRam00132d21 >> 0x30);
      uStack_459 = (undefined1)((ulonglong)uRam00132d21 >> 0x38);
      uStack_458 = (undefined1)uRam00132d29;
      uStack_457 = (undefined1)((ushort)uRam00132d29 >> 8);
      uVar78 = (uint)uStack_388;
      if ((uint)uStack_388 != 0) {
        if (0x3fffffff < (uint)uStack_388) goto code_r0x800fd99b;
        iVar24 = (uint)uStack_388 << 2;
        puVar26 = (undefined8 *)export::_Znwm(iVar24);
        uStack_4c8 = uVar78;
        uVar84 = 0;
        if (iVar24 != 0) {
          memory_fill(0,iVar24,0,puVar26);
        }
        uStack_4d0 = CONCAT44(iVar24 >> 2,puVar26);
        if (uVar78 != 1) {
          uVar84 = uVar78 & 0x3ffffffe;
          pauVar11 = (undefined1 (*) [16])auStack_398._12_4_;
          puVar40 = puVar26;
          uVar76 = uVar84;
          do {
            *puVar40 = CONCAT44((float)SUB168(*pauVar11,8),(float)SUB168(*pauVar11,0));
            pauVar11 = pauVar11 + 1;
            puVar40 = puVar40 + 1;
            uVar76 = uVar76 - 2;
          } while (uVar76 != 0);
          if (uVar78 == uVar84) goto code_r0x800f8779;
        }
        iVar24 = uVar78 - uVar84;
        pdVar63 = (double *)((undefined1 *)auStack_398._12_4_ + uVar84 * 8);
        pfVar39 = (float *)((int)puVar26 + uVar84 * 4);
        do {
          *pfVar39 = (float)*pdVar63;
          pdVar63 = pdVar63 + 1;
          pfVar39 = pfVar39 + 1;
          iVar24 = iVar24 + -1;
        } while (iVar24 != 0);
      }
code_r0x800f8779:
      unnamed_function_6753(&uStack_4c4,&uStack_4d0,4);
      uStack_520 = uStack_4c4;
      unnamed_function_6758(pppppppuVar49,&uStack_460,&uStack_520);
      iVar24 = (int)uStack_4d0;
      if ((int)uStack_4d0 != 0) {
        uStack_4d0 = uStack_4d0 & 0xffffffff;
        unnamed_function_14769(iVar24);
      }
      if (cStack_455 < '\0') {
        unnamed_function_14769
                  (CONCAT13(cStack_45d,CONCAT12(uStack_45e,CONCAT11(uStack_45f,uStack_460))));
      }
      if (puVar55 != (undefined4 *)0x0) {
        unnamed_function_14769(puVar55);
      }
    }
    pppppuVar27 = pppppuStack_334;
    if ((uint *****)uStack_340 < (uint **)0x30000) {
      if (pppppuStack_334 == (uint *****)0x0) {
        puVar26 = (undefined8 *)0x0;
        uStack_4f0 = 0;
        uStack_4f8 = 0;
      }
      else {
        if ((int)pppppuStack_334 < 0) goto code_r0x800fd99b;
        iVar24 = 0;
        iVar69 = (int)pppppuStack_334 << 1;
        puVar26 = (undefined8 *)export::_Znwm(iVar69);
        if (iVar69 != 0) {
          memory_fill(0,iVar69,0,puVar26);
        }
        uVar78 = iVar69 >> 1;
        if (uVar78 < 2) {
code_r0x800f8a60:
          iVar73 = uVar78 - iVar24;
          puVar41 = (undefined2 *)((int)puVar26 + iVar24 * 2);
          pdVar63 = (double *)(*pauStack_338 + iVar24 * 8);
          do {
            *puVar41 = (short)(int)*pdVar63;
            puVar41 = puVar41 + 1;
            pdVar63 = pdVar63 + 1;
            iVar73 = iVar73 + -1;
          } while (iVar73 != 0);
        }
        else {
          uVar84 = (uint)pppppuVar27 & 1;
          iVar24 = uVar78 - uVar84;
          pauVar11 = pauStack_338;
          puVar40 = puVar26;
          iVar73 = iVar24;
          do {
            *(uint *)puVar40 =
                 CONCAT22((short)(int)SUB168(*pauVar11,8),(short)(int)SUB168(*pauVar11,0));
            pauVar11 = pauVar11 + 1;
            puVar40 = (undefined8 *)((int)puVar40 + 4);
            iVar73 = iVar73 + -2;
          } while (iVar73 != 0);
          if (uVar84 != 0) goto code_r0x800f8a60;
        }
        uStack_4f0 = 0;
        uStack_4f8 = 0;
        if ((int)uVar78 < 0) {
code_r0x800fd99b:
          unnamed_function_201();
          do {
            halt_trap();
          } while( true );
        }
        uVar23 = export::_Znwm(iVar69);
        if (iVar69 != 0) {
          memory_copy(0,0,iVar69,puVar26,uVar23);
        }
        uStack_4f8 = CONCAT44(uVar78,uVar23);
        uStack_4f0 = uVar78;
      }
      unnamed_function_6754(&uStack_4ec,&uStack_4f8,1);
      pppuVar56 = ppppuVar58[0xc];
      *(undefined8 *)(ppppuVar58 + 0xb) = uStack_4ec;
      if ((pppuVar56 != (uint ***)0x0) &&
         (ppuVar75 = pppuVar56[1], pppuVar56[1] = (uint **)((int)ppuVar75 + -1),
         ppuVar75 == (uint **)0x0)) {
        (**(code **)(ZEXT48((*pppuVar56)[2]) * 4))(pppuVar56);
        ppuVar75 = pppuVar56[2];
        if ((ppuVar75 == (uint **)0x0) ||
           (pppuVar56[2] = (uint **)((int)ppuVar75 + -1), ppuVar75 == (uint **)0x0)) {
          (**(code **)(ZEXT48((*pppuVar56)[4]) * 4))(pppuVar56);
        }
      }
      iVar24 = (int)uStack_4f8;
      if ((int)uStack_4f8 != 0) {
        uStack_4f8 = uStack_4f8 & 0xffffffff;
        unnamed_function_14769(iVar24);
      }
    }
    else {
      if (pppppuStack_334 == (uint *****)0x0) {
        puVar26 = (undefined8 *)0x0;
        uStack_4dc = 0;
        uStack_4e4 = 0;
      }
      else {
        if ((uint *****)0x3fffffff < pppppuStack_334) goto code_r0x800fd99b;
        iVar24 = 0;
        iVar69 = (int)pppppuStack_334 << 2;
        puVar26 = (undefined8 *)export::_Znwm(iVar69);
        if (iVar69 != 0) {
          memory_fill(0,iVar69,0,puVar26);
        }
        uVar78 = iVar69 >> 2;
        if (uVar78 < 2) {
code_r0x800f889a:
          iVar73 = uVar78 - iVar24;
          piVar35 = (int *)((int)puVar26 + iVar24 * 4);
          pdVar63 = (double *)(*pauStack_338 + iVar24 * 8);
          do {
            *piVar35 = (int)*pdVar63;
            piVar35 = piVar35 + 1;
            pdVar63 = pdVar63 + 1;
            iVar73 = iVar73 + -1;
          } while (iVar73 != 0);
        }
        else {
          uVar84 = (uint)pppppuVar27 & 1;
          iVar24 = uVar78 - uVar84;
          pauVar11 = pauStack_338;
          puVar40 = puVar26;
          iVar73 = iVar24;
          do {
            *puVar40 = CONCAT44((int)SUB168(*pauVar11,8),(int)SUB168(*pauVar11,0));
            pauVar11 = pauVar11 + 1;
            puVar40 = puVar40 + 1;
            iVar73 = iVar73 + -2;
          } while (iVar73 != 0);
          if (uVar84 != 0) goto code_r0x800f889a;
        }
        uStack_4dc = 0;
        uStack_4e4 = 0;
        if (0x3fffffff < uVar78) goto code_r0x800fd99b;
        uVar23 = export::_Znwm(iVar69);
        if (iVar69 != 0) {
          memory_copy(0,0,iVar69,puVar26,uVar23);
        }
        uStack_4e4 = CONCAT44(uVar78,uVar23);
        uStack_4dc = uVar78;
      }
      unnamed_function_6755(&uStack_4d8,&uStack_4e4);
      pppuVar56 = ppppuVar58[0xc];
      *(undefined8 *)(ppppuVar58 + 0xb) = uStack_4d8;
      if ((pppuVar56 != (uint ***)0x0) &&
         (ppuVar75 = pppuVar56[1], pppuVar56[1] = (uint **)((int)ppuVar75 + -1),
         ppuVar75 == (uint **)0x0)) {
        (**(code **)(ZEXT48((*pppuVar56)[2]) * 4))(pppuVar56);
        ppuVar75 = pppuVar56[2];
        if ((ppuVar75 == (uint **)0x0) ||
           (pppuVar56[2] = (uint **)((int)ppuVar75 + -1), ppuVar75 == (uint **)0x0)) {
          (**(code **)(ZEXT48((*pppuVar56)[4]) * 4))(pppuVar56);
        }
      }
      iVar24 = (int)uStack_4e4;
      if ((int)uStack_4e4 != 0) {
        uStack_4e4 = uStack_4e4 & 0xffffffff;
        unnamed_function_14769(iVar24);
      }
    }
    if (puVar26 != (undefined8 *)0x0) {
      unnamed_function_14769(puVar26);
    }
    if ((*(int *)((int)(uint *******)uStack_244 + 0x28) != 0) && (pppuStack_3a0 != (uint ***)0x0)) {
      puVar65 = puStack_3a4 + (int)pppuStack_3a0 * 3;
      ppppuVar71 = ppppuVar58 + 0xd;
      pppuVar77 = ppppuVar58[0xe];
      pppuVar56 = ppppuVar58[0xd];
      puVar54 = puStack_3a4;
      do {
        uStack_3f8 = *(undefined8 *)puVar54;
        ppauStack_3f0 = (undefined1 (**) [16])puVar54[2];
        pppuStack_3b8 = pppuVar56 + (int)pppuVar77 * 3;
        uStack_458 = SUB41(ppppuVar71,0);
        uStack_457 = (undefined1)((uint)ppppuVar71 >> 8);
        uStack_456 = (undefined1)((uint)ppppuVar71 >> 0x10);
        cStack_455 = (char)((uint)ppppuVar71 >> 0x18);
        uStack_45c = SUB42(&uStack_3f8,0);
        uStack_45a = (undefined1)((uint)&uStack_3f8 >> 0x10);
        uStack_459 = (undefined1)((uint)&uStack_3f8 >> 0x18);
        uStack_460 = SUB41(&pppuStack_3b8,0);
        uStack_45f = (undefined1)((uint)&pppuStack_3b8 >> 8);
        uStack_45e = (undefined1)((uint)&pppuStack_3b8 >> 0x10);
        cStack_45d = (char)((uint)&pppuStack_3b8 >> 0x18);
        if (pppuVar77 == ppppuVar58[0xf]) {
          unnamed_function_592(&uStack_460);
          pppuVar77 = pppuStack_3b8;
        }
        else {
          pppuStack_3b8[2] = (uint **)ppauStack_3f0;
          *(undefined8 *)pppuStack_3b8 = uStack_3f8;
          pppuVar77 = pppuStack_3b8 + 3;
        }
        pppuVar56 = ppppuVar58[0xd];
        pppuVar77 = (uint ***)(((int)pppuVar77 - (int)pppuVar56) / 0xc);
        ppppuVar58[0xe] = pppuVar77;
        puVar54 = puVar54 + 3;
      } while (puVar54 != puVar65);
    }
    unnamed_function_6760(pppppppuVar49);
    unnamed_function_6762(pppppppuVar49);
code_r0x800f8c85:
    if (puStack_3a4 != (uint *)0x0) {
      pppuStack_3a0 = (uint ***)0x0;
      unnamed_function_14769(puStack_3a4);
    }
    if (auStack_398._12_4_ != 0) {
      uStack_388 = uStack_388 & 0xffffffff00000000;
      unnamed_function_14769(auStack_398._12_4_);
    }
    if (auStack_398._0_4_ != 0) {
      auStack_398._4_4_ = 0;
      unnamed_function_14769(auStack_398._0_4_);
    }
    iVar24 = (int)(undefined1 (*) [16])uStack_380;
    if ((undefined1 (*) [16])uStack_380 != (undefined1 (*) [16])0x0) {
      uStack_380 = uStack_380 & 0xffffffff;
      unnamed_function_14769(iVar24);
    }
    iVar24 = (int)(undefined1 (*) [16])uStack_374;
    if ((undefined1 (*) [16])uStack_374 != (undefined1 (*) [16])0x0) {
      uStack_374 = uStack_374 & 0xffffffff;
      unnamed_function_14769(iVar24);
    }
    piVar35 = piStack_360;
    if ((piStack_360 != (int *)0x0) &&
       (iVar24 = piStack_360[1], piStack_360[1] = iVar24 + -1, iVar24 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_360 + 8) * 4))(piStack_360);
      iVar24 = piVar35[2];
      if ((iVar24 == 0) || (piVar35[2] = iVar24 + -1, iVar24 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar35 + 0x10) * 4))(piVar35);
      }
    }
    piVar35 = piStack_358;
    if ((piStack_358 != (int *)0x0) &&
       (iVar24 = piStack_358[1], piStack_358[1] = iVar24 + -1, iVar24 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_358 + 8) * 4))(piStack_358);
      iVar24 = piVar35[2];
      if ((iVar24 == 0) || (piVar35[2] = iVar24 + -1, iVar24 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar35 + 0x10) * 4))(piVar35);
      }
    }
    piVar35 = piStack_350;
    if ((piStack_350 != (int *)0x0) &&
       (iVar24 = piStack_350[1], piStack_350[1] = iVar24 + -1, iVar24 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_350 + 8) * 4))(piStack_350);
      iVar24 = piVar35[2];
      if ((iVar24 == 0) || (piVar35[2] = iVar24 + -1, iVar24 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar35 + 0x10) * 4))(piVar35);
      }
    }
    piVar35 = piStack_348;
    if ((piStack_348 != (int *)0x0) &&
       (iVar24 = piStack_348[1], piStack_348[1] = iVar24 + -1, iVar24 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_348 + 8) * 4))(piStack_348);
      iVar24 = piVar35[2];
      if ((iVar24 == 0) || (piVar35[2] = iVar24 + -1, iVar24 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar35 + 0x10) * 4))(piVar35);
      }
    }
    if (pauStack_344 != (undefined1 (*) [16])0x0) {
      uStack_340 = uStack_340 & 0xffffffff00000000;
      unnamed_function_14769(pauStack_344);
    }
    if (pauStack_338 != (undefined1 (*) [16])0x0) {
      pppppuStack_334 = (uint *****)0x0;
      unnamed_function_14769(pauStack_338);
    }
  }
  pppuVar56 = uStack_328;
  if ((uStack_328 != (uint ***)0x0) &&
     (ppuVar75 = uStack_328[1], uStack_328[1] = (uint **)((int)ppuVar75 + -1),
     ppuVar75 == (uint **)0x0)) {
    (**(code **)(ZEXT48((*uStack_328)[2]) * 4))(uStack_328);
    ppuVar75 = pppuVar56[2];
    if ((ppuVar75 == (uint **)0x0) ||
       (pppuVar56[2] = (uint **)((int)ppuVar75 + -1), ppuVar75 == (uint **)0x0)) {
      (**(code **)(ZEXT48((*pppuVar56)[4]) * 4))(pppuVar56);
    }
  }
  piVar35 = (int *)uStack_244._4_4_;
  uVar79 = CONCAT44(ppppuStack_1b4,pppppppuStack_1b8);
  if ((uStack_244._4_4_ != (uint ****)0x0) &&
     (iVar24 = ((int *)uStack_244._4_4_)[1], ((int *)uStack_244._4_4_)[1] = iVar24 + -1, iVar24 == 0
     )) {
    iVar24 = (int)*uStack_244._4_4_;
    uStack_244 = uVar79;
    (**(code **)((ulonglong)*(uint *)(iVar24 + 8) * 4))(piVar35);
    iVar24 = piVar35[2];
    if ((iVar24 == 0) || (piVar35[2] = iVar24 + -1, uVar79 = uStack_244, iVar24 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar35 + 0x10) * 4))(piVar35);
      uVar79 = uStack_244;
    }
  }
  uStack_244 = uVar79;
  bVar1 = true;
code_r0x800f8f7e:
  iVar24 = (int)(uint *******)uStack_244;
  unnamed_function_7468((uint *******)uStack_244);
  unnamed_function_1405(&iStack_250,*(undefined4 *)piVar32[0x16],puVar36 + 1);
  uStack_254 = 3;
  uStack_258 = 0x140f7f;
  uStack_2f8 = 0x300140f7f;
  uVar23 = unnamed_function_7014(param1_02,&uStack_2f8);
  iStack_25c = 0;
  uStack_264 = 0;
  uStack_268 = 0;
  uStack_270 = 0;
  uStack_274 = 0;
  uStack_27c = 0;
  uVar78 = 1;
  if (1 < *(uint *)(iVar24 + 0x28)) {
    uVar78 = *(uint *)(iVar24 + 0x28);
  }
code_r0x800f9025:
  if (uVar53 < *(uint *)((int)puVar36 + 0xc)) {
    uVar42 = *param2;
    unnamed_function_1287(&pppppppuStack_1b8,*(int *)(puVar36 + 1) + uVar53 * 0x10);
    iVar24 = unnamed_function_169(uVar42,&pppppppuStack_1b8);
    if ((int)uStack_1b0 < 0) {
      unnamed_function_14769(pppppppuStack_1b8);
    }
    if ((iVar24 == 0) || (puVar44 = *(ulonglong **)(iVar24 + 0x14), puVar44 == (ulonglong *)0x0))
    goto code_r0x800f9114;
    iVar69 = (int)*(char *)((int)puVar44 + 0xb);
    iVar24 = *(int *)((int)puVar44 + 4);
    if (-1 < iVar69) {
      iVar24 = iVar69;
    }
    if (iVar24 == 0) {
      if (uVar53 < uStack_24c) {
        puVar43 = (ulonglong *)(iStack_250 + uVar53 * 0xc);
        if (*(char *)((int)puVar43 + 0xb) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_288,(int)*puVar43,*(undefined4 *)((int)puVar43 + 4));
        }
        else {
          uStack_280 = (uint)puVar43[1];
          uStack_288 = *puVar43;
        }
      }
      else {
        uStack_288 = uStack_288 & 0xffffffffffffff00;
        uStack_280 = uStack_280 & 0xffffff;
      }
    }
    else if (-1 < iVar69) {
      uStack_280 = (uint)puVar44[1];
      uStack_288 = *puVar44;
    }
    else {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_288,(int)*puVar44,*(int *)((int)puVar44 + 4));
    }
    uVar42 = (undefined4)puVar44[6];
    uStack_10._0_2_ = (undefined2)uVar42;
    uStack_10._2_1_ = (undefined1)((uint)uVar42 >> 0x10);
    uStack_10._3_1_ = (undefined1)((uint)uVar42 >> 0x18);
    ppppuStack_c = *(uint *****)((int)puVar44 + 0x34);
    if (ppppuStack_c != (uint ****)0x0) {
      ppppuStack_c[1] = (uint ***)((int)ppppuStack_c[1] + 1);
    }
  }
  else {
code_r0x800f9114:
    if (uVar53 < uStack_24c) {
      puVar44 = (ulonglong *)(iStack_250 + uVar53 * 0xc);
      if (*(char *)((int)puVar44 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_288,(int)*puVar44,*(undefined4 *)((int)puVar44 + 4));
      }
      else {
        uStack_280 = (uint)puVar44[1];
        uStack_288 = *puVar44;
      }
    }
    else {
      uStack_288 = uStack_288 & 0xffffffffffffff00;
      uStack_280 = uStack_280 & 0xffffff;
    }
    uStack_10._0_2_ = 0;
    uStack_10._2_1_ = 0;
    uStack_10._3_1_ = 0;
    ppppuStack_c = (uint ****)0x0;
    puVar44 = (ulonglong *)0x0;
  }
  unnamed_function_1291(&pppppppuStack_1b8,&uStack_288,&uStack_10,piVar32[0x10],piVar32[0x1e]);
  unnamed_function_1292(&ppppuStack_290,puVar44,&pppppppuStack_1b8);
  ppppuVar58 = ppppuStack_1b4;
  if ((ppppuStack_1b4 != (uint ****)0x0) &&
     (pppuVar56 = ppppuStack_1b4[1], ppppuStack_1b4[1] = (uint ***)((int)pppuVar56 + -1),
     pppuVar56 == (uint ***)0x0)) {
    (**(code **)(ZEXT48((*ppppuVar58)[2]) * 4))(ppppuVar58);
    pppuVar56 = ppppuVar58[2];
    if ((pppuVar56 == (uint ***)0x0) ||
       (ppppuVar58[2] = (uint ***)((int)pppuVar56 + -1), pppuVar56 == (uint ***)0x0)) {
      (**(code **)(ZEXT48((*ppppuVar58)[4]) * 4))(ppppuVar58);
    }
  }
  ppppuVar58 = ppppuStack_c;
  if ((ppppuStack_c != (uint ****)0x0) &&
     (pppuVar56 = ppppuStack_c[1], ppppuStack_c[1] = (uint ***)((int)pppuVar56 + -1),
     pppuVar56 == (uint ***)0x0)) {
    (**(code **)(ZEXT48((*ppppuStack_c)[2]) * 4))(ppppuStack_c);
    pppuVar56 = ppppuVar58[2];
    if ((pppuVar56 == (uint ***)0x0) ||
       (ppppuVar58[2] = (uint ***)((int)pppuVar56 + -1), pppuVar56 == (uint ***)0x0)) {
      (**(code **)(ZEXT48((*ppppuVar58)[4]) * 4))(ppppuVar58);
    }
  }
  if (ppppuStack_290 == (uint ****)0x0) {
    iVar24 = (int)uStack_280._3_1_;
    pppppuVar27 = (uint *****)uStack_288;
    if (-1 < iVar24) {
      pppppuVar27 = (uint *****)&uStack_288;
    }
    iVar69 = uStack_288._4_4_;
    if (-1 < iVar24) {
      iVar69 = iVar24;
    }
    psVar45 = (short *)((int)pppppuVar27 + iVar69);
    pppppuVar72 = pppppuVar27;
    while( true ) {
      bVar12 = false;
      if ((iVar69 < 3) ||
         (psVar25 = (short *)unnamed_function_14742(pppppuVar72,0x73,iVar69 + -2), bVar12 = false,
         psVar25 == (short *)0x0)) goto code_r0x800f9508;
      if (*psVar25 == 0x7573 && (char)psVar25[1] == 'b') break;
      pppppuVar72 = (uint *****)((int)psVar25 + 1);
      iVar69 = (int)psVar45 - (int)pppppuVar72;
    }
    bVar12 = psVar25 != psVar45;
    psVar45 = psVar25;
code_r0x800f9508:
    bStack_291 = bVar12 & (int)psVar45 - (int)pppppuVar27 != -1;
    unnamed_function_640(&uStack_270,&bStack_291);
    unnamed_function_640(&uStack_27c,&bStack_291);
    uStack_168 = 0;
    uStack_160 = 0;
    uStack_13c = 0;
    uStack_134 = 0;
    piStack_1a8 = (int *)0x0;
    piStack_1a4 = (int *)((uint)piStack_1a4 & 0xffffff00);
    pppppppuStack_1b8 = SUB164(ZEXT816(0),0);
    pppppppuStack_1b8 = (uint *******)0x0;
    ppppuStack_1b4 = SUB164(ZEXT816(0),4);
    ppppuStack_1b4 = (uint ****)0x0;
    uStack_1b0 = (int *)0x0;
    piStack_1ac = (int *)0x0;
    lStack_170 = 0x3ff0000000000000;
    auStack_180._8_8_ = 0x3ff0000000000000;
    auStack_180._0_8_ = 0x3ff0000000000000;
    uStack_188 = 0;
    lStack_190 = 0x3ff0000000000000;
    auStack_1a0._8_8_ = 0x3ff0000000000000;
    auStack_1a0._0_8_ = 0x3ff0000000000000;
    bStack_140 = 0;
    uStack_148 = 0x3ff0000000000000;
    auStack_158._8_8_ = 0x3ff0000000000000;
    auStack_158._0_8_ = 0x3ff0000000000000;
    uStack_130 = 0x3fe0000000000000;
    uStack_298 = (uint **)0x0;
    uStack_2a0 = 0;
    if (bStack_291 == 0) {
      iVar69 = (int)uStack_20._3_1_;
      iVar24 = uStack_28._4_4_;
      if (-1 < iVar69) {
        iVar24 = iVar69;
      }
      if (iVar24 == 4) {
        uVar42 = 0x13a2cd;
        piVar35 = (int *)uStack_28;
        if (-1 < iVar69) {
          piVar35 = (int *)&uStack_28;
        }
        if (*piVar35 != 0x65636166) {
          uVar42 = 0x13d2ca;
        }
      }
      else {
        uVar42 = 0x13d2ca;
      }
    }
    else {
      uVar42 = 0x13a2cd;
    }
    export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_externalEPKc
              (&pppppppuStack_1b8,uVar42);
    uVar79 = uStack_168;
    if (bStack_291 == 0) {
      iVar69 = (int)uStack_20._3_1_;
      iVar24 = uStack_28._4_4_;
      if (-1 < iVar69) {
        iVar24 = iVar69;
      }
      if (iVar24 == 4) {
        piVar35 = (int *)uStack_28;
        if (-1 < iVar69) {
          piVar35 = (int *)&uStack_28;
        }
        if (*piVar35 == 0x65636166) {
          uStack_13c = CONCAT17(1,(uint7)uStack_13c);
          iVar24 = piVar32[0x23];
          uVar79 = *(undefined8 *)(piVar32 + 0x22);
          if (iVar24 != 0) {
            *(int *)(iVar24 + 4) = *(int *)(iVar24 + 4) + 1;
          }
          piVar35 = uStack_168._4_4_;
          if ((uStack_168._4_4_ != (int *)0x0) &&
             (iVar24 = uStack_168._4_4_[1], uStack_168._4_4_[1] = iVar24 + -1, iVar24 == 0)) {
            iVar24 = *uStack_168._4_4_;
            uStack_168 = uVar79;
            (**(code **)((ulonglong)*(uint *)(iVar24 + 8) * 4))(piVar35);
            iVar24 = piVar35[2];
            if ((iVar24 == 0) || (piVar35[2] = iVar24 + -1, uVar79 = uStack_168, iVar24 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar35 + 0x10) * 4))(piVar35);
              uVar79 = uStack_168;
            }
          }
        }
      }
    }
    uStack_168 = uVar79;
    piVar35 = piStack_1a8;
    if (bStack_291 == 1) {
      piStack_1ac = *(int **)piVar32[0x1e];
      piVar46 = (int *)((int *)piVar32[0x1e])[1];
      if (piVar46 != (int *)0x0) {
        piVar46[1] = piVar46[1] + 1;
      }
      if ((piStack_1a8 != (int *)0x0) &&
         (iVar24 = piStack_1a8[1], piStack_1a8[1] = iVar24 + -1, iVar24 == 0)) {
        iVar24 = *piStack_1a8;
        piStack_1a8 = piVar46;
        (**(code **)((ulonglong)*(uint *)(iVar24 + 8) * 4))(piVar35);
        iVar24 = piVar35[2];
        if ((iVar24 == 0) || (piVar35[2] = iVar24 + -1, piVar46 = piStack_1a8, iVar24 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar35 + 0x10) * 4))(piVar35);
          piVar46 = piStack_1a8;
        }
      }
      piStack_1a8 = piVar46;
      piStack_1a4 = (int *)CONCAT31(piStack_1a4._1_3_,1);
      ppppuStack_c = (uint ****)((uint)ppppuStack_c & 0xffffff00);
      uStack_10._0_2_ = 0x6b73;
      uStack_10._2_1_ = 0x69;
      uStack_10._3_1_ = 0x6e;
      cStack_5 = '\x04';
      piVar35 = *(int **)(piVar32[2] + 0xf4);
      do {
        iVar69 = (int)*(char *)((int)piVar35 + 0xb);
        iVar24 = piVar35[1];
        if (-1 < iVar69) {
          iVar24 = iVar69;
        }
        if (iVar24 == 4) {
          piVar46 = (int *)*piVar35;
          if (-1 < iVar69) {
            piVar46 = piVar35;
          }
          if (*piVar46 == 0x6e696b73) goto code_r0x800f986c;
        }
        piVar35 = piVar35 + 10;
      } while( true );
    }
    piVar46 = (int *)piVar32[0x1c];
    piStack_1ac = (int *)*piVar46;
    if (piStack_1ac == (int *)0x0) {
      piVar46 = (int *)piVar32[0x10];
      piStack_1ac = (int *)*piVar46;
    }
    piVar46 = (int *)piVar46[1];
    if (piVar46 != (int *)0x0) {
      piVar46[1] = piVar46[1] + 1;
    }
    if ((piStack_1a8 != (int *)0x0) &&
       (iVar24 = piStack_1a8[1], piStack_1a8[1] = iVar24 + -1, iVar24 == 0)) {
      iVar24 = *piStack_1a8;
      piStack_1a8 = piVar46;
      (**(code **)((ulonglong)*(uint *)(iVar24 + 8) * 4))(piVar35);
      iVar24 = piVar35[2];
      if ((iVar24 == 0) || (piVar35[2] = iVar24 + -1, piVar46 = piStack_1a8, iVar24 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar35 + 0x10) * 4))(piVar35);
        piVar46 = piStack_1a8;
      }
    }
    piStack_1a8 = piVar46;
    lStack_190 = 0x3ff0000000000000;
    auStack_1a0._8_8_ = 0x3ff0000000000000;
    auStack_1a0._0_8_ = 0x3ff0000000000000;
    piStack_1a4 = (int *)CONCAT31(piStack_1a4._1_3_,1);
    iVar24 = unnamed_function_7010(uVar23);
    if ((iVar24 != 0) &&
       ((((piVar35 = (int *)piVar32[0x1a], *piVar35 == 0 || (piVar35[2] == 0)) || (piVar35[8] < 1))
        && (iVar24 = unnamed_function_1127(&uStack_f8), -1 < iVar24)))) {
      uStack_2a4 = 4;
      uStack_2a8 = 0x131aa8;
      uStack_300 = 0x400131aa8;
      pcVar21 = (char *)unnamed_function_7014(param1_02,&uStack_300);
      uStack_2a9 = 0;
      ppppuStack_2b4 = (uint ****)((uint)ppppuStack_2b4 & 0xffffff00);
      ppppuVar58 = *(uint *****)(pcVar21 + 0x10);
      if (*pcVar21 != '\x03') {
        ppppuVar58 = (uint ****)&ppppuStack_2b4;
      }
      if (*(char *)((int)ppppuVar58 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_10,*ppppuVar58,ppppuVar58[1]);
      }
      else {
        pppuVar56 = ppppuVar58[2];
        uStack_8 = SUB41(pppuVar56,0);
        uStack_7 = (undefined2)((uint)pppuVar56 >> 8);
        cStack_5 = (char)((uint)pppuVar56 >> 0x18);
        uVar79 = *(undefined8 *)ppppuVar58;
        uStack_10._0_2_ = (undefined2)uVar79;
        uStack_10._2_1_ = (undefined1)((ulonglong)uVar79 >> 0x10);
        uStack_10._3_1_ = (undefined1)((ulonglong)uVar79 >> 0x18);
        ppppuStack_c = (uint ****)((ulonglong)uVar79 >> 0x20);
      }
      bVar12 = true;
      ppppuVar71 = (uint ****)(int)cStack_5;
      ppppuVar58 = ppppuStack_c;
      if (-1 < (int)ppppuVar71) {
        ppppuVar58 = ppppuVar71;
      }
      if (ppppuVar58 == (uint ****)0x4) {
        piVar35 = (int *)CONCAT13(uStack_10._3_1_,CONCAT12(uStack_10._2_1_,(undefined2)uStack_10));
        if (-1 < (int)ppppuVar71) {
          piVar35 = &uStack_10;
        }
        bVar12 = *piVar35 != 0x72696168;
      }
      if ((int)ppppuVar71 < 0) {
        unnamed_function_14769
                  (CONCAT13(uStack_10._3_1_,CONCAT12(uStack_10._2_1_,(undefined2)uStack_10)));
      }
      if (bVar12) {
        iVar24 = unnamed_function_1127(&uStack_f8);
        if (iVar24 < 1) {
          iVar24 = 0;
        }
        lStack_190 = alStack_e0[iVar24 * 3];
        auStack_1a0 = *(undefined1 (*) [16])(auStack_f0 + iVar24 * 0x18);
        iVar69 = (int)uStack_20._3_1_;
        iVar24 = uStack_28._4_4_;
        if (-1 < iVar69) {
          iVar24 = iVar69;
        }
        ppppuVar58 = (uint ****)(iVar24 + 4);
        if ((uint ****)0x7fffffee < ppppuVar58) {
          unnamed_function_209();
          do {
            halt_trap();
          } while( true );
        }
        puVar26 = (undefined8 *)(int *)uStack_28;
        if (ppppuVar58 < (uint ****)0xb) {
          cStack_5 = (char)ppppuVar58;
          puVar55 = &uStack_10;
        }
        else {
          puVar55 = (undefined4 *)export::_Znwm(((uint)ppppuVar58 & 0x7ffffff0) + 0x10);
          iVar73 = ((uint)ppppuVar58 & 0x7ffffff0) + 0x80000010;
          uStack_8 = (undefined1)iVar73;
          uStack_7 = (undefined2)((uint)iVar73 >> 8);
          cStack_5 = (char)((uint)iVar73 >> 0x18);
          uStack_10._0_2_ = SUB42(puVar55,0);
          uStack_10._2_1_ = (undefined1)((uint)puVar55 >> 0x10);
          uStack_10._3_1_ = (undefined1)((uint)puVar55 >> 0x18);
          ppppuStack_c = ppppuVar58;
        }
        *puVar55 = 0x3a657964;
        if (iVar24 != 0) {
          if (-1 < iVar69) {
            puVar26 = &uStack_28;
          }
          memory_copy(0,0,iVar24,puVar26,puVar55 + 1);
        }
        *(undefined1 *)((int)(puVar55 + 1) + iVar24) = 0;
        if ((int)uStack_298 < 0) {
          unnamed_function_14769((uint ******)uStack_2a0);
        }
        uStack_298 = (uint **)CONCAT13(cStack_5,CONCAT21(uStack_7,uStack_8));
        uStack_2a0 = CONCAT44(ppppuStack_c,
                              CONCAT13(uStack_10._3_1_,
                                       CONCAT12(uStack_10._2_1_,(undefined2)uStack_10)));
      }
    }
    goto code_r0x800f9bc6;
  }
  pppppppuStack_1b8 = (uint *******)((uint)pppppppuStack_1b8 & 0xffffff00);
  unnamed_function_640(&uStack_270,&pppppppuStack_1b8);
  pppppppuStack_1b8 = (uint *******)CONCAT31(pppppppuStack_1b8._1_3_,1);
  unnamed_function_640(&uStack_27c,&pppppppuStack_1b8);
  unnamed_function_1238(&pppppppuStack_1b8,ppppuStack_290);
  ppppuVar58 = ppppuStack_1b4;
  pppppppuVar49 = pppppppuStack_1b8;
  if ((ppppuStack_1b4 != (uint ****)0x0) &&
     (pppuVar56 = ppppuStack_1b4[1], ppppuStack_1b4[1] = (uint ***)((int)pppuVar56 + -1),
     pppuVar56 == (uint ***)0x0)) {
    (**(code **)(ZEXT48((*ppppuVar58)[2]) * 4))(ppppuVar58);
    pppuVar56 = ppppuVar58[2];
    if ((pppuVar56 == (uint ***)0x0) ||
       (ppppuVar58[2] = (uint ***)((int)pppuVar56 + -1), pppuVar56 == (uint ***)0x0)) {
      (**(code **)(ZEXT48((*ppppuVar58)[4]) * 4))(ppppuVar58);
    }
  }
  if (pppppppuVar49 != (uint *******)0x0) {
    piVar35 = (int *)piVar32[0x20];
    puVar54 = (uint *)(*piVar35 + piVar35[1] * 8);
    uStack_10._0_2_ = SUB42(puVar54,0);
    uStack_10._2_1_ = (undefined1)((uint)puVar54 >> 0x10);
    uStack_10._3_1_ = (undefined1)((uint)puVar54 >> 0x18);
    ppppuStack_1b4 = (uint ****)&ppppuStack_290;
    pppppppuStack_1b8 = (uint *******)&uStack_10;
    if (piVar35[1] == piVar35[2]) {
      uStack_1b0 = piVar35;
      unnamed_function_509(&pppppppuStack_1b8);
      puVar54 = (uint *)CONCAT13(uStack_10._3_1_,CONCAT12(uStack_10._2_1_,(undefined2)uStack_10));
    }
    else {
      *puVar54 = (uint)ppppuStack_290;
      puVar54[1] = (uint)ppuStack_28c;
      if (ppuStack_28c != (uint **)0x0) {
        ppuStack_28c[1] = (uint *)((int)ppuStack_28c[1] + 1);
      }
      puVar54 = puVar54 + 2;
    }
    piVar35[1] = (int)puVar54 - *piVar35 >> 3;
  }
  puVar54 = (uint *)uStack_264 + uStack_264._4_4_ * 2;
  uStack_10._0_2_ = SUB42(puVar54,0);
  uStack_10._2_1_ = (undefined1)((uint)puVar54 >> 0x10);
  uStack_10._3_1_ = (undefined1)((uint)puVar54 >> 0x18);
  uStack_1b0 = (int *)&uStack_264;
  ppppuStack_1b4 = (uint ****)&ppppuStack_290;
  pppppppuStack_1b8 = (uint *******)&uStack_10;
  if (uStack_264._4_4_ == iStack_25c) {
    unnamed_function_509(&pppppppuStack_1b8);
    puVar54 = (uint *)CONCAT13(uStack_10._3_1_,CONCAT12(uStack_10._2_1_,(undefined2)uStack_10));
  }
  else {
    *puVar54 = (uint)ppppuStack_290;
    puVar54[1] = (uint)ppuStack_28c;
    if (ppuStack_28c != (uint **)0x0) {
      ppuStack_28c[1] = (uint *)((int)ppuStack_28c[1] + 1);
    }
    puVar54 = puVar54 + 2;
  }
  uStack_264 = CONCAT44((int)puVar54 - (int)(uint *)uStack_264 >> 3,(uint *)uStack_264);
  goto code_r0x800fabeb;
code_r0x800f986c:
  lStack_190 = *(longlong *)(piVar35 + 8);
  auStack_1a0 = *(undefined1 (*) [16])(piVar35 + 4);
  if ((int)uStack_298 < 0) {
    uStack_2a0 = CONCAT44(4,(uint ******)uStack_2a0);
    ppuVar75 = (uint **)(uint ******)uStack_2a0;
  }
  else {
    uStack_298 = (uint **)CONCAT13(4,(undefined3)uStack_298);
    ppuVar75 = (uint **)&uStack_2a0;
  }
  *(undefined1 *)(ppuVar75 + 1) = 0;
  *ppuVar75 = (uint *)0x6e696b73;
code_r0x800f9bc6:
  iVar24 = (int)uStack_280._3_1_;
  pppppuVar27 = (uint *****)uStack_288;
  if (-1 < iVar24) {
    pppppuVar27 = (uint *****)&uStack_288;
  }
  iVar69 = uStack_288._4_4_;
  if (-1 < iVar24) {
    iVar69 = iVar24;
  }
  plVar47 = (longlong *)((int)pppppuVar27 + iVar69);
  pppppuVar72 = pppppuVar27;
  while( true ) {
    bVar12 = true;
    if ((iVar69 < 10) ||
       (plVar50 = (longlong *)unnamed_function_14742(pppppuVar72,100,iVar69 + -9), bVar12 = true,
       plVar50 == (longlong *)0x0)) goto code_r0x800f9c5a;
    if (*plVar50 == 0x697461726f636564 && (short)plVar50[1] == 0x6e6f) break;
    pppppuVar72 = (uint *****)((int)plVar50 + 1);
    iVar69 = (int)plVar47 - (int)pppppuVar72;
  }
  bVar12 = plVar50 == plVar47;
  plVar47 = plVar50;
code_r0x800f9c5a:
  uStack_2b8 = 4;
  uStack_2bc = 0x131aa8;
  uStack_308 = 0x400131aa8;
  pcVar21 = (char *)unnamed_function_7014(param1_02,&uStack_308);
  uStack_2a9 = 0;
  ppppuStack_2b4 = (uint ****)((uint)ppppuStack_2b4 & 0xffffff00);
  ppppuVar58 = *(uint *****)(pcVar21 + 0x10);
  if (*pcVar21 != '\x03') {
    ppppuVar58 = (uint ****)&ppppuStack_2b4;
  }
  if (*(char *)((int)ppppuVar58 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_10,*ppppuVar58,ppppuVar58[1]);
  }
  else {
    pppuVar56 = ppppuVar58[2];
    uStack_8 = SUB41(pppuVar56,0);
    uStack_7 = (undefined2)((uint)pppuVar56 >> 8);
    cStack_5 = (char)((uint)pppuVar56 >> 0x18);
    uVar79 = *(undefined8 *)ppppuVar58;
    uStack_10._0_2_ = (undefined2)uVar79;
    uStack_10._2_1_ = (undefined1)((ulonglong)uVar79 >> 0x10);
    uStack_10._3_1_ = (undefined1)((ulonglong)uVar79 >> 0x18);
    ppppuStack_c = (uint ****)((ulonglong)uVar79 >> 0x20);
  }
  ppppuVar71 = (uint ****)(int)cStack_5;
  ppppuVar58 = ppppuStack_c;
  if (-1 < (int)ppppuVar71) {
    ppppuVar58 = ppppuVar71;
  }
  if (ppppuVar58 == (uint ****)0x4) {
    piVar35 = (int *)CONCAT13(uStack_10._3_1_,CONCAT12(uStack_10._2_1_,(undefined2)uStack_10));
    if (-1 < (int)ppppuVar71) {
      piVar35 = &uStack_10;
    }
    bVar31 = *piVar35 == 0x72696168;
  }
  else {
    bVar31 = false;
  }
  bVar30 = bStack_291 ^ 1;
  if ((int)ppppuVar71 < 0) {
    unnamed_function_14769
              (CONCAT13(uStack_10._3_1_,CONCAT12(uStack_10._2_1_,(undefined2)uStack_10)));
  }
  if ((byte)(bVar31 & bVar30 & ((int)plVar47 - (int)pppppuVar27 == -1 | bVar12)) != 0) {
    plVar50 = *(longlong **)(piVar32[2] + 0xf4);
    plVar47 = plVar50;
    do {
      iVar69 = (int)*(char *)((int)plVar47 + 0xb);
      iVar24 = *(int *)((int)plVar47 + 4);
      if (-1 < iVar69) {
        iVar24 = iVar69;
      }
      if (iVar24 == 4) {
        plVar48 = *(longlong **)plVar47;
        if (-1 < iVar69) {
          plVar48 = plVar47;
        }
        if ((int)*plVar48 == 0x72696168) goto code_r0x800f9db2;
      }
      plVar47 = plVar47 + 5;
    } while( true );
  }
code_r0x800f9ed9:
  iVar69 = (int)uStack_280._3_1_;
  iVar24 = uStack_288._4_4_;
  if (-1 < iVar69) {
    iVar24 = iVar69;
  }
  if (3 < iVar24) {
    pppppuVar27 = (uint *****)uStack_288;
    if (-1 < iVar69) {
      pppppuVar27 = (uint *****)&uStack_288;
    }
    piVar35 = (int *)((int)pppppuVar27 + iVar24);
    pppppuVar72 = pppppuVar27;
    while (piVar46 = (int *)unnamed_function_14742(pppppuVar72,0x68,iVar24 + -3),
          piVar46 != (int *)0x0) {
      if (*piVar46 == 0x72696168) {
        if ((piVar46 != piVar35) && ((int)piVar46 - (int)pppppuVar27 != -1)) {
          plVar50 = *(longlong **)(piVar32[2] + 0xf4);
          plVar47 = plVar50;
          goto code_r0x800f9f85;
        }
        break;
      }
      pppppuVar72 = (uint *****)((int)piVar46 + 1);
      iVar24 = (int)piVar35 - (int)pppppuVar72;
      if (iVar24 < 4) break;
    }
  }
code_r0x800fa0eb:
  iVar24 = piVar32[2];
  if ((*(char *)(iVar24 + 0x2a1) != '\x01') || (piStack_1ac == (int *)0x0)) goto code_r0x800fa19b;
  bVar12 = -1 < uStack_1b0._3_1_;
  ppppuVar58 = ppppuStack_1b4;
  if (bVar12) {
    ppppuVar58 = (uint ****)(int)uStack_1b0._3_1_;
  }
  if (ppppuVar58 == (uint ****)0x4) {
    pppppppuVar49 = pppppppuStack_1b8;
    if (bVar12) {
      pppppppuVar49 = (uint *******)&pppppppuStack_1b8;
    }
    if ((*pppppppuVar49 != (uint ******)0x72696168) &&
       ((*pppppppuVar49 != (uint ******)0x6e696b73 || ((bStack_291 & 1) == 0))))
    goto code_r0x800fa19b;
  }
  else {
    if (ppppuVar58 != (uint ****)0x5) goto code_r0x800fa19b;
    pppppppuVar49 = pppppppuStack_1b8;
    if (bVar12) {
      pppppppuVar49 = (uint *******)&pppppppuStack_1b8;
    }
    if (*pppppppuVar49 != (uint ******)0x746f6c63 || *(char *)(pppppppuVar49 + 1) != 'h')
    goto code_r0x800fa19b;
  }
  uStack_13c._0_6_ = CONCAT15(1,(undefined5)uStack_13c);
code_r0x800fa19b:
  if (*(char *)(iVar24 + 0x199) == '\x01') {
    uStack_13c._0_5_ = CONCAT14(1,(undefined4)uStack_13c);
  }
  bVar12 = false;
  iVar73 = (int)uStack_20._3_1_;
  iVar69 = uStack_28._4_4_;
  if (-1 < iVar73) {
    iVar69 = iVar73;
  }
  if (iVar69 == 4) {
    piVar35 = (int *)uStack_28;
    if (-1 < iVar73) {
      piVar35 = (int *)&uStack_28;
    }
    bVar12 = *piVar35 == 0x65636166;
  }
  bVar31 = -1 < uStack_1b0._3_1_;
  ppppuVar58 = ppppuStack_1b4;
  if (bVar31) {
    ppppuVar58 = (uint ****)(int)uStack_1b0._3_1_;
  }
  if (ppppuVar58 == (uint ****)0x4) {
    pppppppuVar49 = pppppppuStack_1b8;
    if (bVar31) {
      pppppppuVar49 = (uint *******)&pppppppuStack_1b8;
    }
    if (*pppppppuVar49 == (uint ******)0x72696168) {
      bStack_140 = 1;
    }
  }
  if ((bStack_291 & 1) == 0 && bVar1) {
    bStack_140 = 1;
  }
  bVar30 = bVar12 & (bStack_291 ^ 1);
  if (bVar30 == 0 && ((*(byte *)(iVar24 + 0x2a0) ^ 0xff) & 1) == 0) {
    if (ppppuVar58 != (uint ****)0x4) {
      uVar84 = 0;
    }
    else {
      pppppppuVar49 = pppppppuStack_1b8;
      if (bVar31) {
        pppppppuVar49 = (uint *******)&pppppppuStack_1b8;
      }
      uVar84 = (uint)(*pppppppuVar49 == (uint ******)0x72696168);
    }
    uVar84 = (uint)(*(int **)piVar32[0x1c] == (int *)0x0 || *(int **)piVar32[0x1c] != piStack_1ac) &
             ((uVar84 | bStack_140) ^ 1);
  }
  else {
    uVar84 = 0;
  }
  unnamed_function_1239(&uStack_2c4,&pppppppuStack_1b8,uVar84,*(double *)(iVar24 + 0x2b0));
  iVar24 = (int)uStack_2a0._4_4_;
  if (-1 < uStack_298._3_1_) {
    iVar24 = (int)uStack_298._3_1_;
  }
  if (iVar24 != 0) {
    pppuVar56 = (uint ***)uStack_2c4;
    puVar26 = (undefined8 *)export::_Znwm(0x10);
    *(undefined1 *)((int)puVar26 + 0xb) = 0;
    *puVar26 = CONCAT17((undefined1)uRam00143fa5,uRam00143f9e);
    *(undefined4 *)((int)puVar26 + 7) = uRam00143fa5;
    ppppuStack_c = (uint ****)0xb;
    uStack_8 = 0x10;
    uStack_7 = 0;
    cStack_5 = -0x80;
    uStack_10._0_2_ = SUB42(puVar26,0);
    uStack_10._2_1_ = (undefined1)((uint)puVar26 >> 0x10);
    uStack_10._3_1_ = (undefined1)((uint)puVar26 >> 0x18);
    puStack_18 = &uStack_10;
    pppuStack_14 = pppuVar56 + 0x3a;
    unnamed_function_684(&ppppuStack_2b4,&pppuStack_14,puStack_18,&puStack_18);
    pppuVar56 = (uint ***)(ppppuStack_2b4 + 5);
    if (pppuVar56 != (uint ***)&uStack_2a0) {
      iVar24 = (int)uStack_298._3_1_;
      if (*(char *)((int)ppppuStack_2b4 + 0x1f) < '\0') {
        iVar69 = (int)uStack_2a0._4_4_;
        pppuVar77 = (uint ***)(uint ******)uStack_2a0;
        if (-1 < iVar24) {
          iVar69 = iVar24;
          pppuVar77 = (uint ***)&uStack_2a0;
        }
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                  (pppuVar56,pppuVar77,iVar69);
      }
      else if (iVar24 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                  (pppuVar56,(uint ******)uStack_2a0,uStack_2a0._4_4_);
      }
      else {
        ppppuStack_2b4[7] = (uint ***)uStack_298;
        *(undefined8 *)pppuVar56 = uStack_2a0;
      }
    }
    if (cStack_5 < '\0') {
      unnamed_function_14769
                (CONCAT13(uStack_10._3_1_,CONCAT12(uStack_10._2_1_,(undefined2)uStack_10)));
    }
  }
  if (bVar30 != 0) {
    unnamed_function_570((uint ***)uStack_2c4 + 0x35,0x13a52f,1);
  }
  ppppuVar71 = (uint ****)(int)uStack_1b0._3_1_;
  ppppuVar58 = ppppuStack_1b4;
  if (-1 < (int)ppppuVar71) {
    ppppuVar58 = ppppuVar71;
  }
  if (ppppuVar58 == (uint ****)0x4) {
    pppppppuVar49 = pppppppuStack_1b8;
    if (-1 < (int)ppppuVar71) {
      pppppppuVar49 = (uint *******)&pppppppuStack_1b8;
    }
    if (((*pppppppuVar49 == (uint ******)0x72696168) &&
        (((uint ***)uStack_2c4)[0x6e] != (uint **)0x0)) &&
       (pppuVar56 = (uint ***)((uint ***)uStack_2c4)[0x6d], pppuVar56 != (uint ***)0x0)) {
      pppuVar77 = (uint ***)uStack_2c4 + 0x6d;
code_r0x800fa464:
      do {
        ppuVar75 = (uint **)(int)*(char *)((int)pppuVar56 + 0x1b);
        pppuVar52 = (uint ***)pppuVar56[4];
        if (-1 < (int)ppuVar75) {
          pppuVar52 = pppuVar56 + 4;
        }
        ppuVar66 = pppuVar56[5];
        if (-1 < (int)ppuVar75) {
          ppuVar66 = ppuVar75;
        }
        ppuVar75 = ppuVar66;
        if ((uint **)0xc < ppuVar66) {
          ppuVar75 = (uint **)0xd;
        }
        iVar24 = unnamed_function_14743(pppuVar52,0x13a613,ppuVar75);
        if (iVar24 == 0) {
          if (ppuVar66 != (uint **)0xd) {
            if ((uint **)0xc >= ppuVar66) goto code_r0x800fa953;
            goto code_r0x800fa4b5;
          }
          if ((pppuVar56 != pppuVar77) && (pppuVar56[7] != (uint **)0x0)) {
            iVar24 = (int)(uint *******)uStack_244;
            uStack_8 = 0;
            uStack_10._0_2_ = 0x6f70;
            uStack_10._2_1_ = 0x73;
            uStack_10._3_1_ = 0x69;
            ppppuStack_c = (uint ****)0x6e6f6974;
            cStack_5 = '\b';
            unnamed_function_6757(&ppppuStack_2b4,(uint *******)uStack_244,&uStack_10);
            if (cStack_5 < '\0') {
              unnamed_function_14769
                        (CONCAT13(uStack_10._3_1_,CONCAT12(uStack_10._2_1_,(undefined2)uStack_10)));
            }
            if (ppppuStack_2b4 == (uint ****)0x0) {
              bVar12 = false;
            }
            else {
              puVar54 = (uint *)0x0;
              if (uVar53 < *(uint *)(iVar24 + 0x28)) {
                puVar54 = (uint *)(*(int *)(iVar24 + 0x24) + uVar53 * 0xc);
              }
              iVar69 = *(int *)(iVar24 + 0x1c);
              piVar35 = *(int **)(iVar24 + 0x20);
              if (piVar35 != (int *)0x0) {
                piVar35[1] = piVar35[1] + 1;
              }
              uVar84 = *(byte *)(ppppuStack_2b4 + 4) - 1 & 0xff;
              if (uVar84 < 4) {
                uVar84 = (uint)*(byte *)(uVar84 + 0x175d30);
              }
              else {
                uVar84 = 2;
              }
              uVar84 = ((uint)ppppuStack_2b4[2] >> (uVar84 & 0x1f)) / (uint)ppppuStack_2b4[5];
              bVar12 = false;
              if (((puVar54 == (uint *)0x0) || (iVar69 == 0)) || (puVar54[1] == 0)) {
                uVar76 = 0;
                bVar31 = false;
              }
              else {
                uVar76 = *puVar54;
                uVar60 = puVar54[1] + uVar76;
                uVar84 = *(byte *)(iVar69 + 0x10) - 1 & 0xff;
                if (uVar84 < 4) {
                  uVar84 = (uint)*(byte *)(uVar84 + 0x175d30);
                }
                else {
                  uVar84 = 2;
                }
                uVar84 = (*(uint *)(iVar69 + 8) >> (uVar84 & 0x1f)) / *(uint *)(iVar69 + 0x14);
                if (uVar60 <= uVar84) {
                  uVar84 = uVar60;
                }
                bVar31 = true;
              }
              if (uVar76 < uVar84) {
                dVar29 = -INFINITY;
                dVar14 = INFINITY;
                dVar15 = INFINITY;
                dVar16 = -INFINITY;
                do {
                  uVar60 = uVar76;
                  if (bVar31) {
                    dVar28 = unnamed_function_6749(iVar69,uVar76,0);
                    uVar60 = (int)dVar28;
                  }
                  dVar28 = unnamed_function_6749(ppppuStack_2b4,uVar60,1);
                  dVar9 = dVar28;
                  if (dVar28 <= dVar29) {
                    dVar9 = dVar29;
                  }
                  dVar29 = dVar9;
                  if (dVar14 <= dVar28) {
                    dVar28 = dVar14;
                  }
                  dVar14 = dVar28;
                  dVar28 = unnamed_function_6749(ppppuStack_2b4,uVar60,2);
                  dVar9 = dVar28;
                  if (dVar28 <= dVar16) {
                    dVar9 = dVar16;
                  }
                  dVar16 = dVar9;
                  if (dVar15 <= dVar28) {
                    dVar28 = dVar15;
                  }
                  dVar15 = dVar28;
                  uVar76 = uVar76 + 1;
                } while (uVar84 != uVar76);
                bVar12 = false;
                if (dVar14 < dVar29) {
                  dVar17 = dVar14;
                  dVar18 = dVar29;
                  dVar19 = dVar15;
                  dVar20 = dVar16;
                  bVar12 = true;
                }
              }
              if ((piVar35 != (int *)0x0) &&
                 (iVar69 = piVar35[1], piVar35[1] = iVar69 + -1, iVar69 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar35 + 8) * 4))(piVar35);
                iVar69 = piVar35[2];
                if ((iVar69 == 0) || (piVar35[2] = iVar69 + -1, iVar69 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar35 + 0x10) * 4))(piVar35);
                }
              }
            }
            pauVar11 = pauStack_2b0;
            if ((pauStack_2b0 != (undefined1 (*) [16])0x0) &&
               (iVar69 = *(int *)(*pauStack_2b0 + 4), *(int *)(*pauStack_2b0 + 4) = iVar69 + -1,
               iVar69 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*(int *)*pauStack_2b0 + 8) * 4))(pauStack_2b0);
              iVar69 = *(int *)(*pauVar11 + 8);
              if ((iVar69 == 0) || (*(int *)(*pauVar11 + 8) = iVar69 + -1, iVar69 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*(int *)*pauVar11 + 0x10) * 4))(pauVar11);
              }
            }
            pppuVar56 = (uint ***)uStack_2c4;
            if (bVar12) {
              pppuVar77 = (uint ***)((uint ***)uStack_2c4)[0x6d];
              pppuVar52 = pppuVar77;
              do {
                ppuVar75 = (uint **)(int)*(char *)((int)pppuVar52 + 0x1b);
                pppuVar51 = (uint ***)pppuVar52[4];
                if (-1 < (int)ppuVar75) {
                  pppuVar51 = pppuVar52 + 4;
                }
                ppuVar66 = pppuVar52[5];
                if (-1 < (int)ppuVar75) {
                  ppuVar66 = ppuVar75;
                }
                ppuVar75 = ppuVar66;
                if ((uint **)0xc < ppuVar66) {
                  ppuVar75 = (uint **)0xd;
                }
                iVar69 = unnamed_function_14743(pppuVar51,0x13a613,ppuVar75);
                if (iVar69 == 0) {
                  if (ppuVar66 == (uint **)0xd) {
                    ppuVar75 = pppuVar52[7];
                    *(double *)(ppuVar75 + 2) = dVar17;
                    pppuVar52 = pppuVar77;
                    if (((uint)*ppuVar75 & 0xfe) == 2) {
                      ppuVar75[0x22] = (uint *)(int)dVar17;
                    }
                    do {
                      ppuVar75 = (uint **)(int)*(char *)((int)pppuVar52 + 0x1b);
                      pppuVar51 = (uint ***)pppuVar52[4];
                      if (-1 < (int)ppuVar75) {
                        pppuVar51 = pppuVar52 + 4;
                      }
                      ppuVar66 = pppuVar52[5];
                      if (-1 < (int)ppuVar75) {
                        ppuVar66 = ppuVar75;
                      }
                      ppuVar75 = ppuVar66;
                      if ((uint **)0xc < ppuVar66) {
                        ppuVar75 = (uint **)0xd;
                      }
                      iVar69 = unnamed_function_14743(pppuVar51,0x12f623,ppuVar75);
                      if (iVar69 == 0) {
                        if (ppuVar66 == (uint **)0xd) {
                          ppuVar75 = pppuVar52[7];
                          *(double *)(ppuVar75 + 2) = dVar18;
                          if (((uint)*ppuVar75 & 0xfe) == 2) {
                            ppuVar75[0x22] = (uint *)(int)dVar18;
                          }
                          do {
                            ppuVar75 = (uint **)(int)*(char *)((int)pppuVar77 + 0x1b);
                            pppuVar52 = (uint ***)pppuVar77[4];
                            if (-1 < (int)ppuVar75) {
                              pppuVar52 = pppuVar77 + 4;
                            }
                            ppuVar66 = pppuVar77[5];
                            if (-1 < (int)ppuVar75) {
                              ppuVar66 = ppuVar75;
                            }
                            ppuVar75 = ppuVar66;
                            if ((uint **)0xe < ppuVar66) {
                              ppuVar75 = (uint **)0xf;
                            }
                            iVar69 = unnamed_function_14743(pppuVar52,0x131a58,ppuVar75);
                            if (iVar69 == 0) {
                              if (ppuVar66 == (uint **)0xf) {
                                if ((pppuVar77 != pppuVar56 + 0x6d) &&
                                   (ppuVar75 = pppuVar77[7], ppuVar75 != (uint **)0x0)) {
                                  *(double *)(ppuVar75 + 4) = dVar20;
                                  *(double *)(ppuVar75 + 2) = dVar19;
                                }
                                break;
                              }
                              if ((uint **)0xe < ppuVar66) goto code_r0x800fa90c;
code_r0x800fa93a:
                              pppuVar77 = (uint ***)pppuVar77[1];
                            }
                            else {
                              if (iVar69 < 1) goto code_r0x800fa93a;
code_r0x800fa90c:
                              pppuVar77 = (uint ***)*pppuVar77;
                            }
                          } while (pppuVar77 != (uint ***)0x0);
                          goto code_r0x800fa945;
                        }
                        if ((uint **)0xc >= ppuVar66) goto code_r0x800fa873;
                      }
                      else if (iVar69 < 1) {
code_r0x800fa873:
                        pppuVar52 = pppuVar52 + 1;
                      }
                      pppuVar52 = (uint ***)*pppuVar52;
                    } while( true );
                  }
                  if ((uint **)0xc >= ppuVar66) goto code_r0x800fa7df;
                }
                else if (iVar69 < 1) {
code_r0x800fa7df:
                  pppuVar52 = pppuVar52 + 1;
                }
                pppuVar52 = (uint ***)*pppuVar52;
              } while( true );
            }
code_r0x800fa945:
            unnamed_function_694(pppuVar56,&piStack_1ac,iVar24,uVar53);
          }
          break;
        }
        if (iVar24 < 1) goto code_r0x800fa953;
code_r0x800fa4b5:
        pppuVar56 = (uint ***)*pppuVar56;
      } while (pppuVar56 != (uint ***)0x0);
    }
  }
code_r0x800fa95e:
  if ((int)uStack_168 != 0) {
    unnamed_function_1149(piVar32[2] + 0x1a0,&uStack_2c4);
  }
  piVar35 = (int *)piVar32[0x20];
  ppppuStack_2b4 = (uint ****)(*piVar35 + piVar35[1] * 8);
  uStack_8 = SUB41(piVar35,0);
  uStack_7 = (undefined2)((uint)piVar35 >> 8);
  cStack_5 = (char)((uint)piVar35 >> 0x18);
  ppppuStack_c = (uint ****)&uStack_2c4;
  uStack_10._0_2_ = SUB42(&ppppuStack_2b4,0);
  uStack_10._2_1_ = (undefined1)((uint)&ppppuStack_2b4 >> 0x10);
  uStack_10._3_1_ = (undefined1)((uint)&ppppuStack_2b4 >> 0x18);
  if (piVar35[1] == piVar35[2]) {
    unnamed_function_509(&uStack_10);
  }
  else {
    *ppppuStack_2b4 = (uint ***)uStack_2c4;
    ppppuStack_2b4[1] = uStack_2c4._4_4_;
    if (uStack_2c4._4_4_ != (uint ***)0x0) {
      uStack_2c4._4_4_[1] = (uint **)((int)uStack_2c4._4_4_[1] + 1);
    }
    ppppuStack_2b4 = ppppuStack_2b4 + 2;
  }
  piVar35[1] = (int)ppppuStack_2b4 - *piVar35 >> 3;
  ppppuStack_2b4 = (uint ****)((uint *)uStack_264 + uStack_264._4_4_ * 2);
  uStack_8 = SUB41(&uStack_264,0);
  uStack_7 = (undefined2)((uint)&uStack_264 >> 8);
  cStack_5 = (char)((uint)&uStack_264 >> 0x18);
  ppppuStack_c = (uint ****)&uStack_2c4;
  uStack_10._0_2_ = SUB42(&ppppuStack_2b4,0);
  uStack_10._2_1_ = (undefined1)((uint)&ppppuStack_2b4 >> 0x10);
  uStack_10._3_1_ = (undefined1)((uint)&ppppuStack_2b4 >> 0x18);
  if (uStack_264._4_4_ == iStack_25c) {
    unnamed_function_509(&uStack_10);
    ppppuVar58 = ppppuStack_2b4;
  }
  else {
    *ppppuStack_2b4 = (uint ***)uStack_2c4;
    ppppuStack_2b4[1] = uStack_2c4._4_4_;
    if (uStack_2c4._4_4_ != (uint ***)0x0) {
      uStack_2c4._4_4_[1] = (uint **)((int)uStack_2c4._4_4_[1] + 1);
    }
    ppppuVar58 = ppppuStack_2b4 + 2;
  }
  uStack_264 = CONCAT44((int)ppppuVar58 - (int)(uint *)uStack_264 >> 3,(uint *)uStack_264);
  piVar35 = (int *)uStack_2c4._4_4_;
  if ((uStack_2c4._4_4_ != (uint ***)0x0) &&
     (iVar24 = ((int *)uStack_2c4._4_4_)[1], ((int *)uStack_2c4._4_4_)[1] = iVar24 + -1, iVar24 == 0
     )) {
    (**(code **)((ulonglong)*(uint *)((int)*uStack_2c4._4_4_ + 8) * 4))(uStack_2c4._4_4_);
    iVar24 = piVar35[2];
    if ((iVar24 == 0) || (piVar35[2] = iVar24 + -1, iVar24 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar35 + 0x10) * 4))(piVar35);
    }
  }
  if ((int)uStack_298 < 0) {
    unnamed_function_14769((uint ******)uStack_2a0);
  }
  piVar35 = uStack_168._4_4_;
  if ((uStack_168._4_4_ != (int *)0x0) &&
     (iVar24 = uStack_168._4_4_[1], uStack_168._4_4_[1] = iVar24 + -1, iVar24 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_168._4_4_ + 8) * 4))(uStack_168._4_4_);
    iVar24 = piVar35[2];
    if ((iVar24 == 0) || (piVar35[2] = iVar24 + -1, iVar24 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar35 + 0x10) * 4))(piVar35);
    }
  }
  piVar35 = piStack_1a8;
  if ((piStack_1a8 != (int *)0x0) &&
     (iVar24 = piStack_1a8[1], piStack_1a8[1] = iVar24 + -1, iVar24 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_1a8 + 8) * 4))(piStack_1a8);
    iVar24 = piVar35[2];
    if ((iVar24 == 0) || (piVar35[2] = iVar24 + -1, iVar24 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar35 + 0x10) * 4))(piVar35);
    }
  }
  if ((int)uStack_1b0 < 0) {
    unnamed_function_14769(pppppppuStack_1b8);
  }
code_r0x800fabeb:
  ppuVar75 = ppuStack_28c;
  if ((ppuStack_28c != (uint **)0x0) &&
     (puVar54 = ppuStack_28c[1], ppuStack_28c[1] = (uint *)((int)puVar54 - 1),
     puVar54 == (uint *)0x0)) {
    (**(code **)((ulonglong)(*ppuStack_28c)[2] * 4))(ppuStack_28c);
    puVar54 = ppuVar75[2];
    if ((puVar54 == (uint *)0x0) ||
       (ppuVar75[2] = (uint *)((int)puVar54 - 1), puVar54 == (uint *)0x0)) {
      (**(code **)((ulonglong)(*ppuVar75)[4] * 4))(ppuVar75);
    }
  }
  if ((int)uStack_280 < 0) {
    unnamed_function_14769((uint *****)uStack_288);
  }
  uVar53 = uVar53 + 1;
  if (uVar53 == uVar78) goto code_r0x800fac68;
  goto code_r0x800f9025;
code_r0x800f9db2:
  lStack_190 = plVar47[4];
  auStack_1a0 = *(undefined1 (*) [16])(plVar47 + 2);
  uStack_188 = 1;
  uStack_8 = 0;
  uStack_10._0_2_ = 0x6168;
  uStack_10._2_1_ = 0x69;
  uStack_10._3_1_ = 0x72;
  ppppuStack_c = (uint ****)0x746f6f52;
  cStack_5 = '\b';
  do {
    iVar69 = (int)*(char *)((int)plVar50 + 0xb);
    iVar24 = *(int *)((int)plVar50 + 4);
    if (-1 < iVar69) {
      iVar24 = iVar69;
    }
    if (iVar24 == 8) {
      plVar47 = *(longlong **)plVar50;
      if (-1 < iVar69) {
        plVar47 = plVar50;
      }
      if (*plVar47 == 0x746f6f5272696168) break;
    }
    plVar50 = plVar50 + 5;
  } while( true );
  lStack_170 = plVar50[4];
  auStack_180 = *(undefined1 (*) [16])(plVar50 + 2);
  if ((int)uStack_1b0 < 0) {
    ppppuStack_1b4 = (uint ****)0x4;
    pppppppuVar49 = pppppppuStack_1b8;
  }
  else {
    uStack_1b0 = (int *)CONCAT13(4,(undefined3)uStack_1b0);
    pppppppuVar49 = (uint *******)&pppppppuStack_1b8;
  }
  *(undefined1 *)(pppppppuVar49 + 1) = 0;
  *pppppppuVar49 = (uint ******)0x72696168;
  if ((int)uStack_298 < 0) {
    uStack_2a0 = CONCAT44(4,(uint ******)uStack_2a0);
    ppuVar75 = (uint **)(uint ******)uStack_2a0;
  }
  else {
    uStack_298 = (uint **)CONCAT13(4,(undefined3)uStack_298);
    ppuVar75 = (uint **)&uStack_2a0;
  }
  *(undefined1 *)(ppuVar75 + 1) = 0;
  *ppuVar75 = (uint *)0x72696168;
  goto code_r0x800f9ed9;
code_r0x800f9f85:
  iVar69 = (int)*(char *)((int)plVar47 + 0xb);
  iVar24 = *(int *)((int)plVar47 + 4);
  if (-1 < iVar69) {
    iVar24 = iVar69;
  }
  if (iVar24 == 4) {
    plVar48 = *(longlong **)plVar47;
    if (-1 < iVar69) {
      plVar48 = plVar47;
    }
    if ((int)*plVar48 == 0x72696168) goto code_r0x800f9fc6;
  }
  plVar47 = plVar47 + 5;
  goto code_r0x800f9f85;
code_r0x800f9fc6:
  lStack_190 = plVar47[4];
  auStack_1a0 = *(undefined1 (*) [16])(plVar47 + 2);
  uStack_188 = 1;
  uStack_8 = 0;
  uStack_10._0_2_ = 0x6168;
  uStack_10._2_1_ = 0x69;
  uStack_10._3_1_ = 0x72;
  ppppuStack_c = (uint ****)0x746f6f52;
  cStack_5 = '\b';
  do {
    iVar69 = (int)*(char *)((int)plVar50 + 0xb);
    iVar24 = *(int *)((int)plVar50 + 4);
    if (-1 < iVar69) {
      iVar24 = iVar69;
    }
    if (iVar24 == 8) {
      plVar47 = *(longlong **)plVar50;
      if (-1 < iVar69) {
        plVar47 = plVar50;
      }
      if (*plVar47 == 0x746f6f5272696168) break;
    }
    plVar50 = plVar50 + 5;
  } while( true );
  lStack_170 = plVar50[4];
  auStack_180 = *(undefined1 (*) [16])(plVar50 + 2);
  if ((int)uStack_1b0 < 0) {
    ppppuStack_1b4 = (uint ****)0x4;
    pppppppuVar49 = pppppppuStack_1b8;
  }
  else {
    uStack_1b0 = (int *)CONCAT13(4,(undefined3)uStack_1b0);
    pppppppuVar49 = (uint *******)&pppppppuStack_1b8;
  }
  *(undefined1 *)(pppppppuVar49 + 1) = 0;
  *pppppppuVar49 = (uint ******)0x72696168;
  if ((int)uStack_298 < 0) {
    uStack_2a0 = CONCAT44(4,(uint ******)uStack_2a0);
    ppuVar75 = (uint **)(uint ******)uStack_2a0;
  }
  else {
    uStack_298 = (uint **)CONCAT13(4,(undefined3)uStack_298);
    ppuVar75 = (uint **)&uStack_2a0;
  }
  *(undefined1 *)(ppuVar75 + 1) = 0;
  *ppuVar75 = (uint *)0x72696168;
  goto code_r0x800fa0eb;
code_r0x800fa953:
  pppuVar56 = (uint ***)pppuVar56[1];
  if (pppuVar56 == (uint ***)0x0) goto code_r0x800fa95e;
  goto code_r0x800fa464;
code_r0x800fac68:
  iVar24 = piVar32[2];
  uVar53 = 0;
  unnamed_function_593(&uStack_2a0);
  if (uStack_244._4_4_ != (uint ****)0x0) {
    uStack_244._4_4_[1] = (uint ***)((int)uStack_244._4_4_[1] + 1);
  }
  ((uint ******)uStack_2a0)[0xe0] = (uint *****)(uint *******)uStack_244;
  puVar54 = (uint *)((uint ******)uStack_2a0)[0xe1];
  ((uint ******)uStack_2a0)[0xe1] = (uint *****)uStack_244._4_4_;
  if ((puVar54 != (uint *)0x0) && (uVar78 = puVar54[1], puVar54[1] = uVar78 - 1, uVar78 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*puVar54 + 8) * 4))(puVar54);
    uVar78 = puVar54[2];
    if ((uVar78 == 0) || (puVar54[2] = uVar78 - 1, uVar78 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*puVar54 + 0x10) * 4))(puVar54);
    }
  }
  if ((uint ******)&uStack_264 != (uint ******)uStack_2a0 + 0xe2) {
    unnamed_function_594
              ((uint ******)uStack_2a0 + 0xe2,(uint *)uStack_264,
               (uint *)uStack_264 + uStack_264._4_4_ * 2,uStack_264._4_4_);
  }
  *(undefined1 *)((int)(uint ******)uStack_2a0 + 499) = 0;
  uVar78 = uStack_1c8._4_4_;
  uVar84 = *(uint *)((int)puVar36 + 0x1c);
  puVar44 = *(ulonglong **)(*piVar32 + 0x48);
  piVar35 = *(int **)(*piVar32 + 0x4c);
  if (piVar35 != (int *)0x0) {
    piVar35[1] = piVar35[1] + 1;
  }
  piVar46 = piVar35;
  if (puVar44 == (ulonglong *)0x0) {
    puVar55 = (undefined4 *)*piVar32;
    pppuVar56 = (uint ***)puVar55[0xd];
    if (pppuVar56 == (uint ***)0x0) {
      ppppuVar58 = (uint ****)*puVar55;
      ppppuVar71 = (uint ****)puVar55[1];
      if (ppppuVar71 != (uint ****)0x0) {
        ppppuVar71[1] = (uint ***)((int)ppppuVar71[1] + 1);
      }
      pppppuStack_3c0 = (uint *****)export::_Znwm(8);
      pppppuStack_3c0[1] = ppppuVar71;
      *pppppuStack_3c0 = ppppuVar58;
      pppuStack_3b8 = (uint ***)0x1;
      if (ppppuVar71 == (uint ****)0x0) {
        pppuStack_3bc = (uint ***)0x1;
      }
      else {
        ppppuVar71[1] = (uint ***)((int)ppppuVar71[1] + 1);
        pppuStack_3bc = (uint ***)0x1;
        pppuVar56 = ppppuVar71[1];
        ppppuVar71[1] = (uint ***)((int)pppuVar56 + -1);
        if (pppuVar56 == (uint ***)0x0) {
          (**(code **)(ZEXT48((*ppppuVar71)[2]) * 4))(ppppuVar71);
          pppuVar56 = ppppuVar71[2];
          if ((pppuVar56 == (uint ***)0x0) ||
             (ppppuVar71[2] = (uint ***)((int)pppuVar56 + -1), pppuVar56 == (uint ***)0x0)) {
            (**(code **)(ZEXT48((*ppppuVar71)[4]) * 4))(ppppuVar71);
          }
        }
      }
      uStack_460 = 0;
      uStack_45f = 0;
      uStack_45e = 0;
      cStack_45d = '\0';
      pppppuStack_468 = (uint *****)0x0;
      piStack_464 = (int *)0x0;
      if (pppuStack_3bc != (uint ***)0x0) goto code_r0x800fafc9;
    }
    else {
      pppuStack_3b8 = (uint ***)0x0;
      pppppuStack_3c0 = (uint *****)0x0;
      pppuStack_3bc = (uint ***)0x0;
      if ((uint ***)0x1fffffff < pppuVar56) {
        unnamed_function_201();
        do {
          halt_trap();
        } while( true );
      }
      puVar57 = (undefined4 *)puVar55[0xc];
      pppppuStack_3c0 = (uint *****)export::_Znwm((int)pppuVar56 * 8);
      uVar76 = (int)pppuVar56 * 8 - 8;
      pppppuVar27 = pppppuStack_3c0;
      puVar55 = puVar57;
      if ((uVar76 & 8) == 0) {
        *pppppuStack_3c0 = (uint ****)*puVar57;
        ppppuVar58 = (uint ****)puVar57[1];
        pppppuStack_3c0[1] = ppppuVar58;
        if (ppppuVar58 != (uint ****)0x0) {
          ppppuVar58[1] = (uint ***)((int)ppppuVar58[1] + 1);
        }
        pppppuVar27 = pppppuStack_3c0 + 2;
        puVar55 = puVar57 + 2;
      }
      if (uVar76 != 0) {
        do {
          *pppppuVar27 = (uint ****)*puVar55;
          ppppuVar58 = (uint ****)puVar55[1];
          pppppuVar27[1] = ppppuVar58;
          if (ppppuVar58 != (uint ****)0x0) {
            ppppuVar58[1] = (uint ***)((int)ppppuVar58[1] + 1);
          }
          pppppuVar27[2] = (uint ****)puVar55[2];
          ppppuVar58 = (uint ****)puVar55[3];
          pppppuVar27[3] = ppppuVar58;
          if (ppppuVar58 != (uint ****)0x0) {
            ppppuVar58[1] = (uint ***)((int)ppppuVar58[1] + 1);
          }
          pppppuVar27 = pppppuVar27 + 4;
          puVar55 = puVar55 + 4;
        } while (puVar55 != puVar57 + (int)pppuVar56 * 2);
      }
      pppuStack_3bc = (uint ***)((int)pppppuVar27 - (int)pppppuStack_3c0 >> 3);
      pppuStack_3b8 = pppuVar56;
code_r0x800fafc9:
      pppuVar56 = pppuStack_3bc;
      cStack_45d = 0;
      uStack_45e = 0;
      uStack_45f = 0;
      uStack_460 = 0;
      piStack_464 = (int *)0x0;
      pppppuStack_468 = (uint *****)0x0;
      if ((uint ***)0x1ffffff < pppuStack_3bc) {
        unnamed_function_201();
        do {
          halt_trap();
        } while( true );
      }
      iVar69 = (int)pppuStack_3bc * 0x80;
      pppppuStack_468 = (uint *****)export::_Znwm(iVar69);
      uStack_460 = SUB41(pppuVar56,0);
      uStack_45f = (undefined1)((uint)pppuVar56 >> 8);
      uStack_45e = (undefined1)((uint)pppuVar56 >> 0x10);
      cStack_45d = (char)((uint)pppuVar56 >> 0x18);
      uVar76 = (iVar69 - 0x80U >> 7) + 1 & 3;
      pppppuVar27 = pppppuStack_468;
      if (uVar76 != 0) {
        iVar73 = uVar76 << 7;
        do {
          memory_copy(0,0,0x80,0x1750c0,pppppuVar27);
          pppppuVar27 = pppppuVar27 + 0x20;
          iVar73 = iVar73 + -0x80;
        } while (iVar73 != 0);
      }
      if (0x17f < iVar69 - 0x80U) {
        do {
          memory_copy(0,0,0x80,0x1750c0,pppppuVar27);
          memory_copy(0,0,0x80,0x1750c0,pppppuVar27 + 0x20);
          memory_copy(0,0,0x80,0x1750c0,pppppuVar27 + 0x40);
          memory_copy(0,0,0x80,0x1750c0,pppppuVar27 + 0x60);
          pppppuVar27 = pppppuVar27 + 0x80;
        } while (pppppuVar27 != pppppuStack_468 + (int)pppuVar56 * 0x20);
      }
      piStack_464 = (int *)(iVar69 >> 7);
    }
    piVar46 = (int *)export::_Znwm(0x34);
    *(undefined1 (*) [16])(piVar46 + 1) = ZEXT816(0);
    *(undefined1 (*) [16])(piVar46 + 5) = ZEXT816(0);
    *piVar46 = 0x1757ac;
    piVar46[0xb] = 0;
    piVar46[0xc] = 0;
    piVar46[9] = 0x3f800000;
    piVar46[10] = 0;
    iVar69 = *piVar32;
    puVar44 = (ulonglong *)(piVar46 + 3);
    *(ulonglong **)(iVar69 + 0x48) = puVar44;
    piVar59 = *(int **)(iVar69 + 0x4c);
    *(int **)(iVar69 + 0x4c) = piVar46;
    if (piVar59 == (int *)0x0) {
code_r0x800fb17a:
      piVar46[1] = piVar46[1] + 1;
    }
    else {
      iVar73 = piVar59[1];
      piVar59[1] = iVar73 + -1;
      if (iVar73 == 0) {
        (**(code **)((ulonglong)*(uint *)(*piVar59 + 8) * 4))(piVar59);
        iVar73 = piVar59[2];
        if ((iVar73 == 0) || (piVar59[2] = iVar73 + -1, iVar73 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar59 + 0x10) * 4))(piVar59);
        }
      }
      puVar44 = *(ulonglong **)(iVar69 + 0x48);
      piVar46 = *(int **)(iVar69 + 0x4c);
      if (piVar46 != (int *)0x0) goto code_r0x800fb17a;
      piVar46 = (int *)0x0;
    }
    if ((piVar35 != (int *)0x0) && (iVar69 = piVar35[1], piVar35[1] = iVar69 + -1, iVar69 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar35 + 8) * 4))(piVar35);
      iVar69 = piVar35[2];
      if ((iVar69 == 0) || (piVar35[2] = iVar69 + -1, iVar69 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar35 + 0x10) * 4))(piVar35);
      }
    }
    puVar55 = (undefined4 *)export::_Znwm(0x1e0);
    *puVar55 = 0x1757c8;
    *(undefined8 *)(puVar55 + 1) = 0;
    unnamed_function_595(puVar55 + 4,&pppppuStack_3c0,&pppppuStack_468);
    *(undefined4 **)puVar44 = puVar55 + 4;
    piVar35 = *(int **)((int)puVar44 + 4);
    *(undefined4 **)((int)puVar44 + 4) = puVar55;
    if ((piVar35 != (int *)0x0) && (iVar69 = piVar35[1], piVar35[1] = iVar69 + -1, iVar69 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar35 + 8) * 4))(piVar35);
      iVar69 = piVar35[2];
      if ((iVar69 == 0) || (piVar35[2] = iVar69 + -1, iVar69 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar35 + 0x10) * 4))(piVar35);
      }
    }
    if (pppuStack_3bc != (uint ***)0x0) {
      iVar69 = 0;
      pppuVar56 = (uint ***)0x0;
      do {
        uStack_3e0 = CONCAT44(uStack_3e0._4_4_,*(undefined4 *)((int)pppppuStack_3c0 + iVar69));
        ppuStack_3d4 = (uint **)&uStack_3e0;
        uStack_340 = CONCAT44(uStack_340._4_4_,puVar44 + 1);
        unnamed_function_596(&uStack_330,&uStack_340,ppuStack_3d4,&ppuStack_3d4);
        ((uint ****)uStack_330)[3] = pppuVar56;
        iVar69 = iVar69 + 8;
        pppuVar56 = (uint ***)((int)pppuVar56 + 1);
      } while (pppuVar56 < pppuStack_3bc);
    }
    if (pppppuStack_468 != (uint *****)0x0) {
      piStack_464 = (int *)0x0;
      unnamed_function_14769(pppppuStack_468);
    }
    pppppuVar27 = pppppuStack_3c0;
    if (pppppuStack_3c0 != (uint *****)0x0) {
      if (pppuStack_3bc != (uint ***)0x0) {
        iVar69 = (int)pppuStack_3bc << 3;
        do {
          piVar35 = *(int **)((int)pppppuVar27 + iVar69 + -4);
          if ((piVar35 != (int *)0x0) &&
             (iVar73 = piVar35[1], piVar35[1] = iVar73 + -1, iVar73 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar35 + 8) * 4))(piVar35);
            iVar73 = piVar35[2];
            if ((iVar73 == 0) || (piVar35[2] = iVar73 + -1, iVar73 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar35 + 0x10) * 4))(piVar35);
            }
          }
          iVar69 = iVar69 + -8;
        } while (iVar69 != 0);
      }
      pppuStack_3bc = (uint ***)((int)pppppuVar27 - (int)pppppuStack_3c0 >> 3);
      unnamed_function_14769(pppppuStack_3c0);
    }
  }
  pauStack_338 = (undefined1 (*) [16])0x0;
  uStack_340 = 0;
  bVar30 = 1;
  if (uVar84 <= uVar78) {
    uVar84 = uVar78;
  }
  if (uVar84 != 0) {
    piVar35 = (int *)((int)puVar44 + 0x1c);
    do {
      unnamed_function_597(&pppppuStack_468,*piVar32,puVar36 + 3,uVar53);
      pppppuVar27 = pppppuStack_468;
      uVar78 = *(uint *)((int)puVar44 + 0xc);
      if ((uVar78 == 0) || (*(int *)((int)puVar44 + 0x14) == 0)) {
code_r0x800fb99e:
        bVar30 = 0;
        bVar7 = 1;
      }
      else {
        pppppuStack_3c0 = pppppuStack_468;
        uVar76 = export::_ZNSt3__213__hash_memoryEPKvm(&pppppuStack_3c0,4);
        uVar60 = popcnt(uVar78);
        if (uVar60 < 2) {
          uVar86 = uVar76 & uVar78 - 1;
        }
        else {
          uVar86 = uVar76;
          if (uVar78 <= uVar76) {
            uVar86 = uVar76 % uVar78;
          }
        }
        piVar59 = *(int **)((int)puVar44[1] + uVar86 * 4);
        if ((piVar59 == (int *)0x0) || (piVar59 = (int *)*piVar59, piVar59 == (int *)0x0))
        goto code_r0x800fb99e;
code_r0x800fb474:
        uVar74 = piVar59[1];
        if (uVar76 != uVar74) {
          if (uVar60 < 2) {
            uVar74 = uVar74 & uVar78 - 1;
          }
          else if (uVar78 <= uVar74) {
            uVar74 = uVar74 % uVar78;
          }
          if (uVar74 == uVar86) goto code_r0x800fb4b5;
          goto code_r0x800fb99e;
        }
        if ((uint *****)piVar59[2] != pppppuVar27) goto code_r0x800fb4b5;
        ppuStack_3d4 = (uint **)piVar59[3];
        if (uStack_1c8._4_4_ <= uVar53) goto code_r0x800fb909;
        puVar55 = (undefined4 *)((int)(int *)uStack_1c8 + uVar53 * 0xc);
        if (puVar55[1] == 0) goto code_r0x800fb909;
        if (*(uint **)(puVar44 + 4) <= ppuStack_3d4) {
          uStack_48c = uStack_48c & 0xffffff;
          uVar78 = (int)ppuStack_3d4 + 1;
          uVar76 = (uint)puVar44[4];
          if (uVar76 <= uVar78) {
            uVar60 = uVar76;
            if ((uint)(*(int *)((int)puVar44 + 0x24) << 5) < uVar78) {
              if ((int)uVar78 < 0) {
                unnamed_function_201();
                do {
                  halt_trap();
                } while( true );
              }
              iVar73 = ((uint)ppuStack_3d4 >> 5) + 1;
              iVar69 = export::_Znwm(iVar73 * 4);
              iVar61 = *piVar35;
              iVar62 = (uVar76 - 1 >> 3 & 0x1ffffffc) + 4;
              if (uVar76 == 0) {
                iVar62 = 0;
              }
              if (iVar62 != 0) {
                memory_copy(0,0,iVar62,iVar61,iVar69);
              }
              *(int *)((int)puVar44 + 0x24) = iVar73;
              *piVar35 = iVar69;
              if (iVar61 != 0) {
                unnamed_function_14769(iVar61);
                uVar60 = (uint)puVar44[4];
              }
            }
            uStack_484 = uVar60 & 0x1f;
            iStack_488 = *piVar35 + (uVar60 >> 3 & 0x1ffffffc);
            uVar3 = CONCAT44(uVar60,iStack_488) & 0x1fffffffff;
            uStack_4a0 = (uint)uVar3;
            uStack_49c = (undefined4)(uVar3 >> 0x20);
            unnamed_function_600(&uStack_494,&uStack_4a0,uVar78 - uVar76,(int)&uStack_48c + 3);
          }
          *(uint *)(puVar44 + 4) = uVar78;
        }
        pdVar63 = (double *)(*(int *)((int)*puVar44 + 0x10) + (int)ppuStack_3d4 * 0x80);
        if ((*(uint *)(*(int *)((int)puVar44 + 0x1c) + ((uint)ppuStack_3d4 >> 3 & 0x1ffffffc)) >>
             ((uint)ppuStack_3d4 & 0x1f) & 1) == 0) {
          unnamed_function_598(pdVar63,puVar55);
          puVar54 = (uint *)(*piVar35 + ((uint)ppuStack_3d4 >> 3 & 0x1ffffffc));
          *puVar54 = *puVar54 | 1 << ((uint)ppuStack_3d4 & 0x1f);
          goto code_r0x800fb909;
        }
        uVar78 = puVar55[1];
        if (uVar78 == 0) {
          iVar69 = 0;
          param1_00 = (double *)0x0;
        }
        else {
          if (0x1fffffff < uVar78) {
            unnamed_function_201();
            do {
              halt_trap();
            } while( true );
          }
          uVar23 = *puVar55;
          iVar69 = uVar78 << 3;
          param1_01 = (double *)export::_Znwm(iVar69);
          if (iVar69 != 0) {
            memory_copy(0,0,iVar69,uVar23,param1_01);
          }
          param1_00 = param1_01;
          if (0xf < uVar78) goto code_r0x800fb783;
        }
        uVar76 = 0x10;
        if (0x10 < uVar78 << 1) {
          uVar76 = uVar78 << 1;
        }
        param1_01 = (double *)export::_Znwm(uVar76 << 3);
        pauVar64 = (undefined1 (*) [16])(param1_01 + uVar78);
        pauVar11 = pauVar64;
        if (iVar69 == 0x78) goto code_r0x800fb73e;
        uVar76 = (0x78U - iVar69 >> 3) + 1;
        uVar60 = uVar76 & 0x3ffffffe;
        uVar78 = uVar60;
        do {
          auVar83._8_8_ = 0x7ff8000000000000;
          auVar83._0_8_ = 0x7ff8000000000000;
          *pauVar11 = auVar83;
          pauVar11 = pauVar11 + 1;
          uVar78 = uVar78 - 2;
        } while (uVar78 != 0);
        pauVar11 = (undefined1 (*) [16])((int)*pauVar64 + uVar60 * 8);
        if (uVar60 != uVar76) {
code_r0x800fb73e:
          do {
            *(double *)*pauVar11 = NAN;
            pauVar11 = (undefined1 (*) [16])((int)*pauVar11 + 8);
          } while (pauVar11 != (undefined1 (*) [16])((int)pauVar64 + (0x80 - iVar69)));
        }
        if (iVar69 != 0) {
          memory_copy(0,0,iVar69,param1_00,param1_01);
        }
        if (param1_00 != (double *)0x0) {
          unnamed_function_14769(param1_00);
        }
code_r0x800fb783:
        if ((((((ABS(*pdVar63 - *param1_01) <= 0.0001) && (ABS(pdVar63[1] - param1_01[4]) <= 0.0001)
               ) && (ABS(pdVar63[2] - param1_01[8]) <= 0.0001)) &&
             (((ABS(pdVar63[3] - param1_01[0xc]) <= 0.0001 &&
               (ABS(pdVar63[4] - param1_01[1]) <= 0.0001)) &&
              ((ABS(pdVar63[5] - param1_01[5]) <= 0.0001 &&
               ((ABS(pdVar63[6] - param1_01[9]) <= 0.0001 &&
                (ABS(pdVar63[7] - param1_01[0xd]) <= 0.0001)))))))) &&
            (ABS(pdVar63[8] - param1_01[2]) <= 0.0001)) &&
           (((((ABS(pdVar63[9] - param1_01[6]) <= 0.0001 &&
               (ABS(pdVar63[10] - param1_01[10]) <= 0.0001)) &&
              (ABS(pdVar63[0xb] - param1_01[0xe]) <= 0.0001)) &&
             ((ABS(pdVar63[0xc] - param1_01[3]) <= 0.0001 &&
              (ABS(pdVar63[0xd] - param1_01[7]) <= 0.0001)))) &&
            ((ABS(pdVar63[0xe] - param1_01[0xb]) <= 0.0001 &&
             (ABS(pdVar63[0xf] - param1_01[0xf]) <= 0.0001)))))) {
          unnamed_function_14769(param1_01);
code_r0x800fb909:
          ppuVar75 = (uint **)((uint *****)uStack_340 + (int)uStack_340._4_4_);
          uStack_330 = CONCAT44(uStack_330._4_4_,ppuVar75);
          pppuStack_3b8 = (uint ***)&uStack_340;
          pppuStack_3bc = &ppuStack_3d4;
          pppppuStack_3c0 = (uint *****)&uStack_330;
          if (uStack_340._4_4_ == pauStack_338) {
            unnamed_function_350(&pppppuStack_3c0);
            ppppuVar58 = (uint ****)uStack_330;
          }
          else {
            *ppuVar75 = (uint *)ppuStack_3d4;
            ppppuVar58 = (uint ****)(ppuVar75 + 1);
          }
          uStack_340 = CONCAT44((int)ppppuVar58 - (int)(uint *****)uStack_340 >> 2,
                                (uint *****)uStack_340);
          bVar7 = 0;
          goto code_r0x800fb9a7;
        }
        unnamed_function_14769(param1_01);
        bVar30 = 0;
        bVar7 = 1;
      }
code_r0x800fb9a7:
      piVar59 = piStack_464;
      if ((piStack_464 != (int *)0x0) &&
         (iVar69 = piStack_464[1], piStack_464[1] = iVar69 + -1, iVar69 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_464 + 8) * 4))(piStack_464);
        iVar69 = piVar59[2];
        if ((iVar69 == 0) || (piVar59[2] = iVar69 + -1, iVar69 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar59 + 0x10) * 4))(piVar59);
        }
      }
      uVar53 = uVar53 + 1;
    } while (!(bool)(bVar7 | uVar53 == uVar84));
  }
  unnamed_function_6811(*(undefined4 *)*piVar32,1);
  ppuVar75 = (uint **)(uint ******)uStack_2a0;
  unnamed_function_599(&pppppuStack_3c0);
  unnamed_function_6805(ppuVar75,&pppppuStack_3c0);
  pppuVar56 = pppuStack_3bc;
  if ((pppuStack_3bc != (uint ***)0x0) &&
     (ppuVar75 = pppuStack_3bc[1], pppuStack_3bc[1] = (uint **)((int)ppuVar75 + -1),
     ppuVar75 == (uint **)0x0)) {
    (**(code **)(ZEXT48((*pppuVar56)[2]) * 4))(pppuVar56);
    ppuVar75 = pppuVar56[2];
    if ((ppuVar75 == (uint **)0x0) ||
       (pppuVar56[2] = (uint **)((int)ppuVar75 + -1), ppuVar75 == (uint **)0x0)) {
      (**(code **)(ZEXT48((*pppuVar56)[4]) * 4))(pppuVar56);
    }
  }
  uVar23 = *(undefined4 *)(iVar24 + 0x10);
  pppppuStack_3c0 = (uint *****)(uint ******)uStack_2a0;
  pppuStack_3bc = (uint ***)uStack_2a0._4_4_;
  if (uStack_2a0._4_4_ != (uint *****)0x0) {
    uStack_2a0._4_4_[1] = (uint ****)((int)uStack_2a0._4_4_[1] + 1);
  }
  unnamed_function_6805(uVar23,&pppppuStack_3c0);
  pppuVar56 = pppuStack_3bc;
  if ((pppuStack_3bc != (uint ***)0x0) &&
     (ppuVar75 = pppuStack_3bc[1], pppuStack_3bc[1] = (uint **)((int)ppuVar75 + -1),
     ppuVar75 == (uint **)0x0)) {
    (**(code **)(ZEXT48((*pppuStack_3bc)[2]) * 4))(pppuStack_3bc);
    ppuVar75 = pppuVar56[2];
    if ((ppuVar75 == (uint **)0x0) ||
       (pppuVar56[2] = (uint **)((int)ppuVar75 + -1), ppuVar75 == (uint **)0x0)) {
      (**(code **)(ZEXT48((*pppuVar56)[4]) * 4))(pppuVar56);
    }
  }
  memory_copy(0,0,0x80,0x1750c0,&pppppuStack_3c0);
  if ((bool)(uVar84 != 0 & bVar30)) {
    cStack_45d = '\t';
    uStack_45f = 0;
    pppppuStack_468 = (uint *****)uRam0012f547;
    piStack_464 = (int *)((ulonglong)uRam0012f547 >> 0x20);
    uStack_460 = uRam0012f54f;
    unnamed_function_6757(&uStack_330,(uint *******)uStack_244,&pppppuStack_468);
    if (cStack_45d < '\0') {
      unnamed_function_14769(pppppuStack_468);
    }
    if ((uint ****)uStack_330 != (uint ****)0x0) {
      uVar53 = *(byte *)((uint ****)uStack_330 + 4) - 1 & 0xff;
      if (uVar53 < 4) {
        uVar53 = (uint)*(byte *)(uVar53 + 0x175d30);
      }
      else {
        uVar53 = 2;
      }
      uVar53 = (uint)((uint ****)uStack_330)[2] >> (uVar53 & 0x1f);
      if (uVar53 != 0) {
        uVar78 = 0;
        do {
          uVar76 = uVar78 / (uint)((uint ****)uStack_330)[5];
          dVar29 = unnamed_function_6749
                             ((uint ****)uStack_330,uVar76,
                              uVar78 - (int)((uint ****)uStack_330)[5] * uVar76);
          uVar76 = uVar78 / (uint)((uint ****)uStack_330)[5];
          if ((uint)(longlong)dVar29 < uVar84) {
            dVar29 = (double)(int)((uint *****)uStack_340)[(uint)(longlong)dVar29];
          }
          else {
            dVar29 = 0.0;
          }
          unnamed_function_6750
                    ((uint ****)uStack_330,uVar76,uVar78 - uVar76 * (int)((uint ****)uStack_330)[5],
                     dVar29);
          uVar78 = uVar78 + 1;
        } while (uVar53 != uVar78);
      }
    }
    iStack_3c8 = (int)*puVar44;
    iStack_3c4 = *(int *)((int)puVar44 + 4);
    uStack_480 = *puVar44;
    if (iStack_3c4 != 0) {
      *(int *)(iStack_3c4 + 4) = *(int *)(iStack_3c4 + 4) + 1;
    }
    unnamed_function_6823((uint ******)uStack_2a0,&uStack_480,&pppppuStack_3c0);
    piVar35 = (int *)uStack_330._4_4_;
    if ((uStack_330._4_4_ != (undefined1 (*) [16])0x0) &&
       (iVar24 = *(int *)((int)uStack_330._4_4_ + 4),
       *(int *)((int)uStack_330._4_4_ + 4) = iVar24 + -1, iVar24 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uStack_330._4_4_ + 8) * 4))(uStack_330._4_4_);
      iVar24 = piVar35[2];
      if ((iVar24 == 0) || (piVar35[2] = iVar24 + -1, iVar24 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar35 + 0x10) * 4))(piVar35);
      }
    }
  }
  else {
    iStack_3cc = 0;
    ppuStack_3d4 = (uint **)0x0;
    iStack_3d0 = 0;
    puStack_3d8 = (undefined1 *)0x0;
    uStack_3e0 = 0;
    if (uVar84 == 0) {
code_r0x800fbf5e:
      puVar54 = (uint *)*piVar32;
      pppuVar56 = (uint ***)*puVar54;
      pppuVar77 = (uint ***)puVar54[1];
      uStack_330 = *(undefined8 *)puVar54;
      if (pppuVar77 == (uint ***)0x0) {
        iVar24 = 0;
      }
      else {
        pppuVar77[1] = (uint **)((int)pppuVar77[1] + 1);
        iVar24 = iStack_3d0;
      }
      ppppuStack_3e8 = (uint ****)(ppuStack_3d4 + iVar24 * 2);
      uStack_460 = SUB41(&ppuStack_3d4,0);
      uStack_45f = (undefined1)((uint)&ppuStack_3d4 >> 8);
      uStack_45e = (undefined1)((uint)&ppuStack_3d4 >> 0x10);
      cStack_45d = (char)((uint)&ppuStack_3d4 >> 0x18);
      piStack_464 = (int *)&uStack_330;
      pppppuStack_468 = &ppppuStack_3e8;
      if (iVar24 == iStack_3cc) {
        unnamed_function_379(&pppppuStack_468);
        ppppuVar58 = ppppuStack_3e8;
      }
      else {
        ppppuStack_3e8[1] = pppuVar77;
        *ppppuStack_3e8 = pppuVar56;
        uStack_330 = 0;
        ppppuVar58 = ppppuStack_3e8 + 2;
      }
      iStack_3d0 = (int)ppppuVar58 - (int)ppuStack_3d4 >> 3;
      piVar35 = (int *)uStack_330._4_4_;
      if ((uStack_330._4_4_ != (undefined1 (*) [16])0x0) &&
         (iVar24 = *(int *)((int)uStack_330._4_4_ + 4),
         *(int *)((int)uStack_330._4_4_ + 4) = iVar24 + -1, iVar24 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uStack_330._4_4_ + 8) * 4))(uStack_330._4_4_);
        iVar24 = piVar35[2];
        if ((iVar24 == 0) || (piVar35[2] = iVar24 + -1, iVar24 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar35 + 0x10) * 4))(piVar35);
        }
      }
      memory_copy(0,0,0x80,0x1750c0,&pppppuStack_468);
      ppppuStack_3e8 = (uint ****)((uint **)uStack_3e0 + (int)uStack_3e0._4_4_ * 0x20);
      uStack_328 = (uint ***)&uStack_3e0;
      uStack_330 = CONCAT44(&pppppuStack_468,&ppppuStack_3e8);
      if (uStack_3e0._4_4_ == puStack_3d8) {
        unnamed_function_565(&uStack_330);
        ppppuVar58 = ppppuStack_3e8;
      }
      else {
        memory_copy(0,0,0x80,0x1750c0,ppppuStack_3e8);
        ppppuVar58 = ppppuStack_3e8 + 0x20;
      }
      uStack_3e0 = CONCAT44((int)ppppuVar58 - (int)(uint **)uStack_3e0 >> 7,(uint **)uStack_3e0);
    }
    else {
      iVar24 = 0;
      uVar53 = 0;
      do {
        unnamed_function_597(&ppppuStack_3e8,*piVar32,puVar36 + 3,uVar53);
        ppppuVar58 = ppppuStack_3e4;
        uStack_330._0_4_ = ppppuStack_3e8;
        uStack_330._4_4_ = (undefined1 (*) [16])ppppuStack_3e4;
        if (ppppuStack_3e4 != (uint ****)0x0) {
          ppppuStack_3e4[1] = (uint ***)((int)ppppuStack_3e4[1] + 1);
        }
        pppppuStack_334 = (uint *****)(ppuStack_3d4 + iStack_3d0 * 2);
        uStack_460 = SUB41(&ppuStack_3d4,0);
        uStack_45f = (undefined1)((uint)&ppuStack_3d4 >> 8);
        uStack_45e = (undefined1)((uint)&ppuStack_3d4 >> 0x10);
        cStack_45d = (char)((uint)&ppuStack_3d4 >> 0x18);
        piStack_464 = (int *)&uStack_330;
        pppppuStack_468 = (uint *****)&pppppuStack_334;
        if (iStack_3d0 == iStack_3cc) {
          unnamed_function_379(&pppppuStack_468);
          pppppuVar27 = pppppuStack_334;
        }
        else {
          pppppuStack_334[1] = (uint ****)uStack_330._4_4_;
          *pppppuStack_334 = ppppuStack_3e8;
          uStack_330._4_4_ = (undefined1 (*) [16])0x0;
          uStack_330._0_4_ = (uint ****)0x0;
          pppppuVar27 = pppppuStack_334 + 2;
        }
        ppppuVar71 = (uint ****)uStack_330._4_4_;
        iStack_3d0 = (int)pppppuVar27 - (int)ppuStack_3d4 >> 3;
        if ((uStack_330._4_4_ != (undefined1 (*) [16])0x0) &&
           (pppuVar56 = *(uint ****)((int)uStack_330._4_4_ + 4),
           *(uint ****)((int)uStack_330._4_4_ + 4) = (uint ***)((int)pppuVar56 + -1),
           pppuVar56 == (uint ***)0x0)) {
          (**(code **)(ZEXT48((*(uint ****)uStack_330._4_4_)[2]) * 4))(uStack_330._4_4_);
          pppuVar56 = ppppuVar71[2];
          if ((pppuVar56 == (uint ***)0x0) ||
             (ppppuVar71[2] = (uint ***)((int)pppuVar56 + -1), pppuVar56 == (uint ***)0x0)) {
            (**(code **)(ZEXT48((*ppppuVar71)[4]) * 4))(ppppuVar71);
          }
        }
        if ((ppppuVar58 != (uint ****)0x0) &&
           (pppuVar56 = ppppuVar58[1], ppppuVar58[1] = (uint ***)((int)pppuVar56 + -1),
           pppuVar56 == (uint ***)0x0)) {
          (**(code **)(ZEXT48((*ppppuVar58)[2]) * 4))(ppppuVar58);
          pppuVar56 = ppppuVar58[2];
          if ((pppuVar56 == (uint ***)0x0) ||
             (ppppuVar58[2] = (uint ***)((int)pppuVar56 + -1), pppuVar56 == (uint ***)0x0)) {
            (**(code **)(ZEXT48((*ppppuVar58)[4]) * 4))(ppppuVar58);
          }
        }
        memory_copy(0,0,0x80,0x1750c0,&pppppuStack_468);
        if (uVar53 < uStack_1c8._4_4_) {
          if (*(int *)((int)(int *)uStack_1c8 + iVar24 + 4) != 0) {
            unnamed_function_598(&pppppuStack_468,(int)(int *)uStack_1c8 + iVar24);
          }
        }
        ppppuStack_3e8 = (uint ****)((uint **)uStack_3e0 + (int)uStack_3e0._4_4_ * 0x20);
        uStack_328 = (uint ***)&uStack_3e0;
        uStack_330 = CONCAT44(&pppppuStack_468,&ppppuStack_3e8);
        if (uStack_3e0._4_4_ == puStack_3d8) {
          unnamed_function_565(&uStack_330);
          ppppuVar58 = ppppuStack_3e8;
        }
        else {
          memory_copy(0,0,0x80,&pppppuStack_468,ppppuStack_3e8);
          ppppuVar58 = ppppuStack_3e8 + 0x20;
        }
        uStack_3e0 = CONCAT44((int)ppppuVar58 - (int)(uint **)uStack_3e0 >> 7,(uint **)uStack_3e0);
        iVar24 = iVar24 + 0xc;
        uVar53 = uVar53 + 1;
      } while (uVar84 != uVar53);
      if (iStack_3d0 == 0) goto code_r0x800fbf5e;
    }
    ppuVar75 = (uint **)(uint ******)uStack_2a0;
    pppppuVar27 = (uint *****)export::_Znwm(0x1e0);
    *pppppuVar27 = (uint ****)0x1757c8;
    pppppuVar27[1] = (uint ****)0x0;
    pppppuVar27[2] = (uint ****)0x0;
    pppppuVar72 = pppppuVar27 + 4;
    unnamed_function_595(pppppuVar72,&ppuStack_3d4,&uStack_3e0);
    pppppuStack_478 = pppppuVar72;
    pppppuStack_474 = pppppuVar27;
    pppppuStack_470 = pppppuVar72;
    pppppuStack_46c = pppppuVar27;
    unnamed_function_6823(ppuVar75,&pppppuStack_478,&pppppuStack_3c0);
    ppuVar75 = (uint **)uStack_3e0;
    if ((uint **)uStack_3e0 != (uint **)0x0) {
      uStack_3e0 = uStack_3e0 & 0xffffffff;
      unnamed_function_14769(ppuVar75);
    }
    ppuVar75 = ppuStack_3d4;
    if (ppuStack_3d4 != (uint **)0x0) {
      if (iStack_3d0 != 0) {
        iVar24 = iStack_3d0 << 3;
        do {
          piVar35 = *(int **)((int)ppuVar75 + iVar24 + -4);
          if ((piVar35 != (int *)0x0) &&
             (iVar69 = piVar35[1], piVar35[1] = iVar69 + -1, iVar69 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar35 + 8) * 4))(piVar35);
            iVar69 = piVar35[2];
            if ((iVar69 == 0) || (piVar35[2] = iVar69 + -1, iVar69 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar35 + 0x10) * 4))(piVar35);
            }
          }
          iVar24 = iVar24 + -8;
        } while (iVar24 != 0);
      }
      iStack_3d0 = (int)ppuVar75 - (int)ppuStack_3d4 >> 3;
      unnamed_function_14769(ppuStack_3d4);
    }
  }
  ppuVar75 = (uint **)(uint *****)uStack_340;
  if ((uint *****)uStack_340 != (uint *****)0x0) {
    uStack_340 = uStack_340 & 0xffffffff;
    unnamed_function_14769(ppuVar75);
  }
  if ((piVar46 != (int *)0x0) && (iVar24 = piVar46[1], piVar46[1] = iVar24 + -1, iVar24 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar46 + 8) * 4))(piVar46);
    iVar24 = piVar46[2];
    if ((iVar24 == 0) || (piVar46[2] = iVar24 + -1, iVar24 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar46 + 0x10) * 4))(piVar46);
    }
  }
  if ((uint ******)uStack_2a0 != (uint ******)0x0) {
    if (bVar1) {
      unnamed_function_570((uint ******)uStack_2a0 + 0x81,0x130fc0,1);
    }
    iVar69 = (int)uStack_20._3_1_;
    iVar24 = uStack_28._4_4_;
    if (-1 < iVar69) {
      iVar24 = iVar69;
    }
    if (iVar24 == 4) {
      piVar35 = (int *)uStack_28;
      if (-1 < iVar69) {
        piVar35 = (int *)&uStack_28;
      }
      if (*piVar35 == 0x6b636162) {
        unnamed_function_570((uint ******)uStack_2a0 + 0x81,0x1432b2,1);
      }
    }
    uStack_10._0_2_ = (undefined2)uStack_2a0;
    uStack_10._2_1_ = (undefined1)((ulonglong)uStack_2a0 >> 0x10);
    uStack_10._3_1_ = (undefined1)((ulonglong)uStack_2a0 >> 0x18);
    ppppuStack_c = (uint ****)uStack_2a0._4_4_;
    if (uStack_2a0._4_4_ != (uint *****)0x0) {
      ((int *)uStack_2a0._4_4_)[1] = ((int *)uStack_2a0._4_4_)[1] + 1;
    }
    puVar55 = (undefined4 *)(*piVar22 + piVar22[1] * 8);
    uStack_288 = CONCAT44(uStack_288._4_4_,puVar55);
    ppppuStack_1b4 = (uint ****)&uStack_10;
    pppppppuStack_1b8 = (uint *******)&uStack_288;
    uStack_1b0 = piVar22;
    if (piVar22[1] == piVar22[2]) {
      unnamed_function_379(&pppppppuStack_1b8);
      pppppuVar27 = (uint *****)uStack_288;
    }
    else {
      puVar55[1] = uStack_2a0._4_4_;
      *puVar55 = (uint ******)uStack_2a0;
      ppppuStack_c = (uint ****)0x0;
      uStack_10._0_2_ = 0;
      uStack_10._2_1_ = 0;
      uStack_10._3_1_ = 0;
      pppppuVar27 = (uint *****)(puVar55 + 2);
    }
    ppppuVar58 = ppppuStack_c;
    piVar22[1] = (int)pppppuVar27 - *piVar22 >> 3;
    if ((ppppuStack_c != (uint ****)0x0) &&
       (iVar24 = (int)ppppuStack_c[1], ppppuStack_c[1] = (uint ***)(iVar24 + -1), iVar24 == 0)) {
      (**(code **)((ulonglong)*(uint *)((int)*ppppuStack_c + 8) * 4))(ppppuStack_c);
      iVar24 = (int)ppppuVar58[2];
      if ((iVar24 == 0) || (ppppuVar58[2] = (uint ***)(iVar24 + -1), iVar24 == 0)) {
        (**(code **)((ulonglong)*(uint *)((int)*ppppuVar58 + 0x10) * 4))(ppppuVar58);
      }
    }
    if (uStack_264._4_4_ != 0) {
      iVar24 = uStack_264._4_4_ << 3;
      puVar54 = (uint *)uStack_264;
      do {
        iVar69 = piVar32[2];
        pppppppuStack_1b8 = (uint *******)(uint ******)uStack_2a0;
        piVar35 = (int *)uStack_2a0._4_4_;
        ppppuStack_1b4 = (uint ****)uStack_2a0._4_4_;
        if (uStack_2a0._4_4_ != (uint *****)0x0) {
          ((int *)uStack_2a0._4_4_)[1] = ((int *)uStack_2a0._4_4_)[1] + 1;
        }
        if (((uint ******)uStack_2a0 == (uint ******)0x0) ||
           (iVar73 = unnamed_function_568((uint ******)uStack_2a0 + 0x81,0x130fc0), iVar73 == 0)) {
          unnamed_function_604(iVar69,&pppppppuStack_1b8,puVar54);
        }
        else {
          unnamed_function_603(iVar69,&pppppppuStack_1b8,puVar54);
        }
        if ((piVar35 != (int *)0x0) && (iVar69 = piVar35[1], piVar35[1] = iVar69 + -1, iVar69 == 0))
        {
          (**(code **)((ulonglong)*(uint *)(*piVar35 + 8) * 4))(piVar35);
          iVar69 = piVar35[2];
          if ((iVar69 == 0) || (piVar35[2] = iVar69 + -1, iVar69 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar35 + 0x10) * 4))(piVar35);
          }
        }
        puVar54 = puVar54 + 2;
        iVar24 = iVar24 + -8;
      } while (iVar24 != 0);
    }
    unnamed_function_602(piVar32[2],(uint ******)uStack_2a0,&uStack_264);
    pppppuVar27 = (uint *****)(uint ******)uStack_2a0;
    pppppuVar72 = uStack_2a0._4_4_;
    if (uStack_2a0._4_4_ == (uint *****)0x0) {
      pppppppuStack_1b8 = (uint *******)export::_Znwm(8);
      pppppppuStack_1b8[1] = (uint ******)0x0;
      *pppppppuStack_1b8 = (uint ******)pppppuVar27;
    }
    else {
      uStack_2a0._4_4_[1] = (uint ****)((int)uStack_2a0._4_4_[1] + 1);
      pppppppuStack_1b8 = (uint *******)export::_Znwm(8);
      pppppppuStack_1b8[1] = (uint ******)pppppuVar72;
      *pppppppuStack_1b8 = (uint ******)pppppuVar27;
      pppppuVar72[1] = (uint ****)((int)pppppuVar72[1] + 1);
    }
    uStack_1b0 = (int *)0x1;
    ppppuStack_1b4 = (uint ****)0x1;
    uStack_8 = 0;
    uStack_7 = 0;
    cStack_5 = '\0';
    uStack_10._0_2_ = 0;
    uStack_10._2_1_ = 0;
    uStack_10._3_1_ = 0;
    ppppuStack_c = (uint ****)0x0;
    unnamed_function_1069(auStack_2cc,&pppppppuStack_1b8,&uStack_10);
    piVar35 = piStack_2c8;
    if ((piStack_2c8 != (int *)0x0) &&
       (iVar24 = piStack_2c8[1], piStack_2c8[1] = iVar24 + -1, iVar24 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_2c8 + 8) * 4))(piStack_2c8);
      iVar24 = piVar35[2];
      if ((iVar24 == 0) || (piVar35[2] = iVar24 + -1, iVar24 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar35 + 0x10) * 4))(piVar35);
      }
    }
    iVar24 = CONCAT13(uStack_10._3_1_,CONCAT12(uStack_10._2_1_,(undefined2)uStack_10));
    if (iVar24 != 0) {
      iVar69 = iVar24;
      if (ppppuStack_c != (uint ****)0x0) {
        iVar69 = (int)ppppuStack_c * 0xc;
        do {
          if (*(char *)(iVar69 + iVar24 + -1) < '\0') {
            unnamed_function_14769(*(undefined4 *)(iVar69 + iVar24 + -0xc));
          }
          iVar69 = iVar69 + -0xc;
        } while (iVar69 != 0);
        iVar69 = CONCAT13(uStack_10._3_1_,CONCAT12(uStack_10._2_1_,(undefined2)uStack_10));
      }
      ppppuStack_c = (uint ****)((iVar24 - iVar69) / 0xc);
      unnamed_function_14769(iVar69);
    }
    pppppppuVar49 = pppppppuStack_1b8;
    if (pppppppuStack_1b8 != (uint *******)0x0) {
      if (ppppuStack_1b4 != (uint ****)0x0) {
        iVar24 = (int)ppppuStack_1b4 << 3;
        do {
          piVar35 = *(int **)((int)pppppppuVar49 + iVar24 + -4);
          if ((piVar35 != (int *)0x0) &&
             (iVar69 = piVar35[1], piVar35[1] = iVar69 + -1, iVar69 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar35 + 8) * 4))(piVar35);
            iVar69 = piVar35[2];
            if ((iVar69 == 0) || (piVar35[2] = iVar69 + -1, iVar69 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar35 + 0x10) * 4))(piVar35);
            }
          }
          iVar24 = iVar24 + -8;
        } while (iVar24 != 0);
      }
      ppppuStack_1b4 = (uint ****)((int)pppppppuVar49 - (int)pppppppuStack_1b8 >> 3);
      unnamed_function_14769(pppppppuStack_1b8);
    }
    if ((pppppuVar72 != (uint *****)0x0) &&
       (ppppuVar58 = pppppuVar72[1], pppppuVar72[1] = (uint ****)((int)ppppuVar58 + -1),
       ppppuVar58 == (uint ****)0x0)) {
      (**(code **)(ZEXT48((*pppppuVar72)[2]) * 4))(pppppuVar72);
      ppppuVar58 = pppppuVar72[2];
      if ((ppppuVar58 == (uint ****)0x0) ||
         (pppppuVar72[2] = (uint ****)((int)ppppuVar58 + -1), ppppuVar58 == (uint ****)0x0)) {
        (**(code **)(ZEXT48((*pppppuVar72)[4]) * 4))(pppppuVar72);
      }
    }
    ppppuStack_290 = (uint ****)((uint)ppppuStack_290 & 0xffffff00);
    ppppuStack_1b4 = (uint ****)0x0;
    pppppppuStack_1b8 = (uint *******)uStack_270;
    ppppuStack_c = (uint ****)(uStack_270._4_4_ & 0x1f);
    iVar24 = (int)(uint *******)uStack_270 + (uStack_270._4_4_ >> 3 & 0x1ffffffc);
    uStack_10._0_2_ = (undefined2)iVar24;
    uStack_10._2_1_ = (undefined1)((uint)iVar24 >> 0x10);
    uStack_10._3_1_ = (undefined1)((uint)iVar24 >> 0x18);
    uStack_310 = uStack_270 & 0xffffffff;
    uVar3 = CONCAT44(uStack_270._4_4_,iVar24) & 0x1fffffffff;
    uStack_318._4_4_ = (int)(uVar3 >> 0x20);
    uStack_318._0_4_ = (int)uVar3;
    pppppppuVar49 = (uint *******)uStack_270;
    for (uVar53 = uStack_318._4_4_ + ((int)uStack_318 - (int)(uint *******)uStack_270) * 8;
        0x1f < uVar53; uVar53 = uVar53 - 0x20) {
      if (*pppppppuVar49 != (uint ******)0xffffffff) {
        uVar23 = ctz((uint)*pppppppuVar49 ^ 0xffffffff);
        uStack_288 = CONCAT44(uVar23,pppppppuVar49);
        goto code_r0x800fc9ea;
      }
      pppppppuVar49 = pppppppuVar49 + 1;
    }
    if ((uVar53 == 0) ||
       (uVar78 = ((uint)*pppppppuVar49 ^ 0xffffffff) & 0xffffffffU >> (0x20 - uVar53 & 0x1f),
       uVar78 == 0)) {
      uStack_288 = CONCAT44(uVar53,pppppppuVar49);
    }
    else {
      uVar23 = ctz(uVar78);
      uStack_288 = CONCAT44(uVar23,pppppppuVar49);
    }
code_r0x800fc9ea:
    uStack_318 = uVar3;
    if (((uint *****)uStack_288 !=
         (uint *****)((int)(uint *******)uStack_270 + (uStack_270._4_4_ >> 3 & 0x1ffffffc)) ||
         uStack_288._4_4_ != (uStack_270._4_4_ & 0x1f)) &&
       (piVar35 = (int *)piVar32[0x24], *piVar35 != 0)) {
      pppppppuStack_1b8 = (uint *******)0x0;
      auStack_180._8_8_ = 0x3ff0000000000000;
      auStack_180._0_8_ = 0x3ff0000000000000;
      piStack_1ac = (int *)*piVar35;
      piStack_1a8 = (int *)piVar35[1];
      if (piStack_1a8 != (int *)0x0) {
        piStack_1a8[1] = piStack_1a8[1] + 1;
      }
      cVar13 = cRam00140f7c;
      sVar8 = sRam00140f7a;
      piStack_1a4 = (int *)CONCAT31(piStack_1a4._1_3_,1);
      psVar45 = *(short **)(piVar32[2] + 0xf4);
      do {
        iVar69 = (int)*(char *)((int)psVar45 + 0xb);
        iVar24 = *(int *)(psVar45 + 2);
        if (-1 < iVar69) {
          iVar24 = iVar69;
        }
        if (iVar24 == 3) {
          psVar25 = *(short **)psVar45;
          if (-1 < iVar69) {
            psVar25 = psVar45;
          }
          if (*psVar25 == sRam00140f7a && (char)psVar25[1] == cRam00140f7c) goto code_r0x800fcc4d;
        }
        psVar45 = psVar45 + 0x14;
      } while( true );
    }
  }
code_r0x800fd751:
  piVar35 = (int *)uStack_2a0._4_4_;
  if ((uStack_2a0._4_4_ != (uint *****)0x0) &&
     (iVar24 = ((int *)uStack_2a0._4_4_)[1], ((int *)uStack_2a0._4_4_)[1] = iVar24 + -1, iVar24 == 0
     )) {
    (**(code **)((ulonglong)*(uint *)((int)*uStack_2a0._4_4_ + 8) * 4))(uStack_2a0._4_4_);
    iVar24 = piVar35[2];
    if ((iVar24 == 0) || (piVar35[2] = iVar24 + -1, iVar24 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar35 + 0x10) * 4))(piVar35);
    }
  }
  if ((uint *)uStack_27c != (uint *)0x0) {
    unnamed_function_14769((uint *)uStack_27c);
  }
  if ((uint *******)uStack_270 != (uint *******)0x0) {
    unnamed_function_14769((uint *******)uStack_270);
  }
  puVar54 = (uint *)uStack_264;
  if ((uint *)uStack_264 != (uint *)0x0) {
    puVar65 = (uint *)uStack_264;
    if (uStack_264._4_4_ != 0) {
      iVar24 = uStack_264._4_4_ << 3;
      do {
        piVar35 = *(int **)((int)puVar54 + iVar24 + -4);
        if ((piVar35 != (int *)0x0) && (iVar69 = piVar35[1], piVar35[1] = iVar69 + -1, iVar69 == 0))
        {
          (**(code **)((ulonglong)*(uint *)(*piVar35 + 8) * 4))(piVar35);
          iVar69 = piVar35[2];
          if ((iVar69 == 0) || (piVar35[2] = iVar69 + -1, iVar69 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar35 + 0x10) * 4))(piVar35);
          }
        }
        iVar24 = iVar24 + -8;
      } while (iVar24 != 0);
      puVar65 = (uint *)uStack_264;
    }
    uStack_264 = CONCAT44((int)puVar54 - (int)puVar65 >> 3,(uint *)uStack_264);
    unnamed_function_14769(puVar65);
  }
  iVar24 = iStack_250;
  if (iStack_250 != 0) {
    if (uStack_24c != 0) {
      iVar69 = uStack_24c * 0xc;
      do {
        iVar73 = iVar69 + iVar24;
        if (*(char *)(iVar73 + -1) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar73 + -0xc));
        }
        iVar69 = iVar69 + -0xc;
      } while (iVar69 != 0);
    }
    uStack_24c = (iVar24 - iStack_250) / 0xc;
    unnamed_function_14769(iStack_250);
  }
  piVar35 = (int *)uStack_244._4_4_;
  if ((uStack_244._4_4_ != (uint ****)0x0) &&
     (iVar24 = ((int *)uStack_244._4_4_)[1], ((int *)uStack_244._4_4_)[1] = iVar24 + -1, iVar24 == 0
     )) {
    (**(code **)((ulonglong)*(uint *)((int)*uStack_244._4_4_ + 8) * 4))(uStack_244._4_4_);
    iVar24 = piVar35[2];
    if ((iVar24 == 0) || (piVar35[2] = iVar24 + -1, iVar24 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar35 + 0x10) * 4))(piVar35);
    }
  }
code_r0x800fd945:
  unnamed_function_852(auStack_230);
  uVar67 = uVar67 + 1;
  piVar35 = (int *)piVar32[0x12];
  if ((uint)piVar35[1] <= uVar67) goto code_r0x800fd965;
  goto code_r0x800f6a8e;
code_r0x800fb4b5:
  piVar59 = (int *)*piVar59;
  if (piVar59 == (int *)0x0) goto code_r0x800fb99e;
  goto code_r0x800fb474;
code_r0x800fcc4d:
  lStack_190 = *(longlong *)(psVar45 + 0x10);
  auStack_1a0 = *(undefined1 (*) [16])(psVar45 + 8);
  uStack_13c._0_6_ = (uint6)*(byte *)(piVar32[2] + 0x199) << 0x20;
                    /* WARNING: Ignoring partial resolution of indirect */
  pppppppuStack_1b8._0_2_ = sRam00140f7a;
  uStack_13c._0_7_ = CONCAT16(1,(int6)uStack_13c);
  uStack_13c = (ulonglong)(uint7)uStack_13c;
  iVar24 = piVar32[0x23];
  uStack_168 = *(undefined8 *)(piVar32 + 0x22);
  if (iVar24 != 0) {
    *(int *)(iVar24 + 4) = *(int *)(iVar24 + 4) + 1;
  }
  uStack_130 = 0x3fe0000000000000;
  uStack_134 = 0;
  bStack_140 = 0;
  lStack_170 = 0x3ff0000000000000;
  uStack_188 = 0;
  uStack_1b0 = (int *)0x3000000;
  ppppuStack_1b4 = (uint ****)0x0;
  uStack_160 = 0x101;
  iVar24 = piVar32[2];
  ppppuStack_c = (uint ****)0x0;
  uStack_10._0_2_ = 0x7965;
  uStack_10._2_1_ = 0x65;
  uStack_10._3_1_ = 0x32;
  cStack_5 = 4;
  piVar35 = *(int **)(iVar24 + 0xf4);
  do {
    iVar73 = (int)*(char *)((int)piVar35 + 0xb);
    iVar69 = piVar35[1];
    if (-1 < iVar73) {
      iVar69 = iVar73;
    }
    if (iVar69 == 4) {
      piVar46 = (int *)*piVar35;
      if (-1 < iVar73) {
        piVar46 = piVar35;
      }
      if (*piVar46 == 0x32657965) break;
    }
    piVar35 = piVar35 + 10;
  } while( true );
  uStack_148 = *(undefined8 *)(piVar35 + 8);
  auStack_158 = *(undefined1 (*) [16])(piVar35 + 4);
  unnamed_function_1239
            (&ppppuStack_2b4,&pppppppuStack_1b8,(uint)*(byte *)(iVar24 + 0x2a0),
             *(double *)(iVar24 + 0x2b0));
  ppppuVar58 = ppppuStack_2b4;
  puVar36 = (undefined8 *)export::_Znwm(0x10);
  *(undefined1 *)((int)puVar36 + 0xb) = 0;
  *puVar36 = CONCAT17((undefined1)uRam00143fa5,uRam00143f9e);
  *(undefined4 *)((int)puVar36 + 7) = uRam00143fa5;
  ppppuStack_c = (uint ****)0xb;
  uStack_8 = 0x10;
  uStack_7 = 0;
  cStack_5 = -0x80;
  uStack_10._0_2_ = SUB42(puVar36,0);
  uStack_10._2_1_ = (undefined1)((uint)puVar36 >> 0x10);
  uStack_10._3_1_ = (undefined1)((uint)puVar36 >> 0x18);
  uStack_2c4 = CONCAT44(uStack_2c4._4_4_,&uStack_10);
  ppppuStack_290 = ppppuVar58 + 0x3a;
  unnamed_function_684(&uStack_288,&ppppuStack_290,&uStack_10,&uStack_2c4);
  if (*(char *)((int)(uint *****)uStack_288 + 0x1f) < '\0') {
    ((uint *****)uStack_288)[6] = (uint ****)0x3;
    pppppuVar27 = (uint *****)((uint *****)uStack_288)[5];
  }
  else {
    *(undefined1 *)((int)(uint *****)uStack_288 + 0x1f) = 3;
    pppppuVar27 = (uint *****)uStack_288 + 5;
  }
  *(undefined1 *)((int)pppppuVar27 + 3) = 0;
  *(char *)((int)pppppuVar27 + 2) = cVar13;
  *(short *)pppppuVar27 = sVar8;
  if (cStack_5 < '\0') {
    unnamed_function_14769
              (CONCAT13(uStack_10._3_1_,CONCAT12(uStack_10._2_1_,(undefined2)uStack_10)));
  }
  if (piVar32[0x22] != 0) {
    unnamed_function_1149(piVar32[2] + 0x1a0,&ppppuStack_2b4);
  }
  piVar35 = (int *)piVar32[0x20];
  piVar46 = (int *)(*piVar35 + piVar35[1] * 8);
  uStack_288 = CONCAT44(uStack_288._4_4_,piVar46);
  uStack_8 = SUB41(piVar35,0);
  uStack_7 = (undefined2)((uint)piVar35 >> 8);
  cStack_5 = (char)((uint)piVar35 >> 0x18);
  ppppuStack_c = (uint ****)&ppppuStack_2b4;
  uStack_10._0_2_ = SUB42(&uStack_288,0);
  uStack_10._2_1_ = (undefined1)((uint)&uStack_288 >> 0x10);
  uStack_10._3_1_ = (undefined1)((uint)&uStack_288 >> 0x18);
  if (piVar35[1] == piVar35[2]) {
    unnamed_function_509(&uStack_10);
    pppppuVar27 = (uint *****)uStack_288;
  }
  else {
    *piVar46 = (int)ppppuStack_2b4;
    piVar46[1] = (int)pauStack_2b0;
    if (pauStack_2b0 != (undefined1 (*) [16])0x0) {
      *(int *)(*pauStack_2b0 + 4) = *(int *)(*pauStack_2b0 + 4) + 1;
    }
    pppppuVar27 = (uint *****)(piVar46 + 2);
  }
  piVar35[1] = (int)pppppuVar27 - *piVar35 >> 3;
  ppuVar75 = (uint **)(uint ******)uStack_2a0;
  iVar24 = piVar32[2];
  if (uStack_27c._4_4_ < 2) {
    if ((uStack_27c._4_4_ == 0) || ((*(uint *)uStack_27c & 1) == 0)) {
      ppppuVar58 = ppppuStack_2b4;
      if (pauStack_2b0 == (undefined1 (*) [16])0x0) {
        pauVar11 = (undefined1 (*) [16])0x0;
      }
      else {
        *(int *)(*pauStack_2b0 + 4) = *(int *)(*pauStack_2b0 + 4) + 1;
        pauVar11 = pauStack_2b0;
      }
    }
    else {
      unnamed_function_601(&uStack_330,iVar24);
      pauVar11 = uStack_330._4_4_;
      ppppuVar58 = (uint ****)uStack_330;
    }
    piVar35 = (int *)export::_Znwm(8);
    uStack_280 = 1;
    piVar35[1] = (int)pauVar11;
    *piVar35 = (int)ppppuVar58;
    if (pauVar11 == (undefined1 (*) [16])0x0) {
      uStack_288 = CONCAT44(1,piVar35);
    }
    else {
      *(int *)(*pauVar11 + 4) = *(int *)(*pauVar11 + 4) + 1;
      uStack_288 = CONCAT44(1,piVar35);
      iVar69 = *(int *)(*pauVar11 + 4);
      *(int *)(*pauVar11 + 4) = iVar69 + -1;
      if (iVar69 == 0) {
        (**(code **)((ulonglong)*(uint *)(*(int *)*pauVar11 + 8) * 4))(pauVar11);
        iVar69 = *(int *)(*pauVar11 + 8);
        if ((iVar69 == 0) || (*(int *)(*pauVar11 + 8) = iVar69 + -1, iVar69 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)*pauVar11 + 0x10) * 4))(pauVar11);
        }
      }
    }
  }
  else {
    uStack_280 = 0;
    uStack_288 = 0;
    uVar53 = uStack_27c._4_4_ >> 3 & 0x1ffffffc;
    uVar78 = uStack_27c._4_4_ & 0x1f;
    if (uVar53 != 0 || (uStack_27c & 0x1f00000000) != 0) {
      puVar65 = (uint *)(uVar53 + (int)(uint *)uStack_27c);
      uVar53 = 0;
      puVar54 = (uint *)uStack_27c;
      do {
        if ((*puVar54 >> (uVar53 & 0x1f) & 1) == 0) {
          uStack_340 = CONCAT44(ppppuStack_2b4,(uint *****)uStack_340);
          pauStack_338 = pauStack_2b0;
          if (pauStack_2b0 != (undefined1 (*) [16])0x0) {
            *(int *)(*pauStack_2b0 + 4) = *(int *)(*pauStack_2b0 + 4) + 1;
          }
        }
        else {
          unnamed_function_601((int)&uStack_340 + 4,iVar24);
        }
        pppppuStack_334 = (uint *****)uStack_288 + uStack_288._4_4_ * 2;
        uStack_330 = CONCAT44((int)&uStack_340 + 4,&pppppuStack_334);
        uStack_328 = (uint ***)&uStack_288;
        if (uStack_288._4_4_ == uStack_280) {
          unnamed_function_509(&uStack_330);
          pppppuVar27 = pppppuStack_334;
        }
        else {
          *pppppuStack_334 = (uint ****)uStack_340._4_4_;
          pppppuStack_334[1] = (uint ****)pauStack_338;
          if (pauStack_338 != (undefined1 (*) [16])0x0) {
            *(int *)(*pauStack_338 + 4) = *(int *)(*pauStack_338 + 4) + 1;
          }
          pppppuVar27 = pppppuStack_334 + 2;
        }
        pauVar11 = pauStack_338;
        uStack_288 = CONCAT44((int)pppppuVar27 - (int)(uint *****)uStack_288 >> 3,
                              (uint *****)uStack_288);
        if ((pauStack_338 != (undefined1 (*) [16])0x0) &&
           (iVar69 = *(int *)(*pauStack_338 + 4), *(int *)(*pauStack_338 + 4) = iVar69 + -1,
           iVar69 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)*pauStack_338 + 8) * 4))(pauStack_338);
          iVar69 = *(int *)(*pauVar11 + 8);
          if ((iVar69 == 0) || (*(int *)(*pauVar11 + 8) = iVar69 + -1, iVar69 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)*pauVar11 + 0x10) * 4))(pauVar11);
          }
        }
        uVar84 = uVar53 + 1;
        bVar1 = uVar53 != 0x1f;
        uVar53 = 0;
        if (bVar1) {
          uVar53 = uVar84;
        }
        iVar69 = 4;
        if (bVar1) {
          iVar69 = 0;
        }
        puVar54 = (uint *)((int)puVar54 + iVar69);
      } while ((puVar54 != puVar65) || (uVar53 != uVar78));
    }
  }
  unnamed_function_593(&uStack_2c4);
  if (uStack_244._4_4_ != (uint ****)0x0) {
    uStack_244._4_4_[1] = (uint ***)((int)uStack_244._4_4_[1] + 1);
  }
  ((uint ***)uStack_2c4)[0xe0] = (uint **)(uint *******)uStack_244;
  ppuVar66 = ((uint ***)uStack_2c4)[0xe1];
  ((uint ***)uStack_2c4)[0xe1] = (uint **)uStack_244._4_4_;
  if ((ppuVar66 != (uint **)0x0) &&
     (puVar54 = ppuVar66[1], ppuVar66[1] = (uint *)((int)puVar54 + -1), puVar54 == (uint *)0x0)) {
    (**(code **)((ulonglong)(*ppuVar66)[2] * 4))(ppuVar66);
    puVar54 = ppuVar66[2];
    if ((puVar54 == (uint *)0x0) ||
       (ppuVar66[2] = (uint *)((int)puVar54 + -1), puVar54 == (uint *)0x0)) {
      (**(code **)((ulonglong)(*ppuVar66)[4] * 4))(ppuVar66);
    }
  }
  if ((uint ***)&uStack_288 != (uint ***)uStack_2c4 + 0xe2) {
    unnamed_function_594
              ((uint ***)uStack_2c4 + 0xe2,(uint *****)uStack_288,
               (uint *****)uStack_288 + uStack_288._4_4_ * 2,uStack_288._4_4_);
  }
  ((uint ***)uStack_2c4)[0x7e] = (uint **)0x0;
  ((uint ***)uStack_2c4)[0x7f] = (uint **)0x3ff00000;
  *(undefined1 *)((int)(uint ***)uStack_2c4 + 499) = 0;
  unnamed_function_570((uint ***)uStack_2c4 + 0x81,0x12ef2f,1);
  uVar23 = *(undefined4 *)(iVar24 + 0x10);
  pppuStack_3a0 = (uint ***)uStack_2c4;
  pppuStack_39c = uStack_2c4._4_4_;
  if (uStack_2c4._4_4_ != (uint ***)0x0) {
    uStack_2c4._4_4_[1] = (uint **)((int)uStack_2c4._4_4_[1] + 1);
  }
  unnamed_function_6805(uVar23,&pppuStack_3a0);
  pppuVar56 = pppuStack_39c;
  if ((pppuStack_39c != (uint ***)0x0) &&
     (ppuVar66 = pppuStack_39c[1], pppuStack_39c[1] = (uint **)((int)ppuVar66 + -1),
     ppuVar66 == (uint **)0x0)) {
    (**(code **)(ZEXT48((*pppuStack_39c)[2]) * 4))(pppuStack_39c);
    ppuVar66 = pppuVar56[2];
    if ((ppuVar66 == (uint **)0x0) ||
       (pppuVar56[2] = (uint **)((int)ppuVar66 + -1), ppuVar66 == (uint **)0x0)) {
      (**(code **)(ZEXT48((*pppuVar56)[4]) * 4))(pppuVar56);
    }
  }
  memory_copy(0,0,0x80,0x1750c0,&pppuStack_3a0);
  puStack_3b0 = ppuVar75[0xe9];
  puStack_3ac = ppuVar75[0xea];
  if (puStack_3ac != (uint *)0x0) {
    puStack_3ac[1] = puStack_3ac[1] + 1;
  }
  puStack_3a8 = puStack_3b0;
  puStack_3a4 = puStack_3ac;
  unnamed_function_6823((uint ***)uStack_2c4,&puStack_3b0,&pppuStack_3a0);
  unnamed_function_7502((uint ***)uStack_2c4,0);
  pppuVar56 = (uint ***)uStack_2c4;
  ppppuStack_290 = (uint ****)(uint ***)uStack_2c4;
  ppuVar75 = (uint **)uStack_2c4._4_4_;
  ppuStack_28c = (uint **)uStack_2c4._4_4_;
  uStack_2c4 = 0;
  pppuStack_14 = (uint ***)(*piVar22 + piVar22[1] * 8);
  uStack_8 = SUB41(piVar22,0);
  uStack_7 = (undefined2)((uint)piVar22 >> 8);
  cStack_5 = (char)((uint)piVar22 >> 0x18);
  ppppuStack_c = (uint ****)&ppppuStack_290;
  uStack_10._0_2_ = SUB42(&pppuStack_14,0);
  uStack_10._2_1_ = (undefined1)((uint)&pppuStack_14 >> 0x10);
  uStack_10._3_1_ = (undefined1)((uint)&pppuStack_14 >> 0x18);
  if (piVar22[1] == piVar22[2]) {
    unnamed_function_379(&uStack_10);
    pppuVar56 = pppuStack_14;
  }
  else {
    pppuStack_14[1] = ppuVar75;
    *pppuStack_14 = (uint **)pppuVar56;
    ppuStack_28c = (uint **)0x0;
    ppppuStack_290 = (uint ****)0x0;
    pppuVar56 = pppuStack_14 + 2;
  }
  ppuVar75 = ppuStack_28c;
  piVar22[1] = (int)pppuVar56 - *piVar22 >> 3;
  if ((ppuStack_28c != (uint **)0x0) &&
     (puVar54 = ppuStack_28c[1], ppuStack_28c[1] = (uint *)((int)puVar54 - 1),
     puVar54 == (uint *)0x0)) {
    (**(code **)((ulonglong)(*ppuStack_28c)[2] * 4))(ppuStack_28c);
    puVar54 = ppuVar75[2];
    if ((puVar54 == (uint *)0x0) ||
       (ppuVar75[2] = (uint *)((int)puVar54 - 1), puVar54 == (uint *)0x0)) {
      (**(code **)((ulonglong)(*ppuVar75)[4] * 4))(ppuVar75);
    }
  }
  piVar35 = (int *)uStack_2c4._4_4_;
  if ((uStack_2c4._4_4_ != (uint ***)0x0) &&
     (iVar24 = ((int *)uStack_2c4._4_4_)[1], ((int *)uStack_2c4._4_4_)[1] = iVar24 + -1, iVar24 == 0
     )) {
    (**(code **)((ulonglong)*(uint *)((int)*uStack_2c4._4_4_ + 8) * 4))(uStack_2c4._4_4_);
    iVar24 = piVar35[2];
    if ((iVar24 == 0) || (piVar35[2] = iVar24 + -1, iVar24 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar35 + 0x10) * 4))(piVar35);
    }
  }
  pppppuVar27 = (uint *****)uStack_288;
  if ((uint *****)uStack_288 != (uint *****)0x0) {
    pppppuVar72 = (uint *****)uStack_288;
    if (uStack_288._4_4_ != 0) {
      iVar24 = uStack_288._4_4_ << 3;
      do {
        piVar35 = *(int **)((int)pppppuVar27 + iVar24 + -4);
        if ((piVar35 != (int *)0x0) && (iVar69 = piVar35[1], piVar35[1] = iVar69 + -1, iVar69 == 0))
        {
          (**(code **)((ulonglong)*(uint *)(*piVar35 + 8) * 4))(piVar35);
          iVar69 = piVar35[2];
          if ((iVar69 == 0) || (piVar35[2] = iVar69 + -1, iVar69 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar35 + 0x10) * 4))(piVar35);
          }
        }
        iVar24 = iVar24 + -8;
      } while (iVar24 != 0);
      pppppuVar72 = (uint *****)uStack_288;
    }
    uStack_288 = CONCAT44((int)pppppuVar27 - (int)pppppuVar72 >> 3,(uint *****)uStack_288);
    unnamed_function_14769(pppppuVar72);
  }
  pauVar11 = pauStack_2b0;
  if ((pauStack_2b0 != (undefined1 (*) [16])0x0) &&
     (iVar24 = *(int *)(*pauStack_2b0 + 4), *(int *)(*pauStack_2b0 + 4) = iVar24 + -1, iVar24 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*(int *)*pauStack_2b0 + 8) * 4))(pauStack_2b0);
    iVar24 = *(int *)(*pauVar11 + 8);
    if ((iVar24 == 0) || (*(int *)(*pauVar11 + 8) = iVar24 + -1, iVar24 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)*pauVar11 + 0x10) * 4))(pauVar11);
    }
  }
  piVar35 = uStack_168._4_4_;
  if ((uStack_168._4_4_ != (int *)0x0) &&
     (iVar24 = uStack_168._4_4_[1], uStack_168._4_4_[1] = iVar24 + -1, iVar24 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_168._4_4_ + 8) * 4))(uStack_168._4_4_);
    iVar24 = piVar35[2];
    if ((iVar24 == 0) || (piVar35[2] = iVar24 + -1, iVar24 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar35 + 0x10) * 4))(piVar35);
    }
  }
  piVar35 = piStack_1a8;
  if ((piStack_1a8 != (int *)0x0) &&
     (iVar24 = piStack_1a8[1], piStack_1a8[1] = iVar24 + -1, iVar24 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_1a8 + 8) * 4))(piStack_1a8);
    iVar24 = piVar35[2];
    if ((iVar24 == 0) || (piVar35[2] = iVar24 + -1, iVar24 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar35 + 0x10) * 4))(piVar35);
    }
  }
  if ((int)uStack_1b0 < 0) {
    unnamed_function_14769(pppppppuStack_1b8);
  }
  goto code_r0x800fd751;
}



/* F856   WASM index 856  Address 0x800fd9a2 */

int unnamed_function_856(int param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param1 + 0x94);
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
  piVar1 = *(int **)(param1 + 0x84);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = *(int **)(param1 + 0x7c);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = *(int **)(param1 + 0x74);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = *(int **)(param1 + 0x6c);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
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
  piVar1 = *(int **)(param1 + 0x44);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = *(int **)(param1 + 0x3c);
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



/* F857   WASM index 857  Address 0x800fdf52 */

void unnamed_function_857(int param1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param1 + 0x18);
  if (iVar1 != 0) {
    iVar2 = iVar1;
    if (*(int *)(param1 + 0x1c) != 0) {
      iVar2 = *(int *)(param1 + 0x1c) * 0xc;
      do {
        if (*(char *)(iVar2 + iVar1 + -1) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar2 + iVar1 + -0xc));
        }
        iVar2 = iVar2 + -0xc;
      } while (iVar2 != 0);
      iVar2 = *(int *)(param1 + 0x18);
    }
    *(int *)(param1 + 0x1c) = (iVar1 - iVar2) / 0xc;
    unnamed_function_14769(iVar2);
  }
  if (*(int *)(param1 + 8) != 0) {
    *(undefined4 *)(param1 + 0xc) = 0;
    unnamed_function_14769(*(int *)(param1 + 8));
  }
  return;
}



/* F858   WASM index 858  Address 0x800fdfe3 */

void unnamed_function_858(undefined4 *param1,int *param2,int *param3,int *param4)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *param2_00;
  undefined1 uVar4;
  int *piVar5;
  int *piVar6;
  uint uVar7;
  int *param1_00;
  undefined8 *puVar8;
  uint uVar9;
  uint uVar10;
  
  piVar5 = (int *)*param2;
  piVar6 = (int *)piVar5[1];
  if (piVar6 == (int *)0x0) {
    piVar1 = piVar5 + 1;
    piVar2 = piVar1;
  }
  else {
    uVar9 = (uint)*(char *)((int)param3 + 0xb);
    uVar7 = param3[1];
    if (-1 < (int)uVar9) {
      uVar7 = uVar9;
    }
    param1_00 = (int *)*param3;
    if (-1 < (int)uVar9) {
      param1_00 = param3;
    }
    do {
      while( true ) {
        param2_00 = piVar6;
        uVar9 = (uint)*(char *)((int)param2_00 + 0x1b);
        piVar6 = (int *)param2_00[4];
        if (-1 < (int)uVar9) {
          piVar6 = param2_00 + 4;
        }
        uVar10 = param2_00[5];
        if (-1 < (int)uVar9) {
          uVar10 = uVar9;
        }
        uVar9 = uVar10;
        if (uVar7 <= uVar10) {
          uVar9 = uVar7;
        }
        iVar3 = unnamed_function_14743(param1_00,piVar6,uVar9);
        piVar1 = param2_00;
        if (iVar3 != 0) break;
        if (uVar10 == uVar7) {
          uVar4 = 0;
          goto code_r0x800fe141;
        }
        if (uVar10 <= uVar7) goto code_r0x800fe08a;
code_r0x800fe09d:
        piVar6 = (int *)*param2_00;
        piVar2 = param2_00;
        if ((int *)*param2_00 == (int *)0x0) goto code_r0x800fe0ac;
      }
      if (iVar3 < 0) goto code_r0x800fe09d;
code_r0x800fe08a:
      piVar6 = (int *)param2_00[1];
    } while ((int *)param2_00[1] != (int *)0x0);
    piVar2 = param2_00 + 1;
  }
code_r0x800fe0ac:
  param2_00 = (int *)export::_Znwm(0x28);
  *param2_00 = 0;
  puVar8 = (undefined8 *)*param4;
  if (*(char *)((int)puVar8 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (param2_00 + 4,*(undefined4 *)puVar8,*(undefined4 *)((int)puVar8 + 4));
  }
  else {
    param2_00[6] = *(int *)(puVar8 + 1);
    *(undefined8 *)(param2_00 + 4) = *puVar8;
  }
  param2_00[0] = 0;
  param2_00[1] = 0;
  *piVar2 = (int)param2_00;
  param2_00[8] = 0;
  param2_00[9] = 0;
  param2_00[2] = (int)piVar1;
  if (*(int *)*piVar5 != 0) {
    *piVar5 = *(int *)*piVar5;
  }
  unnamed_function_395(piVar5[1],param2_00);
  piVar5[2] = piVar5[2] + 1;
  uVar4 = 1;
code_r0x800fe141:
  *(undefined1 *)(param1 + 1) = uVar4;
  *param1 = param2_00;
  return;
}



/* F859   WASM index 859  Address 0x800fe14d */

void unnamed_function_859(int param1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param1 + 0xc);
  if (iVar1 != 0) {
    iVar2 = iVar1;
    if (*(int *)(param1 + 0x10) != 0) {
      iVar2 = *(int *)(param1 + 0x10) * 0xa8;
      do {
        unnamed_function_857(iVar2 + iVar1 + -0xa8);
        iVar2 = iVar2 + -0xa8;
      } while (iVar2 != 0);
      iVar2 = *(int *)(param1 + 0xc);
    }
    *(int *)(param1 + 0x10) = (iVar1 - iVar2) / 0xa8;
    unnamed_function_14769(iVar2);
  }
  return;
}



/* F860   WASM index 860  Address 0x800fe1ab */

void unnamed_function_860(int param1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = *(int *)(param1 + 0xc);
  if (iVar2 != 0) {
    iVar3 = iVar2;
    if (*(int *)(param1 + 0x10) != 0) {
      iVar3 = *(int *)(param1 + 0x10) * 0x74 + iVar2;
      do {
        iVar3 = iVar3 + -0x74;
        iVar1 = unnamed_function_852(iVar3);
      } while (iVar1 != iVar2);
      iVar3 = *(int *)(param1 + 0xc);
    }
    *(int *)(param1 + 0x10) = (iVar2 - iVar3) / 0x74;
    unnamed_function_14769(iVar3);
  }
  return;
}



/* F861   WASM index 861  Address 0x800fe20a */

void unnamed_function_861(int param1)

{
  if (*(int *)(param1 + 0xc) != 0) {
    unnamed_function_14769(*(int *)(param1 + 0xc));
  }
  return;
}



/* F862   WASM index 862  Address 0x800fe225 */

void unnamed_function_862(undefined1 *param1,undefined4 param2)

{
  char cVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  double *pdVar5;
  int iVar6;
  char *pcVar7;
  uint uVar8;
  char *pcVar9;
  undefined4 param1_00;
  undefined4 uVar10;
  uint param2_00;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  undefined8 uStack_60;
  undefined8 uStack_58;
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
  
  memory_fill(0,200,0,param1);
  iVar6 = unnamed_function_7010(param2);
  if (iVar6 != 0) {
    uStack_14 = 2;
    uStack_18 = 0x13dad5;
    uStack_30 = 0x20013dad5;
    pcVar7 = (char *)unnamed_function_7014(param2,&uStack_30);
    if (*pcVar7 == '\x04') {
      param2_00 = 0;
      pdVar5 = (double *)(param1 + 0x18);
      do {
        uVar8 = unnamed_function_7011(pcVar7);
        if (uVar8 <= param2_00) {
          return;
        }
        uVar10 = unnamed_function_7012(pcVar7,param2_00);
        iVar6 = unnamed_function_7010(uVar10);
        if (iVar6 != 0) {
          uVar10 = unnamed_function_7012(pcVar7,param2_00);
          uStack_1c = 3;
          uStack_20 = 0x14809b;
          uStack_50 = 0x30014809b;
          pcVar9 = (char *)unnamed_function_7014(uVar10,&uStack_50);
          if (*pcVar9 == '\x04') {
            uVar10 = unnamed_function_7012(pcVar7,param2_00);
            uStack_4 = 3;
            uStack_8 = 0x14809b;
            uStack_58 = 0x30014809b;
            param1_00 = unnamed_function_7014(uVar10,&uStack_58);
            pcVar9 = (char *)unnamed_function_7012(param1_00,0);
            dVar11 = *(double *)(pcVar9 + 8);
            cVar1 = *pcVar9;
            pcVar9 = (char *)unnamed_function_7012(param1_00,1);
            dVar12 = *(double *)(pcVar9 + 8);
            cVar2 = *pcVar9;
            pcVar9 = (char *)unnamed_function_7012(param1_00,2);
            uStack_c = 9;
            uStack_10 = 0x12e291;
            dVar13 = *(double *)(pcVar9 + 8);
            cVar3 = *pcVar9;
            uStack_60 = 0x90012e291;
            pcVar9 = (char *)unnamed_function_7014(uVar10,&uStack_60);
            dVar14 = *(double *)(pcVar9 + 8);
            cVar4 = *pcVar9;
            *(undefined1 *)((int)(param1 + 0x18) + (param2_00 - 0x18)) = 1;
            if (1 < (byte)(cVar3 - 1U)) {
              dVar13 = NAN;
            }
            if (1 < (byte)(cVar4 - 1U)) {
              dVar14 = NAN;
            }
            *pdVar5 = dVar13 * dVar14;
            if (1 < (byte)(cVar2 - 1U)) {
              dVar12 = NAN;
            }
            pdVar5[-1] = dVar12 * dVar14;
            if (1 < (byte)(cVar1 - 1U)) {
              dVar11 = NAN;
            }
            pdVar5[-2] = dVar11 * dVar14;
          }
        }
        pdVar5 = pdVar5 + 3;
        param2_00 = param2_00 + 1;
      } while (param2_00 != 8);
    }
    else {
      uStack_24 = 3;
      uStack_28 = 0x14809b;
      uStack_38 = 0x30014809b;
      pcVar7 = (char *)unnamed_function_7014(param2,&uStack_38);
      if (*pcVar7 == '\x04') {
        uStack_4 = 3;
        uStack_8 = 0x14809b;
        uStack_40 = 0x30014809b;
        uVar10 = unnamed_function_7014(param2,&uStack_40);
        pcVar7 = (char *)unnamed_function_7012(uVar10,0);
        dVar11 = *(double *)(pcVar7 + 8);
        cVar1 = *pcVar7;
        pcVar7 = (char *)unnamed_function_7012(uVar10,1);
        dVar12 = *(double *)(pcVar7 + 8);
        cVar2 = *pcVar7;
        pcVar7 = (char *)unnamed_function_7012(uVar10,2);
        uStack_c = 9;
        uStack_10 = 0x12e291;
        dVar13 = *(double *)(pcVar7 + 8);
        cVar3 = *pcVar7;
        uStack_48 = 0x90012e291;
        pcVar7 = (char *)unnamed_function_7014(param2,&uStack_48);
        dVar14 = *(double *)(pcVar7 + 8);
        cVar4 = *pcVar7;
        *param1 = 1;
        if (1 < (byte)(cVar3 - 1U)) {
          dVar13 = NAN;
        }
        if (1 < (byte)(cVar4 - 1U)) {
          dVar14 = NAN;
        }
        *(double *)(param1 + 0x18) = dVar13 * dVar14;
        if (1 < (byte)(cVar2 - 1U)) {
          dVar12 = NAN;
        }
        *(double *)(param1 + 0x10) = dVar12 * dVar14;
        if (1 < (byte)(cVar1 - 1U)) {
          dVar11 = NAN;
        }
        *(double *)(param1 + 8) = dVar11 * dVar14;
      }
    }
  }
  return;
}



/* F863   WASM index 863  Address 0x800fe564 */

undefined4 * unnamed_function_863(undefined4 *param1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)export::_Znwm(0x98);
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
  *(undefined1 (*) [16])(puVar1 + 6) = *(undefined1 (*) [16])(param1 + 6);
  puVar1[10] = param1[10];
  iVar2 = param1[0xb];
  puVar1[0xb] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  puVar1[0xc] = param1[0xc];
  iVar2 = param1[0xd];
  puVar1[0xd] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  puVar1[0xe] = param1[0xe];
  iVar2 = param1[0xf];
  puVar1[0xf] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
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
  puVar1[0x16] = param1[0x16];
  iVar2 = param1[0x17];
  puVar1[0x17] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  puVar1[0x18] = param1[0x18];
  iVar2 = param1[0x19];
  puVar1[0x19] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  puVar1[0x1a] = param1[0x1a];
  iVar2 = param1[0x1b];
  puVar1[0x1b] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  puVar1[0x1c] = param1[0x1c];
  iVar2 = param1[0x1d];
  puVar1[0x1d] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  puVar1[0x1e] = param1[0x1e];
  iVar2 = param1[0x1f];
  puVar1[0x1f] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  puVar1[0x20] = param1[0x20];
  iVar2 = param1[0x21];
  puVar1[0x21] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  puVar1[0x22] = param1[0x22];
  iVar2 = param1[0x23];
  puVar1[0x23] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  puVar1[0x24] = param1[0x24];
  iVar2 = param1[0x25];
  puVar1[0x25] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  return puVar1;
}



/* F864   WASM index 864  Address 0x800fe831 */

void unnamed_function_864(int param1)

{
  undefined4 param1_00;
  
  if (param1 != 0) {
    param1_00 = unnamed_function_856(param1);
    unnamed_function_14769(param1_00);
  }
  return;
}



/* F865   WASM index 865  Address 0x800fe842 */

undefined4 * unnamed_function_865(undefined4 *param1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)export::_Znwm(0x80);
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
  puVar1[6] = param1[6];
  iVar2 = param1[7];
  puVar1[7] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  *(undefined1 (*) [16])(puVar1 + 8) = *(undefined1 (*) [16])(param1 + 8);
  puVar1[0xc] = param1[0xc];
  iVar2 = param1[0xd];
  puVar1[0xd] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  puVar1[0xe] = param1[0xe];
  iVar2 = param1[0xf];
  puVar1[0xf] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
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
  puVar1[0x16] = param1[0x16];
  iVar2 = param1[0x17];
  puVar1[0x17] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  puVar1[0x18] = param1[0x18];
  iVar2 = param1[0x19];
  puVar1[0x19] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  puVar1[0x1a] = param1[0x1a];
  iVar2 = param1[0x1b];
  puVar1[0x1b] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  puVar1[0x1c] = param1[0x1c];
  iVar2 = param1[0x1d];
  puVar1[0x1d] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  puVar1[0x1e] = param1[0x1e];
  iVar2 = param1[0x1f];
  puVar1[0x1f] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  return puVar1;
}



/* F866   WASM index 866  Address 0x800fea8b */

void unnamed_function_866(int param1)

{
  undefined4 param1_00;
  
  if (param1 != 0) {
    param1_00 = unnamed_function_560(param1);
    unnamed_function_14769(param1_00);
  }
  return;
}



/* F867   WASM index 867  Address 0x800fea9c */

void unnamed_function_867(int *param1,int *param2)

{
  byte bVar1;
  bool bVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  
  piVar4 = (int *)*param2;
  piVar6 = param2;
  if (piVar4 == (int *)0x0) {
code_r0x800feac7:
    piVar4 = (int *)piVar6[1];
    if (piVar4 == (int *)0x0) {
      puVar7 = (undefined4 *)piVar6[2];
      piVar4 = (int *)0x0;
      bVar2 = true;
      goto code_r0x800feaef;
    }
  }
  else {
    piVar5 = (int *)param2[1];
    if ((int *)param2[1] != (int *)0x0) {
      do {
        piVar6 = piVar5;
        piVar5 = (int *)*piVar6;
      } while (piVar5 != (int *)0x0);
      goto code_r0x800feac7;
    }
  }
  puVar7 = (undefined4 *)piVar6[2];
  piVar4[2] = (int)puVar7;
  bVar2 = false;
code_r0x800feaef:
  piVar5 = (int *)*puVar7;
  if (piVar5 == piVar6) {
    *puVar7 = piVar4;
    if (param1 == piVar6) {
      piVar5 = (int *)0x0;
      param1 = piVar4;
    }
    else {
      piVar5 = (int *)puVar7[1];
    }
  }
  else {
    puVar7[1] = piVar4;
  }
  bVar1 = *(byte *)(piVar6 + 3);
  piVar3 = param1;
  if (param2 != piVar6) {
    puVar7 = (undefined4 *)param2[2];
    piVar6[2] = (int)puVar7;
    if ((int *)*puVar7 == param2) {
      *puVar7 = piVar6;
    }
    else {
      puVar7[1] = piVar6;
    }
    iVar9 = *param2;
    *(int **)(iVar9 + 8) = piVar6;
    *piVar6 = iVar9;
    iVar9 = param2[1];
    piVar6[1] = iVar9;
    if (iVar9 != 0) {
      *(int **)(iVar9 + 8) = piVar6;
    }
    *(char *)(piVar6 + 3) = (char)param2[3];
    piVar3 = piVar6;
    if (param1 != param2) {
      piVar3 = param1;
    }
  }
  if ((piVar3 != (int *)0x0) && ((bVar1 & 1) != 0)) {
    if (bVar2) {
      while( true ) {
        piVar6 = (int *)piVar5[2];
        piVar4 = (int *)*piVar6;
        if (piVar4 != piVar5) break;
        if ((*(byte *)(piVar5 + 3) & 1) == 0) {
          *(undefined1 *)(piVar5 + 3) = 1;
          *(undefined1 *)(piVar6 + 3) = 0;
          iVar9 = piVar4[1];
          *piVar6 = iVar9;
          if (iVar9 != 0) {
            *(int **)(iVar9 + 8) = piVar6;
          }
          puVar7 = (undefined4 *)piVar6[2];
          piVar4[2] = (int)puVar7;
          if ((int *)*puVar7 == piVar6) {
            *puVar7 = piVar4;
          }
          else {
            puVar7[1] = piVar4;
          }
          piVar4[1] = (int)piVar6;
          piVar6[2] = (int)piVar4;
          piVar6 = piVar5;
          if (piVar3 != (int *)piVar5[1]) {
            piVar6 = piVar3;
          }
          piVar3 = piVar6;
          piVar5 = *(int **)piVar5[1];
        }
        piVar6 = (int *)*piVar5;
        if ((piVar6 != (int *)0x0) && (*(char *)((int)piVar6 + 0xc) != '\x01')) {
code_r0x800feef7:
          piVar4 = (int *)piVar5[2];
          *(char *)(piVar5 + 3) = (char)piVar4[3];
          *(undefined1 *)(piVar4 + 3) = 1;
          iVar9 = *piVar4;
          iVar8 = *(int *)(iVar9 + 4);
          *piVar4 = iVar8;
          *(undefined1 *)((int)piVar6 + 0xc) = 1;
          if (iVar8 != 0) {
            *(int **)(iVar8 + 8) = piVar4;
          }
          piVar6 = (int *)piVar4[2];
          *(int **)(iVar9 + 8) = piVar6;
          if ((int *)*piVar6 == piVar4) {
            *piVar6 = iVar9;
          }
          else {
            piVar6[1] = iVar9;
          }
          piVar4[2] = iVar9;
          *(int **)(iVar9 + 4) = piVar4;
          return;
        }
        piVar4 = (int *)piVar5[1];
        if ((piVar4 != (int *)0x0) && ((char)piVar4[3] != '\x01')) {
          if (piVar6 != (int *)0x0) {
            if (*(char *)((int)piVar6 + 0xc) != '\x01') goto code_r0x800feef7;
            piVar4 = (int *)piVar5[1];
          }
          *(undefined1 *)(piVar4 + 3) = 1;
          *(undefined1 *)(piVar5 + 3) = 0;
          iVar9 = *piVar4;
          piVar5[1] = iVar9;
          if (iVar9 != 0) {
            *(int **)(iVar9 + 8) = piVar5;
          }
          piVar6 = (int *)piVar5[2];
          piVar4[2] = (int)piVar6;
          if ((int *)*piVar6 == piVar5) {
            *piVar6 = (int)piVar4;
          }
          else {
            piVar6[1] = (int)piVar4;
          }
          piVar5[2] = (int)piVar4;
          *piVar4 = (int)piVar5;
          piVar6 = piVar5;
          piVar5 = piVar4;
          goto code_r0x800feef7;
        }
        *(undefined1 *)(piVar5 + 3) = 0;
        piVar6 = (int *)piVar5[2];
        if ((char)piVar6[3] != '\x01' || piVar3 == piVar6) {
          *(undefined1 *)(piVar6 + 3) = 1;
          return;
        }
code_r0x800fef6b:
        iVar9 = 4;
        if (piVar6 != *(int **)piVar6[2]) {
          iVar9 = 0;
        }
        piVar5 = *(int **)((int)piVar6[2] + iVar9);
      }
      if ((*(byte *)(piVar5 + 3) & 1) == 0) {
        *(undefined1 *)(piVar5 + 3) = 1;
        *(undefined1 *)(piVar6 + 3) = 0;
        piVar4 = (int *)piVar6[1];
        iVar9 = *piVar4;
        piVar6[1] = iVar9;
        if (iVar9 != 0) {
          *(int **)(iVar9 + 8) = piVar6;
        }
        puVar7 = (undefined4 *)piVar6[2];
        piVar4[2] = (int)puVar7;
        if ((int *)*puVar7 == piVar6) {
          *puVar7 = piVar4;
        }
        else {
          puVar7[1] = piVar4;
        }
        *piVar4 = (int)piVar6;
        piVar6[2] = (int)piVar4;
        piVar6 = piVar5;
        if (piVar3 != (int *)*piVar5) {
          piVar6 = piVar3;
        }
        piVar3 = piVar6;
        piVar5 = (int *)((int *)*piVar5)[1];
      }
      piVar6 = (int *)*piVar5;
      if ((piVar6 == (int *)0x0) || ((char)piVar6[3] == '\x01')) {
        piVar4 = (int *)piVar5[1];
        if ((piVar4 == (int *)0x0) || ((char)piVar4[3] == '\x01')) {
          *(undefined1 *)(piVar5 + 3) = 0;
          piVar6 = (int *)piVar5[2];
          if ((piVar3 == piVar6) || ((char)piVar6[3] == '\0')) {
            *(undefined1 *)(piVar6 + 3) = 1;
            return;
          }
          goto code_r0x800fef6b;
        }
code_r0x800fecb6:
        if ((char)piVar4[3] != '\x01') goto code_r0x800fed2a;
      }
      else {
        piVar4 = (int *)piVar5[1];
        if (piVar4 != (int *)0x0) goto code_r0x800fecb6;
      }
      *(undefined1 *)(piVar6 + 3) = 1;
      *(undefined1 *)(piVar5 + 3) = 0;
      iVar9 = piVar6[1];
      *piVar5 = iVar9;
      if (iVar9 != 0) {
        *(int **)(iVar9 + 8) = piVar5;
      }
      puVar7 = (undefined4 *)piVar5[2];
      piVar6[2] = (int)puVar7;
      if ((int *)*puVar7 == piVar5) {
        *puVar7 = piVar6;
      }
      else {
        puVar7[1] = piVar6;
      }
      piVar5[2] = (int)piVar6;
      piVar6[1] = (int)piVar5;
      piVar4 = piVar5;
      piVar5 = piVar6;
code_r0x800fed2a:
      iVar9 = piVar5[2];
      *(undefined1 *)(piVar5 + 3) = *(undefined1 *)(iVar9 + 0xc);
      *(undefined1 *)(iVar9 + 0xc) = 1;
      piVar6 = *(int **)(iVar9 + 4);
      iVar8 = *piVar6;
      *(int *)(iVar9 + 4) = iVar8;
      *(undefined1 *)(piVar4 + 3) = 1;
      if (iVar8 != 0) {
        *(int *)(iVar8 + 8) = iVar9;
      }
      piVar4 = *(int **)(iVar9 + 8);
      piVar6[2] = (int)piVar4;
      if (*piVar4 == iVar9) {
        *piVar4 = (int)piVar6;
      }
      else {
        piVar4[1] = (int)piVar6;
      }
      *(int **)(iVar9 + 8) = piVar6;
      *piVar6 = iVar9;
      return;
    }
    *(undefined1 *)(piVar4 + 3) = 1;
  }
  return;
}



/* F868   WASM index 868  Address 0x800fef95 */

void unnamed_function_868(undefined4 *param1,int param2)

{
  int *param1_00;
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  
  iVar5 = 0;
  if ((*(int *)(param2 + 0x1b8) != 0) && (piVar6 = *(int **)(param2 + 0x1b4), piVar6 != (int *)0x0))
  {
    do {
      while( true ) {
        uVar7 = (uint)*(char *)((int)piVar6 + 0x1b);
        param1_00 = (int *)piVar6[4];
        if (-1 < (int)uVar7) {
          param1_00 = piVar6 + 4;
        }
        uVar8 = piVar6[5];
        if (-1 < (int)uVar7) {
          uVar8 = uVar7;
        }
        uVar7 = uVar8;
        if (4 < uVar8) {
          uVar7 = 5;
        }
        iVar5 = unnamed_function_14743(param1_00,0x138f68,uVar7);
        if (iVar5 != 0) break;
        if (uVar8 == 5) {
          if (piVar6 == (int *)(param2 + 0x1b4)) {
            iVar5 = 0;
          }
          else {
            iVar5 = piVar6[7];
          }
          goto code_r0x800ff048;
        }
        if (4 < uVar8) goto code_r0x800ff00f;
code_r0x800ff037:
        piVar6 = (int *)piVar6[1];
        if (piVar6 == (int *)0x0) {
          iVar5 = 0;
          goto code_r0x800ff048;
        }
      }
      if (iVar5 < 1) goto code_r0x800ff037;
code_r0x800ff00f:
      piVar6 = (int *)*piVar6;
    } while (piVar6 != (int *)0x0);
    iVar5 = 0;
  }
code_r0x800ff048:
  iVar1 = *(int *)*param1;
  if (*(int *)(iVar1 + 0x110) == 0) {
    if ((iVar5 == 0) || (iVar2 = *(int *)(iVar5 + 0x8c), iVar2 == 0)) {
      iVar2 = *(int *)(param2 + 0x128);
      iVar3 = param2 + 0x128;
    }
    else {
      iVar3 = iVar5 + 0x8c;
    }
    iVar3 = *(int *)(iVar3 + 4);
    if (iVar3 != 0) {
      *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
    }
    *(int *)(iVar1 + 0x110) = iVar2;
    piVar6 = *(int **)(iVar1 + 0x114);
    *(int *)(iVar1 + 0x114) = iVar3;
    if ((piVar6 != (int *)0x0) && (iVar1 = piVar6[1], piVar6[1] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
      iVar1 = piVar6[2];
      if ((iVar1 == 0) || (piVar6[2] = iVar1 + -1, iVar1 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
      }
    }
  }
  if (iVar5 != 0) {
    uVar4 = *(undefined4 *)param1[1];
    iVar1 = ((undefined4 *)param1[1])[1];
    if (iVar1 != 0) {
      *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
    }
    *(undefined4 *)(iVar5 + 0x8c) = uVar4;
    piVar6 = *(int **)(iVar5 + 0x90);
    *(int *)(iVar5 + 0x90) = iVar1;
    if ((piVar6 != (int *)0x0) && (iVar5 = piVar6[1], piVar6[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
      iVar5 = piVar6[2];
      if ((iVar5 == 0) || (piVar6[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
      }
    }
  }
  uVar4 = *(undefined4 *)param1[1];
  iVar5 = ((undefined4 *)param1[1])[1];
  if (iVar5 != 0) {
    *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
  }
  *(undefined4 *)(param2 + 0x128) = uVar4;
  piVar6 = *(int **)(param2 + 300);
  *(int *)(param2 + 300) = iVar5;
  if ((piVar6 != (int *)0x0) && (iVar5 = piVar6[1], piVar6[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
    iVar5 = piVar6[2];
    if ((iVar5 == 0) || (piVar6[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  unnamed_function_1154(param2,1);
  *(int *)(param2 + 0xd0) = *(int *)(param2 + 0xd0) + 1;
  return;
}



/* F869   WASM index 869  Address 0x800ff232 */

undefined4 * unnamed_function_869(undefined4 *param1)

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
  *(undefined8 *)(puVar1 + 2) = *(undefined8 *)(param1 + 2);
  iVar2 = param1[4];
  puVar1[4] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  return puVar1;
}



/* F870   WASM index 870  Address 0x800ff28f */

void unnamed_function_870(int param1)

{
  int *piVar1;
  int iVar2;
  
  if (param1 != 0) {
    piVar1 = *(int **)(param1 + 0x10);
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



/* F871   WASM index 871  Address 0x800ff349 */

void unnamed_function_871(int param1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iStack_4;
  
  piVar1 = (int *)unnamed_function_6877();
  if (piVar1[1] != 0) {
    iVar3 = piVar1[1] << 2;
    puVar2 = (undefined4 *)*piVar1;
    do {
      unnamed_function_6902(*puVar2,param1 + 0x10);
      puVar2 = puVar2 + 1;
      iVar3 = iVar3 + -4;
    } while (iVar3 != 0);
  }
  unnamed_function_154(param1 + 0xd8);
  unnamed_function_317(param1 + 0xc4);
  piVar1 = (int *)*(int *)(param1 + 0xb8);
  while (piVar1 != (int *)0x0) {
    iVar3 = *piVar1;
    if (*(char *)((int)piVar1 + 0x13) < '\0') {
      unnamed_function_14769(piVar1[2]);
    }
    unnamed_function_14769(piVar1);
    piVar1 = (int *)iVar3;
  }
  iVar3 = *(int *)(param1 + 0xb0);
  *(undefined4 *)(param1 + 0xb0) = 0;
  if (iVar3 != 0) {
    unnamed_function_14769(iVar3);
  }
  if (*(int *)(param1 + 0x34) != 0) {
    *(undefined4 *)(param1 + 0x38) = 0;
    unnamed_function_14769(*(int *)(param1 + 0x34));
  }
  piVar1 = *(int **)(param1 + 0x30);
  if ((piVar1 != (int *)0x0) && (iVar3 = piVar1[1], piVar1[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  iStack_4 = param1 + 0x20;
  unnamed_function_527(&iStack_4);
  if (*(char *)(param1 + 0x1f) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x14));
  }
  return;
}



/* F872   WASM index 872  Address 0x800ff4a1 */

undefined4 unnamed_function_872(undefined4 *param1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  
  *param1 = 0x17578c;
  piVar2 = (int *)param1[0xea];
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  uVar1 = unnamed_function_873(param1);
  return uVar1;
}



/* F873   WASM index 873  Address 0x800ff50c */

undefined4 unnamed_function_873(undefined4 *param1)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  
  *param1 = 0x17579c;
  if (param1[0xe5] != 0) {
    param1[0xe6] = 0;
    unnamed_function_14769(param1[0xe5]);
  }
  iVar2 = param1[0xe2];
  if (iVar2 != 0) {
    iVar4 = iVar2;
    if (param1[0xe3] != 0) {
      iVar4 = param1[0xe3] << 3;
      do {
        piVar3 = *(int **)(iVar4 + iVar2 + -4);
        if ((piVar3 != (int *)0x0) && (iVar5 = piVar3[1], piVar3[1] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
          iVar5 = piVar3[2];
          if ((iVar5 == 0) || (piVar3[2] = iVar5 + -1, iVar5 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
          }
        }
        iVar4 = iVar4 + -8;
      } while (iVar4 != 0);
      iVar4 = param1[0xe2];
    }
    param1[0xe3] = iVar2 - iVar4 >> 3;
    unnamed_function_14769(iVar4);
  }
  piVar3 = (int *)param1[0xe1];
  if ((piVar3 != (int *)0x0) && (iVar2 = piVar3[1], piVar3[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
    iVar2 = piVar3[2];
    if ((iVar2 == 0) || (piVar3[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  uVar1 = unnamed_function_6801(param1);
  return uVar1;
}



/* F874   WASM index 874  Address 0x800ff63f */

void unnamed_function_874(undefined4 *param1)

{
  undefined4 param1_00;
  int *piVar1;
  int iVar2;
  
  *param1 = 0x17578c;
  piVar1 = (int *)param1[0xea];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  param1_00 = unnamed_function_873(param1);
  unnamed_function_14769(param1_00);
  return;
}



/* F875   WASM index 875  Address 0x800ff6ac */

void unnamed_function_875(undefined4 param1)

{
  undefined4 param1_00;
  
  param1_00 = unnamed_function_873(param1);
  unnamed_function_14769(param1_00);
  return;
}



/* F876   WASM index 876  Address 0x800ff6b8 */

void unnamed_function_876(int param1)

{
  int iVar1;
  int *piVar2;
  
  if (*(int *)(param1 + 0x28) != 0) {
    unnamed_function_14769(*(int *)(param1 + 0x28));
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



/* F877   WASM index 877  Address 0x800ff766 */

void unnamed_function_877(int param1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = *(int *)(param1 + 0x1d0);
  if (iVar1 != 0) {
    iVar3 = iVar1;
    if (*(int *)(param1 + 0x1d4) != 0) {
      iVar3 = *(int *)(param1 + 0x1d4) << 3;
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
      iVar3 = *(int *)(param1 + 0x1d0);
    }
    *(int *)(param1 + 0x1d4) = iVar1 - iVar3 >> 3;
    unnamed_function_14769(iVar3);
  }
  piVar2 = *(int **)(param1 + 0x3c);
  if ((piVar2 != (int *)0x0) && (iVar1 = piVar2[1], piVar2[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar1 = piVar2[2];
    if ((iVar1 == 0) || (piVar2[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  if (*(int *)(param1 + 0x2c) != 0) {
    *(undefined4 *)(param1 + 0x30) = 0;
    unnamed_function_14769(*(int *)(param1 + 0x2c));
  }
  if (*(int *)(param1 + 0x20) != 0) {
    *(undefined4 *)(param1 + 0x24) = 0;
    unnamed_function_14769(*(int *)(param1 + 0x20));
  }
  iVar1 = *(int *)(param1 + 0x14);
  if (iVar1 != 0) {
    iVar3 = iVar1;
    if (*(int *)(param1 + 0x18) != 0) {
      iVar3 = *(int *)(param1 + 0x18) << 3;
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
      iVar3 = *(int *)(param1 + 0x14);
    }
    *(int *)(param1 + 0x18) = iVar1 - iVar3 >> 3;
    unnamed_function_14769(iVar3);
  }
  return;
}



/* F878   WASM index 878  Address 0x800ff94d */

void unnamed_function_878
               (undefined1 (*param1) [16],undefined1 (*param2) [16],uint param3,
               undefined1 (*param4) [16])

{
  undefined1 (*pauVar1) [16];
  undefined1 (*pauVar2) [16];
  undefined1 (*pauVar3) [16];
  int iVar4;
  int iVar5;
  undefined1 (*pauVar6) [16];
  uint param3_00;
  
  iVar5 = 0;
  if (param3 != 0) {
    if (param3 == 1) {
      *param4 = *param1;
    }
    else {
      if (param3 == 2) {
        if (*(double *)(*param1 + 8) < *(double *)(param2[-1] + 8)) {
          *param4 = param2[-1];
          param4[1] = *param1;
          return;
        }
        *param4 = *param1;
        param4[1] = param2[-1];
        return;
      }
      if ((int)param3 < 9) {
        if (param1 != param2) {
          *param4 = *param1;
          pauVar2 = param4;
          while (pauVar6 = param1 + 1, pauVar6 != param2) {
            pauVar3 = pauVar2 + 1;
            if (*(double *)(*pauVar2 + 8) < *(double *)(param1[1] + 8)) {
              *pauVar3 = *pauVar2;
              pauVar1 = param4;
              iVar4 = iVar5;
              if (pauVar2 != param4) {
                do {
                  pauVar1 = (undefined1 (*) [16])(*param4 + iVar4);
                  if (*(double *)(param1[1] + 8) <= *(double *)(pauVar1[-1] + 8)) break;
                  *(double *)(*pauVar1 + 8) = *(double *)(pauVar1[-1] + 8);
                  *(undefined4 *)*pauVar1 = *(undefined4 *)pauVar1[-1];
                  iVar4 = iVar4 + -0x10;
                  pauVar1 = param4;
                } while (iVar4 != 0);
              }
              *(undefined4 *)*pauVar1 = *(undefined4 *)*pauVar6;
              *(undefined8 *)(*pauVar1 + 8) = *(undefined8 *)(param1[1] + 8);
            }
            else {
              *pauVar3 = *pauVar6;
            }
            iVar5 = iVar5 + 0x10;
            param1 = pauVar6;
            pauVar2 = pauVar3;
          }
        }
      }
      else {
        param3_00 = param3 >> 1;
        pauVar6 = param1 + param3_00;
        unnamed_function_608(param1,pauVar6,param3_00,param4,param3_00);
        unnamed_function_608
                  (pauVar6,param2,param3 - param3_00,param4 + param3_00,param3 - param3_00);
        pauVar2 = pauVar6;
        do {
          if (param2 == pauVar2) {
            if (param1 == pauVar6) {
              return;
            }
            iVar5 = 0;
            do {
              *(undefined1 (*) [16])(*param4 + iVar5) = *(undefined1 (*) [16])(*param1 + iVar5);
              pauVar2 = (undefined1 (*) [16])(param1[1] + iVar5);
              iVar5 = iVar5 + 0x10;
            } while (pauVar2 != pauVar6);
            return;
          }
          if (*(double *)(*param1 + 8) < *(double *)(*pauVar2 + 8)) {
            *param4 = *pauVar2;
            pauVar2 = pauVar2 + 1;
          }
          else {
            *param4 = *param1;
            param1 = param1 + 1;
          }
          param4 = param4 + 1;
        } while (param1 != pauVar6);
        if (param2 != pauVar2) {
          iVar5 = 0;
          do {
            *(undefined1 (*) [16])(*param4 + iVar5) = *(undefined1 (*) [16])(*pauVar2 + iVar5);
            pauVar6 = (undefined1 (*) [16])(pauVar2[1] + iVar5);
            iVar5 = iVar5 + 0x10;
          } while (pauVar6 != param2);
        }
      }
    }
  }
  return;
}



/* F879   WASM index 879  Address 0x800ffb96 */

void unnamed_function_879
               (undefined4 *param1,undefined4 *param2,undefined4 *param3,int param4,int param5,
               undefined4 *param6,int param7)

{
  bool bVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  int param5_00;
  undefined4 uVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  double dVar12;
  undefined8 uVar13;
  double dVar14;
  undefined4 *puVar15;
  uint uVar16;
  int param4_00;
  uint uVar17;
  int iVar18;
  double *pdVar19;
  
  if (param5 != 0) {
    while ((param7 < param5 && (param7 < param4))) {
      if (param4 == 0) {
        return;
      }
      iVar6 = 0;
      iVar18 = -param4;
      dVar14 = *(double *)(param2 + 2);
      while( true ) {
        puVar11 = (undefined4 *)((int)param1 + iVar6);
        dVar12 = *(double *)(puVar11 + 2);
        if (dVar12 < dVar14) break;
        iVar6 = iVar6 + 0x10;
        iVar18 = iVar18 + 1;
        if (iVar18 == 0) {
          return;
        }
      }
      if (-iVar18 < param5) {
        param5_00 = param5 / 2;
        puVar15 = param2 + param5_00 * 4;
        puVar8 = puVar11;
        if (param2 != puVar11) {
          uVar7 = (int)param2 + (-iVar6 - (int)param1) >> 4;
          do {
            uVar17 = uVar7 >> 1;
            pdVar19 = (double *)(puVar8 + uVar17 * 4 + 2);
            if (*(double *)(puVar15 + 2) <= *pdVar19) {
              puVar8 = puVar8 + uVar17 * 4 + 4;
            }
            uVar16 = uVar7 + (uVar17 ^ 0xffffffff);
            uVar7 = uVar17;
            if (*(double *)(puVar15 + 2) <= *pdVar19) {
              uVar7 = uVar16;
            }
          } while (uVar7 != 0);
        }
        param4_00 = (int)puVar8 - ((int)param1 + iVar6) >> 4;
      }
      else {
        if (iVar18 == -1) {
          puVar11 = (undefined4 *)((int)param1 + iVar6);
          uVar9 = *puVar11;
          *puVar11 = *param2;
          *(double *)(puVar11 + 2) = dVar14;
          *param2 = uVar9;
          *(double *)(param2 + 2) = dVar12;
          return;
        }
        param4_00 = -iVar18 / 2;
        puVar15 = param2;
        if (param2 != param3) {
          uVar7 = (int)param3 - (int)param2 >> 4;
          do {
            uVar17 = uVar7 >> 1;
            bVar1 = *(double *)(puVar15 + uVar17 * 4 + 2) <=
                    *(double *)((int)param1 + iVar6 + param4_00 * 0x10 + 8);
            puVar8 = puVar15 + uVar17 * 4 + 4;
            if (bVar1) {
              puVar8 = puVar15;
            }
            puVar15 = puVar8;
            uVar7 = uVar7 + (uVar17 ^ 0xffffffff);
            if (bVar1) {
              uVar7 = uVar17;
            }
          } while (uVar7 != 0);
        }
        puVar8 = (undefined4 *)((int)param1 + iVar6 + param4_00 * 0x10);
        param5_00 = (int)puVar15 - (int)param2 >> 4;
      }
      param1 = puVar15;
      if ((param2 != puVar8) && (param1 = puVar8, param2 != puVar15)) {
        uVar9 = *puVar8;
        *puVar8 = *param2;
        uVar13 = *(undefined8 *)(puVar8 + 2);
        *(double *)(puVar8 + 2) = dVar14;
        *param2 = uVar9;
        *(undefined8 *)(param2 + 2) = uVar13;
        puVar3 = param2;
        while( true ) {
          puVar5 = puVar3;
          param2 = param2 + 4;
          param1 = param1 + 4;
          if (puVar15 == param2) break;
          uVar9 = *param1;
          *param1 = *param2;
          uVar13 = *(undefined8 *)(param1 + 2);
          *(undefined8 *)(param1 + 2) = *(undefined8 *)(param2 + 2);
          *param2 = uVar9;
          *(undefined8 *)(param2 + 2) = uVar13;
          puVar3 = param2;
          if (puVar5 != param1) {
            puVar3 = puVar5;
          }
        }
        puVar3 = param1;
        puVar2 = puVar5;
        if (puVar5 != param1) {
          while( true ) {
            while( true ) {
              puVar4 = puVar2;
              uVar9 = *puVar3;
              *puVar3 = *puVar5;
              uVar13 = *(undefined8 *)(puVar3 + 2);
              *(undefined8 *)(puVar3 + 2) = *(undefined8 *)(puVar5 + 2);
              *puVar5 = uVar9;
              *(undefined8 *)(puVar5 + 2) = uVar13;
              puVar3 = puVar3 + 4;
              puVar5 = puVar5 + 4;
              if (puVar15 == puVar5) break;
              puVar2 = puVar5;
              if (puVar3 != puVar4) {
                puVar2 = puVar4;
              }
            }
            if (puVar3 == puVar4) break;
            puVar5 = puVar4 + 4;
            while( true ) {
              uVar9 = *puVar3;
              *puVar3 = *puVar4;
              uVar13 = *(undefined8 *)(puVar3 + 2);
              *(undefined8 *)(puVar3 + 2) = *(undefined8 *)(puVar4 + 2);
              *puVar4 = uVar9;
              *(undefined8 *)(puVar4 + 2) = uVar13;
              puVar10 = puVar3 + 4;
              if (puVar5 != puVar15) break;
              puVar3 = puVar10;
              if (puVar10 == puVar4) goto code_r0x800fffbf;
            }
            puVar3 = puVar3 + 4;
            puVar2 = puVar5;
            if (puVar4 != puVar10) {
              puVar2 = puVar4;
            }
          }
        }
      }
code_r0x800fffbf:
      iVar6 = param5 - param5_00;
      param4 = -(iVar18 + param4_00);
      if (param5_00 + param4_00 < (param5 - (param5_00 + param4_00)) - iVar18) {
        unnamed_function_879(puVar11,puVar8,param1,param4_00,param5_00,param6,param7);
      }
      else {
        unnamed_function_879(param1,puVar15,param3,param4,iVar6,param6,param7);
        puVar15 = puVar8;
        param3 = param1;
        param4 = param4_00;
        iVar6 = param5_00;
        param1 = puVar11;
      }
      param2 = puVar15;
      param5 = iVar6;
      if (iVar6 == 0) {
        return;
      }
    }
    if (param5 < param4) {
      if (param2 != param3) {
        iVar18 = 0;
        do {
          *(undefined1 (*) [16])((int)param6 + iVar18) =
               *(undefined1 (*) [16])((int)param2 + iVar18);
          iVar18 = iVar18 + 0x10;
        } while ((undefined4 *)((int)param2 + iVar18) != param3);
        puVar11 = (undefined4 *)((int)param6 + iVar18);
        do {
          puVar15 = param3 + -4;
          if (param1 == param2) {
            iVar18 = 0;
            do {
              *(undefined4 *)(iVar18 + (int)puVar15) =
                   *(undefined4 *)((int)puVar11 + iVar18 + -0x10);
              *(undefined8 *)((undefined4 *)(iVar18 + (int)puVar15) + 2) =
                   *(undefined8 *)((int)puVar11 + iVar18 + -8);
              iVar18 = iVar18 + -0x10;
            } while ((undefined4 *)((int)puVar11 + iVar18) != param6);
            return;
          }
          dVar14 = *(double *)(param2 + -2);
          pdVar19 = (double *)(puVar11 + -2);
          if (dVar14 < *pdVar19) {
            param2 = param2 + -4;
            puVar8 = param2;
          }
          else {
            puVar11 = puVar11 + -4;
            puVar8 = puVar11;
            dVar14 = *pdVar19;
          }
          *(double *)(param3 + -2) = dVar14;
          *puVar15 = *puVar8;
          param3 = puVar15;
        } while (param6 != puVar11);
      }
    }
    else if (param1 != param2) {
      iVar18 = 0;
      do {
        *(undefined1 (*) [16])((int)param6 + iVar18) = *(undefined1 (*) [16])((int)param1 + iVar18);
        iVar18 = iVar18 + 0x10;
      } while ((undefined4 *)((int)param1 + iVar18) != param2);
      puVar11 = param6;
      do {
        if (param2 == param3) {
          iVar6 = 0;
          do {
            puVar15 = (undefined4 *)((int)puVar11 + iVar6);
            *(undefined4 *)((int)param1 + iVar6) = *puVar15;
            *(undefined8 *)((undefined4 *)((int)param1 + iVar6) + 2) = *(undefined8 *)(puVar15 + 2);
            iVar6 = iVar6 + 0x10;
          } while (puVar15 != (undefined4 *)((int)param6 + iVar18) + -4);
          return;
        }
        dVar14 = *(double *)(param2 + 2);
        if (*(double *)(puVar11 + 2) < dVar14) {
          puVar15 = param2 + 4;
          puVar8 = puVar11;
        }
        else {
          puVar15 = param2;
          puVar8 = puVar11 + 4;
          param2 = puVar11;
          dVar14 = *(double *)(puVar11 + 2);
        }
        *(double *)(param1 + 2) = dVar14;
        *param1 = *param2;
        param1 = param1 + 4;
        param2 = puVar15;
        puVar11 = puVar8;
      } while ((undefined4 *)((int)param6 + iVar18) != puVar8);
    }
  }
  return;
}



/* F880   WASM index 880  Address 0x8010010d */

void unnamed_function_880(int param1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  if (*(char *)(param1 + 0x1bf) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x1b4));
  }
  iVar2 = *(int *)(param1 + 0x20);
  if (iVar2 != 0) {
    iVar4 = iVar2;
    if (*(int *)(param1 + 0x24) != 0) {
      iVar4 = *(int *)(param1 + 0x24) * 0x60 + iVar2;
      do {
        iVar4 = iVar4 + -0x60;
        iVar1 = unnamed_function_621(iVar4);
      } while (iVar2 != iVar1);
      iVar4 = *(int *)(param1 + 0x20);
    }
    *(int *)(param1 + 0x24) = (iVar2 - iVar4) / 0x60;
    unnamed_function_14769(iVar4);
  }
  piVar3 = *(int **)(param1 + 0x1c);
  if ((piVar3 != (int *)0x0) && (iVar2 = piVar3[1], piVar3[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
    iVar2 = piVar3[2];
    if ((iVar2 == 0) || (piVar3[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  piVar3 = *(int **)(param1 + 0x14);
  if ((piVar3 != (int *)0x0) && (iVar2 = piVar3[1], piVar3[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
    iVar2 = piVar3[2];
    if ((iVar2 == 0) || (piVar3[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  return;
}



/* F881   WASM index 881  Address 0x8010023b */

void unnamed_function_881(int param1)

{
  int iStack_4;
  
  if (*(int *)(param1 + 0x2c) != 0) {
    *(undefined4 *)(param1 + 0x30) = 0;
    unnamed_function_14769(*(int *)(param1 + 0x2c));
  }
  if (*(int *)(param1 + 0x20) != 0) {
    *(undefined4 *)(param1 + 0x24) = 0;
    unnamed_function_14769(*(int *)(param1 + 0x20));
  }
  iStack_4 = param1 + 0xc;
  unnamed_function_636(&iStack_4);
  return;
}



/* F882   WASM index 882  Address 0x8010029b */

void unnamed_function_882(int param1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iStack_4;
  
  if (*(int *)(param1 + 0x70) != 0) {
    *(undefined4 *)(param1 + 0x74) = 0;
    unnamed_function_14769(*(int *)(param1 + 0x70));
  }
  if (*(int *)(param1 + 100) != 0) {
    *(undefined4 *)(param1 + 0x68) = 0;
    unnamed_function_14769(*(int *)(param1 + 100));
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
  if (*(int *)(param1 + 0x38) != 0) {
    *(undefined4 *)(param1 + 0x3c) = 0;
    unnamed_function_14769(*(int *)(param1 + 0x38));
  }
  iStack_4 = param1 + 0x1c;
  unnamed_function_636(&iStack_4);
  iVar2 = *(int *)(param1 + 0x10);
  if (iVar2 != 0) {
    iVar3 = iVar2;
    if (*(int *)(param1 + 0x14) != 0) {
      iVar3 = *(int *)(param1 + 0x14) * 0x48;
      do {
        piVar1 = *(int **)(iVar3 + iVar2 + -0x44);
        if ((piVar1 != (int *)0x0) && (iVar4 = piVar1[1], piVar1[1] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
          iVar4 = piVar1[2];
          if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
          }
        }
        iVar3 = iVar3 + -0x48;
      } while (iVar3 != 0);
      iVar3 = *(int *)(param1 + 0x10);
    }
    *(int *)(param1 + 0x14) = (iVar2 - iVar3) / 0x48;
    unnamed_function_14769(iVar3);
  }
  return;
}



/* F883   WASM index 883  Address 0x8010046f */

void unnamed_function_883(int param1)

{
  int *piVar1;
  int iVar2;
  
  if (*(int *)(param1 + 0x50) != 0) {
    *(undefined4 *)(param1 + 0x54) = 0;
    unnamed_function_14769(*(int *)(param1 + 0x50));
  }
  if (*(int *)(param1 + 0x44) != 0) {
    *(undefined4 *)(param1 + 0x48) = 0;
    unnamed_function_14769(*(int *)(param1 + 0x44));
  }
  if (*(int *)(param1 + 0x34) != 0) {
    *(undefined4 *)(param1 + 0x38) = 0;
    unnamed_function_14769(*(int *)(param1 + 0x34));
  }
  if (*(int *)(param1 + 0x28) != 0) {
    *(undefined4 *)(param1 + 0x2c) = 0;
    unnamed_function_14769(*(int *)(param1 + 0x28));
  }
  if (*(int *)(param1 + 0x18) != 0) {
    unnamed_function_668(param1 + 0x18,*(int *)(param1 + 0x18));
    unnamed_function_14769(*(undefined4 *)(param1 + 0x18));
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



/* F884   WASM index 884  Address 0x80100560 */

void unnamed_function_884(int param1)

{
  unnamed_function_885(param1 + 0x10);
  return;
}



/* F885   WASM index 885  Address 0x8010056c */

void unnamed_function_885(int *param1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  if (param1[0x2c] != 0) {
    param1[0x2d] = 0;
    unnamed_function_14769(param1[0x2c]);
  }
  if (param1[0x29] != 0) {
    param1[0x2a] = 0;
    unnamed_function_14769(param1[0x29]);
  }
  iVar1 = param1[0x26];
  if (iVar1 != 0) {
    iVar3 = iVar1;
    if (param1[0x27] != 0) {
      iVar3 = param1[0x27] << 3;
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
      iVar3 = param1[0x26];
    }
    param1[0x27] = iVar1 - iVar3 >> 3;
    unnamed_function_14769(iVar3);
  }
  if (param1[3] != 0) {
    param1[4] = 0;
    unnamed_function_14769(param1[3]);
  }
  iVar1 = *param1;
  if (iVar1 != 0) {
    iVar3 = iVar1;
    if (param1[1] != 0) {
      iVar3 = param1[1] * 0xc;
      do {
        if (*(char *)(iVar3 + iVar1 + -1) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar3 + iVar1 + -0xc));
        }
        iVar3 = iVar3 + -0xc;
      } while (iVar3 != 0);
      iVar3 = *param1;
    }
    param1[1] = (iVar1 - iVar3) / 0xc;
    unnamed_function_14769(iVar3);
  }
  return;
}



/* F886   WASM index 886  Address 0x801006e5 */

undefined4 * unnamed_function_886(undefined4 *param1,undefined8 *param2,undefined8 *param3)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined8 *puVar6;
  int *piVar7;
  int iVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  
  *(undefined8 *)(param1 + 1) = 0;
  uVar9 = *param2;
  *(undefined4 *)((int)param2 + 4) = 0;
  *param1 = 0x197fec;
  uVar10 = *param3;
  iRam001e4880 = iRam001e4880 + 1;
  param1[3] = iRam001e4880;
  memory_fill(0,0x4c,0,param1 + 5);
  *(undefined1 (*) [16])(param1 + 0x20) = ZEXT816(0x3ff0000000000000) << 0x40;
  auVar1._8_8_ = 0x3ff0000000000000;
  auVar1._0_8_ = 0x3ff0000000000000;
  *(undefined1 (*) [16])(param1 + 0x1c) = auVar1;
  auVar2._8_8_ = 0x3ff0000000000000;
  auVar2._0_8_ = 0x3ff0000000000000;
  *(undefined1 (*) [16])(param1 + 0x18) = auVar2;
  *(undefined8 *)(param1 + 0x24) = 0;
  memory_copy(0,0,0x80,0x1750c0,param1 + 0x26);
  memory_copy(0,0,0x80,0x1750c0,param1 + 0x46);
  param1[0x66] = 0x101;
  memory_fill(0,0x50,0,param1 + 0x68);
  param1[0x80] = 1;
  *(undefined8 *)(param1 + 0x7e) = 0;
  param1[0x7c] = 0x1000001;
  *(undefined1 (*) [16])(param1 + 0x81) = ZEXT216(0);
  param1[0x85] = 0x3f800000;
  *(undefined1 (*) [16])(param1 + 0x86) = ZEXT216(0);
  param1[0x8a] = 0x3f800000;
  *(undefined1 (*) [16])(param1 + 0x8b) = ZEXT216(0);
  param1[0x97] = 0x1743cc;
  param1[0x96] = 0x173;
  param1[0x93] = 0x1743cc;
  param1[0x92] = 0x173;
  param1[0x8f] = 0x3f800000;
  memory_copy(0,0,0x80,0x1750c0,param1 + 0x98);
  memory_copy(0,0,0x48,0x175300,param1 + 0xb8);
  param1[0xcf] = 0;
  *(undefined1 (*) [16])(param1 + 0xca) = ZEXT216(0);
  *(undefined1 *)(param1 + 0xce) = 0;
  *(undefined8 *)(param1 + 0xd2) = 0;
  *(undefined8 *)(param1 + 0xd0) = 0x3ff0000000000000;
  *(undefined1 (*) [16])(param1 + 0xd4) = ZEXT216(0);
  *(undefined8 *)(param1 + 0xe5) = 0;
  *(undefined8 *)(param1 + 0xe0) = uVar9;
  param1[0xdf] = 0x1743cc;
  param1[0xde] = 0x174;
  *(undefined8 *)(param1 + 0xda) = 0;
  *(undefined8 *)(param1 + 0xd8) = 0x3ff0000000000000;
  *(undefined8 *)((int)param1 + 0x399) = 0;
  puVar6 = (undefined8 *)export::_Znwm(8);
  param1[0xe2] = puVar6;
  *puVar6 = uVar10;
  *(undefined8 *)(param1 + 0xe3) = 0x100000001;
  *(undefined8 *)(param1 + 0xe9) = 0;
  *param1 = 0x17578c;
  memory_copy(0,0,0x80,0x1750c0,param1 + 0xec);
  memory_copy(0,0,0x80,0x1750c0,param1 + 0x10c);
  auVar3._8_8_ = 0xfff0000000000000;
  auVar3._0_8_ = 0xfff0000000000000;
  *(undefined1 (*) [16])(param1 + 0x136) = auVar3;
  auVar4._8_8_ = 0xfff0000000000000;
  auVar4._0_8_ = 0x7ff0000000000000;
  *(undefined1 (*) [16])(param1 + 0x132) = auVar4;
  auVar5._8_8_ = 0x7ff0000000000000;
  auVar5._0_8_ = 0x7ff0000000000000;
  *(undefined1 (*) [16])(param1 + 0x12e) = auVar5;
  *(undefined8 *)(param1 + 0x13a) = 0;
  *(undefined1 *)((int)param1 + 0x4b2) = 0;
  *(undefined2 *)(param1 + 300) = 1;
  *(undefined1 (*) [16])(param1 + 0x13c) = ZEXT216(0);
  *(undefined8 *)(param1 + 0x140) = 0xbff0000000000000;
  *(undefined1 *)(param1 + 4) = 4;
  piVar7 = *(int **)((int)param2 + 4);
  if ((piVar7 != (int *)0x0) && (iVar8 = piVar7[1], piVar7[1] = iVar8 + -1, iVar8 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
    iVar8 = piVar7[2];
    if ((iVar8 == 0) || (piVar7[2] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
  return param1;
}



/* F887   WASM index 887  Address 0x80100a7b */

void unnamed_function_887(int param1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if (*(char *)(param1 + 0x24b) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x240));
  }
  if (*(int *)(param1 + 0x234) != 0) {
    *(undefined4 *)(param1 + 0x238) = 0;
    unnamed_function_14769(*(int *)(param1 + 0x234));
  }
  if (*(int *)(param1 + 0x228) != 0) {
    *(undefined4 *)(param1 + 0x22c) = 0;
    unnamed_function_14769(*(int *)(param1 + 0x228));
  }
  if (*(int *)(param1 + 0x214) != 0) {
    *(undefined4 *)(param1 + 0x218) = 0;
    unnamed_function_14769(*(int *)(param1 + 0x214));
  }
  if (*(int *)(param1 + 500) != 0) {
    *(undefined4 *)(param1 + 0x1f8) = 0;
    unnamed_function_14769(*(int *)(param1 + 500));
  }
  if (*(int *)(param1 + 0x1e8) != 0) {
    *(undefined4 *)(param1 + 0x1ec) = 0;
    unnamed_function_14769(*(int *)(param1 + 0x1e8));
  }
  if (*(int *)(param1 + 0x15c) != 0) {
    *(undefined4 *)(param1 + 0x160) = 0;
    unnamed_function_14769(*(int *)(param1 + 0x15c));
  }
  piVar1 = *(int **)(param1 + 0x158);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  if (*(int *)(param1 + 0x148) != 0) {
    *(undefined4 *)(param1 + 0x14c) = 0;
    unnamed_function_14769(*(int *)(param1 + 0x148));
  }
  if (*(int *)(param1 + 0x138) != 0) {
    *(undefined4 *)(param1 + 0x13c) = 0;
    unnamed_function_14769(*(int *)(param1 + 0x138));
  }
  if (*(int *)(param1 + 300) != 0) {
    *(undefined4 *)(param1 + 0x130) = 0;
    unnamed_function_14769(*(int *)(param1 + 300));
  }
  if (*(int *)(param1 + 0x120) != 0) {
    *(undefined4 *)(param1 + 0x124) = 0;
    unnamed_function_14769(*(int *)(param1 + 0x120));
  }
  if (*(int *)(param1 + 0x114) != 0) {
    *(undefined4 *)(param1 + 0x118) = 0;
    unnamed_function_14769(*(int *)(param1 + 0x114));
  }
  if (*(int *)(param1 + 0x108) != 0) {
    *(undefined4 *)(param1 + 0x10c) = 0;
    unnamed_function_14769(*(int *)(param1 + 0x108));
  }
  piVar1 = *(int **)(param1 + 0x100);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  if (*(int *)(param1 + 0xf0) != 0) {
    *(undefined4 *)(param1 + 0xf4) = 0;
    unnamed_function_14769(*(int *)(param1 + 0xf0));
  }
  if (*(int *)(param1 + 0xe4) != 0) {
    *(undefined4 *)(param1 + 0xe8) = 0;
    unnamed_function_14769(*(int *)(param1 + 0xe4));
  }
  if (*(int *)(param1 + 0xd8) != 0) {
    *(undefined4 *)(param1 + 0xdc) = 0;
    unnamed_function_14769(*(int *)(param1 + 0xd8));
  }
  if (*(int *)(param1 + 0x4c) != 0) {
    *(undefined4 *)(param1 + 0x50) = 0;
    unnamed_function_14769(*(int *)(param1 + 0x4c));
  }
  iVar2 = *(int *)(param1 + 0x40);
  if (iVar2 != 0) {
    iVar3 = iVar2;
    if (*(int *)(param1 + 0x44) != 0) {
      iVar3 = *(int *)(param1 + 0x44) << 3;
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
      iVar3 = *(int *)(param1 + 0x40);
    }
    *(int *)(param1 + 0x44) = iVar2 - iVar3 >> 3;
    unnamed_function_14769(iVar3);
  }
  if (*(int *)(param1 + 0x34) != 0) {
    *(undefined4 *)(param1 + 0x38) = 0;
    unnamed_function_14769(*(int *)(param1 + 0x34));
  }
  if (*(int *)(param1 + 0x28) != 0) {
    *(undefined4 *)(param1 + 0x2c) = 0;
    unnamed_function_14769(*(int *)(param1 + 0x28));
  }
  if (*(int *)(param1 + 0x1c) != 0) {
    *(undefined4 *)(param1 + 0x20) = 0;
    unnamed_function_14769(*(int *)(param1 + 0x1c));
  }
  if (*(int *)(param1 + 0x10) != 0) {
    *(undefined4 *)(param1 + 0x14) = 0;
    unnamed_function_14769(*(int *)(param1 + 0x10));
  }
  return;
}



/* F888   WASM index 888  Address 0x80100e50 */

void unnamed_function_888(int param1)

{
  int *piVar1;
  int iVar2;
  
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



/* F889   WASM index 889  Address 0x80100eff */

undefined4 * unnamed_function_889(undefined4 *param1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)export::_Znwm(0x10);
  *puVar1 = *param1;
  iVar2 = param1[1];
  puVar1[1] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 8) = *(int *)(iVar2 + 8) + 1;
  }
  puVar1[2] = param1[2];
  iVar2 = param1[3];
  puVar1[3] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 8) = *(int *)(iVar2 + 8) + 1;
  }
  return puVar1;
}



/* F890   WASM index 890  Address 0x80100f5b */

void unnamed_function_890(int param1)

{
  int *piVar1;
  int iVar2;
  
  if (param1 != 0) {
    piVar1 = *(int **)(param1 + 0xc);
    if ((piVar1 != (int *)0x0) &&
       ((iVar2 = piVar1[2], iVar2 == 0 || (piVar1[2] = iVar2 + -1, iVar2 == 0)))) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
    piVar1 = *(int **)(param1 + 4);
    if ((piVar1 != (int *)0x0) &&
       ((iVar2 = piVar1[2], iVar2 == 0 || (piVar1[2] = iVar2 + -1, iVar2 == 0)))) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
    unnamed_function_14769(param1);
  }
  return;
}



/* F891   WASM index 891  Address 0x80100fcf */

void unnamed_function_891(int *param1,undefined4 *param2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  
  puVar1 = (undefined4 *)*param1;
  puVar2 = (undefined4 *)(*(int *)*puVar1 + puVar1[2] * 8);
  uVar3 = *param2;
  iVar4 = param2[1];
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  *puVar2 = uVar3;
  piVar5 = (int *)puVar2[1];
  puVar2[1] = iVar4;
  if ((piVar5 != (int *)0x0) && (iVar4 = piVar5[1], piVar5[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
    iVar4 = piVar5[2];
    if ((iVar4 == 0) || (piVar5[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  unnamed_function_192(puVar1 + 3);
  return;
}



/* F893   WASM index 893  Address 0x8010f2d7 */

int unnamed_function_893(int param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param1 + 0x84);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = *(int **)(param1 + 0x7c);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = *(int **)(param1 + 0x74);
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
  piVar1 = *(int **)(param1 + 0x44);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = *(int **)(param1 + 0x3c);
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



/* F894   WASM index 894  Address 0x8010f6a0 */

void unnamed_function_894(int param1)

{
  int *piVar1;
  int iVar2;
  
  if (*(char *)(param1 + 0x3f) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x34));
  }
  if (*(char *)(param1 + 0x33) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x28));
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



/* F895   WASM index 895  Address 0x8010f72c */

void unnamed_function_895(undefined4 param1,undefined4 *param2,undefined4 param3)

{
  unnamed_function_898(param1,*param2,param3);
  return;
}



/* F896   WASM index 896  Address 0x8010f73c */

void unnamed_function_896(undefined4 *param1)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  int *piVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  
  piVar3 = (int *)export::_Znwm(0x390);
  piVar3[5] = 0;
  piVar3[6] = 0;
  *piVar3 = 0x1759b8;
  piVar3[1] = 0;
  piVar3[2] = 0;
  piVar3[4] = 0x197fec;
  iRam001e4880 = iRam001e4880 + 1;
  piVar3[7] = iRam001e4880;
  memory_fill(0,0x4c,0,piVar3 + 9);
  *(undefined1 (*) [16])(piVar3 + 0x24) = ZEXT816(0x3ff0000000000000) << 0x40;
  auVar1._8_8_ = 0x3ff0000000000000;
  auVar1._0_8_ = 0x3ff0000000000000;
  *(undefined1 (*) [16])(piVar3 + 0x20) = auVar1;
  auVar2._8_8_ = 0x3ff0000000000000;
  auVar2._0_8_ = 0x3ff0000000000000;
  *(undefined1 (*) [16])(piVar3 + 0x1c) = auVar2;
  piVar3[0x28] = 0;
  piVar3[0x29] = 0;
  memory_copy(0,0,0x80,0x1750c0,piVar3 + 0x2a);
  memory_copy(0,0,0x80,0x1750c0,piVar3 + 0x4a);
  piVar3[0x6a] = 0x101;
  memory_fill(0,0x50,0,piVar3 + 0x6c);
  piVar3[0x84] = 1;
  piVar3[0x82] = 0;
  piVar3[0x83] = 0;
  piVar3[0x80] = 0x1000001;
  *(undefined1 (*) [16])(piVar3 + 0x85) = ZEXT816(0);
  piVar3[0x89] = 0x3f800000;
  *(undefined1 (*) [16])(piVar3 + 0x8a) = ZEXT816(0);
  piVar3[0x8e] = 0x3f800000;
  *(undefined1 (*) [16])(piVar3 + 0x8f) = ZEXT816(0);
  piVar3[0x9b] = 0x1743cc;
  piVar3[0x9a] = 0x173;
  piVar3[0x97] = 0x1743cc;
  piVar3[0x96] = 0x173;
  piVar3[0x93] = 0x3f800000;
  memory_copy(0,0,0x80,0x1750c0,piVar3 + 0x9c);
  memory_copy(0,0,0x48,0x175300,piVar3 + 0xbc);
  piVar3[0xd3] = 0;
  *(undefined1 (*) [16])(piVar3 + 0xce) = ZEXT816(0);
  *(undefined1 *)(piVar3 + 0xd2) = 0;
  piVar3[0xd6] = 0;
  piVar3[0xd7] = 0;
  piVar3[0xd4] = 0;
  piVar3[0xd5] = 0x3ff00000;
  *(undefined1 (*) [16])(piVar3 + 0xd8) = ZEXT816(0);
  piVar3[0xe3] = 0x1743cc;
  piVar3[0xe2] = 0x174;
  piVar3[0xde] = 0;
  piVar3[0xdf] = 0;
  piVar3[0xdc] = 0;
  piVar3[0xdd] = 0x3ff00000;
  *(undefined1 *)(piVar3 + 8) = 9;
  piVar3[4] = 0x1759d4;
  param1[1] = piVar3;
  piVar6 = piVar3 + 4;
  *param1 = piVar6;
  piVar4 = (int *)piVar3[6];
  if (piVar4 == (int *)0x0) {
    piVar3[5] = (int)piVar6;
    piVar3[1] = piVar3[1] + 1;
    piVar3[2] = piVar3[2] + 1;
    piVar3[6] = (int)piVar3;
  }
  else {
    if (piVar4[1] != -1) {
      return;
    }
    piVar3[5] = (int)piVar6;
    piVar3[1] = piVar3[1] + 1;
    piVar3[2] = piVar3[2] + 1;
    piVar3[6] = (int)piVar3;
    iVar5 = piVar4[2];
    if ((iVar5 == 0) || (piVar4[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
    }
  }
  iVar5 = piVar3[1];
  piVar3[1] = iVar5 + -1;
  if (iVar5 == 0) {
    (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
    iVar5 = piVar3[2];
    if ((iVar5 == 0) || (piVar3[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  return;
}



/* F897   WASM index 897  Address 0x8010fa7d */

void unnamed_function_897(undefined4 *param1,int *param2,int *param3,undefined4 *param4)

{
  uint uVar1;
  int *piVar2;
  int *param1_00;
  undefined1 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar7;
  int *piVar8;
  uint uVar9;
  uint uVar10;
  int iStack_4;
  
  uVar9 = 0;
  param1_00 = (int *)*param2;
  iVar4 = *param3;
  iStack_4 = iVar4;
  uVar1 = export::_ZNSt3__213__hash_memoryEPKvm(&iStack_4,4);
  uVar5 = param1_00[1];
  if (uVar5 != 0) {
    uVar9 = uVar5 - 1 & uVar1;
    uVar6 = popcnt(uVar5);
    if ((1 < uVar6) && (uVar9 = uVar1, uVar5 <= uVar1)) {
      uVar9 = uVar1 % uVar5;
    }
    puVar7 = *(undefined4 **)(*param1_00 + uVar9 * 4);
    if ((puVar7 != (undefined4 *)0x0) && (piVar2 = (int *)*puVar7, piVar2 != (int *)0x0)) {
      do {
        uVar10 = piVar2[1];
        if (uVar1 == uVar10) {
          if (piVar2[2] == iVar4) {
            uVar3 = 0;
            goto code_r0x8010fd41;
          }
        }
        else {
          if (uVar6 < 2) {
            uVar10 = uVar10 & uVar5 - 1;
          }
          else if (uVar5 <= uVar10) {
            uVar10 = uVar10 % uVar5;
          }
          if (uVar10 != uVar9) break;
        }
        piVar2 = (int *)*piVar2;
      } while (piVar2 != (int *)0x0);
    }
  }
  piVar2 = (int *)export::_Znwm(0x18);
  iVar4 = *(int *)*param4;
  piVar2[3] = 0;
  piVar2[4] = 0;
  piVar2[5] = 0;
  piVar2[1] = uVar1;
  *piVar2 = 0;
  piVar2[2] = iVar4;
  if ((float)(param1_00[3] + 1) <= (float)param1_00[4] * (float)uVar5) goto code_r0x8010fca4;
  uVar9 = 2;
  uVar6 = (uint)((uVar5 & uVar5 - 1) != 0 || uVar5 < 3) | uVar5 << 1;
  uVar10 = (uint)CEIL((float)(param1_00[3] + 1) / (float)param1_00[4]);
  if (uVar6 <= uVar10) {
    uVar6 = uVar10;
  }
  if ((uVar6 != 1) && (uVar9 = uVar6, (uVar6 & uVar6 - 1) != 0)) {
    uVar9 = export::_ZNSt3__212__next_primeEm(uVar6);
    uVar5 = param1_00[1];
  }
  if (uVar5 < uVar9) {
code_r0x8010fc68:
    unnamed_function_207(param1_00,uVar9);
  }
  else if (uVar9 < uVar5) {
    uVar6 = (uint)CEIL((float)(uint)param1_00[3] / (float)param1_00[4]);
    if ((uVar5 < 3) || (uVar10 = popcnt(uVar5), 1 < uVar10)) {
      uVar6 = export::_ZNSt3__212__next_primeEm(uVar6);
    }
    else {
      iVar4 = clz(uVar6 - 1);
      if (1 < uVar6) {
        uVar6 = 1 << (0x20U - iVar4 & 0x1f);
      }
    }
    if (uVar9 <= uVar6) {
      uVar9 = uVar6;
    }
    if (uVar9 < uVar5) goto code_r0x8010fc68;
  }
  uVar5 = param1_00[1];
  if ((uVar5 & uVar5 - 1) == 0) {
    uVar9 = uVar5 - 1 & uVar1;
  }
  else {
    uVar9 = uVar1;
    if (uVar5 <= uVar1) {
      uVar9 = uVar1 % uVar5;
    }
  }
code_r0x8010fca4:
  iVar4 = *param1_00;
  puVar7 = (undefined4 *)(iVar4 + uVar9 * 4);
  piVar8 = (int *)*puVar7;
  if (piVar8 == (int *)0x0) {
    *piVar2 = param1_00[2];
    param1_00[2] = (int)piVar2;
    *puVar7 = param1_00 + 2;
    if (*piVar2 != 0) {
      uVar9 = *(uint *)(*piVar2 + 4);
      if ((uVar5 & uVar5 - 1) == 0) {
        uVar9 = uVar5 - 1 & uVar9;
      }
      else if (uVar5 <= uVar9) {
        uVar9 = uVar9 % uVar5;
      }
      *(int **)(iVar4 + uVar9 * 4) = piVar2;
    }
  }
  else {
    *piVar2 = *piVar8;
    *piVar8 = (int)piVar2;
  }
  param1_00[3] = param1_00[3] + 1;
  uVar3 = 1;
code_r0x8010fd41:
  *(undefined1 *)(param1 + 1) = uVar3;
  *param1 = piVar2;
  return;
}



/* F898   WASM index 898  Address 0x8010fd55 */

void unnamed_function_898(int *param1,undefined4 *param2,int *param3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined8 uStack_30;
  int *piStack_28;
  int **ppiStack_24;
  int *piStack_20;
  int **ppiStack_18;
  int *piStack_14;
  int **ppiStack_10;
  int *piStack_c;
  int *piStack_8;
  int *piStack_4;
  
  iVar3 = (int)*(char *)((int)param3 + 0xb);
  iVar6 = param3[1];
  if (-1 < iVar3) {
    iVar6 = iVar3;
  }
  if (iVar6 == 0) {
code_r0x8010fdb7:
    piVar5 = (int *)param2[1];
    *param1 = *piVar5;
    iVar6 = piVar5[1];
    param1[1] = iVar6;
    if (iVar6 != 0) {
      *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
    }
  }
  else {
    piVar5 = (int *)*param2;
    iVar8 = (int)*(char *)((int)piVar5 + 0xb);
    iVar1 = piVar5[1];
    if (-1 < iVar8) {
      iVar1 = iVar8;
    }
    if (iVar6 == iVar1) {
      piVar2 = (int *)*param3;
      if (-1 < iVar3) {
        piVar2 = param3;
      }
      piVar4 = (int *)*piVar5;
      if (-1 < iVar8) {
        piVar4 = piVar5;
      }
      iVar1 = unnamed_function_14743(piVar2,piVar4,iVar6);
      if (iVar1 == 0) goto code_r0x8010fdb7;
    }
    iVar1 = ((undefined4 *)param2[2])[1];
    if (iVar1 != 0) {
      iVar1 = iVar1 * 0x14;
      piVar5 = *(int **)param2[2];
      do {
        iVar7 = (int)*(char *)((int)piVar5 + 0xb);
        iVar8 = piVar5[1];
        if (-1 < iVar7) {
          iVar8 = iVar7;
        }
        if (iVar8 == iVar6) {
          piVar2 = (int *)*piVar5;
          if (-1 < iVar7) {
            piVar2 = piVar5;
          }
          piVar4 = (int *)*param3;
          if (-1 < iVar3) {
            piVar4 = param3;
          }
          iVar8 = unnamed_function_14743(piVar2,piVar4,iVar6);
          if (iVar8 == 0) {
            *param1 = piVar5[3];
            iVar6 = piVar5[4];
            param1[1] = iVar6;
            if (iVar6 == 0) {
              return;
            }
            *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
            return;
          }
        }
        piVar5 = piVar5 + 5;
        iVar1 = iVar1 + -0x14;
      } while (iVar1 != 0);
    }
    unnamed_function_673(&ppiStack_18,param2[3],*(undefined4 *)param2[4],param2[5],param3);
    if (ppiStack_18 == (int **)0x0) {
      param1[0] = 0;
      param1[1] = 0;
      if ((piStack_14 != (int *)0x0) &&
         (iVar6 = piStack_14[1], piStack_14[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
        iVar6 = piStack_14[2];
        if ((iVar6 == 0) || (piStack_14[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
        }
      }
    }
    else {
      piVar5 = (int *)param2[2];
      if (*(char *)((int)param3 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_30,*param3,param3[1]);
      }
      else {
        piStack_28 = (int *)param3[2];
        uStack_30 = *(undefined8 *)param3;
      }
      ppiStack_24 = ppiStack_18;
      piStack_20 = piStack_14;
      if (piStack_14 != (int *)0x0) {
        piStack_14[1] = piStack_14[1] + 1;
      }
      piStack_4 = (int *)(*piVar5 + piVar5[1] * 0x14);
      ppiStack_10 = &piStack_4;
      piStack_c = (int *)&uStack_30;
      piStack_8 = piVar5;
      if (piVar5[1] == piVar5[2]) {
        unnamed_function_572(&ppiStack_10);
        piVar2 = piStack_4;
      }
      else {
        piStack_4[2] = (int)piStack_28;
        *(undefined8 *)piStack_4 = uStack_30;
        piStack_28 = (int *)0x0;
        uStack_30 = 0;
        piStack_4[3] = (int)ppiStack_18;
        piStack_4[4] = (int)piStack_14;
        ppiStack_24 = (int **)0x0;
        piStack_20 = (int *)0x0;
        piVar2 = piStack_4 + 5;
      }
      piVar4 = piStack_20;
      piVar5[1] = ((int)piVar2 - *piVar5) / 0x14;
      if ((piStack_20 != (int *)0x0) &&
         (iVar6 = piStack_20[1], piStack_20[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_20 + 8) * 4))(piStack_20);
        iVar6 = piVar4[2];
        if ((iVar6 == 0) || (piVar4[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
        }
      }
      if ((int)piStack_28 < 0) {
        unnamed_function_14769((undefined4)uStack_30);
      }
      unnamed_function_570(*(int *)param2[1] + 0x204,0x130bce,1);
      unnamed_function_570(ppiStack_18 + 0x81,0x130bce,1);
      piVar5 = (int *)param2[6];
      ppiStack_10 = ppiStack_18;
      piStack_c = piStack_14;
      if (piStack_14 != (int *)0x0) {
        piStack_14[1] = piStack_14[1] + 1;
      }
      piStack_4 = (int *)(*piVar5 + piVar5[1] * 8);
      uStack_30 = CONCAT44(&ppiStack_10,&piStack_4);
      piStack_28 = piVar5;
      if (piVar5[1] == piVar5[2]) {
        unnamed_function_379(&uStack_30);
        piVar2 = piStack_4;
      }
      else {
        piStack_4[1] = (int)piStack_14;
        *piStack_4 = (int)ppiStack_18;
        piStack_c = (int *)0x0;
        ppiStack_10 = (int **)0x0;
        piVar2 = piStack_4 + 2;
      }
      piVar4 = piStack_c;
      piVar5[1] = (int)piVar2 - *piVar5 >> 3;
      if ((piStack_c != (int *)0x0) && (iVar6 = piStack_c[1], piStack_c[1] = iVar6 + -1, iVar6 == 0)
         ) {
        (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
        iVar6 = piVar4[2];
        if ((iVar6 == 0) || (piVar4[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
        }
      }
      *(ulonglong *)param1 = CONCAT44(piStack_14,ppiStack_18);
    }
  }
  return;
}



/* F899   WASM index 899  Address 0x801101c5 */

void unnamed_function_899(undefined4 param1)

{
  unnamed_function_154(0x1df63c);
  return;
}


