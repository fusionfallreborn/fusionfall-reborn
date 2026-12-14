
/* F2700   WASM index 2700  Address 0x802c1dd6 */

/* WARNING: Removing unreachable block (ram,0x802c20c7) */
/* WARNING: Removing unreachable block (ram,0x802c20da) */
/* WARNING: Removing unreachable block (ram,0x802c20f2) */
/* WARNING: Removing unreachable block (ram,0x802c20fe) */
/* WARNING: Removing unreachable block (ram,0x802c20f0) */
/* WARNING: Removing unreachable block (ram,0x802c2101) */
/* WARNING: Removing unreachable block (ram,0x802c20d8) */
/* WARNING: Removing unreachable block (ram,0x802c28f3) */
/* WARNING: Removing unreachable block (ram,0x802c2902) */
/* WARNING: Removing unreachable block (ram,0x802c2918) */
/* WARNING: Removing unreachable block (ram,0x802c2915) */

void unnamed_function_2700(undefined8 *param1,undefined4 param2,int *param3)

{
  undefined1 auVar1 [16];
  ulonglong uVar2;
  int iVar3;
  int iVar4;
  undefined1 (*pauVar5) [16];
  undefined1 (*pauVar6) [16];
  undefined4 *puVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined8 *puVar10;
  int *piVar11;
  int iVar12;
  ulonglong *puVar13;
  ulonglong *puVar14;
  undefined8 *param1_00;
  ulonglong *param2_00;
  uint uVar15;
  undefined1 (*pauVar16) [16];
  undefined1 (*pauVar17) [16];
  undefined1 (*pauVar18) [16];
  undefined4 uVar19;
  undefined4 uVar20;
  undefined8 uVar21;
  uint uVar22;
  int *piVar23;
  undefined1 (*param1_01) [16];
  undefined8 uStack_a0;
  int iStack_98;
  undefined8 uStack_90;
  undefined1 auStack_88 [16];
  undefined1 auStack_78 [16];
  undefined1 auStack_68 [16];
  undefined8 uStack_58;
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [16];
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  ulonglong uStack_18;
  undefined1 auStack_10 [16];
  
  puVar10 = (undefined8 *)*param3;
  if (puVar10 == (undefined8 *)0x0) {
    *param1 = 0;
  }
  else {
    puVar7 = (undefined4 *)export::_Znwm(0x2c);
    *puVar7 = 0x18aeb0;
    *(undefined8 *)(puVar7 + 1) = 0;
    *(undefined1 (*) [16])(puVar7 + 3) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar7 + 7) = ZEXT816(0);
    *(undefined4 **)((int)param1 + 4) = puVar7;
    param1_00 = (undefined8 *)(puVar7 + 3);
    *(undefined8 **)param1 = param1_00;
    if (param1_00 != puVar10) {
      if (*(char *)((int)puVar10 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                  (param1_00,*(undefined4 *)puVar10,*(undefined4 *)((int)puVar10 + 4));
        puVar10 = (undefined8 *)*param3;
      }
      else {
        puVar7[5] = *(undefined4 *)(puVar10 + 1);
        *param1_00 = *puVar10;
      }
    }
    if (*(int *)((int)puVar10 + 0xc) != 0) {
      puVar8 = (undefined4 *)export::_Znwm(0x14);
      *puVar8 = 0x18aecc;
      *(undefined1 (*) [16])(puVar8 + 1) = ZEXT816(0);
      puVar7[6] = puVar8 + 3;
      piVar11 = (int *)puVar7[7];
      puVar7[7] = puVar8;
      if ((piVar11 != (int *)0x0) && (iVar12 = piVar11[1], piVar11[1] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar11 + 8) * 4))(piVar11);
        iVar12 = piVar11[2];
        if ((iVar12 == 0) || (piVar11[2] = iVar12 + -1, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
        }
      }
      puVar8 = (undefined4 *)puVar7[6];
      uVar19 = *(undefined4 *)(*param3 + 0xc);
      iVar12 = *(int *)(*param3 + 0x10);
      if (iVar12 != 0) {
        *(int *)(iVar12 + 4) = *(int *)(iVar12 + 4) + 1;
      }
      *puVar8 = uVar19;
      piVar11 = (int *)puVar8[1];
      puVar8[1] = iVar12;
      if ((piVar11 != (int *)0x0) && (iVar12 = piVar11[1], piVar11[1] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar11 + 8) * 4))(piVar11);
        iVar12 = piVar11[2];
        if ((iVar12 == 0) || (piVar11[2] = iVar12 + -1, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
        }
      }
    }
    iVar12 = *(int *)(*param3 + 0x18);
    if (iVar12 != 0) {
      puVar13 = *(ulonglong **)(*param3 + 0x14);
      puVar14 = puVar13 + iVar12 * 10;
      piVar11 = puVar7 + 8;
      do {
        auStack_10 = ZEXT816(0);
        uStack_20 = 0;
        iStack_1c = 0;
        uStack_18 = 0;
        iStack_30 = 0;
        iStack_2c = 0;
        iStack_28 = 0;
        uStack_24 = 0;
        iVar12 = *(int *)((int)puVar13 + 4);
        auStack_40._0_8_ = *puVar13;
        if (iVar12 == 0) {
          auStack_40 = ZEXT416((uint)*puVar13);
        }
        else {
          *(int *)(iVar12 + 4) = *(int *)(iVar12 + 4) + 1;
          auStack_40._8_8_ = 0;
        }
        uVar2 = puVar13[1];
        iVar12 = *(int *)((int)puVar13 + 0xc);
        if (iVar12 != 0) {
          *(int *)(iVar12 + 4) = *(int *)(iVar12 + 4) + 1;
        }
        uVar19 = auStack_40._12_4_;
        auStack_40._8_4_ = (int)uVar2;
        auStack_40._12_4_ = iVar12;
        if (((int *)uVar19 != (int *)0x0) &&
           (iVar12 = *(int *)(uVar19 + 4), *(int *)(uVar19 + 4) = iVar12 + -1, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar19 + 8) * 4))(uVar19);
          iVar12 = *(int *)(uVar19 + 8);
          if ((iVar12 == 0) || (*(int *)(uVar19 + 8) = iVar12 + -1, iVar12 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar19 + 0x10) * 4))(uVar19);
          }
        }
        if ((ulonglong *)auStack_40 != puVar13) {
          iVar12 = (int)*(char *)((int)puVar13 + 0x27);
          if (iStack_1c < 0) {
            puVar10 = *(undefined8 **)((int)puVar13 + 0x1c);
            if (-1 < iVar12) {
              puVar10 = (undefined8 *)((int)puVar13 + 0x1c);
            }
            iVar4 = (int)puVar13[4];
            if (-1 < iVar12) {
              iVar4 = iVar12;
            }
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                      (&uStack_24,puVar10,iVar4);
          }
          else if (iVar12 < 0) {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                      (&uStack_24,*(undefined4 *)((int)puVar13 + 0x1c),(int)puVar13[4]);
          }
          else {
            iStack_1c = *(int *)((int)puVar13 + 0x24);
            uVar21 = *(undefined8 *)((int)puVar13 + 0x1c);
            uStack_24 = (undefined4)uVar21;
            uStack_20 = (undefined4)((ulonglong)uVar21 >> 0x20);
          }
          iVar12 = (int)*(char *)((int)puVar13 + 0x33);
          if (auStack_10[3] < '\0') {
            param2_00 = *(ulonglong **)(puVar13 + 5);
            if (-1 < iVar12) {
              param2_00 = puVar13 + 5;
            }
            iVar4 = *(int *)((int)puVar13 + 0x2c);
            if (-1 < iVar12) {
              iVar4 = iVar12;
            }
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                      (&uStack_18,param2_00,iVar4);
          }
          else if (iVar12 < 0) {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                      (&uStack_18,(int)puVar13[5],*(undefined4 *)((int)puVar13 + 0x2c));
          }
          else {
            auStack_10._0_4_ = (int)puVar13[6];
            uStack_18 = puVar13[5];
          }
          iVar12 = (int)*(char *)((int)puVar13 + 0x3f);
          if (auStack_10[0xf] < '\0') {
            puVar10 = *(undefined8 **)((int)puVar13 + 0x34);
            if (-1 < iVar12) {
              puVar10 = (undefined8 *)((int)puVar13 + 0x34);
            }
            iVar4 = (int)puVar13[7];
            if (-1 < iVar12) {
              iVar4 = iVar12;
            }
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                      (auStack_10 + 4,puVar10,iVar4);
          }
          else if (iVar12 < 0) {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                      (auStack_10 + 4,*(undefined4 *)((int)puVar13 + 0x34),(int)puVar13[7]);
          }
          else {
            auStack_10._4_8_ = *(undefined8 *)((int)puVar13 + 0x34);
            auStack_10._12_4_ = *(undefined4 *)((int)puVar13 + 0x3c);
          }
        }
        iVar12 = *(int *)((int)puVar13 + 0x14);
        if (iVar12 != 0) {
          uVar2 = puVar13[2];
          iVar4 = 0;
          do {
            uStack_90 = 0;
            auStack_88 = ZEXT816(0);
            iStack_98 = 0;
            auStack_78 = auRam0018aee0;
            auStack_68 = auRam0018aef0;
            uStack_58 = uRam0018af00;
            auStack_50 = auRam0018af08;
            uStack_a0 = 0;
            puVar10 = (undefined8 *)(iVar4 + (int)uVar2);
            if (puVar10 != &uStack_a0) {
              if (*(char *)((int)puVar10 + 0xb) < '\0') {
                export::
                _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                          (&uStack_a0,*(undefined4 *)puVar10,*(undefined4 *)((int)puVar10 + 4));
              }
              else {
                iStack_98 = *(int *)(puVar10 + 1);
                uStack_a0 = *puVar10;
              }
            }
            uStack_90 = puVar10[2];
            uStack_58 = puVar10[9];
            auStack_88 = *(undefined1 (*) [16])(puVar10 + 3);
            auStack_50 = *(undefined1 (*) [16])(puVar10 + 10);
            auStack_78 = *(undefined1 (*) [16])(puVar10 + 5);
            auStack_68 = *(undefined1 (*) [16])(puVar10 + 7);
            if (iStack_2c == iStack_28) {
              puVar10 = (undefined8 *)unnamed_function_2698(&iStack_30,&uStack_a0);
            }
            else {
              puVar10 = (undefined8 *)(iStack_30 + iStack_2c * 0x60);
              *(int *)(puVar10 + 1) = iStack_98;
              *puVar10 = uStack_a0;
              uStack_a0 = 0;
              iStack_98 = 0;
              memory_copy(0,0,0x50,&uStack_90,puVar10 + 2);
              puVar10 = puVar10 + 0xc;
            }
            iStack_2c = ((int)puVar10 - iStack_30) / 0x60;
            if (iStack_98 < 0) {
              unnamed_function_14769((undefined4)uStack_a0);
            }
            iVar4 = iVar4 + 0x60;
          } while (iVar12 * 0x60 != iVar4);
        }
        iVar3 = iStack_28;
        iVar4 = iStack_2c;
        iVar12 = iStack_30;
        if (puVar7[9] == puVar7[10]) {
          iVar12 = puVar7[9];
          uVar15 = iVar12 + 1;
          if (0x3ffffff < uVar15) {
            unnamed_function_201();
            do {
              halt_trap();
            } while( true );
          }
          uVar22 = puVar7[10] << 1;
          if (uVar22 <= uVar15) {
            uVar22 = uVar15;
          }
          uVar15 = 0x3ffffff;
          if ((uint)puVar7[10] < 0x1ffffff) {
            uVar15 = uVar22;
          }
          if (0x3ffffff < uVar15) {
            unnamed_function_197();
            do {
              halt_trap();
            } while( true );
          }
          iVar9 = export::_Znwm(uVar15 << 6);
          iVar3 = iStack_1c;
          iVar4 = iStack_30;
          pauVar16 = (undefined1 (*) [16])(iVar9 + iVar12 * 0x40);
          *pauVar16 = auStack_40;
          iStack_30 = 0;
          *(int *)pauVar16[1] = iVar4;
          auVar1._4_4_ = iStack_28;
          auVar1._0_4_ = iStack_2c;
          auVar1._8_4_ = uStack_24;
          auVar1._12_4_ = uStack_20;
          iStack_2c = 0;
          iStack_28 = 0;
          uStack_24 = 0;
          uStack_20 = 0;
          *(undefined1 (*) [16])(pauVar16[1] + 4) = auVar1;
          iStack_1c = 0;
          *(int *)(pauVar16[2] + 4) = iVar3;
          *(undefined4 *)pauVar16[3] = auStack_10._0_4_;
          *(ulonglong *)(pauVar16[2] + 8) = uStack_18;
          uStack_18 = 0;
          *(undefined4 *)(pauVar16[3] + 0xc) = auStack_10._12_4_;
          *(undefined8 *)(pauVar16[3] + 4) = auStack_10._4_8_;
          auStack_10 = ZEXT416(0);
          piVar23 = puVar7 + 9;
          iVar12 = *piVar23;
          pauVar17 = pauVar16 + iVar12 * -4;
          auStack_40 = ZEXT816(0);
          if (iVar12 != 0) {
            param1_01 = (undefined1 (*) [16])*piVar11;
            pauVar18 = param1_01 + iVar12 * 4;
            pauVar5 = param1_01;
            pauVar6 = pauVar17;
            do {
              uVar19 = *(undefined4 *)(pauVar5[1] + 4);
              *(undefined4 *)(pauVar5[1] + 4) = 0;
              *pauVar6 = *pauVar5;
              *(undefined4 *)(pauVar6[1] + 4) = uVar19;
              *pauVar5 = ZEXT816(0);
              uVar19 = *(undefined4 *)pauVar5[1];
              *(undefined4 *)pauVar5[1] = 0;
              uVar20 = *(undefined4 *)(pauVar5[1] + 8);
              *(undefined4 *)(pauVar5[1] + 8) = 0;
              *(undefined4 *)pauVar6[1] = uVar19;
              *(undefined4 *)(pauVar6[1] + 8) = uVar20;
              *(undefined4 *)(pauVar6[2] + 4) = *(undefined4 *)(pauVar5[2] + 4);
              *(undefined8 *)(pauVar6[1] + 0xc) = *(undefined8 *)(pauVar5[1] + 0xc);
              *(undefined8 *)(pauVar5[1] + 0xc) = 0;
              *(undefined4 *)(pauVar5[2] + 4) = 0;
              *(undefined4 *)pauVar6[3] = *(undefined4 *)pauVar5[3];
              *(undefined8 *)(pauVar6[2] + 8) = *(undefined8 *)(pauVar5[2] + 8);
              *(undefined8 *)(pauVar5[2] + 8) = 0;
              *(undefined4 *)pauVar5[3] = 0;
              *(undefined4 *)(pauVar6[3] + 0xc) = *(undefined4 *)(pauVar5[3] + 0xc);
              *(undefined8 *)(pauVar6[3] + 4) = *(undefined8 *)(pauVar5[3] + 4);
              *(undefined8 *)(pauVar5[3] + 4) = 0;
              *(undefined4 *)(pauVar5[3] + 0xc) = 0;
              pauVar6 = pauVar6 + 4;
              pauVar5 = pauVar5 + 4;
            } while (pauVar5 != pauVar18);
            do {
              iVar12 = unnamed_function_2702(param1_01);
              param1_01 = param1_01 + 4;
            } while ((undefined1 (*) [16])(iVar12 + 0x40) != pauVar18);
          }
          *piVar23 = 0;
          iVar12 = *piVar11;
          *piVar23 = (int)pauVar16 + (0x40 - (int)pauVar17) >> 6;
          *piVar11 = (int)pauVar17;
          puVar7[10] = uVar15;
          if (iVar12 != 0) {
            unnamed_function_14769(iVar12);
          }
        }
        else {
          pauVar16 = (undefined1 (*) [16])(*piVar11 + puVar7[9] * 0x40);
          *pauVar16 = auStack_40;
          iStack_2c = 0;
          *(int *)(pauVar16[1] + 4) = iVar4;
          auStack_40 = ZEXT816(0);
          iStack_30 = 0;
          *(int *)pauVar16[1] = iVar12;
          iStack_28 = 0;
          *(int *)(pauVar16[1] + 8) = iVar3;
          *(int *)(pauVar16[2] + 4) = iStack_1c;
          *(ulonglong *)(pauVar16[1] + 0xc) = CONCAT44(uStack_20,uStack_24);
          iStack_1c = 0;
          uStack_24 = 0;
          uStack_20 = 0;
          *(undefined4 *)pauVar16[3] = auStack_10._0_4_;
          *(ulonglong *)(pauVar16[2] + 8) = uStack_18;
          uStack_18 = 0;
          *(undefined4 *)(pauVar16[3] + 0xc) = auStack_10._12_4_;
          *(undefined8 *)(pauVar16[3] + 4) = auStack_10._4_8_;
          auStack_10._0_12_ = ZEXT412(0);
          auStack_10._12_4_ = 0;
        }
        puVar7[9] = (int)pauVar16 + (0x40 - puVar7[8]) >> 6;
        unnamed_function_2702(auStack_40);
        puVar13 = puVar13 + 10;
      } while (puVar13 != puVar14);
    }
  }
  return;
}



/* F2701   WASM index 2701  Address 0x802c2987 */

void unnamed_function_2701(int param1)

{
  int *piVar1;
  int iVar2;
  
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
  piVar1 = *(int **)(param1 + 0x20);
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
  return;
}



/* F2702   WASM index 2702  Address 0x802c2be5 */

int unnamed_function_2702(int param1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  if (*(char *)(param1 + 0x3f) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x34));
  }
  if (*(char *)(param1 + 0x33) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x28));
  }
  if (*(char *)(param1 + 0x27) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x1c));
  }
  iVar1 = *(int *)(param1 + 0x10);
  if (iVar1 != 0) {
    iVar3 = iVar1;
    if (*(int *)(param1 + 0x14) != 0) {
      iVar3 = *(int *)(param1 + 0x14) * 0x60;
      do {
        if (*(char *)(iVar3 + iVar1 + -0x55) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar3 + iVar1 + -0x60));
        }
        iVar3 = iVar3 + -0x60;
      } while (iVar3 != 0);
      iVar3 = *(int *)(param1 + 0x10);
    }
    *(int *)(param1 + 0x14) = (iVar1 - iVar3) / 0x60;
    unnamed_function_14769(iVar3);
  }
  piVar2 = *(int **)(param1 + 0xc);
  if ((piVar2 != (int *)0x0) && (iVar1 = piVar2[1], piVar2[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar1 = piVar2[2];
    if ((iVar1 == 0) || (piVar2[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = *(int **)(param1 + 4);
  if ((piVar2 != (int *)0x0) && (iVar1 = piVar2[1], piVar2[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar1 = piVar2[2];
    if ((iVar1 == 0) || (piVar2[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  return param1;
}



/* F2703   WASM index 2703  Address 0x802c2d57 */

void unnamed_function_2703(int param1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  iVar2 = *(int *)(param1 + 0x20);
  if (iVar2 != 0) {
    iVar4 = iVar2;
    if (*(int *)(param1 + 0x24) != 0) {
      iVar4 = *(int *)(param1 + 0x24) * 0x40 + iVar2;
      do {
        iVar4 = iVar4 + -0x40;
        iVar1 = unnamed_function_2702(iVar4);
      } while (iVar2 != iVar1);
      iVar4 = *(int *)(param1 + 0x20);
    }
    *(int *)(param1 + 0x24) = iVar2 - iVar4 >> 6;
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
  if (*(char *)(param1 + 0x17) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0xc));
  }
  return;
}



/* F2704   WASM index 2704  Address 0x802c2e29 */

void unnamed_function_2704(undefined4 param1)

{
  if (iRam001e2700 < 0) {
    unnamed_function_14769(uRam001e26f8);
  }
  return;
}



/* F2705   WASM index 2705  Address 0x802c2e4f */

void unnamed_function_2705(char *param1,int param2,int param3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int *param1_00;
  undefined4 *puVar8;
  undefined4 param1_01;
  int *param1_02;
  undefined8 uVar9;
  int iVar10;
  
  if (*param1 == '\x05') {
    iVar5 = (*(undefined4 **)(param1 + 0x20))[1];
    if ((iVar5 != 0) && (param3 != 0)) {
      piVar6 = (int *)**(undefined4 **)(param1 + 0x20);
      piVar7 = piVar6 + iVar5 * 0xe;
      do {
        param1_00 = piVar6 + 4;
        iVar5 = 0;
        do {
          puVar8 = (undefined4 *)(param2 + iVar5 * 0xc);
          param1_01 = *puVar8;
          iVar2 = unnamed_function_14745(param1_01);
          iVar10 = (int)*(char *)((int)piVar6 + 0xb);
          iVar3 = piVar6[1];
          if (-1 < iVar10) {
            iVar3 = iVar10;
          }
          if (iVar2 == iVar3) {
            if (iVar2 == -1) {
              unnamed_function_655();
              do {
                halt_trap();
              } while( true );
            }
            param1_02 = (int *)*piVar6;
            if (-1 < iVar10) {
              param1_02 = piVar6;
            }
            iVar3 = unnamed_function_14743(param1_02,param1_01,iVar2);
            if (iVar3 == 0) {
              cVar1 = (char)*param1_00;
              if (puVar8[2] == 1) {
                if (cVar1 == '\x01') {
                  uVar9 = 0x3ff0000000000000;
                  if (*(double *)(piVar6 + 6) == 0.0) {
                    uVar9 = 0;
                  }
                }
                else {
                  uVar9 = *(undefined8 *)(piVar6 + 6);
                  if (cVar1 != '\x02') {
                    uVar9 = 0;
                  }
                }
                *(undefined8 *)puVar8[1] = uVar9;
              }
              else if ((cVar1 == '\x04') && (0 < (int)puVar8[2])) {
                iVar2 = 0;
                iVar3 = 0;
                do {
                  iVar10 = unnamed_function_7011(param1_00);
                  if (iVar10 <= iVar3) break;
                  pcVar4 = (char *)unnamed_function_7012(param1_00,iVar3);
                  uVar9 = *(undefined8 *)(pcVar4 + 8);
                  if (1 < (byte)(*pcVar4 - 1U)) {
                    uVar9 = 0;
                  }
                  *(undefined8 *)(puVar8[1] + iVar2) = uVar9;
                  iVar2 = iVar2 + 8;
                  iVar3 = iVar3 + 1;
                } while (iVar3 < (int)puVar8[2]);
              }
            }
          }
          iVar5 = iVar5 + 1;
        } while (iVar5 != param3);
        piVar6 = piVar6 + 0xe;
      } while (piVar6 != piVar7);
    }
  }
  return;
}



/* F2706   WASM index 2706  Address 0x802c2fd4 */

void unnamed_function_2706(undefined1 *param1,int param2,int param3)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  undefined8 uStack_138;
  undefined1 auStack_130 [16];
  undefined1 auStack_120 [16];
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined1 auStack_100 [16];
  undefined1 auStack_f0 [16];
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined1 auStack_c0 [16];
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  int iStack_a0;
  int *piStack_9c;
  undefined4 uStack_98;
  int iStack_94;
  undefined4 uStack_90;
  int iStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined1 uStack_80;
  undefined7 uStack_7f;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined1 auStack_68 [16];
  undefined1 uStack_58;
  undefined7 uStack_57;
  undefined8 uStack_50;
  int iStack_48;
  int *piStack_44;
  undefined1 auStack_40 [4];
  undefined1 auStack_3c [12];
  undefined1 uStack_30;
  undefined7 uStack_2f;
  ulonglong uStack_28;
  undefined8 uStack_20;
  undefined1 auStack_18 [16];
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar8 = 0;
  *(undefined8 *)(param1 + 0x18) = 0;
  *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  *param1 = 5;
  puVar4 = (undefined4 *)export::_Znwm(0x18);
  puVar4[5] = 0;
  *puVar4 = 0x174360;
  *(undefined1 (*) [16])(puVar4 + 1) = ZEXT816(0);
  *(undefined4 **)(param1 + 0x24) = puVar4;
  *(undefined4 **)(param1 + 0x20) = puVar4 + 3;
  if (param3 != 0) {
    do {
      puVar4 = (undefined4 *)(param2 + iVar8 * 0xc);
      iVar6 = puVar4[2];
      if (iVar6 == 1) {
        uStack_8 = *puVar4;
        uStack_4 = unnamed_function_14745(uStack_8);
        uStack_20 = 0;
        auStack_120 = ZEXT816(0);
        uStack_30 = 2;
        uStack_28 = *(ulonglong *)puVar4[1];
        uStack_138 = CONCAT71(uStack_2f,2);
        uStack_110 = CONCAT44(uStack_4,uStack_8);
        auStack_130._8_8_ = 0;
        auStack_130._0_8_ = uStack_28;
        auStack_18 = auStack_120;
        unnamed_function_7016(param1,&uStack_110,&uStack_138);
      }
      else {
        _auStack_40 = ZEXT816(0);
        uStack_50 = 0;
        iStack_48 = 0;
        piStack_44 = (int *)0x0;
        uStack_58 = 4;
        piVar2 = (int *)0x0;
        puVar5 = (undefined4 *)export::_Znwm(0x18);
        puVar5[5] = 0;
        *puVar5 = 0x1743b8;
        *(undefined1 (*) [16])(puVar5 + 1) = ZEXT816(0);
        auStack_3c._0_4_ = puVar5;
        auStack_40 = (undefined1  [4])(puVar5 + 3);
        iVar3 = 0;
        if (0 < iVar6) {
          uStack_70 = 0;
          auStack_68 = ZEXT816(0);
          uStack_80 = 2;
          piVar7 = piVar2;
          iVar6 = iVar3;
          do {
            uStack_d0 = *(undefined8 *)(puVar4[1] + iVar6);
            uStack_d8 = CONCAT71(uStack_7f,uStack_80);
            uStack_c8 = uStack_70;
            auStack_c0 = auStack_68;
            iVar6 = iVar6 + 8;
            uStack_78 = uStack_d0;
            unnamed_function_7013(&uStack_58,&uStack_d8);
            piVar7 = (int *)((int)piVar7 + 1);
            piVar2 = piStack_44;
            iVar3 = iStack_48;
          } while ((int)piVar7 < (int)puVar4[2]);
        }
        uStack_88 = *puVar4;
        uStack_84 = unnamed_function_14745(uStack_88);
        uStack_108 = CONCAT71(uStack_57,uStack_58);
        uStack_a8 = uStack_50;
        if (piVar2 != (int *)0x0) {
          piVar2[1] = piVar2[1] + 1;
        }
        uStack_98 = auStack_40;
        iStack_94 = auStack_3c._0_4_;
        if (auStack_3c._0_4_ != 0) {
          *(int *)(auStack_3c._0_4_ + 4) = *(int *)(auStack_3c._0_4_ + 4) + 1;
        }
        uStack_90 = auStack_3c._4_4_;
        iStack_8c = auStack_3c._8_4_;
        if (auStack_3c._8_4_ != 0) {
          *(int *)(auStack_3c._8_4_ + 4) = *(int *)(auStack_3c._8_4_ + 4) + 1;
        }
        uStack_e0 = CONCAT44(uStack_84,uStack_88);
        auStack_100._8_4_ = iVar3;
        auStack_100._0_8_ = uStack_50;
        auStack_100._12_4_ = piVar2;
        auStack_f0 = _auStack_40;
        uStack_b0 = uStack_108;
        iStack_a0 = iVar3;
        piStack_9c = piVar2;
        unnamed_function_7016(param1,&uStack_e0,&uStack_108);
        uVar1 = auStack_3c._8_4_;
        if (((int *)auStack_3c._8_4_ != (int *)0x0) &&
           (iVar6 = *(int *)(auStack_3c._8_4_ + 4), *(int *)(auStack_3c._8_4_ + 4) = iVar6 + -1,
           iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_3c._8_4_ + 8) * 4))(auStack_3c._8_4_);
          iVar6 = *(int *)(uVar1 + 8);
          if ((iVar6 == 0) || (*(int *)(uVar1 + 8) = iVar6 + -1, iVar6 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
          }
        }
        uVar1 = auStack_3c._0_4_;
        if (((int *)auStack_3c._0_4_ != (int *)0x0) &&
           (iVar6 = *(int *)(auStack_3c._0_4_ + 4), *(int *)(auStack_3c._0_4_ + 4) = iVar6 + -1,
           iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_3c._0_4_ + 8) * 4))(auStack_3c._0_4_);
          iVar6 = *(int *)(uVar1 + 8);
          if ((iVar6 == 0) || (*(int *)(uVar1 + 8) = iVar6 + -1, iVar6 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
          }
        }
        piVar2 = piStack_44;
        if ((piStack_44 != (int *)0x0) &&
           (iVar6 = piStack_44[1], piStack_44[1] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
          iVar6 = piVar2[2];
          if ((iVar6 == 0) || (piVar2[2] = iVar6 + -1, iVar6 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
          }
        }
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 != param3);
  }
  return;
}



/* F2707   WASM index 2707  Address 0x802c3430 */

void unnamed_function_2707(int *param1,undefined8 *param2,int param3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  int iVar3;
  undefined8 uStack_28;
  int iStack_20;
  int iStack_1c;
  longlong lStack_18;
  undefined8 *puStack_10;
  undefined8 uStack_c;
  undefined8 **ppuStack_4;
  
  uStack_c = 0;
  puStack_10 = &uStack_c;
  if (*(int *)(param3 + 8) != 0) {
    puVar1 = (undefined8 *)unnamed_function_943(&puStack_10,*(undefined4 *)(param3 + 4),&puStack_10)
    ;
    *(undefined8 **)(puVar1 + 1) = &uStack_c;
    puVar2 = puVar1;
    do {
      puStack_10 = puVar2;
      puVar2 = *(undefined8 **)puStack_10;
    } while (puVar2 != (undefined8 *)0x0);
    uStack_c = CONCAT44(*(undefined4 *)(param3 + 8),puVar1);
  }
  iStack_1c = export::_Znwm(0x70);
  lStack_18 = -0x7fffff8fffffff91;
  memory_copy(0,0,0x6f,0x129e1c,iStack_1c);
  *(undefined1 *)(iStack_1c + 0x6f) = 0;
  if (*(char *)((int)param2 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_28,*(undefined4 *)param2,*(undefined4 *)((int)param2 + 4));
  }
  else {
    iStack_20 = *(int *)(param2 + 1);
    uStack_28 = *param2;
  }
  unnamed_function_6783(param1,&puStack_10,&iStack_1c,&uStack_28);
  if (iStack_20 < 0) {
    unnamed_function_14769((undefined4)uStack_28);
  }
  if (lStack_18 < 0) {
    unnamed_function_14769(iStack_1c);
  }
  ppuStack_4 = &puStack_10;
  unnamed_function_947(&ppuStack_4,(undefined4)uStack_c);
  iVar3 = *param1;
  *(undefined2 *)(iVar3 + 0x71) = 0;
  *(undefined4 *)(iVar3 + 0x30) = 0;
  return;
}



/* F2708   WASM index 2708  Address 0x802c357d */

void unnamed_function_2708(int param1,undefined4 param2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint param3;
  uint param2_00;
  int iVar3;
  int *piVar4;
  int iVar5;
  double dVar6;
  int iVar7;
  double dVar8;
  uint uStack_8;
  uint uStack_4;
  
  uStack_4 = 0;
  uStack_8 = 0;
  unnamed_function_6887(param2,&uStack_4,&uStack_8);
  param3 = 4;
  if (4 < (int)uStack_8) {
    param3 = uStack_8;
  }
  param2_00 = 4;
  if (4 < (int)uStack_4) {
    param2_00 = uStack_4;
  }
  iVar3 = *(int *)(param1 + 0x2c);
  if (((iVar3 == 0) || (*(uint *)(iVar3 + 4) != param2_00)) || (*(uint *)(iVar3 + 8) != param3)) {
    unnamed_function_2709(param1);
    puVar1 = (undefined4 *)export::_Znwm(0x80);
    *puVar1 = 0x17a468;
    *(undefined8 *)(puVar1 + 1) = 0;
    uVar2 = unnamed_function_6967(puVar1 + 4,param2_00,param3,*(undefined4 *)(param1 + 0x28));
    *(undefined4 *)(param1 + 0x2c) = uVar2;
    piVar4 = *(int **)(param1 + 0x30);
    *(undefined4 **)(param1 + 0x30) = puVar1;
    if ((piVar4 != (int *)0x0) && (iVar3 = piVar4[1], piVar4[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
      iVar3 = piVar4[2];
      if ((iVar3 == 0) || (piVar4[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    *(undefined1 *)(*(int *)(param1 + 0x2c) + 0x14) = 1;
    puVar1 = (undefined4 *)export::_Znwm(0x80);
    *puVar1 = 0x17a468;
    *(undefined8 *)(puVar1 + 1) = 0;
    dVar6 = (double)param2_00 * 0.25;
    if (0.0 <= dVar6) {
      dVar6 = FLOOR(dVar6);
    }
    else {
      dVar6 = CEIL(dVar6);
    }
    dVar8 = dVar6 * 2.3283064365386963e-10;
    if (0.0 <= dVar8) {
      dVar8 = FLOOR(dVar8);
    }
    else {
      dVar8 = CEIL(dVar8);
    }
    iVar5 = (int)(dVar6 - dVar8 * 4294967296.0);
    iVar3 = 1;
    if (1 < iVar5) {
      iVar3 = iVar5;
    }
    dVar6 = (double)param3 * 0.25;
    if (0.0 <= dVar6) {
      dVar6 = FLOOR(dVar6);
    }
    else {
      dVar6 = CEIL(dVar6);
    }
    dVar8 = dVar6 * 2.3283064365386963e-10;
    if (0.0 <= dVar8) {
      dVar8 = FLOOR(dVar8);
    }
    else {
      dVar8 = CEIL(dVar8);
    }
    iVar7 = (int)(dVar6 - dVar8 * 4294967296.0);
    iVar5 = 1;
    if (1 < iVar7) {
      iVar5 = iVar7;
    }
    uVar2 = unnamed_function_6967(puVar1 + 4,iVar3,iVar5,0);
    *(undefined4 *)(param1 + 0x34) = uVar2;
    piVar4 = *(int **)(param1 + 0x38);
    *(undefined4 **)(param1 + 0x38) = puVar1;
    if ((piVar4 != (int *)0x0) && (iVar7 = piVar4[1], piVar4[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
      iVar7 = piVar4[2];
      if ((iVar7 == 0) || (piVar4[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    *(undefined1 *)(*(int *)(param1 + 0x34) + 0x14) = 0;
    puVar1 = (undefined4 *)export::_Znwm(0x80);
    *puVar1 = 0x17a468;
    *(undefined8 *)(puVar1 + 1) = 0;
    uVar2 = unnamed_function_6967(puVar1 + 4,iVar3,iVar5,0);
    *(undefined4 *)(param1 + 0x3c) = uVar2;
    piVar4 = *(int **)(param1 + 0x40);
    *(undefined4 **)(param1 + 0x40) = puVar1;
    if ((piVar4 != (int *)0x0) && (iVar3 = piVar4[1], piVar4[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
      iVar3 = piVar4[2];
      if ((iVar3 == 0) || (piVar4[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    *(undefined1 *)(*(int *)(param1 + 0x3c) + 0x14) = 0;
  }
  return;
}



/* F2709   WASM index 2709  Address 0x802c381e */

void unnamed_function_2709(int param1)

{
  int *piVar1;
  int iVar2;
  
  if (*(int *)(param1 + 0x2c) != 0) {
    unnamed_function_6968(*(int *)(param1 + 0x2c));
    piVar1 = *(int **)(param1 + 0x30);
    *(undefined8 *)(param1 + 0x2c) = 0;
    if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
      iVar2 = piVar1[2];
      if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
  }
  if (*(int *)(param1 + 0x34) != 0) {
    unnamed_function_6968(*(int *)(param1 + 0x34));
    piVar1 = *(int **)(param1 + 0x38);
    *(undefined8 *)(param1 + 0x34) = 0;
    if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
      iVar2 = piVar1[2];
      if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
  }
  if (*(int *)(param1 + 0x3c) != 0) {
    unnamed_function_6968(*(int *)(param1 + 0x3c));
    piVar1 = *(int **)(param1 + 0x40);
    *(undefined8 *)(param1 + 0x3c) = 0;
    if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
      iVar2 = piVar1[2];
      if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
  }
  if (*(int *)(param1 + 0x44) != 0) {
    unnamed_function_6968(*(int *)(param1 + 0x44));
    piVar1 = *(int **)(param1 + 0x48);
    *(undefined8 *)(param1 + 0x44) = 0;
    if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
      iVar2 = piVar1[2];
      if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
  }
  return;
}



/* F2710   WASM index 2710  Address 0x802c39d8 */

void unnamed_function_2710(int param1,char *param2)

{
  bool bVar1;
  ulonglong uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  int *param2_00;
  int iVar7;
  int *piVar8;
  int iVar9;
  byte *pbVar10;
  uint uVar11;
  undefined8 uVar12;
  double dVar13;
  undefined8 uStack_20;
  undefined1 uStack_18;
  undefined1 uStack_17;
  char cStack_15;
  undefined8 *puStack_c;
  int aiStack_8 [2];
  
  iVar9 = 0;
  iVar3 = unnamed_function_7010(param2);
  if (iVar3 != 0) {
    if (*param2 == '\x05') {
      iVar3 = (*(int **)(param2 + 0x20))[1];
      if (iVar3 != 0) {
        iVar5 = **(int **)(param2 + 0x20);
        do {
          piVar6 = (int *)(iVar9 + iVar5);
          param2_00 = piVar6 + 4;
          bVar1 = -1 < *(char *)((int)piVar6 + 0xb);
          iVar7 = piVar6[1];
          if (bVar1) {
            iVar7 = (int)*(char *)((int)piVar6 + 0xb);
          }
          if (iVar7 == 2) {
            piVar8 = (int *)*piVar6;
            if (bVar1) {
              piVar8 = piVar6;
            }
            if ((short)*piVar8 == 0x6e6f) {
              uVar4 = unnamed_function_7010(param2_00);
              *(byte *)(param1 + 0xc0) = (byte)uVar4;
            }
          }
          else if (iVar7 == 3) {
            piVar8 = (int *)*piVar6;
            if (bVar1) {
              piVar8 = piVar6;
            }
            if ((short)*piVar8 == 0x6173 && *(char *)((int)piVar8 + 2) == 't') {
              uVar12 = *(undefined8 *)(piVar6 + 6);
              if (1 < (byte)((char)*param2_00 - 1U)) {
                uVar12 = 0;
              }
              *(undefined8 *)(param1 + 200) = uVar12;
            }
            else {
              piVar8 = (int *)*piVar6;
              if (bVar1) {
                piVar8 = piVar6;
              }
              if ((short)*piVar8 == 0x6f63 && *(char *)((int)piVar8 + 2) == 'n') {
                uVar12 = *(undefined8 *)(piVar6 + 6);
                if (1 < (byte)((char)*param2_00 - 1U)) {
                  uVar12 = 0;
                }
                *(undefined8 *)(param1 + 0xd0) = uVar12;
              }
              else {
                piVar8 = (int *)*piVar6;
                if (bVar1) {
                  piVar8 = piVar6;
                }
                if ((short)*piVar8 == 0x7262 && *(char *)((int)piVar8 + 2) == 'i') {
                  uVar12 = *(undefined8 *)(piVar6 + 6);
                  if (1 < (byte)((char)*param2_00 - 1U)) {
                    uVar12 = 0;
                  }
                  *(undefined8 *)(param1 + 0xd8) = uVar12;
                }
                else {
                  piVar8 = (int *)*piVar6;
                  if (bVar1) {
                    piVar8 = piVar6;
                  }
                  if ((short)*piVar8 == 0x6976 && *(char *)((int)piVar8 + 2) == 'g') {
                    uVar12 = *(undefined8 *)(piVar6 + 6);
                    if (1 < (byte)((char)*param2_00 - 1U)) {
                      uVar12 = 0;
                    }
                    *(undefined8 *)(param1 + 0x100) = uVar12;
                  }
                }
              }
            }
          }
          else if (iVar7 == 4) {
            piVar8 = (int *)*piVar6;
            if (bVar1) {
              piVar8 = piVar6;
            }
            if (*piVar8 == 0x746e6974) {
              unnamed_function_2695(param1 + 0xe0,param2_00);
            }
          }
          else if (((iVar7 != 5) && (iVar7 != 6)) && (iVar7 == 7)) {
            piVar8 = (int *)*piVar6;
            if (bVar1) {
              piVar8 = piVar6;
            }
            if (*piVar8 == 0x746e6974 && *(int *)((int)piVar8 + 3) == 0x746d4174) {
              uVar12 = *(undefined8 *)(piVar6 + 6);
              if (1 < (byte)((char)*param2_00 - 1U)) {
                uVar12 = 0;
              }
              *(undefined8 *)(param1 + 0xf8) = uVar12;
            }
            else {
              piVar8 = (int *)*piVar6;
              if (bVar1) {
                piVar8 = piVar6;
              }
              if (*piVar8 == 0x53676976 && *(int *)((int)piVar8 + 3) == 0x74666f53) {
                uVar12 = *(undefined8 *)(piVar6 + 6);
                if (1 < (byte)((char)*param2_00 - 1U)) {
                  uVar12 = 0;
                }
                *(undefined8 *)(param1 + 0x108) = uVar12;
              }
            }
          }
          iVar9 = iVar9 + 0x38;
        } while (iVar3 * 0x38 != iVar9);
      }
    }
    cStack_15 = '\x06';
    uStack_20 = (ulonglong)uStack_20._7_1_ << 0x38;
    uStack_20._0_6_ = CONCAT24(uRam00131cc3,uRam00131cbf);
    iVar3 = *(int *)(param1 + 0x74) + 0x1b0;
    puStack_c = &uStack_20;
    unnamed_function_945(aiStack_8,iVar3,&puStack_c);
    iVar9 = *(int *)(aiStack_8[0] + 0x1c);
    *(undefined8 *)(iVar9 + 8) = *(undefined8 *)(param1 + 0xe0);
    *(undefined8 *)(iVar9 + 0x10) = *(undefined8 *)(param1 + 0xe8);
    *(undefined8 *)(iVar9 + 0x18) = *(undefined8 *)(param1 + 0xf0);
    if (cStack_15 < '\0') {
      unnamed_function_14769((undefined4)uStack_20);
    }
    cStack_15 = '\x06';
    uVar2 = uStack_20 >> 0x30;
    uStack_20._0_6_ = CONCAT24(uRam001454ce,uRam001454ca);
    uStack_20 = CONCAT26((short)uVar2,(undefined6)uStack_20) & 0xff00ffffffffffff;
    puStack_c = &uStack_20;
    unnamed_function_945(aiStack_8,iVar3,&puStack_c);
    pbVar10 = *(byte **)(aiStack_8[0] + 0x1c);
    uVar11 = (uint)*(byte *)(param1 + 0xc0);
    *(double *)(pbVar10 + 8) = (double)uVar11;
    if ((*pbVar10 & 0xfe) == 2) {
      *(uint *)(pbVar10 + 0x88) = uVar11;
    }
    if (cStack_15 < '\0') {
      unnamed_function_14769((undefined4)uStack_20);
    }
    cStack_15 = '\x05';
    uVar2 = uStack_20 >> 0x28;
    uStack_20._0_5_ = CONCAT14(uRam00133de2,uRam00133dde);
    uStack_20 = CONCAT35((int3)uVar2,(undefined5)uStack_20) & 0xffff00ffffffffff;
    puStack_c = &uStack_20;
    unnamed_function_945(aiStack_8,iVar3,&puStack_c);
    pbVar10 = *(byte **)(aiStack_8[0] + 0x1c);
    dVar13 = *(double *)(param1 + 200);
    *(double *)(pbVar10 + 8) = dVar13;
    if ((*pbVar10 & 0xfe) == 2) {
      *(int *)(pbVar10 + 0x88) = (int)dVar13;
    }
    if (cStack_15 < '\0') {
      unnamed_function_14769((undefined4)uStack_20);
    }
    cStack_15 = '\x05';
    uVar2 = uStack_20 >> 0x28;
    uStack_20._0_5_ = CONCAT14(uRam0013a1c4,uRam0013a1c0);
    uStack_20 = CONCAT35((int3)uVar2,(undefined5)uStack_20) & 0xffff00ffffffffff;
    puStack_c = &uStack_20;
    unnamed_function_945(aiStack_8,iVar3,&puStack_c);
    pbVar10 = *(byte **)(aiStack_8[0] + 0x1c);
    dVar13 = *(double *)(param1 + 0xd0);
    *(double *)(pbVar10 + 8) = dVar13;
    if ((*pbVar10 & 0xfe) == 2) {
      *(int *)(pbVar10 + 0x88) = (int)dVar13;
    }
    if (cStack_15 < '\0') {
      unnamed_function_14769((undefined4)uStack_20);
    }
    cStack_15 = '\x05';
    uVar2 = uStack_20 >> 0x28;
    uStack_20._0_5_ = CONCAT14(uRam0013d0a2,uRam0013d09e);
    uStack_20 = CONCAT35((int3)uVar2,(undefined5)uStack_20) & 0xffff00ffffffffff;
    puStack_c = &uStack_20;
    unnamed_function_945(aiStack_8,iVar3,&puStack_c);
    pbVar10 = *(byte **)(aiStack_8[0] + 0x1c);
    dVar13 = *(double *)(param1 + 0xd8);
    *(double *)(pbVar10 + 8) = dVar13;
    if ((*pbVar10 & 0xfe) == 2) {
      *(int *)(pbVar10 + 0x88) = (int)dVar13;
    }
    if (cStack_15 < '\0') {
      unnamed_function_14769((undefined4)uStack_20);
    }
    cStack_15 = '\t';
    uStack_17 = 0;
    uStack_20 = uRam00132686;
    uStack_18 = uRam0013268e;
    puStack_c = &uStack_20;
    unnamed_function_945(aiStack_8,iVar3,&puStack_c);
    pbVar10 = *(byte **)(aiStack_8[0] + 0x1c);
    dVar13 = *(double *)(param1 + 0xf8);
    *(double *)(pbVar10 + 8) = dVar13;
    if ((*pbVar10 & 0xfe) == 2) {
      *(int *)(pbVar10 + 0x88) = (int)dVar13;
    }
    if (cStack_15 < '\0') {
      unnamed_function_14769((undefined4)uStack_20);
    }
    cStack_15 = '\x05';
    uVar2 = uStack_20 >> 0x28;
    uStack_20._0_5_ = CONCAT14(uRam0013ff12,uRam0013ff0e);
    uStack_20 = CONCAT35((int3)uVar2,(undefined5)uStack_20) & 0xffff00ffffffffff;
    puStack_c = &uStack_20;
    unnamed_function_945(aiStack_8,iVar3,&puStack_c);
    pbVar10 = *(byte **)(aiStack_8[0] + 0x1c);
    dVar13 = *(double *)(param1 + 0x100);
    *(double *)(pbVar10 + 8) = dVar13;
    if ((*pbVar10 & 0xfe) == 2) {
      *(int *)(pbVar10 + 0x88) = (int)dVar13;
    }
    if (cStack_15 < '\0') {
      unnamed_function_14769((undefined4)uStack_20);
    }
    cStack_15 = '\t';
    uStack_17 = 0;
    uStack_20 = uRam001330a1;
    uStack_18 = uRam001330a9;
    puStack_c = &uStack_20;
    unnamed_function_945(aiStack_8,iVar3,&puStack_c);
    pbVar10 = *(byte **)(aiStack_8[0] + 0x1c);
    dVar13 = *(double *)(param1 + 0x108);
    *(double *)(pbVar10 + 8) = dVar13;
    if ((*pbVar10 & 0xfe) == 2) {
      *(int *)(pbVar10 + 0x88) = (int)dVar13;
    }
    if (cStack_15 < '\0') {
      unnamed_function_14769((undefined4)uStack_20);
    }
  }
  return;
}



/* F2711   WASM index 2711  Address 0x802c40d6 */

/* WARNING: Removing unreachable block (ram,0x802c422b) */

void unnamed_function_2711(undefined8 *param1,double *param2)

{
  int iVar1;
  byte *pbVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  undefined1 auVar6 [16];
  undefined4 uStack_1c;
  undefined2 uStack_18;
  undefined1 uStack_16;
  char cStack_11;
  undefined4 *puStack_c;
  int aiStack_8 [2];
  
  if (param2 == (double *)0x0) {
    if ((*(byte *)(param1 + 0x17) & 1) != 0) {
      *param1 = param1[0x12];
      iVar1 = *(int *)(param1 + 3);
      *(undefined8 *)(iVar1 + 8) = param1[0x14];
      *(undefined8 *)(iVar1 + 0x10) = param1[0x15];
      *(undefined1 *)(param1 + 0x17) = 0;
      *(undefined4 *)(param1 + 1) = *(undefined4 *)(param1 + 0x13);
      *(undefined8 *)(iVar1 + 0x18) = param1[0x16];
      cStack_11 = '\x06';
      uStack_1c = uRam0013a518;
      uStack_18 = uRam0013a51c;
      uStack_16 = 0;
      puStack_c = &uStack_1c;
      unnamed_function_945(aiStack_8,*(int *)((int)param1 + 100) + 0x1b0,&puStack_c);
      pbVar2 = *(byte **)(aiStack_8[0] + 0x1c);
      pbVar2[8] = 0;
      pbVar2[9] = 0;
      pbVar2[10] = 0;
      pbVar2[0xb] = 0;
      pbVar2[0xc] = 0;
      pbVar2[0xd] = 0;
      pbVar2[0xe] = 0;
      pbVar2[0xf] = 0;
      if ((*pbVar2 & 0xfe) == 2) {
        pbVar2[0x88] = 0;
        pbVar2[0x89] = 0;
        pbVar2[0x8a] = 0;
        pbVar2[0x8b] = 0;
      }
      if (cStack_11 < '\0') {
        unnamed_function_14769(uStack_1c);
      }
    }
  }
  else {
    if ((*(byte *)(param1 + 0x17) & 1) == 0) {
      param1[0x12] = *param1;
      *(undefined4 *)(param1 + 0x13) = *(undefined4 *)(param1 + 1);
      auVar6 = *(undefined1 (*) [16])(*(int *)(param1 + 3) + 8);
      param1[0x16] = *(undefined8 *)(*(int *)(param1 + 3) + 0x18);
      *(undefined1 (*) [16])(param1 + 0x14) = auVar6;
    }
    *(undefined1 *)(param1 + 0x17) = 1;
    dVar3 = *param2;
    if (1.0 <= dVar3) {
      dVar3 = 1.0;
    }
    if (dVar3 <= 0.0) {
      dVar3 = 0.0;
    }
    dVar4 = dVar3;
    dVar5 = dVar3;
    if (*(char *)(param2 + 1) == '\x01') {
      dVar4 = dVar3 * param2[4];
      dVar5 = dVar3 * param2[2];
      dVar3 = dVar3 * param2[3];
    }
    iVar1 = *(int *)(param1 + 3);
    *(double *)(iVar1 + 0x18) = dVar4;
    *(double *)(iVar1 + 0x10) = dVar3;
    *(double *)(iVar1 + 8) = dVar5;
    *(undefined4 *)(param1 + 1) = 3;
    *param1 = 0x3ff0000000000000;
    cStack_11 = '\x06';
    uStack_16 = 0;
    uStack_1c = uRam0013a518;
    uStack_18 = uRam0013a51c;
    puStack_c = &uStack_1c;
    unnamed_function_945(aiStack_8,*(int *)((int)param1 + 100) + 0x1b0,&puStack_c);
    pbVar2 = *(byte **)(aiStack_8[0] + 0x1c);
    pbVar2[8] = 0;
    pbVar2[9] = 0;
    pbVar2[10] = 0;
    pbVar2[0xb] = 0;
    pbVar2[0xc] = 0;
    pbVar2[0xd] = 0;
    pbVar2[0xe] = 0xf0;
    pbVar2[0xf] = 0x3f;
    if ((*pbVar2 & 0xfe) == 2) {
      pbVar2[0x88] = 1;
      pbVar2[0x89] = 0;
      pbVar2[0x8a] = 0;
      pbVar2[0x8b] = 0;
    }
    if (cStack_11 < '\0') {
      unnamed_function_14769(uStack_1c);
    }
  }
  return;
}



/* F2712   WASM index 2712  Address 0x802c435f */

void unnamed_function_2712(int param1,int *param2)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined1 auVar6 [16];
  double dVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  double dVar10;
  undefined4 uStack_1c;
  undefined1 uStack_18;
  undefined1 uStack_17;
  char cStack_11;
  undefined4 *puStack_c;
  int aiStack_8 [2];
  
  iVar3 = *(int *)(param1 + 0x7c) + 0x1b0;
  if ((param2 == (int *)0x0) || (3 < *param2 - 1U)) {
    cStack_11 = '\x05';
    bVar1 = false;
    uStack_17 = 0;
    uStack_1c = uRam00142c21;
    uStack_18 = uRam00142c25;
    puStack_c = &uStack_1c;
    unnamed_function_945(aiStack_8,iVar3,&puStack_c);
    iVar3 = *(int *)(aiStack_8[0] + 0x1c);
    *(undefined8 *)(iVar3 + 8) = 0;
    *(undefined4 *)(iVar3 + 0x88) = 0;
    if (cStack_11 < '\0') {
      unnamed_function_14769(uStack_1c);
      bVar1 = false;
    }
  }
  else {
    cStack_11 = '\x05';
    uStack_17 = 0;
    uStack_1c = uRam00142c21;
    uStack_18 = uRam00142c25;
    puStack_c = &uStack_1c;
    unnamed_function_945(aiStack_8,iVar3,&puStack_c);
    iVar4 = *(int *)(aiStack_8[0] + 0x1c);
    dVar7 = (double)*param2;
    dVar10 = dVar7 * 2.3283064365386963e-10;
    if (0.0 <= dVar10) {
      dVar10 = FLOOR(dVar10);
    }
    else {
      dVar10 = CEIL(dVar10);
    }
    dVar10 = (double)((ulonglong)ABS(dVar7 - dVar10 * 4294967296.0) |
                     (ulonglong)dVar7 & 0x8000000000000000);
    dVar7 = dVar10 + 4294967296.0;
    if (0.0 <= dVar10) {
      dVar7 = dVar10;
    }
    *(double *)(iVar4 + 8) = (double)(int)dVar7;
    *(int *)(iVar4 + 0x88) = (int)dVar7;
    if (cStack_11 < '\0') {
      unnamed_function_14769(uStack_1c);
    }
    uVar2 = (uint)uStack_1c >> 0x10;
    uStack_1c = CONCAT22((ushort)uVar2 & 0xff00,0x5075);
    cStack_11 = '\x02';
    puStack_c = &uStack_1c;
    unnamed_function_945(aiStack_8,iVar3,&puStack_c);
    auVar6 = *(undefined1 (*) [16])(param2 + 2);
    iVar4 = *(int *)(aiStack_8[0] + 0x1c);
    auVar8 = *(undefined1 (*) [16])(param2 + 6);
    auVar9 = f64x2_eq(auVar8,auVar8);
    *(undefined1 (*) [16])(iVar4 + 0x18) = auVar9 & auVar8;
    auVar8 = f64x2_eq(auVar6,auVar6);
    *(undefined1 (*) [16])(iVar4 + 8) = auVar6 & auVar8;
    if (cStack_11 < '\0') {
      unnamed_function_14769(uStack_1c);
    }
    uStack_18 = 0;
    uStack_1c = 0x6c6f4375;
    cStack_11 = '\x04';
    puStack_c = &uStack_1c;
    unnamed_function_945(aiStack_8,iVar3,&puStack_c);
    auVar6 = *(undefined1 (*) [16])(param2 + 0xc);
    iVar3 = *(int *)(aiStack_8[0] + 0x1c);
    *(undefined8 *)(iVar3 + 8) = *(undefined8 *)(param2 + 10);
    *(undefined1 (*) [16])(iVar3 + 0x10) = auVar6;
    if (cStack_11 < '\0') {
      unnamed_function_14769(uStack_1c);
    }
    bVar1 = true;
  }
  *(bool *)(param1 + 0xb9) = bVar1;
  if ((!bVar1) && (*(int *)(param1 + 0x44) != 0)) {
    unnamed_function_6968(*(int *)(param1 + 0x44));
    piVar5 = *(int **)(param1 + 0x48);
    *(undefined8 *)(param1 + 0x44) = 0;
    if ((piVar5 != (int *)0x0) && (iVar3 = piVar5[1], piVar5[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
      iVar3 = piVar5[2];
      if ((iVar3 == 0) || (piVar5[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
  }
  return;
}



/* F2713   WASM index 2713  Address 0x802c462d */

void unnamed_function_2713(int param1,undefined8 *param2)

{
  undefined1 auVar1 [16];
  int iVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  double dVar6;
  undefined8 uStack_38;
  undefined2 uStack_30;
  short sStack_2e;
  undefined8 *puStack_28;
  undefined2 uStack_24;
  undefined1 uStack_22;
  undefined1 uStack_21;
  undefined2 uStack_20;
  undefined1 uStack_1e;
  char cStack_1d;
  undefined4 uStack_1c;
  undefined8 uStack_18;
  undefined8 *puStack_c;
  undefined8 **appuStack_8 [2];
  
  cStack_1d = '\x06';
  uStack_22 = 0;
  puStack_28 = puRam00142be2;
  uStack_24 = uRam00142be6;
  appuStack_8[0] = &puStack_28;
  unnamed_function_945(&uStack_38,*(int *)(param1 + 0x74) + 0x1b0,appuStack_8);
  iVar3 = *(int *)((int)uStack_38 + 0x1c);
  if (cStack_1d < '\0') {
    unnamed_function_14769(puStack_28);
  }
  if (param2 == (undefined8 *)0x0) {
    dVar6 = 0.0;
  }
  else {
    if (*(char *)(param2 + 1) == '\x01') {
      *(undefined8 *)(iVar3 + 8) = *param2;
    }
    if (*(char *)(param2 + 3) == '\x01') {
      *(undefined8 *)(iVar3 + 0x10) = param2[2];
    }
    if ((*(char *)(param2 + 5) == '\x01') && (dVar6 = (double)param2[4], 0.0 < dVar6 || dVar6 < 0.0)
       ) {
      *(double *)(iVar3 + 0x20) = dVar6;
    }
    iVar2 = unnamed_function_7010(param2 + 10);
    if (iVar2 != 0) {
      iVar2 = *(int *)(param1 + 0x74);
      puStack_28 = (undefined8 *)export::_Znwm(0x10);
      *(undefined1 *)((int)puStack_28 + 0xb) = 0;
      *puStack_28 = CONCAT17((undefined1)uRam0013759f,uRam00137598);
      *(undefined4 *)((int)puStack_28 + 7) = uRam0013759f;
      uStack_24 = 0xb;
      uStack_22 = 0;
      uStack_21 = 0;
      uStack_20 = 0x10;
      uStack_1e = 0;
      cStack_1d = -0x80;
      appuStack_8[0] = &puStack_28;
      unnamed_function_945(&uStack_38,iVar2 + 0x1b0,appuStack_8);
      unnamed_function_2696(*(undefined4 *)((int)uStack_38 + 0x1c),param2 + 10);
      if (cStack_1d < '\0') {
        unnamed_function_14769(puStack_28);
      }
    }
    iVar2 = unnamed_function_7010(param2 + 0xf);
    if (iVar2 != 0) {
      uStack_18 = 0x3ff0000000000000;
      uStack_20 = 0;
      uStack_1e = 0;
      cStack_1d = 0;
      uStack_1c = 0x3ff00000;
      puStack_28 = (undefined8 *)0x0;
      uStack_24 = 0;
      uStack_22 = 0xf0;
      uStack_21 = 0x3f;
      unnamed_function_2695(&puStack_28,param2 + 0xf);
      sStack_2e = 0xa00;
      uStack_38 = uRam00131c94;
      uStack_30 = uRam00131c9c;
      puStack_c = &uStack_38;
      unnamed_function_945(appuStack_8,*(int *)(param1 + 0x74) + 0x1b0,&puStack_c);
      puVar4 = appuStack_8[0][7];
      if (sStack_2e < 0) {
        unnamed_function_14769((int)uStack_38);
      }
      auVar1[2] = uStack_1e;
      auVar1._0_2_ = uStack_20;
      auVar1[3] = cStack_1d;
      auVar1._4_4_ = uStack_1c;
      auVar1._8_8_ = uStack_18;
      *(undefined1 (*) [16])(puVar4 + 2) = auVar1;
      puVar4[1] = CONCAT17(uStack_21,CONCAT16(uStack_22,CONCAT24(uStack_24,puStack_28)));
    }
    if (*(char *)(param2 + 7) == '\x01') {
      uVar5 = param2[6];
      uStack_1e = 0;
      cStack_1d = '\n';
      puStack_28 = (undefined8 *)uRam00131c94;
      uStack_24 = (undefined2)((ulonglong)uRam00131c94 >> 0x20);
      uStack_22 = (undefined1)((ulonglong)uRam00131c94 >> 0x30);
      uStack_21 = (undefined1)((ulonglong)uRam00131c94 >> 0x38);
      uStack_20 = uRam00131c9c;
      appuStack_8[0] = &puStack_28;
      unnamed_function_945(&uStack_38,*(int *)(param1 + 0x74) + 0x1b0,appuStack_8);
      *(undefined8 *)(*(int *)((int)uStack_38 + 0x1c) + 0x20) = uVar5;
      if (cStack_1d < '\0') {
        unnamed_function_14769(puStack_28);
      }
    }
    if (*(char *)(param2 + 9) != '\x01') {
      return;
    }
    dVar6 = (double)param2[8];
    if (dVar6 <= 0.0) {
      dVar6 = 0.0;
    }
    dVar6 = *(double *)(param1 + 0x110) * dVar6;
  }
  *(double *)(iVar3 + 0x18) = dVar6;
  return;
}



/* F2714   WASM index 2714  Address 0x802c4932 */

void unnamed_function_2714(int param1,int param2)

{
  if (*(int *)(param1 + 0x28) != param2) {
    *(int *)(param1 + 0x28) = param2;
    unnamed_function_2709(param1);
  }
  return;
}



/* F2715   WASM index 2715  Address 0x802c494d */

void unnamed_function_2715(int param1,undefined4 param2,undefined4 *param3,undefined4 param4)

{
  int *piVar1;
  int iVar2;
  undefined4 uStack_8;
  int *piStack_4;
  
  uStack_8 = *param3;
  iVar2 = *(int *)(param1 + 0x5c);
  piStack_4 = (int *)param3[1];
  if (piStack_4 != (int *)0x0) {
    piStack_4[1] = piStack_4[1] + 1;
  }
  unnamed_function_1549(iVar2 + 0x388,1,&uStack_8);
  piVar1 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar2 = piStack_4[1], piStack_4[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  unnamed_function_6892(param2,param4);
  unnamed_function_6893(param2,*(undefined4 *)(param1 + 0x4c),*(undefined4 *)(param1 + 0x54));
  return;
}



/* F2716   WASM index 2716  Address 0x802c4a0d */

void unnamed_function_2716(double *param1,uint param2,undefined4 param3,undefined4 param4)

{
  undefined1 uVar1;
  undefined4 in_register_20000004;
  undefined8 uVar2;
  undefined4 *puVar3;
  double dVar4;
  double dVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int *piVar9;
  byte *pbVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  int *piVar14;
  double dVar15;
  double *pdStack_20;
  uint uStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  double **ppdStack_c;
  int aiStack_8 [2];
  
  *(undefined1 *)(param1 + 0x23) = 1;
  dVar4 = import::h::now();
  unnamed_function_2708(param1,param2);
  unnamed_function_6892(param2,*(undefined4 *)((int)param1 + 0x2c));
  unnamed_function_6893(param2,param3,param4);
  dVar5 = import::h::now();
  uVar1 = *(undefined1 *)(param2 + 0x68);
  *(undefined1 *)(param2 + 0x68) = 0;
  param1[0x24] = param1[0x24] * 0.85 + (dVar5 - dVar4) * 0.15;
  iStack_14 = 0x18b0e4;
  uStack_18 = 0xb79;
  pdStack_20 = param1;
  uStack_1c = param2;
  unnamed_function_2079(param2,param4,*(undefined4 *)((int)param1 + 0x2c),&pdStack_20);
  if (*(uint *)(iStack_14 + 4) != 0) {
    uVar2 = CONCAT44(in_register_20000004,pdStack_20);
    (**(code **)((ulonglong)*(uint *)(iStack_14 + 4) * 4))(uVar2);
    in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
  }
  uStack_1c = uStack_1c & 0xffffff00;
  pdStack_20 = (double *)0x63725374;
  uStack_18 = CONCAT13(4,(undefined3)uStack_18);
  ppdStack_c = &pdStack_20;
  unnamed_function_945(aiStack_8,*(int *)((int)param1 + 100) + 0x1b0,&ppdStack_c);
  iVar6 = *(int *)(aiStack_8[0] + 0x1c);
  uVar7 = *(undefined4 *)(*(int *)((int)param1 + 0x2c) + 0xc);
  iVar8 = *(int *)(*(int *)((int)param1 + 0x2c) + 0x10);
  if (iVar8 != 0) {
    *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
  }
  *(undefined4 *)(iVar6 + 0x8c) = uVar7;
  piVar9 = *(int **)(iVar6 + 0x90);
  *(int *)(iVar6 + 0x90) = iVar8;
  if ((piVar9 != (int *)0x0) && (iVar6 = piVar9[1], piVar9[1] = iVar6 + -1, iVar6 == 0)) {
    uVar2 = CONCAT44(in_register_20000004,piVar9);
    (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(uVar2);
    in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar6 = piVar9[2];
    if ((iVar6 == 0) || (piVar9[2] = iVar6 + -1, iVar6 == 0)) {
      uVar2 = CONCAT44(in_register_20000004,piVar9);
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(uVar2);
      in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  if (uStack_18 < 0) {
    unnamed_function_14769(pdStack_20);
  }
  uStack_18._3_1_ = '\x06';
  pdStack_20 = pdRam0013bfc4;
  uStack_1c = CONCAT22((short)(uStack_1c >> 0x10),uRam0013bfc8) & 0xff00ffff;
  ppdStack_c = &pdStack_20;
  unnamed_function_945(aiStack_8,*(int *)((int)param1 + 100) + 0x1b0,&ppdStack_c);
  iVar6 = *(int *)(aiStack_8[0] + 0x1c);
  iVar8 = *(int *)((int)param1 + 0x2c);
  *(double *)(iVar6 + 8) = 1.0 / (double)*(int *)(iVar8 + 4);
  *(double *)(iVar6 + 0x10) = 1.0 / (double)*(int *)(iVar8 + 8);
  if (uStack_18._3_1_ < '\0') {
    unnamed_function_14769(pdStack_20);
  }
  unnamed_function_2715(param1,param2,(int)param1 + 100,*(undefined4 *)((int)param1 + 0x34));
  dVar4 = import::h::now();
  param1[0x25] = param1[0x25] * 0.85 + (dVar4 - dVar5) * 0.15;
  dVar5 = *param1;
  uStack_18._3_1_ = '\x05';
  pdStack_20 = pdRam0013a552;
  uStack_1c = CONCAT31((int3)(uStack_1c >> 8),uRam0013a556) & 0xffff00ff;
  ppdStack_c = &pdStack_20;
  unnamed_function_945(aiStack_8,*(int *)((int)param1 + 0x6c) + 0x1b0,&ppdStack_c);
  pbVar10 = *(byte **)(aiStack_8[0] + 0x1c);
  dVar5 = (dVar5 + -1.0) * 0.25;
  if (dVar5 <= 0.0) {
    dVar5 = 0.0;
  }
  if (1.0 <= dVar5) {
    dVar5 = 1.0;
  }
  *(double *)(pbVar10 + 8) = dVar5 + 0.25;
  if ((*pbVar10 & 0xfe) == 2) {
    *(int *)(pbVar10 + 0x88) = (int)(dVar5 + 0.25);
  }
  if (uStack_18._3_1_ < '\0') {
    unnamed_function_14769(pdStack_20);
  }
  iVar6 = *(int *)((int)param1 + 0x34);
  if (0 < *(int *)(param1 + 1)) {
    uVar12 = 0;
    iVar8 = iVar6;
    iVar13 = *(int *)((int)param1 + 0x3c);
    do {
      iVar6 = iVar13;
      iVar13 = iVar8;
      dVar5 = param1[2];
      uStack_1c = uStack_1c & 0xffffff00;
      pdStack_20 = (double *)0x66664f75;
      uStack_18._3_1_ = '\x04';
      ppdStack_c = &pdStack_20;
      unnamed_function_945(aiStack_8,*(int *)((int)param1 + 0x6c) + 0x1b0,&ppdStack_c);
      iVar8 = *(int *)(aiStack_8[0] + 0x1c);
      dVar5 = dVar5 * (double)uVar12 + 0.5;
      *(double *)(iVar8 + 8) = dVar5 / (double)*(int *)(iVar13 + 4);
      *(double *)(iVar8 + 0x10) = dVar5 / (double)*(int *)(iVar13 + 8);
      if (uStack_18._3_1_ < '\0') {
        unnamed_function_14769(pdStack_20);
      }
      uStack_1c = uStack_1c & 0xffffff00;
      pdStack_20 = (double *)0x63725374;
      uStack_18._3_1_ = '\x04';
      ppdStack_c = &pdStack_20;
      unnamed_function_945(aiStack_8,*(int *)((int)param1 + 0x6c) + 0x1b0,&ppdStack_c);
      uVar7 = *(undefined4 *)(iVar13 + 0xc);
      iVar8 = *(int *)(aiStack_8[0] + 0x1c);
      iVar11 = *(int *)(iVar13 + 0x10);
      if (iVar11 != 0) {
        *(int *)(iVar11 + 4) = *(int *)(iVar11 + 4) + 1;
      }
      *(undefined4 *)(iVar8 + 0x8c) = uVar7;
      piVar9 = *(int **)(iVar8 + 0x90);
      *(int *)(iVar8 + 0x90) = iVar11;
      if ((piVar9 != (int *)0x0) && (iVar8 = piVar9[1], piVar9[1] = iVar8 + -1, iVar8 == 0)) {
        uVar2 = CONCAT44(in_register_20000004,piVar9);
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(uVar2);
        in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar8 = piVar9[2];
        if ((iVar8 == 0) || (piVar9[2] = iVar8 + -1, iVar8 == 0)) {
          uVar2 = CONCAT44(in_register_20000004,piVar9);
          (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(uVar2);
          in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      if (uStack_18._3_1_ < '\0') {
        unnamed_function_14769(pdStack_20);
      }
      unnamed_function_2715(param1,param2,(int *)((int)param1 + 0x6c),iVar6);
      uVar12 = uVar12 + 1;
      iVar8 = iVar6;
    } while ((int)uVar12 < *(int *)(param1 + 1));
  }
  dVar5 = import::h::now();
  param1[0x26] = param1[0x26] * 0.85 + (dVar5 - dVar4) * 0.15;
  uStack_1c = uStack_1c & 0xffffff00;
  pdStack_20 = (double *)0x63725374;
  uStack_18 = CONCAT13(4,(undefined3)uStack_18);
  ppdStack_c = &pdStack_20;
  unnamed_function_945(aiStack_8,*(int *)((int)param1 + 0x74) + 0x1b0,&ppdStack_c);
  iVar8 = *(int *)(aiStack_8[0] + 0x1c);
  uVar7 = *(undefined4 *)(*(int *)((int)param1 + 0x2c) + 0xc);
  iVar13 = *(int *)(*(int *)((int)param1 + 0x2c) + 0x10);
  if (iVar13 != 0) {
    *(int *)(iVar13 + 4) = *(int *)(iVar13 + 4) + 1;
  }
  *(undefined4 *)(iVar8 + 0x8c) = uVar7;
  piVar9 = *(int **)(iVar8 + 0x90);
  *(int *)(iVar8 + 0x90) = iVar13;
  if ((piVar9 != (int *)0x0) && (iVar8 = piVar9[1], piVar9[1] = iVar8 + -1, iVar8 == 0)) {
    uVar2 = CONCAT44(in_register_20000004,piVar9);
    (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(uVar2);
    in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar8 = piVar9[2];
    if ((iVar8 == 0) || (piVar9[2] = iVar8 + -1, iVar8 == 0)) {
      uVar2 = CONCAT44(in_register_20000004,piVar9);
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(uVar2);
      in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  piVar9 = (int *)((int)param1 + 0x74);
  if (uStack_18 < 0) {
    unnamed_function_14769(pdStack_20);
  }
  uStack_18._3_1_ = '\x05';
  pdStack_20 = pdRam0012f9e5;
  uStack_1c = CONCAT31((int3)(uStack_1c >> 8),uRam0012f9e9) & 0xffff00ff;
  ppdStack_c = &pdStack_20;
  unnamed_function_945(aiStack_8,*piVar9 + 0x1b0,&ppdStack_c);
  uVar7 = *(undefined4 *)(iVar6 + 0xc);
  iVar8 = *(int *)(aiStack_8[0] + 0x1c);
  iVar6 = *(int *)(iVar6 + 0x10);
  if (iVar6 != 0) {
    *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
  }
  *(undefined4 *)(iVar8 + 0x8c) = uVar7;
  piVar14 = *(int **)(iVar8 + 0x90);
  *(int *)(iVar8 + 0x90) = iVar6;
  if ((piVar14 != (int *)0x0) && (iVar6 = piVar14[1], piVar14[1] = iVar6 + -1, iVar6 == 0)) {
    uVar2 = CONCAT44(in_register_20000004,piVar14);
    (**(code **)((ulonglong)*(uint *)(*piVar14 + 8) * 4))(uVar2);
    in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar6 = piVar14[2];
    if ((iVar6 == 0) || (piVar14[2] = iVar6 + -1, iVar6 == 0)) {
      uVar2 = CONCAT44(in_register_20000004,piVar14);
      (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(uVar2);
      in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  if (uStack_18._3_1_ < '\0') {
    unnamed_function_14769(pdStack_20);
  }
  if (*(char *)((int)param1 + 0xb9) == '\0') goto code_r0x802c53a5;
  iVar6 = *(int *)(*(int *)((int)param1 + 0x2c) + 8);
  iVar8 = *(int *)(*(int *)((int)param1 + 0x2c) + 4);
  iVar13 = *(int *)((int)param1 + 0x44);
  if (iVar13 == 0) {
code_r0x802c5171:
    puVar3 = (undefined4 *)export::_Znwm(0x80);
    *puVar3 = 0x17a468;
    *(undefined8 *)(puVar3 + 1) = 0;
    uVar7 = unnamed_function_6967(puVar3 + 4,iVar8,iVar6,0);
    *(undefined4 *)((int)param1 + 0x44) = uVar7;
    piVar14 = *(int **)(param1 + 9);
    *(undefined4 **)(param1 + 9) = puVar3;
    if ((piVar14 != (int *)0x0) && (iVar6 = piVar14[1], piVar14[1] = iVar6 + -1, iVar6 == 0)) {
      uVar2 = CONCAT44(in_register_20000004,piVar14);
      (**(code **)((ulonglong)*(uint *)(*piVar14 + 8) * 4))(uVar2);
      in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar6 = piVar14[2];
      if ((iVar6 == 0) || (piVar14[2] = iVar6 + -1, iVar6 == 0)) {
        uVar2 = CONCAT44(in_register_20000004,piVar14);
        (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(uVar2);
        in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    *(undefined1 *)(*(int *)((int)param1 + 0x44) + 0x14) = 0;
  }
  else if ((iVar8 != *(int *)(iVar13 + 4)) || (*(int *)(iVar13 + 8) != iVar6)) {
    unnamed_function_6968(iVar13);
    goto code_r0x802c5171;
  }
  unnamed_function_2715(param1,param2,piVar9,*(undefined4 *)((int)param1 + 0x44));
  uStack_1c = uStack_1c & 0xffffff00;
  pdStack_20 = (double *)0x63725374;
  uStack_18 = CONCAT13(4,(undefined3)uStack_18);
  ppdStack_c = &pdStack_20;
  unnamed_function_945(aiStack_8,*(int *)((int)param1 + 0x7c) + 0x1b0,&ppdStack_c);
  iVar6 = *(int *)(aiStack_8[0] + 0x1c);
  uVar7 = *(undefined4 *)(*(int *)((int)param1 + 0x44) + 0xc);
  iVar8 = *(int *)(*(int *)((int)param1 + 0x44) + 0x10);
  if (iVar8 != 0) {
    *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
  }
  *(undefined4 *)(iVar6 + 0x8c) = uVar7;
  piVar9 = *(int **)(iVar6 + 0x90);
  *(int *)(iVar6 + 0x90) = iVar8;
  if ((piVar9 != (int *)0x0) && (iVar6 = piVar9[1], piVar9[1] = iVar6 + -1, iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(CONCAT44(in_register_20000004,piVar9));
    iVar6 = piVar9[2];
    if ((iVar6 == 0) || (piVar9[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
  }
  piVar9 = (int *)((int)param1 + 0x7c);
  if (uStack_18 < 0) {
    unnamed_function_14769(pdStack_20);
  }
  uStack_18._3_1_ = '\x05';
  pdStack_20 = pdRam0014363f;
  uStack_1c = CONCAT31((int3)(uStack_1c >> 8),uRam00143643) & 0xffff00ff;
  ppdStack_c = &pdStack_20;
  unnamed_function_945(aiStack_8,*piVar9 + 0x1b0,&ppdStack_c);
  pbVar10 = *(byte **)(aiStack_8[0] + 0x1c);
  dVar4 = import::h::now();
  dVar4 = unnamed_function_14700(dVar4 / 1000.0,1000.0);
  *(double *)(pbVar10 + 8) = dVar4;
  if ((*pbVar10 & 0xfe) == 2) {
    *(int *)(pbVar10 + 0x88) = (int)dVar4;
  }
  if (uStack_18._3_1_ < '\0') {
    unnamed_function_14769(pdStack_20);
  }
code_r0x802c53a5:
  unnamed_function_2715(param1,param2,piVar9,0);
  dVar15 = param1[0x27];
  dVar4 = import::h::now();
  *(undefined1 *)(param2 + 0x68) = uVar1;
  param1[0x27] = dVar15 * 0.85 + (dVar4 - dVar5) * 0.15;
  return;
}



/* F2717   WASM index 2717  Address 0x802c53f0 */

void unnamed_function_2717(int *param1,undefined4 param2)

{
  int param1_00;
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  undefined4 uStack_1c;
  undefined1 uStack_18;
  char cStack_11;
  undefined4 *puStack_c;
  int aiStack_8 [2];
  
  param1_00 = *param1;
  uStack_18 = 0;
  uStack_1c = 0x63725374;
  cStack_11 = '\x04';
  puStack_c = &uStack_1c;
  unnamed_function_945(aiStack_8,*(int *)(param1_00 + 0x84) + 0x1b0,&puStack_c);
  iVar1 = *(int *)(aiStack_8[0] + 0x1c);
  uVar2 = *(undefined4 *)(*(int *)(param1_00 + 0x2c) + 0xc);
  iVar3 = *(int *)(*(int *)(param1_00 + 0x2c) + 0x10);
  if (iVar3 != 0) {
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
  }
  *(undefined4 *)(iVar1 + 0x8c) = uVar2;
  piVar4 = *(int **)(iVar1 + 0x90);
  *(int *)(iVar1 + 0x90) = iVar3;
  if ((piVar4 != (int *)0x0) && (iVar1 = piVar4[1], piVar4[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
    iVar1 = piVar4[2];
    if ((iVar1 == 0) || (piVar4[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
    }
  }
  if (cStack_11 < '\0') {
    unnamed_function_14769(uStack_1c);
  }
  unnamed_function_2715(param1_00,param1[1],param1_00 + 0x84,param2);
  return;
}



/* F2718   WASM index 2718  Address 0x802c5509 */

void unnamed_function_2718(int param1,uint param2,undefined4 param3,undefined4 param4)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int iStack_20;
  uint uStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  int *piStack_c;
  int aiStack_8 [2];
  
  unnamed_function_2708(param1,param2);
  unnamed_function_6892(param2,*(undefined4 *)(param1 + 0x2c));
  unnamed_function_6893(param2,param3,param4);
  uVar1 = *(undefined1 *)(param2 + 0x68);
  *(undefined1 *)(param2 + 0x68) = 0;
  iStack_14 = 0x18b0e4;
  uStack_18 = 0xb79;
  iStack_20 = param1;
  uStack_1c = param2;
  unnamed_function_2079(param2,param4,*(undefined4 *)(param1 + 0x2c),&iStack_20);
  if (*(uint *)(iStack_14 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_14 + 4) * 4))(iStack_20);
  }
  uStack_1c = uStack_1c & 0xffffff00;
  iStack_20 = 0x63725374;
  uStack_18 = CONCAT13(4,(undefined3)uStack_18);
  piStack_c = &iStack_20;
  unnamed_function_945(aiStack_8,*(int *)(param1 + 0x84) + 0x1b0,&piStack_c);
  iVar2 = *(int *)(aiStack_8[0] + 0x1c);
  uVar3 = *(undefined4 *)(*(int *)(param1 + 0x2c) + 0xc);
  iVar4 = *(int *)(*(int *)(param1 + 0x2c) + 0x10);
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  *(undefined4 *)(iVar2 + 0x8c) = uVar3;
  piVar5 = *(int **)(iVar2 + 0x90);
  *(int *)(iVar2 + 0x90) = iVar4;
  if ((piVar5 != (int *)0x0) && (iVar2 = piVar5[1], piVar5[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
    iVar2 = piVar5[2];
    if ((iVar2 == 0) || (piVar5[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  if (uStack_18 < 0) {
    unnamed_function_14769(iStack_20);
  }
  unnamed_function_2715(param1,param2,param1 + 0x84,0);
  *(undefined1 *)(param2 + 0x68) = uVar1;
  return;
}



/* F2719   WASM index 2719  Address 0x802c568f */

void unnamed_function_2719(undefined4 param1,undefined4 *param2)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  int *piVar3;
  int iVar4;
  undefined4 uStack_60;
  int *piStack_5c;
  undefined1 auStack_58 [16];
  undefined8 uStack_48;
  undefined1 uStack_40;
  undefined1 auStack_38 [16];
  undefined8 uStack_28;
  undefined1 uStack_20;
  undefined2 uStack_18;
  undefined1 uStack_16;
  undefined1 uStack_15;
  uint uStack_14;
  undefined1 uStack_10;
  ushort uStack_c;
  undefined8 uStack_8;
  
  uStack_c = 0;
  auVar1[0xf] = 0;
  auVar1._0_15_ = auStack_38._1_15_;
  auStack_38 = auVar1 << 8;
  auVar2[0xf] = 0;
  auVar2._0_15_ = auStack_58._1_15_;
  auStack_58 = auVar2 << 8;
  uStack_14 = uStack_14 & 0xffffff00;
  uStack_60 = *param2;
  piStack_5c = (int *)param2[1];
  if (piStack_5c != (int *)0x0) {
    piStack_5c[1] = piStack_5c[1] + 1;
  }
  uStack_40 = *(char *)(param2 + 2) == '\x01';
  if ((bool)uStack_40) {
    uStack_48 = *(undefined8 *)(param2 + 8);
    auStack_58 = *(undefined1 (*) [16])(param2 + 4);
  }
  uStack_20 = *(char *)(param2 + 10) == '\x01';
  if ((bool)uStack_20) {
    uStack_28 = *(undefined8 *)(param2 + 0x10);
    auStack_38 = *(undefined1 (*) [16])(param2 + 0xc);
  }
  _uStack_18 = CONCAT13(*(undefined1 *)((int)param2 + 0x4a),
                        CONCAT12(*(undefined1 *)(param2 + 0x14),*(undefined2 *)(param2 + 0x12)));
  uStack_10 = *(char *)((int)param2 + 0x4b) == '\x01';
  if ((bool)uStack_10) {
    uStack_14 = param2[0x13];
  }
  if (*(char *)((int)param2 + 0x51) == '\x01') {
    uStack_c = *(byte *)((int)param2 + 0x52) | 0x100;
  }
  uStack_8 = *(undefined8 *)(param2 + 0x16);
  unnamed_function_7492(param1,&uStack_60);
  piVar3 = piStack_5c;
  if ((piStack_5c != (int *)0x0) && (iVar4 = piStack_5c[1], piStack_5c[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(piStack_5c);
    iVar4 = piVar3[2];
    if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  return;
}



/* F2720   WASM index 2720  Address 0x802c5820 */

void unnamed_function_2720(undefined4 param1,undefined4 *param2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined1 auStack_b0 [16];
  int *piStack_a0;
  ulonglong uStack_98;
  undefined1 auStack_90 [16];
  char cStack_80;
  undefined1 uStack_78;
  undefined1 uStack_60;
  undefined1 uStack_58;
  undefined1 uStack_40;
  undefined8 uStack_38;
  undefined1 uStack_30;
  undefined5 uStack_28;
  undefined4 uStack_23;
  undefined1 uStack_1f;
  undefined1 uStack_1e;
  undefined1 uStack_1d;
  undefined1 uStack_1c;
  undefined8 uStack_18;
  ulonglong uStack_10;
  undefined1 uStack_8;
  
  uStack_8 = 0;
  uStack_10 = uStack_10 & 0xffffffffffffff00;
  uStack_18 = 0;
  uStack_40 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  uStack_78 = 0;
  cStack_80 = '\0';
  uStack_98 = uStack_98 & 0xffffffffffffff00;
  auStack_b0 = ZEXT816(0);
  piStack_a0 = (int *)0x0;
  uStack_38 = 0;
  uStack_30 = 0;
  uStack_28 = 0;
  uStack_23 = 0;
  uStack_1f = 0;
  uStack_1e = 0;
  uStack_1d = 0;
  uStack_1c = 0;
  if (*(char *)((int)param2 + 0x33) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
              (auStack_b0,param2[10],param2[0xb]);
  }
  else {
    auStack_b0._0_12_ = *(undefined1 (*) [12])(param2 + 10);
  }
  piVar1 = piStack_a0;
  auStack_b0._12_4_ = *param2;
  piVar2 = (int *)param2[1];
  if (piVar2 != (int *)0x0) {
    piVar2[1] = piVar2[1] + 1;
  }
  if ((piStack_a0 != (int *)0x0) && (iVar3 = piStack_a0[1], piStack_a0[1] = iVar3 + -1, iVar3 == 0))
  {
    iVar3 = *piStack_a0;
    piStack_a0 = piVar2;
    (**(code **)((ulonglong)*(uint *)(iVar3 + 8) * 4))(piVar1);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, piVar2 = piStack_a0, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      piVar2 = piStack_a0;
    }
  }
  piStack_a0 = piVar2;
  if (*(char *)(param2 + 2) == '\x01') {
    uStack_98 = *(ulonglong *)(param2 + 4);
    auStack_90 = *(undefined1 (*) [16])(param2 + 6);
    if (cStack_80 == '\0') {
      cStack_80 = '\x01';
    }
  }
  if (*(char *)(param2 + 0xd) == '\x01') {
    uStack_1e = *(undefined1 *)((int)param2 + 0x35);
  }
  if (*(char *)((int)param2 + 0x36) == '\x01') {
    uStack_8 = 1;
    uStack_10 = *(ulonglong *)(param2 + 0xe);
  }
  uStack_23 = CONCAT13(*(undefined1 *)(param2 + 0x10),(undefined3)uStack_23);
  uStack_1c = *(undefined1 *)((int)param2 + 0x41);
  uStack_18 = *(undefined8 *)(param2 + 0x12);
  unnamed_function_7579(param1,auStack_b0);
  piVar1 = uStack_38._4_4_;
  if ((uStack_38._4_4_ != (int *)0x0) &&
     (iVar3 = uStack_38._4_4_[1], uStack_38._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_38._4_4_ + 8) * 4))(uStack_38._4_4_);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piStack_a0;
  if ((piStack_a0 != (int *)0x0) && (iVar3 = piStack_a0[1], piStack_a0[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_a0 + 8) * 4))(piStack_a0);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  if (auStack_b0[0xb] < '\0') {
    unnamed_function_14769(auStack_b0._0_4_);
  }
  return;
}



/* F2721   WASM index 2721  Address 0x802c5ac9 */

void unnamed_function_2721(undefined4 param1,undefined4 param2,undefined4 *param3,undefined4 param4)

{
  int iVar1;
  undefined4 auStack_18 [2];
  undefined4 uStack_10;
  int iStack_c;
  undefined1 auStack_8 [4];
  int *piStack_4;
  
  unnamed_function_3129(auStack_8,param2,*param3,param4);
  iStack_c = 0x18b0f4;
  uStack_10 = 0xb7e;
  unnamed_function_2157(param1,auStack_8,auStack_18);
  if (*(uint *)(iStack_c + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_c + 4) * 4))(auStack_18[0]);
  }
  if ((piStack_4 != (int *)0x0) && (iVar1 = piStack_4[1], piStack_4[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar1 = piStack_4[2];
    if ((iVar1 == 0) || (piStack_4[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
    }
  }
  return;
}



/* F2722   WASM index 2722  Address 0x802c5b7c */

void unnamed_function_2722(int *param1,undefined4 param2)

{
  int iVar1;
  int param1_00;
  undefined4 *apuStack_2c [2];
  undefined4 uStack_24;
  int iStack_20;
  undefined1 uStack_19;
  undefined1 auStack_18 [16];
  undefined4 uStack_8;
  
  param1_00 = *param1;
  if ((param1_00 != 0) && (iVar1 = unnamed_function_7010(param2), iVar1 != 0)) {
    auStack_18 = ZEXT816(0);
    uStack_8 = 0x3f800000;
    uStack_19 = 0;
    iStack_20 = 0x18c98c;
    uStack_24 = 0xe10;
    apuStack_2c[0] = (undefined4 *)export::_Znwm(0xc);
    *apuStack_2c[0] = param2;
    apuStack_2c[0][2] = &uStack_19;
    apuStack_2c[0][1] = auStack_18;
    unnamed_function_6816(param1_00,apuStack_2c);
    if (*(uint *)(iStack_20 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_20 + 4) * 4))(apuStack_2c[0]);
    }
    unnamed_function_154(auStack_18);
  }
  return;
}



/* F2723   WASM index 2723  Address 0x802c5c3a */

void unnamed_function_2723(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001e270c;
  if ((piRam001e270c != (int *)0x0) &&
     (iVar2 = piRam001e270c[1], piRam001e270c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F2724   WASM index 2724  Address 0x802c5c97 */

void unnamed_function_2724(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001e2714;
  if ((piRam001e2714 != (int *)0x0) &&
     (iVar2 = piRam001e2714[1], piRam001e2714[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F2725   WASM index 2725  Address 0x802c5cf4 */

void unnamed_function_2725(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001e271c;
  if ((piRam001e271c != (int *)0x0) &&
     (iVar2 = piRam001e271c[1], piRam001e271c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F2726   WASM index 2726  Address 0x802c5d51 */

void unnamed_function_2726(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001e2724;
  if ((piRam001e2724 != (int *)0x0) &&
     (iVar2 = piRam001e2724[1], piRam001e2724[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F2727   WASM index 2727  Address 0x802c5dae */

void unnamed_function_2727(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001e272c;
  if ((piRam001e272c != (int *)0x0) &&
     (iVar2 = piRam001e272c[1], piRam001e272c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F2728   WASM index 2728  Address 0x802c5e0b */

void unnamed_function_2728(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001e2734;
  if ((piRam001e2734 != (int *)0x0) &&
     (iVar2 = piRam001e2734[1], piRam001e2734[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F2729   WASM index 2729  Address 0x802c5e68 */

void unnamed_function_2729(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001e273c;
  if ((piRam001e273c != (int *)0x0) &&
     (iVar2 = piRam001e273c[1], piRam001e273c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F2730   WASM index 2730  Address 0x802c5ec5 */

void unnamed_function_2730(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001e2744;
  if ((piRam001e2744 != (int *)0x0) &&
     (iVar2 = piRam001e2744[1], piRam001e2744[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F2731   WASM index 2731  Address 0x802c5f23 */

void unnamed_function_2731(undefined8 *param1,undefined4 *param2)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *param8;
  uint param7;
  undefined8 *puVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  
  *(undefined4 *)(param1 + 1) = 0;
  *param1 = 0;
  if (param2[1] != 0) {
    iVar2 = param2[1] * 0xc;
    piVar3 = (int *)*param2;
    bVar1 = true;
    do {
      if (!bVar1) {
        iVar6 = (*(uint *)(param1 + 1) & 0x7fffffff) - 1;
        bVar1 = -1 < *(char *)((int)param1 + 0xb);
        if (bVar1) {
          iVar6 = 10;
        }
        iVar5 = *(int *)((int)param1 + 4);
        if (bVar1) {
          iVar5 = (int)*(char *)((int)param1 + 0xb);
        }
        if (iVar6 == iVar5) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                    (param1,iVar6,1,iVar6,iVar6,0,1,0x174301);
        }
        else {
          puVar4 = *(undefined8 **)param1;
          if (bVar1) {
            puVar4 = param1;
          }
          *(undefined1 *)((int)puVar4 + iVar5) = 10;
          iVar5 = iVar5 + 1;
          if (*(char *)((int)param1 + 0xb) < '\0') {
            *(int *)((int)param1 + 4) = iVar5;
          }
          else {
            *(byte *)((int)param1 + 0xb) = (byte)iVar5 & 0x7f;
          }
          *(undefined1 *)(iVar5 + (int)puVar4) = 0;
        }
      }
      uVar7 = (uint)*(char *)((int)piVar3 + 0xb);
      param8 = (int *)*piVar3;
      if (-1 < (int)uVar7) {
        param8 = piVar3;
      }
      param7 = piVar3[1];
      if (-1 < (int)uVar7) {
        param7 = uVar7;
      }
      iVar6 = (*(uint *)(param1 + 1) & 0x7fffffff) - 1;
      bVar1 = -1 < *(char *)((int)param1 + 0xb);
      if (bVar1) {
        iVar6 = 10;
      }
      iVar5 = *(int *)((int)param1 + 4);
      if (bVar1) {
        iVar5 = (int)*(char *)((int)param1 + 0xb);
      }
      if ((uint)(iVar6 - iVar5) < param7) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                  (param1,iVar6,(param7 + iVar5) - iVar6,iVar5,iVar5,0,param7,param8);
      }
      else if (param7 != 0) {
        puVar4 = *(undefined8 **)param1;
        if (bVar1) {
          puVar4 = param1;
        }
        if (param7 != 0) {
          memory_copy(0,0,param7,param8,iVar5 + (int)puVar4);
        }
        iVar5 = param7 + iVar5;
        if (*(char *)((int)param1 + 0xb) < '\0') {
          *(int *)((int)param1 + 4) = iVar5;
        }
        else {
          *(byte *)((int)param1 + 0xb) = (byte)iVar5 & 0x7f;
        }
        *(undefined1 *)(iVar5 + (int)puVar4) = 0;
      }
      piVar3 = piVar3 + 3;
      bVar1 = false;
      iVar2 = iVar2 + -0xc;
    } while (iVar2 != 0);
  }
  return;
}



/* F2732   WASM index 2732  Address 0x802c60cc */

void unnamed_function_2732(undefined4 param1)

{
  if (iRam001e2750 < 0) {
    unnamed_function_14769(uRam001e2748);
  }
  return;
}



/* F2733   WASM index 2733  Address 0x802c60f2 */

/* WARNING: Removing unreachable block (ram,0x802c610e) */

void unnamed_function_2733(undefined8 *param1,double param2,uint param3)

{
  bool bVar1;
  uint uVar2;
  undefined4 ****ppppuVar3;
  int iVar4;
  undefined4 ****ppppuVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  uint uVar8;
  char *pcVar9;
  int iVar10;
  uint uVar11;
  undefined8 *puVar12;
  uint uVar13;
  int iVar14;
  char cVar15;
  double adStack_210 [2];
  undefined4 ***pppuStack_1fc;
  uint uStack_1f8;
  undefined4 uStack_1f4;
  undefined8 uStack_1f0;
  undefined4 uStack_1e8;
  undefined8 uStack_1e0;
  undefined4 uStack_1d8;
  undefined8 uStack_1d0;
  undefined4 uStack_1c8;
  undefined8 uStack_1c0;
  undefined4 uStack_1b8;
  undefined4 ***pppuStack_1b4;
  uint uStack_1b0;
  undefined4 uStack_1ac;
  undefined4 ***pppuStack_1a8;
  uint uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 ***pppuStack_19c;
  uint uStack_198;
  undefined4 uStack_194;
  undefined1 auStack_190 [400];
  
  adStack_210[0] = -param2;
  if (0.0 <= param2) {
    adStack_210[0] = param2;
  }
  unnamed_function_14718(auStack_190,400,0x140d17,adStack_210);
  uVar2 = unnamed_function_14745(auStack_190);
  if (0x7fffffee < uVar2) {
code_r0x802c6a3b:
    unnamed_function_209();
    do {
      halt_trap();
    } while( true );
  }
  if (uVar2 < 0xb) {
    uStack_194 = CONCAT13((char)uVar2,(undefined3)uStack_194);
    ppppuVar3 = &pppuStack_19c;
  }
  else {
    ppppuVar3 = (undefined4 ****)export::_Znwm((uVar2 & 0x7ffffff0) + 0x10);
    uStack_194 = (uVar2 & 0x7ffffff0) + 0x80000010;
    pppuStack_19c = ppppuVar3;
    uStack_198 = uVar2;
  }
  if (uVar2 != 0) {
    memory_copy(0,0,uVar2,auStack_190,ppppuVar3);
  }
  *(undefined1 *)(uVar2 + (int)ppppuVar3) = 0;
  ppppuVar3 = (undefined4 ****)pppuStack_19c;
  uVar2 = uStack_198;
  if (-1 < uStack_194._3_1_) {
    ppppuVar3 = &pppuStack_19c;
    uVar2 = (int)uStack_194._3_1_;
  }
  iVar4 = unnamed_function_14742(ppppuVar3,0x2e,uVar2);
  uVar11 = iVar4 - (int)ppppuVar3;
  if (iVar4 == 0) {
    uVar11 = 0xffffffff;
  }
  uVar8 = uVar2;
  if (uVar11 <= uVar2) {
    uVar8 = uVar11;
  }
  if (0x7fffffee < uVar8) goto code_r0x802c6a3b;
  if (uVar8 < 0xb) {
    uStack_1a0 = CONCAT13((char)uVar8,(undefined3)uStack_1a0);
    ppppuVar5 = &pppuStack_1a8;
  }
  else {
    ppppuVar5 = (undefined4 ****)export::_Znwm((uVar8 & 0x7ffffff0) + 0x10);
    uStack_1a0 = (uVar8 & 0x7ffffff0) + 0x80000010;
    uStack_1a4 = uVar8;
    pppuStack_1a8 = ppppuVar5;
  }
  if (uVar8 != 0) {
    memory_copy(0,0,uVar8,ppppuVar3,ppppuVar5);
  }
  *(undefined1 *)(uVar8 + (int)ppppuVar5) = 0;
  uVar11 = uVar11 + 1;
  if (uVar2 < uVar11) {
code_r0x802c6a40:
    unnamed_function_655();
    do {
      halt_trap();
    } while( true );
  }
  uVar2 = uVar2 - uVar11;
  if (0x7fffffee < uVar2) goto code_r0x802c6a3b;
  if (uVar2 < 0xb) {
    uStack_1ac = CONCAT13((char)uVar2,(undefined3)uStack_1ac);
    ppppuVar5 = &pppuStack_1b4;
  }
  else {
    ppppuVar5 = (undefined4 ****)export::_Znwm((uVar2 & 0x7ffffff0) + 0x10);
    uStack_1ac = (uVar2 & 0x7ffffff0) + 0x80000010;
    uStack_1b0 = uVar2;
    pppuStack_1b4 = ppppuVar5;
  }
  if (uVar2 != 0) {
    memory_copy(0,0,uVar2,uVar11 + (int)ppppuVar3,ppppuVar5);
  }
  *(undefined1 *)(uVar2 + (int)ppppuVar5) = 0;
  ppppuVar3 = (undefined4 ****)pppuStack_1b4;
  uVar11 = (uint)uStack_1ac._3_1_;
  uVar2 = uStack_1b0;
  if (-1 < (int)uVar11) {
    uVar2 = uVar11;
  }
  if (param3 <= uVar2) {
    uVar2 = param3;
  }
  if (0x7fffffee < uVar2) goto code_r0x802c6a3b;
  ppppuVar5 = (undefined4 ****)pppuStack_1b4;
  if (-1 < (int)uVar11) {
    ppppuVar5 = &pppuStack_1b4;
  }
  cVar15 = *(char *)((int)ppppuVar5 + param3);
  if (uVar2 < 0xb) {
    uStack_1c8 = CONCAT13((char)uVar2,(undefined3)uStack_1c8);
    puVar6 = &uStack_1d0;
  }
  else {
    puVar6 = (undefined8 *)export::_Znwm((uVar2 & 0x7ffffff0) + 0x10);
    uStack_1c8 = (uVar2 & 0x7ffffff0) + 0x80000010;
    uStack_1d0 = CONCAT44(uVar2,puVar6);
  }
  if (uVar2 != 0) {
    if (-1 < (int)uVar11) {
      ppppuVar3 = &pppuStack_1b4;
    }
    memory_copy(0,0,uVar2,ppppuVar3,puVar6);
  }
  *(undefined1 *)(uVar2 + (int)puVar6) = 0;
  uVar2 = uStack_1a4;
  ppppuVar3 = (undefined4 ****)pppuStack_1a8;
  if (-1 < uStack_1a0._3_1_) {
    uVar2 = (int)uStack_1a0._3_1_;
    ppppuVar3 = &pppuStack_1a8;
  }
  puVar6 = (undefined8 *)
           export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                     (&uStack_1d0,0,ppppuVar3,uVar2);
  uStack_1c0 = *puVar6;
  *puVar6 = 0;
  uStack_1b8 = *(uint *)(puVar6 + 1);
  *(undefined4 *)(puVar6 + 1) = 0;
  if ((int)uStack_1c8 < 0) {
    unnamed_function_14769((undefined8 *)uStack_1d0);
  }
  if ('4' < cVar15) {
    uVar11 = (uint)uStack_1b8._3_1_;
    uVar2 = uStack_1c0._4_4_;
    if (-1 < (int)uVar11) {
      uVar2 = uVar11;
    }
    if (0 < (int)uVar2) {
      do {
        puVar6 = (undefined8 *)uStack_1c0;
        if (-1 < (int)uStack_1b8) {
          puVar6 = &uStack_1c0;
        }
        pcVar9 = (char *)((int)puVar6 + (uVar2 - 1));
        if (*pcVar9 != '9') {
          *pcVar9 = *pcVar9 + '\x01';
          goto code_r0x802c6563;
        }
        *pcVar9 = '0';
        bVar1 = 1 < uVar2;
        uVar2 = uVar2 - 1;
      } while (bVar1);
      uVar11 = uStack_1b8 >> 0x18;
    }
    cVar15 = (char)uVar11;
    uVar2 = uStack_1c0._4_4_;
    if (-1 < cVar15) {
      uVar2 = uVar11;
    }
    uVar11 = uVar2 + 1;
    if (0x7fffffee < uVar11) goto code_r0x802c6a3b;
    puVar6 = (undefined8 *)uStack_1c0;
    if (uVar11 < 0xb) {
      uStack_1c8 = CONCAT13((char)uVar11,(undefined3)uStack_1c8);
      puVar7 = &uStack_1d0;
    }
    else {
      puVar7 = (undefined8 *)export::_Znwm((uVar11 & 0x7ffffff0) + 0x10);
      uStack_1c8 = (uVar11 & 0x7ffffff0) + 0x80000010;
      uStack_1d0 = CONCAT44(uVar11,puVar7);
    }
    *(undefined1 *)puVar7 = 0x31;
    if (uVar2 != 0) {
      puVar12 = puVar6;
      if (-1 < cVar15) {
        puVar12 = &uStack_1c0;
      }
      memory_copy(0,0,uVar2,puVar12,(undefined1 *)((int)puVar7 + 1));
    }
    ((undefined1 *)((int)puVar7 + 1))[uVar2] = 0;
    if (cVar15 < '\0') {
      unnamed_function_14769(puVar6);
    }
    uStack_1b8 = uStack_1c8;
    uStack_1c0 = uStack_1d0;
  }
code_r0x802c6563:
  puVar6 = (undefined8 *)uStack_1c0;
  if ((int)param3 < 1) {
    bVar1 = false;
    if ((int)uStack_1b8 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_1d0,(undefined8 *)uStack_1c0,uStack_1c0._4_4_);
      bVar1 = true;
    }
    else {
      uStack_1c8 = uStack_1b8;
      uStack_1d0 = uStack_1c0;
    }
  }
  else {
    uVar11 = (uint)uStack_1b8._3_1_;
    uVar2 = uStack_1c0._4_4_;
    if (-1 < (int)uVar11) {
      uVar2 = uVar11;
    }
    uVar13 = uVar2 - param3;
    uVar8 = uVar2;
    if (uVar13 <= uVar2) {
      uVar8 = uVar13;
    }
    if (0x7fffffee < uVar8) goto code_r0x802c6a3b;
    if (uVar8 < 0xb) {
      uStack_1e8 = CONCAT13((char)uVar8,(undefined3)uStack_1e8);
      puVar7 = &uStack_1f0;
    }
    else {
      puVar7 = (undefined8 *)export::_Znwm((uVar8 & 0x7ffffff0) + 0x10);
      uStack_1e8 = (uVar8 & 0x7ffffff0) + 0x80000010;
      uStack_1f0 = CONCAT44(uVar8,puVar7);
    }
    if (-1 < (int)uVar11) {
      puVar6 = &uStack_1c0;
    }
    if (uVar8 != 0) {
      memory_copy(0,0,uVar8,puVar6,puVar7);
    }
    *(undefined1 *)((int)puVar7 + uVar8) = 0;
    iVar4 = (uStack_1e8 & 0x7fffffff) - 1;
    iVar14 = (int)uStack_1e8._3_1_;
    if (-1 < iVar14) {
      iVar4 = 10;
    }
    iVar10 = uStack_1f0._4_4_;
    if (-1 < iVar14) {
      iVar10 = iVar14;
    }
    if (iVar4 == iVar10) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                (&uStack_1f0,iVar4,1,iVar4,iVar4,0,1,0x16a94b);
    }
    else {
      puVar7 = (undefined8 *)uStack_1f0;
      if (-1 < iVar14) {
        puVar7 = &uStack_1f0;
      }
      *(undefined1 *)((int)puVar7 + iVar10) = 0x2e;
      iVar10 = iVar10 + 1;
      if ((int)uStack_1e8 < 0) {
        uStack_1f0 = CONCAT44(iVar10,(undefined8 *)uStack_1f0);
      }
      else {
        uStack_1e8 = CONCAT13((char)iVar10,(undefined3)uStack_1e8) & 0x7fffffff;
      }
      *(undefined1 *)(iVar10 + (int)puVar7) = 0;
    }
    uStack_1d8 = uStack_1e8;
    uStack_1e0 = uStack_1f0;
    uStack_1f0 = 0;
    uStack_1e8 = 0;
    if (uVar2 < param3) goto code_r0x802c6a40;
    if (0x7fffffee < param3) goto code_r0x802c6a3b;
    if (param3 < 0xb) {
      uStack_1f4 = CONCAT13((char)param3,(undefined3)uStack_1f4);
      ppppuVar3 = &pppuStack_1fc;
    }
    else {
      ppppuVar3 = (undefined4 ****)export::_Znwm((param3 & 0x7ffffff0) + 0x10);
      uStack_1f4 = (param3 & 0x7ffffff0) + 0x80000010;
      pppuStack_1fc = ppppuVar3;
      uStack_1f8 = param3;
    }
    if (param3 != 0) {
      memory_copy(0,0,param3,uVar13 + (int)puVar6,ppppuVar3);
    }
    *(undefined1 *)(param3 + (int)ppppuVar3) = 0;
    uVar2 = uStack_1f8;
    ppppuVar3 = (undefined4 ****)pppuStack_1fc;
    if (-1 < uStack_1f4._3_1_) {
      uVar2 = (int)uStack_1f4._3_1_;
      ppppuVar3 = &pppuStack_1fc;
    }
    iVar4 = (uStack_1d8 & 0x7fffffff) - 1;
    iVar14 = (int)uStack_1d8._3_1_;
    if (-1 < iVar14) {
      iVar4 = 10;
    }
    iVar10 = uStack_1e0._4_4_;
    if (-1 < iVar14) {
      iVar10 = iVar14;
    }
    if ((uint)(iVar4 - iVar10) < uVar2) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                (&uStack_1e0,iVar4,(uVar2 + iVar10) - iVar4,iVar10,iVar10,0,uVar2,ppppuVar3);
    }
    else if (uVar2 != 0) {
      puVar6 = (undefined8 *)uStack_1e0;
      if (-1 < iVar14) {
        puVar6 = &uStack_1e0;
      }
      if (uVar2 != 0) {
        memory_copy(0,0,uVar2,ppppuVar3,iVar10 + (int)puVar6);
      }
      iVar10 = uVar2 + iVar10;
      if ((int)uStack_1d8 < 0) {
        uStack_1e0 = CONCAT44(iVar10,(undefined8 *)uStack_1e0);
      }
      else {
        uStack_1d8 = CONCAT13((char)iVar10,(undefined3)uStack_1d8) & 0x7fffffff;
      }
      *(undefined1 *)(iVar10 + (int)puVar6) = 0;
    }
    uStack_1c8 = uStack_1d8;
    uStack_1d0 = uStack_1e0;
    uStack_1e0 = 0;
    uStack_1d8 = 0;
    if ((uStack_1f4._3_1_ < '\0') && (unnamed_function_14769(pppuStack_1fc), (int)uStack_1d8 < 0)) {
      unnamed_function_14769((undefined8 *)uStack_1e0);
    }
    if ((int)uStack_1e8 < 0) {
      unnamed_function_14769((undefined8 *)uStack_1f0);
    }
    bVar1 = (int)uVar11 < 0;
  }
  puVar6 = (undefined8 *)uStack_1d0;
  cVar15 = uStack_1c8._3_1_;
  if (param2 < 0.0) {
    iVar14 = (int)uStack_1c8._3_1_;
    iVar4 = uStack_1d0._4_4_;
    if (-1 < iVar14) {
      iVar4 = iVar14;
    }
    uVar2 = iVar4 + 1;
    if (0x7fffffee < uVar2) goto code_r0x802c6a3b;
    if (uVar2 < 0xb) {
      *(char *)((int)param1 + 0xb) = (char)uVar2;
    }
    else {
      puVar7 = (undefined8 *)export::_Znwm((uVar2 & 0x7ffffff0) + 0x10);
      *(uint *)(param1 + 1) = (uVar2 & 0x7ffffff0) + 0x80000010;
      *(uint *)((int)param1 + 4) = uVar2;
      *(undefined8 **)param1 = puVar7;
      param1 = puVar7;
    }
    *(undefined1 *)param1 = 0x2d;
    if (iVar4 != 0) {
      if (-1 < iVar14) {
        puVar6 = &uStack_1d0;
      }
      memory_copy(0,0,iVar4,puVar6,(undefined1 *)((int)param1 + 1));
    }
    ((undefined1 *)((int)param1 + 1))[iVar4] = 0;
  }
  else {
    if (-1 < (int)uStack_1c8) {
      *(uint *)(param1 + 1) = uStack_1c8;
      *param1 = uStack_1d0;
      goto code_r0x802c69d3;
    }
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (param1,(undefined8 *)uStack_1d0,uStack_1d0._4_4_);
    cVar15 = uStack_1c8._3_1_;
  }
  if (cVar15 < '\0') {
    unnamed_function_14769((undefined8 *)uStack_1d0);
  }
code_r0x802c69d3:
  if (bVar1) {
    unnamed_function_14769((undefined8 *)uStack_1c0);
  }
  if (uStack_1ac < 0) {
    unnamed_function_14769(pppuStack_1b4);
  }
  if (uStack_1a0 < 0) {
    unnamed_function_14769(pppuStack_1a8);
  }
  if (uStack_194 < 0) {
    unnamed_function_14769(pppuStack_19c);
  }
  return;
}



/* F2734   WASM index 2734  Address 0x802c6a46 */

void unnamed_function_2734(undefined4 param1)

{
  undefined4 uStack_4;
  
  uStack_4 = 0x1e2754;
  unnamed_function_2735(&uStack_4,uRam001e2758);
  return;
}



/* F2735   WASM index 2735  Address 0x802c6a79 */

void unnamed_function_2735(undefined4 param1,undefined4 *param2)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  
  while (param2 != (undefined4 *)0x0) {
    unnamed_function_2735(param1,(undefined4 *)*param2);
    puVar1 = (undefined4 *)param2[1];
    piVar2 = (int *)param2[7];
    if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    unnamed_function_14769(param2);
    param2 = puVar1;
  }
  return;
}



/* F2736   WASM index 2736  Address 0x802c6af7 */

undefined4 unnamed_function_2736(undefined4 param1,double param2,double param3,undefined4 param4)

{
  unnamed_function_234();
  do {
    halt_trap();
  } while( true );
}



/* F2737   WASM index 2737  Address 0x802c6afe */

double unnamed_function_2737(undefined4 param1,double param2,double param3)

{
  unnamed_function_234();
  do {
    halt_trap();
  } while( true );
}



/* F2738   WASM index 2738  Address 0x802c6b06 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void unnamed_function_2738(undefined4 *param1,int param2)

{
  char cVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  char cVar5;
  char cVar6;
  bool bVar7;
  undefined1 auVar8 [16];
  undefined8 ****param8;
  byte bVar9;
  undefined1 auVar10 [16];
  int *piVar11;
  int *piVar12;
  int iVar13;
  int iVar14;
  double *pdVar15;
  double *param1_00;
  double *pdVar16;
  double *pdVar17;
  undefined4 *puVar18;
  undefined8 *puVar19;
  double dVar20;
  double dVar21;
  int *piVar22;
  undefined1 (*pauVar23) [16];
  undefined1 (*pauVar24) [16];
  longlong *plVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  uint uVar29;
  undefined4 param2_00;
  char *pcVar30;
  int iVar31;
  int iVar32;
  int iVar33;
  uint uVar34;
  int iVar35;
  double dVar36;
  double dVar37;
  undefined1 auVar38 [16];
  char *pcVar39;
  longlong *plVar40;
  uint uVar41;
  uint uVar42;
  uint uVar43;
  byte *pbVar44;
  byte *pbVar45;
  int iVar46;
  uint param1_01;
  int iVar47;
  undefined1 *puVar48;
  undefined4 uVar49;
  undefined8 *puVar50;
  undefined8 *puVar51;
  undefined8 *puVar52;
  undefined8 *puVar53;
  uint uVar54;
  double dVar55;
  double dVar56;
  double dVar57;
  double dVar58;
  double dVar59;
  double dVar60;
  undefined8 uVar61;
  double dVar62;
  undefined8 uVar63;
  double dVar64;
  double dVar65;
  undefined1 auVar86 [12];
  undefined1 auVar77 [16];
  undefined1 auVar78 [16];
  double dVar66;
  double dVar67;
  undefined1 auVar79 [16];
  undefined1 auVar80 [16];
  undefined1 auVar81 [16];
  double dVar68;
  double dVar69;
  double dVar70;
  double dVar71;
  double dVar72;
  double dVar73;
  double dVar74;
  double dVar75;
  double dVar76;
  double dVar87;
  undefined1 auVar82 [16];
  undefined1 auVar83 [16];
  undefined1 auVar84 [16];
  undefined1 auVar85 [16];
  int iVar88;
  uint uVar89;
  uint uVar90;
  double dVar91;
  double dVar92;
  uint uVar93;
  double dVar94;
  byte bVar95;
  undefined1 auStack_70 [8];
  undefined8 uStack_68;
  undefined1 auStack_60 [16];
  undefined8 uStack_50;
  undefined4 uStack_48;
  undefined8 uStack_44;
  undefined4 uStack_3c;
  double dStack_38;
  undefined8 ***pppuStack_2c;
  uint uStack_28;
  char cStack_21;
  undefined8 uStack_20;
  int iStack_18;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  iVar35 = 0;
  piVar22 = (int *)*param1;
  if (*(char *)(*(int *)(*piVar22 + 0x20) + 0x24) == '\x04') {
    piVar11 = *(int **)(*(int *)(*piVar22 + 0x20) + 0x1c);
    if (piVar11 == (int *)0x0) {
      piVar11 = (int *)0x1786ec;
    }
    if (piVar11[1] != 0) {
      iVar13 = piVar11[1] * 0x30;
      piVar11 = (int *)*piVar11;
      do {
        pauVar23 = (undefined1 (*) [16])*piVar11;
        iVar26 = (int)(char)(*pauVar23)[0xb];
        iVar14 = *(int *)(*pauVar23 + 4);
        if (-1 < iVar26) {
          iVar14 = iVar26;
        }
        if (iVar14 == 0x10) {
          pauVar24 = *(undefined1 (**) [16])*pauVar23;
          if (-1 < iVar26) {
            pauVar24 = pauVar23;
          }
          auVar38._8_8_ = 0x6573616261746144;
          auVar38._0_8_ = 0x6c69617465445f6d;
          auVar38 = i8x16_eq(auVar38,*pauVar24);
          iVar14 = i8x16_all_true(auVar38);
          if (iVar14 != 0) {
            piVar11 = piVar11 + 2;
            goto code_r0x802c6bc8;
          }
        }
        piVar11 = piVar11 + 0xc;
        iVar13 = iVar13 + -0x30;
      } while (iVar13 != 0);
    }
  }
  piVar11 = (int *)unnamed_function_2521();
code_r0x802c6bc8:
  if ((char)piVar11[9] == '\x04') {
    piVar12 = (int *)piVar11[7];
    if (piVar12 == (int *)0x0) {
      piVar12 = (int *)0x1786ec;
    }
    if (piVar12[1] != 0) {
      iVar13 = piVar12[1] * 0x30;
      piVar12 = (int *)*piVar12;
      do {
        plVar40 = (longlong *)*piVar12;
        iVar26 = (int)*(char *)((int)plVar40 + 0xb);
        iVar14 = *(int *)((int)plVar40 + 4);
        if (-1 < iVar26) {
          iVar14 = iVar26;
        }
        if (iVar14 == 9) {
          plVar25 = *(longlong **)plVar40;
          if (-1 < iVar26) {
            plVar25 = plVar40;
          }
          if (*plVar25 == 0x6568637461505f6d && (char)plVar25[1] == 's') {
            piVar12 = piVar12 + 2;
            goto code_r0x802c6c63;
          }
        }
        piVar12 = piVar12 + 0xc;
        iVar13 = iVar13 + -0x30;
      } while (iVar13 != 0);
    }
  }
  piVar12 = (int *)unnamed_function_2521();
code_r0x802c6c63:
  iVar13 = unnamed_function_2524(piVar12);
  if ((char)piVar11[9] == '\x04') {
    piVar11 = (int *)piVar11[7];
    if (piVar11 == (int *)0x0) {
      piVar11 = (int *)0x1786ec;
    }
    if (piVar11[1] != 0) {
      iVar14 = piVar11[1] * 0x30;
      piVar11 = (int *)*piVar11;
      do {
        plVar40 = (longlong *)*piVar11;
        iVar27 = (int)*(char *)((int)plVar40 + 0xb);
        iVar26 = *(int *)((int)plVar40 + 4);
        if (-1 < iVar27) {
          iVar26 = iVar27;
        }
        if (iVar26 == 0x12) {
          plVar25 = *(longlong **)plVar40;
          if (-1 < iVar27) {
            plVar25 = plVar40;
          }
          if ((*plVar25 == 0x6c69617465445f6d && (short)plVar25[2] == 0x7365) &&
              plVar25[1] == 0x7079746f746f7250) {
            piVar11 = piVar11 + 2;
            goto code_r0x802c6d1c;
          }
        }
        piVar11 = piVar11 + 0xc;
        iVar14 = iVar14 + -0x30;
      } while (iVar14 != 0);
    }
  }
  piVar11 = (int *)unnamed_function_2521();
code_r0x802c6d1c:
  iVar14 = unnamed_function_2524(piVar11);
  iVar26 = *piVar22;
  iVar27 = *(int *)(iVar26 + 0xc0);
  if (0 < iVar27) {
    iVar28 = *(int *)(iVar26 + 0xc4);
    do {
      if (((*(char *)(iVar13 + 0x24) == '\x05') &&
          (piVar11 = *(int **)(iVar13 + 0x20), piVar11 != (int *)0x0)) &&
         (uVar34 = iVar35 + param2 * iVar27, uVar34 < (uint)piVar11[1])) {
        pdVar15 = (double *)(*piVar11 + uVar34 * 0x28);
      }
      else {
        pdVar15 = (double *)unnamed_function_2521();
      }
      cVar1 = *(char *)((int)pdVar15 + 0x24);
      if (cVar1 != '\0') {
        if (cVar1 == '\x01') {
          if (0.0 < *pdVar15 || *pdVar15 < 0.0) {
code_r0x802c6e90:
            piVar11 = (int *)unnamed_function_2521();
code_r0x802c6e94:
            param1_00 = (double *)unnamed_function_2524(piVar11);
            if (*(char *)((int)pdVar15 + 0x24) == '\x04') {
              piVar11 = *(int **)((int)pdVar15 + 0x1c);
              if (piVar11 == (int *)0x0) {
                piVar11 = (int *)0x1786ec;
              }
              if (piVar11[1] != 0) {
                iVar33 = piVar11[1] * 0x30;
                piVar11 = (int *)*piVar11;
                do {
                  plVar40 = (longlong *)*piVar11;
                  iVar31 = (int)*(char *)((int)plVar40 + 0xb);
                  iVar32 = *(int *)((int)plVar40 + 4);
                  if (-1 < iVar31) {
                    iVar32 = iVar31;
                  }
                  if (iVar32 == 0xc) {
                    plVar25 = *(longlong **)plVar40;
                    if (-1 < iVar31) {
                      plVar25 = plVar40;
                    }
                    if (*plVar25 == 0x646e49726579616c && (int)plVar25[1] == 0x73656369) {
                      piVar11 = piVar11 + 2;
                      goto code_r0x802c6f3d;
                    }
                  }
                  piVar11 = piVar11 + 0xc;
                  iVar33 = iVar33 + -0x30;
                } while (iVar33 != 0);
              }
            }
            piVar11 = (int *)unnamed_function_2521();
code_r0x802c6f3d:
            pdVar15 = (double *)unnamed_function_2524(piVar11);
            cVar1 = *(char *)((int)param1_00 + 0x24);
            if (cVar1 != '\0') {
              if (cVar1 == '\x01') {
                if (0.0 < *param1_00 || *param1_00 < 0.0) {
code_r0x802c6f9d:
                  bVar9 = *(byte *)((int)pdVar15 + 0x24);
                  if (bVar9 != 0) {
                    if (bVar9 == 1) {
                      bVar9 = 1;
                      if (0.0 < *pdVar15 || *pdVar15 < 0.0) {
code_r0x802c6ff6:
                        uVar34 = 0;
                        while( true ) {
                          if (bVar9 == 5) {
                            if (*(int *)(pdVar15 + 4) == 0) {
                              uVar29 = 0;
                            }
                            else {
                              uVar29 = *(uint *)(*(int *)(pdVar15 + 4) + 4);
                            }
                          }
                          else if (bVar9 < 6) {
                            uVar29 = 0;
                            if ((bVar9 == 2) &&
                               (iVar33 = *(int *)((int)pdVar15 + 0x14), iVar33 != 0)) {
                              uVar29 = *(uint *)(iVar33 + 4);
                              if (-1 < *(char *)(iVar33 + 0xb)) {
                                uVar29 = (int)*(char *)(iVar33 + 0xb);
                              }
                            }
                          }
                          else {
                            if (*(int *)(pdVar15 + 3) == 0) {
                              uVar29 = 0;
                            }
                            else {
                              uVar29 = *(uint *)(*(int *)(pdVar15 + 3) + 8) & 0x7fffffff;
                            }
                            uVar29 = uVar29 >> (*(byte *)((char)bVar9 + 0x18b2d6) & 0x1f);
                          }
                          if (uVar29 <= uVar34) break;
                          dVar20 = unnamed_function_2523(pdVar15,uVar34);
                          if (0.0 <= dVar20) {
                            bVar9 = *(byte *)(iVar14 + 0x24);
                            if (bVar9 == 5) {
                              if (*(int *)(iVar14 + 0x20) == 0) {
                                uVar29 = 0;
                              }
                              else {
                                uVar29 = *(uint *)(*(int *)(iVar14 + 0x20) + 4);
                              }
                            }
                            else if (bVar9 < 6) {
                              uVar29 = 0;
                              if ((bVar9 == 2) && (iVar33 = *(int *)(iVar14 + 0x14), iVar33 != 0)) {
                                uVar29 = *(uint *)(iVar33 + 4);
                                if (-1 < *(char *)(iVar33 + 0xb)) {
                                  uVar29 = (int)*(char *)(iVar33 + 0xb);
                                }
                              }
                            }
                            else {
                              if (*(int *)(iVar14 + 0x18) == 0) {
                                uVar29 = 0;
                              }
                              else {
                                uVar29 = *(uint *)(*(int *)(iVar14 + 0x18) + 8) & 0x7fffffff;
                              }
                              uVar29 = uVar29 >> (*(byte *)((char)bVar9 + 0x18b2d6) & 0x1f);
                            }
                            if (0.0 <= dVar20) {
                              dVar36 = FLOOR(dVar20);
                            }
                            else {
                              dVar36 = CEIL(dVar20);
                            }
                            if ((dVar36 == dVar20) && (dVar20 < (double)uVar29)) {
                              uVar29 = (uint)dVar20;
                              if ((bVar9 == 5) &&
                                 ((piVar11 = *(int **)(iVar14 + 0x20), piVar11 != (int *)0x0 &&
                                  (uVar29 < (uint)piVar11[1])))) {
                                pdVar16 = (double *)(*piVar11 + uVar29 * 0x28);
                              }
                              else {
                                pdVar16 = (double *)unnamed_function_2521();
                              }
                              cVar1 = *(char *)((int)pdVar16 + 0x24);
                              if (cVar1 != '\0') {
                                if (cVar1 == '\x01') {
                                  if (0.0 < *pdVar16 || *pdVar16 < 0.0) {
code_r0x802c729c:
                                    param2_00 = *(undefined4 *)
                                                 (*(int *)(*piVar22 + 0xe4) + uVar29 * 4);
                                    piVar11 = (int *)unnamed_function_2521();
code_r0x802c72bb:
                                    if ((char)piVar11[9] == '\x04') {
                                      puVar18 = (undefined4 *)piVar11[7];
                                      if (puVar18 == (undefined4 *)0x0) {
                                        puVar18 = (undefined4 *)0x1786ec;
                                      }
                                      if (puVar18[1] != 0) {
                                        iVar33 = puVar18[1] * 0x30;
                                        puVar18 = (undefined4 *)*puVar18;
                                        do {
                                          pcVar39 = (char *)*puVar18;
                                          iVar31 = (int)pcVar39[0xb];
                                          iVar32 = *(int *)(pcVar39 + 4);
                                          if (-1 < iVar31) {
                                            iVar32 = iVar31;
                                          }
                                          if (iVar32 == 1) {
                                            pcVar30 = *(char **)pcVar39;
                                            if (-1 < iVar31) {
                                              pcVar30 = pcVar39;
                                            }
                                            if (*pcVar30 == 'r') {
                                              pdVar17 = (double *)(puVar18 + 2);
                                              goto code_r0x802c733e;
                                            }
                                          }
                                          puVar18 = puVar18 + 0xc;
                                          iVar33 = iVar33 + -0x30;
                                        } while (iVar33 != 0);
                                      }
                                    }
                                    pdVar17 = (double *)unnamed_function_2521();
code_r0x802c733e:
                                    cVar1 = *(char *)((int)pdVar17 + 0x24);
                                    dVar20 = *pdVar17;
                                    if (*(char *)((int)pdVar16 + 0x24) == '\x04') {
                                      piVar11 = *(int **)((int)pdVar16 + 0x1c);
                                      if (piVar11 == (int *)0x0) {
                                        piVar11 = (int *)0x1786ec;
                                      }
                                      if (piVar11[1] != 0) {
                                        iVar33 = piVar11[1] * 0x30;
                                        piVar11 = (int *)*piVar11;
                                        do {
                                          plVar40 = (longlong *)*piVar11;
                                          iVar31 = (int)*(char *)((int)plVar40 + 0xb);
                                          iVar32 = *(int *)((int)plVar40 + 4);
                                          if (-1 < iVar31) {
                                            iVar32 = iVar31;
                                          }
                                          if (iVar32 == 0xc) {
                                            plVar25 = *(longlong **)plVar40;
                                            if (-1 < iVar31) {
                                              plVar25 = plVar40;
                                            }
                                            if (*plVar25 == 0x437968746c616568 &&
                                                (int)plVar25[1] == 0x726f6c6f) {
                                              piVar11 = piVar11 + 2;
                                              goto code_r0x802c73f4;
                                            }
                                          }
                                          piVar11 = piVar11 + 0xc;
                                          iVar33 = iVar33 + -0x30;
                                        } while (iVar33 != 0);
                                      }
                                    }
                                    piVar11 = (int *)unnamed_function_2521();
code_r0x802c73f4:
                                    if ((char)piVar11[9] == '\x04') {
                                      puVar18 = (undefined4 *)piVar11[7];
                                      if (puVar18 == (undefined4 *)0x0) {
                                        puVar18 = (undefined4 *)0x1786ec;
                                      }
                                      if (puVar18[1] != 0) {
                                        iVar33 = puVar18[1] * 0x30;
                                        puVar18 = (undefined4 *)*puVar18;
                                        do {
                                          pcVar39 = (char *)*puVar18;
                                          iVar31 = (int)pcVar39[0xb];
                                          iVar32 = *(int *)(pcVar39 + 4);
                                          if (-1 < iVar31) {
                                            iVar32 = iVar31;
                                          }
                                          if (iVar32 == 1) {
                                            pcVar30 = *(char **)pcVar39;
                                            if (-1 < iVar31) {
                                              pcVar30 = pcVar39;
                                            }
                                            if (*pcVar30 == 'g') {
                                              pdVar17 = (double *)(puVar18 + 2);
                                              goto code_r0x802c7477;
                                            }
                                          }
                                          puVar18 = puVar18 + 0xc;
                                          iVar33 = iVar33 + -0x30;
                                        } while (iVar33 != 0);
                                      }
                                    }
                                    pdVar17 = (double *)unnamed_function_2521();
code_r0x802c7477:
                                    cVar2 = *(char *)((int)pdVar17 + 0x24);
                                    dVar36 = *pdVar17;
                                    if (*(char *)((int)pdVar16 + 0x24) == '\x04') {
                                      piVar11 = *(int **)((int)pdVar16 + 0x1c);
                                      if (piVar11 == (int *)0x0) {
                                        piVar11 = (int *)0x1786ec;
                                      }
                                      if (piVar11[1] != 0) {
                                        iVar33 = piVar11[1] * 0x30;
                                        piVar11 = (int *)*piVar11;
                                        do {
                                          plVar40 = (longlong *)*piVar11;
                                          iVar31 = (int)*(char *)((int)plVar40 + 0xb);
                                          iVar32 = *(int *)((int)plVar40 + 4);
                                          if (-1 < iVar31) {
                                            iVar32 = iVar31;
                                          }
                                          if (iVar32 == 0xc) {
                                            plVar25 = *(longlong **)plVar40;
                                            if (-1 < iVar31) {
                                              plVar25 = plVar40;
                                            }
                                            if (*plVar25 == 0x437968746c616568 &&
                                                (int)plVar25[1] == 0x726f6c6f) {
                                              piVar11 = piVar11 + 2;
                                              goto code_r0x802c752f;
                                            }
                                          }
                                          piVar11 = piVar11 + 0xc;
                                          iVar33 = iVar33 + -0x30;
                                        } while (iVar33 != 0);
                                      }
                                    }
                                    piVar11 = (int *)unnamed_function_2521();
code_r0x802c752f:
                                    if ((char)piVar11[9] == '\x04') {
                                      puVar18 = (undefined4 *)piVar11[7];
                                      if (puVar18 == (undefined4 *)0x0) {
                                        puVar18 = (undefined4 *)0x1786ec;
                                      }
                                      if (puVar18[1] != 0) {
                                        iVar33 = puVar18[1] * 0x30;
                                        puVar18 = (undefined4 *)*puVar18;
                                        do {
                                          pcVar39 = (char *)*puVar18;
                                          iVar31 = (int)pcVar39[0xb];
                                          iVar32 = *(int *)(pcVar39 + 4);
                                          if (-1 < iVar31) {
                                            iVar32 = iVar31;
                                          }
                                          if (iVar32 == 1) {
                                            pcVar30 = *(char **)pcVar39;
                                            if (-1 < iVar31) {
                                              pcVar30 = pcVar39;
                                            }
                                            if (*pcVar30 == 'b') {
                                              pdVar17 = (double *)(puVar18 + 2);
                                              goto code_r0x802c75b2;
                                            }
                                          }
                                          puVar18 = puVar18 + 0xc;
                                          iVar33 = iVar33 + -0x30;
                                        } while (iVar33 != 0);
                                      }
                                    }
                                    pdVar17 = (double *)unnamed_function_2521();
code_r0x802c75b2:
                                    cVar3 = *(char *)((int)pdVar17 + 0x24);
                                    dVar55 = *pdVar17;
                                    if (*(char *)((int)pdVar16 + 0x24) == '\x04') {
                                      piVar11 = *(int **)((int)pdVar16 + 0x1c);
                                      if (piVar11 == (int *)0x0) {
                                        piVar11 = (int *)0x1786ec;
                                      }
                                      if (piVar11[1] != 0) {
                                        iVar33 = piVar11[1] * 0x30;
                                        puVar18 = (undefined4 *)*piVar11;
                                        do {
                                          plVar40 = (longlong *)*puVar18;
                                          iVar31 = (int)*(char *)((int)plVar40 + 0xb);
                                          iVar32 = *(int *)((int)plVar40 + 4);
                                          if (-1 < iVar31) {
                                            iVar32 = iVar31;
                                          }
                                          if (iVar32 == 8) {
                                            plVar25 = *(longlong **)plVar40;
                                            if (-1 < iVar31) {
                                              plVar25 = plVar40;
                                            }
                                            if (*plVar25 == 0x726f6c6f43797264) {
                                              puVar18 = puVar18 + 2;
                                              goto code_r0x802c7657;
                                            }
                                          }
                                          puVar18 = puVar18 + 0xc;
                                          iVar33 = iVar33 + -0x30;
                                        } while (iVar33 != 0);
                                      }
                                    }
                                    puVar18 = (undefined4 *)unnamed_function_2521();
code_r0x802c7657:
                                    if (*(char *)(puVar18 + 9) == '\x04') {
                                      puVar18 = (undefined4 *)puVar18[7];
                                      if (puVar18 == (undefined4 *)0x0) {
                                        puVar18 = (undefined4 *)0x1786ec;
                                      }
                                      if (puVar18[1] != 0) {
                                        iVar33 = puVar18[1] * 0x30;
                                        puVar18 = (undefined4 *)*puVar18;
                                        do {
                                          pcVar39 = (char *)*puVar18;
                                          iVar31 = (int)pcVar39[0xb];
                                          iVar32 = *(int *)(pcVar39 + 4);
                                          if (-1 < iVar31) {
                                            iVar32 = iVar31;
                                          }
                                          if (iVar32 == 1) {
                                            pcVar30 = *(char **)pcVar39;
                                            if (-1 < iVar31) {
                                              pcVar30 = pcVar39;
                                            }
                                            if (*pcVar30 == 'r') {
                                              pdVar17 = (double *)(puVar18 + 2);
                                              goto code_r0x802c76da;
                                            }
                                          }
                                          puVar18 = puVar18 + 0xc;
                                          iVar33 = iVar33 + -0x30;
                                        } while (iVar33 != 0);
                                      }
                                    }
                                    pdVar17 = (double *)unnamed_function_2521();
code_r0x802c76da:
                                    cVar4 = *(char *)((int)pdVar17 + 0x24);
                                    dVar56 = *pdVar17;
                                    if (*(char *)((int)pdVar16 + 0x24) == '\x04') {
                                      piVar11 = *(int **)((int)pdVar16 + 0x1c);
                                      if (piVar11 == (int *)0x0) {
                                        piVar11 = (int *)0x1786ec;
                                      }
                                      if (piVar11[1] != 0) {
                                        iVar33 = piVar11[1] * 0x30;
                                        puVar18 = (undefined4 *)*piVar11;
                                        do {
                                          plVar40 = (longlong *)*puVar18;
                                          iVar31 = (int)*(char *)((int)plVar40 + 0xb);
                                          iVar32 = *(int *)((int)plVar40 + 4);
                                          if (-1 < iVar31) {
                                            iVar32 = iVar31;
                                          }
                                          if (iVar32 == 8) {
                                            plVar25 = *(longlong **)plVar40;
                                            if (-1 < iVar31) {
                                              plVar25 = plVar40;
                                            }
                                            if (*plVar25 == 0x726f6c6f43797264) {
                                              puVar18 = puVar18 + 2;
                                              goto code_r0x802c777f;
                                            }
                                          }
                                          puVar18 = puVar18 + 0xc;
                                          iVar33 = iVar33 + -0x30;
                                        } while (iVar33 != 0);
                                      }
                                    }
                                    puVar18 = (undefined4 *)unnamed_function_2521();
code_r0x802c777f:
                                    if (*(char *)(puVar18 + 9) == '\x04') {
                                      puVar18 = (undefined4 *)puVar18[7];
                                      if (puVar18 == (undefined4 *)0x0) {
                                        puVar18 = (undefined4 *)0x1786ec;
                                      }
                                      if (puVar18[1] != 0) {
                                        iVar33 = puVar18[1] * 0x30;
                                        puVar18 = (undefined4 *)*puVar18;
                                        do {
                                          pcVar39 = (char *)*puVar18;
                                          iVar31 = (int)pcVar39[0xb];
                                          iVar32 = *(int *)(pcVar39 + 4);
                                          if (-1 < iVar31) {
                                            iVar32 = iVar31;
                                          }
                                          if (iVar32 == 1) {
                                            pcVar30 = *(char **)pcVar39;
                                            if (-1 < iVar31) {
                                              pcVar30 = pcVar39;
                                            }
                                            if (*pcVar30 == 'g') {
                                              pdVar17 = (double *)(puVar18 + 2);
                                              goto code_r0x802c7802;
                                            }
                                          }
                                          puVar18 = puVar18 + 0xc;
                                          iVar33 = iVar33 + -0x30;
                                        } while (iVar33 != 0);
                                      }
                                    }
                                    pdVar17 = (double *)unnamed_function_2521();
code_r0x802c7802:
                                    cVar5 = *(char *)((int)pdVar17 + 0x24);
                                    dVar57 = *pdVar17;
                                    if (*(char *)((int)pdVar16 + 0x24) == '\x04') {
                                      piVar11 = *(int **)((int)pdVar16 + 0x1c);
                                      if (piVar11 == (int *)0x0) {
                                        piVar11 = (int *)0x1786ec;
                                      }
                                      if (piVar11[1] != 0) {
                                        iVar33 = piVar11[1] * 0x30;
                                        puVar18 = (undefined4 *)*piVar11;
                                        do {
                                          plVar40 = (longlong *)*puVar18;
                                          iVar31 = (int)*(char *)((int)plVar40 + 0xb);
                                          iVar32 = *(int *)((int)plVar40 + 4);
                                          if (-1 < iVar31) {
                                            iVar32 = iVar31;
                                          }
                                          if (iVar32 == 8) {
                                            plVar25 = *(longlong **)plVar40;
                                            if (-1 < iVar31) {
                                              plVar25 = plVar40;
                                            }
                                            if (*plVar25 == 0x726f6c6f43797264) {
                                              puVar18 = puVar18 + 2;
                                              goto code_r0x802c78a7;
                                            }
                                          }
                                          puVar18 = puVar18 + 0xc;
                                          iVar33 = iVar33 + -0x30;
                                        } while (iVar33 != 0);
                                      }
                                    }
                                    puVar18 = (undefined4 *)unnamed_function_2521();
code_r0x802c78a7:
                                    if (*(char *)(puVar18 + 9) == '\x04') {
                                      puVar18 = (undefined4 *)puVar18[7];
                                      if (puVar18 == (undefined4 *)0x0) {
                                        puVar18 = (undefined4 *)0x1786ec;
                                      }
                                      if (puVar18[1] != 0) {
                                        iVar33 = puVar18[1] * 0x30;
                                        puVar18 = (undefined4 *)*puVar18;
                                        do {
                                          pcVar39 = (char *)*puVar18;
                                          iVar31 = (int)pcVar39[0xb];
                                          iVar32 = *(int *)(pcVar39 + 4);
                                          if (-1 < iVar31) {
                                            iVar32 = iVar31;
                                          }
                                          if (iVar32 == 1) {
                                            pcVar30 = *(char **)pcVar39;
                                            if (-1 < iVar31) {
                                              pcVar30 = pcVar39;
                                            }
                                            if (*pcVar30 == 'b') {
                                              pdVar17 = (double *)(puVar18 + 2);
                                              goto code_r0x802c792a;
                                            }
                                          }
                                          puVar18 = puVar18 + 0xc;
                                          iVar33 = iVar33 + -0x30;
                                        } while (iVar33 != 0);
                                      }
                                    }
                                    pdVar17 = (double *)unnamed_function_2521();
code_r0x802c792a:
                                    cVar6 = *(char *)((int)pdVar17 + 0x24);
                                    dVar58 = *pdVar17;
                                    if (*(char *)((int)pdVar16 + 0x24) == '\x04') {
                                      piVar11 = *(int **)((int)pdVar16 + 0x1c);
                                      piVar12 = piVar11;
                                      if (piVar11 == (int *)0x0) {
                                        piVar12 = (int *)0x1786ec;
                                      }
                                      if (piVar12[1] != 0) {
                                        iVar33 = piVar12[1] * 0x30;
                                        piVar12 = (int *)*piVar12;
                                        do {
                                          plVar40 = (longlong *)*piVar12;
                                          iVar31 = (int)*(char *)((int)plVar40 + 0xb);
                                          iVar32 = *(int *)((int)plVar40 + 4);
                                          if (-1 < iVar31) {
                                            iVar32 = iVar31;
                                          }
                                          if (iVar32 == 0xb) {
                                            plVar25 = *(longlong **)plVar40;
                                            if (-1 < iVar31) {
                                              plVar25 = plVar40;
                                            }
                                            if (*plVar25 == 0x7270536573696f6e &&
                                                *(longlong *)((int)plVar25 + 3) ==
                                                0x6461657270536573) {
                                              dVar59 = *(double *)(piVar12 + 2);
                                              if ((char)piVar12[0xb] != '\x01') {
                                                dVar59 = NAN;
                                              }
                                              goto code_r0x802c7a43;
                                            }
                                          }
                                          piVar12 = piVar12 + 0xc;
                                          iVar33 = iVar33 + -0x30;
                                        } while (iVar33 != 0);
                                      }
                                    }
                                    pdVar17 = (double *)unnamed_function_2521();
                                    dVar59 = *pdVar17;
                                    if (*(char *)((int)pdVar17 + 0x24) != '\x01') {
                                      dVar59 = NAN;
                                    }
                                    if (*(char *)((int)pdVar16 + 0x24) == '\x04') {
                                      piVar11 = *(int **)((int)pdVar16 + 0x1c);
code_r0x802c7a43:
                                      piVar12 = piVar11;
                                      if (piVar11 == (int *)0x0) {
                                        piVar12 = (int *)0x1786ec;
                                      }
                                      if (piVar12[1] != 0) {
                                        iVar33 = piVar12[1] * 0x30;
                                        piVar12 = (int *)*piVar12;
                                        do {
                                          plVar40 = (longlong *)*piVar12;
                                          iVar31 = (int)*(char *)((int)plVar40 + 0xb);
                                          iVar32 = *(int *)((int)plVar40 + 4);
                                          if (-1 < iVar31) {
                                            iVar32 = iVar31;
                                          }
                                          if (iVar32 == 0xe) {
                                            plVar25 = *(longlong **)plVar40;
                                            if (-1 < iVar31) {
                                              plVar25 = plVar40;
                                            }
                                            if (*plVar25 == 0x70616d746867696c &&
                                                *(longlong *)((int)plVar25 + 6) ==
                                                0x726f746361467061) {
                                              dVar60 = *(double *)(piVar12 + 2);
                                              if ((char)piVar12[0xb] != '\x01') {
                                                dVar60 = NAN;
                                              }
                                              goto code_r0x802c7b1b;
                                            }
                                          }
                                          piVar12 = piVar12 + 0xc;
                                          iVar33 = iVar33 + -0x30;
                                        } while (iVar33 != 0);
                                      }
                                    }
                                    pdVar17 = (double *)unnamed_function_2521();
                                    dVar60 = *pdVar17;
                                    if (*(char *)((int)pdVar17 + 0x24) != '\x01') {
                                      dVar60 = NAN;
                                    }
                                    if (*(char *)((int)pdVar16 + 0x24) == '\x04') {
                                      piVar11 = *(int **)((int)pdVar16 + 0x1c);
code_r0x802c7b1b:
                                      piVar12 = piVar11;
                                      if (piVar11 == (int *)0x0) {
                                        piVar12 = (int *)0x1786ec;
                                      }
                                      if (piVar12[1] != 0) {
                                        iVar33 = piVar12[1] * 0x30;
                                        puVar18 = (undefined4 *)*piVar12;
                                        do {
                                          plVar40 = (longlong *)*puVar18;
                                          iVar31 = (int)*(char *)((int)plVar40 + 0xb);
                                          iVar32 = *(int *)((int)plVar40 + 4);
                                          if (-1 < iVar31) {
                                            iVar32 = iVar31;
                                          }
                                          if (iVar32 == 8) {
                                            plVar25 = *(longlong **)plVar40;
                                            if (-1 < iVar31) {
                                              plVar25 = plVar40;
                                            }
                                            if (*plVar25 == 0x68746469576e696d) {
                                              uVar61 = *(undefined8 *)(puVar18 + 2);
                                              if (*(char *)(puVar18 + 0xb) != '\x01') {
                                                uVar61 = 0x7ff8000000000000;
                                              }
                                              goto code_r0x802c7bdb;
                                            }
                                          }
                                          puVar18 = puVar18 + 0xc;
                                          iVar33 = iVar33 + -0x30;
                                        } while (iVar33 != 0);
                                      }
                                    }
                                    puVar19 = (undefined8 *)unnamed_function_2521();
                                    uVar61 = *puVar19;
                                    if (*(char *)((int)puVar19 + 0x24) != '\x01') {
                                      uVar61 = 0x7ff8000000000000;
                                    }
                                    if (*(char *)((int)pdVar16 + 0x24) == '\x04') {
                                      piVar11 = *(int **)((int)pdVar16 + 0x1c);
code_r0x802c7bdb:
                                      piVar12 = piVar11;
                                      if (piVar11 == (int *)0x0) {
                                        piVar12 = (int *)0x1786ec;
                                      }
                                      if (piVar12[1] != 0) {
                                        iVar33 = piVar12[1] * 0x30;
                                        puVar18 = (undefined4 *)*piVar12;
                                        do {
                                          plVar40 = (longlong *)*puVar18;
                                          iVar31 = (int)*(char *)((int)plVar40 + 0xb);
                                          iVar32 = *(int *)((int)plVar40 + 4);
                                          if (-1 < iVar31) {
                                            iVar32 = iVar31;
                                          }
                                          if (iVar32 == 8) {
                                            plVar25 = *(longlong **)plVar40;
                                            if (-1 < iVar31) {
                                              plVar25 = plVar40;
                                            }
                                            if (*plVar25 == 0x687464695778616d) {
                                              dVar62 = *(double *)(puVar18 + 2);
                                              if (*(char *)(puVar18 + 0xb) != '\x01') {
                                                dVar62 = NAN;
                                              }
                                              goto code_r0x802c7c9b;
                                            }
                                          }
                                          puVar18 = puVar18 + 0xc;
                                          iVar33 = iVar33 + -0x30;
                                        } while (iVar33 != 0);
                                      }
                                    }
                                    pdVar17 = (double *)unnamed_function_2521();
                                    dVar62 = *pdVar17;
                                    if (*(char *)((int)pdVar17 + 0x24) != '\x01') {
                                      dVar62 = NAN;
                                    }
                                    if (*(char *)((int)pdVar16 + 0x24) == '\x04') {
                                      piVar11 = *(int **)((int)pdVar16 + 0x1c);
code_r0x802c7c9b:
                                      piVar12 = piVar11;
                                      if (piVar11 == (int *)0x0) {
                                        piVar12 = (int *)0x1786ec;
                                      }
                                      if (piVar12[1] != 0) {
                                        iVar33 = piVar12[1] * 0x30;
                                        piVar12 = (int *)*piVar12;
                                        do {
                                          plVar40 = (longlong *)*piVar12;
                                          iVar31 = (int)*(char *)((int)plVar40 + 0xb);
                                          iVar32 = *(int *)((int)plVar40 + 4);
                                          if (-1 < iVar31) {
                                            iVar32 = iVar31;
                                          }
                                          if (iVar32 == 9) {
                                            plVar25 = *(longlong **)plVar40;
                                            if (-1 < iVar31) {
                                              plVar25 = plVar40;
                                            }
                                            if (*plVar25 == 0x68676965486e696d &&
                                                (char)plVar25[1] == 't') {
                                              uVar63 = *(undefined8 *)(piVar12 + 2);
                                              if ((char)piVar12[0xb] != '\x01') {
                                                uVar63 = 0x7ff8000000000000;
                                              }
                                              goto code_r0x802c7d6b;
                                            }
                                          }
                                          piVar12 = piVar12 + 0xc;
                                          iVar33 = iVar33 + -0x30;
                                        } while (iVar33 != 0);
                                      }
                                    }
                                    puVar19 = (undefined8 *)unnamed_function_2521();
                                    uVar63 = *puVar19;
                                    if (*(char *)((int)puVar19 + 0x24) != '\x01') {
                                      uVar63 = 0x7ff8000000000000;
                                    }
                                    if (*(char *)((int)pdVar16 + 0x24) == '\x04') {
                                      piVar11 = *(int **)((int)pdVar16 + 0x1c);
code_r0x802c7d6b:
                                      if (piVar11 == (int *)0x0) {
                                        piVar11 = (int *)0x1786ec;
                                      }
                                      if (piVar11[1] != 0) {
                                        iVar33 = piVar11[1] * 0x30;
                                        piVar11 = (int *)*piVar11;
                                        do {
                                          plVar40 = (longlong *)*piVar11;
                                          iVar31 = (int)*(char *)((int)plVar40 + 0xb);
                                          iVar32 = *(int *)((int)plVar40 + 4);
                                          if (-1 < iVar31) {
                                            iVar32 = iVar31;
                                          }
                                          if (iVar32 == 9) {
                                            plVar25 = *(longlong **)plVar40;
                                            if (-1 < iVar31) {
                                              plVar25 = plVar40;
                                            }
                                            if (*plVar25 == 0x686769654878616d &&
                                                (char)plVar25[1] == 't') {
                                              auVar10._8_8_ = uVar63;
                                              auVar10._0_8_ = uVar61;
                                              pdVar16 = (double *)(piVar11 + 2);
                                              goto code_r0x802c7e0d;
                                            }
                                          }
                                          piVar11 = piVar11 + 0xc;
                                          iVar33 = iVar33 + -0x30;
                                        } while (iVar33 != 0);
                                      }
                                    }
                                    auVar10._8_8_ = uVar63;
                                    auVar10._0_8_ = uVar61;
                                    pdVar16 = (double *)unnamed_function_2521();
code_r0x802c7e0d:
                                    if (0 < iVar28) {
                                      iVar33 = 0;
                                      dVar64 = (double)(int)uVar29 * 131.0 + 17.0;
                                      if (0.0 <= dVar64) {
                                        dVar65 = FLOOR(dVar64);
                                      }
                                      else {
                                        dVar65 = CEIL(dVar64);
                                      }
                                      dVar91 = dVar65 * 2.3283064365386963e-10;
                                      if (0.0 <= dVar91) {
                                        dVar91 = FLOOR(dVar91);
                                      }
                                      else {
                                        dVar91 = CEIL(dVar91);
                                      }
                                      dVar91 = (double)((ulonglong)
                                                        ABS(dVar65 - dVar91 * 4294967296.0) |
                                                       (ulonglong)dVar65 & 0x8000000000000000);
                                      dVar65 = dVar91 + 4294967296.0;
                                      if (0.0 <= dVar91) {
                                        dVar65 = dVar91;
                                      }
                                      uVar29 = (int)dVar65 * 0x165667b1;
                                      if (0xffdfffffffffffff < (ulonglong)((longlong)dVar64 << 1)) {
                                        uVar29 = 0;
                                      }
                                      if (cVar1 != '\x01') {
                                        dVar20 = NAN;
                                      }
                                      if (cVar2 != '\x01') {
                                        dVar36 = NAN;
                                      }
                                      if (cVar4 != '\x01') {
                                        dVar56 = NAN;
                                      }
                                      if (cVar5 != '\x01') {
                                        dVar57 = NAN;
                                      }
                                      if (cVar3 != '\x01') {
                                        dVar55 = NAN;
                                      }
                                      if (cVar6 != '\x01') {
                                        dVar58 = NAN;
                                      }
                                      dVar64 = *pdVar16;
                                      if (*(char *)((int)pdVar16 + 0x24) != '\x01') {
                                        dVar64 = NAN;
                                      }
                                      dVar65 = auVar10._0_8_;
                                      dVar91 = auVar10._8_8_;
                                      do {
                                        auVar86 = auVar10._4_12_;
                                        dVar37 = (double)(iVar33 + iVar28 * param2);
                                        iVar32 = 0;
                                        do {
                                          bVar9 = *(byte *)((int)param1_00 + 0x24);
                                          if (bVar9 == 5) {
                                            if (*(int *)(param1_00 + 4) != 0) {
                                              uVar54 = *(uint *)(*(int *)(param1_00 + 4) + 4);
                                              goto code_r0x802c7fc3;
                                            }
                                          }
                                          else {
                                            if (bVar9 < 6) {
                                              if ((bVar9 != 2) ||
                                                 (iVar31 = *(int *)((int)param1_00 + 0x14),
                                                 iVar31 == 0)) goto code_r0x802c9764;
                                              uVar54 = *(uint *)(iVar31 + 4);
                                              if (-1 < *(char *)(iVar31 + 0xb)) {
                                                uVar54 = (int)*(char *)(iVar31 + 0xb);
                                              }
                                            }
                                            else {
                                              if (*(int *)(param1_00 + 3) == 0) {
                                                uVar54 = 0;
                                              }
                                              else {
                                                uVar54 = *(uint *)(*(int *)(param1_00 + 3) + 8) &
                                                         0x7fffffff;
                                              }
                                              uVar54 = uVar54 >> (*(byte *)((char)bVar9 + 0x18b2d6)
                                                                 & 0x1f);
                                            }
code_r0x802c7fc3:
                                            uVar41 = iVar32 + (iVar33 + iVar28 * uVar34) * iVar28;
                                            if (uVar41 < uVar54) {
                                              dVar21 = unnamed_function_2523(param1_00,uVar41);
                                              auVar77._8_8_ = auVar86._4_8_;
                                              auVar77._0_8_ = dVar21;
                                              auVar86 = auVar77._4_12_;
                                              if (0.0 < dVar21 || dVar21 < 0.0) {
                                                dVar21 = FLOOR(dVar21 * *(double *)(*piVar22 + 200)
                                                               + 0.5);
                                                auVar78._8_8_ = auVar77._8_8_;
                                                auVar78._0_8_ = 0x3ff0000000000000;
                                                auVar86 = auVar78._4_12_;
                                                if (1.0 <= dVar21) {
                                                  dVar66 = (double)(iVar32 + iVar28 * iVar35);
                                                  dVar67 = dVar66 * 8191.0 + dVar37;
                                                  auVar79._0_8_ = (longlong)dVar67 << 1;
                                                  auVar79._8_8_ = auVar77._8_8_;
                                                  auVar81._4_12_ = auVar79._4_12_;
                                                  if (auVar79._0_8_ < 0xffe0000000000000) {
                                                    if (0.0 <= dVar67) {
                                                      dVar67 = FLOOR(dVar67);
                                                    }
                                                    else {
                                                      dVar67 = CEIL(dVar67);
                                                    }
                                                    dVar68 = dVar67 * 2.3283064365386963e-10;
                                                    if (0.0 <= dVar68) {
                                                      dVar68 = FLOOR(dVar68);
                                                    }
                                                    else {
                                                      dVar68 = CEIL(dVar68);
                                                    }
                                                    dVar68 = (double)((ulonglong)
                                                                      ABS(dVar67 - dVar68 * 
                                                  4294967296.0) |
                                                  (ulonglong)dVar67 & 0x8000000000000000);
                                                  dVar67 = dVar68 + 4294967296.0;
                                                  if (0.0 <= dVar68) {
                                                    dVar67 = dVar68;
                                                  }
                                                  auVar80._8_8_ = auVar77._8_8_;
                                                  auVar80._0_8_ = dVar67;
                                                  auVar81._4_12_ = auVar80._4_12_;
                                                  auVar81._0_4_ = (int)dVar67 * 0x27d4eb2d ^ uVar29;
                                                  }
                                                  else {
                                                    auVar81._0_4_ = uVar29;
                                                  }
                                                  uRam001e2990 = auVar81._0_4_;
                                                  auVar8._8_8_ = 0;
                                                  auVar8._0_8_ = auVar81._8_8_;
                                                  auVar86 = SUB1612(auVar8 << 0x40,4);
                                                  if (0.0 < dVar21) {
                                                    uVar54 = 0;
                                                    do {
                                                      uRam001e2990 = uRam001e2990 << 0xd ^
                                                                     uRam001e2990;
                                                      uRam001e2990 = uRam001e2990 >> 0x11 ^
                                                                     uRam001e2990;
                                                      uRam001e2990 = uRam001e2990 << 5 ^
                                                                     uRam001e2990;
                                                      uVar41 = uRam001e2990 << 0xd ^ uRam001e2990;
                                                      uVar41 = uVar41 >> 0x11 ^ uVar41;
                                                      uVar41 = uVar41 << 5 ^ uVar41;
                                                      uVar42 = uVar41 << 0xd ^ uVar41;
                                                      uVar42 = uVar42 >> 0x11 ^ uVar42;
                                                      uVar42 = uVar42 << 5 ^ uVar42;
                                                      uVar43 = uVar42 << 0xd ^ uVar42;
                                                      uVar43 = uVar43 >> 0x11 ^ uVar43;
                                                      uVar43 = uVar43 << 5 ^ uVar43;
                                                      dVar68 = *(double *)(*piVar22 + 0xd0) *
                                                               ((double)uRam001e2990 *
                                                                2.3283064365386963e-10 + dVar66);
                                                      dVar92 = *(double *)(*piVar22 + 0xd8) *
                                                               ((double)uVar41 *
                                                                2.3283064365386963e-10 + dVar37);
                                                      uRam001e2990 = uVar43;
                                                      dVar67 = (double)(**(code **)((ulonglong)
                                                                                    *(uint *)(iVar26
                                                                                             + 0x98)
                                                                                   * 4))(iVar26 + 
                                                  0x90,dVar68,dVar92);
                                                  uVar41 = 0;
                                                  dVar69 = FLOOR(dVar59 * dVar68);
                                                  if ((ulonglong)((longlong)dVar69 << 1) <
                                                      0xffe0000000000000) {
                                                    dVar70 = dVar69 * 2.3283064365386963e-10;
                                                    if (0.0 <= dVar70) {
                                                      dVar70 = FLOOR(dVar70);
                                                    }
                                                    else {
                                                      dVar70 = CEIL(dVar70);
                                                    }
                                                    dVar71 = (double)((ulonglong)
                                                                      ABS(dVar69 - dVar70 * 
                                                  4294967296.0) |
                                                  (ulonglong)dVar69 & 0x8000000000000000);
                                                  dVar70 = dVar71 + 4294967296.0;
                                                  if (0.0 <= dVar71) {
                                                    dVar70 = dVar71;
                                                  }
                                                  uVar41 = (int)dVar70 & 0xff;
                                                  }
                                                  uVar93 = 0;
                                                  dVar70 = FLOOR(dVar59 * dVar92);
                                                  if ((ulonglong)((longlong)dVar70 << 1) <
                                                      0xffe0000000000000) {
                                                    dVar71 = dVar70 * 2.3283064365386963e-10;
                                                    if (0.0 <= dVar71) {
                                                      dVar71 = FLOOR(dVar71);
                                                    }
                                                    else {
                                                      dVar71 = CEIL(dVar71);
                                                    }
                                                    dVar72 = (double)((ulonglong)
                                                                      ABS(dVar70 - dVar71 * 
                                                  4294967296.0) |
                                                  (ulonglong)dVar70 & 0x8000000000000000);
                                                  dVar71 = dVar72 + 4294967296.0;
                                                  if (0.0 <= dVar72) {
                                                    dVar71 = dVar72;
                                                  }
                                                  uVar93 = (int)dVar71 & 0xff;
                                                  }
                                                  dVar70 = dVar59 * dVar92 - dVar70;
                                                  dVar69 = dVar59 * dVar68 - dVar69;
                                                  pbVar44 = (byte *)(uVar93 + 0x1e2790 +
                                                                    (uint)*(byte *)(uVar41 + 
                                                  0x1e2791));
                                                  pbVar45 = (byte *)(uVar93 + 0x1e2790 +
                                                                    (uint)*(byte *)(uVar41 + 
                                                  0x1e2790));
                                                  bVar9 = *pbVar45 & 3;
                                                  if (bVar9 == 1) {
                                                    dVar71 = dVar70 - dVar69;
                                                  }
                                                  else if (bVar9 == 2) {
                                                    dVar71 = dVar69 - dVar70;
                                                  }
                                                  else if (bVar9 == 3) {
                                                    dVar71 = -dVar69 - dVar70;
                                                  }
                                                  else {
                                                    dVar71 = dVar69 + dVar70;
                                                  }
                                                  dVar72 = dVar69 + -1.0;
                                                  bVar95 = *pbVar44 & 3;
                                                  if (bVar95 == 1) {
                                                    dVar73 = dVar70 - dVar72;
                                                  }
                                                  else if (bVar95 == 2) {
                                                    dVar73 = dVar72 - dVar70;
                                                  }
                                                  else if (bVar95 == 3) {
                                                    dVar73 = -dVar72 - dVar70;
                                                  }
                                                  else {
                                                    dVar73 = dVar72 + dVar70;
                                                  }
                                                  if (bVar9 == 1) {
                                                    dVar74 = dVar70 - dVar69;
                                                  }
                                                  else if (bVar9 == 2) {
                                                    dVar74 = dVar69 - dVar70;
                                                  }
                                                  else if (bVar9 == 3) {
                                                    dVar74 = -dVar69 - dVar70;
                                                  }
                                                  else {
                                                    dVar74 = dVar69 + dVar70;
                                                  }
                                                  dVar75 = dVar70 + -1.0;
                                                  bVar9 = pbVar45[1] & 3;
                                                  if (bVar9 == 1) {
                                                    dVar76 = dVar75 - dVar69;
                                                  }
                                                  else if (bVar9 == 2) {
                                                    dVar76 = dVar69 - dVar75;
                                                  }
                                                  else if (bVar9 == 3) {
                                                    dVar76 = -dVar69 - dVar75;
                                                  }
                                                  else {
                                                    dVar76 = dVar69 + dVar75;
                                                  }
                                                  dVar87 = 1.0;
                                                  dVar94 = dVar69 * dVar69 * dVar69 *
                                                           (dVar69 * (dVar69 * 6.0 + -15.0) + 10.0);
                                                  bVar95 = pbVar44[1] & 3;
                                                  if (bVar95 == 1) {
                                                    dVar72 = dVar75 - dVar72;
                                                  }
                                                  else if (bVar95 == 2) {
                                                    dVar72 = dVar72 - dVar75;
                                                  }
                                                  else if (bVar95 == 3) {
                                                    dVar72 = -dVar72 - dVar75;
                                                  }
                                                  else {
                                                    dVar72 = dVar72 + dVar75;
                                                  }
                                                  if (bVar9 == 1) {
                                                    dVar75 = dVar75 - dVar69;
                                                  }
                                                  else if (bVar9 == 2) {
                                                    dVar75 = dVar69 - dVar75;
                                                  }
                                                  else if (bVar9 == 3) {
                                                    dVar75 = -dVar69 - dVar75;
                                                  }
                                                  else {
                                                    dVar75 = dVar69 + dVar75;
                                                  }
                                                  dVar71 = dVar94 * (dVar73 - dVar74) + dVar71;
                                                  dVar69 = (dVar70 * dVar70 * dVar70 *
                                                            (dVar70 * (dVar70 * 6.0 + -15.0) + 10.0)
                                                            * ((dVar94 * (dVar72 - dVar75) + dVar76)
                                                              - dVar71) + dVar71) * 0.7071 + 0.5;
                                                  if (dVar69 <= 0.0) {
                                                    dVar69 = 0.0;
                                                  }
                                                  if (1.0 <= dVar69) {
                                                    dVar69 = 1.0;
                                                  }
                                                  dVar70 = (dVar55 - dVar58) * dVar69 + dVar58;
                                                  dVar71 = (dVar20 - dVar56) * dVar69 + dVar56;
                                                  dVar69 = (dVar36 - dVar57) * dVar69 + dVar57;
                                                  iVar31 = *piVar22;
                                                  dVar72 = 1.0;
                                                  dVar73 = 1.0;
                                                  if (0.0 < dVar60) {
                                                    iVar47 = (**(code **)((ulonglong)
                                                                          *(uint *)(iVar26 + 0xa8) *
                                                                         4))(iVar26 + 0xa0,dVar68,
                                                                             dVar92,iVar31 + 0x120);
                                                    iVar31 = *piVar22;
                                                    dVar87 = 1.0;
                                                    if (iVar47 != 0) {
                                                      dVar87 = (*(double *)(iVar31 + 0x130) + -1.0)
                                                               * dVar60 + 1.0;
                                                      dVar70 = dVar70 * dVar87;
                                                      dVar72 = (SUB168(*(undefined1 (*) [16])
                                                                        (iVar31 + 0x120),0) + -1.0)
                                                               * dVar60 + 1.0;
                                                      dVar73 = (SUB168(*(undefined1 (*) [16])
                                                                        (iVar31 + 0x120),8) + -1.0)
                                                               * dVar60 + 1.0;
                                                      dVar71 = dVar71 * dVar72;
                                                      dVar69 = dVar69 * dVar73;
                                                    }
                                                  }
                                                  dVar74 = dVar70;
                                                  dVar75 = dVar71;
                                                  dVar76 = dVar69;
                                                  if (*(char *)(iVar31 + 0x150) == '\x01') {
                                                    iVar47 = (**(code **)((ulonglong)
                                                                          *(uint *)(iVar26 + 0xb8) *
                                                                         4))(iVar26 + 0xb0,dVar68,
                                                                             dVar92,iVar31 + 0x138);
                                                    iVar31 = *piVar22;
                                                    if (iVar47 != 0) {
                                                      dVar74 = dVar87 * *(double *)(iVar31 + 0x148);
                                                      dVar75 = dVar72 * SUB168(*(undefined1 (*) [16]
                                                                                )(iVar31 + 0x138),0)
                                                      ;
                                                      dVar76 = dVar73 * SUB168(*(undefined1 (*) [16]
                                                                                )(iVar31 + 0x138),8)
                                                      ;
                                                    }
                                                  }
                                                  iVar46 = *(int *)(iVar31 + 0xe0) + -1;
                                                  iVar88 = 0;
                                                  iVar47 = 0;
                                                  dVar72 = dVar68 * 0.0078125;
                                                  if ((ulonglong)((longlong)dVar72 << 1) <
                                                      0xffe0000000000000) {
                                                    if (0.0 <= dVar72) {
                                                      dVar72 = FLOOR(dVar72);
                                                    }
                                                    else {
                                                      dVar72 = CEIL(dVar72);
                                                    }
                                                    dVar73 = dVar72 * 2.3283064365386963e-10;
                                                    if (0.0 <= dVar73) {
                                                      dVar73 = FLOOR(dVar73);
                                                    }
                                                    else {
                                                      dVar73 = CEIL(dVar73);
                                                    }
                                                    dVar73 = (double)((ulonglong)
                                                                      ABS(dVar72 - dVar73 * 
                                                  4294967296.0) |
                                                  (ulonglong)dVar72 & 0x8000000000000000);
                                                  dVar72 = dVar73 + 4294967296.0;
                                                  if (0.0 <= dVar73) {
                                                    dVar72 = dVar73;
                                                  }
                                                  iVar47 = (int)dVar72;
                                                  }
                                                  dVar72 = dVar92 * 0.0078125;
                                                  if ((ulonglong)((longlong)dVar72 << 1) <
                                                      0xffe0000000000000) {
                                                    if (0.0 <= dVar72) {
                                                      dVar72 = FLOOR(dVar72);
                                                    }
                                                    else {
                                                      dVar72 = CEIL(dVar72);
                                                    }
                                                    dVar73 = dVar72 * 2.3283064365386963e-10;
                                                    if (0.0 <= dVar73) {
                                                      dVar73 = FLOOR(dVar73);
                                                    }
                                                    else {
                                                      dVar73 = CEIL(dVar73);
                                                    }
                                                    dVar73 = (double)((ulonglong)
                                                                      ABS(dVar72 - dVar73 * 
                                                  4294967296.0) |
                                                  (ulonglong)dVar72 & 0x8000000000000000);
                                                  dVar72 = dVar73 + 4294967296.0;
                                                  if (0.0 <= dVar73) {
                                                    dVar72 = dVar73;
                                                  }
                                                  iVar88 = (int)dVar72;
                                                  }
                                                  if (iVar46 <= iVar47) {
                                                    iVar47 = iVar46;
                                                  }
                                                  if (iVar46 <= iVar88) {
                                                    iVar88 = iVar46;
                                                  }
                                                  iVar88 = iVar47 * *(int *)(iVar31 + 0xe0) + iVar88
                                                  ;
                                                  export::_ZNSt3__29to_stringEi(&uStack_10,iVar88);
                                                  uVar41 = ((uint)uStack_8 & 0x7fffffff) - 1;
                                                  uVar93 = (uint)uStack_8._3_1_;
                                                  bVar7 = -1 < (int)uVar93;
                                                  if (bVar7) {
                                                    uVar41 = 10;
                                                  }
                                                  uVar89 = uStack_10._4_4_;
                                                  if (bVar7) {
                                                    uVar89 = uVar93;
                                                  }
                                                  if (uVar41 == uVar89) {
                                                    if (0x7fffffed < (int)uVar41) {
                                                      unnamed_function_209();
                                                      do {
                                                        halt_trap();
                                                      } while( true );
                                                    }
                                                    uVar90 = uVar41 + 1;
                                                    uVar89 = uVar90;
                                                    if (uVar90 <= uVar41 << 1) {
                                                      uVar89 = uVar41 << 1;
                                                    }
                                                    param1_01 = 0x7ffffff0;
                                                    if (uVar41 < 0x3fffffe8) {
                                                      param1_01 = (uVar89 & 0x7ffffff0) + 0x10;
                                                    }
                                                    iVar47 = export::_Znwm(param1_01);
                                                    if ((uVar41 != 0) && (true)) {
                                                      puVar19 = (undefined8 *)(int *)uStack_10;
                                                      if (bVar7) {
                                                        puVar19 = &uStack_10;
                                                      }
                                                      memory_copy(0,0,uVar41,puVar19,iVar47);
                                                    }
                                                    *(undefined1 *)(uVar90 + iVar47) = 0;
                                                    *(undefined1 *)(uVar41 + iVar47) = 0x23;
                                                    if ((int)uVar93 < 0) {
                                                      unnamed_function_14769((int *)uStack_10);
                                                    }
                                                    uStack_10 = CONCAT44(uVar90,iVar47);
                                                    uStack_8 = (int *)(param1_01 | 0x80000000);
                                                  }
                                                  else {
                                                    puVar19 = (undefined8 *)(int *)uStack_10;
                                                    if (bVar7) {
                                                      puVar19 = &uStack_10;
                                                    }
                                                    *(undefined1 *)((int)puVar19 + uVar89) = 0x23;
                                                    iVar47 = uVar89 + 1;
                                                    if ((int)uStack_8 < 0) {
                                                      uStack_10 = CONCAT44(iVar47,(int *)uStack_10);
                                                    }
                                                    else {
                                                      uStack_8 = (int *)(CONCAT13((char)iVar47,
                                                                                  (undefined3)
                                                                                  uStack_8) &
                                                                        0x7fffffff);
                                                    }
                                                    *(undefined1 *)(iVar47 + (int)puVar19) = 0;
                                                  }
                                                  uStack_68._0_4_ = (uint)uStack_8;
                                                  auStack_70 = (undefined1  [8])uStack_10;
                                                  uStack_10 = 0;
                                                  uStack_8 = (int *)0x0;
                                                  export::_ZNSt3__29to_stringEi
                                                            (&pppuStack_2c,param2_00);
                                                  uVar41 = uStack_28;
                                                  param8 = (undefined8 ****)pppuStack_2c;
                                                  if (-1 < cStack_21) {
                                                    uVar41 = (int)cStack_21;
                                                    param8 = &pppuStack_2c;
                                                  }
                                                  iVar47 = ((uint)uStack_68 & 0x7fffffff) - 1;
                                                  bVar7 = -1 < uStack_68._3_1_;
                                                  if (bVar7) {
                                                    iVar47 = 10;
                                                  }
                                                  iVar46 = auStack_70._4_4_;
                                                  if (bVar7) {
                                                    iVar46 = (int)uStack_68._3_1_;
                                                  }
                                                  if ((uint)(iVar47 - iVar46) < uVar41) {
                                                    export::
                                                  _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                                                            (auStack_70,iVar47,
                                                             (uVar41 + iVar46) - iVar47,iVar46,
                                                             iVar46,0,uVar41,param8);
                                                  }
                                                  else if (uVar41 != 0) {
                                                    puVar48 = (undefined1 *)auStack_70._0_4_;
                                                    if (bVar7) {
                                                      puVar48 = auStack_70;
                                                    }
                                                    if (uVar41 != 0) {
                                                      memory_copy(0,0,uVar41,param8,puVar48 + iVar46
                                                                 );
                                                    }
                                                    iVar46 = uVar41 + iVar46;
                                                    if (uStack_68._3_1_ < '\0') {
                                                      auStack_70._4_4_ = iVar46;
                                                    }
                                                    else {
                                                      uStack_68._3_1_ = (byte)iVar46 & 0x7f;
                                                    }
                                                    puVar48[iVar46] = 0;
                                                  }
                                                  iStack_18 = (uint)uStack_68;
                                                  uStack_20 = auStack_70;
                                                  _auStack_70 = ZEXT812(0);
                                                  if (cStack_21 < '\0') {
                                                    unnamed_function_14769(pppuStack_2c);
                                                    if (uStack_68._3_1_ < '\0') {
                                                      unnamed_function_14769(auStack_70._0_4_);
                                                    }
                                                  }
                                                  if ((int)uStack_8 < 0) {
                                                    unnamed_function_14769((int *)uStack_10);
                                                  }
                                                  piVar11 = (int *)(iVar31 + 0xfc);
                                                  iVar47 = unnamed_function_169
                                                                     (iVar31 + 0x108,&uStack_20);
                                                  if (iVar47 == 0) {
                                                    uVar49 = *(undefined4 *)(iVar31 + 0x100);
                                                    pppuStack_2c = (undefined8 ***)&uStack_20;
                                                    uStack_10 = CONCAT44(uStack_10._4_4_,
                                                                         iVar31 + 0x108);
                                                    unnamed_function_167
                                                              (auStack_70,&uStack_10,pppuStack_2c,
                                                               &pppuStack_2c);
                                                    *(undefined4 *)(auStack_70._0_4_ + 0x14) =
                                                         uVar49;
                                                    dStack_38 = (double)((ulonglong)dStack_38 &
                                                                        0xffffffff00000000);
                                                    uStack_3c = 0;
                                                    uStack_50 = 0.0;
                                                    uStack_48 = 0;
                                                    uStack_44 = 0;
                                                    auStack_60 = ZEXT816(0);
                                                    _auStack_70 = ZEXT816(0);
                                                    pppuStack_2c = (undefined8 ***)
                                                                   (*(int *)(iVar31 + 0xfc) +
                                                                   *(int *)(iVar31 + 0x100) * 0x3c);
                                                    uStack_10 = CONCAT44(auStack_70,&pppuStack_2c);
                                                    uStack_8 = piVar11;
                                                    if (*(int *)(iVar31 + 0x100) ==
                                                        *(int *)(iVar31 + 0x104)) {
                                                      iVar47 = *(int *)(iVar31 + 0x100);
                                                      uVar41 = iVar47 + 1;
                                                      if (0x4444444 < uVar41) {
                                                        unnamed_function_201();
                                                        do {
                                                          halt_trap();
                                                        } while( true );
                                                      }
                                                      uVar93 = *(uint *)(iVar31 + 0x104) << 1;
                                                      if (uVar93 <= uVar41) {
                                                        uVar93 = uVar41;
                                                      }
                                                      uVar41 = 0x4444444;
                                                      if (*(uint *)(iVar31 + 0x104) < 0x2222222) {
                                                        uVar41 = uVar93;
                                                      }
                                                      if (uVar41 == 0) {
                                                        iVar46 = 0;
                                                      }
                                                      else {
                                                        if (0x4444444 < uVar41) {
                                                          unnamed_function_197();
                                                          do {
                                                            halt_trap();
                                                          } while( true );
                                                        }
                                                        iVar46 = export::_Znwm(uVar41 * 0x3c);
                                                      }
                                                      uVar63 = uStack_44;
                                                      uVar61 = uStack_50;
                                                      puVar50 = (undefined8 *)
                                                                (iVar46 + iVar47 * 0x3c);
                                                      *puVar50 = auStack_70;
                                                      puVar50[1] = uStack_68;
                                                      *(undefined4 *)(puVar50 + 2) =
                                                           auStack_60._0_4_;
                                                      *(undefined8 *)((int)puVar50 + 0x14) =
                                                           auStack_60._4_8_;
                                                      *(undefined4 *)((int)puVar50 + 0x1c) =
                                                           auStack_60._12_4_;
                                                      uStack_50 = 0.0;
                                                      puVar50[4] = uVar61;
                                                      *(undefined4 *)(puVar50 + 5) = uStack_48;
                                                      uStack_44 = 0;
                                                      *(undefined8 *)((int)puVar50 + 0x2c) = uVar63;
                                                      *(undefined4 *)((int)puVar50 + 0x34) =
                                                           uStack_3c;
                                                      *(undefined4 *)(puVar50 + 7) = dStack_38._0_4_
                                                      ;
                                                      iVar47 = *(int *)(iVar31 + 0x100);
                                                      puVar51 = (undefined8 *)
                                                                ((int)puVar50 + iVar47 * -0x3c);
                                                      puVar19 = (undefined8 *)*piVar11;
                                                      if (iVar47 != 0) {
                                                        iVar46 = iVar47 * 0x3c;
                                                        puVar53 = puVar19;
                                                        puVar52 = puVar51;
                                                        do {
                                                          *puVar52 = *puVar53;
                                                          uVar61 = puVar53[1];
                                                          puVar53[1] = 0;
                                                          puVar52[1] = uVar61;
                                                          uVar49 = *(undefined4 *)(puVar53 + 2);
                                                          *(undefined4 *)(puVar53 + 2) = 0;
                                                          *(undefined4 *)(puVar52 + 2) = uVar49;
                                                          uVar61 = *(undefined8 *)
                                                                    ((int)puVar53 + 0x14);
                                                          *(undefined8 *)((int)puVar53 + 0x14) = 0;
                                                          *(undefined8 *)((int)puVar52 + 0x14) =
                                                               uVar61;
                                                          uVar49 = *(undefined4 *)
                                                                    ((int)puVar53 + 0x1c);
                                                          *(undefined4 *)((int)puVar53 + 0x1c) = 0;
                                                          *(undefined4 *)((int)puVar52 + 0x1c) =
                                                               uVar49;
                                                          uVar61 = puVar53[4];
                                                          puVar53[4] = 0;
                                                          puVar52[4] = uVar61;
                                                          uVar49 = *(undefined4 *)(puVar53 + 5);
                                                          *(undefined4 *)(puVar53 + 5) = 0;
                                                          *(undefined4 *)(puVar52 + 5) = uVar49;
                                                          uVar61 = *(undefined8 *)
                                                                    ((int)puVar53 + 0x2c);
                                                          *(undefined8 *)((int)puVar53 + 0x2c) = 0;
                                                          *(undefined8 *)((int)puVar52 + 0x2c) =
                                                               uVar61;
                                                          uVar49 = *(undefined4 *)
                                                                    ((int)puVar53 + 0x34);
                                                          *(undefined4 *)((int)puVar53 + 0x34) = 0;
                                                          *(undefined4 *)(puVar52 + 7) =
                                                               *(undefined4 *)(puVar53 + 7);
                                                          *(undefined4 *)((int)puVar52 + 0x34) =
                                                               uVar49;
                                                          puVar52 = (undefined8 *)
                                                                    ((int)puVar52 + 0x3c);
                                                          puVar53 = (undefined8 *)
                                                                    ((int)puVar53 + 0x3c);
                                                        } while (puVar53 !=
                                                                 (undefined8 *)
                                                                 ((int)puVar19 + iVar46));
                                                        do {
                                                          unnamed_function_2744(puVar19);
                                                          puVar19 = (undefined8 *)
                                                                    ((int)puVar19 + 0x3c);
                                                          iVar46 = iVar46 + -0x3c;
                                                        } while (iVar46 != 0);
                                                        puVar19 = (undefined8 *)*piVar11;
                                                      }
                                                      *piVar11 = (int)puVar51;
                                                      *(uint *)(iVar31 + 0x104) = uVar41;
                                                      *(int *)(iVar31 + 0x100) =
                                                           (iVar47 * 0x3c + 0x3c) / 0x3c;
                                                      if (puVar19 != (undefined8 *)0x0) {
                                                        unnamed_function_14769(puVar19);
                                                      }
                                                      *(int *)uStack_10 = (int)puVar50 + 0x3c;
                                                    }
                                                    else {
                                                      ((undefined8 ****)pppuStack_2c)[0] =
                                                           (undefined8 ***)0x0;
                                                      ((undefined8 ****)pppuStack_2c)[1] =
                                                           (undefined8 ***)0x0;
                                                      _auStack_70 = ZEXT816(0);
                                                      ((undefined8 ****)pppuStack_2c)[2] =
                                                           (undefined8 ***)0x0;
                                                      ((undefined8 ****)pppuStack_2c)[3] =
                                                           (undefined8 ***)0x0;
                                                      ((undefined8 ****)pppuStack_2c)[4] =
                                                           (undefined8 ***)0x0;
                                                      uVar61 = auStack_60._4_8_;
                                                      auStack_60._0_12_ = ZEXT412(0);
                                                      *(undefined8 *)
                                                       ((undefined8 ****)pppuStack_2c + 5) = uVar61;
                                                      auStack_60._12_4_ = 0;
                                                      ((undefined8 ****)pppuStack_2c)[7] =
                                                           (undefined8 ***)0x0;
                                                      uStack_50 = 0.0;
                                                      ((undefined8 ****)pppuStack_2c)[8] =
                                                           (undefined8 ***)0x0;
                                                      ((undefined8 ****)pppuStack_2c)[9] =
                                                           (undefined8 ***)0x0;
                                                      uStack_48 = 0;
                                                      ((undefined8 ****)pppuStack_2c)[10] =
                                                           (undefined8 ***)0x0;
                                                      uStack_44 = 0;
                                                      ((undefined8 ****)pppuStack_2c)[0xb] =
                                                           (undefined8 ***)0x0;
                                                      ((undefined8 ****)pppuStack_2c)[0xc] =
                                                           (undefined8 ***)0x0;
                                                      ((undefined8 ****)pppuStack_2c)[0xe] =
                                                           (undefined8 ***)0x0;
                                                      uStack_3c = 0;
                                                      ((undefined8 ****)pppuStack_2c)[0xd] =
                                                           (undefined8 ***)0x0;
                                                      pppuStack_2c = (undefined8 ***)
                                                                     ((undefined8 ****)pppuStack_2c
                                                                     + 0xf);
                                                    }
                                                    iVar47 = (int)uStack_44;
                                                    *(int *)(iVar31 + 0x100) =
                                                         ((int)pppuStack_2c -
                                                         *(int *)(iVar31 + 0xfc)) / 0x3c;
                                                    if ((int)uStack_44 != 0) {
                                                      uStack_44 = uStack_44 & 0xffffffff;
                                                      unnamed_function_14769(iVar47);
                                                    }
                                                    iVar47 = (int)uStack_50;
                                                    if ((int)uStack_50 != 0) {
                                                      uStack_50 = (double)((ulonglong)uStack_50 &
                                                                          0xffffffff);
                                                      unnamed_function_14769(iVar47);
                                                    }
                                                    uVar49 = auStack_60._4_4_;
                                                    if (auStack_60._4_4_ != 0) {
                                                      auStack_60._8_4_ = 0;
                                                      unnamed_function_14769(uVar49);
                                                    }
                                                    iVar47 = (uint)uStack_68;
                                                    if ((uint)uStack_68 != 0) {
                                                      uStack_68._4_4_ = 0;
                                                      unnamed_function_14769(iVar47);
                                                    }
                                                    iVar31 = *(int *)(iVar31 + 0xfc) +
                                                             *(int *)(iVar31 + 0x100) * 0x3c;
                                                    *(undefined4 *)(iVar31 + -0x38) = param2_00;
                                                    piVar11 = (int *)(iVar31 + -0x3c);
                                                    *piVar11 = iVar88;
                                                  }
                                                  else {
                                                    piVar11 = (int *)(*piVar11 +
                                                                     *(int *)(iVar47 + 0x14) * 0x3c)
                                                    ;
                                                  }
                                                  if (iStack_18 < 0) {
                                                    unnamed_function_14769((undefined8 **)uStack_20)
                                                    ;
                                                  }
                                                  dVar87 = (dVar64 - dVar91) *
                                                           (double)uVar43 * 2.3283064365386963e-10 +
                                                           dVar91;
                                                  dVar67 = dVar67 + dVar87 * -0.05;
                                                  dVar72 = ((dVar62 - dVar65) *
                                                            (double)uVar42 * 2.3283064365386963e-10
                                                           + dVar65) * 0.5;
                                                  dVar73 = dVar87 * 1.0;
                                                  iVar31 = 4;
                                                  do {
                                                    iVar47 = piVar11[2];
                                                    uVar41 = piVar11[3];
                                                    if (uVar41 == piVar11[4]) {
                                                      uVar42 = uVar41 + 1;
                                                      if (0x1fffffff < uVar42)
                                                      goto code_r0x802c9796;
                                                      uVar43 = uVar41 << 1;
                                                      if (uVar41 << 1 <= uVar42) {
                                                        uVar43 = uVar42;
                                                      }
                                                      uVar93 = 0x1fffffff;
                                                      if (uVar41 < 0xfffffff) {
                                                        uVar93 = uVar43;
                                                      }
                                                      if (uVar93 == 0) {
                                                        iVar88 = 0;
                                                      }
                                                      else {
                                                        if (0x1fffffff < uVar93)
                                                        goto code_r0x802c979b;
                                                        iVar88 = export::_Znwm(uVar93 << 3);
                                                        iVar47 = piVar11[2];
                                                      }
                                                      iVar46 = uVar41 * 8;
                                                      pdVar16 = (double *)(iVar88 + iVar46);
                                                      *pdVar16 = dVar68;
                                                      if (iVar46 != 0) {
                                                        memory_copy(0,0,iVar46,iVar47,iVar88);
                                                      }
                                                      piVar11[4] = uVar93;
                                                      piVar11[3] = uVar42;
                                                      piVar11[2] = iVar88;
                                                      if (iVar47 != 0) {
                                                        unnamed_function_14769(iVar47);
                                                        goto code_r0x802c8fc1;
                                                      }
                                                    }
                                                    else {
                                                      pdVar16 = (double *)(iVar47 + uVar41 * 8);
                                                      *pdVar16 = dVar68;
code_r0x802c8fc1:
                                                      uVar93 = piVar11[4];
                                                      iVar88 = piVar11[2];
                                                    }
                                                    iVar47 = (int)pdVar16 + (8 - iVar88);
                                                    piVar11[3] = iVar47 >> 3;
                                                    if (uVar93 == iVar47 >> 3) {
                                                      uVar41 = uVar93 + 1;
                                                      if (0x1fffffff < uVar41)
                                                      goto code_r0x802c9796;
                                                      uVar42 = iVar47 >> 2;
                                                      if ((uint)(iVar47 >> 2) <= uVar41) {
                                                        uVar42 = uVar41;
                                                      }
                                                      uVar43 = 0x1fffffff;
                                                      if (uVar93 < 0xfffffff) {
                                                        uVar43 = uVar42;
                                                      }
                                                      if (0x1fffffff < uVar43)
                                                      goto code_r0x802c979b;
                                                      iVar88 = export::_Znwm(uVar43 << 3);
                                                      pdVar16 = (double *)(iVar88 + iVar47);
                                                      *pdVar16 = dVar67;
                                                      iVar46 = piVar11[2];
                                                      if (iVar47 != 0) {
                                                        memory_copy(0,0,iVar47,iVar46,iVar88);
                                                      }
                                                      piVar11[4] = uVar43;
                                                      piVar11[3] = uVar41;
                                                      piVar11[2] = iVar88;
                                                      if (iVar46 != 0) {
                                                        unnamed_function_14769(iVar46);
                                                        goto code_r0x802c9082;
                                                      }
                                                    }
                                                    else {
                                                      pdVar16 = (double *)(iVar47 + iVar88);
                                                      *pdVar16 = dVar67;
code_r0x802c9082:
                                                      uVar43 = piVar11[4];
                                                      iVar88 = piVar11[2];
                                                    }
                                                    iVar47 = (int)pdVar16 + (8 - iVar88);
                                                    piVar11[3] = iVar47 >> 3;
                                                    if (iVar47 >> 3 == uVar43) {
                                                      uVar41 = uVar43 + 1;
                                                      if (0x1fffffff < uVar41)
                                                      goto code_r0x802c9796;
                                                      uVar42 = iVar47 >> 2;
                                                      if ((uint)(iVar47 >> 2) <= uVar41) {
                                                        uVar42 = uVar41;
                                                      }
                                                      uVar93 = 0x1fffffff;
                                                      if (uVar43 < 0xfffffff) {
                                                        uVar93 = uVar42;
                                                      }
                                                      if (0x1fffffff < uVar93)
                                                      goto code_r0x802c979b;
                                                      iVar88 = export::_Znwm(uVar93 << 3);
                                                      *(double *)(iVar88 + iVar47) = dVar92;
                                                      iVar46 = piVar11[2];
                                                      if (iVar47 != 0) {
                                                        memory_copy(0,0,iVar47,iVar46,iVar88);
                                                      }
                                                      piVar11[4] = uVar93;
                                                      piVar11[3] = uVar41;
                                                      piVar11[2] = iVar88;
                                                      if (iVar46 != 0) {
                                                        unnamed_function_14769(iVar46);
                                                      }
                                                    }
                                                    else {
                                                      *(double *)(iVar47 + iVar88) = dVar92;
                                                    }
                                                    piVar11[3] = ((iVar47 + iVar88) - piVar11[2]) +
                                                                 8 >> 3;
                                                    iVar47 = piVar11[8];
                                                    uVar41 = piVar11[9];
                                                    if (uVar41 == piVar11[10]) {
                                                      uVar42 = uVar41 + 1;
                                                      if (0x1fffffff < uVar42)
                                                      goto code_r0x802c9796;
                                                      uVar43 = uVar41 << 1;
                                                      if (uVar41 << 1 <= uVar42) {
                                                        uVar43 = uVar42;
                                                      }
                                                      uVar93 = 0x1fffffff;
                                                      if (uVar41 < 0xfffffff) {
                                                        uVar93 = uVar43;
                                                      }
                                                      if (uVar93 == 0) {
                                                        iVar88 = 0;
                                                      }
                                                      else {
                                                        if (0x1fffffff < uVar93)
                                                        goto code_r0x802c979b;
                                                        iVar88 = export::_Znwm(uVar93 << 3);
                                                        iVar47 = piVar11[8];
                                                      }
                                                      iVar46 = uVar41 * 8;
                                                      pdVar16 = (double *)(iVar88 + iVar46);
                                                      *pdVar16 = dVar71;
                                                      if (iVar46 != 0) {
                                                        memory_copy(0,0,iVar46,iVar47,iVar88);
                                                      }
                                                      piVar11[10] = uVar93;
                                                      piVar11[9] = uVar42;
                                                      piVar11[8] = iVar88;
                                                      if (iVar47 != 0) {
                                                        unnamed_function_14769(iVar47);
                                                        goto code_r0x802c9219;
                                                      }
                                                    }
                                                    else {
                                                      pdVar16 = (double *)(iVar47 + uVar41 * 8);
                                                      *pdVar16 = dVar71;
code_r0x802c9219:
                                                      uVar93 = piVar11[10];
                                                      iVar88 = piVar11[8];
                                                    }
                                                    iVar47 = (int)pdVar16 + (8 - iVar88);
                                                    piVar11[9] = iVar47 >> 3;
                                                    if (uVar93 == iVar47 >> 3) {
                                                      uVar41 = uVar93 + 1;
                                                      if (0x1fffffff < uVar41)
                                                      goto code_r0x802c9796;
                                                      uVar42 = iVar47 >> 2;
                                                      if ((uint)(iVar47 >> 2) <= uVar41) {
                                                        uVar42 = uVar41;
                                                      }
                                                      uVar43 = 0x1fffffff;
                                                      if (uVar93 < 0xfffffff) {
                                                        uVar43 = uVar42;
                                                      }
                                                      if (0x1fffffff < uVar43)
                                                      goto code_r0x802c979b;
                                                      iVar88 = export::_Znwm(uVar43 << 3);
                                                      pdVar16 = (double *)(iVar88 + iVar47);
                                                      *pdVar16 = dVar69;
                                                      iVar46 = piVar11[8];
                                                      if (iVar47 != 0) {
                                                        memory_copy(0,0,iVar47,iVar46,iVar88);
                                                      }
                                                      piVar11[10] = uVar43;
                                                      piVar11[9] = uVar41;
                                                      piVar11[8] = iVar88;
                                                      if (iVar46 != 0) {
                                                        unnamed_function_14769(iVar46);
                                                        goto code_r0x802c92da;
                                                      }
                                                    }
                                                    else {
                                                      pdVar16 = (double *)(iVar47 + iVar88);
                                                      *pdVar16 = dVar69;
code_r0x802c92da:
                                                      uVar43 = piVar11[10];
                                                      iVar88 = piVar11[8];
                                                    }
                                                    iVar47 = (int)pdVar16 + (8 - iVar88);
                                                    piVar11[9] = iVar47 >> 3;
                                                    if (iVar47 >> 3 == uVar43) {
                                                      uVar41 = uVar43 + 1;
                                                      if (0x1fffffff < uVar41)
                                                      goto code_r0x802c9796;
                                                      uVar42 = iVar47 >> 2;
                                                      if ((uint)(iVar47 >> 2) <= uVar41) {
                                                        uVar42 = uVar41;
                                                      }
                                                      uVar93 = 0x1fffffff;
                                                      if (uVar43 < 0xfffffff) {
                                                        uVar93 = uVar42;
                                                      }
                                                      if (0x1fffffff < uVar93)
                                                      goto code_r0x802c979b;
                                                      iVar88 = export::_Znwm(uVar93 << 3);
                                                      *(double *)(iVar88 + iVar47) = dVar70;
                                                      iVar46 = piVar11[8];
                                                      if (iVar47 != 0) {
                                                        memory_copy(0,0,iVar47,iVar46,iVar88);
                                                      }
                                                      piVar11[10] = uVar93;
                                                      piVar11[9] = uVar41;
                                                      piVar11[8] = iVar88;
                                                      if (iVar46 != 0) {
                                                        unnamed_function_14769(iVar46);
                                                      }
                                                    }
                                                    else {
                                                      *(double *)(iVar47 + iVar88) = dVar70;
                                                    }
                                                    piVar11[9] = ((iVar47 + iVar88) - piVar11[8]) +
                                                                 8 >> 3;
                                                    iVar47 = piVar11[0xb];
                                                    uVar41 = piVar11[0xc];
                                                    if (uVar41 == piVar11[0xd]) {
                                                      uVar42 = uVar41 + 1;
                                                      if (0x1fffffff < uVar42)
                                                      goto code_r0x802c9796;
                                                      uVar43 = uVar41 << 1;
                                                      if (uVar41 << 1 <= uVar42) {
                                                        uVar43 = uVar42;
                                                      }
                                                      uVar93 = 0x1fffffff;
                                                      if (uVar41 < 0xfffffff) {
                                                        uVar93 = uVar43;
                                                      }
                                                      if (uVar93 == 0) {
                                                        iVar88 = 0;
                                                      }
                                                      else {
                                                        if (0x1fffffff < uVar93)
                                                        goto code_r0x802c979b;
                                                        iVar88 = export::_Znwm(uVar93 << 3);
                                                        iVar47 = piVar11[0xb];
                                                      }
                                                      iVar46 = uVar41 * 8;
                                                      pdVar16 = (double *)(iVar88 + iVar46);
                                                      *pdVar16 = dVar75;
                                                      if (iVar46 != 0) {
                                                        memory_copy(0,0,iVar46,iVar47,iVar88);
                                                      }
                                                      piVar11[0xd] = uVar93;
                                                      piVar11[0xc] = uVar42;
                                                      piVar11[0xb] = iVar88;
                                                      if (iVar47 != 0) {
                                                        unnamed_function_14769(iVar47);
                                                        goto code_r0x802c9471;
                                                      }
                                                    }
                                                    else {
                                                      pdVar16 = (double *)(iVar47 + uVar41 * 8);
                                                      *pdVar16 = dVar75;
code_r0x802c9471:
                                                      uVar93 = piVar11[0xd];
                                                      iVar88 = piVar11[0xb];
                                                    }
                                                    iVar47 = (int)pdVar16 + (8 - iVar88);
                                                    piVar11[0xc] = iVar47 >> 3;
                                                    if (uVar93 == iVar47 >> 3) {
                                                      uVar41 = uVar93 + 1;
                                                      if (0x1fffffff < uVar41)
                                                      goto code_r0x802c9796;
                                                      uVar42 = iVar47 >> 2;
                                                      if ((uint)(iVar47 >> 2) <= uVar41) {
                                                        uVar42 = uVar41;
                                                      }
                                                      uVar43 = 0x1fffffff;
                                                      if (uVar93 < 0xfffffff) {
                                                        uVar43 = uVar42;
                                                      }
                                                      if (0x1fffffff < uVar43)
                                                      goto code_r0x802c979b;
                                                      iVar88 = export::_Znwm(uVar43 << 3);
                                                      pdVar16 = (double *)(iVar88 + iVar47);
                                                      *pdVar16 = dVar76;
                                                      iVar46 = piVar11[0xb];
                                                      if (iVar47 != 0) {
                                                        memory_copy(0,0,iVar47,iVar46,iVar88);
                                                      }
                                                      piVar11[0xd] = uVar43;
                                                      piVar11[0xc] = uVar41;
                                                      piVar11[0xb] = iVar88;
                                                      if (iVar46 != 0) {
                                                        unnamed_function_14769(iVar46);
                                                        goto code_r0x802c9532;
                                                      }
                                                    }
                                                    else {
                                                      pdVar16 = (double *)(iVar47 + iVar88);
                                                      *pdVar16 = dVar76;
code_r0x802c9532:
                                                      uVar43 = piVar11[0xd];
                                                      iVar88 = piVar11[0xb];
                                                    }
                                                    iVar47 = (int)pdVar16 + (8 - iVar88);
                                                    piVar11[0xc] = iVar47 >> 3;
                                                    if (iVar47 >> 3 == uVar43) {
                                                      uVar41 = uVar43 + 1;
                                                      if (0x1fffffff < uVar41)
                                                      goto code_r0x802c9796;
                                                      uVar42 = iVar47 >> 2;
                                                      if ((uint)(iVar47 >> 2) <= uVar41) {
                                                        uVar42 = uVar41;
                                                      }
                                                      uVar93 = 0x1fffffff;
                                                      if (uVar43 < 0xfffffff) {
                                                        uVar93 = uVar42;
                                                      }
                                                      if (0x1fffffff < uVar93)
                                                      goto code_r0x802c979b;
                                                      iVar88 = export::_Znwm(uVar93 << 3);
                                                      *(double *)(iVar88 + iVar47) = dVar74;
                                                      iVar46 = piVar11[0xb];
                                                      if (iVar47 != 0) {
                                                        memory_copy(0,0,iVar47,iVar46,iVar88);
                                                      }
                                                      piVar11[0xd] = uVar93;
                                                      piVar11[0xc] = uVar41;
                                                      piVar11[0xb] = iVar88;
                                                      if (iVar46 != 0) {
                                                        unnamed_function_14769(iVar46);
                                                      }
                                                    }
                                                    else {
                                                      *(double *)(iVar47 + iVar88) = dVar74;
                                                    }
                                                    piVar11[0xc] = ((iVar47 + iVar88) - piVar11[0xb]
                                                                   ) + 8 >> 3;
                                                    iVar31 = iVar31 + -1;
                                                  } while (iVar31 != 0);
                                                  dStack_38 = dVar87;
                                                  uStack_50._0_4_ = SUB84(dVar72,0);
                                                  uStack_50._4_4_ =
                                                       (undefined4)((ulonglong)dVar72 >> 0x20);
                                                  uStack_50 = dVar72;
                                                  uStack_48 = SUB84(dVar73,0);
                                                  auStack_60._8_8_ = 0;
                                                  auStack_60._0_8_ = dVar72;
                                                  auVar84._0_8_ = -dVar72;
                                                  uStack_44._4_4_ = SUB84(auVar84._0_8_,0);
                                                  uStack_44 = CONCAT44(uStack_44._4_4_,
                                                                       (int)((ulonglong)dVar73 >>
                                                                            0x20));
                                                  uStack_3c = (undefined4)
                                                              ((ulonglong)auVar84._0_8_ >> 0x20);
                                                  auVar84._8_8_ = dVar73;
                                                  uStack_68 = 0;
                                                  auStack_70 = (undefined1  [8])auVar84._0_8_;
                                                  uVar41 = piVar11[6];
                                                  iVar31 = piVar11[5];
                                                  iVar47 = 0;
                                                  do {
                                                    uVar61 = *(undefined8 *)(auStack_70 + iVar47);
                                                    auVar82._8_8_ = auVar84._8_8_;
                                                    if (piVar11[7] == uVar41) {
                                                      uVar42 = uVar41 + 1;
                                                      if (0x1fffffff < uVar42) {
code_r0x802c9796:
                                                        unnamed_function_201();
                                                        do {
                                                          halt_trap();
                                                        } while( true );
                                                      }
                                                      uVar43 = uVar41 << 1;
                                                      if (uVar41 << 1 <= uVar42) {
                                                        uVar43 = uVar42;
                                                      }
                                                      uVar93 = 0x1fffffff;
                                                      if (uVar41 < 0xfffffff) {
                                                        uVar93 = uVar43;
                                                      }
                                                      if (uVar93 == 0) {
                                                        iVar88 = iVar31;
                                                        iVar31 = 0;
                                                      }
                                                      else {
                                                        if (0x1fffffff < uVar93) {
code_r0x802c979b:
                                                          unnamed_function_197();
                                                          do {
                                                            halt_trap();
                                                          } while( true );
                                                        }
                                                        iVar31 = export::_Znwm(uVar93 << 3);
                                                        iVar88 = piVar11[5];
                                                      }
                                                      iVar46 = uVar41 * 8;
                                                      auVar83._8_8_ = auVar82._8_8_;
                                                      auVar83._0_8_ = uVar61;
                                                      auVar86 = auVar83._4_12_;
                                                      *(undefined8 *)(iVar31 + iVar46) = uVar61;
                                                      if (iVar46 != 0) {
                                                        memory_copy(0,0,iVar46,iVar88,iVar31);
                                                      }
                                                      piVar11[7] = uVar93;
                                                      piVar11[6] = uVar42;
                                                      piVar11[5] = iVar31;
                                                      if (iVar88 != 0) {
                                                        unnamed_function_14769(iVar88);
                                                      }
                                                    }
                                                    else {
                                                      auVar82._0_8_ = uVar61;
                                                      auVar86 = auVar82._4_12_;
                                                      *(undefined8 *)(iVar31 + uVar41 * 8) = uVar61;
                                                    }
                                                    iVar88 = iVar31 + uVar41 * 8;
                                                    iVar31 = piVar11[5];
                                                    uVar41 = (iVar88 - iVar31) + 8 >> 3;
                                                    piVar11[6] = uVar41;
                                                    iVar47 = iVar47 + 8;
                                                    auVar84._4_12_ = auVar86;
                                                    auVar84._0_4_ = 0x40;
                                                  } while (iVar47 != 0x40);
                                                  piVar11[0xe] = piVar11[0xe] + 1;
                                                  uVar54 = uVar54 + 1;
                                                  auVar85._8_8_ = auVar86._4_8_;
                                                  auVar85._0_8_ = (double)uVar54;
                                                  auVar86 = auVar85._4_12_;
                                                  } while (auVar85._0_8_ < dVar21);
                                                  }
                                                }
                                              }
                                            }
                                          }
code_r0x802c9764:
                                          iVar32 = iVar32 + 1;
                                        } while (iVar32 != iVar28);
                                        iVar33 = iVar33 + 1;
                                        auVar10._4_12_ = auVar86;
                                        auVar10._0_4_ = iVar28;
                                      } while (iVar33 != iVar28);
                                    }
                                  }
                                }
                                else {
                                  if (cVar1 != '\x02') {
                                    param2_00 = *(undefined4 *)
                                                 (*(int *)(*piVar22 + 0xe4) + uVar29 * 4);
                                    if (cVar1 == '\x04') {
                                      piVar11 = *(int **)((int)pdVar16 + 0x1c);
                                      if (piVar11 == (int *)0x0) {
                                        piVar11 = (int *)0x1786ec;
                                      }
                                      if (piVar11[1] != 0) {
                                        iVar33 = piVar11[1] * 0x30;
                                        piVar11 = (int *)*piVar11;
                                        do {
                                          plVar40 = (longlong *)*piVar11;
                                          iVar31 = (int)*(char *)((int)plVar40 + 0xb);
                                          iVar32 = *(int *)((int)plVar40 + 4);
                                          if (-1 < iVar31) {
                                            iVar32 = iVar31;
                                          }
                                          if (iVar32 == 0xc) {
                                            plVar25 = *(longlong **)plVar40;
                                            if (-1 < iVar31) {
                                              plVar25 = plVar40;
                                            }
                                            if (*plVar25 == 0x437968746c616568 &&
                                                (int)plVar25[1] == 0x726f6c6f) {
                                              piVar11 = piVar11 + 2;
                                              goto code_r0x802c72bb;
                                            }
                                          }
                                          piVar11 = piVar11 + 0xc;
                                          iVar33 = iVar33 + -0x30;
                                        } while (iVar33 != 0);
                                      }
                                    }
                                    piVar11 = (int *)unnamed_function_2521();
                                    goto code_r0x802c72bb;
                                  }
                                  iVar33 = *(int *)((int)pdVar16 + 0x14);
                                  if (iVar33 != 0) {
                                    iVar32 = *(int *)(iVar33 + 4);
                                    if (-1 < *(char *)(iVar33 + 0xb)) {
                                      iVar32 = (int)*(char *)(iVar33 + 0xb);
                                    }
                                    if (iVar32 != 0) goto code_r0x802c729c;
                                  }
                                }
                              }
                            }
                          }
                          uVar34 = uVar34 + 1;
                          bVar9 = *(byte *)((int)pdVar15 + 0x24);
                        }
                      }
                    }
                    else {
                      if (bVar9 != 2) goto code_r0x802c6ff6;
                      iVar33 = *(int *)((int)pdVar15 + 0x14);
                      if (iVar33 != 0) {
                        bVar9 = 2;
                        iVar32 = *(int *)(iVar33 + 4);
                        if (-1 < *(char *)(iVar33 + 0xb)) {
                          iVar32 = (int)*(char *)(iVar33 + 0xb);
                        }
                        if (iVar32 != 0) goto code_r0x802c6ff6;
                      }
                    }
                  }
                }
              }
              else {
                if (cVar1 != '\x02') goto code_r0x802c6f9d;
                iVar33 = *(int *)((int)param1_00 + 0x14);
                if (iVar33 != 0) {
                  iVar32 = *(int *)(iVar33 + 4);
                  if (-1 < *(char *)(iVar33 + 0xb)) {
                    iVar32 = (int)*(char *)(iVar33 + 0xb);
                  }
                  if (iVar32 != 0) goto code_r0x802c6f9d;
                }
              }
            }
          }
        }
        else {
          if (cVar1 != '\x02') {
            if ((cVar1 != '\x03') && (cVar1 == '\x04')) {
              piVar11 = *(int **)((int)pdVar15 + 0x1c);
              if (piVar11 == (int *)0x0) {
                piVar11 = (int *)0x1786ec;
              }
              if (piVar11[1] != 0) {
                iVar33 = piVar11[1] * 0x30;
                piVar11 = (int *)*piVar11;
                do {
                  plVar40 = (longlong *)*piVar11;
                  iVar31 = (int)*(char *)((int)plVar40 + 0xb);
                  iVar32 = *(int *)((int)plVar40 + 4);
                  if (-1 < iVar31) {
                    iVar32 = iVar31;
                  }
                  if (iVar32 == 0xf) {
                    plVar25 = *(longlong **)plVar40;
                    if (-1 < iVar31) {
                      plVar25 = plVar40;
                    }
                    if (*plVar25 == 0x664f7265626d756e &&
                        *(longlong *)((int)plVar25 + 7) == 0x737463656a624f66) {
                      piVar11 = piVar11 + 2;
                      goto code_r0x802c6e94;
                    }
                  }
                  piVar11 = piVar11 + 0xc;
                  iVar33 = iVar33 + -0x30;
                } while (iVar33 != 0);
              }
            }
            goto code_r0x802c6e90;
          }
          iVar33 = *(int *)((int)pdVar15 + 0x14);
          if (iVar33 != 0) {
            iVar32 = *(int *)(iVar33 + 4);
            if (-1 < *(char *)(iVar33 + 0xb)) {
              iVar32 = (int)*(char *)(iVar33 + 0xb);
            }
            if (iVar32 != 0) goto code_r0x802c6e90;
          }
        }
      }
      iVar35 = iVar35 + 1;
    } while (iVar35 != iVar27);
  }
  return;
}



/* F2739   WASM index 2739  Address 0x802c97b9 */

void unnamed_function_2739(undefined4 *param1,undefined4 param2)

{
  char *pcVar1;
  undefined8 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int *piStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  int *piStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  char *pcStack_18;
  int *piStack_14;
  undefined8 uStack_10;
  int iStack_8;
  
  piVar7 = (int *)*param1;
  unnamed_function_1807(&pcStack_18,*piVar7 + 0xf0);
  iVar3 = *piVar7;
  iVar4 = piVar7[1];
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  iVar5 = piVar7[2];
  iVar6 = piVar7[3];
  if (iVar6 != 0) {
    *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
  }
  iStack_1c = 0x18b29c;
  uStack_20 = 0xb84;
  piStack_28 = (int *)export::_Znwm(0x10);
  pcVar1 = pcStack_18;
  piStack_28[3] = iVar6;
  piStack_28[2] = iVar5;
  piStack_28[1] = iVar4;
  *piStack_28 = iVar3;
  if (*pcStack_18 == '\x01') {
    if (pcStack_18[1] == '\0') {
      unnamed_function_2745(&piStack_28,pcStack_18 + 4);
    }
  }
  else {
    if (*(int *)(pcStack_18 + 0x20) == *(int *)(pcStack_18 + 0x24)) {
      puVar2 = (undefined8 *)unnamed_function_180(pcStack_18 + 0x1c,&piStack_28);
    }
    else {
      puVar2 = (undefined8 *)(*(int *)(pcStack_18 + 0x1c) + *(int *)(pcStack_18 + 0x20) * 0x10);
      *puVar2 = CONCAT44(uStack_24,piStack_28);
      *(undefined4 *)(puVar2 + 1) = uStack_20;
      *(int *)((int)puVar2 + 0xc) = iStack_1c;
      if (*(int *)(iStack_1c + 4) != 0) {
        uStack_20 = 0;
        iStack_1c = 0x1743cc;
      }
      puVar2 = puVar2 + 2;
    }
    *(int *)(pcVar1 + 0x20) = (int)puVar2 - *(int *)(pcVar1 + 0x1c) >> 4;
  }
  iVar3 = piVar7[2];
  iVar4 = piVar7[3];
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  iVar5 = 0x18b2ac;
  iStack_2c = 0x18b2ac;
  uStack_30 = 0xb85;
  piVar7 = (int *)export::_Znwm(8);
  piVar7[1] = iVar4;
  *piVar7 = iVar3;
  piStack_38 = piVar7;
  if (*pcStack_18 == '\x01') {
    if (pcStack_18[1] == '\x01') {
      if (pcStack_18[0x1b] < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_10,*(undefined4 *)(pcStack_18 + 0x10),*(undefined4 *)(pcStack_18 + 0x14))
        ;
      }
      else {
        iStack_8 = *(int *)(pcStack_18 + 0x18);
        uStack_10 = *(undefined8 *)(pcStack_18 + 0x10);
      }
      unnamed_function_193(piVar7,&uStack_10);
      if (iStack_8 < 0) {
        unnamed_function_14769((undefined4)uStack_10);
      }
    }
  }
  else {
    if (*(int *)(pcStack_18 + 0x2c) == *(int *)(pcStack_18 + 0x30)) {
      puVar2 = (undefined8 *)unnamed_function_180(pcStack_18 + 0x28,&piStack_38);
    }
    else {
      puVar2 = (undefined8 *)(*(int *)(pcStack_18 + 0x28) + *(int *)(pcStack_18 + 0x2c) * 0x10);
      *(undefined4 *)((int)puVar2 + 0xc) = 0x18b2ac;
      *puVar2 = CONCAT44(uStack_34,piVar7);
      *(undefined4 *)(puVar2 + 1) = 0xb85;
      iStack_2c = 0x1743cc;
      uStack_30 = 0;
      puVar2 = puVar2 + 2;
    }
    *(int *)(pcStack_18 + 0x2c) = (int)puVar2 - *(int *)(pcStack_18 + 0x28) >> 4;
    iVar5 = iStack_2c;
  }
  if (*(uint *)(iVar5 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar5 + 4) * 4))(piStack_38);
  }
  if (*(uint *)(iStack_1c + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_1c + 4) * 4))(piStack_28);
  }
  if ((piStack_14 != (int *)0x0) && (iVar3 = piStack_14[1], piStack_14[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar3 = piStack_14[2];
    if ((iVar3 == 0) || (piStack_14[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
    }
  }
  return;
}



/* F2740   WASM index 2740  Address 0x802c9ac8 */

void unnamed_function_2740
               (undefined1 (*param1) [16],undefined1 (*param2) [16],uint param3,
               undefined1 (*param4) [16],int param5)

{
  undefined1 auVar1 [16];
  undefined1 (*pauVar2) [16];
  undefined1 (*pauVar3) [16];
  int iVar4;
  int iVar5;
  undefined1 (*pauVar6) [16];
  double dVar7;
  undefined8 uVar8;
  double dVar10;
  undefined1 auVar9 [16];
  double dVar11;
  uint param3_00;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  undefined1 auVar16 [16];
  double dVar18;
  undefined1 auVar17 [16];
  double dVar19;
  double dVar20;
  
  dVar7 = dRam001e2770;
  dVar15 = dRam001e2768;
  dVar12 = dRam001e2760;
  iVar5 = 0;
  if ((param3 != 0) && (param3 != 1)) {
    if (param3 == 2) {
      dVar7 = *(double *)param2[-1] - dRam001e2770;
      dVar10 = *(double *)param1[1] - dRam001e2770;
      pauVar2 = param2 + -2;
      auVar16 = *param1;
      dVar12 = SUB168(*pauVar2,0);
      auVar17[8] = auVar16[0];
      auVar17._0_8_ = dVar12;
      auVar17[9] = auVar16[1];
      auVar17[10] = auVar16[2];
      auVar17[0xb] = auVar16[3];
      auVar17[0xc] = auVar16[4];
      auVar17[0xd] = auVar16[5];
      auVar17[0xe] = auVar16[6];
      auVar17[0xf] = auVar16[7];
      dVar12 = dVar12 - dRam001e2760;
      dVar13 = auVar17._8_8_ - dRam001e2760;
      dVar15 = SUB168(*pauVar2,8);
      auVar1[8] = auVar16[8];
      auVar1._0_8_ = dVar15;
      auVar1[9] = auVar16[9];
      auVar1[10] = auVar16[10];
      auVar1[0xb] = auVar16[0xb];
      auVar1[0xc] = auVar16[0xc];
      auVar1[0xd] = auVar16[0xd];
      auVar1[0xe] = auVar16[0xe];
      auVar1[0xf] = auVar16[0xf];
      dVar15 = dVar15 - dRam001e2768;
      dVar18 = auVar1._8_8_ - dRam001e2768;
      if (dVar7 * dVar7 + dVar12 * dVar12 + dVar15 * dVar15 <
          dVar10 * dVar10 + dVar13 * dVar13 + dVar18 * dVar18) {
        auVar16 = param1[1];
        param1[1] = param2[-1];
        auVar9 = *param1;
        *param1 = *pauVar2;
        *pauVar2 = auVar9;
        param2[-1] = auVar16;
      }
    }
    else if ((int)param3 < 0x81) {
      pauVar2 = param1;
      if (param1 != param2) {
        while (pauVar6 = pauVar2 + 2, pauVar6 != param2) {
          dVar10 = *(double *)pauVar2[3];
          dVar13 = dVar10 - dVar7;
          dVar18 = *(double *)pauVar2[2];
          dVar11 = dVar18 - dVar12;
          dVar14 = *(double *)(pauVar2[2] + 8);
          dVar19 = dVar14 - dVar15;
          dVar13 = dVar13 * dVar13 + dVar11 * dVar11 + dVar19 * dVar19;
          dVar11 = *(double *)pauVar2[1] - dVar7;
          dVar19 = *(double *)*pauVar2 - dVar12;
          dVar20 = *(double *)(*pauVar2 + 8) - dVar15;
          if (dVar13 < dVar11 * dVar11 + dVar19 * dVar19 + dVar20 * dVar20) {
            uVar8 = *(undefined8 *)(pauVar2[3] + 8);
            pauVar6[1] = pauVar2[1];
            *pauVar6 = *pauVar2;
            iVar4 = iVar5;
            pauVar3 = param1;
            if (pauVar2 != param1) {
              do {
                pauVar3 = (undefined1 (*) [16])(*param1 + iVar4);
                dVar11 = *(double *)pauVar3[-1] - dVar7;
                dVar19 = *(double *)pauVar3[-2] - dVar12;
                dVar20 = *(double *)(pauVar3[-2] + 8) - dVar15;
                if (dVar11 * dVar11 + dVar19 * dVar19 + dVar20 * dVar20 <= dVar13) break;
                pauVar3[1] = pauVar3[-1];
                *pauVar3 = pauVar3[-2];
                iVar4 = iVar4 + -0x20;
                pauVar3 = param1;
              } while (iVar4 != 0);
            }
            *(undefined8 *)(pauVar3[1] + 8) = uVar8;
            *(double *)pauVar3[1] = dVar10;
            *(double *)(*pauVar3 + 8) = dVar14;
            *(double *)*pauVar3 = dVar18;
          }
          iVar5 = iVar5 + 0x20;
          pauVar2 = pauVar6;
        }
      }
    }
    else {
      param3_00 = param3 >> 1;
      iVar5 = param3 - param3_00;
      pauVar2 = param1 + param3_00 * 2;
      if (param5 < (int)param3) {
        unnamed_function_2740(param1,pauVar2,param3_00,param4,param5);
        unnamed_function_2740(pauVar2,param2,iVar5,param4,param5);
        unnamed_function_2750(param1,pauVar2,param2,param3_00,iVar5,param4,param5);
        return;
      }
      unnamed_function_2749(param1,pauVar2,param3_00,param4);
      pauVar3 = param4 + param3_00 * 2;
      unnamed_function_2749(pauVar2,param2,iVar5,pauVar3);
      dVar7 = dRam001e2770;
      dVar15 = dRam001e2768;
      dVar12 = dRam001e2760;
      pauVar6 = param4 + param3 * 2;
      pauVar2 = pauVar3;
      do {
        if (pauVar2 == pauVar6) {
          if (pauVar3 == param4) {
            return;
          }
          iVar5 = 0;
          do {
            ((undefined1 (*) [16])(*param1 + iVar5))[1] =
                 ((undefined1 (*) [16])(*param4 + iVar5))[1];
            *(undefined1 (*) [16])(*param1 + iVar5) = *(undefined1 (*) [16])(*param4 + iVar5);
            pauVar2 = (undefined1 (*) [16])(param4[2] + iVar5);
            iVar5 = iVar5 + 0x20;
          } while (pauVar2 != pauVar3);
          return;
        }
        dVar18 = *(double *)pauVar2[1] - dVar7;
        dVar11 = *(double *)param4[1] - dVar7;
        auVar17 = *param4;
        dVar10 = SUB168(*pauVar2,0);
        auVar16[8] = auVar17[0];
        auVar16._0_8_ = dVar10;
        auVar16[9] = auVar17[1];
        auVar16[10] = auVar17[2];
        auVar16[0xb] = auVar17[3];
        auVar16[0xc] = auVar17[4];
        auVar16[0xd] = auVar17[5];
        auVar16[0xe] = auVar17[6];
        auVar16[0xf] = auVar17[7];
        dVar10 = dVar10 - dVar12;
        dVar14 = auVar16._8_8_ - dVar12;
        dVar13 = SUB168(*pauVar2,8);
        auVar9[8] = auVar17[8];
        auVar9._0_8_ = dVar13;
        auVar9[9] = auVar17[9];
        auVar9[10] = auVar17[10];
        auVar9[0xb] = auVar17[0xb];
        auVar9[0xc] = auVar17[0xc];
        auVar9[0xd] = auVar17[0xd];
        auVar9[0xe] = auVar17[0xe];
        auVar9[0xf] = auVar17[0xf];
        dVar13 = dVar13 - dVar15;
        dVar19 = auVar9._8_8_ - dVar15;
        if (dVar18 * dVar18 + dVar10 * dVar10 + dVar13 * dVar13 <
            dVar11 * dVar11 + dVar14 * dVar14 + dVar19 * dVar19) {
          param1[1] = pauVar2[1];
          *param1 = *pauVar2;
          pauVar2 = pauVar2 + 2;
        }
        else {
          param1[1] = param4[1];
          *param1 = *param4;
          param4 = param4 + 2;
        }
        param1 = param1 + 2;
      } while (pauVar3 != param4);
      if (pauVar2 != pauVar6) {
        iVar5 = 0;
        do {
          ((undefined1 (*) [16])(*param1 + iVar5))[1] = ((undefined1 (*) [16])(*pauVar2 + iVar5))[1]
          ;
          *(undefined1 (*) [16])(*param1 + iVar5) = *(undefined1 (*) [16])(*pauVar2 + iVar5);
          pauVar3 = (undefined1 (*) [16])(pauVar2[2] + iVar5);
          iVar5 = iVar5 + 0x20;
        } while (pauVar3 != pauVar6);
      }
    }
  }
  return;
}



/* F2741   WASM index 2741  Address 0x802c9f11 */

void unnamed_function_2741(undefined1 *param1,undefined4 param2)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  double dVar5;
  undefined4 uVar6;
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
  undefined8 uStack_488;
  undefined8 uStack_480;
  undefined8 uStack_478;
  undefined1 auStack_470 [16];
  undefined8 uStack_460;
  undefined8 uStack_458;
  undefined8 uStack_450;
  undefined8 uStack_448;
  undefined8 uStack_440;
  undefined8 uStack_438;
  undefined8 uStack_430;
  undefined8 uStack_428;
  undefined8 uStack_420;
  undefined8 uStack_418;
  undefined8 uStack_410;
  undefined8 uStack_408;
  undefined8 uStack_400;
  undefined8 uStack_3f8;
  undefined8 uStack_3f0;
  undefined8 uStack_3e8;
  undefined8 uStack_3e0;
  undefined8 uStack_3d8;
  undefined8 uStack_3d0;
  undefined8 uStack_3c8;
  undefined8 uStack_3c0;
  undefined8 uStack_3b8;
  undefined8 uStack_3b0;
  undefined8 uStack_3a8;
  undefined8 uStack_3a0;
  undefined8 uStack_398;
  undefined8 uStack_390;
  undefined8 uStack_388;
  undefined8 uStack_380;
  undefined8 uStack_378;
  undefined8 uStack_370;
  undefined8 uStack_368;
  undefined8 uStack_360;
  undefined8 uStack_358;
  undefined8 uStack_350;
  undefined8 uStack_348;
  undefined8 uStack_340;
  undefined8 uStack_338;
  undefined8 uStack_330;
  undefined8 uStack_328;
  undefined8 uStack_320;
  undefined8 uStack_318;
  undefined8 uStack_310;
  undefined8 uStack_308;
  undefined8 uStack_300;
  undefined8 uStack_2f8;
  undefined8 uStack_2f0;
  undefined8 uStack_2e8;
  undefined8 uStack_2e0;
  undefined8 uStack_2d8;
  undefined8 uStack_2d0;
  undefined8 uStack_2c8;
  undefined1 auStack_2c0 [16];
  undefined8 uStack_2b0;
  undefined1 auStack_2a8 [16];
  undefined1 auStack_298 [12];
  int *piStack_28c;
  undefined8 uStack_288;
  undefined4 uStack_280;
  undefined4 uStack_27c;
  undefined4 uStack_278;
  undefined4 uStack_274;
  undefined4 uStack_270;
  undefined4 uStack_26c;
  undefined4 uStack_268;
  undefined4 uStack_264;
  undefined4 uStack_260;
  undefined4 uStack_25c;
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
  undefined4 uStack_230;
  undefined4 uStack_22c;
  undefined4 uStack_228;
  undefined4 uStack_224;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  undefined4 uStack_218;
  undefined4 uStack_214;
  undefined4 uStack_210;
  undefined4 uStack_20c;
  undefined4 uStack_208;
  undefined4 uStack_204;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  undefined4 uStack_1f8;
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  undefined1 uStack_1e0;
  undefined7 uStack_1df;
  undefined8 uStack_1d8;
  undefined8 uStack_1d0;
  undefined1 auStack_1c8 [16];
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined1 uStack_1b0;
  undefined7 uStack_1af;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined1 auStack_198 [16];
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined1 uStack_180;
  undefined7 uStack_17f;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined1 auStack_168 [16];
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined1 uStack_150;
  undefined7 uStack_14f;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined1 auStack_138 [16];
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined1 uStack_120;
  undefined7 uStack_11f;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined1 auStack_108 [16];
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined1 uStack_f0;
  undefined7 uStack_ef;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined1 auStack_d8 [16];
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined1 uStack_c0;
  undefined7 uStack_bf;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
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
  undefined1 uStack_30;
  undefined7 uStack_2f;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined1 auStack_18 [16];
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar2 = unnamed_function_7010(param2);
  if (iVar2 == 0) {
    *(undefined8 *)(param1 + 0x18) = 0;
    *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
    *param1 = 5;
    puVar3 = (undefined4 *)export::_Znwm(0x18);
    puVar3[5] = 0;
    *puVar3 = 0x174360;
    *(undefined1 (*) [16])(puVar3 + 1) = ZEXT816(0);
    *(undefined4 **)(param1 + 0x24) = puVar3;
    *(undefined4 **)(param1 + 0x20) = puVar3 + 3;
    uStack_30 = 2;
    uStack_4 = 4;
    uStack_8 = 0x1314a4;
    uStack_20 = 0;
    auStack_18 = ZEXT816(0);
    uStack_2d0 = *(undefined8 *)(iRam001e2728 + 8);
    uStack_2c8 = 0;
    auStack_2c0 = ZEXT816(0);
    uStack_2d8 = CONCAT71(uStack_2f,2);
    uStack_2b0 = 0x4001314a4;
    uStack_28 = uStack_2d0;
    unnamed_function_7016(param1,&uStack_2b0,&uStack_2d8);
    auStack_48 = ZEXT816(0);
    uStack_60 = 2;
    uStack_34 = 10;
    uStack_38 = 0x132d38;
    uStack_50 = 0;
    uStack_300 = *(undefined8 *)(iRam001e2728 + 0x10);
    uStack_2e8 = 0;
    uStack_2f0 = 0;
    uStack_2f8 = 0;
    uStack_308 = CONCAT71(uStack_5f,2);
    uStack_2e0 = 0xa00132d38;
    uStack_58 = uStack_300;
    unnamed_function_7016(param1,&uStack_2e0,&uStack_308);
    auStack_78 = ZEXT816(0);
    uStack_90 = 2;
    uStack_64 = 10;
    uStack_68 = 0x131cae;
    uStack_80 = 0;
    uStack_330 = *(undefined8 *)(iRam001e2728 + 0x18);
    uStack_318 = 0;
    uStack_320 = 0;
    uStack_328 = 0;
    uStack_338 = CONCAT71(uStack_8f,2);
    uStack_310 = 0xa00131cae;
    uStack_88 = uStack_330;
    unnamed_function_7016(param1,&uStack_310,&uStack_338);
    auStack_a8 = ZEXT816(0);
    uStack_c0 = 2;
    uStack_94 = 3;
    uStack_98 = 0x133ba3;
    uStack_b0 = 0;
    uStack_360 = *(undefined8 *)(iRam001e2730 + 8);
    uStack_348 = 0;
    uStack_350 = 0;
    uStack_358 = 0;
    uStack_368 = CONCAT71(uStack_bf,2);
    uStack_340 = 0x300133ba3;
    uStack_b8 = uStack_360;
    unnamed_function_7016(param1,&uStack_340,&uStack_368);
    auStack_d8 = ZEXT816(0);
    uStack_f0 = 2;
    uStack_c4 = 4;
    uStack_c8 = 0x145584;
    uStack_e0 = 0;
    uStack_390 = *(undefined8 *)(iRam001e2730 + 0x10);
    uStack_378 = 0;
    uStack_380 = 0;
    uStack_388 = 0;
    uStack_398 = CONCAT71(uStack_ef,2);
    uStack_370 = 0x400145584;
    uStack_e8 = uStack_390;
    unnamed_function_7016(param1,&uStack_370,&uStack_398);
    auStack_108 = ZEXT816(0);
    uStack_120 = 2;
    uStack_f4 = 7;
    uStack_f8 = 0x132c09;
    uStack_110 = 0;
    uStack_3c0 = *(undefined8 *)(iRam001e2730 + 0x18);
    uStack_3a8 = 0;
    uStack_3b0 = 0;
    uStack_3b8 = 0;
    uStack_3c8 = CONCAT71(uStack_11f,2);
    uStack_3a0 = 0x700132c09;
    uStack_118 = uStack_3c0;
    unnamed_function_7016(param1,&uStack_3a0,&uStack_3c8);
    auStack_138 = ZEXT816(0);
    uStack_150 = 2;
    uStack_124 = 4;
    uStack_128 = 0x13d4ef;
    uStack_140 = 0;
    uStack_3f0 = *(undefined8 *)(iRam001e2740 + 8);
    uStack_3d8 = 0;
    uStack_3e0 = 0;
    uStack_3e8 = 0;
    uStack_3f8 = CONCAT71(uStack_14f,2);
    uStack_3d0 = 0x40013d4ef;
    uStack_148 = uStack_3f0;
    unnamed_function_7016(param1,&uStack_3d0,&uStack_3f8);
    auStack_168 = ZEXT816(0);
    uStack_180 = 2;
    uStack_154 = 8;
    uStack_158 = 0x133c20;
    uStack_170 = 0;
    uStack_420 = *(undefined8 *)(iRam001e2740 + 0x10);
    uStack_408 = 0;
    uStack_410 = 0;
    uStack_418 = 0;
    uStack_428 = CONCAT71(uStack_17f,2);
    uStack_400 = 0x800133c20;
    uStack_178 = uStack_420;
    unnamed_function_7016(param1,&uStack_400,&uStack_428);
    auStack_198 = ZEXT816(0);
    uStack_1b0 = 2;
    uStack_184 = 8;
    uStack_188 = 0x142572;
    uStack_1a0 = 0;
    uStack_450 = *(undefined8 *)(iRam001e2740 + 0x18);
    uStack_438 = 0;
    uStack_440 = 0;
    uStack_448 = 0;
    uStack_458 = CONCAT71(uStack_1af,2);
    uStack_430 = 0x800142572;
    uStack_1a8 = uStack_450;
    unnamed_function_7016(param1,&uStack_430,&uStack_458);
    uStack_1b4 = 7;
    uStack_1b8 = 0x12e3b3;
    uStack_1e0 = 2;
    uStack_1d0 = 0;
    auStack_1c8 = ZEXT816(0);
    uStack_478 = 0;
    auStack_470 = ZEXT816(0);
    uStack_1d8 = uRam001dd8a8;
    uStack_480 = uRam001dd8a8;
    uStack_460 = 0x70012e3b3;
    uStack_488 = CONCAT71(uStack_1df,2);
    unnamed_function_7016(param1,&uStack_460,&uStack_488);
  }
  else {
    uStack_1e4 = 4;
    uStack_1e8 = 0x1314a4;
    uStack_490 = 0x4001314a4;
    iVar2 = unnamed_function_7015(param2,&uStack_490);
    if (iVar2 != 0) {
      uStack_1ec = 4;
      uStack_1f0 = 0x1314a4;
      uStack_498 = 0x4001314a4;
      uVar4 = unnamed_function_7014(param2,&uStack_498);
      dVar5 = unnamed_function_2742(uVar4);
      *(double *)(iRam001e2728 + 8) = dVar5;
    }
    uStack_1f4 = 10;
    uStack_1f8 = 0x132d38;
    uStack_4a0 = 0xa00132d38;
    iVar2 = unnamed_function_7015(param2,&uStack_4a0);
    if (iVar2 != 0) {
      uStack_1fc = 10;
      uStack_200 = 0x132d38;
      uStack_4a8 = 0xa00132d38;
      uVar4 = unnamed_function_7014(param2,&uStack_4a8);
      dVar5 = unnamed_function_2742(uVar4);
      *(double *)(iRam001e2728 + 0x10) = dVar5;
    }
    uStack_204 = 10;
    uStack_208 = 0x131cae;
    uStack_4b0 = 0xa00131cae;
    iVar2 = unnamed_function_7015(param2,&uStack_4b0);
    if (iVar2 != 0) {
      uStack_20c = 10;
      uStack_210 = 0x131cae;
      uStack_4b8 = 0xa00131cae;
      uVar4 = unnamed_function_7014(param2,&uStack_4b8);
      dVar5 = unnamed_function_2742(uVar4);
      *(double *)(iRam001e2728 + 0x18) = dVar5;
    }
    uStack_214 = 3;
    uStack_218 = 0x133ba3;
    uStack_4c0 = 0x300133ba3;
    iVar2 = unnamed_function_7015(param2,&uStack_4c0);
    if (iVar2 != 0) {
      uStack_21c = 3;
      uStack_220 = 0x133ba3;
      uStack_4c8 = 0x300133ba3;
      uVar4 = unnamed_function_7014(param2,&uStack_4c8);
      dVar5 = unnamed_function_2742(uVar4);
      *(double *)(iRam001e2730 + 8) = dVar5;
    }
    uStack_224 = 4;
    uStack_228 = 0x145584;
    uStack_4d0 = 0x400145584;
    iVar2 = unnamed_function_7015(param2,&uStack_4d0);
    if (iVar2 != 0) {
      uStack_22c = 4;
      uStack_230 = 0x145584;
      uStack_4d8 = 0x400145584;
      uVar4 = unnamed_function_7014(param2,&uStack_4d8);
      dVar5 = unnamed_function_2742(uVar4);
      uVar4 = SUB84(dVar5,0);
      uVar6 = (undefined4)((ulonglong)dVar5 >> 0x20);
      if (dVar5 <= 0.0) {
        uVar4 = 0;
        uVar6 = 0;
      }
      if (1.0 <= (double)CONCAT44(uVar6,uVar4)) {
        uVar4 = 0;
        uVar6 = 0x3ff00000;
      }
      *(ulonglong *)(iRam001e2730 + 0x10) = CONCAT44(uVar6,uVar4);
    }
    uStack_234 = 7;
    uStack_238 = 0x132c09;
    uStack_4e0 = 0x700132c09;
    iVar2 = unnamed_function_7015(param2,&uStack_4e0);
    if (iVar2 != 0) {
      uStack_23c = 7;
      uStack_240 = 0x132c09;
      uStack_4e8 = 0x700132c09;
      uVar4 = unnamed_function_7014(param2,&uStack_4e8);
      dVar5 = unnamed_function_2742(uVar4);
      uVar4 = SUB84(dVar5,0);
      uVar6 = (undefined4)((ulonglong)dVar5 >> 0x20);
      if (dVar5 <= 0.0) {
        uVar4 = 0;
        uVar6 = 0;
      }
      if (1.0 <= (double)CONCAT44(uVar6,uVar4)) {
        uVar4 = 0;
        uVar6 = 0x3ff00000;
      }
      *(ulonglong *)(iRam001e2730 + 0x18) = CONCAT44(uVar6,uVar4);
    }
    uStack_244 = 4;
    uStack_248 = 0x13d4ef;
    uStack_4f0 = 0x40013d4ef;
    iVar2 = unnamed_function_7015(param2,&uStack_4f0);
    if (iVar2 != 0) {
      uStack_24c = 4;
      uStack_250 = 0x13d4ef;
      uStack_4f8 = 0x40013d4ef;
      uVar4 = unnamed_function_7014(param2,&uStack_4f8);
      dVar5 = unnamed_function_2742(uVar4);
      *(double *)(iRam001e2740 + 8) = dVar5;
    }
    uStack_254 = 8;
    uStack_258 = 0x133c20;
    uStack_500 = 0x800133c20;
    iVar2 = unnamed_function_7015(param2,&uStack_500);
    if (iVar2 != 0) {
      uStack_25c = 8;
      uStack_260 = 0x133c20;
      uStack_508 = 0x800133c20;
      uVar4 = unnamed_function_7014(param2,&uStack_508);
      dVar5 = unnamed_function_2742(uVar4);
      *(double *)(iRam001e2740 + 0x10) = dVar5;
    }
    uStack_264 = 8;
    uStack_268 = 0x142572;
    uStack_510 = 0x800142572;
    iVar2 = unnamed_function_7015(param2,&uStack_510);
    if (iVar2 != 0) {
      uStack_26c = 8;
      uStack_270 = 0x142572;
      uStack_518 = 0x800142572;
      uVar4 = unnamed_function_7014(param2,&uStack_518);
      dVar5 = unnamed_function_2742(uVar4);
      uVar4 = SUB84(dVar5,0);
      uVar6 = (undefined4)((ulonglong)dVar5 >> 0x20);
      if (dVar5 <= 0.01) {
        uVar4 = 0x47ae147b;
        uVar6 = 0x3f847ae1;
      }
      *(ulonglong *)(iRam001e2740 + 0x18) = CONCAT44(uVar6,uVar4);
    }
    uStack_274 = 7;
    uStack_278 = 0x12e3b3;
    uStack_520 = 0x70012e3b3;
    iVar2 = unnamed_function_7015(param2,&uStack_520);
    if (iVar2 != 0) {
      uStack_27c = 7;
      uStack_280 = 0x12e3b3;
      uStack_528 = 0x70012e3b3;
      uVar4 = unnamed_function_7014(param2,&uStack_528);
      dVar5 = unnamed_function_2742(uVar4);
      uVar4 = SUB84(dVar5,0);
      uVar6 = (undefined4)((ulonglong)dVar5 >> 0x20);
      if (dVar5 <= 0.0) {
        uVar4 = 0;
        uVar6 = 0;
      }
      uRam001dd8a8 = CONCAT44(uVar6,uVar4);
    }
    uStack_288 = 0;
    _auStack_298 = ZEXT816(0);
    auStack_2a8 = ZEXT816(0);
    unnamed_function_2741(param1,auStack_2a8);
    piVar1 = uStack_288._4_4_;
    if ((uStack_288._4_4_ != (int *)0x0) &&
       (iVar2 = uStack_288._4_4_[1], uStack_288._4_4_[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_288._4_4_ + 8) * 4))(uStack_288._4_4_);
      iVar2 = piVar1[2];
      if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_28c;
    if ((piStack_28c != (int *)0x0) &&
       (iVar2 = piStack_28c[1], piStack_28c[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_28c + 8) * 4))(piStack_28c);
      iVar2 = piVar1[2];
      if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    uVar4 = auStack_298._4_4_;
    if (((int *)auStack_298._4_4_ != (int *)0x0) &&
       (iVar2 = *(int *)(auStack_298._4_4_ + 4), *(int *)(auStack_298._4_4_ + 4) = iVar2 + -1,
       iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_298._4_4_ + 8) * 4))(auStack_298._4_4_);
      iVar2 = *(int *)(uVar4 + 8);
      if ((iVar2 == 0) || (*(int *)(uVar4 + 8) = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
      }
    }
  }
  return;
}



/* F2742   WASM index 2742  Address 0x802cab91 */

/* WARNING: Type propagation algorithm not settling */

double unnamed_function_2742(char *param1)

{
  char cVar1;
  byte *******pppppppbVar2;
  byte *******pppppppbVar3;
  int iVar4;
  ulonglong uVar5;
  double dVar6;
  undefined4 *puVar7;
  char *pcVar8;
  uint uVar9;
  uint uVar10;
  undefined4 *puVar11;
  byte *******pppppppbVar12;
  double dVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  char *pcStack_10;
  byte *******pppppppbStack_c;
  uint uStack_8;
  undefined4 uStack_4;
  
  uVar15 = 0;
  cVar1 = *param1;
  if (cVar1 == '\0') {
    return 0.0;
  }
  if (cVar1 == '\x01') {
    if (*(double *)(param1 + 8) != 0.0) {
      return 1.0;
    }
    return 0.0;
  }
  if (cVar1 == '\x02') {
    return *(double *)(param1 + 8);
  }
  if (cVar1 != '\x03') {
    return NAN;
  }
  puVar7 = (undefined4 *)0x1c0b90;
  if (*param1 == '\x03') {
    puVar7 = *(undefined4 **)(param1 + 0x10);
  }
  uVar14 = (uint)*(char *)((int)puVar7 + 0xb);
  uVar16 = puVar7[1];
  if (-1 < (int)uVar14) {
    uVar16 = uVar14;
  }
  if (uVar16 == 0) {
    return 0.0;
  }
  puVar11 = (undefined4 *)*puVar7;
  if (-1 < (int)uVar14) {
    puVar11 = puVar7;
  }
  while ((((*(char *)((int)puVar11 + uVar15) == ' ' ||
           (cVar1 = *(char *)((int)puVar11 + uVar15), cVar1 == '\t')) || (cVar1 == '\n')) ||
         (((cVar1 != '\v' && ((cVar1 == '\f' || (cVar1 == '\r')))) || (cVar1 == '\v'))))) {
    uVar15 = uVar15 + 1;
    if (uVar16 == uVar15) {
      return 0.0;
    }
  }
  uVar9 = uVar16;
  if (uVar15 < uVar16) {
    puVar11 = (undefined4 *)*puVar7;
    if (-1 < (int)uVar14) {
      puVar11 = puVar7;
    }
    while ((((pcVar8 = (char *)((int)puVar11 + (uVar9 - 1)), *pcVar8 == ' ' ||
             (cVar1 = *pcVar8, cVar1 == '\t')) || (cVar1 == '\n')) ||
           (((cVar1 != '\v' && ((cVar1 == '\f' || (cVar1 == '\r')))) || (cVar1 == '\v'))))) {
      uVar9 = uVar9 - 1;
      if (uVar9 <= uVar15) {
        return 0.0;
      }
    }
  }
  if (uVar9 == uVar15) {
    return 0.0;
  }
  if (uVar16 < uVar15) {
    unnamed_function_655();
    do {
      halt_trap();
    } while( true );
  }
  uVar10 = uVar16 - uVar15;
  if (uVar9 - uVar15 <= uVar16 - uVar15) {
    uVar10 = uVar9 - uVar15;
  }
  if (0x7fffffee < uVar10) {
    unnamed_function_209();
    do {
      halt_trap();
    } while( true );
  }
  puVar11 = (undefined4 *)*puVar7;
  if (uVar10 < 0xb) {
    uStack_4 = CONCAT13((char)uVar10,(undefined3)uStack_4);
    pppppppbVar3 = (byte *******)&pppppppbStack_c;
  }
  else {
    pppppppbVar3 = (byte *******)export::_Znwm((uVar10 & 0x7ffffff0) + 0x10);
    uStack_4 = (uVar10 & 0x7ffffff0) + 0x80000010;
    uStack_8 = uVar10;
    pppppppbStack_c = pppppppbVar3;
  }
  if (uVar10 != 0) {
    if (-1 < (int)uVar14) {
      puVar11 = puVar7;
    }
    memory_copy(0,0,uVar10,(int)puVar11 + uVar15,pppppppbVar3);
  }
  *(byte *)((int)pppppppbVar3 + uVar10) = 0;
  uVar16 = (uint)uStack_4._3_1_;
  uVar15 = uStack_8;
  if (-1 < (int)uVar16) {
    uVar15 = uVar16;
  }
  if (uVar15 == 8) {
    pppppppbVar3 = pppppppbStack_c;
    if (-1 < (int)uVar16) {
      pppppppbVar3 = (byte *******)&pppppppbStack_c;
    }
    if (*(longlong *)pppppppbVar3 == 0x7974696e69666e49) {
      dVar13 = INFINITY;
      goto code_r0x802caed2;
    }
  }
  iVar4 = unnamed_function_677(&pppppppbStack_c,0x12e3ed);
  if (iVar4 == 0) {
    iVar4 = unnamed_function_677(&pppppppbStack_c,0x12e3e3);
    if (iVar4 == 0) {
      uVar16 = (uint)uStack_4._3_1_;
      uVar15 = uStack_8;
      pppppppbVar3 = pppppppbStack_c;
      if (-1 < (int)uVar16) {
        uVar15 = uVar16;
        pppppppbVar3 = (byte *******)&pppppppbStack_c;
      }
      pppppppbVar2 = pppppppbVar3;
      if (uVar15 < 3) {
        for (; uVar15 != 0; uVar15 = uVar15 - 1) {
code_r0x802cae5e:
          uVar16 = (uint)*(byte *)pppppppbVar2;
          if (((9 < (uVar16 - 0x30 & 0xff)) &&
              ((1 << (uVar16 - 0x2b & 0x1f) & 0x400000dU) == 0 || 0x1a < uVar16 - 0x2b)) &&
             (uVar16 != 0x65)) {
            dVar13 = NAN;
            goto code_r0x802caed2;
          }
          pppppppbVar2 = (byte *******)((int)pppppppbVar2 + 1);
        }
        pcStack_10 = (char *)0x0;
        dVar6 = unnamed_function_14765(pppppppbVar3,&pcStack_10);
        dVar13 = NAN;
        if (*pcStack_10 == '\0') {
          dVar13 = dVar6;
        }
      }
      else {
        if (*(byte *)pppppppbVar3 != 0x30) goto code_r0x802cae5e;
        pppppppbVar12 = pppppppbStack_c;
        if (-1 < (int)uVar16) {
          pppppppbVar12 = (byte *******)&pppppppbStack_c;
        }
        if ((*(byte *)((int)pppppppbVar12 + 1) | 0x20) != 0x78) goto code_r0x802cae5e;
        pcStack_10 = (char *)0x0;
        uVar5 = unnamed_function_14735((byte *)((int)pppppppbVar12 + 2),&pcStack_10,0x10);
        dVar13 = NAN;
        if (*pcStack_10 == '\0') {
          dVar13 = (double)uVar5;
        }
      }
    }
    else {
      dVar13 = -INFINITY;
    }
  }
  else {
    dVar13 = INFINITY;
  }
code_r0x802caed2:
  if (-1 < uStack_4) {
    return dVar13;
  }
  unnamed_function_14769(pppppppbStack_c);
  return dVar13;
}



/* F2743   WASM index 2743  Address 0x802caf11 */

void unnamed_function_2743(int param1)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  
  piVar3 = (int *)*(int *)(param1 + 0x120);
  while (piVar3 != (int *)0x0) {
    iVar1 = *piVar3;
    if (*(char *)((int)piVar3 + 0x13) < '\0') {
      unnamed_function_14769(piVar3[2]);
    }
    unnamed_function_14769(piVar3);
    piVar3 = (int *)iVar1;
  }
  iVar1 = *(int *)(param1 + 0x118);
  *(undefined4 *)(param1 + 0x118) = 0;
  if (iVar1 != 0) {
    unnamed_function_14769(iVar1);
  }
  iVar1 = *(int *)(param1 + 0x10c);
  if (iVar1 != 0) {
    iVar4 = iVar1;
    if (*(int *)(param1 + 0x110) != 0) {
      iVar4 = *(int *)(param1 + 0x110) * 0x3c;
      do {
        unnamed_function_2744(iVar4 + iVar1 + -0x3c);
        iVar4 = iVar4 + -0x3c;
      } while (iVar4 != 0);
      iVar4 = *(int *)(param1 + 0x10c);
    }
    *(int *)(param1 + 0x110) = (iVar1 - iVar4) / 0x3c;
    unnamed_function_14769(iVar4);
  }
  iVar1 = *(int *)(param1 + 0x100);
  if (iVar1 != 0) {
    iVar4 = iVar1;
    if (*(int *)(param1 + 0x104) != 0) {
      iVar4 = *(int *)(param1 + 0x104) << 3;
      do {
        piVar3 = *(int **)(iVar4 + iVar1 + -4);
        if ((piVar3 != (int *)0x0) && (iVar5 = piVar3[1], piVar3[1] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
          iVar5 = piVar3[2];
          if ((iVar5 == 0) || (piVar3[2] = iVar5 + -1, iVar5 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
          }
        }
        iVar4 = iVar4 + -8;
      } while (iVar4 != 0);
      iVar4 = *(int *)(param1 + 0x100);
    }
    *(int *)(param1 + 0x104) = iVar1 - iVar4 >> 3;
    unnamed_function_14769(iVar4);
  }
  if (*(int *)(param1 + 0xf4) != 0) {
    *(undefined4 *)(param1 + 0xf8) = 0;
    unnamed_function_14769(*(int *)(param1 + 0xf4));
  }
  uVar2 = *(uint *)(*(int *)(param1 + 0xcc) + 4);
  if (uVar2 != 0) {
    (**(code **)((ulonglong)uVar2 * 4))(*(undefined4 *)(param1 + 0xc0));
  }
  uVar2 = *(uint *)(*(int *)(param1 + 0xbc) + 4);
  if (uVar2 != 0) {
    (**(code **)((ulonglong)uVar2 * 4))(*(undefined4 *)(param1 + 0xb0));
  }
  uVar2 = *(uint *)(*(int *)(param1 + 0xac) + 4);
  if (uVar2 != 0) {
    (**(code **)((ulonglong)uVar2 * 4))(*(undefined4 *)(param1 + 0xa0));
  }
  piVar3 = *(int **)(param1 + 0x58);
  if ((piVar3 != (int *)0x0) && (iVar1 = piVar3[1], piVar3[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
    iVar1 = piVar3[2];
    if ((iVar1 == 0) || (piVar3[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  piVar3 = *(int **)(param1 + 0x3c);
  if ((piVar3 != (int *)0x0) && (iVar1 = piVar3[1], piVar3[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
    iVar1 = piVar3[2];
    if ((iVar1 == 0) || (piVar3[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  piVar3 = *(int **)(param1 + 0x34);
  if ((piVar3 != (int *)0x0) && (iVar1 = piVar3[1], piVar3[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
    iVar1 = piVar3[2];
    if ((iVar1 == 0) || (piVar3[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  piVar3 = *(int **)(param1 + 0x2c);
  if ((piVar3 != (int *)0x0) && (iVar1 = piVar3[1], piVar3[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
    iVar1 = piVar3[2];
    if ((iVar1 == 0) || (piVar3[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  piVar3 = *(int **)(param1 + 0x24);
  if ((piVar3 != (int *)0x0) && (iVar1 = piVar3[1], piVar3[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
    iVar1 = piVar3[2];
    if ((iVar1 == 0) || (piVar3[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  piVar3 = *(int **)(param1 + 0x1c);
  if ((piVar3 != (int *)0x0) && (iVar1 = piVar3[1], piVar3[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
    iVar1 = piVar3[2];
    if ((iVar1 == 0) || (piVar3[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  piVar3 = *(int **)(param1 + 0x14);
  if ((piVar3 != (int *)0x0) && (iVar1 = piVar3[1], piVar3[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
    iVar1 = piVar3[2];
    if ((iVar1 == 0) || (piVar3[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  return;
}



/* F2744   WASM index 2744  Address 0x802cb330 */

void unnamed_function_2744(int param1)

{
  if (*(int *)(param1 + 0x2c) != 0) {
    *(undefined4 *)(param1 + 0x30) = 0;
    unnamed_function_14769(*(int *)(param1 + 0x2c));
  }
  if (*(int *)(param1 + 0x20) != 0) {
    *(undefined4 *)(param1 + 0x24) = 0;
    unnamed_function_14769(*(int *)(param1 + 0x20));
  }
  if (*(int *)(param1 + 0x14) != 0) {
    *(undefined4 *)(param1 + 0x18) = 0;
    unnamed_function_14769(*(int *)(param1 + 0x14));
  }
  if (*(int *)(param1 + 8) != 0) {
    *(undefined4 *)(param1 + 0xc) = 0;
    unnamed_function_14769(*(int *)(param1 + 8));
  }
  return;
}



/* F2745   WASM index 2745  Address 0x802cb3a6 */

void unnamed_function_2745(int *param1,int *param2)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 uVar13;
  undefined1 uVar14;
  undefined2 uVar15;
  undefined2 uVar16;
  undefined1 uVar17;
  undefined1 uVar18;
  undefined1 uVar19;
  undefined1 uVar20;
  undefined1 uVar21;
  undefined1 uVar22;
  undefined1 uVar23;
  undefined1 uVar24;
  float *pfVar25;
  ushort *puVar26;
  float *pfVar27;
  undefined1 auVar28 [16];
  float *pfVar29;
  float *pfVar30;
  int iVar31;
  int iVar32;
  undefined1 (*pauVar33) [16];
  int *piVar34;
  int *piVar35;
  undefined8 *puVar36;
  int *piVar37;
  int iVar38;
  int *piVar39;
  int *piVar40;
  uint uVar41;
  uint uVar42;
  undefined1 (*pauVar43) [16];
  uint uVar44;
  int param1_00;
  int param1_01;
  int iVar45;
  int iVar46;
  undefined1 *puVar47;
  undefined1 *puVar48;
  int iVar49;
  uint uVar50;
  int *piVar51;
  int iVar52;
  int *piVar53;
  undefined4 *puVar54;
  undefined4 param1_02;
  int *piVar55;
  undefined4 uVar56;
  undefined1 auVar57 [16];
  double dVar58;
  ushort uVar59;
  int *piVar60;
  float fVar103;
  uint uVar61;
  float fVar104;
  uint uVar62;
  int iVar63;
  int iVar64;
  double dVar65;
  undefined1 unaff_s1o [16];
  undefined1 auVar95 [12];
  undefined1 auVar66 [16];
  undefined1 auVar67 [16];
  undefined1 auVar68 [16];
  undefined1 auVar69 [16];
  undefined1 auVar70 [16];
  undefined1 auVar71 [16];
  undefined1 auVar72 [16];
  undefined1 auVar73 [16];
  undefined1 auVar74 [16];
  undefined1 auVar75 [16];
  undefined1 auVar76 [16];
  undefined1 auVar77 [16];
  undefined1 auVar78 [16];
  undefined1 auVar79 [16];
  undefined1 auVar80 [16];
  undefined1 auVar81 [16];
  undefined1 auVar82 [16];
  undefined1 auVar83 [16];
  undefined1 auVar84 [16];
  undefined1 auVar85 [16];
  undefined1 auVar86 [16];
  undefined1 auVar87 [16];
  undefined1 auVar88 [16];
  undefined1 auVar89 [16];
  undefined1 auVar90 [16];
  undefined1 auVar91 [16];
  undefined1 auVar92 [16];
  undefined1 auVar93 [16];
  undefined1 auVar94 [16];
  int iVar96;
  int iVar97;
  undefined1 auVar98 [16];
  undefined1 auVar99 [16];
  double *pdVar100;
  double *pdVar101;
  undefined1 auVar102 [16];
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined1 (*pauStack_a8) [16];
  int iStack_a4;
  int iStack_a0;
  undefined8 uStack_9c;
  int iStack_94;
  int iStack_90;
  int iStack_8c;
  undefined8 uStack_88;
  int iStack_80;
  int iStack_7c;
  int iStack_78;
  undefined8 uStack_74;
  int iStack_6c;
  int iStack_68;
  int iStack_64;
  undefined8 uStack_60;
  float *pfStack_58;
  int iStack_54;
  uint uStack_50;
  undefined8 uStack_4c;
  float *pfStack_44;
  int iStack_40;
  uint uStack_3c;
  undefined8 uStack_38;
  undefined2 uStack_30;
  undefined1 uStack_2e;
  undefined1 uStack_2d;
  undefined1 uStack_2c;
  undefined1 uStack_2b;
  undefined1 uStack_2a;
  undefined1 uStack_29;
  undefined1 uStack_28;
  undefined2 uStack_27;
  char cStack_25;
  int *piStack_24;
  int *piStack_20;
  int iStack_1c;
  int *piStack_18;
  undefined2 *puStack_10;
  int aiStack_c [2];
  int *piStack_4;
  
  auVar95 = unaff_s1o._4_12_;
  piVar37 = (int *)*param1;
  iVar38 = *piVar37;
  if (*(int *)(iVar38 + 0x100) != 0) {
    piVar39 = *(int **)(iVar38 + 0xfc);
    piVar40 = piVar39 + *(int *)(iVar38 + 0x100) * 0xf;
    iVar38 = *(int *)(iVar38 + 0xe0);
    do {
      if (piVar39[1] < param2[1]) {
        piVar60 = (int *)(*param2 + piVar39[1] * 8);
        iStack_1c = *piVar60;
        piVar60 = (int *)piVar60[1];
        if (piVar60 != (int *)0x0) {
          piVar60[1] = piVar60[1] + 1;
        }
        piStack_18 = piVar60;
        if ((iStack_1c != 0) && (uVar41 = piVar39[0xe], uVar41 != 0)) {
          pfVar30 = (float *)0x0;
          uVar42 = piVar39[3];
          if (uVar42 == 0) {
            pfVar29 = (float *)0x0;
            iVar64 = 0;
          }
          else {
            if (0x3fffffff < uVar42) goto code_r0x802ccdf1;
            pauVar43 = (undefined1 (*) [16])piVar39[2];
            pfVar29 = (float *)export::_Znwm(uVar42 << 2);
            uVar44 = uVar42 * 8 - 8;
            pfVar25 = pfVar29;
            pauVar33 = pauVar43;
            if (uVar44 == 0) {
code_r0x802cb4fe:
              do {
                auVar67._8_8_ = auVar95._4_8_;
                auVar67._0_8_ = *(double *)*pauVar33;
                auVar95 = auVar67._4_12_;
                *pfVar25 = (float)auVar67._0_8_;
                pfVar25 = pfVar25 + 1;
                pauVar33 = (undefined1 (*) [16])(*pauVar33 + 8);
              } while (pauVar33 != (undefined1 (*) [16])(*pauVar43 + uVar42 * 8));
            }
            else {
              uVar62 = (uVar44 >> 3) + 1;
              uVar50 = uVar62 & 0x3ffffffe;
              pfVar25 = pfVar29 + uVar50;
              pfVar27 = pfVar29;
              uVar44 = uVar50;
              do {
                fVar103 = (float)SUB168(*pauVar33,0);
                auVar93._4_4_ = fVar103;
                auVar93._8_4_ = fVar103;
                auVar93._12_4_ = fVar103;
                auVar66._8_8_ = auVar93._8_8_;
                auVar66._0_8_ = CONCAT44((float)SUB168(*pauVar33,8),fVar103);
                *(undefined8 *)pfVar27 = auVar66._0_8_;
                auVar95 = auVar66._4_12_;
                pauVar33 = pauVar33 + 1;
                pfVar27 = pfVar27 + 2;
                uVar44 = uVar44 - 2;
              } while (uVar44 != 0);
              pauVar33 = (undefined1 (*) [16])(*pauVar43 + uVar50 * 8);
              if (uVar50 != uVar62) goto code_r0x802cb4fe;
            }
            iVar64 = (int)pfVar25 - (int)pfVar29 >> 2;
          }
          uVar44 = piVar39[6];
          if (uVar44 == 0) {
            iVar52 = 0;
          }
          else {
            if (0x3fffffff < uVar44) {
code_r0x802ccdf1:
              unnamed_function_201();
              do {
                halt_trap();
              } while( true );
            }
            pauVar43 = (undefined1 (*) [16])piVar39[5];
            pfVar30 = (float *)export::_Znwm(uVar44 << 2);
            uVar62 = uVar44 * 8 - 8;
            pfVar25 = pfVar30;
            pauVar33 = pauVar43;
            if (uVar62 == 0) {
code_r0x802cb5dc:
              do {
                auVar70._8_8_ = auVar95._4_8_;
                auVar70._0_8_ = *(double *)*pauVar33;
                auVar95 = auVar70._4_12_;
                *pfVar25 = (float)auVar70._0_8_;
                pfVar25 = pfVar25 + 1;
                pauVar33 = (undefined1 (*) [16])(*pauVar33 + 8);
              } while (pauVar33 != (undefined1 (*) [16])(*pauVar43 + uVar44 * 8));
            }
            else {
              uVar50 = (uVar62 >> 3) + 1;
              uVar61 = uVar50 & 0x3ffffffe;
              pfVar25 = pfVar30 + uVar61;
              pfVar27 = pfVar30;
              uVar62 = uVar61;
              do {
                fVar104 = (float)SUB168(*pauVar33,0);
                auVar68._4_4_ = fVar104;
                auVar68._8_4_ = fVar104;
                auVar68._12_4_ = fVar104;
                auVar69._8_8_ = auVar68._8_8_;
                auVar69._0_8_ = CONCAT44((float)SUB168(*pauVar33,8),fVar104);
                *(undefined8 *)pfVar27 = auVar69._0_8_;
                auVar95 = auVar69._4_12_;
                pauVar33 = pauVar33 + 1;
                pfVar27 = pfVar27 + 2;
                uVar62 = uVar62 - 2;
              } while (uVar62 != 0);
              pauVar33 = (undefined1 (*) [16])(*pauVar43 + uVar61 * 8);
              if (uVar61 != uVar50) goto code_r0x802cb5dc;
            }
            iVar52 = (int)pfVar25 - (int)pfVar30 >> 2;
          }
          iVar97 = 0;
          iVar31 = 0;
          iVar32 = 0;
          param1_00 = uVar41 * 0xc;
          if (param1_00 != 0) {
            if (param1_00 < 0) goto code_r0x802ccdf6;
            iVar31 = export::_Znwm(param1_00);
            memory_fill(0,param1_00,0,iVar31);
            iVar32 = export::_Znwm(param1_00);
            memory_fill(0,param1_00,0,iVar32);
          }
          param1_01 = uVar41 << 3;
          if (param1_01 != 0) {
            if (param1_01 < 0) {
code_r0x802ccdf6:
              unnamed_function_201();
              do {
                halt_trap();
              } while( true );
            }
            iVar97 = export::_Znwm(param1_01);
            memory_fill(0,param1_01,0,iVar97);
          }
          iVar45 = uVar41 << 2;
          if (iVar45 != 0) {
            iVar46 = piVar39[8];
            iVar49 = 0;
            iVar63 = 0;
            uVar62 = 0;
            do {
              puVar47 = (undefined1 *)(iVar63 + iVar31);
              auVar71._8_8_ = auVar95._4_8_;
              pdVar100 = (double *)(iVar49 + iVar46);
              dVar65 = 255.0;
              if (*pdVar100 * 255.0 <= 255.0) {
                dVar65 = *pdVar100 * 255.0;
              }
              auVar71._0_8_ = (longlong)dVar65 << 1;
              if (auVar71._0_8_ < 0xffe0000000000000) {
                if (0.0 <= dVar65) {
                  dVar65 = FLOOR(dVar65);
                }
                else {
                  dVar65 = CEIL(dVar65);
                }
                dVar58 = dVar65 * 2.3283064365386963e-10;
                if (0.0 <= dVar58) {
                  dVar58 = FLOOR(dVar58);
                }
                else {
                  dVar58 = CEIL(dVar58);
                }
                dVar58 = (double)((ulonglong)ABS(dVar65 - dVar58 * 4294967296.0) |
                                 (ulonglong)dVar65 & 0x8000000000000000);
                dVar65 = dVar58 + 4294967296.0;
                if (0.0 <= dVar58) {
                  dVar65 = dVar58;
                }
                auVar72._8_8_ = auVar71._8_8_;
                auVar72._0_8_ = dVar65;
                auVar73._4_12_ = auVar72._4_12_;
                auVar73._0_4_ = (int)dVar65;
              }
              else {
                auVar7._12_4_ = 0;
                auVar7._0_12_ = auVar71._4_12_;
                auVar73 = auVar7 << 0x20;
              }
              *puVar47 = auVar73[0];
              puVar48 = (undefined1 *)(iVar63 + iVar32);
              auVar74._8_8_ = auVar73._8_8_;
              pdVar101 = (double *)(piVar39[0xb] + iVar49);
              dVar65 = 255.0;
              if (*pdVar101 * 255.0 <= 255.0) {
                dVar65 = *pdVar101 * 255.0;
              }
              auVar74._0_8_ = (longlong)dVar65 << 1;
              if (auVar74._0_8_ < 0xffe0000000000000) {
                if (0.0 <= dVar65) {
                  dVar65 = FLOOR(dVar65);
                }
                else {
                  dVar65 = CEIL(dVar65);
                }
                dVar58 = dVar65 * 2.3283064365386963e-10;
                if (0.0 <= dVar58) {
                  dVar58 = FLOOR(dVar58);
                }
                else {
                  dVar58 = CEIL(dVar58);
                }
                dVar58 = (double)((ulonglong)ABS(dVar65 - dVar58 * 4294967296.0) |
                                 (ulonglong)dVar65 & 0x8000000000000000);
                dVar65 = dVar58 + 4294967296.0;
                if (0.0 <= dVar58) {
                  dVar65 = dVar58;
                }
                auVar75._8_8_ = auVar74._8_8_;
                auVar75._0_8_ = dVar65;
                auVar76._4_12_ = auVar75._4_12_;
                auVar76._0_4_ = (int)dVar65;
              }
              else {
                auVar8._12_4_ = 0;
                auVar8._0_12_ = auVar74._4_12_;
                auVar76 = auVar8 << 0x20;
              }
              *puVar48 = auVar76[0];
              auVar77._8_8_ = auVar76._8_8_;
              dVar65 = 255.0;
              if (pdVar100[1] * 255.0 <= 255.0) {
                dVar65 = pdVar100[1] * 255.0;
              }
              auVar77._0_8_ = (longlong)dVar65 << 1;
              if (auVar77._0_8_ < 0xffe0000000000000) {
                if (0.0 <= dVar65) {
                  dVar65 = FLOOR(dVar65);
                }
                else {
                  dVar65 = CEIL(dVar65);
                }
                dVar58 = dVar65 * 2.3283064365386963e-10;
                if (0.0 <= dVar58) {
                  dVar58 = FLOOR(dVar58);
                }
                else {
                  dVar58 = CEIL(dVar58);
                }
                dVar58 = (double)((ulonglong)ABS(dVar65 - dVar58 * 4294967296.0) |
                                 (ulonglong)dVar65 & 0x8000000000000000);
                dVar65 = dVar58 + 4294967296.0;
                if (0.0 <= dVar58) {
                  dVar65 = dVar58;
                }
                auVar78._8_8_ = auVar77._8_8_;
                auVar78._0_8_ = dVar65;
                auVar79._4_12_ = auVar78._4_12_;
                auVar79._0_4_ = (int)dVar65;
              }
              else {
                auVar9._12_4_ = 0;
                auVar9._0_12_ = auVar77._4_12_;
                auVar79 = auVar9 << 0x20;
              }
              puVar47[1] = auVar79[0];
              auVar80._8_8_ = auVar79._8_8_;
              dVar65 = 255.0;
              if (pdVar101[1] * 255.0 <= 255.0) {
                dVar65 = pdVar101[1] * 255.0;
              }
              auVar80._0_8_ = (longlong)dVar65 << 1;
              if (auVar80._0_8_ < 0xffe0000000000000) {
                if (0.0 <= dVar65) {
                  dVar65 = FLOOR(dVar65);
                }
                else {
                  dVar65 = CEIL(dVar65);
                }
                dVar58 = dVar65 * 2.3283064365386963e-10;
                if (0.0 <= dVar58) {
                  dVar58 = FLOOR(dVar58);
                }
                else {
                  dVar58 = CEIL(dVar58);
                }
                dVar58 = (double)((ulonglong)ABS(dVar65 - dVar58 * 4294967296.0) |
                                 (ulonglong)dVar65 & 0x8000000000000000);
                dVar65 = dVar58 + 4294967296.0;
                if (0.0 <= dVar58) {
                  dVar65 = dVar58;
                }
                auVar81._8_8_ = auVar80._8_8_;
                auVar81._0_8_ = dVar65;
                auVar82._4_12_ = auVar81._4_12_;
                auVar82._0_4_ = (int)dVar65;
              }
              else {
                auVar10._12_4_ = 0;
                auVar10._0_12_ = auVar80._4_12_;
                auVar82 = auVar10 << 0x20;
              }
              puVar48[1] = auVar82[0];
              auVar83._8_8_ = auVar82._8_8_;
              dVar65 = 255.0;
              if (pdVar100[2] * 255.0 <= 255.0) {
                dVar65 = pdVar100[2] * 255.0;
              }
              auVar83._0_8_ = (longlong)dVar65 << 1;
              if (auVar83._0_8_ < 0xffe0000000000000) {
                if (0.0 <= dVar65) {
                  dVar65 = FLOOR(dVar65);
                }
                else {
                  dVar65 = CEIL(dVar65);
                }
                dVar58 = dVar65 * 2.3283064365386963e-10;
                if (0.0 <= dVar58) {
                  dVar58 = FLOOR(dVar58);
                }
                else {
                  dVar58 = CEIL(dVar58);
                }
                dVar58 = (double)((ulonglong)ABS(dVar65 - dVar58 * 4294967296.0) |
                                 (ulonglong)dVar65 & 0x8000000000000000);
                dVar65 = dVar58 + 4294967296.0;
                if (0.0 <= dVar58) {
                  dVar65 = dVar58;
                }
                auVar84._8_8_ = auVar83._8_8_;
                auVar84._0_8_ = dVar65;
                auVar85._4_12_ = auVar84._4_12_;
                auVar85._0_4_ = (int)dVar65;
              }
              else {
                auVar11._12_4_ = 0;
                auVar11._0_12_ = auVar83._4_12_;
                auVar85 = auVar11 << 0x20;
              }
              puVar47[2] = auVar85[0];
              auVar86._8_8_ = auVar85._8_8_;
              dVar65 = 255.0;
              if (pdVar101[2] * 255.0 <= 255.0) {
                dVar65 = pdVar101[2] * 255.0;
              }
              auVar86._0_8_ = (longlong)dVar65 << 1;
              if (auVar86._0_8_ < 0xffe0000000000000) {
                if (0.0 <= dVar65) {
                  dVar65 = FLOOR(dVar65);
                }
                else {
                  dVar65 = CEIL(dVar65);
                }
                dVar58 = dVar65 * 2.3283064365386963e-10;
                if (0.0 <= dVar58) {
                  dVar58 = FLOOR(dVar58);
                }
                else {
                  dVar58 = CEIL(dVar58);
                }
                dVar58 = (double)((ulonglong)ABS(dVar65 - dVar58 * 4294967296.0) |
                                 (ulonglong)dVar65 & 0x8000000000000000);
                dVar65 = dVar58 + 4294967296.0;
                if (0.0 <= dVar58) {
                  dVar65 = dVar58;
                }
                auVar87._8_8_ = auVar86._8_8_;
                auVar87._0_8_ = dVar65;
                auVar88._4_12_ = auVar87._4_12_;
                auVar88._0_4_ = (int)dVar65;
              }
              else {
                auVar12._12_4_ = 0;
                auVar12._0_12_ = auVar86._4_12_;
                auVar88 = auVar12 << 0x20;
              }
              puVar48[2] = auVar88[0];
              auVar95 = auVar88._4_12_;
              iVar96 = (uVar62 & 6) * 4;
              ((char *)(uVar62 + iVar97))[1] = -*(char *)(iVar96 + 0x18b244);
              *(char *)(uVar62 + iVar97) = -*(char *)(iVar96 + 0x18b240);
              iVar49 = iVar49 + 0x18;
              iVar63 = iVar63 + 3;
              uVar62 = uVar62 + 2;
              iVar45 = iVar45 + -1;
            } while (iVar45 != 0);
          }
          iVar45 = uVar41 * 6;
          if (iVar45 == 0) {
            pauVar33 = (undefined1 (*) [16])0x0;
            iVar49 = 0;
          }
          else {
            if (iVar45 < 0) {
              unnamed_function_201();
              do {
                halt_trap();
              } while( true );
            }
            pauVar33 = (undefined1 (*) [16])export::_Znwm(param1_00);
            if (param1_00 != 0) {
              memory_fill(0,param1_00,0,pauVar33);
            }
            iVar49 = param1_00 >> 1;
          }
          if (0 < (int)uVar41) {
            uVar62 = 0;
            if (7 < uVar41) {
              auVar28._8_8_ = 0x7000600050004;
              auVar28._0_8_ = 0x3000200010000;
              uVar62 = uVar41 & 0x7ffffff8;
              pauVar43 = pauVar33;
              uVar50 = uVar62;
              do {
                auVar93 = i16x8_shl(2,auVar28);
                auVar98._8_8_ = 0x1000100010001;
                auVar98._0_8_ = 0x1000100010001;
                auVar98 = auVar93 | auVar98;
                auVar99._8_8_ = 0x2000200020002;
                auVar99._0_8_ = 0x2000200020002;
                auVar99 = auVar93 | auVar99;
                auVar102._8_8_ = 0x3000300030003;
                auVar102._0_8_ = 0x3000300030003;
                auVar102 = auVar93 | auVar102;
                auVar1[2] = auVar102[0xc];
                auVar1._0_2_ = auVar99._12_2_;
                auVar1[3] = auVar102[0xd];
                auVar1[4] = auVar93[0xe];
                auVar1[5] = auVar93[0xf];
                auVar1[6] = auVar98[0xe];
                auVar1[7] = auVar98[0xf];
                auVar1[8] = auVar99[0xe];
                auVar1[9] = auVar99[0xf];
                auVar1[10] = auVar93[0xe];
                auVar1[0xb] = auVar93[0xf];
                auVar1[0xc] = auVar99[0xe];
                auVar1[0xd] = auVar99[0xf];
                auVar1[0xe] = auVar102[0xe];
                auVar1[0xf] = auVar102[0xf];
                pauVar43[5] = auVar1;
                auVar2[2] = auVar93[10];
                auVar2._0_2_ = auVar99._10_2_;
                auVar2[3] = auVar93[0xb];
                auVar2[4] = auVar99[10];
                auVar2[5] = auVar99[0xb];
                auVar2[6] = auVar102[10];
                auVar2[7] = auVar102[0xb];
                auVar2[8] = auVar93[0xc];
                auVar2[9] = auVar93[0xd];
                auVar2[10] = auVar98[0xc];
                auVar2[0xb] = auVar98[0xd];
                auVar2[0xc] = auVar99[0xc];
                auVar2[0xd] = auVar99[0xd];
                auVar2[0xe] = auVar93[0xc];
                auVar2[0xf] = auVar93[0xd];
                pauVar43[4] = auVar2;
                auVar3[2] = auVar98[8];
                auVar3._0_2_ = auVar93._8_2_;
                auVar3[3] = auVar98[9];
                auVar3[4] = auVar99[8];
                auVar3[5] = auVar99[9];
                auVar3[6] = auVar93[8];
                auVar3[7] = auVar93[9];
                auVar3[8] = auVar99[8];
                auVar3[9] = auVar99[9];
                auVar3[10] = auVar102[8];
                auVar3[0xb] = auVar102[9];
                auVar3[0xc] = auVar93[10];
                auVar3[0xd] = auVar93[0xb];
                auVar3[0xe] = auVar98[10];
                auVar3[0xf] = auVar98[0xb];
                pauVar43[3] = auVar3;
                auVar4[2] = auVar102[4];
                auVar4._0_2_ = auVar99._4_2_;
                auVar4[3] = auVar102[5];
                auVar4[4] = auVar93[6];
                auVar4[5] = auVar93[7];
                auVar4[6] = auVar98[6];
                auVar4[7] = auVar98[7];
                auVar4[8] = auVar99[6];
                auVar4[9] = auVar99[7];
                auVar4[10] = auVar93[6];
                auVar4[0xb] = auVar93[7];
                auVar4[0xc] = auVar99[6];
                auVar4[0xd] = auVar99[7];
                auVar4[0xe] = auVar102[6];
                auVar4[0xf] = auVar102[7];
                pauVar43[2] = auVar4;
                auVar5[2] = auVar93[2];
                auVar5._0_2_ = auVar99._2_2_;
                auVar5[3] = auVar93[3];
                auVar5[4] = auVar99[2];
                auVar5[5] = auVar99[3];
                auVar5[6] = auVar102[2];
                auVar5[7] = auVar102[3];
                auVar5[8] = auVar93[4];
                auVar5[9] = auVar93[5];
                auVar5[10] = auVar98[4];
                auVar5[0xb] = auVar98[5];
                auVar5[0xc] = auVar99[4];
                auVar5[0xd] = auVar99[5];
                auVar5[0xe] = auVar93[4];
                auVar5[0xf] = auVar93[5];
                pauVar43[1] = auVar5;
                auVar6[2] = auVar98[0];
                auVar6._0_2_ = auVar93._0_2_;
                auVar6[3] = auVar98[1];
                auVar6[4] = auVar99[0];
                auVar6[5] = auVar99[1];
                auVar6[6] = auVar93[0];
                auVar6[7] = auVar93[1];
                auVar6[8] = auVar99[0];
                auVar6[9] = auVar99[1];
                auVar6[10] = auVar102[0];
                auVar6[0xb] = auVar102[1];
                auVar6[0xc] = auVar93[2];
                auVar6[0xd] = auVar93[3];
                auVar6[0xe] = auVar98[2];
                auVar6[0xf] = auVar98[3];
                *pauVar43 = auVar6;
                pauVar43 = pauVar43 + 6;
                auVar57._0_2_ = auVar28._0_2_ + 8;
                auVar57._2_2_ = auVar28._2_2_ + 8;
                auVar57._4_2_ = auVar28._4_2_ + 8;
                auVar57._6_2_ = auVar28._6_2_ + 8;
                auVar57._8_2_ = auVar28._8_2_ + 8;
                auVar57._10_2_ = auVar28._10_2_ + 8;
                auVar57._12_2_ = auVar28._12_2_ + 8;
                auVar57._14_2_ = auVar28._14_2_ + 8;
                uVar50 = uVar50 - 8;
                auVar28 = auVar57;
              } while (uVar50 != 0);
              if (uVar62 == uVar41) goto code_r0x802cbd4c;
            }
            puVar26 = (ushort *)(*pauVar33 + uVar62 * 0xc);
            do {
              uVar59 = (ushort)(uVar62 << 2);
              puVar26[3] = uVar59;
              *puVar26 = uVar59;
              puVar26[5] = uVar59 | 3;
              puVar26[4] = uVar59 | 2;
              puVar26[2] = uVar59 | 2;
              puVar26[1] = uVar59 | 1;
              puVar26 = puVar26 + 6;
              uVar62 = uVar62 + 1;
            } while (uVar41 != uVar62);
          }
code_r0x802cbd4c:
          piStack_20 = (int *)export::_Znwm(0xf0);
          *piStack_20 = 0x175754;
          piStack_20[1] = 0;
          piStack_20[2] = 0;
          memory_fill(0,0xa8,0,piStack_20 + 0x12);
          iVar63 = iRam001e4880 + 1;
          auVar89._8_8_ = 0xfff0000000000000;
          auVar89._0_8_ = 0xfff0000000000000;
          iRam001e4880 = iVar63;
          *(undefined1 (*) [16])(piStack_20 + 0x1c) = auVar89;
          auVar90._8_8_ = 0xfff0000000000000;
          auVar90._0_8_ = 0x7ff0000000000000;
          *(undefined1 (*) [16])(piStack_20 + 0x18) = auVar90;
          auVar91._8_8_ = 0x7ff0000000000000;
          auVar91._0_8_ = 0x7ff0000000000000;
          *(undefined1 (*) [16])(piStack_20 + 0x14) = auVar91;
          piStack_20[4] = iVar63;
          *(undefined1 (*) [16])(piStack_20 + 5) = ZEXT816(0);
          *(undefined1 (*) [16])(piStack_20 + 9) = ZEXT816(0);
          *(undefined1 (*) [16])(piStack_20 + 0xd) = ZEXT816(0);
          piStack_20[0x20] = 0;
          piStack_20[0x21] = 0;
          *(undefined2 *)(piStack_20 + 0x12) = 0;
          piStack_20[0x11] = -1;
          *(undefined1 (*) [16])(piStack_20 + 0x22) = ZEXT816(0);
          piStack_20[0x29] = 0x7fffffff;
          piStack_20[0x2a] = -1;
          *(undefined1 *)(piStack_20 + 0x28) = 0;
          piStack_20[0x26] = 0;
          piStack_20[0x27] = -0x40100000;
          piStack_20[0x2f] = 0;
          piStack_20[0x30] = 0x3f800000;
          *(undefined1 (*) [16])(piStack_20 + 0x2b) = ZEXT816(0);
          *(undefined1 (*) [16])(piStack_20 + 0x36) = ZEXT816(0);
          *(undefined1 (*) [16])(piStack_20 + 0x31) = ZEXT816(0);
          piStack_20[0x35] = 0x3f800000;
          piStack_20[0x3a] = 0x3f800000;
          piVar34 = piStack_20 + 4;
          uStack_28 = 0;
          uStack_30 = 0x6f70;
          uStack_2e = 0x73;
          uStack_2d = 0x69;
          uStack_2c = 0x74;
          uStack_2b = 0x69;
          uStack_2a = 0x6f;
          uStack_29 = 0x6e;
          cStack_25 = '\b';
          pfStack_44 = pfVar29;
          iStack_40 = iVar64;
          uStack_3c = uVar42;
          piStack_24 = piVar34;
          unnamed_function_6753(&uStack_38,&pfStack_44,3);
          uStack_b0 = uStack_38;
          unnamed_function_6758(piVar34,&uStack_30,&uStack_b0);
          if (pfStack_44 != (float *)0x0) {
            iStack_40 = 0;
            unnamed_function_14769(pfStack_44);
          }
          if (cStack_25 < '\0') {
            unnamed_function_14769(CONCAT13(uStack_2d,CONCAT12(uStack_2e,uStack_30)));
          }
          piVar34 = piStack_24;
          cStack_25 = '\a';
          uStack_29 = 0;
          uStack_30 = (undefined2)uRam00133408;
          uStack_2e = (undefined1)((uint)uRam00133408 >> 0x10);
          uStack_2d = uRam00133408._3_1_;
          uStack_2c = (undefined1)uRam0013340c;
          uStack_2b = (undefined1)((uint3)uRam0013340c >> 8);
          uStack_2a = (undefined1)((uint3)uRam0013340c >> 0x10);
          pfStack_58 = pfVar30;
          iStack_54 = iVar52;
          uStack_50 = uVar44;
          unnamed_function_6753(&uStack_4c,&pfStack_58,2);
          uStack_b8 = uStack_4c;
          unnamed_function_6758(piVar34,&uStack_30,&uStack_b8);
          if (pfStack_58 != (float *)0x0) {
            iStack_54 = 0;
            unnamed_function_14769(pfStack_58);
          }
          if (cStack_25 < '\0') {
            unnamed_function_14769(CONCAT13(uStack_2d,CONCAT12(uStack_2e,uStack_30)));
          }
          piVar34 = piStack_24;
          cStack_25 = '\x05';
          uStack_2b = 0;
          uStack_30 = (undefined2)uRam00131cb9;
          uStack_2e = (undefined1)((uint)uRam00131cb9 >> 0x10);
          uStack_2d = (undefined1)((uint)uRam00131cb9 >> 0x18);
          uStack_2c = uRam00131cbd;
          iStack_6c = iVar31;
          iStack_68 = param1_00;
          iStack_64 = param1_00;
          unnamed_function_6756(&uStack_60,&iStack_6c,3);
          uStack_c0 = uStack_60;
          unnamed_function_6758(piVar34,&uStack_30,&uStack_c0);
          if (iStack_6c != 0) {
            iStack_68 = 0;
            unnamed_function_14769(iStack_6c);
          }
          if (cStack_25 < '\0') {
            unnamed_function_14769(CONCAT13(uStack_2d,CONCAT12(uStack_2e,uStack_30)));
          }
          piVar34 = piStack_24;
          cStack_25 = '\a';
          uStack_29 = 0;
          uStack_30 = (undefined2)uRam00145f13;
          uStack_2e = (undefined1)((uint)uRam00145f13 >> 0x10);
          uStack_2d = uRam00145f13._3_1_;
          uStack_2c = (undefined1)uRam00145f17;
          uStack_2b = (undefined1)((uint3)uRam00145f17 >> 8);
          uStack_2a = (undefined1)((uint3)uRam00145f17 >> 0x10);
          iStack_80 = iVar32;
          iStack_7c = param1_00;
          iStack_78 = param1_00;
          unnamed_function_6756(&uStack_74,&iStack_80,3);
          uStack_c8 = uStack_74;
          unnamed_function_6758(piVar34,&uStack_30,&uStack_c8);
          if (iStack_80 != 0) {
            iStack_7c = 0;
            unnamed_function_14769(iStack_80);
          }
          if (cStack_25 < '\0') {
            unnamed_function_14769(CONCAT13(uStack_2d,CONCAT12(uStack_2e,uStack_30)));
          }
          piVar34 = piStack_24;
          uStack_2e = 0;
          uStack_30 = 0x7675;
          cStack_25 = '\x02';
          iStack_94 = iVar97;
          iStack_90 = param1_01;
          iStack_8c = param1_01;
          unnamed_function_6756(&uStack_88,&iStack_94,2);
          uStack_d0 = uStack_88;
          unnamed_function_6758(piVar34,&uStack_30,&uStack_d0);
          if (iStack_94 != 0) {
            iStack_90 = 0;
            unnamed_function_14769(iStack_94);
          }
          if (cStack_25 < '\0') {
            unnamed_function_14769(CONCAT13(uStack_2d,CONCAT12(uStack_2e,uStack_30)));
          }
          piVar34 = piStack_24;
          pauStack_a8 = pauVar33;
          iStack_a4 = iVar49;
          iStack_a0 = iVar45;
          unnamed_function_6754(&uStack_9c,&pauStack_a8,1);
          piVar51 = (int *)piVar34[8];
          *(undefined8 *)(piVar34 + 7) = uStack_9c;
          if ((piVar51 != (int *)0x0) &&
             (iVar64 = piVar51[1], piVar51[1] = iVar64 + -1, iVar64 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar51 + 8) * 4))(piVar51);
            iVar64 = piVar51[2];
            if ((iVar64 == 0) || (piVar51[2] = iVar64 + -1, iVar64 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar51 + 0x10) * 4))(piVar51);
            }
          }
          if (pauStack_a8 != (undefined1 (*) [16])0x0) {
            iStack_a4 = 0;
            unnamed_function_14769(pauStack_a8);
          }
          unnamed_function_6760(piStack_24);
          unnamed_function_6762(piStack_24);
          *(double *)(piStack_24 + 0x22) = *(double *)(piStack_24 + 0x22) + 2.0;
          iVar64 = *piVar39;
          piVar34 = (int *)export::_Znwm(0x30);
          *(undefined1 (*) [16])(piVar34 + 4) = ZEXT816(0);
          *(undefined1 (*) [16])(piVar34 + 8) = ZEXT816(0);
          piVar34[1] = 0;
          piVar34[2] = 0;
          *piVar34 = 0x18b268;
          piVar34[4] = 0x18b284;
          piVar34[10] = -0x1b089a02;
          piVar34[0xb] = 0x4056a161;
          iVar52 = *piVar37;
          dVar65 = *(double *)(iVar52 + 0x50);
          dVar58 = *(double *)(iVar52 + 0x60);
          piVar34[1] = 1;
          iVar97 = iVar64 / iVar38;
          auVar92._0_8_ = dVar65 + (double)iVar97 * 128.0 + 64.0;
          auVar92._8_8_ = dVar58 + (double)(iVar64 - iVar97 * iVar38) * 128.0 + 64.0;
          *(undefined1 (*) [16])(piVar34 + 6) = auVar92;
          unnamed_function_2746(&uStack_30,&iStack_1c,iVar52,0);
          piVar51 = (int *)export::_Znwm(0x3b8);
          *piVar51 = 0x1758f8;
          piVar51[1] = 0;
          piVar51[2] = 0;
          piVar35 = piVar51 + 4;
          unnamed_function_1500(piVar35,&piStack_24,&uStack_30);
          piVar53 = (int *)piVar51[6];
          if (piVar53 == (int *)0x0) {
            piVar51[5] = (int)piVar35;
            piVar51[1] = piVar51[1] + 1;
            piVar51[2] = piVar51[2] + 1;
            piVar51[6] = (int)piVar51;
code_r0x802cc49c:
            iVar64 = piVar51[1];
            piVar51[1] = iVar64 + -1;
            if (iVar64 == 0) {
              (**(code **)((ulonglong)*(uint *)(*piVar51 + 8) * 4))(piVar51);
              iVar64 = piVar51[2];
              if ((iVar64 == 0) || (piVar51[2] = iVar64 + -1, iVar64 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar51 + 0x10) * 4))(piVar51);
              }
            }
          }
          else if (piVar53[1] == -1) {
            piVar51[5] = (int)piVar35;
            piVar51[1] = piVar51[1] + 1;
            piVar51[2] = piVar51[2] + 1;
            piVar51[6] = (int)piVar51;
            iVar64 = piVar53[2];
            if ((iVar64 == 0) || (piVar53[2] = iVar64 + -1, iVar64 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar53 + 0x10) * 4))(piVar53);
            }
            goto code_r0x802cc49c;
          }
          piVar53 = (int *)CONCAT13(uStack_29,CONCAT12(uStack_2a,CONCAT11(uStack_2b,uStack_2c)));
          if ((piVar53 != (int *)0x0) &&
             (iVar64 = piVar53[1], piVar53[1] = iVar64 + -1, iVar64 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar53 + 8) * 4))(piVar53);
            iVar64 = piVar53[2];
            if ((iVar64 == 0) || (piVar53[2] = iVar64 + -1, iVar64 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar53 + 0x10) * 4))(piVar53);
            }
          }
          cStack_25 = '\x06';
          uStack_2a = 0;
          uStack_30 = (undefined2)uRam0014617d;
          uVar15 = uStack_30;
          uStack_2e = (undefined1)((uint)uRam0014617d >> 0x10);
          uVar17 = uStack_2e;
          uStack_2d = (undefined1)((uint)uRam0014617d >> 0x18);
          uVar19 = uStack_2d;
          uStack_2c = (undefined1)uRam00146181;
          uVar20 = uStack_2c;
          uStack_2b = (undefined1)((ushort)uRam00146181 >> 8);
          uVar22 = uStack_2b;
          puStack_10 = &uStack_30;
          piStack_4 = piVar51 + 0x8a;
          unnamed_function_684(aiStack_c,&piStack_4,puStack_10,&puStack_10);
          if (*(char *)(aiStack_c[0] + 0x1f) < '\0') {
            *(undefined4 *)(aiStack_c[0] + 0x18) = 5;
            puVar54 = *(undefined4 **)(aiStack_c[0] + 0x14);
          }
          else {
            *(undefined1 *)(aiStack_c[0] + 0x1f) = 5;
            puVar54 = (undefined4 *)(aiStack_c[0] + 0x14);
          }
          *(undefined1 *)((int)puVar54 + 5) = 0;
          uVar13 = uRam001347b9;
          *(undefined1 *)(puVar54 + 1) = uRam001347b9;
          uVar56 = uRam001347b5;
          *puVar54 = uRam001347b5;
          if (cStack_25 < '\0') {
            unnamed_function_14769(CONCAT13(uStack_2d,CONCAT12(uStack_2e,uStack_30)));
          }
          cStack_25 = '\a';
          uStack_29 = 0;
          uStack_30 = (undefined2)uRam001347bb;
          uVar16 = uStack_30;
          uStack_2e = (undefined1)((uint)uRam001347bb >> 0x10);
          uVar18 = uStack_2e;
          uVar14 = uRam001347bb._3_1_;
          uStack_2d = uRam001347bb._3_1_;
          uStack_2c = (undefined1)uRam001347bf;
          uVar21 = uStack_2c;
          uStack_2b = (undefined1)((uint3)uRam001347bf >> 8);
          uVar23 = uStack_2b;
          uStack_2a = (undefined1)((uint3)uRam001347bf >> 0x10);
          uVar24 = uStack_2a;
          puStack_10 = &uStack_30;
          piStack_4 = piVar51 + 0x8f;
          unnamed_function_569(aiStack_c,&piStack_4,puStack_10,&puStack_10);
          piVar34[1] = piVar34[1] + 1;
          *(int **)(aiStack_c[0] + 0x14) = piVar34 + 4;
          piVar53 = *(int **)(aiStack_c[0] + 0x18);
          *(int **)(aiStack_c[0] + 0x18) = piVar34;
          if ((piVar53 != (int *)0x0) &&
             (iVar64 = piVar53[1], piVar53[1] = iVar64 + -1, iVar64 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar53 + 8) * 4))(piVar53);
            iVar64 = piVar53[2];
            if ((iVar64 == 0) || (piVar53[2] = iVar64 + -1, iVar64 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar53 + 0x10) * 4))(piVar53);
            }
          }
          if (cStack_25 < '\0') {
            unnamed_function_14769(CONCAT13(uStack_2d,CONCAT12(uStack_2e,uStack_30)));
          }
          iVar64 = *piVar37;
          *(undefined8 *)(piVar51 + 0x14) = *(undefined8 *)(iVar64 + 0x78);
          *(undefined1 (*) [16])(piVar51 + 0x10) = *(undefined1 (*) [16])(iVar64 + 0x68);
          param1_02 = *(undefined4 *)(iVar64 + 0x18);
          piVar51[1] = piVar51[1] + 1;
          uStack_2c = SUB41(piVar51,0);
          uStack_2b = (undefined1)((uint)piVar51 >> 8);
          uStack_2a = (undefined1)((uint)piVar51 >> 0x10);
          uStack_29 = (undefined1)((uint)piVar51 >> 0x18);
          uStack_30 = SUB42(piVar35,0);
          uStack_2e = (undefined1)((uint)piVar35 >> 0x10);
          uStack_2d = (undefined1)((uint)piVar35 >> 0x18);
          unnamed_function_6805(param1_02,&uStack_30);
          piVar35 = (int *)CONCAT13(uStack_29,CONCAT12(uStack_2a,CONCAT11(uStack_2b,uStack_2c)));
          if ((piVar35 != (int *)0x0) &&
             (iVar64 = piVar35[1], piVar35[1] = iVar64 + -1, iVar64 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar35 + 8) * 4))(piVar35);
            iVar64 = piVar35[2];
            if ((iVar64 == 0) || (piVar35[2] = iVar64 + -1, iVar64 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar35 + 0x10) * 4))(piVar35);
            }
          }
          unnamed_function_2746(&uStack_30,&iStack_1c,*piVar37,1);
          piVar35 = (int *)export::_Znwm(0x3b8);
          *piVar35 = 0x1758f8;
          piVar35[1] = 0;
          piVar35[2] = 0;
          piVar53 = piVar35 + 4;
          unnamed_function_1500(piVar53,&piStack_24,&uStack_30);
          piVar55 = (int *)piVar35[6];
          if (piVar55 == (int *)0x0) {
            piVar35[5] = (int)piVar53;
            piVar35[1] = piVar35[1] + 1;
            piVar35[2] = piVar35[2] + 1;
            piVar35[6] = (int)piVar35;
code_r0x802cc878:
            iVar64 = piVar35[1];
            piVar35[1] = iVar64 + -1;
            if (iVar64 == 0) {
              (**(code **)((ulonglong)*(uint *)(*piVar35 + 8) * 4))(piVar35);
              iVar64 = piVar35[2];
              if ((iVar64 == 0) || (piVar35[2] = iVar64 + -1, iVar64 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar35 + 0x10) * 4))(piVar35);
              }
            }
          }
          else if (piVar55[1] == -1) {
            piVar35[5] = (int)piVar53;
            piVar35[1] = piVar35[1] + 1;
            piVar35[2] = piVar35[2] + 1;
            piVar35[6] = (int)piVar35;
            iVar64 = piVar55[2];
            if ((iVar64 == 0) || (piVar55[2] = iVar64 + -1, iVar64 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar55 + 0x10) * 4))(piVar55);
            }
            goto code_r0x802cc878;
          }
          piVar55 = (int *)CONCAT13(uStack_29,CONCAT12(uStack_2a,CONCAT11(uStack_2b,uStack_2c)));
          if ((piVar55 != (int *)0x0) &&
             (iVar64 = piVar55[1], piVar55[1] = iVar64 + -1, iVar64 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar55 + 8) * 4))(piVar55);
            iVar64 = piVar55[2];
            if ((iVar64 == 0) || (piVar55[2] = iVar64 + -1, iVar64 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar55 + 0x10) * 4))(piVar55);
            }
          }
          cStack_25 = '\x06';
          uStack_2a = 0;
          puStack_10 = &uStack_30;
          piStack_4 = piVar35 + 0x8a;
          uStack_30 = uVar15;
          uStack_2e = uVar17;
          uStack_2d = uVar19;
          uStack_2c = uVar20;
          uStack_2b = uVar22;
          unnamed_function_684(aiStack_c,&piStack_4,puStack_10,&puStack_10);
          if (*(char *)(aiStack_c[0] + 0x1f) < '\0') {
            *(undefined4 *)(aiStack_c[0] + 0x18) = 5;
            puVar54 = *(undefined4 **)(aiStack_c[0] + 0x14);
          }
          else {
            *(undefined1 *)(aiStack_c[0] + 0x1f) = 5;
            puVar54 = (undefined4 *)(aiStack_c[0] + 0x14);
          }
          *(undefined1 *)((int)puVar54 + 5) = 0;
          *(undefined1 *)(puVar54 + 1) = uVar13;
          *puVar54 = uVar56;
          if (cStack_25 < '\0') {
            unnamed_function_14769(CONCAT13(uStack_2d,CONCAT12(uStack_2e,uStack_30)));
          }
          cStack_25 = '\a';
          uStack_29 = 0;
          uStack_2d = uVar14;
          puStack_10 = &uStack_30;
          piStack_4 = piVar35 + 0x8f;
          uStack_30 = uVar16;
          uStack_2e = uVar18;
          uStack_2c = uVar21;
          uStack_2b = uVar23;
          uStack_2a = uVar24;
          unnamed_function_569(aiStack_c,&piStack_4,puStack_10,&puStack_10);
          piVar34[1] = piVar34[1] + 1;
          *(int **)(aiStack_c[0] + 0x14) = piVar34 + 4;
          piVar55 = *(int **)(aiStack_c[0] + 0x18);
          *(int **)(aiStack_c[0] + 0x18) = piVar34;
          if ((piVar55 != (int *)0x0) &&
             (iVar64 = piVar55[1], piVar55[1] = iVar64 + -1, iVar64 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar55 + 8) * 4))(piVar55);
            iVar64 = piVar55[2];
            if ((iVar64 == 0) || (piVar55[2] = iVar64 + -1, iVar64 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar55 + 0x10) * 4))(piVar55);
            }
          }
          if (cStack_25 < '\0') {
            unnamed_function_14769(CONCAT13(uStack_2d,CONCAT12(uStack_2e,uStack_30)));
          }
          puVar36 = (undefined8 *)export::_Znwm(0x10);
          *(undefined1 *)((int)puVar36 + 0xb) = 0;
          *puVar36 = CONCAT17((undefined1)uRam00132ff5,uRam00132fee);
          *(undefined4 *)((int)puVar36 + 7) = uRam00132ff5;
          uStack_2c = 0xb;
          uStack_2b = 0;
          uStack_2a = 0;
          uStack_29 = 0;
          uStack_28 = 0x10;
          uStack_27 = 0;
          cStack_25 = -0x80;
          uStack_30 = SUB42(puVar36,0);
          uStack_2e = (undefined1)((uint)puVar36 >> 0x10);
          uStack_2d = (undefined1)((uint)puVar36 >> 0x18);
          puStack_10 = &uStack_30;
          piStack_4 = piVar35 + 0x85;
          unnamed_function_605(aiStack_c,&piStack_4,puStack_10,&puStack_10);
          *(undefined8 *)(aiStack_c[0] + 0x18) = 0x3ff0000000000000;
          if (cStack_25 < '\0') {
            unnamed_function_14769(CONCAT13(uStack_2d,CONCAT12(uStack_2e,uStack_30)));
          }
          *(undefined1 *)(piVar35 + 0x80) = uRam001dd8b8;
          iVar64 = *piVar37;
          *(undefined8 *)(piVar35 + 0x14) = *(undefined8 *)(iVar64 + 0x78);
          auVar93 = *(undefined1 (*) [16])(iVar64 + 0x68);
          *(undefined1 (*) [16])(piVar35 + 0x10) = auVar93;
          auVar94._8_8_ = auVar93._8_8_;
          auVar94._0_8_ = 0xc034000000000000;
          piVar35[0x82] = 0;
          piVar35[0x83] = -0x3fcc0000;
          uVar56 = *(undefined4 *)(iVar64 + 0x18);
          auVar95 = auVar94._4_12_;
          piVar35[1] = piVar35[1] + 1;
          uStack_2c = SUB41(piVar35,0);
          uStack_2b = (undefined1)((uint)piVar35 >> 8);
          uStack_2a = (undefined1)((uint)piVar35 >> 0x10);
          uStack_29 = (undefined1)((uint)piVar35 >> 0x18);
          uStack_30 = SUB42(piVar53,0);
          uStack_2e = (undefined1)((uint)piVar53 >> 0x10);
          uStack_2d = (undefined1)((uint)piVar53 >> 0x18);
          unnamed_function_6805(uVar56,&uStack_30);
          piVar53 = (int *)CONCAT13(uStack_29,CONCAT12(uStack_2a,CONCAT11(uStack_2b,uStack_2c)));
          if ((piVar53 != (int *)0x0) &&
             (iVar64 = piVar53[1], piVar53[1] = iVar64 + -1, iVar64 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar53 + 8) * 4))(piVar53);
            iVar64 = piVar53[2];
            if ((iVar64 == 0) || (piVar53[2] = iVar64 + -1, iVar64 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar53 + 0x10) * 4))(piVar53);
            }
          }
          iVar64 = piVar35[1];
          piVar35[1] = iVar64 + -1;
          if (iVar64 == 0) {
            (**(code **)((ulonglong)*(uint *)(*piVar35 + 8) * 4))(piVar35);
            iVar64 = piVar35[2];
            if ((iVar64 == 0) || (piVar35[2] = iVar64 + -1, iVar64 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar35 + 0x10) * 4))(piVar35);
            }
          }
          iVar64 = piVar51[1];
          piVar51[1] = iVar64 + -1;
          if (iVar64 == 0) {
            (**(code **)((ulonglong)*(uint *)(*piVar51 + 8) * 4))(piVar51);
            iVar64 = piVar51[2];
            if ((iVar64 == 0) || (piVar51[2] = iVar64 + -1, iVar64 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar51 + 0x10) * 4))(piVar51);
            }
          }
          iVar64 = piVar34[1];
          piVar34[1] = iVar64 + -1;
          if (iVar64 == 0) {
            (**(code **)((ulonglong)*(uint *)(*piVar34 + 8) * 4))(piVar34);
            iVar64 = piVar34[2];
            if ((iVar64 == 0) || (piVar34[2] = iVar64 + -1, iVar64 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar34 + 0x10) * 4))(piVar34);
            }
          }
          iVar64 = piVar34[1];
          piVar34[1] = iVar64 + -1;
          if (iVar64 == 0) {
            (**(code **)((ulonglong)*(uint *)(*piVar34 + 8) * 4))(piVar34);
            iVar64 = piVar34[2];
            if ((iVar64 == 0) || (piVar34[2] = iVar64 + -1, iVar64 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar34 + 0x10) * 4))(piVar34);
            }
          }
          piVar34 = piStack_20;
          if ((piStack_20 != (int *)0x0) &&
             (iVar64 = piStack_20[1], piStack_20[1] = iVar64 + -1, iVar64 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_20 + 8) * 4))(piStack_20);
            iVar64 = piVar34[2];
            if ((iVar64 == 0) || (piVar34[2] = iVar64 + -1, iVar64 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar34 + 0x10) * 4))(piVar34);
            }
          }
        }
        if ((piVar60 != (int *)0x0) && (iVar64 = piVar60[1], piVar60[1] = iVar64 + -1, iVar64 == 0))
        {
          (**(code **)((ulonglong)*(uint *)(*piVar60 + 8) * 4))(piVar60);
          iVar64 = piVar60[2];
          if ((iVar64 == 0) || (piVar60[2] = iVar64 + -1, iVar64 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar60 + 0x10) * 4))(piVar60);
          }
        }
      }
      piVar39 = piVar39 + 0xf;
    } while (piVar39 != piVar40);
  }
  unnamed_function_192(piVar37 + 2);
  return;
}



/* F2746   WASM index 2746  Address 0x802cce02 */

void unnamed_function_2746(int *param1,undefined4 *param2,undefined4 *param3,uint param4)

{
  bool bVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined8 *puVar7;
  undefined4 *puVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined8 *param2_00;
  uint *puVar11;
  uint uVar12;
  int iVar13;
  int *piVar14;
  undefined4 uVar15;
  int iVar16;
  uint uVar17;
  uint3 *puVar18;
  double param2_01;
  undefined8 uVar19;
  ulonglong uVar20;
  undefined8 uStack_188;
  uint auStack_17c [2];
  char cStack_171;
  undefined8 uStack_170;
  undefined4 uStack_168;
  undefined4 auStack_164 [2];
  char cStack_159;
  undefined8 uStack_158;
  undefined4 uStack_150;
  undefined4 auStack_14c [2];
  char cStack_141;
  undefined8 uStack_140;
  undefined4 uStack_138;
  undefined1 (*pauStack_134) [16];
  undefined8 uStack_130;
  undefined1 (*pauStack_128) [16];
  undefined8 uStack_124;
  undefined1 (*pauStack_11c) [16];
  undefined8 uStack_118;
  undefined8 *puStack_110;
  undefined8 uStack_10c;
  undefined1 (*pauStack_104) [16];
  undefined8 uStack_100;
  undefined1 (*pauStack_f8) [16];
  undefined8 uStack_f4;
  undefined1 (*pauStack_ec) [16];
  undefined8 uStack_e8;
  undefined1 (*pauStack_e0) [16];
  undefined8 uStack_dc;
  undefined8 *puStack_d4;
  undefined8 uStack_d0;
  undefined1 (*pauStack_c8) [16];
  undefined8 uStack_c4;
  undefined8 uStack_bc;
  uint uStack_b4;
  undefined8 uStack_b0;
  uint uStack_a8;
  int iStack_a4;
  undefined8 uStack_a0;
  undefined8 *puStack_98;
  undefined8 uStack_94;
  int iStack_8c;
  undefined8 uStack_88;
  undefined8 uStack_80;
  uint uStack_78;
  undefined2 uStack_74;
  undefined1 uStack_69;
  undefined1 (**ppauStack_68) [16];
  undefined4 uStack_64;
  undefined4 auStack_54 [2];
  char cStack_49;
  undefined8 uStack_48;
  int iStack_40;
  undefined8 *puStack_3c;
  undefined8 uStack_38;
  undefined8 uStack_30;
  ushort uStack_28;
  undefined2 uStack_26;
  undefined8 *puStack_20;
  undefined8 uStack_1c;
  int iStack_14;
  undefined8 *puStack_c;
  int aiStack_8 [2];
  
  if (cRam001e2994 == '\0') {
    cRam001e2994 = '\x01';
    iStack_14 = 0x18b28c;
    uStack_1c = CONCAT44(0xb86,(undefined4)uStack_1c);
    unnamed_function_4020(&puStack_20);
    if (*(uint *)(iStack_14 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_14 + 4) * 4))(puStack_20);
    }
  }
  puVar11 = (uint *)*param2;
  uVar12 = *puVar11;
  for (puVar10 = puRam001e2758; puVar10 != (undefined8 *)0x0; puVar10 = *(undefined8 **)puVar10) {
    while( true ) {
      uVar17 = *(uint *)(puVar10 + 2);
      if (uVar17 == uVar12) {
        iVar13 = (uint)(*(byte *)((int)puVar10 + 0x14) < param4) -
                 (uint)(param4 < *(byte *)((int)puVar10 + 0x14));
      }
      else {
        iVar13 = (uint)(uVar17 < uVar12) - (uint)(uVar12 < uVar17);
      }
      if (iVar13 < 0) break;
      if (iVar13 == 0) {
        if (puVar10 != (undefined8 *)0x1e2758) {
          *param1 = *(int *)(puVar10 + 3);
          iVar13 = *(int *)((int)puVar10 + 0x1c);
          param1[1] = iVar13;
          if (iVar13 == 0) {
            return;
          }
          *(int *)(iVar13 + 4) = *(int *)(iVar13 + 4) + 1;
          return;
        }
        goto code_r0x802ccefc;
      }
      puVar10 = *(undefined8 **)((int)puVar10 + 4);
      if (puVar10 == (undefined8 *)0x0) goto code_r0x802ccefc;
    }
  }
code_r0x802ccefc:
  uStack_1c = 0;
  puStack_20 = &uStack_1c;
  iVar13 = param2[1];
  if (iVar13 != 0) {
    *(int *)(iVar13 + 4) = *(int *)(iVar13 + 4) + 1;
  }
  puVar8 = (undefined4 *)export::_Znwm(0xd0);
  *puVar8 = 0x175b6c;
  *(undefined8 *)(puVar8 + 1) = 0;
  memory_fill(0,0xc0,0,puVar8 + 4);
  puVar8[0x28] = iVar13;
  puVar8[0x27] = puVar11;
  *(undefined1 *)(puVar8 + 4) = 10;
  uStack_30._4_4_ = uStack_30._4_4_ & 0xffffff00;
  uStack_30 = CONCAT44(uStack_30._4_4_,0x70614d75);
  uStack_26 = CONCAT11(4,(undefined1)uStack_26);
  puStack_c = &uStack_30;
  unnamed_function_945(aiStack_8,&puStack_20,&puStack_c);
  *(undefined4 **)(aiStack_8[0] + 0x1c) = puVar8 + 4;
  piVar14 = *(int **)(aiStack_8[0] + 0x20);
  *(undefined4 **)(aiStack_8[0] + 0x20) = puVar8;
  if ((piVar14 != (int *)0x0) && (iVar13 = piVar14[1], piVar14[1] = iVar13 + -1, iVar13 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar14 + 8) * 4))(piVar14);
    iVar13 = piVar14[2];
    if ((iVar13 == 0) || (piVar14[2] = iVar13 + -1, iVar13 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
    }
  }
  if (uStack_26 < 0) {
    unnamed_function_14769((undefined4)uStack_30);
  }
  uStack_26 = CONCAT11(5,(undefined1)uStack_26);
  uVar20 = uStack_30 >> 0x28;
  uStack_30._0_5_ = CONCAT14(uRam001412f3,uRam001412ef);
  uStack_30 = CONCAT35((int3)uVar20,(undefined5)uStack_30) & 0xffff00ffffffffff;
  puStack_c = &uStack_30;
  unnamed_function_945(aiStack_8,&puStack_20,&puStack_c);
  iVar13 = iRam001e270c;
  uVar15 = uRam001e2708;
  if (iRam001e270c != 0) {
    *(int *)(iRam001e270c + 4) = *(int *)(iRam001e270c + 4) + 1;
  }
  *(undefined4 *)(aiStack_8[0] + 0x1c) = uVar15;
  piVar14 = *(int **)(aiStack_8[0] + 0x20);
  *(int *)(aiStack_8[0] + 0x20) = iVar13;
  if ((piVar14 != (int *)0x0) && (iVar13 = piVar14[1], piVar14[1] = iVar13 + -1, iVar13 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar14 + 8) * 4))(piVar14);
    iVar13 = piVar14[2];
    if ((iVar13 == 0) || (piVar14[2] = iVar13 + -1, iVar13 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
    }
  }
  if (uStack_26 < 0) {
    unnamed_function_14769((undefined4)uStack_30);
  }
  uStack_26 = CONCAT11(5,(undefined1)uStack_26);
  uVar20 = uStack_30 >> 0x28;
  uStack_30._0_5_ = CONCAT14(uRam00131c06,uRam00131c02);
  uStack_30 = CONCAT35((int3)uVar20,(undefined5)uStack_30) & 0xffff00ffffffffff;
  puStack_c = &uStack_30;
  unnamed_function_945(aiStack_8,&puStack_20,&puStack_c);
  iVar13 = iRam001e2714;
  uVar15 = uRam001e2710;
  if (iRam001e2714 != 0) {
    *(int *)(iRam001e2714 + 4) = *(int *)(iRam001e2714 + 4) + 1;
  }
  *(undefined4 *)(aiStack_8[0] + 0x1c) = uVar15;
  piVar14 = *(int **)(aiStack_8[0] + 0x20);
  *(int *)(aiStack_8[0] + 0x20) = iVar13;
  if ((piVar14 != (int *)0x0) && (iVar13 = piVar14[1], piVar14[1] = iVar13 + -1, iVar13 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar14 + 8) * 4))(piVar14);
    iVar13 = piVar14[2];
    if ((iVar13 == 0) || (piVar14[2] = iVar13 + -1, iVar13 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
    }
  }
  if (uStack_26 < 0) {
    unnamed_function_14769((undefined4)uStack_30);
  }
  uStack_26 = CONCAT11(7,(undefined1)uStack_26);
  uStack_30 = (ulonglong)CONCAT43(CONCAT31(uRam00145f0f,uRam00145f0b._3_1_),(int3)uRam00145f0b);
  puStack_c = &uStack_30;
  unnamed_function_945(aiStack_8,&puStack_20,&puStack_c);
  iVar13 = iRam001e272c;
  uVar15 = uRam001e2728;
  if (iRam001e272c != 0) {
    *(int *)(iRam001e272c + 4) = *(int *)(iRam001e272c + 4) + 1;
  }
  *(undefined4 *)(aiStack_8[0] + 0x1c) = uVar15;
  piVar14 = *(int **)(aiStack_8[0] + 0x20);
  *(int *)(aiStack_8[0] + 0x20) = iVar13;
  if ((piVar14 != (int *)0x0) && (iVar13 = piVar14[1], piVar14[1] = iVar13 + -1, iVar13 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar14 + 8) * 4))(piVar14);
    iVar13 = piVar14[2];
    if ((iVar13 == 0) || (piVar14[2] = iVar13 + -1, iVar13 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
    }
  }
  if (uStack_26 < 0) {
    unnamed_function_14769((undefined4)uStack_30);
  }
  uStack_26 = CONCAT11(5,(undefined1)uStack_26);
  uVar20 = uStack_30 >> 0x28;
  uStack_30._0_5_ = CONCAT14(uRam0013c840,uRam0013c83c);
  uStack_30 = CONCAT35((int3)uVar20,(undefined5)uStack_30) & 0xffff00ffffffffff;
  puStack_c = &uStack_30;
  unnamed_function_945(aiStack_8,&puStack_20,&puStack_c);
  iVar13 = iRam001e2734;
  uVar15 = uRam001e2730;
  if (iRam001e2734 != 0) {
    *(int *)(iRam001e2734 + 4) = *(int *)(iRam001e2734 + 4) + 1;
  }
  *(undefined4 *)(aiStack_8[0] + 0x1c) = uVar15;
  piVar14 = *(int **)(aiStack_8[0] + 0x20);
  *(int *)(aiStack_8[0] + 0x20) = iVar13;
  if ((piVar14 != (int *)0x0) && (iVar13 = piVar14[1], piVar14[1] = iVar13 + -1, iVar13 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar14 + 8) * 4))(piVar14);
    iVar13 = piVar14[2];
    if ((iVar13 == 0) || (piVar14[2] = iVar13 + -1, iVar13 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
    }
  }
  if (uStack_26 < 0) {
    unnamed_function_14769((undefined4)uStack_30);
  }
  uStack_26 = CONCAT11(5,(undefined1)uStack_26);
  uVar20 = uStack_30 >> 0x28;
  uStack_30._0_5_ = CONCAT14(uRam0013d506,uRam0013d502);
  uStack_30 = CONCAT35((int3)uVar20,(undefined5)uStack_30) & 0xffff00ffffffffff;
  puStack_c = &uStack_30;
  unnamed_function_945(aiStack_8,&puStack_20,&puStack_c);
  iVar13 = iRam001e273c;
  uVar15 = uRam001e2738;
  if (iRam001e273c != 0) {
    *(int *)(iRam001e273c + 4) = *(int *)(iRam001e273c + 4) + 1;
  }
  *(undefined4 *)(aiStack_8[0] + 0x1c) = uVar15;
  piVar14 = *(int **)(aiStack_8[0] + 0x20);
  *(int *)(aiStack_8[0] + 0x20) = iVar13;
  if ((piVar14 != (int *)0x0) && (iVar13 = piVar14[1], piVar14[1] = iVar13 + -1, iVar13 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar14 + 8) * 4))(piVar14);
    iVar13 = piVar14[2];
    if ((iVar13 == 0) || (piVar14[2] = iVar13 + -1, iVar13 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
    }
  }
  if (uStack_26 < 0) {
    unnamed_function_14769((undefined4)uStack_30);
  }
  uStack_26 = CONCAT11(6,(undefined1)uStack_26);
  uVar20 = uStack_30 >> 0x30;
  uStack_30._0_6_ = CONCAT24(uRam001514cb,uRam001514c7);
  uStack_30 = CONCAT26((short)uVar20,(undefined6)uStack_30) & 0xff00ffffffffffff;
  puStack_c = &uStack_30;
  unnamed_function_945(aiStack_8,&puStack_20,&puStack_c);
  iVar13 = iRam001e2744;
  uVar15 = uRam001e2740;
  if (iRam001e2744 != 0) {
    *(int *)(iRam001e2744 + 4) = *(int *)(iRam001e2744 + 4) + 1;
  }
  *(undefined4 *)(aiStack_8[0] + 0x1c) = uVar15;
  piVar14 = *(int **)(aiStack_8[0] + 0x20);
  *(int *)(aiStack_8[0] + 0x20) = iVar13;
  if ((piVar14 != (int *)0x0) && (iVar13 = piVar14[1], piVar14[1] = iVar13 + -1, iVar13 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar14 + 8) * 4))(piVar14);
    iVar13 = piVar14[2];
    if ((iVar13 == 0) || (piVar14[2] = iVar13 + -1, iVar13 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
    }
  }
  if (uStack_26 < 0) {
    unnamed_function_14769((undefined4)uStack_30);
  }
  uStack_26 = CONCAT11(9,(undefined1)uStack_26);
  uStack_30 = uRam00132e63;
  uStack_28 = (ushort)bRam00132e6b;
  puStack_c = &uStack_30;
  unnamed_function_945(aiStack_8,&puStack_20,&puStack_c);
  iVar13 = iRam001e271c;
  uVar15 = uRam001e2718;
  if (iRam001e271c != 0) {
    *(int *)(iRam001e271c + 4) = *(int *)(iRam001e271c + 4) + 1;
  }
  *(undefined4 *)(aiStack_8[0] + 0x1c) = uVar15;
  piVar14 = *(int **)(aiStack_8[0] + 0x20);
  *(int *)(aiStack_8[0] + 0x20) = iVar13;
  if ((piVar14 != (int *)0x0) && (iVar13 = piVar14[1], piVar14[1] = iVar13 + -1, iVar13 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar14 + 8) * 4))(piVar14);
    iVar13 = piVar14[2];
    if ((iVar13 == 0) || (piVar14[2] = iVar13 + -1, iVar13 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
    }
  }
  if (uStack_26 < 0) {
    unnamed_function_14769((undefined4)uStack_30);
  }
  uStack_26 = CONCAT11(6,(undefined1)uStack_26);
  uVar20 = uStack_30 >> 0x30;
  uStack_30._0_6_ = CONCAT24(uRam001390a9,uRam001390a5);
  uStack_30 = CONCAT26((short)uVar20,(undefined6)uStack_30) & 0xff00ffffffffffff;
  puStack_c = &uStack_30;
  unnamed_function_945(aiStack_8,&puStack_20,&puStack_c);
  iVar13 = iRam001e2724;
  uVar15 = uRam001e2720;
  if (iRam001e2724 != 0) {
    *(int *)(iRam001e2724 + 4) = *(int *)(iRam001e2724 + 4) + 1;
  }
  *(undefined4 *)(aiStack_8[0] + 0x1c) = uVar15;
  piVar14 = *(int **)(aiStack_8[0] + 0x20);
  *(int *)(aiStack_8[0] + 0x20) = iVar13;
  if ((piVar14 != (int *)0x0) && (iVar13 = piVar14[1], piVar14[1] = iVar13 + -1, iVar13 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar14 + 8) * 4))(piVar14);
    iVar13 = piVar14[2];
    if ((iVar13 == 0) || (piVar14[2] = iVar13 + -1, iVar13 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
    }
  }
  if (uStack_26 < 0) {
    unnamed_function_14769((undefined4)uStack_30);
  }
  uStack_28 = uStack_28 & 0xff00;
  uStack_30 = 0x726f6c6f43676f66;
  uStack_26 = CONCAT11(8,(undefined1)uStack_26);
  puStack_c = &uStack_30;
  unnamed_function_945(aiStack_8,&puStack_20,&puStack_c);
  uVar15 = *param3;
  iVar13 = param3[1];
  if (iVar13 != 0) {
    *(int *)(iVar13 + 4) = *(int *)(iVar13 + 4) + 1;
  }
  *(undefined4 *)(aiStack_8[0] + 0x1c) = uVar15;
  piVar14 = *(int **)(aiStack_8[0] + 0x20);
  *(int *)(aiStack_8[0] + 0x20) = iVar13;
  if ((piVar14 != (int *)0x0) && (iVar13 = piVar14[1], piVar14[1] = iVar13 + -1, iVar13 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar14 + 8) * 4))(piVar14);
    iVar13 = piVar14[2];
    if ((iVar13 == 0) || (piVar14[2] = iVar13 + -1, iVar13 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
    }
  }
  if (uStack_26 < 0) {
    unnamed_function_14769((undefined4)uStack_30);
  }
  uStack_26 = 0xa00;
  uStack_30 = uRam0012e3bb;
  uStack_28 = uRam0012e3c3;
  puStack_c = &uStack_30;
  unnamed_function_945(aiStack_8,&puStack_20,&puStack_c);
  uVar15 = param3[2];
  iVar13 = param3[3];
  if (iVar13 != 0) {
    *(int *)(iVar13 + 4) = *(int *)(iVar13 + 4) + 1;
  }
  *(undefined4 *)(aiStack_8[0] + 0x1c) = uVar15;
  piVar14 = *(int **)(aiStack_8[0] + 0x20);
  *(int *)(aiStack_8[0] + 0x20) = iVar13;
  if ((piVar14 != (int *)0x0) && (iVar13 = piVar14[1], piVar14[1] = iVar13 + -1, iVar13 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar14 + 8) * 4))(piVar14);
    iVar13 = piVar14[2];
    if ((iVar13 == 0) || (piVar14[2] = iVar13 + -1, iVar13 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
    }
  }
  if (uStack_26 < 0) {
    unnamed_function_14769((undefined4)uStack_30);
  }
  unnamed_function_3627(&puStack_20);
  uStack_38 = 0;
  puStack_3c = &uStack_38;
  if (uStack_1c._4_4_ != 0) {
    puVar9 = (undefined8 *)unnamed_function_943(&puStack_3c,(undefined4)uStack_1c,&puStack_3c);
    *(undefined8 **)(puVar9 + 1) = &uStack_38;
    puVar10 = puVar9;
    do {
      puStack_3c = puVar10;
      puVar10 = *(undefined8 **)puStack_3c;
    } while (puVar10 != (undefined8 *)0x0);
    uStack_38 = CONCAT44(uStack_1c._4_4_,puVar9);
  }
  if (iRam001e2750 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_48,uRam001e2748,uRam001e274c);
  }
  else {
    iStack_40 = iRam001e2750;
    uStack_48 = CONCAT44(uRam001e274c,uRam001e2748);
  }
  pauStack_134 = (undefined1 (*) [16])export::_Znwm(0x20);
  pauStack_134[1][7] = 0;
  auVar3[0xf] = uRam00158c02;
  auVar3._0_15_ = auRam00158bf3;
  *pauStack_134 = auVar3;
  *(ulonglong *)(*pauStack_134 + 0xf) = CONCAT71(uRam00158c03,uRam00158c02);
  uStack_130 = 0x8000002000000017;
  pauStack_128 = (undefined1 (*) [16])export::_Znwm(0x20);
  pauStack_128[1][5] = 0;
  auVar6._13_3_ = uRam0015b514;
  auVar6._0_13_ = auRam0015b507;
  *pauStack_128 = auVar6;
  *(ulonglong *)(*pauStack_128 + 0xd) = CONCAT53(uRam0015b517,uRam0015b514);
  uStack_124 = 0x8000002000000015;
  pauStack_11c = (undefined1 (*) [16])export::_Znwm(0x20);
  pauStack_11c[1][6] = 0;
  auVar2._14_2_ = uRam00158308;
  auVar2._0_14_ = auRam001582fa;
  *pauStack_11c = auVar2;
  *(ulonglong *)(*pauStack_11c + 0xe) = CONCAT62(uRam0015830a,uRam00158308);
  uStack_118 = 0x8000002000000016;
  puStack_110 = (undefined8 *)export::_Znwm(0x20);
  *(undefined1 *)((int)puStack_110 + 0x19) = 0;
  *puStack_110 = uRam00156057;
  *(undefined1 (*) [16])(puStack_110 + 1) = auRam0015605f;
  *(undefined1 *)(puStack_110 + 3) = uRam0015606f;
  uStack_10c = 0x8000002000000019;
  pauStack_104 = (undefined1 (*) [16])export::_Znwm(0x20);
  pauStack_104[1][1] = 0;
  *pauStack_104 = auRam00156f0d;
  pauStack_104[1][0] = uRam00156f1d;
  uStack_100 = 0x8000002000000011;
  pauStack_f8 = (undefined1 (*) [16])export::_Znwm(0x20);
  pauStack_f8[1][4] = 0;
  *pauStack_f8 = auRam00158130;
  *(undefined4 *)pauStack_f8[1] = uRam00158140;
  uStack_f4 = 0x8000002000000014;
  pauStack_ec = (undefined1 (*) [16])export::_Znwm(0x20);
  pauStack_ec[1][5] = 0;
  auVar5._13_3_ = uRam0015b4fe;
  auVar5._0_13_ = auRam0015b4f1;
  *pauStack_ec = auVar5;
  *(ulonglong *)(*pauStack_ec + 0xd) = CONCAT53(uRam0015b501,uRam0015b4fe);
  uStack_e8 = 0x8000002000000015;
  pauStack_e0 = (undefined1 (*) [16])export::_Znwm(0x20);
  pauStack_e0[1][5] = 0;
  auVar4._13_3_ = uRam00159ffa;
  auVar4._0_13_ = auRam00159fed;
  *pauStack_e0 = auVar4;
  *(ulonglong *)(*pauStack_e0 + 0xd) = CONCAT53(uRam00159ffd,uRam00159ffa);
  uStack_dc = 0x8000002000000015;
  puStack_d4 = (undefined8 *)export::_Znwm(0x10);
  *(undefined1 *)((int)puStack_d4 + 0xd) = 0;
  *puStack_d4 = CONCAT35(uRam0012d585,uRam0012d580);
  *(ulonglong *)((int)puStack_d4 + 5) = CONCAT53(uRam0012d588,uRam0012d585);
  uStack_d0 = 0x800000100000000d;
  pauStack_c8 = (undefined1 (*) [16])export::_Znwm(0x30);
  pauStack_c8[2][2] = 0;
  *pauStack_c8 = auRam0015e9d1;
  pauStack_c8[1] = auRam0015e9e1;
  *(undefined2 *)pauStack_c8[2] = uRam0015e9f1;
  uStack_c4 = 0x8000003000000022;
  param2_01 = 0.0;
  if (param4 == 0) {
    param2_01 = 0.5;
  }
  unnamed_function_2733(auStack_14c,param2_01,3);
  puVar10 = (undefined8 *)
            export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                      (auStack_14c,0,0x16e17d,0xe);
  uVar17 = *(uint *)(puVar10 + 1);
  uVar19 = *puVar10;
  *puVar10 = 0;
  *(undefined4 *)(puVar10 + 1) = 0;
  iVar13 = (uVar17 & 0x7fffffff) - 1;
  uStack_138._3_1_ = (char)(uVar17 >> 0x18);
  bVar1 = -1 < uStack_138._3_1_;
  if (bVar1) {
    iVar13 = 10;
  }
  uStack_140._4_4_ = (int)((ulonglong)uVar19 >> 0x20);
  iVar16 = uStack_140._4_4_;
  if (bVar1) {
    iVar16 = (int)uStack_138._3_1_;
  }
  uStack_140 = uVar19;
  uStack_138 = uVar17;
  if ((uint)(iVar13 - iVar16) < 0xb) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_140,iVar13,(iVar16 - iVar13) + 0xb,iVar16,iVar16,0,0xb,0x15b4e5);
  }
  else {
    uStack_140._0_4_ = (undefined8 *)uVar19;
    puVar10 = (undefined8 *)uStack_140;
    if (bVar1) {
      puVar10 = &uStack_140;
    }
    *(undefined4 *)((int)puVar10 + iVar16 + 7) = uRam0015b4ec;
    *(ulonglong *)((int)puVar10 + iVar16) = CONCAT17((undefined1)uRam0015b4ec,uRam0015b4e5);
    iVar16 = iVar16 + 0xb;
    if ((int)uStack_138 < 0) {
      uStack_140 = CONCAT44(iVar16,(undefined8 *)uStack_140);
    }
    else {
      uStack_138 = CONCAT13((char)iVar16,(undefined3)uStack_138) & 0x7fffffff;
    }
    *(undefined1 *)(iVar16 + (int)puVar10) = 0;
  }
  uStack_b4 = uStack_138;
  uStack_bc = uStack_140;
  uStack_140 = 0;
  uStack_138 = 0;
  unnamed_function_2733(auStack_164,1.0,3);
  puVar10 = (undefined8 *)
            export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                      (auStack_164,0,0x16e665,0x1c);
  uVar17 = *(uint *)(puVar10 + 1);
  uVar19 = *puVar10;
  *puVar10 = 0;
  *(undefined4 *)(puVar10 + 1) = 0;
  iVar13 = (uVar17 & 0x7fffffff) - 1;
  uStack_150._3_1_ = (char)(uVar17 >> 0x18);
  bVar1 = -1 < uStack_150._3_1_;
  if (bVar1) {
    iVar13 = 10;
  }
  uStack_158._4_4_ = (int)((ulonglong)uVar19 >> 0x20);
  iVar16 = uStack_158._4_4_;
  if (bVar1) {
    iVar16 = (int)uStack_150._3_1_;
  }
  uStack_158 = uVar19;
  uStack_150 = uVar17;
  if (iVar13 == iVar16) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_158,iVar13,1,iVar13,iVar13,0,1,0x165b0e);
  }
  else {
    uStack_158._0_4_ = (undefined8 *)uVar19;
    puVar10 = (undefined8 *)uStack_158;
    if (bVar1) {
      puVar10 = &uStack_158;
    }
    *(undefined1 *)((int)puVar10 + iVar16) = 0x3b;
    iVar16 = iVar16 + 1;
    if ((int)uStack_150 < 0) {
      uStack_158 = CONCAT44(iVar16,(undefined8 *)uStack_158);
    }
    else {
      uStack_150 = CONCAT13((char)iVar16,(undefined3)uStack_150) & 0x7fffffff;
    }
    *(undefined1 *)((int)puVar10 + iVar16) = 0;
  }
  uStack_a8 = uStack_150;
  uStack_b0 = uStack_158;
  uStack_158 = 0;
  uStack_150 = 0;
  iStack_a4 = export::_Znwm(0x50);
  uStack_a0 = 0x8000005000000047;
  memory_copy(0,0,0x47,0x163c7c,iStack_a4);
  *(undefined1 *)(iStack_a4 + 0x47) = 0;
  puStack_98 = (undefined8 *)export::_Znwm(0x20);
  *(undefined1 *)((int)puStack_98 + 0x1c) = 0;
  *puStack_98 = uRam00160cf9;
  *(undefined1 (*) [16])(puStack_98 + 1) = auRam00160d01;
  *(undefined4 *)(puStack_98 + 3) = uRam00160d11;
  uStack_94 = 0x800000200000001c;
  iStack_8c = export::_Znwm(0x60);
  uStack_88 = 0x8000006000000057;
  memory_copy(0,0,0x57,0x1634df,iStack_8c);
  *(undefined1 *)(iStack_8c + 0x57) = 0;
  cStack_171 = '\x03';
  puVar18 = (uint3 *)0x1485fa;
  if (param4 == 0) {
    puVar18 = (uint3 *)0x1670a7;
  }
  auStack_17c[0] = (uint)*puVar18;
  puVar10 = (undefined8 *)
            export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                      (auStack_17c,0,0x16e523,0x2e);
  uVar17 = *(uint *)(puVar10 + 1);
  uVar19 = *puVar10;
  *puVar10 = 0;
  *(undefined4 *)(puVar10 + 1) = 0;
  iVar13 = (uVar17 & 0x7fffffff) - 1;
  uStack_168._3_1_ = (char)(uVar17 >> 0x18);
  bVar1 = -1 < uStack_168._3_1_;
  if (bVar1) {
    iVar13 = 10;
  }
  uStack_170._4_4_ = (int)((ulonglong)uVar19 >> 0x20);
  iVar16 = uStack_170._4_4_;
  if (bVar1) {
    iVar16 = (int)uStack_168._3_1_;
  }
  uStack_170 = uVar19;
  uStack_168 = uVar17;
  if ((uint)(iVar13 - iVar16) < 3) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_170,iVar13,(iVar16 - iVar13) + 3,iVar16,iVar16,0,3,0x165b0c);
  }
  else {
    uStack_170._0_4_ = (undefined8 *)uVar19;
    puVar10 = (undefined8 *)uStack_170;
    if (bVar1) {
      puVar10 = &uStack_170;
    }
    *(undefined1 *)((undefined2 *)((int)puVar10 + iVar16) + 1) = uRam00165b0e;
    *(undefined2 *)((int)puVar10 + iVar16) = uRam00165b0c;
    iVar16 = iVar16 + 3;
    if ((int)uStack_168 < 0) {
      uStack_170 = CONCAT44(iVar16,(undefined8 *)uStack_170);
    }
    else {
      uStack_168 = CONCAT13((char)iVar16,(undefined3)uStack_168) & 0x7fffffff;
    }
    *(undefined1 *)(iVar16 + (int)puVar10) = 0;
  }
  uStack_78 = uStack_168;
  uStack_80 = uStack_170;
  uStack_64 = 0x11;
  uStack_170 = 0;
  uStack_168 = 0;
  uStack_69 = 1;
  uStack_74 = 0x7d;
  ppauStack_68 = &pauStack_134;
  uStack_188 = CONCAT44(0x11,ppauStack_68);
  unnamed_function_2731(auStack_54,&uStack_188);
  iVar13 = 0xcc;
  do {
    if (*(char *)((int)&uStack_138 + iVar13 + 3) < '\0') {
      unnamed_function_14769(*(undefined4 *)((int)&uStack_140 + iVar13));
    }
    iVar13 = iVar13 + -0xc;
  } while (iVar13 != 0);
  if ((int)uStack_168 < 0) {
    unnamed_function_14769((undefined8 *)uStack_170);
  }
  if (cStack_171 < '\0') {
    unnamed_function_14769(auStack_17c[0]);
  }
  if ((int)uStack_150 < 0) {
    unnamed_function_14769((undefined8 *)uStack_158);
  }
  if (cStack_159 < '\0') {
    unnamed_function_14769(auStack_164[0]);
  }
  if ((int)uStack_138 < 0) {
    unnamed_function_14769((undefined8 *)uStack_140);
  }
  if (cStack_141 < '\0') {
    unnamed_function_14769(auStack_14c[0]);
  }
  unnamed_function_6783(param1,&puStack_3c,&uStack_48,auStack_54);
  if (cStack_49 < '\0') {
    unnamed_function_14769(auStack_54[0]);
  }
  if (iStack_40 < 0) {
    unnamed_function_14769((undefined4)uStack_48);
  }
  uStack_30 = CONCAT44(uStack_30._4_4_,&puStack_3c);
  unnamed_function_947(&uStack_30,(undefined4)uStack_38);
  iVar13 = *param1;
  *(undefined1 *)(iVar13 + 0xa6) = 1;
  *(undefined4 *)(iVar13 + 0x18) = 2;
  if (param4 != 0) {
    *(undefined4 *)(iVar13 + 0x74) = 2;
    *(undefined1 *)(iVar13 + 0x72) = 0;
    *(undefined1 *)(iVar13 + 0x20) = 1;
  }
  puVar10 = puRam001e2758;
  if (puRam001e2758 == (undefined8 *)0x0) {
    puVar9 = (undefined8 *)0x1e2758;
    puVar7 = (undefined8 *)0x1e2758;
  }
  else {
    do {
      while( true ) {
        param2_00 = puVar10;
        uVar17 = *(uint *)(param2_00 + 2);
        if (uVar17 == uVar12) {
          iVar16 = (uint)(*(byte *)((int)param2_00 + 0x14) < param4) -
                   (uint)(param4 < *(byte *)((int)param2_00 + 0x14));
        }
        else {
          iVar16 = (uint)(uVar17 < uVar12) - (uint)(uVar12 < uVar17);
        }
        puVar7 = param2_00;
        if (iVar16 < 0) break;
        if (iVar16 == 0) goto code_r0x802ce37a;
        puVar10 = *(undefined8 **)((int)param2_00 + 4);
        if (*(undefined8 **)((int)param2_00 + 4) == (undefined8 *)0x0) {
          puVar9 = (undefined8 *)((int)param2_00 + 4);
          goto code_r0x802ce303;
        }
      }
      puVar9 = param2_00;
      puVar10 = *(undefined8 **)param2_00;
    } while (*(undefined8 **)param2_00 != (undefined8 *)0x0);
  }
code_r0x802ce303:
  param2_00 = (undefined8 *)export::_Znwm(0x20);
  *param2_00 = 0;
  uVar20 = 0x100000000;
  if (param4 == 0) {
    uVar20 = 0;
  }
  param2_00[2] = uVar12 | uVar20;
  param2_00[3] = 0;
  *(undefined8 **)puVar9 = param2_00;
  *(undefined8 **)(param2_00 + 1) = puVar7;
  piVar14 = (int *)*piRam001e2754;
  if ((int *)*piRam001e2754 == (int *)0x0) {
    piVar14 = piRam001e2754;
  }
  piRam001e2754 = piVar14;
  unnamed_function_395(puRam001e2758,param2_00);
  iRam001e275c = iRam001e275c + 1;
  iVar13 = *param1;
code_r0x802ce37a:
  iVar16 = param1[1];
  if (iVar16 != 0) {
    *(int *)(iVar16 + 4) = *(int *)(iVar16 + 4) + 1;
  }
  *(int *)(param2_00 + 3) = iVar13;
  piVar14 = *(int **)((int)param2_00 + 0x1c);
  *(int *)((int)param2_00 + 0x1c) = iVar16;
  if ((piVar14 != (int *)0x0) && (iVar13 = piVar14[1], piVar14[1] = iVar13 + -1, iVar13 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar14 + 8) * 4))(piVar14);
    iVar13 = piVar14[2];
    if ((iVar13 == 0) || (piVar14[2] = iVar13 + -1, iVar13 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
    }
  }
  uStack_30 = CONCAT44(uStack_30._4_4_,&puStack_20);
  unnamed_function_947(&uStack_30,(undefined4)uStack_1c);
  return;
}



/* F2747   WASM index 2747  Address 0x802ce41d */

int unnamed_function_2747(undefined4 param1,int *param2)

{
  bool bVar1;
  int *piVar2;
  int *param2_00;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int *piVar9;
  int iVar10;
  int *piVar11;
  uint uVar12;
  
  iVar6 = 0;
  param2_00 = piRam001e2754;
  piVar5 = piRam001e2754;
  do {
    while( true ) {
      if (param2_00 == (int *)0x1e2758) {
        piRam001e2754 = piVar5;
        return iVar6;
      }
      uVar3 = param2[1];
      if ((uVar3 != 0) && (param2[3] != 0)) break;
code_r0x802ce5c1:
      piVar11 = (int *)param2_00[1];
      if ((int *)param2_00[1] == (int *)0x0) {
        do {
          piVar11 = (int *)param2_00[2];
          bVar1 = param2_00 != (int *)*piVar11;
          param2_00 = piVar11;
        } while (bVar1);
      }
      else {
        do {
          param2_00 = piVar11;
          piVar11 = (int *)*param2_00;
        } while ((int *)*param2_00 != (int *)0x0);
      }
    }
    uVar7 = param2_00[4];
    uVar8 = uVar7 & uVar3 - 1;
    uVar12 = popcnt(uVar3);
    if ((1 < uVar12) && (uVar8 = uVar7, uVar3 <= uVar7)) {
      uVar8 = uVar7 % uVar3;
    }
    piVar11 = *(int **)(*param2 + uVar8 * 4);
    if ((piVar11 == (int *)0x0) || (piVar11 = (int *)*piVar11, piVar11 == (int *)0x0))
    goto code_r0x802ce5c1;
code_r0x802ce49f:
    uVar4 = piVar11[1];
    if (uVar4 != uVar7) {
      if (1 < uVar12) {
        if (uVar3 <= uVar4) {
          uVar4 = uVar4 % uVar3;
        }
      }
      else {
        uVar4 = uVar4 & uVar3 - 1;
      }
      if (uVar4 != uVar8) goto code_r0x802ce5c1;
code_r0x802ce4e0:
      piVar11 = (int *)*piVar11;
      if (piVar11 == (int *)0x0) goto code_r0x802ce5c1;
      goto code_r0x802ce49f;
    }
    if (piVar11[2] != uVar7) goto code_r0x802ce4e0;
    piVar11 = param2_00;
    piVar2 = (int *)param2_00[1];
    if ((int *)param2_00[1] == (int *)0x0) {
      do {
        piVar9 = (int *)piVar11[2];
        bVar1 = piVar11 != (int *)*piVar9;
        piVar11 = piVar9;
      } while (bVar1);
    }
    else {
      do {
        piVar9 = piVar2;
        piVar2 = (int *)*piVar9;
      } while ((int *)*piVar9 != (int *)0x0);
    }
    piRam001e2754 = piVar9;
    if (param2_00 != piVar5) {
      piRam001e2754 = piVar5;
    }
    iRam001e275c = iRam001e275c + -1;
    unnamed_function_867(uRam001e2758,param2_00);
    piVar5 = (int *)param2_00[7];
    if ((piVar5 != (int *)0x0) && (iVar10 = piVar5[1], piVar5[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
      iVar10 = piVar5[2];
      if ((iVar10 == 0) || (piVar5[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    unnamed_function_14769(param2_00);
    iVar6 = iVar6 + 1;
    param2_00 = piVar9;
    piVar5 = piRam001e2754;
  } while( true );
}



/* F2748_ZNSt10bad_typeidD1Ev   WASM index 2748  Address 0x802ce5ff */

undefined4 export::_ZNSt3__219__shared_weak_countD2Ev(undefined4 param1)

{
  return param1;
}



/* F2749   WASM index 2749  Address 0x802ce605 */

void unnamed_function_2749
               (undefined1 (*param1) [16],undefined1 (*param2) [16],uint param3,
               undefined1 (*param4) [16])

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 (*pauVar7) [16];
  undefined1 (*pauVar8) [16];
  undefined1 (*pauVar9) [16];
  int iVar10;
  int iVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  undefined1 (*pauVar15) [16];
  double dVar16;
  double dVar17;
  double dVar18;
  uint param3_00;
  double dVar19;
  undefined1 auVar20 [16];
  double dVar22;
  undefined1 auVar21 [16];
  double dVar23;
  
  iVar11 = 0;
  if (param3 != 0) {
    if (param3 == 1) {
      param4[1] = param1[1];
      *param4 = *param1;
    }
    else {
      if (param3 == 2) {
        dVar12 = *(double *)param2[-1] - dRam001e2770;
        dVar13 = *(double *)param1[1] - dRam001e2770;
        pauVar8 = param2 + -2;
        auVar20 = *param1;
        dVar16 = SUB168(*pauVar8,0);
        auVar21[8] = auVar20[0];
        auVar21._0_8_ = dVar16;
        auVar21[9] = auVar20[1];
        auVar21[10] = auVar20[2];
        auVar21[0xb] = auVar20[3];
        auVar21[0xc] = auVar20[4];
        auVar21[0xd] = auVar20[5];
        auVar21[0xe] = auVar20[6];
        auVar21[0xf] = auVar20[7];
        dVar16 = dVar16 - dRam001e2760;
        dVar17 = auVar21._8_8_ - dRam001e2760;
        dVar19 = SUB168(*pauVar8,8);
        auVar1[8] = auVar20[8];
        auVar1._0_8_ = dVar19;
        auVar1[9] = auVar20[9];
        auVar1[10] = auVar20[10];
        auVar1[0xb] = auVar20[0xb];
        auVar1[0xc] = auVar20[0xc];
        auVar1[0xd] = auVar20[0xd];
        auVar1[0xe] = auVar20[0xe];
        auVar1[0xf] = auVar20[0xf];
        dVar19 = dVar19 - dRam001e2768;
        dVar22 = auVar1._8_8_ - dRam001e2768;
        if (dVar12 * dVar12 + dVar16 * dVar16 + dVar19 * dVar19 <
            dVar13 * dVar13 + dVar17 * dVar17 + dVar22 * dVar22) {
          param4[1] = param2[-1];
          *param4 = *pauVar8;
          param4[2] = *param1;
          param4[3] = param1[1];
          return;
        }
        param4[1] = param1[1];
        *param4 = *param1;
        param4[2] = *pauVar8;
        param4[3] = param2[-1];
        return;
      }
      if ((int)param3 < 9) {
        if (param1 != param2) {
          param4[1] = param1[1];
          *param4 = *param1;
          dVar12 = dRam001e2770;
          dVar19 = dRam001e2768;
          dVar16 = dRam001e2760;
          pauVar8 = param4;
          while (pauVar15 = param1 + 2, pauVar15 != param2) {
            pauVar9 = pauVar8 + 2;
            dVar17 = SUB168(*(undefined1 (*) [16])(param1[2] + 8),8) - dVar12;
            dVar22 = *(double *)pauVar8[1] - dVar12;
            auVar21 = *pauVar8;
            auVar20[8] = auVar21[0];
            auVar20._0_8_ = *(double *)param1[2];
            auVar20[9] = auVar21[1];
            auVar20[10] = auVar21[2];
            auVar20[0xb] = auVar21[3];
            auVar20[0xc] = auVar21[4];
            auVar20[0xd] = auVar21[5];
            auVar20[0xe] = auVar21[6];
            auVar20[0xf] = auVar21[7];
            dVar14 = *(double *)param1[2] - dVar16;
            dVar18 = auVar20._8_8_ - dVar16;
            dVar13 = SUB168(*(undefined1 (*) [16])(param1[2] + 8),0);
            auVar4[8] = auVar21[8];
            auVar4._0_8_ = dVar13;
            auVar4[9] = auVar21[9];
            auVar4[10] = auVar21[10];
            auVar4[0xb] = auVar21[0xb];
            auVar4[0xc] = auVar21[0xc];
            auVar4[0xd] = auVar21[0xd];
            auVar4[0xe] = auVar21[0xe];
            auVar4[0xf] = auVar21[0xf];
            dVar13 = dVar13 - dVar19;
            dVar23 = auVar4._8_8_ - dVar19;
            pauVar7 = pauVar9;
            if (dVar17 * dVar17 + dVar14 * dVar14 + dVar13 * dVar13 <
                dVar22 * dVar22 + dVar18 * dVar18 + dVar23 * dVar23) {
              pauVar8[3] = pauVar8[1];
              *pauVar9 = *pauVar8;
              pauVar7 = param4;
              iVar10 = iVar11;
              if (pauVar8 != param4) {
                do {
                  pauVar7 = (undefined1 (*) [16])(*param4 + iVar10);
                  dVar17 = SUB168(*(undefined1 (*) [16])(param1[2] + 8),8) - dVar12;
                  dVar22 = *(double *)pauVar7[-1] - dVar12;
                  auVar21 = pauVar7[-2];
                  auVar5[8] = auVar21[0];
                  auVar5._0_8_ = *(double *)*pauVar15;
                  auVar5[9] = auVar21[1];
                  auVar5[10] = auVar21[2];
                  auVar5[0xb] = auVar21[3];
                  auVar5[0xc] = auVar21[4];
                  auVar5[0xd] = auVar21[5];
                  auVar5[0xe] = auVar21[6];
                  auVar5[0xf] = auVar21[7];
                  dVar14 = *(double *)*pauVar15 - dVar16;
                  dVar18 = auVar5._8_8_ - dVar16;
                  dVar13 = SUB168(*(undefined1 (*) [16])(param1[2] + 8),0);
                  auVar6[8] = auVar21[8];
                  auVar6._0_8_ = dVar13;
                  auVar6[9] = auVar21[9];
                  auVar6[10] = auVar21[10];
                  auVar6[0xb] = auVar21[0xb];
                  auVar6[0xc] = auVar21[0xc];
                  auVar6[0xd] = auVar21[0xd];
                  auVar6[0xe] = auVar21[0xe];
                  auVar6[0xf] = auVar21[0xf];
                  dVar13 = dVar13 - dVar19;
                  dVar23 = auVar6._8_8_ - dVar19;
                  if (dVar22 * dVar22 + dVar18 * dVar18 + dVar23 * dVar23 <=
                      dVar17 * dVar17 + dVar14 * dVar14 + dVar13 * dVar13) break;
                  pauVar7[1] = pauVar7[-1];
                  *pauVar7 = pauVar7[-2];
                  iVar10 = iVar10 + -0x20;
                  pauVar7 = param4;
                } while (iVar10 != 0);
              }
            }
            pauVar7[1] = pauVar15[1];
            *pauVar7 = *pauVar15;
            iVar11 = iVar11 + 0x20;
            param1 = pauVar15;
            pauVar8 = pauVar9;
          }
        }
      }
      else {
        param3_00 = param3 >> 1;
        pauVar15 = param1 + param3_00 * 2;
        unnamed_function_2740(param1,pauVar15,param3_00,param4,param3_00);
        unnamed_function_2740
                  (pauVar15,param2,param3 - param3_00,param4 + param3_00 * 2,param3 - param3_00);
        dVar12 = dRam001e2770;
        dVar19 = dRam001e2768;
        dVar16 = dRam001e2760;
        pauVar8 = pauVar15;
        do {
          if (param2 == pauVar8) {
            if (param1 == pauVar15) {
              return;
            }
            iVar11 = 0;
            do {
              ((undefined1 (*) [16])(*param4 + iVar11))[1] =
                   ((undefined1 (*) [16])(*param1 + iVar11))[1];
              *(undefined1 (*) [16])(*param4 + iVar11) = *(undefined1 (*) [16])(*param1 + iVar11);
              pauVar8 = (undefined1 (*) [16])(param1[2] + iVar11);
              iVar11 = iVar11 + 0x20;
            } while (pauVar8 != pauVar15);
            return;
          }
          dVar22 = *(double *)pauVar8[1] - dVar12;
          dVar14 = *(double *)param1[1] - dVar12;
          auVar21 = *param1;
          dVar13 = SUB168(*pauVar8,0);
          auVar2[8] = auVar21[0];
          auVar2._0_8_ = dVar13;
          auVar2[9] = auVar21[1];
          auVar2[10] = auVar21[2];
          auVar2[0xb] = auVar21[3];
          auVar2[0xc] = auVar21[4];
          auVar2[0xd] = auVar21[5];
          auVar2[0xe] = auVar21[6];
          auVar2[0xf] = auVar21[7];
          dVar13 = dVar13 - dVar16;
          dVar18 = auVar2._8_8_ - dVar16;
          dVar17 = SUB168(*pauVar8,8);
          auVar3[8] = auVar21[8];
          auVar3._0_8_ = dVar17;
          auVar3[9] = auVar21[9];
          auVar3[10] = auVar21[10];
          auVar3[0xb] = auVar21[0xb];
          auVar3[0xc] = auVar21[0xc];
          auVar3[0xd] = auVar21[0xd];
          auVar3[0xe] = auVar21[0xe];
          auVar3[0xf] = auVar21[0xf];
          dVar17 = dVar17 - dVar19;
          dVar23 = auVar3._8_8_ - dVar19;
          if (dVar22 * dVar22 + dVar13 * dVar13 + dVar17 * dVar17 <
              dVar14 * dVar14 + dVar18 * dVar18 + dVar23 * dVar23) {
            param4[1] = pauVar8[1];
            *param4 = *pauVar8;
            pauVar8 = pauVar8 + 2;
          }
          else {
            param4[1] = param1[1];
            *param4 = *param1;
            param1 = param1 + 2;
          }
          param4 = param4 + 2;
        } while (param1 != pauVar15);
        if (param2 != pauVar8) {
          iVar11 = 0;
          do {
            ((undefined1 (*) [16])(*param4 + iVar11))[1] =
                 ((undefined1 (*) [16])(*pauVar8 + iVar11))[1];
            *(undefined1 (*) [16])(*param4 + iVar11) = *(undefined1 (*) [16])(*pauVar8 + iVar11);
            pauVar15 = (undefined1 (*) [16])(pauVar8[2] + iVar11);
            iVar11 = iVar11 + 0x20;
          } while (pauVar15 != param2);
        }
      }
    }
  }
  return;
}



/* F2750   WASM index 2750  Address 0x802ceb03 */

void unnamed_function_2750
               (undefined1 (*param1) [16],undefined1 (*param2) [16],undefined1 (*param3) [16],
               int param4,int param5,undefined1 (*param6) [16],int param7)

{
  bool bVar1;
  undefined1 auVar2 [16];
  undefined1 (*pauVar3) [16];
  undefined1 (*pauVar4) [16];
  undefined1 (*pauVar5) [16];
  undefined1 (*pauVar6) [16];
  undefined1 (*pauVar7) [16];
  int iVar8;
  uint uVar9;
  int param5_00;
  uint uVar10;
  undefined1 (*pauVar11) [16];
  int iVar12;
  double dVar13;
  undefined1 auVar14 [16];
  undefined1 (*pauVar15) [16];
  uint uVar16;
  int param4_00;
  uint uVar17;
  double dVar18;
  double dVar19;
  undefined1 auVar20 [16];
  double dVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  undefined1 auVar26 [16];
  double dVar27;
  undefined1 (*pauStack_8) [16];
  
  if (param5 != 0) {
    while ((param7 < param5 && (param7 < param4))) {
      if (param4 == 0) {
        return;
      }
      iVar12 = 0;
      dVar13 = *(double *)param2[1] - dRam001e2770;
      dVar18 = *(double *)*param2 - dRam001e2760;
      dVar19 = *(double *)(*param2 + 8) - dRam001e2768;
      iVar8 = -param4;
      while (pauVar6 = (undefined1 (*) [16])(*param1 + iVar12),
            dVar23 = *(double *)pauVar6[1] - dRam001e2770,
            dVar25 = *(double *)*pauVar6 - dRam001e2760,
            dVar21 = *(double *)(*pauVar6 + 8) - dRam001e2768,
            dVar23 * dVar23 + dVar25 * dVar25 + dVar21 * dVar21 <=
            dVar13 * dVar13 + dVar18 * dVar18 + dVar19 * dVar19) {
        iVar12 = iVar12 + 0x20;
        iVar8 = iVar8 + 1;
        if (iVar8 == 0) {
          return;
        }
      }
      if (-iVar8 < param5) {
        param5_00 = param5 / 2;
        pauVar7 = param2 + param5_00 * 2;
        pauVar3 = pauVar6;
        if (param2 != pauVar6) {
          dVar13 = *(double *)pauVar7[1] - dRam001e2770;
          dVar18 = *(double *)*pauVar7 - dRam001e2760;
          dVar19 = *(double *)(*pauVar7 + 8) - dRam001e2768;
          uVar9 = (int)param2 + (-iVar12 - (int)param1) >> 5;
          do {
            uVar17 = uVar9 >> 1;
            pauVar15 = pauVar3 + uVar17 * 2;
            dVar23 = *(double *)pauVar15[1] - dRam001e2770;
            dVar25 = *(double *)*pauVar15 - dRam001e2760;
            dVar21 = *(double *)(*pauVar15 + 8) - dRam001e2768;
            bVar1 = dVar23 * dVar23 + dVar25 * dVar25 + dVar21 * dVar21 <=
                    dVar13 * dVar13 + dVar18 * dVar18 + dVar19 * dVar19;
            if (bVar1) {
              pauVar3 = pauVar15 + 2;
            }
            uVar16 = uVar9 + (uVar17 ^ 0xffffffff);
            uVar9 = uVar17;
            if (bVar1) {
              uVar9 = uVar16;
            }
          } while (uVar9 != 0);
        }
        param4_00 = (int)pauVar3 - (int)(*param1 + iVar12) >> 5;
      }
      else {
        if (iVar8 == -1) {
          pauVar6 = (undefined1 (*) [16])(*param1 + iVar12);
          auVar20 = pauVar6[1];
          pauVar6[1] = param2[1];
          auVar14 = *pauVar6;
          *pauVar6 = *param2;
          *param2 = auVar14;
          param2[1] = auVar20;
          return;
        }
        param4_00 = -iVar8 / 2;
        pauVar3 = (undefined1 (*) [16])(param1[param4_00 * 2] + iVar12);
        pauVar7 = param2;
        if (param2 != param3) {
          dVar13 = *(double *)pauVar3[1] - dRam001e2770;
          dVar18 = *(double *)*pauVar3 - dRam001e2760;
          dVar19 = *(double *)(*pauVar3 + 8) - dRam001e2768;
          uVar9 = (int)param3 - (int)param2 >> 5;
          do {
            uVar17 = uVar9 >> 1;
            pauVar15 = pauVar7 + uVar17 * 2;
            dVar23 = *(double *)pauVar15[1] - dRam001e2770;
            dVar25 = *(double *)*pauVar15 - dRam001e2760;
            dVar21 = *(double *)(*pauVar15 + 8) - dRam001e2768;
            bVar1 = dVar13 * dVar13 + dVar18 * dVar18 + dVar19 * dVar19 <=
                    dVar23 * dVar23 + dVar25 * dVar25 + dVar21 * dVar21;
            pauVar15 = pauVar15 + 2;
            if (bVar1) {
              pauVar15 = pauVar7;
            }
            pauVar7 = pauVar15;
            uVar9 = uVar9 + (uVar17 ^ 0xffffffff);
            if (bVar1) {
              uVar9 = uVar17;
            }
          } while (uVar9 != 0);
        }
        param5_00 = (int)pauVar7 - (int)param2 >> 5;
      }
      pauStack_8 = pauVar7;
      if ((param2 != pauVar3) && (pauStack_8 = pauVar3, param2 != pauVar7)) {
        if (param2 == pauVar3 + 2) {
          auVar20 = *pauVar3;
          iVar12 = (int)pauVar7 - (int)param2;
          if (iVar12 != 0) {
            memory_copy(0,0,iVar12,pauVar3 + 2,pauVar3);
          }
          pauStack_8 = (undefined1 (*) [16])(iVar12 + (int)pauVar3);
          pauStack_8[1] = pauVar3[1];
          *pauStack_8 = auVar20;
        }
        else if (pauVar7 == param2 + 2) {
          auVar20 = pauVar7[-2];
          iVar12 = (int)(pauVar7 + -2) - (int)pauVar3;
          pauStack_8 = (undefined1 (*) [16])((int)pauVar7 - iVar12);
          if (iVar12 != 0) {
            memory_copy(0,0,iVar12,pauVar3,pauStack_8);
          }
          pauVar3[1] = pauVar7[-1];
          *pauVar3 = auVar20;
        }
        else {
          uVar9 = (int)pauVar7 - (int)param2 >> 5;
          uVar17 = (int)param2 - (int)pauVar3 >> 5;
          pauVar15 = pauVar3;
          uVar16 = uVar9;
          if ((int)uVar17 <= (int)uVar9) {
            uVar16 = uVar17;
          }
          while (0 < (int)uVar16) {
            if ((int)uVar9 < (int)uVar17) {
              uVar16 = uVar17;
              do {
                uVar17 = uVar16 - uVar9;
                if (uVar9 != 0) {
                  pauVar11 = pauVar15 + uVar16 * 2;
                  pauVar5 = pauVar15 + uVar17 * 2;
                  pauVar4 = pauVar11;
                  if ((uVar9 & 1) != 0) {
                    auVar20 = pauVar5[1];
                    pauVar5[1] = pauVar11[1];
                    auVar14 = *pauVar5;
                    *pauVar5 = *pauVar11;
                    *pauVar11 = auVar14;
                    pauVar11[1] = auVar20;
                    pauVar5 = pauVar5 + 2;
                    pauVar4 = pauVar11 + 2;
                  }
                  if ((uVar9 & 0x7ffffff) != 1) {
                    do {
                      auVar20 = pauVar5[1];
                      pauVar5[1] = pauVar4[1];
                      auVar14 = *pauVar5;
                      *pauVar5 = *pauVar4;
                      pauVar4[1] = auVar20;
                      *pauVar4 = auVar14;
                      auVar20 = pauVar5[3];
                      pauVar5[3] = pauVar4[3];
                      auVar14 = pauVar5[2];
                      pauVar5[2] = pauVar4[2];
                      pauVar4[2] = auVar14;
                      pauVar4[3] = auVar20;
                      pauVar4 = pauVar4 + 4;
                      pauVar5 = pauVar5 + 4;
                    } while (pauVar5 != pauVar11);
                  }
                }
                uVar16 = uVar17;
              } while ((int)uVar9 < (int)uVar17);
            }
            else {
              uVar10 = uVar17 * 0x20 - 0x20;
              pauVar4 = pauVar15;
              do {
                pauVar15 = pauVar4 + uVar17 * 2;
                if (uVar17 != 0) {
                  pauVar5 = pauVar15;
                  if ((uVar10 & 0x20) == 0) {
                    auVar20 = pauVar4[1];
                    pauVar4[1] = pauVar15[1];
                    auVar14 = *pauVar4;
                    *pauVar4 = *pauVar15;
                    *pauVar15 = auVar14;
                    pauVar15[1] = auVar20;
                    pauVar4 = pauVar4 + 2;
                    pauVar5 = pauVar15 + 2;
                  }
                  if (uVar10 != 0) {
                    do {
                      auVar20 = pauVar4[1];
                      pauVar4[1] = pauVar5[1];
                      auVar14 = *pauVar4;
                      *pauVar4 = *pauVar5;
                      pauVar5[1] = auVar20;
                      *pauVar5 = auVar14;
                      auVar20 = pauVar4[3];
                      pauVar4[3] = pauVar5[3];
                      auVar14 = pauVar4[2];
                      pauVar4[2] = pauVar5[2];
                      pauVar5[2] = auVar14;
                      pauVar5[3] = auVar20;
                      pauVar5 = pauVar5 + 4;
                      pauVar4 = pauVar4 + 4;
                    } while (pauVar4 != pauVar15);
                  }
                }
                uVar9 = uVar9 - uVar17;
                pauVar4 = pauVar15;
                uVar16 = uVar9;
              } while ((int)uVar17 <= (int)uVar9);
            }
          }
          pauStack_8 = (undefined1 (*) [16])((int)pauVar3 + ((int)pauVar7 - (int)param2));
        }
      }
      iVar12 = param5 - (param4_00 + param5_00);
      param5 = param5 - param5_00;
      param4 = -(iVar8 + param4_00);
      if (param4_00 + param5_00 < iVar12 - iVar8) {
        unnamed_function_2750(pauVar6,pauVar3,pauStack_8,param4_00,param5_00,param6,param7);
        param1 = pauStack_8;
        param2 = pauVar7;
      }
      else {
        unnamed_function_2750(pauStack_8,pauVar7,param3,param4,param5,param6,param7);
        param1 = pauVar6;
        param3 = pauStack_8;
        param4 = param4_00;
        param5 = param5_00;
        param2 = pauVar3;
      }
      if (param5 == 0) {
        return;
      }
    }
    if (param5 < param4) {
      if (param2 == param3) {
        return;
      }
      iVar8 = 0;
      do {
        iVar12 = iVar8;
        ((undefined1 (*) [16])(*param6 + iVar12))[1] = ((undefined1 (*) [16])(*param2 + iVar12))[1];
        *(undefined1 (*) [16])(*param6 + iVar12) = *(undefined1 (*) [16])(*param2 + iVar12);
        dVar19 = dRam001e2770;
        dVar18 = dRam001e2768;
        dVar13 = dRam001e2760;
        iVar8 = iVar12 + 0x20;
      } while ((undefined1 (*) [16])(param2[2] + iVar12) != param3);
      pauVar6 = (undefined1 (*) [16])(param6[2] + iVar12);
      do {
        pauVar7 = param3 + -2;
        if (param1 == param2) {
          iVar8 = 0;
          do {
            pauVar3 = (undefined1 (*) [16])(pauVar6[-2] + iVar8);
            ((undefined1 (*) [16])(*pauVar7 + iVar8))[1] = pauVar3[1];
            *(undefined1 (*) [16])(*pauVar7 + iVar8) = *pauVar3;
            iVar8 = iVar8 + -0x20;
          } while (pauVar3 != param6);
          return;
        }
        pauVar15 = param2 + -2;
        pauVar4 = pauVar6 + -2;
        dVar21 = *(double *)pauVar6[-1] - dVar19;
        dVar22 = *(double *)param2[-1] - dVar19;
        auVar26 = *pauVar15;
        dVar23 = SUB168(*pauVar4,0);
        auVar20[8] = auVar26[0];
        auVar20._0_8_ = dVar23;
        auVar20[9] = auVar26[1];
        auVar20[10] = auVar26[2];
        auVar20[0xb] = auVar26[3];
        auVar20[0xc] = auVar26[4];
        auVar20[0xd] = auVar26[5];
        auVar20[0xe] = auVar26[6];
        auVar20[0xf] = auVar26[7];
        dVar23 = dVar23 - dVar13;
        dVar24 = auVar20._8_8_ - dVar13;
        dVar25 = SUB168(*pauVar4,8);
        auVar14[8] = auVar26[8];
        auVar14._0_8_ = dVar25;
        auVar14[9] = auVar26[9];
        auVar14[10] = auVar26[10];
        auVar14[0xb] = auVar26[0xb];
        auVar14[0xc] = auVar26[0xc];
        auVar14[0xd] = auVar26[0xd];
        auVar14[0xe] = auVar26[0xe];
        auVar14[0xf] = auVar26[0xf];
        dVar25 = dVar25 - dVar18;
        dVar27 = auVar14._8_8_ - dVar18;
        bVar1 = dVar22 * dVar22 + dVar24 * dVar24 + dVar27 * dVar27 <=
                dVar21 * dVar21 + dVar23 * dVar23 + dVar25 * dVar25;
        pauVar3 = pauVar15;
        if (bVar1) {
          pauVar3 = pauVar4;
        }
        param3[-1] = pauVar3[1];
        *pauVar7 = *pauVar3;
        if (bVar1) {
          pauVar6 = pauVar4;
          pauVar15 = param2;
        }
        param2 = pauVar15;
        param3 = pauVar7;
      } while (pauVar6 != param6);
      return;
    }
    if (param1 == param2) {
      return;
    }
    iVar8 = 0;
    do {
      iVar12 = iVar8;
      ((undefined1 (*) [16])(*param6 + iVar12))[1] = ((undefined1 (*) [16])(*param1 + iVar12))[1];
      *(undefined1 (*) [16])(*param6 + iVar12) = *(undefined1 (*) [16])(*param1 + iVar12);
      dVar19 = dRam001e2770;
      dVar18 = dRam001e2768;
      dVar13 = dRam001e2760;
      iVar8 = iVar12 + 0x20;
    } while ((undefined1 (*) [16])(param1[2] + iVar12) != param2);
    pauVar6 = param6;
    do {
      if (param2 == param3) {
        iVar8 = (int)param6 + ((iVar12 + 0x20) - (int)pauVar6);
        if (iVar8 == 0) {
          return;
        }
        memory_copy(0,0,iVar8,pauVar6,param1);
        return;
      }
      dVar21 = *(double *)param2[1] - dVar19;
      dVar22 = *(double *)pauVar6[1] - dVar19;
      auVar20 = *pauVar6;
      dVar23 = SUB168(*param2,0);
      auVar26[8] = auVar20[0];
      auVar26._0_8_ = dVar23;
      auVar26[9] = auVar20[1];
      auVar26[10] = auVar20[2];
      auVar26[0xb] = auVar20[3];
      auVar26[0xc] = auVar20[4];
      auVar26[0xd] = auVar20[5];
      auVar26[0xe] = auVar20[6];
      auVar26[0xf] = auVar20[7];
      dVar23 = dVar23 - dVar13;
      dVar24 = auVar26._8_8_ - dVar13;
      dVar25 = SUB168(*param2,8);
      auVar2[8] = auVar20[8];
      auVar2._0_8_ = dVar25;
      auVar2[9] = auVar20[9];
      auVar2[10] = auVar20[10];
      auVar2[0xb] = auVar20[0xb];
      auVar2[0xc] = auVar20[0xc];
      auVar2[0xd] = auVar20[0xd];
      auVar2[0xe] = auVar20[0xe];
      auVar2[0xf] = auVar20[0xf];
      dVar25 = dVar25 - dVar18;
      dVar27 = auVar2._8_8_ - dVar18;
      if (dVar21 * dVar21 + dVar23 * dVar23 + dVar25 * dVar25 <
          dVar22 * dVar22 + dVar24 * dVar24 + dVar27 * dVar27) {
        param1[1] = param2[1];
        *param1 = *param2;
        param2 = param2 + 2;
      }
      else {
        param1[1] = pauVar6[1];
        *param1 = *pauVar6;
        pauVar6 = pauVar6 + 2;
      }
      param1 = param1 + 2;
    } while ((undefined1 (*) [16])(param6[2] + iVar12) != pauVar6);
  }
  return;
}



/* F2751_Height_samples_and_interpolation   WASM index 2751  Address 0x802cf48f */

double unnamed_function_2751(int param1,double param2,double param3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  bool bVar5;
  undefined1 auVar6 [13];
  bool bVar7;
  uint uVar8;
  short *psVar9;
  short *psVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  char *pcVar18;
  char *pcVar19;
  int iVar20;
  uint uVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  double dVar26;
  double dVar27;
  double dVar28;
  double dVar29;
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  double dVar32;
  int iVar33;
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
  undefined1 auVar44 [16];
  int iVar45;
  int iVar46;
  int iVar47;
  double dVar48;
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  short *psVar51;
  undefined1 auVar52 [16];
  short *psVar53;
  
  dVar34 = *(double *)(param1 + 0x38);
  dVar22 = FLOOR(param3 / dVar34);
  dVar35 = *(double *)(param1 + 0x18);
  if (dVar35 + -2.0 <= dVar22) {
    dVar22 = dVar35 + -2.0;
  }
  if (dVar22 <= 0.0) {
    dVar22 = 0.0;
  }
  iVar11 = (int)dVar22;
  dVar36 = *(double *)(param1 + 0x28);
  dVar22 = FLOOR(param2 / dVar36);
  dVar37 = *(double *)(param1 + 0x20) + -2.0;
  if (dVar37 <= dVar22) {
    dVar22 = dVar37;
  }
  if (dVar22 <= 0.0) {
    dVar22 = 0.0;
  }
  iVar12 = (int)dVar22;
  if (*(char *)(param1 + 0x48) != '\0') {
    iVar13 = (int)dVar35;
    iVar14 = 1;
    if (1 < iVar12) {
      iVar14 = iVar12;
    }
    uVar15 = iVar14 - 1;
    iVar45 = (int)*(double *)(param1 + 0x20);
    iVar46 = iVar45 + -1;
    iVar33 = iVar12 + 2;
    if (iVar46 <= iVar12 + 2) {
      iVar33 = iVar46;
    }
    if ((int)uVar15 <= iVar33) {
      iVar46 = 1;
      if (1 < iVar11) {
        iVar46 = iVar11;
      }
      uVar16 = iVar46 - 1;
      iVar17 = iVar11 + 2;
      if (iVar13 + -1 <= iVar11 + 2) {
        iVar17 = iVar13 + -1;
      }
      iVar47 = iVar13 * uVar15;
      pcVar18 = (char *)(*(int *)(param1 + 0x44) + iVar46 + iVar47 + -1);
      uVar21 = uVar15;
      while( true ) {
        iVar20 = (iVar17 - iVar46) + 2;
        pcVar19 = pcVar18;
        if ((int)uVar16 <= iVar17) {
          do {
            if (*pcVar19 != '\0') {
              iVar45 = iVar45 + -2;
              iVar33 = iVar12 + 1;
              if (iVar45 <= iVar12 + 1) {
                iVar33 = iVar45;
              }
              if ((int)uVar15 <= iVar33) {
                uVar21 = iVar11 + 1U;
                if ((int)(iVar13 - 2U) <= (int)(iVar11 + 1U)) {
                  uVar21 = iVar13 - 2U;
                }
                psVar53 = (short *)(*(int *)(param1 + 0x40) + iVar47 * 2 + iVar46 * 2 + -2);
                iVar45 = *(int *)(param1 + 0x44) + iVar13 * iVar14;
                iVar47 = *(int *)(param1 + 0x44) + iVar47;
                psVar51 = (short *)((iVar46 + iVar13 * iVar14) * 2 + *(int *)(param1 + 0x40) + -2);
                dVar37 = *(double *)(param1 + 0x30);
                dVar22 = 0.0;
                bVar7 = false;
                do {
                  if ((int)uVar16 <= (int)uVar21) {
                    dVar23 = dVar36 * (double)(uVar15 + 1);
                    auVar30._0_8_ = dVar36 * (double)uVar15;
                    auVar30._8_8_ = auVar30._0_8_;
                    auVar31._0_8_ = auVar30._0_8_ - dVar36;
                    auVar31._8_8_ = auVar31._0_8_;
                    uVar8 = uVar16;
                    psVar9 = psVar53;
                    psVar10 = psVar51;
                    do {
                      dVar38 = dVar34 * (double)uVar8;
                      bVar1 = *(byte *)(uVar8 + iVar47);
                      auVar50._1_3_ = 0;
                      auVar50[0] = bVar1;
                      dVar26 = dVar38 - dVar34;
                      if ((bVar1 & 4) == 0) {
                        dVar26 = dVar38;
                      }
                      dVar43 = dVar34 + dVar26;
                      if ((bVar1 & 8) == 0) {
                        dVar43 = dVar26;
                      }
                      bVar2 = *(byte *)(uVar8 + iVar45);
                      dVar26 = dVar38 - dVar34;
                      if ((bVar2 & 4) == 0) {
                        dVar26 = dVar38;
                      }
                      dVar38 = dVar34 + dVar26;
                      if ((bVar2 & 8) == 0) {
                        dVar38 = dVar26;
                      }
                      dVar39 = dVar34 * (double)(uVar8 + 1);
                      bVar3 = ((byte *)(uVar8 + iVar45))[1];
                      dVar26 = dVar39 - dVar34;
                      if ((bVar3 & 4) == 0) {
                        dVar26 = dVar39;
                      }
                      dVar24 = dVar34 + dVar26;
                      if ((bVar3 & 8) == 0) {
                        dVar24 = dVar26;
                      }
                      bVar4 = ((byte *)(uVar8 + iVar47))[1];
                      dVar26 = dVar39 - dVar34;
                      if ((bVar4 & 4) == 0) {
                        dVar26 = dVar39;
                      }
                      dVar39 = dVar34 + dVar26;
                      if ((bVar4 & 8) == 0) {
                        dVar39 = dVar26;
                      }
                      auVar6[0xc] = bVar1;
                      auVar6._0_12_ = ZEXT112(bVar1) << 0x40;
                      auVar50[4] = bVar4;
                      auVar50._5_3_ = 0;
                      auVar50._8_5_ = auVar6._8_5_;
                      auVar50._13_3_ = 0;
                      auVar49._8_8_ = 0x100000001;
                      auVar49._0_8_ = 0x100000001;
                      auVar49 = i32x4_eq(ZEXT816(0),auVar50 & auVar49);
                      auVar49 = i64x2_extend_low_i32x4_s(auVar49);
                      auVar49 = v128_bitselect(auVar49,auVar31,auVar30);
                      auVar44._0_8_ = dVar36 + auVar49._0_8_;
                      auVar44._8_8_ = dVar36 + auVar49._8_8_;
                      auVar52._8_8_ = 0x200000002;
                      auVar52._0_8_ = 0x200000002;
                      auVar50 = i32x4_eq(ZEXT816(0),auVar50 & auVar52);
                      auVar50 = i64x2_extend_low_i32x4_s(auVar50);
                      auVar50 = v128_bitselect(auVar50,auVar44,auVar49);
                      dVar32 = auVar50._8_8_;
                      dVar26 = dVar23 - dVar36;
                      if ((bVar2 & 1) == 0) {
                        dVar26 = dVar23;
                      }
                      dVar42 = dVar36 + dVar26;
                      if ((bVar2 & 2) == 0) {
                        dVar42 = dVar26;
                      }
                      dVar26 = dVar23 - dVar36;
                      if ((bVar3 & 1) == 0) {
                        dVar26 = dVar23;
                      }
                      dVar25 = dVar36 + dVar26;
                      if ((bVar3 & 2) == 0) {
                        dVar25 = dVar26;
                      }
                      dVar26 = (dVar37 * (double)(int)*psVar10) / 32766.0;
                      dVar27 = (dVar37 * (double)(int)*psVar9) / 32766.0;
                      psVar10 = psVar10 + 1;
                      dVar28 = (dVar37 * (double)(int)*psVar10) / 32766.0;
                      psVar9 = psVar9 + 1;
                      dVar29 = (dVar37 * (double)(int)*psVar9) / 32766.0;
                      dVar48 = auVar50._0_8_;
                      if ((bVar1 & 0x10) == 0) {
                        dVar41 = (dVar38 - dVar24) * (dVar48 - dVar25) +
                                 (dVar25 - dVar42) * (dVar43 - dVar24);
                        if (1e-06 <= ABS(dVar41)) {
                          dVar38 = ((dVar38 - dVar24) * (param2 - dVar25) +
                                   (param3 - dVar24) * (dVar25 - dVar42)) / dVar41;
                          if (((-0.002 <= dVar38) &&
                              (dVar41 = ((dVar24 - dVar43) * (param2 - dVar25) +
                                        (param3 - dVar24) * (dVar48 - dVar25)) / dVar41,
                              -0.002 <= dVar41)) &&
                             (dVar42 = (1.0 - dVar38) - dVar41, -0.002 <= dVar42)) {
                            dVar38 = dVar42 * dVar28 + dVar38 * dVar27 + dVar26 * dVar41;
                            dVar26 = dVar38;
                            if (dVar38 <= dVar22) {
                              dVar26 = dVar22;
                            }
                            dVar22 = dVar26;
                            if (!bVar7) {
                              dVar22 = dVar38;
                            }
                            bVar7 = true;
                          }
                        }
                        dVar26 = (dVar24 - dVar39) * (dVar48 - dVar32) +
                                 (dVar43 - dVar39) * (dVar32 - dVar25);
                        if (1e-06 <= ABS(dVar26)) {
                          dVar38 = ((dVar39 - dVar43) * (param2 - dVar32) +
                                   (param3 - dVar39) * (dVar48 - dVar32)) / dVar26;
                          dVar26 = ((dVar24 - dVar39) * (param2 - dVar32) +
                                   (param3 - dVar39) * (dVar32 - dVar25)) / dVar26;
                          if (((-0.002 <= dVar26) && (-0.002 <= dVar38)) &&
                             (dVar43 = (1.0 - dVar26) - dVar38, -0.002 <= dVar43)) {
                            dVar38 = dVar43 * dVar29 + dVar26 * dVar27 + dVar28 * dVar38;
                            dVar26 = dVar38;
                            if (dVar38 <= dVar22) {
                              dVar26 = dVar22;
                            }
                            dVar22 = dVar26;
                            if (!bVar7) {
                              dVar22 = dVar38;
                            }
                            bVar7 = true;
                          }
                        }
                      }
                      else {
                        dVar41 = (dVar38 - dVar39) * (dVar48 - dVar32) +
                                 (dVar43 - dVar39) * (dVar32 - dVar42);
                        if (1e-06 <= ABS(dVar41)) {
                          dVar40 = ((dVar38 - dVar39) * (param2 - dVar32) +
                                   (param3 - dVar39) * (dVar32 - dVar42)) / dVar41;
                          if (((-0.002 <= dVar40) &&
                              (dVar41 = ((dVar39 - dVar43) * (param2 - dVar32) +
                                        (param3 - dVar39) * (dVar48 - dVar32)) / dVar41,
                              -0.002 <= dVar41)) &&
                             (dVar43 = (1.0 - dVar40) - dVar41, -0.002 <= dVar43)) {
                            dVar27 = dVar43 * dVar29 + dVar40 * dVar27 + dVar26 * dVar41;
                            dVar43 = dVar27;
                            if (dVar27 <= dVar22) {
                              dVar43 = dVar22;
                            }
                            dVar22 = dVar43;
                            if (!bVar7) {
                              dVar22 = dVar27;
                            }
                            bVar7 = true;
                          }
                        }
                        dVar43 = (dVar38 - dVar24) * (dVar32 - dVar25) +
                                 (dVar25 - dVar42) * (dVar39 - dVar24);
                        if (1e-06 <= ABS(dVar43)) {
                          dVar38 = ((dVar38 - dVar24) * (param2 - dVar25) +
                                   (param3 - dVar24) * (dVar25 - dVar42)) / dVar43;
                          if (((-0.002 <= dVar38) &&
                              (dVar43 = ((dVar24 - dVar39) * (param2 - dVar25) +
                                        (param3 - dVar24) * (dVar32 - dVar25)) / dVar43,
                              -0.002 <= dVar43)) &&
                             (dVar39 = (1.0 - dVar38) - dVar43, -0.002 <= dVar39)) {
                            dVar38 = dVar39 * dVar28 + dVar38 * dVar29 + dVar26 * dVar43;
                            dVar26 = dVar38;
                            if (dVar38 <= dVar22) {
                              dVar26 = dVar22;
                            }
                            dVar22 = dVar26;
                            if (!bVar7) {
                              dVar22 = dVar38;
                            }
                            bVar7 = true;
                          }
                        }
                      }
                      bVar5 = uVar8 != uVar21;
                      uVar8 = uVar8 + 1;
                    } while (bVar5);
                  }
                  psVar53 = psVar53 + iVar13;
                  iVar45 = iVar13 + iVar45;
                  psVar51 = psVar51 + iVar13;
                  iVar47 = iVar13 + iVar47;
                  bVar5 = (int)uVar15 < iVar33;
                  uVar15 = uVar15 + 1;
                } while (bVar5);
                if (bVar7) {
                  return dVar22 + *(double *)(param1 + 0x10);
                }
              }
              goto code_r0x802cfc1e;
            }
            pcVar19 = pcVar19 + 1;
            iVar20 = iVar20 + -1;
          } while (iVar20 != 0);
        }
        if (iVar33 <= (int)uVar21) break;
        pcVar18 = pcVar18 + iVar13;
        uVar21 = uVar21 + 1;
      }
    }
  }
code_r0x802cfc1e:
  dVar22 = param2 / dVar36 - (double)iVar12;
  if (1.0 <= dVar22) {
    dVar22 = 1.0;
  }
  if (dVar22 <= 0.0) {
    dVar22 = 0.0;
  }
  psVar51 = (short *)(iVar11 * 2 + *(int *)(param1 + 0x40) + (iVar12 + 1) * (int)dVar35 * 2);
  dVar34 = param3 / dVar34 - (double)iVar11;
  if (1.0 <= dVar34) {
    dVar34 = 1.0;
  }
  if (dVar34 <= 0.0) {
    dVar34 = 0.0;
  }
  psVar53 = (short *)(*(int *)(param1 + 0x40) + (int)dVar35 * iVar12 * 2 + iVar11 * 2);
  return *(double *)(param1 + 0x10) +
         (*(double *)(param1 + 0x30) *
         (dVar22 * (double)(int)psVar51[1] * dVar34 +
         (1.0 - dVar22) * (double)(int)psVar53[1] * dVar34 +
         (1.0 - dVar22) * (double)(int)*psVar53 * (1.0 - dVar34) +
         (1.0 - dVar34) * dVar22 * (double)(int)*psVar51)) / 32766.0;
}



/* F2752   WASM index 2752  Address 0x802cfd1d */

void unnamed_function_2752(int param1,int param2,undefined4 param3,undefined4 param4,int *param5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  double *pdVar6;
  double dVar7;
  double dStack_28;
  int aiStack_20 [3];
  double *pdStack_14;
  double **ppdStack_10;
  double *pdStack_c;
  int *piStack_8;
  
  aiStack_20[2] = param4;
  aiStack_20[1] = param3;
  aiStack_20[0] = param2;
  iVar2 = param5[1];
  iVar3 = *param5;
  iVar1 = 0;
  do {
    puVar4 = *(undefined8 **)((int)aiStack_20 + iVar1);
    puVar5 = (undefined8 *)(iVar3 + iVar2 * 8);
    dStack_28 = (double)CONCAT44(dStack_28._4_4_,puVar5);
    ppdStack_10 = (double **)&dStack_28;
    if (iVar2 == param5[2]) {
      pdStack_c = (double *)puVar4;
      piStack_8 = param5;
      unnamed_function_566(&ppdStack_10);
    }
    else {
      *puVar5 = *puVar4;
      dStack_28._0_4_ = (double *)(puVar5 + 1);
    }
    iVar2 = (int)dStack_28._0_4_ - *param5 >> 3;
    param5[1] = iVar2;
    dVar7 = *(double *)(param1 + 0x10) + (double)puVar4[1];
    pdStack_c = &dStack_28;
    ppdStack_10 = &pdStack_14;
    pdStack_14 = dStack_28._0_4_;
    if (iVar2 == param5[2]) {
      dStack_28 = dVar7;
      piStack_8 = param5;
      unnamed_function_566(&ppdStack_10);
      pdVar6 = pdStack_14;
      dVar7 = dStack_28;
    }
    else {
      *dStack_28._0_4_ = dVar7;
      pdVar6 = dStack_28._0_4_ + 1;
    }
    dStack_28 = dVar7;
    iVar2 = (int)pdVar6 - *param5 >> 3;
    param5[1] = iVar2;
    dStack_28 = (double)CONCAT44(dStack_28._4_4_,pdVar6);
    pdStack_c = (double *)(puVar4 + 2);
    ppdStack_10 = (double **)&dStack_28;
    if (iVar2 == param5[2]) {
      piStack_8 = param5;
      unnamed_function_566(&ppdStack_10);
      pdVar6 = dStack_28._0_4_;
    }
    else {
      *pdVar6 = *pdStack_c;
      pdVar6 = pdVar6 + 1;
    }
    iVar3 = *param5;
    iVar2 = (int)pdVar6 - iVar3 >> 3;
    param5[1] = iVar2;
    iVar1 = iVar1 + 4;
  } while (iVar1 != 0xc);
  return;
}



/* F2753   WASM index 2753  Address 0x802cfeba */

void unnamed_function_2753(undefined1 (*param1) [16],int *param2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined8 uStack_210;
  double dStack_208;
  undefined8 uStack_200;
  undefined8 uStack_1f8;
  undefined8 uStack_1f0;
  undefined8 uStack_1e8;
  undefined8 uStack_1e0;
  double dStack_1d8;
  undefined8 uStack_1d0;
  undefined1 auStack_1c8 [16];
  undefined8 uStack_1b8;
  undefined1 auStack_1b0 [16];
  undefined8 uStack_1a0;
  undefined1 auStack_198 [16];
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined1 auStack_178 [16];
  undefined1 auStack_168 [16];
  undefined8 uStack_158;
  undefined1 auStack_150 [16];
  undefined8 uStack_140;
  undefined1 auStack_138 [16];
  undefined8 uStack_128;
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
  undefined8 uStack_c0;
  int iStack_b8;
  undefined1 uStack_b0;
  undefined7 uStack_af;
  undefined8 uStack_a8;
  undefined4 *puStack_a0;
  undefined4 *puStack_9c;
  undefined1 auStack_98 [16];
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined1 uStack_80;
  undefined7 uStack_7f;
  ulonglong uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined8 uStack_50;
  undefined1 uStack_48;
  char cStack_45;
  undefined8 uStack_40;
  int iStack_38;
  undefined1 uStack_30;
  undefined7 uStack_2f;
  undefined8 uStack_28;
  undefined4 *puStack_20;
  undefined4 *puStack_1c;
  undefined1 auStack_18 [16];
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar2 = *param2;
  if (iVar2 == 0) {
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
  }
  else {
    *(undefined8 *)(param1[1] + 8) = 0;
    *(undefined1 (*) [16])(*param1 + 8) = ZEXT816(0);
    (*param1)[0] = 5;
    puVar1 = (undefined4 *)export::_Znwm(0x18);
    puVar1[5] = 0;
    *puVar1 = 0x174360;
    *(undefined1 (*) [16])(puVar1 + 1) = ZEXT816(0);
    *(undefined4 **)(param1[2] + 4) = puVar1;
    *(undefined4 **)param1[2] = puVar1 + 3;
    uStack_8 = 0x1439bf;
    uStack_4 = 4;
    if (*(char *)(iVar2 + 0xf) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_40,*(undefined4 *)(iVar2 + 4),*(undefined4 *)(iVar2 + 8));
    }
    else {
      iStack_38 = *(undefined4 *)(iVar2 + 0xc);
      uStack_40 = *(undefined8 *)(iVar2 + 4);
    }
    uStack_28 = 0;
    uStack_30 = 3;
    puStack_1c = (undefined4 *)export::_Znwm(0x18);
    *puStack_1c = 0x174328;
    *(undefined8 *)(puStack_1c + 1) = 0;
    puStack_1c[5] = iStack_38;
    *(undefined8 *)(puStack_1c + 3) = uStack_40;
    auStack_138 = ZEXT816(0);
    puStack_20 = puStack_1c + 3;
    uStack_40 = 0;
    iStack_38 = 0;
    auStack_150._1_7_ = uStack_2f;
    auStack_150[0] = uStack_30;
    auStack_150._8_8_ = uStack_28;
    uStack_128 = CONCAT44(uStack_4,uStack_8);
    uStack_140 = CONCAT44(puStack_1c,puStack_20);
    auStack_18 = auStack_138;
    unnamed_function_7016(param1,&uStack_128,auStack_150);
    if (iStack_38 < 0) {
      unnamed_function_14769((undefined4)uStack_40);
    }
    uStack_48 = 0;
    uStack_50 = 0x74616d726f466666;
    cStack_45 = '\b';
    iVar2 = unnamed_function_169(*param2 + 0x108,&uStack_50);
    if (cStack_45 < '\0') {
      unnamed_function_14769((undefined4)uStack_50);
    }
    uStack_54 = 6;
    uStack_58 = 0x133bda;
    if (iVar2 == 0) {
      uStack_7f = 0;
      uStack_78 = 0;
      uStack_80 = 0;
    }
    else {
      uStack_78 = *(ulonglong *)(iVar2 + 0x18);
      uStack_80 = 2;
    }
    uStack_60 = 0;
    uStack_68 = 0;
    uStack_70 = 0;
    uStack_158 = 0x600133bda;
    auStack_178._8_8_ = 0;
    auStack_178._0_8_ = uStack_78;
    auStack_168 = ZEXT816(0);
    uStack_180 = CONCAT71(uStack_7f,uStack_80);
    unnamed_function_7016(param1,&uStack_158,&uStack_180);
    uStack_48 = 0;
    uStack_50 = 0x656c646e75426666;
    cStack_45 = '\b';
    iVar2 = unnamed_function_169(*param2 + 0x11c,&uStack_50);
    if (cStack_45 < '\0') {
      unnamed_function_14769((undefined4)uStack_50);
    }
    uStack_84 = 6;
    uStack_88 = 0x144557;
    if (iVar2 == 0) {
      iStack_b8 = 0;
      uStack_c0 = 0;
    }
    else if (*(char *)(iVar2 + 0x1f) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_c0,*(undefined4 *)(iVar2 + 0x14),*(undefined4 *)(iVar2 + 0x18));
    }
    else {
      iStack_b8 = *(undefined4 *)(iVar2 + 0x1c);
      uStack_c0 = *(undefined8 *)(iVar2 + 0x14);
    }
    uStack_a8 = 0;
    uStack_b0 = 3;
    puStack_9c = (undefined4 *)export::_Znwm(0x18);
    *puStack_9c = 0x174328;
    *(undefined8 *)(puStack_9c + 1) = 0;
    puStack_9c[5] = iStack_b8;
    *(undefined8 *)(puStack_9c + 3) = uStack_c0;
    auStack_198 = ZEXT816(0);
    puStack_a0 = puStack_9c + 3;
    uStack_c0 = 0;
    iStack_b8 = 0;
    auStack_1b0._1_7_ = uStack_af;
    auStack_1b0[0] = uStack_b0;
    auStack_1b0._8_8_ = uStack_a8;
    uStack_188 = CONCAT44(uStack_84,uStack_88);
    uStack_1a0 = CONCAT44(puStack_9c,puStack_a0);
    auStack_98 = auStack_198;
    unnamed_function_7016(param1,&uStack_188,auStack_1b0);
    if (iStack_b8 < 0) {
      unnamed_function_14769((undefined4)uStack_c0);
    }
    uStack_c4 = 5;
    uStack_c8 = 0x13d3fa;
    uStack_f0 = 2;
    uStack_e0 = 0;
    auStack_d8 = ZEXT816(0);
    uStack_1b8 = 0x50013d3fa;
    uStack_1e0 = CONCAT71(uStack_ef,2);
    uStack_1d0 = 0;
    auStack_1c8 = ZEXT816(0);
    dStack_1d8 = (double)*(int *)(*param2 + 0x20);
    dStack_e8 = dStack_1d8;
    unnamed_function_7016(param1,&uStack_1b8,&uStack_1e0);
    uStack_f4 = 6;
    uStack_f8 = 0x132d10;
    uStack_120 = 2;
    auStack_108 = ZEXT816(0);
    uStack_110 = 0;
    uStack_1e8 = 0x600132d10;
    uStack_210 = CONCAT71(uStack_11f,2);
    uStack_200 = 0;
    uStack_1f8 = 0;
    uStack_1f0 = 0;
    dStack_208 = (double)*(int *)(*param2 + 0x24);
    dStack_118 = dStack_208;
    unnamed_function_7016(param1,&uStack_1e8,&uStack_210);
  }
  return;
}



/* F2754   WASM index 2754  Address 0x802d0491 */

undefined8 * unnamed_function_2754(int *param1,undefined8 *param2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined8 *puVar7;
  undefined8 *param1_00;
  int *piVar8;
  int *piVar9;
  uint uVar10;
  int iVar11;
  
  iVar4 = param1[1];
  uVar5 = iVar4 + 1;
  if (0x1c71c71 < uVar5) {
    unnamed_function_201();
    do {
      halt_trap();
    } while( true );
  }
  uVar10 = param1[2] << 1;
  if (uVar10 <= uVar5) {
    uVar10 = uVar5;
  }
  uVar6 = 0x1c71c71;
  if ((uint)param1[2] < 0xe38e38) {
    uVar6 = uVar10;
  }
  if (uVar6 < 0x1c71c72) {
    puVar3 = (undefined8 *)export::_Znwm(uVar6 * 0x90);
    iVar11 = iVar4 * 0x90;
    puVar7 = puVar3 + iVar4 * 0x12;
    *puVar7 = *param2;
    *param2 = 0;
    memory_copy(0,0,0x88,param2 + 1,puVar7 + 1);
    param1_00 = (undefined8 *)*param1;
    if (iVar4 != 0) {
      puVar1 = param1_00;
      puVar2 = puVar3;
      if (((iVar11 - 0x90U) / 0x90 & 1) == 0) {
        *puVar3 = *param1_00;
        *param1_00 = 0;
        memory_copy(0,0,0x88,param1_00 + 1,puVar3 + 1);
        puVar1 = param1_00 + 0x12;
        puVar2 = puVar3 + 0x12;
      }
      if (0x8f < iVar11 - 0x90U) {
        do {
          *puVar2 = *puVar1;
          *puVar1 = 0;
          memory_copy(0,0,0x88,puVar1 + 1,puVar2 + 1);
          puVar2[0x12] = puVar1[0x12];
          *(undefined4 *)((int)puVar1 + 0x94) = 0;
          *(undefined4 *)(puVar1 + 0x12) = 0;
          memory_copy(0,0,0x88,puVar1 + 0x13,puVar2 + 0x13);
          puVar2 = puVar2 + 0x24;
          puVar1 = puVar1 + 0x24;
        } while (puVar1 != param1_00 + iVar4 * 0x12);
      }
      piVar8 = (int *)((int)param1_00 + 4);
      do {
        piVar9 = (int *)*piVar8;
        if ((piVar9 != (int *)0x0) && (iVar4 = piVar9[1], piVar9[1] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
          iVar4 = piVar9[2];
          if ((iVar4 == 0) || (piVar9[2] = iVar4 + -1, iVar4 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
          }
        }
        piVar8 = piVar8 + 0x24;
        iVar11 = iVar11 + -0x90;
      } while (iVar11 != 0);
      param1_00 = (undefined8 *)*param1;
    }
    param1[1] = uVar5;
    *param1 = (int)puVar3;
    param1[2] = uVar6;
    if (param1_00 != (undefined8 *)0x0) {
      unnamed_function_14769(param1_00);
    }
    return puVar7 + 0x12;
  }
  unnamed_function_197();
  do {
    halt_trap();
  } while( true );
}



/* F2755   WASM index 2755  Address 0x802d0699 */

void unnamed_function_2755(double *param1,double param2,double param3)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  
  iVar1 = 0;
  uVar2 = 0;
  if (*(int *)((int)param1 + 0x1c) != 0) {
    do {
      piVar3 = (int *)(*(int *)(param1 + 3) + iVar1);
      dRam001dd8e8 = param2 * *(double *)(piVar3 + 4);
      dRam001dd8f0 = param3 * *(double *)(piVar3 + 6);
      dRam001dd8f8 = param2 * *(double *)(piVar3 + 8);
      uRam001dd900 = *(undefined8 *)(piVar3 + 10);
      dRam001dd908 = param2 * *(double *)(piVar3 + 0xc);
      dRam001dd910 = param3 * *(double *)(piVar3 + 0xe);
      dRam001dd918 = param2 * *(double *)(piVar3 + 0x10);
      uRam001dd920 = *(undefined8 *)(piVar3 + 0x12);
      dRam001dd928 = param2 * *(double *)(piVar3 + 0x14);
      dRam001dd930 = param3 * *(double *)(piVar3 + 0x16);
      dRam001dd938 = param2 * *(double *)(piVar3 + 0x18);
      uRam001dd940 = *(undefined8 *)(piVar3 + 0x1a);
      dRam001dd948 = -param2 * *param1 + param2 * *(double *)(piVar3 + 0x1c) + *param1;
      dRam001dd950 = -param3 * param1[1] + param3 * *(double *)(piVar3 + 0x1e) + param1[1];
      dRam001dd958 = -param2 * param1[2] + param2 * *(double *)(piVar3 + 0x20) + param1[2];
      uRam001dd960 = *(undefined8 *)(piVar3 + 0x22);
      unnamed_function_6828(*piVar3,piVar3[2],0x1dd8e8);
      *(int *)(*(int *)(*piVar3 + 0x3a4) + 0x24) = *(int *)(*(int *)(*piVar3 + 0x3a4) + 0x24) + 1;
      iVar1 = iVar1 + 0x90;
      uVar2 = uVar2 + 1;
    } while (uVar2 < *(uint *)((int)param1 + 0x1c));
  }
  return;
}



/* F2756   WASM index 2756  Address 0x802d0856 */

void unnamed_function_2756(undefined4 param1)

{
  undefined4 uStack_4;
  
  uStack_4 = 0x1e2998;
  unnamed_function_947(&uStack_4,uRam001e299c);
  return;
}



/* F2757   WASM index 2757  Address 0x802d088a */

double unnamed_function_2757(undefined4 param1)

{
  int iVar1;
  double dVar2;
  
  iVar1 = unnamed_function_14744(param1,0x13a52a);
  if (iVar1 == 0) {
    return (0.6 - dRam001dd980) * dRam001dda60 + dRam001dd980;
  }
  iVar1 = unnamed_function_14744(param1,0x142ab7);
  if (iVar1 == 0) {
    return (0.85 - dRam001dd978) * dRam001dda60 + dRam001dd978;
  }
  iVar1 = unnamed_function_14744(param1,0x13b1b3);
  if (iVar1 == 0) {
    return (0.23 - dRam001dd988) * dRam001dda60 + dRam001dd988;
  }
  iVar1 = unnamed_function_14744(param1,0x13a59c);
  if (iVar1 != 0) {
    iVar1 = unnamed_function_14744(param1,0x13b1c0);
    if (iVar1 == 0) {
      return (0.09 - dRam001dd9f8) * dRam001dda60 + dRam001dd9f8;
    }
    iVar1 = unnamed_function_14744(param1,0x12e29b);
    if (iVar1 != 0) {
      iVar1 = unnamed_function_14744(param1,0x145f04);
      if (iVar1 == 0) {
        dVar2 = (1.5 - dRam001dda48) * dRam001dda60 + dRam001dda48;
      }
      else {
        dVar2 = 0.0;
      }
      return dVar2;
    }
    return (4.2 - dRam001dda28) * dRam001dda60 + dRam001dda28;
  }
  return (0.18 - dRam001dd9f0) * dRam001dda60 + dRam001dd9f0;
}



/* F2758   WASM index 2758  Address 0x802d09e1 */

void unnamed_function_2758(undefined4 param1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  
  iVar1 = iRam001e29a8;
  if (iRam001e29a8 != 0) {
    if (iRam001e29ac != 0) {
      iVar2 = iRam001e29a8 + -0x54;
      iVar3 = iRam001e29ac * 0x58;
      do {
        piVar4 = *(int **)(iVar3 + iVar2);
        if ((piVar4 != (int *)0x0) && (iVar5 = piVar4[1], piVar4[1] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
          iVar5 = piVar4[2];
          if ((iVar5 == 0) || (piVar4[2] = iVar5 + -1, iVar5 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
          }
        }
        iVar3 = iVar3 + -0x58;
      } while (iVar3 != 0);
    }
    iRam001e29ac = (iVar1 - iRam001e29a8) / 0x58;
    unnamed_function_14769(iRam001e29a8);
  }
  return;
}



/* F2759   WASM index 2759  Address 0x802d0a9f */

undefined8 * unnamed_function_2759(undefined8 *param1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  uint uVar5;
  uint uVar6;
  undefined8 *puVar7;
  int *piVar8;
  int *piVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  
  iVar12 = uRam001e29ac;
  uVar5 = uRam001e29ac + 1;
  if (0x2e8ba2e < uVar5) {
    unnamed_function_201();
    do {
      halt_trap();
    } while( true );
  }
  uVar10 = uRam001e29b0 << 1;
  if (uRam001e29b0 << 1 <= uVar5) {
    uVar10 = uVar5;
  }
  uVar6 = 0x2e8ba2e;
  if (uRam001e29b0 < 0x1745d17) {
    uVar6 = uVar10;
  }
  if (uVar6 < 0x2e8ba2f) {
    puVar4 = (undefined8 *)export::_Znwm(uVar6 * 0x58);
    iVar11 = iVar12 * 0x58;
    puVar7 = puVar4 + iVar12 * 0xb;
    *puVar7 = *param1;
    *param1 = 0;
    puVar1 = puRam001e29a8;
    memory_copy(0,0,0x50,param1 + 1,puVar7 + 1);
    if (iVar12 != 0) {
      puVar2 = puRam001e29a8;
      puVar3 = puVar4;
      if (((iVar11 - 0x58U) / 0x58 & 1) == 0) {
        *puVar4 = *puRam001e29a8;
        *puVar1 = 0;
        memory_copy(0,0,0x50,puVar1 + 1,puVar4 + 1);
        puVar2 = puVar1 + 0xb;
        puVar3 = puVar4 + 0xb;
      }
      if (0x57 < iVar11 - 0x58U) {
        do {
          *puVar3 = *puVar2;
          *puVar2 = 0;
          memory_copy(0,0,0x50,puVar2 + 1,puVar3 + 1);
          puVar3[0xb] = puVar2[0xb];
          *(undefined4 *)((int)puVar2 + 0x5c) = 0;
          *(undefined4 *)(puVar2 + 0xb) = 0;
          memory_copy(0,0,0x50,puVar2 + 0xc,puVar3 + 0xc);
          puVar3 = puVar3 + 0x16;
          puVar2 = puVar2 + 0x16;
        } while (puVar2 != puVar1 + iVar12 * 0xb);
      }
      piVar8 = (int *)((int)puVar1 + 4);
      do {
        piVar9 = (int *)*piVar8;
        if ((piVar9 != (int *)0x0) && (iVar12 = piVar9[1], piVar9[1] = iVar12 + -1, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
          iVar12 = piVar9[2];
          if ((iVar12 == 0) || (piVar9[2] = iVar12 + -1, iVar12 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
          }
        }
        piVar8 = piVar8 + 0x16;
        iVar11 = iVar11 + -0x58;
      } while (iVar11 != 0);
    }
    uRam001e29ac = uVar5;
    uRam001e29b0 = uVar6;
    if (puRam001e29a8 != (undefined8 *)0x0) {
      puVar1 = puRam001e29a8;
      puRam001e29a8 = puVar4;
      unnamed_function_14769(puVar1);
      puVar4 = puRam001e29a8;
    }
    puRam001e29a8 = puVar4;
    return puVar7 + 0xb;
  }
  unnamed_function_197();
  do {
    halt_trap();
  } while( true );
}



/* F2760   WASM index 2760  Address 0x802d0cbf */

void unnamed_function_2760
               (double *param1,int *param2,int param3,double param4,double param5,double param6)

{
  undefined1 auVar1 [16];
  int iVar2;
  double dVar3;
  double dVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  double dVar7;
  undefined4 uStack_1c;
  undefined2 uStack_18;
  undefined1 uStack_16;
  char cStack_11;
  undefined4 *puStack_c;
  int aiStack_8 [2];
  
  if ((*(byte *)(param3 + 8) & 0xfe) == 2) {
    iVar2 = *param2;
    dVar3 = *(double *)(iVar2 + 0x40);
    dVar4 = *(double *)(iVar2 + 0x28);
    cStack_11 = '\x06';
    uStack_16 = 0;
    uStack_1c = uRam001372fc;
    uStack_18 = uRam00137300;
    puStack_c = &uStack_1c;
    auVar5 = *(undefined1 (*) [16])(iVar2 + 0x30);
    auVar6 = *(undefined1 (*) [16])(iVar2 + 0x18);
    unnamed_function_945(aiStack_8,param3 + 0x1b0,&puStack_c);
    auVar1 = auRam001dd990;
    iVar2 = *(int *)(aiStack_8[0] + 0x1c);
    dVar3 = dVar3 + dVar4 * 0.2 + param6;
    dVar4 = unnamed_function_2757(0x13a52a);
    *(double *)(iVar2 + 0x18) = (dVar3 + dVar3) * dVar4 * dRam001dd9a0;
    dVar3 = auVar5._0_8_ + auVar6._0_8_ * 0.2 + param4;
    dVar7 = auVar5._8_8_ + auVar6._8_8_ * 0.2 + param5;
    auVar5._0_8_ = auVar1._0_8_ * (dVar3 + dVar3) * dVar4;
    auVar5._8_8_ = auVar1._8_8_ * (dVar7 + dVar7) * dVar4;
    *(undefined1 (*) [16])(iVar2 + 8) = auVar5;
    if (cStack_11 < '\0') {
      unnamed_function_14769(uStack_1c);
    }
  }
  param1[2] = param6;
  param1[1] = param5;
  *param1 = param4;
  return;
}



/* F2761   WASM index 2761  Address 0x802d0e02 */

void unnamed_function_2761(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001e29b8;
  if ((piRam001e29b8 != (int *)0x0) &&
     (iVar2 = piRam001e29b8[1], piRam001e29b8[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F2762   WASM index 2762  Address 0x802d0e60 */

/* WARNING: Removing unreachable block (ram,0x802d1b05) */

void unnamed_function_2762(int *param1,int *param2,int param3,double *param4)

{
  int *piVar1;
  bool bVar2;
  uint uVar3;
  uint uVar4;
  undefined4 in_register_20000004;
  undefined8 uVar5;
  undefined4 uVar6;
  undefined4 in_register_20000014;
  undefined8 uVar7;
  int iVar8;
  int *piVar9;
  undefined4 *puVar10;
  undefined8 *puVar11;
  float *pfVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  float fVar16;
  float fVar17;
  float ***pppfVar18;
  uint uVar19;
  uint uVar20;
  int iVar21;
  int iVar22;
  uint uVar23;
  int *piVar24;
  float *pfVar25;
  float **ppfVar26;
  double dVar27;
  double dVar28;
  double dVar29;
  double dVar30;
  uint uVar31;
  uint uVar32;
  int iVar33;
  uint uVar34;
  int iVar35;
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  int iVar40;
  uint uVar41;
  int iVar42;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  int iStack_130;
  ulonglong uStack_12c;
  undefined8 uStack_124;
  int iStack_11c;
  ulonglong uStack_118;
  undefined8 uStack_110;
  int iStack_108;
  ulonglong uStack_104;
  undefined8 uStack_fc;
  int iStack_f4;
  ulonglong uStack_f0;
  undefined8 uStack_e8;
  int *piStack_e0;
  int *piStack_dc;
  float **ppfStack_d8;
  undefined8 uStack_d4;
  float fStack_c4;
  int iStack_c0;
  uint uStack_bc;
  uint uStack_b8;
  int iStack_b4;
  uint uStack_b0;
  uint uStack_ac;
  int iStack_a8;
  uint uStack_a4;
  uint uStack_a0;
  int iStack_9c;
  uint uStack_98;
  uint uStack_94;
  undefined8 uStack_90;
  char cStack_88;
  undefined1 uStack_87;
  undefined1 uStack_86;
  char cStack_85;
  undefined1 auStack_80 [72];
  int iStack_38;
  longlong lStack_34;
  undefined8 *puStack_2c;
  longlong lStack_28;
  float *pfStack_20;
  undefined8 uStack_1c;
  undefined8 *puStack_10;
  float **ppfStack_c;
  int *piStack_8;
  float **ppfStack_4;
  
  uVar7 = CONCAT44(in_register_20000014,param2);
  uVar5 = CONCAT44(in_register_20000004,param1);
  uVar23 = 0;
  if ((dRam001dd9d0 <= 0.0 && 0.0 <= dRam001dd9d0) || (param2[1] == 0)) {
    param1[0] = 0;
    param1[1] = 0;
  }
  else {
    uVar3 = 6;
    if ((ulonglong)((longlong)dRam001dda10 << 1) < 0xffe0000000000000) {
      if (0.0 <= dRam001dda10) {
        dVar15 = FLOOR(dRam001dda10);
      }
      else {
        dVar15 = CEIL(dRam001dda10);
      }
      dVar29 = dVar15 * 2.3283064365386963e-10;
      if (0.0 <= dVar29) {
        dVar29 = FLOOR(dVar29);
      }
      else {
        dVar29 = CEIL(dVar29);
      }
      dVar29 = (double)((ulonglong)ABS(dVar15 - dVar29 * 4294967296.0) |
                       (ulonglong)dVar15 & 0x8000000000000000);
      dVar15 = dVar29 + 4294967296.0;
      if (0.0 <= dVar29) {
        dVar15 = dVar29;
      }
      uVar3 = 6;
      if (6 < (int)dVar15) {
        uVar3 = (int)dVar15;
      }
    }
    uVar4 = 1;
    if ((ulonglong)((longlong)dRam001dda18 << 1) < 0xffe0000000000000) {
      if (0.0 <= dRam001dda18) {
        dVar15 = FLOOR(dRam001dda18);
      }
      else {
        dVar15 = CEIL(dRam001dda18);
      }
      dVar29 = dVar15 * 2.3283064365386963e-10;
      if (0.0 <= dVar29) {
        dVar29 = FLOOR(dVar29);
      }
      else {
        dVar29 = CEIL(dVar29);
      }
      dVar29 = (double)((ulonglong)ABS(dVar15 - dVar29 * 4294967296.0) |
                       (ulonglong)dVar15 & 0x8000000000000000);
      dVar15 = dVar29 + 4294967296.0;
      if (0.0 <= dVar29) {
        dVar15 = dVar29;
      }
      uVar4 = 1;
      if (1 < (int)dVar15) {
        uVar4 = (int)dVar15;
      }
    }
    uStack_94 = 0;
    iStack_9c = 0;
    uStack_98 = 0;
    uStack_a0 = 0;
    iStack_a8 = 0;
    uStack_a4 = 0;
    uStack_ac = 0;
    iStack_b4 = 0;
    uStack_b0 = 0;
    uStack_b8 = 0;
    iStack_c0 = 0;
    uStack_bc = 0;
    fStack_c4 = 0.0;
    do {
      iVar40 = *param2 + uVar23 * 0x38;
      uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),&uStack_90);
      uVar7 = CONCAT44((int)((ulonglong)uVar7 >> 0x20),param3);
      (**(code **)((ulonglong)*(uint *)(param3 + 8) * 4))
                (uVar5,uVar7,*(undefined8 *)(iVar40 + 8),*(undefined8 *)(iVar40 + 0x18));
      dVar14 = dRam001dd9e8;
      dVar29 = dRam001dd9e0;
      dVar15 = dRam001dd9d8;
      if (((cStack_88 == '\x01') &&
          (dVar27 = *(double *)(iVar40 + 0x10) -
                    (double)CONCAT17(uStack_90._7_1_,
                                     CONCAT16(uStack_90._6_1_,
                                              CONCAT15(uStack_90._5_1_,
                                                       CONCAT14(uStack_90._4_1_,
                                                                CONCAT13(uStack_90._3_1_,
                                                                         CONCAT12(uStack_90._2_1_,
                                                                                  (undefined2)
                                                                                  uStack_90)))))),
          0.5 <= dVar27)) && (dVar27 <= dRam001dda08)) {
        if (*(char *)(iVar40 + 0x30) == '\x01') {
          dVar28 = *(double *)(iVar40 + 8);
          dVar30 = *(double *)(iVar40 + 0x28);
        }
        else {
          dVar28 = *(double *)(iVar40 + 8);
          uVar7 = 0x401921fb54442d18;
          dVar13 = unnamed_function_14700
                             (dVar28 * 0.7 + *(double *)(iVar40 + 0x18) * 1.3,6.283185307179586);
          dVar30 = dVar13 + 6.283185307179586;
          if (0.0 <= dVar13) {
            dVar30 = dVar13;
          }
        }
        puStack_2c = (undefined8 *)(float)(dVar28 - *param4);
        pfStack_20 = (float *)(iStack_9c + uStack_98 * 4);
        uStack_d4 = CONCAT44(&iStack_9c,&puStack_2c);
        ppfStack_d8 = &pfStack_20;
        if (uStack_94 == uStack_98) {
          unnamed_function_670(&ppfStack_d8);
        }
        else {
          *pfStack_20 = (float)puStack_2c;
          pfStack_20 = pfStack_20 + 1;
        }
        uStack_98 = (int)pfStack_20 - iStack_9c >> 2;
        puStack_2c = (undefined8 *)
                     (float)(((double)CONCAT17(uStack_90._7_1_,
                                               CONCAT16(uStack_90._6_1_,
                                                        CONCAT15(uStack_90._5_1_,
                                                                 CONCAT14(uStack_90._4_1_,
                                                                          CONCAT13(uStack_90._3_1_,
                                                                                   CONCAT12(
                                                  uStack_90._2_1_,(undefined2)uStack_90)))))) +
                             dRam001dda00) - param4[1]);
        uStack_d4 = CONCAT44(&iStack_9c,&puStack_2c);
        ppfStack_d8 = &pfStack_20;
        if (uStack_94 == uStack_98) {
          unnamed_function_670(&ppfStack_d8);
        }
        else {
          *pfStack_20 = (float)puStack_2c;
          pfStack_20 = pfStack_20 + 1;
        }
        uStack_98 = (int)pfStack_20 - iStack_9c >> 2;
        puStack_2c = (undefined8 *)(float)(*(double *)(iVar40 + 0x18) - param4[2]);
        uStack_d4 = CONCAT44(&iStack_9c,&puStack_2c);
        ppfStack_d8 = &pfStack_20;
        dVar28 = dVar27 * dVar15;
        if (dVar27 * dVar15 <= dVar29) {
          dVar28 = dVar29;
        }
        if (uStack_94 == uStack_98) {
          unnamed_function_670(&ppfStack_d8);
        }
        else {
          *pfStack_20 = (float)puStack_2c;
          pfStack_20 = pfStack_20 + 1;
        }
        uStack_98 = (int)pfStack_20 - iStack_9c >> 2;
        puStack_2c = (undefined8 *)0x0;
        pfStack_20 = (float *)(iStack_a8 + uStack_a4 * 4);
        uStack_d4 = CONCAT44(&iStack_a8,&puStack_2c);
        ppfStack_d8 = &pfStack_20;
        if (uStack_a0 == uStack_a4) {
          unnamed_function_670(&ppfStack_d8);
        }
        else {
          *pfStack_20 = 0.0;
          pfStack_20 = pfStack_20 + 1;
        }
        uStack_a4 = (int)pfStack_20 - iStack_a8 >> 2;
        puVar11 = (undefined8 *)(float)dVar30;
        pfStack_20 = (float *)(iStack_b4 + uStack_b0 * 4);
        uStack_d4 = CONCAT44(&iStack_b4,&puStack_2c);
        ppfStack_d8 = &pfStack_20;
        if (dVar14 <= dVar28) {
          dVar28 = dVar14;
        }
        puStack_2c = puVar11;
        if (uStack_ac == uStack_b0) {
          unnamed_function_670(&ppfStack_d8);
          pfVar25 = pfStack_20;
        }
        else {
          *pfStack_20 = (float)puVar11;
          pfVar25 = pfStack_20 + 1;
        }
        uStack_b0 = (int)pfVar25 - iStack_b4 >> 2;
        uVar34 = 1;
        do {
          dVar15 = (dVar28 * (double)uVar34) / (double)uVar4;
          fVar16 = (float)((double)uVar34 / (double)uVar4);
          uVar20 = 0;
          do {
            uVar6 = (undefined4)((ulonglong)uVar7 >> 0x20);
            dVar29 = ((double)uVar20 / (double)uVar3) * 3.141592653589793;
            dVar29 = dVar29 + dVar29;
            dVar14 = unnamed_function_14710(dVar29);
            dVar30 = *(double *)(iVar40 + 0x18);
            dVar27 = unnamed_function_14698(dVar29);
            dVar27 = dVar27 * dVar15 + *(double *)(iVar40 + 8);
            dVar30 = dVar30 + dVar14 * dVar15;
            uVar5 = CONCAT44((int)((ulonglong)dVar29 >> 0x20),&ppfStack_d8);
            uVar7 = CONCAT44(uVar6,param3);
            (**(code **)((ulonglong)*(uint *)(param3 + 8) * 4))(uVar5,uVar7,dVar27,dVar30);
            uVar19 = uStack_98;
            iVar21 = iStack_9c;
            fVar17 = (float)(dVar27 - *param4);
            pppfVar18 = &ppfStack_d8;
            if ((uStack_d4 & 0x100000000) == 0) {
              pppfVar18 = (float ***)&uStack_90;
            }
            dVar29 = *(double *)pppfVar18;
            if (uStack_98 == uStack_94) {
              uVar31 = uStack_98 + 1;
              if (0x3fffffff < uVar31) goto code_r0x802d1841;
              uVar41 = uStack_98 << 1;
              if (uStack_98 << 1 <= uVar31) {
                uVar41 = uVar31;
              }
              uVar32 = 0x3fffffff;
              if (uStack_98 < 0x1fffffff) {
                uVar32 = uVar41;
              }
              if (uVar32 == 0) {
                iVar33 = 0;
              }
              else {
                if (0x3fffffff < uVar32) goto code_r0x802d36cd;
                uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),uVar32 << 2);
                iVar33 = export::_Znwm(uVar32 << 2);
              }
              iVar42 = uVar19 * 4;
              *(float *)(iVar33 + iVar42) = fVar17;
              if (iVar42 != 0) {
                memory_copy(0,0,iVar42,iVar21,iVar33);
              }
              iStack_9c = iVar33;
              uStack_94 = uVar32;
              if (iVar21 != 0) {
                uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),iVar21);
                uStack_98 = uVar31;
                unnamed_function_14769(iVar21);
              }
            }
            else {
              *(float *)(iStack_9c + uStack_98 * 4) = fVar17;
              iVar33 = iStack_9c;
            }
            iVar21 = iStack_9c;
            iVar33 = ((iVar33 + uVar19 * 4) - iStack_9c) + 4;
            uStack_98 = iVar33 >> 2;
            fVar17 = (float)((dVar29 + dRam001dda00) - param4[1]);
            if (uStack_94 == uStack_98) {
              uVar19 = uStack_98 + 1;
              if (0x3fffffff < uVar19) goto code_r0x802d1841;
              uVar31 = iVar33 >> 1;
              if ((uint)(iVar33 >> 1) <= uVar19) {
                uVar31 = uVar19;
              }
              uVar41 = 0x3fffffff;
              if (uStack_98 < 0x1fffffff) {
                uVar41 = uVar31;
              }
              if (0x3fffffff < uVar41) goto code_r0x802d36cd;
              uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),uVar41 << 2);
              iVar42 = export::_Znwm(uVar41 << 2);
              *(float *)(iVar42 + iVar33) = fVar17;
              if (iVar33 != 0) {
                memory_copy(0,0,iVar33,iVar21,iVar42);
              }
              iStack_9c = iVar42;
              uStack_94 = uVar41;
              if (iVar21 != 0) {
                uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),iVar21);
                uStack_98 = uVar19;
                unnamed_function_14769(iVar21);
              }
            }
            else {
              *(float *)(iStack_9c + iVar33) = fVar17;
              iVar42 = iStack_9c;
            }
            iVar21 = iStack_9c;
            iVar33 = ((iVar42 + iVar33) - iStack_9c) + 4;
            uStack_98 = iVar33 >> 2;
            fVar17 = (float)(dVar30 - param4[2]);
            if (uStack_94 == uStack_98) {
              uVar19 = uStack_98 + 1;
              if (0x3fffffff < uVar19) goto code_r0x802d1841;
              uVar31 = iVar33 >> 1;
              if ((uint)(iVar33 >> 1) <= uVar19) {
                uVar31 = uVar19;
              }
              uVar41 = 0x3fffffff;
              if (uStack_98 < 0x1fffffff) {
                uVar41 = uVar31;
              }
              if (0x3fffffff < uVar41) goto code_r0x802d36cd;
              uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),uVar41 << 2);
              iVar42 = export::_Znwm(uVar41 << 2);
              *(float *)(iVar42 + iVar33) = fVar17;
              if (iVar33 != 0) {
                memory_copy(0,0,iVar33,iVar21,iVar42);
              }
              iStack_9c = iVar42;
              uStack_94 = uVar41;
              if (iVar21 != 0) {
                uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),iVar21);
                uStack_98 = uVar19;
                unnamed_function_14769(iVar21);
              }
            }
            else {
              *(float *)(iStack_9c + iVar33) = fVar17;
              iVar42 = iStack_9c;
            }
            uVar19 = uStack_a4;
            iVar21 = iStack_a8;
            uStack_98 = ((iVar42 + iVar33) - iStack_9c) + 4 >> 2;
            if (uStack_a4 == uStack_a0) {
              uVar31 = uStack_a4 + 1;
              if (0x3fffffff < uVar31) goto code_r0x802d1841;
              uVar41 = uStack_a4 << 1;
              if (uStack_a4 << 1 <= uVar31) {
                uVar41 = uVar31;
              }
              uVar32 = 0x3fffffff;
              if (uStack_a4 < 0x1fffffff) {
                uVar32 = uVar41;
              }
              if (uVar32 == 0) {
                iVar33 = 0;
              }
              else {
                if (0x3fffffff < uVar32) goto code_r0x802d36cd;
                uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),uVar32 << 2);
                iVar33 = export::_Znwm(uVar32 << 2);
              }
              iVar42 = uVar19 * 4;
              *(float *)(iVar33 + iVar42) = fVar16;
              if (iVar42 != 0) {
                memory_copy(0,0,iVar42,iVar21,iVar33);
              }
              iStack_a8 = iVar33;
              uStack_a0 = uVar32;
              if (iVar21 != 0) {
                uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),iVar21);
                uStack_a4 = uVar31;
                unnamed_function_14769(iVar21);
              }
            }
            else {
              *(float *)(iStack_a8 + uStack_a4 * 4) = fVar16;
              iVar33 = iStack_a8;
            }
            uVar31 = uStack_b0;
            iVar21 = iStack_b4;
            uStack_a4 = (int)(((iVar33 + uVar19 * 4) - iStack_a8) + 4) >> 2;
            if (uStack_b0 == uStack_ac) {
              uVar19 = uStack_b0 + 1;
              if (0x3fffffff < uVar19) {
code_r0x802d1841:
                unnamed_function_201();
                do {
                  halt_trap();
                } while( true );
              }
              uVar41 = uStack_b0 << 1;
              if (uStack_b0 << 1 <= uVar19) {
                uVar41 = uVar19;
              }
              uVar32 = 0x3fffffff;
              if (uStack_b0 < 0x1fffffff) {
                uVar32 = uVar41;
              }
              if (uVar32 == 0) {
                iVar33 = 0;
              }
              else {
                if (0x3fffffff < uVar32) goto code_r0x802d36cd;
                uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),uVar32 << 2);
                iVar33 = export::_Znwm(uVar32 << 2);
              }
              iVar42 = uVar31 * 4;
              *(undefined8 **)(iVar33 + iVar42) = puVar11;
              if (iVar42 != 0) {
                memory_copy(0,0,iVar42,iVar21,iVar33);
              }
              iStack_b4 = iVar33;
              uStack_ac = uVar32;
              if (iVar21 != 0) {
                uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),iVar21);
                uStack_b0 = uVar19;
                unnamed_function_14769(iVar21);
              }
            }
            else {
              *(undefined8 **)(iStack_b4 + uStack_b0 * 4) = puVar11;
              iVar33 = iStack_b4;
            }
            uStack_b0 = (int)(((iVar33 + uVar31 * 4) - iStack_b4) + 4) >> 2;
            uVar20 = uVar20 + 1;
          } while (uVar20 != uVar3);
          bVar2 = uVar34 != uVar4;
          uVar34 = uVar34 + 1;
        } while (bVar2);
        uVar34 = 1;
        do {
          pfStack_20 = (float *)(iStack_c0 + uStack_bc * 4);
          uStack_d4 = CONCAT44(&iStack_c0,&fStack_c4);
          ppfStack_d8 = &pfStack_20;
          if (uStack_b8 == uStack_bc) {
            uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),&ppfStack_d8);
            unnamed_function_350(&ppfStack_d8);
          }
          else {
            *pfStack_20 = fStack_c4;
            pfStack_20 = pfStack_20 + 1;
          }
          uStack_bc = (int)pfStack_20 - iStack_c0 >> 2;
          puStack_2c = (undefined8 *)(uVar34 + (int)fStack_c4);
          uStack_d4 = CONCAT44(&iStack_c0,&puStack_2c);
          ppfStack_d8 = &pfStack_20;
          if (uStack_b8 == uStack_bc) {
            uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),&ppfStack_d8);
            unnamed_function_350(&ppfStack_d8);
          }
          else {
            *pfStack_20 = (float)puStack_2c;
            pfStack_20 = pfStack_20 + 1;
          }
          uStack_bc = (int)pfStack_20 - iStack_c0 >> 2;
          puStack_2c = (undefined8 *)(uVar34 + (int)fStack_c4 + 1);
          uStack_d4 = CONCAT44(&iStack_c0,&puStack_2c);
          ppfStack_d8 = &pfStack_20;
          if (uStack_b8 == uStack_bc) {
            uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),&ppfStack_d8);
            unnamed_function_350(&ppfStack_d8);
          }
          else {
            *pfStack_20 = (float)puStack_2c;
            pfStack_20 = pfStack_20 + 1;
          }
          uStack_bc = (int)pfStack_20 - iStack_c0 >> 2;
          uVar34 = uVar34 + 1;
        } while (uVar3 != uVar34);
        pfStack_20 = (float *)(((int)pfStack_20 - iStack_c0) + iStack_c0);
        uStack_d4 = CONCAT44(&iStack_c0,&fStack_c4);
        ppfStack_d8 = &pfStack_20;
        if (uStack_b8 == uStack_bc) {
          uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),&ppfStack_d8);
          unnamed_function_350(&ppfStack_d8);
        }
        else {
          *pfStack_20 = fStack_c4;
          pfStack_20 = pfStack_20 + 1;
        }
        uStack_bc = (int)pfStack_20 - iStack_c0 >> 2;
        puStack_2c = (undefined8 *)((int)fStack_c4 + uVar34);
        uStack_d4 = CONCAT44(&iStack_c0,&puStack_2c);
        ppfStack_d8 = &pfStack_20;
        if (uStack_b8 == uStack_bc) {
          uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),&ppfStack_d8);
          unnamed_function_350(&ppfStack_d8);
        }
        else {
          *pfStack_20 = (float)puStack_2c;
          pfStack_20 = pfStack_20 + 1;
        }
        uStack_bc = (int)pfStack_20 - iStack_c0 >> 2;
        puStack_2c = (undefined8 *)((int)fStack_c4 + 1);
        uStack_d4 = CONCAT44(&iStack_c0,&puStack_2c);
        ppfStack_d8 = &pfStack_20;
        if (uStack_b8 == uStack_bc) {
          uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),&ppfStack_d8);
          unnamed_function_350(&ppfStack_d8);
          pfVar25 = pfStack_20;
        }
        else {
          *pfStack_20 = (float)puStack_2c;
          pfVar25 = pfStack_20 + 1;
        }
        uStack_bc = (int)pfVar25 - iStack_c0 >> 2;
        if (1 < uVar4) {
          iVar40 = 1;
          uVar34 = 1;
          do {
            iVar21 = (int)fStack_c4 + iVar40;
            iVar33 = (uVar34 - 1) * uVar3 + (int)fStack_c4 + 1;
            uVar20 = 0;
            do {
              uVar19 = uStack_bc;
              iVar42 = iStack_c0;
              if (uStack_b8 == uStack_bc) {
                uVar31 = uStack_bc + 1;
                if (0x3fffffff < uVar31) goto code_r0x802d2061;
                uVar41 = uStack_bc << 1;
                if (uStack_bc << 1 <= uVar31) {
                  uVar41 = uVar31;
                }
                uVar32 = 0x3fffffff;
                if (uStack_bc < 0x1fffffff) {
                  uVar32 = uVar41;
                }
                if (uVar32 == 0) {
                  iVar22 = 0;
                }
                else {
                  if (0x3fffffff < uVar32) {
code_r0x802d36cd:
                    unnamed_function_197();
                    do {
                      halt_trap();
                    } while( true );
                  }
                  uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),uVar32 << 2);
                  iVar22 = export::_Znwm(uVar32 << 2);
                }
                iVar35 = uVar19 * 4;
                *(int *)(iVar22 + iVar35) = iVar21;
                if (iVar35 != 0) {
                  memory_copy(0,0,iVar35,iVar42,iVar22);
                }
                iStack_c0 = iVar22;
                uStack_b8 = uVar32;
                if (iVar42 != 0) {
                  uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),iVar42);
                  uStack_bc = uVar31;
                  unnamed_function_14769(iVar42);
                }
              }
              else {
                *(int *)(iStack_c0 + uStack_bc * 4) = iVar21;
                iVar22 = iStack_c0;
              }
              iVar42 = iStack_c0;
              iVar22 = ((iVar22 + uVar19 * 4) - iStack_c0) + 4;
              uStack_bc = iVar22 >> 2;
              if (uStack_b8 == uStack_bc) {
                uVar19 = uStack_bc + 1;
                if (0x3fffffff < uVar19) goto code_r0x802d2061;
                uVar31 = iVar22 >> 1;
                if ((uint)(iVar22 >> 1) <= uVar19) {
                  uVar31 = uVar19;
                }
                uVar41 = 0x3fffffff;
                if (uStack_bc < 0x1fffffff) {
                  uVar41 = uVar31;
                }
                if (0x3fffffff < uVar41) goto code_r0x802d36cd;
                uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),uVar41 << 2);
                iVar35 = export::_Znwm(uVar41 << 2);
                *(uint *)(iVar35 + iVar22) = iVar21 + uVar3;
                if (iVar22 != 0) {
                  memory_copy(0,0,iVar22,iVar42,iVar35);
                }
                iStack_c0 = iVar35;
                uStack_b8 = uVar41;
                if (iVar42 != 0) {
                  uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),iVar42);
                  uStack_bc = uVar19;
                  unnamed_function_14769(iVar42);
                }
              }
              else {
                *(uint *)(iStack_c0 + iVar22) = iVar21 + uVar3;
                iVar35 = iStack_c0;
              }
              iVar42 = iStack_c0;
              bVar2 = uVar20 != uVar3 - 1;
              iVar22 = ((iVar35 + iVar22) - iStack_c0) + 4;
              uStack_bc = iVar22 >> 2;
              uVar20 = uVar20 + 1;
              uVar19 = 0;
              if (bVar2) {
                uVar19 = uVar20;
              }
              iVar35 = uVar19 + iVar33 + uVar3;
              if (uStack_b8 == uStack_bc) {
                uVar31 = uStack_bc + 1;
                if (0x3fffffff < uVar31) goto code_r0x802d2061;
                uVar41 = iVar22 >> 1;
                if ((uint)(iVar22 >> 1) <= uVar31) {
                  uVar41 = uVar31;
                }
                uVar32 = 0x3fffffff;
                if (uStack_bc < 0x1fffffff) {
                  uVar32 = uVar41;
                }
                if (0x3fffffff < uVar32) goto code_r0x802d36cd;
                uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),uVar32 << 2);
                iVar8 = export::_Znwm(uVar32 << 2);
                *(int *)(iVar8 + iVar22) = iVar35;
                if (iVar22 != 0) {
                  memory_copy(0,0,iVar22,iVar42,iVar8);
                }
                iStack_c0 = iVar8;
                uStack_b8 = uVar32;
                if (iVar42 != 0) {
                  uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),iVar42);
                  uStack_bc = uVar31;
                  unnamed_function_14769(iVar42);
                }
              }
              else {
                *(int *)(iStack_c0 + iVar22) = iVar35;
                iVar8 = iStack_c0;
              }
              iVar42 = iStack_c0;
              iVar22 = ((iVar8 + iVar22) - iStack_c0) + 4;
              uStack_bc = iVar22 >> 2;
              if (uStack_b8 == uStack_bc) {
                uVar31 = uStack_bc + 1;
                if (0x3fffffff < uVar31) goto code_r0x802d2061;
                uVar41 = iVar22 >> 1;
                if ((uint)(iVar22 >> 1) <= uVar31) {
                  uVar41 = uVar31;
                }
                uVar32 = 0x3fffffff;
                if (uStack_bc < 0x1fffffff) {
                  uVar32 = uVar41;
                }
                if (0x3fffffff < uVar32) goto code_r0x802d36cd;
                uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),uVar32 << 2);
                iVar8 = export::_Znwm(uVar32 << 2);
                *(int *)(iVar8 + iVar22) = iVar21;
                if (iVar22 != 0) {
                  memory_copy(0,0,iVar22,iVar42,iVar8);
                }
                iStack_c0 = iVar8;
                uStack_b8 = uVar32;
                if (iVar42 != 0) {
                  uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),iVar42);
                  uStack_bc = uVar31;
                  unnamed_function_14769(iVar42);
                }
              }
              else {
                *(int *)(iStack_c0 + iVar22) = iVar21;
                iVar8 = iStack_c0;
              }
              iVar42 = iStack_c0;
              iVar22 = ((iVar8 + iVar22) - iStack_c0) + 4;
              uStack_bc = iVar22 >> 2;
              if (uStack_b8 == uStack_bc) {
                uVar31 = uStack_bc + 1;
                if (0x3fffffff < uVar31) goto code_r0x802d2061;
                uVar41 = iVar22 >> 1;
                if ((uint)(iVar22 >> 1) <= uVar31) {
                  uVar41 = uVar31;
                }
                uVar32 = 0x3fffffff;
                if (uStack_bc < 0x1fffffff) {
                  uVar32 = uVar41;
                }
                if (0x3fffffff < uVar32) goto code_r0x802d36cd;
                uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),uVar32 << 2);
                iVar8 = export::_Znwm(uVar32 << 2);
                *(int *)(iVar8 + iVar22) = iVar35;
                if (iVar22 != 0) {
                  memory_copy(0,0,iVar22,iVar42,iVar8);
                }
                iStack_c0 = iVar8;
                uStack_b8 = uVar32;
                if (iVar42 != 0) {
                  uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),iVar42);
                  uStack_bc = uVar31;
                  unnamed_function_14769(iVar42);
                }
              }
              else {
                *(int *)(iStack_c0 + iVar22) = iVar35;
                iVar8 = iStack_c0;
              }
              iVar42 = iStack_c0;
              iVar35 = ((iVar8 + iVar22) - iStack_c0) + 4;
              uStack_bc = iVar35 >> 2;
              iVar22 = uVar19 + iVar33;
              if (uStack_b8 == uStack_bc) {
                uVar19 = uStack_bc + 1;
                if (0x3fffffff < uVar19) {
code_r0x802d2061:
                  unnamed_function_201();
                  do {
                    halt_trap();
                  } while( true );
                }
                uVar31 = iVar35 >> 1;
                if ((uint)(iVar35 >> 1) <= uVar19) {
                  uVar31 = uVar19;
                }
                uVar41 = 0x3fffffff;
                if (uStack_bc < 0x1fffffff) {
                  uVar41 = uVar31;
                }
                if (0x3fffffff < uVar41) goto code_r0x802d36cd;
                uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),uVar41 << 2);
                iVar8 = export::_Znwm(uVar41 << 2);
                *(int *)(iVar8 + iVar35) = iVar22;
                if (iVar35 != 0) {
                  memory_copy(0,0,iVar35,iVar42,iVar8);
                }
                iStack_c0 = iVar8;
                uStack_b8 = uVar41;
                if (iVar42 != 0) {
                  uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),iVar42);
                  uStack_bc = uVar19;
                  unnamed_function_14769(iVar42);
                }
              }
              else {
                *(int *)(iStack_c0 + iVar35) = iVar22;
                iVar8 = iStack_c0;
              }
              uStack_bc = ((iVar8 + iVar35) - iStack_c0) + 4 >> 2;
              iVar21 = iVar21 + 1;
            } while (uVar3 != uVar20);
            iVar40 = uVar3 + iVar40;
            uVar34 = uVar34 + 1;
          } while (uVar34 != uVar4);
        }
        fStack_c4 = (float)(uVar3 * uVar4 + 1 + (int)fStack_c4);
      }
      uVar23 = uVar23 + 1;
    } while (uVar23 < (uint)param2[1]);
    if (uStack_bc == 0) {
      param1[0] = 0;
      param1[1] = 0;
    }
    else {
      uVar6 = (undefined4)((ulonglong)uVar5 >> 0x20);
      piVar9 = (int *)export::_Znwm(0xf0);
      iStack_f4 = iStack_9c;
      *piVar9 = 0x175754;
      piVar9[1] = 0;
      piVar9[2] = 0;
      memory_fill(0,0xa8,0,piVar9 + 0x12);
      iVar40 = iRam001e4880 + 1;
      auVar36._8_8_ = 0xfff0000000000000;
      auVar36._0_8_ = 0xfff0000000000000;
      iRam001e4880 = iVar40;
      *(undefined1 (*) [16])(piVar9 + 0x1c) = auVar36;
      auVar37._8_8_ = 0xfff0000000000000;
      auVar37._0_8_ = 0x7ff0000000000000;
      *(undefined1 (*) [16])(piVar9 + 0x18) = auVar37;
      auVar38._8_8_ = 0x7ff0000000000000;
      auVar38._0_8_ = 0x7ff0000000000000;
      *(undefined1 (*) [16])(piVar9 + 0x14) = auVar38;
      piVar9[4] = iVar40;
      *(undefined1 (*) [16])(piVar9 + 5) = ZEXT816(0);
      *(undefined1 (*) [16])(piVar9 + 9) = ZEXT816(0);
      *(undefined1 (*) [16])(piVar9 + 0xd) = ZEXT816(0);
      piVar9[0x20] = 0;
      piVar9[0x21] = 0;
      *(undefined2 *)(piVar9 + 0x12) = 0;
      piVar9[0x11] = -1;
      *(undefined1 (*) [16])(piVar9 + 0x22) = ZEXT816(0);
      piVar9[0x29] = 0x7fffffff;
      piVar9[0x2a] = -1;
      *(undefined1 *)(piVar9 + 0x28) = 0;
      piVar9[0x26] = 0;
      piVar9[0x27] = -0x40100000;
      piVar9[0x2f] = 0;
      piVar9[0x30] = 0x3f800000;
      *(undefined1 (*) [16])(piVar9 + 0x2b) = ZEXT816(0);
      *(undefined1 (*) [16])(piVar9 + 0x36) = ZEXT816(0);
      *(undefined1 (*) [16])(piVar9 + 0x31) = ZEXT816(0);
      piVar9[0x35] = 0x3f800000;
      piVar9[0x3a] = 0x3f800000;
      piVar24 = piVar9 + 4;
      iStack_9c = 0;
      uStack_f0 = CONCAT44(uStack_94,uStack_98);
      uStack_98 = 0;
      uStack_94 = 0;
      cStack_88 = '\0';
      uStack_90._0_2_ = 0x6f70;
      uStack_90._2_1_ = 0x73;
      uStack_90._3_1_ = 0x69;
      uStack_90._4_1_ = 0x74;
      uStack_90._5_1_ = 0x69;
      uStack_90._6_1_ = 0x6f;
      uStack_90._7_1_ = 0x6e;
      cStack_85 = '\b';
      piStack_e0 = piVar24;
      piStack_dc = piVar9;
      unnamed_function_6753(&uStack_e8,&iStack_f4,3);
      uStack_138 = uStack_e8;
      unnamed_function_6758(piVar24,&uStack_90,&uStack_138);
      if (iStack_f4 != 0) {
        uStack_f0 = uStack_f0 & 0xffffffff00000000;
        unnamed_function_14769(iStack_f4);
      }
      if (cStack_85 < '\0') {
        unnamed_function_14769
                  (CONCAT13(uStack_90._3_1_,CONCAT12(uStack_90._2_1_,(undefined2)uStack_90)));
      }
      iStack_108 = iStack_a8;
      iStack_a8 = 0;
      uStack_104 = CONCAT44(uStack_a0,uStack_a4);
      uStack_a4 = 0;
      uStack_a0 = 0;
      cStack_85 = '\x03';
      uStack_90._0_2_ = uRam001510b8;
      uStack_90._2_1_ = uRam001510ba;
      uStack_90._3_1_ = 0;
      unnamed_function_6753(&uStack_fc,&iStack_108,1);
      uStack_140 = uStack_fc;
      unnamed_function_6758(piVar24,&uStack_90,&uStack_140);
      if (iStack_108 != 0) {
        uStack_104 = uStack_104 & 0xffffffff00000000;
        unnamed_function_14769(iStack_108);
      }
      if (cStack_85 < '\0') {
        unnamed_function_14769
                  (CONCAT13(uStack_90._3_1_,CONCAT12(uStack_90._2_1_,(undefined2)uStack_90)));
      }
      iStack_11c = iStack_b4;
      iStack_b4 = 0;
      uStack_118 = CONCAT44(uStack_ac,uStack_b0);
      uStack_b0 = 0;
      uStack_ac = 0;
      cStack_85 = '\a';
      uStack_90._0_2_ = (undefined2)uRam001425a9;
      uStack_90._2_1_ = (undefined1)((uint)uRam001425a9 >> 0x10);
      uStack_90._3_1_ = uRam001425a9._3_1_;
      uStack_90._4_1_ = (undefined1)uRam001425ad;
      uStack_90._5_1_ = (undefined1)((uint3)uRam001425ad >> 8);
      uStack_90._6_1_ = (undefined1)((uint3)uRam001425ad >> 0x10);
      uStack_90._7_1_ = 0;
      unnamed_function_6753(&uStack_110,&iStack_11c,1);
      uStack_148 = uStack_110;
      unnamed_function_6758(piVar24,&uStack_90,&uStack_148);
      if (iStack_11c != 0) {
        uStack_118 = uStack_118 & 0xffffffff00000000;
        unnamed_function_14769(iStack_11c);
      }
      if (cStack_85 < '\0') {
        unnamed_function_14769
                  (CONCAT13(uStack_90._3_1_,CONCAT12(uStack_90._2_1_,(undefined2)uStack_90)));
      }
      iStack_130 = iStack_c0;
      iStack_c0 = 0;
      uStack_12c = CONCAT44(uStack_b8,uStack_bc);
      uStack_bc = 0;
      uStack_b8 = 0;
      unnamed_function_6755(&uStack_124,&iStack_130);
      piVar24 = (int *)piVar9[0xc];
      *(undefined8 *)(piVar9 + 0xb) = uStack_124;
      if ((piVar24 != (int *)0x0) && (iVar40 = piVar24[1], piVar24[1] = iVar40 + -1, iVar40 == 0)) {
        uVar5 = CONCAT44(uVar6,piVar24);
        (**(code **)((ulonglong)*(uint *)(*piVar24 + 8) * 4))(uVar5);
        uVar6 = (undefined4)((ulonglong)uVar5 >> 0x20);
        iVar40 = piVar24[2];
        if ((iVar40 == 0) || (piVar24[2] = iVar40 + -1, iVar40 == 0)) {
          uVar5 = CONCAT44(uVar6,piVar24);
          (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(uVar5);
          uVar6 = (undefined4)((ulonglong)uVar5 >> 0x20);
        }
      }
      if (iStack_130 != 0) {
        uStack_12c = uStack_12c & 0xffffffff00000000;
        unnamed_function_14769(iStack_130);
      }
      uVar5 = uRam001dd9a0;
      auVar36 = auRam001dd990;
      if (ppfRam001e29b4 == (float **)0x0) {
        uStack_d4 = 0;
        ppfStack_d8 = (float **)&uStack_d4;
        puVar10 = (undefined4 *)export::_Znwm(0xd0);
        *puVar10 = 0x175b6c;
        *(undefined8 *)(puVar10 + 1) = 0;
        memory_fill(0,0xc0,0,puVar10 + 4);
        *(undefined8 *)(puVar10 + 10) = uVar5;
        *(undefined1 (*) [16])(puVar10 + 6) = auVar36;
        *(undefined1 *)(puVar10 + 4) = 7;
        cStack_85 = '\x06';
        uStack_90._0_2_ = (undefined2)uRam001372fc;
        uStack_90._2_1_ = (undefined1)((uint)uRam001372fc >> 0x10);
        uStack_90._3_1_ = (undefined1)((uint)uRam001372fc >> 0x18);
        uStack_90._4_1_ = (undefined1)uRam00137300;
        uStack_90._5_1_ = (undefined1)((ushort)uRam00137300 >> 8);
        uStack_90._6_1_ = 0;
        puStack_2c = &uStack_90;
        unnamed_function_945(&pfStack_20,&ppfStack_d8,&puStack_2c);
        pfStack_20[7] = (float)(puVar10 + 4);
        piVar9 = (int *)pfStack_20[8];
        pfStack_20[8] = (float)puVar10;
        if ((piVar9 != (int *)0x0) && (iVar40 = piVar9[1], piVar9[1] = iVar40 + -1, iVar40 == 0)) {
          uVar5 = CONCAT44(uVar6,piVar9);
          (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(uVar5);
          uVar6 = (undefined4)((ulonglong)uVar5 >> 0x20);
          iVar40 = piVar9[2];
          if ((iVar40 == 0) || (piVar9[2] = iVar40 + -1, iVar40 == 0)) {
            uVar5 = CONCAT44(uVar6,piVar9);
            (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(uVar5);
            uVar6 = (undefined4)((ulonglong)uVar5 >> 0x20);
          }
        }
        if (cStack_85 < '\0') {
          unnamed_function_14769
                    (CONCAT13(uStack_90._3_1_,CONCAT12(uStack_90._2_1_,(undefined2)uStack_90)));
        }
        dVar15 = unnamed_function_2757(0x13a59c);
        puVar10 = (undefined4 *)export::_Znwm(0xd0);
        *puVar10 = 0x175b6c;
        *(undefined8 *)(puVar10 + 1) = 0;
        memory_fill(0,0xc0,0,puVar10 + 4);
        *(double *)(puVar10 + 6) = dVar15;
        *(undefined1 *)(puVar10 + 4) = 1;
        cStack_85 = '\x05';
        uStack_90._0_2_ = (undefined2)uRam0013a552;
        uStack_90._2_1_ = (undefined1)((uint)uRam0013a552 >> 0x10);
        uStack_90._3_1_ = (undefined1)((uint)uRam0013a552 >> 0x18);
        uStack_90._4_1_ = uRam0013a556;
        uStack_90._5_1_ = 0;
        puStack_2c = &uStack_90;
        unnamed_function_945(&pfStack_20,&ppfStack_d8,&puStack_2c);
        pfStack_20[7] = (float)(puVar10 + 4);
        piVar9 = (int *)pfStack_20[8];
        pfStack_20[8] = (float)puVar10;
        if ((piVar9 != (int *)0x0) && (iVar40 = piVar9[1], piVar9[1] = iVar40 + -1, iVar40 == 0)) {
          uVar5 = CONCAT44(uVar6,piVar9);
          (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(uVar5);
          uVar6 = (undefined4)((ulonglong)uVar5 >> 0x20);
          iVar40 = piVar9[2];
          if ((iVar40 == 0) || (piVar9[2] = iVar40 + -1, iVar40 == 0)) {
            uVar5 = CONCAT44(uVar6,piVar9);
            (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(uVar5);
            uVar6 = (undefined4)((ulonglong)uVar5 >> 0x20);
          }
        }
        if (cStack_85 < '\0') {
          unnamed_function_14769
                    (CONCAT13(uStack_90._3_1_,CONCAT12(uStack_90._2_1_,(undefined2)uStack_90)));
        }
        dVar15 = unnamed_function_2757(0x13b1c0);
        puVar10 = (undefined4 *)export::_Znwm(0xd0);
        *puVar10 = 0x175b6c;
        *(undefined8 *)(puVar10 + 1) = 0;
        memory_fill(0,0xc0,0,puVar10 + 4);
        *(double *)(puVar10 + 6) = dVar15;
        *(undefined1 *)(puVar10 + 4) = 1;
        cStack_85 = '\x06';
        uStack_90._0_2_ = (undefined2)uRam0013b1b9;
        uStack_90._2_1_ = (undefined1)((uint)uRam0013b1b9 >> 0x10);
        uStack_90._3_1_ = (undefined1)((uint)uRam0013b1b9 >> 0x18);
        uStack_90._4_1_ = (undefined1)uRam0013b1bd;
        uStack_90._5_1_ = (undefined1)((ushort)uRam0013b1bd >> 8);
        uStack_90._6_1_ = 0;
        puStack_2c = &uStack_90;
        unnamed_function_945(&pfStack_20,&ppfStack_d8,&puStack_2c);
        pfStack_20[7] = (float)(puVar10 + 4);
        piVar9 = (int *)pfStack_20[8];
        pfStack_20[8] = (float)puVar10;
        if ((piVar9 != (int *)0x0) && (iVar40 = piVar9[1], piVar9[1] = iVar40 + -1, iVar40 == 0)) {
          uVar5 = CONCAT44(uVar6,piVar9);
          (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(uVar5);
          uVar6 = (undefined4)((ulonglong)uVar5 >> 0x20);
          iVar40 = piVar9[2];
          if ((iVar40 == 0) || (piVar9[2] = iVar40 + -1, iVar40 == 0)) {
            uVar5 = CONCAT44(uVar6,piVar9);
            (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(uVar5);
            uVar6 = (undefined4)((ulonglong)uVar5 >> 0x20);
          }
        }
        if (cStack_85 < '\0') {
          unnamed_function_14769
                    (CONCAT13(uStack_90._3_1_,CONCAT12(uStack_90._2_1_,(undefined2)uStack_90)));
        }
        puVar10 = (undefined4 *)export::_Znwm(0xd0);
        *puVar10 = 0x175b6c;
        *(undefined8 *)(puVar10 + 1) = 0;
        memory_fill(0,0xc0,0,puVar10 + 4);
        *(undefined1 *)(puVar10 + 4) = 1;
        cStack_85 = '\x05';
        uStack_90._0_2_ = (undefined2)uRam0014363f;
        uStack_90._2_1_ = (undefined1)((uint)uRam0014363f >> 0x10);
        uStack_90._3_1_ = (undefined1)((uint)uRam0014363f >> 0x18);
        uStack_90._4_1_ = uRam00143643;
        uStack_90._5_1_ = 0;
        puStack_2c = &uStack_90;
        unnamed_function_945(&pfStack_20,&ppfStack_d8,&puStack_2c);
        pfStack_20[7] = (float)(puVar10 + 4);
        piVar9 = (int *)pfStack_20[8];
        pfStack_20[8] = (float)puVar10;
        if ((piVar9 != (int *)0x0) && (iVar40 = piVar9[1], piVar9[1] = iVar40 + -1, iVar40 == 0)) {
          uVar5 = CONCAT44(uVar6,piVar9);
          (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(uVar5);
          uVar6 = (undefined4)((ulonglong)uVar5 >> 0x20);
          iVar40 = piVar9[2];
          if ((iVar40 == 0) || (piVar9[2] = iVar40 + -1, iVar40 == 0)) {
            uVar5 = CONCAT44(uVar6,piVar9);
            (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(uVar5);
            uVar6 = (undefined4)((ulonglong)uVar5 >> 0x20);
          }
        }
        if (cStack_85 < '\0') {
          unnamed_function_14769
                    (CONCAT13(uStack_90._3_1_,CONCAT12(uStack_90._2_1_,(undefined2)uStack_90)));
        }
        uVar5 = uRam001dd9a8;
        puVar10 = (undefined4 *)export::_Znwm(0xd0);
        *puVar10 = 0x175b6c;
        *(undefined8 *)(puVar10 + 1) = 0;
        memory_fill(0,0xc0,0,puVar10 + 4);
        *(undefined8 *)(puVar10 + 6) = uVar5;
        *(undefined1 *)(puVar10 + 4) = 1;
        cStack_88 = '\0';
        uStack_90._0_2_ = 0x4675;
        uStack_90._2_1_ = 0x6c;
        uStack_90._3_1_ = 0x69;
        uStack_90._4_1_ = 99;
        uStack_90._5_1_ = 0x6b;
        uStack_90._6_1_ = 0x65;
        uStack_90._7_1_ = 0x72;
        cStack_85 = '\b';
        puStack_2c = &uStack_90;
        unnamed_function_945(&pfStack_20,&ppfStack_d8,&puStack_2c);
        pfStack_20[7] = (float)(puVar10 + 4);
        piVar9 = (int *)pfStack_20[8];
        pfStack_20[8] = (float)puVar10;
        if ((piVar9 != (int *)0x0) && (iVar40 = piVar9[1], piVar9[1] = iVar40 + -1, iVar40 == 0)) {
          uVar5 = CONCAT44(uVar6,piVar9);
          (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(uVar5);
          uVar6 = (undefined4)((ulonglong)uVar5 >> 0x20);
          iVar40 = piVar9[2];
          if ((iVar40 == 0) || (piVar9[2] = iVar40 + -1, iVar40 == 0)) {
            uVar5 = CONCAT44(uVar6,piVar9);
            (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(uVar5);
            uVar6 = (undefined4)((ulonglong)uVar5 >> 0x20);
          }
        }
        if (cStack_85 < '\0') {
          unnamed_function_14769
                    (CONCAT13(uStack_90._3_1_,CONCAT12(uStack_90._2_1_,(undefined2)uStack_90)));
        }
        uVar5 = uRam001dd9b0;
        puVar10 = (undefined4 *)export::_Znwm(0xd0);
        *puVar10 = 0x175b6c;
        *(undefined8 *)(puVar10 + 1) = 0;
        memory_fill(0,0xc0,0,puVar10 + 4);
        *(undefined8 *)(puVar10 + 6) = uVar5;
        *(undefined1 *)(puVar10 + 4) = 1;
        puVar11 = (undefined8 *)export::_Znwm(0x10);
        *(undefined1 *)((int)puVar11 + 0xc) = 0;
        *puVar11 = uRam00141fa1;
        *(undefined4 *)(puVar11 + 1) = uRam00141fa9;
        uStack_90._4_1_ = 0xc;
        uStack_90._5_1_ = 0;
        uStack_90._6_1_ = 0;
        uStack_90._7_1_ = 0;
        cStack_88 = '\x10';
        uStack_87 = 0;
        uStack_86 = 0;
        cStack_85 = -0x80;
        uStack_90._0_2_ = SUB42(puVar11,0);
        uStack_90._2_1_ = (undefined1)((uint)puVar11 >> 0x10);
        uStack_90._3_1_ = (undefined1)((uint)puVar11 >> 0x18);
        puStack_2c = &uStack_90;
        unnamed_function_945(&pfStack_20,&ppfStack_d8,&puStack_2c);
        pfStack_20[7] = (float)(puVar10 + 4);
        piVar9 = (int *)pfStack_20[8];
        pfStack_20[8] = (float)puVar10;
        if ((piVar9 != (int *)0x0) && (iVar40 = piVar9[1], piVar9[1] = iVar40 + -1, iVar40 == 0)) {
          uVar5 = CONCAT44(uVar6,piVar9);
          (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(uVar5);
          uVar6 = (undefined4)((ulonglong)uVar5 >> 0x20);
          iVar40 = piVar9[2];
          if ((iVar40 == 0) || (piVar9[2] = iVar40 + -1, iVar40 == 0)) {
            uVar5 = CONCAT44(uVar6,piVar9);
            (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(uVar5);
            uVar6 = (undefined4)((ulonglong)uVar5 >> 0x20);
          }
        }
        if (cStack_85 < '\0') {
          unnamed_function_14769
                    (CONCAT13(uStack_90._3_1_,CONCAT12(uStack_90._2_1_,(undefined2)uStack_90)));
        }
        uVar5 = uRam001dd9b8;
        puVar10 = (undefined4 *)export::_Znwm(0xd0);
        *puVar10 = 0x175b6c;
        *(undefined8 *)(puVar10 + 1) = 0;
        memory_fill(0,0xc0,0,puVar10 + 4);
        *(undefined8 *)(puVar10 + 6) = uVar5;
        *(undefined1 *)(puVar10 + 4) = 1;
        cStack_85 = '\x06';
        uStack_90._0_2_ = (undefined2)uRam00132781;
        uStack_90._2_1_ = (undefined1)((uint)uRam00132781 >> 0x10);
        uStack_90._3_1_ = (undefined1)((uint)uRam00132781 >> 0x18);
        uStack_90._4_1_ = (undefined1)uRam00132785;
        uStack_90._5_1_ = (undefined1)((ushort)uRam00132785 >> 8);
        uStack_90._6_1_ = 0;
        puStack_2c = &uStack_90;
        unnamed_function_945(&pfStack_20,&ppfStack_d8,&puStack_2c);
        pfStack_20[7] = (float)(puVar10 + 4);
        piVar9 = (int *)pfStack_20[8];
        pfStack_20[8] = (float)puVar10;
        if ((piVar9 != (int *)0x0) && (iVar40 = piVar9[1], piVar9[1] = iVar40 + -1, iVar40 == 0)) {
          uVar5 = CONCAT44(uVar6,piVar9);
          (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(uVar5);
          uVar6 = (undefined4)((ulonglong)uVar5 >> 0x20);
          iVar40 = piVar9[2];
          if ((iVar40 == 0) || (piVar9[2] = iVar40 + -1, iVar40 == 0)) {
            uVar5 = CONCAT44(uVar6,piVar9);
            (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(uVar5);
            uVar6 = (undefined4)((ulonglong)uVar5 >> 0x20);
          }
        }
        if (cStack_85 < '\0') {
          unnamed_function_14769
                    (CONCAT13(uStack_90._3_1_,CONCAT12(uStack_90._2_1_,(undefined2)uStack_90)));
        }
        uVar5 = uRam001dd9c0;
        puVar10 = (undefined4 *)export::_Znwm(0xd0);
        *puVar10 = 0x175b6c;
        *(undefined8 *)(puVar10 + 1) = 0;
        memory_fill(0,0xc0,0,puVar10 + 4);
        *(undefined8 *)(puVar10 + 6) = uVar5;
        *(undefined1 *)(puVar10 + 4) = 1;
        uStack_86 = 0;
        cStack_85 = '\n';
        uStack_90._0_2_ = (undefined2)uRam00141f59;
        uStack_90._2_1_ = (undefined1)((ulonglong)uRam00141f59 >> 0x10);
        uStack_90._3_1_ = (undefined1)((ulonglong)uRam00141f59 >> 0x18);
        uStack_90._4_1_ = (undefined1)((ulonglong)uRam00141f59 >> 0x20);
        uStack_90._5_1_ = (undefined1)((ulonglong)uRam00141f59 >> 0x28);
        uStack_90._6_1_ = (undefined1)((ulonglong)uRam00141f59 >> 0x30);
        uStack_90._7_1_ = (undefined1)((ulonglong)uRam00141f59 >> 0x38);
        cStack_88 = (char)uRam00141f61;
        uStack_87 = (undefined1)((ushort)uRam00141f61 >> 8);
        puStack_2c = &uStack_90;
        unnamed_function_945(&pfStack_20,&ppfStack_d8,&puStack_2c);
        pfStack_20[7] = (float)(puVar10 + 4);
        piVar9 = (int *)pfStack_20[8];
        pfStack_20[8] = (float)puVar10;
        if ((piVar9 != (int *)0x0) && (iVar40 = piVar9[1], piVar9[1] = iVar40 + -1, iVar40 == 0)) {
          uVar5 = CONCAT44(uVar6,piVar9);
          (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(uVar5);
          uVar6 = (undefined4)((ulonglong)uVar5 >> 0x20);
          iVar40 = piVar9[2];
          if ((iVar40 == 0) || (piVar9[2] = iVar40 + -1, iVar40 == 0)) {
            uVar5 = CONCAT44(uVar6,piVar9);
            (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(uVar5);
            uVar6 = (undefined4)((ulonglong)uVar5 >> 0x20);
          }
        }
        if (cStack_85 < '\0') {
          unnamed_function_14769
                    (CONCAT13(uStack_90._3_1_,CONCAT12(uStack_90._2_1_,(undefined2)uStack_90)));
        }
        uVar5 = uRam001dd9c8;
        puVar10 = (undefined4 *)export::_Znwm(0xd0);
        *puVar10 = 0x175b6c;
        *(undefined8 *)(puVar10 + 1) = 0;
        memory_fill(0,0xc0,0,puVar10 + 4);
        *(undefined8 *)(puVar10 + 6) = uVar5;
        *(undefined1 *)(puVar10 + 4) = 1;
        cStack_85 = '\t';
        uStack_90._0_2_ = (undefined2)uRam0012fe8e;
        uStack_90._2_1_ = (undefined1)((ulonglong)uRam0012fe8e >> 0x10);
        uStack_90._3_1_ = (undefined1)((ulonglong)uRam0012fe8e >> 0x18);
        uStack_90._4_1_ = (undefined1)((ulonglong)uRam0012fe8e >> 0x20);
        uStack_90._5_1_ = (undefined1)((ulonglong)uRam0012fe8e >> 0x28);
        uStack_90._6_1_ = (undefined1)((ulonglong)uRam0012fe8e >> 0x30);
        uStack_90._7_1_ = (undefined1)((ulonglong)uRam0012fe8e >> 0x38);
        cStack_88 = cRam0012fe96;
        uStack_87 = 0;
        puStack_2c = &uStack_90;
        unnamed_function_945(&pfStack_20,&ppfStack_d8,&puStack_2c);
        pfStack_20[7] = (float)(puVar10 + 4);
        piVar9 = (int *)pfStack_20[8];
        pfStack_20[8] = (float)puVar10;
        if ((piVar9 != (int *)0x0) && (iVar40 = piVar9[1], piVar9[1] = iVar40 + -1, iVar40 == 0)) {
          uVar5 = CONCAT44(uVar6,piVar9);
          (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(uVar5);
          uVar6 = (undefined4)((ulonglong)uVar5 >> 0x20);
          iVar40 = piVar9[2];
          if ((iVar40 == 0) || (piVar9[2] = iVar40 + -1, iVar40 == 0)) {
            uVar5 = CONCAT44(uVar6,piVar9);
            (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(uVar5);
            uVar6 = (undefined4)((ulonglong)uVar5 >> 0x20);
          }
        }
        if (cStack_85 < '\0') {
          unnamed_function_14769
                    (CONCAT13(uStack_90._3_1_,CONCAT12(uStack_90._2_1_,(undefined2)uStack_90)));
        }
        uStack_1c = 0;
        pfStack_20 = (float *)&uStack_1c;
        if (uStack_d4._4_4_ != 0) {
          pfVar12 = (float *)unnamed_function_943(&pfStack_20,(float *)uStack_d4,&pfStack_20);
          pfVar12[2] = (float)&uStack_1c;
          pfVar25 = pfVar12;
          do {
            pfStack_20 = pfVar25;
            pfVar25 = (float *)*pfStack_20;
          } while (pfVar25 != (float *)0x0);
          uStack_1c = CONCAT44(uStack_d4._4_4_,pfVar12);
        }
        puStack_2c = (undefined8 *)export::_Znwm(0x3e0);
        lStack_28 = -0x7ffffc1ffffffc29;
        memory_copy(0,0,0x3d7,0x128a21,puStack_2c);
        *(undefined1 *)((int)puStack_2c + 0x3d7) = 0;
        iStack_38 = export::_Znwm(0x100);
        lStack_34 = -0x7ffffeffffffff05;
        memory_copy(0,0,0xfb,0x12ad3f,iStack_38);
        *(undefined1 *)(iStack_38 + 0xfb) = 0;
        unnamed_function_6783(&uStack_90,&pfStack_20,&puStack_2c,&iStack_38);
        piVar24 = piRam001e29b8;
        ppfRam001e29b4 =
             (float **)CONCAT13(uStack_90._3_1_,CONCAT12(uStack_90._2_1_,(undefined2)uStack_90));
        piVar9 = (int *)CONCAT13(uStack_90._7_1_,
                                 CONCAT12(uStack_90._6_1_,CONCAT11(uStack_90._5_1_,uStack_90._4_1_))
                                );
        uStack_90._0_2_ = 0;
        uStack_90._2_1_ = 0;
        uStack_90._3_1_ = 0;
        uStack_90._4_1_ = 0;
        uStack_90._5_1_ = 0;
        uStack_90._6_1_ = 0;
        uStack_90._7_1_ = 0;
        if (piRam001e29b8 != (int *)0x0) {
          iVar40 = piRam001e29b8[1];
          piVar1 = piRam001e29b8 + 1;
          piRam001e29b8 = piVar9;
          *piVar1 = iVar40 + -1;
          if (iVar40 == 0) {
            uVar5 = CONCAT44(uVar6,piVar24);
            (**(code **)((ulonglong)*(uint *)(*piVar24 + 8) * 4))(uVar5);
            uVar6 = (undefined4)((ulonglong)uVar5 >> 0x20);
            iVar40 = piVar24[2];
            if ((iVar40 == 0) || (piVar24[2] = iVar40 + -1, iVar40 == 0)) {
              uVar5 = CONCAT44(uVar6,piVar24);
              (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(uVar5);
              uVar6 = (undefined4)((ulonglong)uVar5 >> 0x20);
            }
          }
          piVar24 = (int *)CONCAT13(uStack_90._7_1_,
                                    CONCAT12(uStack_90._6_1_,
                                             CONCAT11(uStack_90._5_1_,uStack_90._4_1_)));
          piVar9 = piRam001e29b8;
          if ((piVar24 != (int *)0x0) &&
             (iVar40 = piVar24[1], piVar24[1] = iVar40 + -1, piVar9 = piRam001e29b8, iVar40 == 0)) {
            uVar5 = CONCAT44(uVar6,piVar24);
            (**(code **)((ulonglong)*(uint *)(*piVar24 + 8) * 4))(uVar5);
            uVar6 = (undefined4)((ulonglong)uVar5 >> 0x20);
            iVar40 = piVar24[2];
            if ((iVar40 == 0) || (piVar24[2] = iVar40 + -1, piVar9 = piRam001e29b8, iVar40 == 0)) {
              uVar5 = CONCAT44(uVar6,piVar24);
              (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(uVar5);
              uVar6 = (undefined4)((ulonglong)uVar5 >> 0x20);
              piVar9 = piRam001e29b8;
            }
          }
        }
        piRam001e29b8 = piVar9;
        if (lStack_34 < 0) {
          unnamed_function_14769(iStack_38);
        }
        if (lStack_28 < 0) {
          unnamed_function_14769(puStack_2c);
        }
        ppfStack_c = &pfStack_20;
        unnamed_function_947(&ppfStack_c,(float)uStack_1c);
        ppfStack_4 = ppfRam001e29b4;
        ppfRam001e29b4[0x12] = (float *)0x66;
        auVar39._8_8_ = 0x64000000c9;
        auVar39._0_8_ = 0xc900000005;
        *(undefined1 (*) [16])(ppfStack_4 + 0xc) = auVar39;
        ppfStack_4[0x10] = (float *)0xc9;
        ppfStack_4[0x11] = (float *)0xc9;
        *(undefined1 *)((int)ppfStack_4 + 0x72) = 0;
        *(undefined1 *)(ppfStack_4 + 8) = 1;
        *(undefined1 *)((int)ppfStack_4 + 0xa6) = 1;
        ppfStack_4[6] = (float *)0x2;
        *(undefined1 *)((int)ppfStack_4 + 0xa3) = 0;
        if (*(char *)((int)ppfStack_4 + 0x17) < '\0') {
          ppfStack_4[4] = (float *)0xa;
          ppfVar26 = (float **)ppfStack_4[3];
        }
        else {
          *(undefined1 *)((int)ppfStack_4 + 0x17) = 10;
          ppfVar26 = ppfStack_4 + 3;
        }
        *(undefined1 *)((int)ppfVar26 + 10) = 0;
        *(undefined2 *)(ppfVar26 + 2) = uRam0013b8ed;
        *(undefined8 *)ppfVar26 = uRam0013b8e5;
        puVar11 = (undefined8 *)export::_Znwm(0x10);
        *(undefined1 *)((int)puVar11 + 0xd) = 0;
        *puVar11 = CONCAT35(uRam00137f33,uRam00137f2e);
        *(ulonglong *)((int)puVar11 + 5) = CONCAT53(uRam00137f36,uRam00137f33);
        uStack_90._4_1_ = 0xd;
        uStack_90._5_1_ = 0;
        uStack_90._6_1_ = 0;
        uStack_90._7_1_ = 0;
        cStack_88 = '\x10';
        uStack_87 = 0;
        uStack_86 = 0;
        cStack_85 = -0x80;
        uStack_90._0_2_ = SUB42(puVar11,0);
        uStack_90._2_1_ = (undefined1)((uint)puVar11 >> 0x10);
        uStack_90._3_1_ = (undefined1)((uint)puVar11 >> 0x18);
        puStack_10 = &uStack_90;
        ppfStack_4 = ppfStack_4 + 0x35;
        unnamed_function_605(&ppfStack_c,&ppfStack_4,puStack_10,&puStack_10);
        ppfVar26 = ppfStack_c;
        ppfVar26[6] = (float *)0x0;
        ppfVar26[7] = (float *)0x3ff00000;
        if (cStack_85 < '\0') {
          unnamed_function_14769
                    (CONCAT13(uStack_90._3_1_,CONCAT12(uStack_90._2_1_,(undefined2)uStack_90)));
        }
        piVar9 = piRam001e29b8;
        ppfVar26 = ppfRam001e29b4;
        uStack_90._0_2_ = SUB42(ppfRam001e29b4,0);
        uStack_90._2_1_ = (undefined1)((uint)ppfRam001e29b4 >> 0x10);
        uStack_90._3_1_ = (undefined1)((uint)ppfRam001e29b4 >> 0x18);
        uStack_90._4_1_ = SUB41(piRam001e29b8,0);
        uStack_90._5_1_ = (undefined1)((uint)piRam001e29b8 >> 8);
        uStack_90._6_1_ = (undefined1)((uint)piRam001e29b8 >> 0x10);
        uStack_90._7_1_ = (undefined1)((uint)piRam001e29b8 >> 0x18);
        if (piRam001e29b8 != (int *)0x0) {
          piRam001e29b8[1] = piRam001e29b8[1] + 1;
        }
        cStack_88 = '\0';
        memory_fill(0,0x48,0,auStack_80);
        if (iRam001e29ac == iRam001e29b0) {
          piVar24 = (int *)unnamed_function_2759(&uStack_90);
        }
        else {
          piVar24 = (int *)(iRam001e29a8 + iRam001e29ac * 0x58);
          *piVar24 = (int)ppfVar26;
          piVar24[1] = (int)piVar9;
          uStack_90._0_2_ = 0;
          uStack_90._2_1_ = 0;
          uStack_90._3_1_ = 0;
          uStack_90._4_1_ = 0;
          uStack_90._5_1_ = 0;
          uStack_90._6_1_ = 0;
          uStack_90._7_1_ = 0;
          memory_copy(0,0,0x50,&cStack_88,piVar24 + 2);
          piVar24 = piVar24 + 0x16;
        }
        iRam001e29ac = ((int)piVar24 - iRam001e29a8) / 0x58;
        piVar9 = (int *)CONCAT13(uStack_90._7_1_,
                                 CONCAT12(uStack_90._6_1_,CONCAT11(uStack_90._5_1_,uStack_90._4_1_))
                                );
        if ((piVar9 != (int *)0x0) && (iVar40 = piVar9[1], piVar9[1] = iVar40 + -1, iVar40 == 0)) {
          uVar5 = CONCAT44(uVar6,piVar9);
          (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(uVar5);
          uVar6 = (undefined4)((ulonglong)uVar5 >> 0x20);
          iVar40 = piVar9[2];
          if ((iVar40 == 0) || (piVar9[2] = iVar40 + -1, iVar40 == 0)) {
            uVar5 = CONCAT44(uVar6,piVar9);
            (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(uVar5);
            uVar6 = (undefined4)((ulonglong)uVar5 >> 0x20);
          }
        }
        ppfStack_c = ppfRam001e29b4;
        piStack_8 = piRam001e29b8;
        if (piRam001e29b8 != (int *)0x0) {
          piRam001e29b8[1] = piRam001e29b8[1] + 1;
        }
        uStack_90._0_2_ = SUB42(&ppfStack_d8,0);
        uStack_90._2_1_ = (undefined1)((uint)&ppfStack_d8 >> 0x10);
        uStack_90._3_1_ = (undefined1)((uint)&ppfStack_d8 >> 0x18);
        unnamed_function_947(&uStack_90,(float *)uStack_d4);
      }
      else {
        ppfStack_c = ppfRam001e29b4;
        piStack_8 = piRam001e29b8;
        if (piRam001e29b8 != (int *)0x0) {
          piRam001e29b8[1] = piRam001e29b8[1] + 1;
        }
      }
      unnamed_function_1486(param1,&piStack_e0,&ppfStack_c);
      piVar9 = piStack_8;
      if ((piStack_8 != (int *)0x0) &&
         (iVar40 = piStack_8[1], piStack_8[1] = iVar40 + -1, iVar40 == 0)) {
        uVar5 = CONCAT44(uVar6,piStack_8);
        (**(code **)((ulonglong)*(uint *)(*piStack_8 + 8) * 4))(uVar5);
        uVar6 = (undefined4)((ulonglong)uVar5 >> 0x20);
        iVar40 = piVar9[2];
        if ((iVar40 == 0) || (piVar9[2] = iVar40 + -1, iVar40 == 0)) {
          uVar5 = CONCAT44(uVar6,piVar9);
          (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(uVar5);
          uVar6 = (undefined4)((ulonglong)uVar5 >> 0x20);
        }
      }
      cStack_85 = '\x06';
      uStack_90._6_1_ = 0;
      uStack_90._0_2_ = (undefined2)uRam0014617d;
      uStack_90._2_1_ = (undefined1)((uint)uRam0014617d >> 0x10);
      uStack_90._3_1_ = (undefined1)((uint)uRam0014617d >> 0x18);
      uStack_90._4_1_ = (undefined1)uRam00146181;
      uStack_90._5_1_ = (undefined1)((ushort)uRam00146181 >> 8);
      puStack_2c = &uStack_90;
      pfStack_20 = (float *)(*param1 + 0x218);
      unnamed_function_684(&ppfStack_d8,&pfStack_20,puStack_2c,&puStack_2c);
      if (*(char *)((int)ppfStack_d8 + 0x1f) < '\0') {
        ppfStack_d8[6] = (float *)0x4;
        ppfVar26 = (float **)ppfStack_d8[5];
      }
      else {
        *(undefined1 *)((int)ppfStack_d8 + 0x1f) = 4;
        ppfVar26 = ppfStack_d8 + 5;
      }
      *(undefined1 *)(ppfVar26 + 1) = 0;
      *ppfVar26 = (float *)0x706f7270;
      if (cStack_85 < '\0') {
        unnamed_function_14769
                  (CONCAT13(uStack_90._3_1_,CONCAT12(uStack_90._2_1_,(undefined2)uStack_90)));
      }
      iVar40 = *param1;
      *(undefined8 *)(iVar40 + 0x1f8) = 0x3ff0000000000000;
      *(undefined1 *)(iVar40 + 0x198) = 0;
      *(double *)(iVar40 + 0x30) = *param4;
      *(undefined1 (*) [16])(iVar40 + 0x38) = *(undefined1 (*) [16])(param4 + 1);
      unnamed_function_6810(iVar40);
      iVar40 = *param1;
      puVar11 = (undefined8 *)export::_Znwm(0x10);
      *(undefined1 *)((int)puVar11 + 0xb) = 0;
      *puVar11 = CONCAT17((undefined1)uRam00130ede,uRam00130ed7);
      *(undefined4 *)((int)puVar11 + 7) = uRam00130ede;
      uStack_90._4_1_ = 0xb;
      uStack_90._5_1_ = 0;
      uStack_90._6_1_ = 0;
      uStack_90._7_1_ = 0;
      cStack_88 = '\x10';
      uStack_87 = 0;
      uStack_86 = 0;
      cStack_85 = -0x80;
      uStack_90._0_2_ = SUB42(puVar11,0);
      uStack_90._2_1_ = (undefined1)((uint)puVar11 >> 0x10);
      uStack_90._3_1_ = (undefined1)((uint)puVar11 >> 0x18);
      puStack_2c = &uStack_90;
      pfStack_20 = (float *)(iVar40 + 0x204);
      unnamed_function_605(&ppfStack_d8,&pfStack_20,puStack_2c,&puStack_2c);
      ppfStack_d8[6] = (float *)0x0;
      ppfStack_d8[7] = (float *)0x3ff00000;
      if (cStack_85 < '\0') {
        unnamed_function_14769
                  (CONCAT13(uStack_90._3_1_,CONCAT12(uStack_90._2_1_,(undefined2)uStack_90)));
      }
      piVar9 = piStack_dc;
      if ((piStack_dc != (int *)0x0) &&
         (iVar40 = piStack_dc[1], piStack_dc[1] = iVar40 + -1, iVar40 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_dc + 8) * 4))(CONCAT44(uVar6,piStack_dc));
        iVar40 = piVar9[2];
        if ((iVar40 == 0) || (piVar9[2] = iVar40 + -1, iVar40 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
        }
      }
    }
    if (iStack_c0 != 0) {
      uStack_bc = 0;
      unnamed_function_14769(iStack_c0);
    }
    if (iStack_b4 != 0) {
      uStack_b0 = 0;
      unnamed_function_14769(iStack_b4);
    }
    if (iStack_a8 != 0) {
      uStack_a4 = 0;
      unnamed_function_14769(iStack_a8);
    }
    if (iStack_9c != 0) {
      uStack_98 = 0;
      unnamed_function_14769(iStack_9c);
    }
  }
  return;
}



/* F2763   WASM index 2763  Address 0x802d36d4 */

void unnamed_function_2763(int param1,int param2,int *param3)

{
  int *piVar1;
  bool bVar2;
  int *piVar3;
  int *piVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  int iVar7;
  undefined8 *puVar8;
  int iVar9;
  int *piVar10;
  int iStack_4;
  
  iVar7 = *param3;
  iStack_4 = param2;
  if ((iVar7 == 0) || (*(int *)(iVar7 + 4) == 0)) {
    unnamed_function_2764(param1 + 8,&iStack_4);
  }
  else {
    puVar6 = *(undefined8 **)(param1 + 0xc);
    if (*(undefined8 **)(param1 + 0xc) == (undefined8 *)0x0) {
      puVar8 = (undefined8 *)(param1 + 0xc);
      puVar5 = puVar8;
    }
    else {
      do {
        while (puVar8 = puVar6, param2 < *(int *)(puVar8 + 2)) {
          puVar6 = *(undefined8 **)puVar8;
          puVar5 = puVar8;
          if (*(undefined8 **)puVar8 == (undefined8 *)0x0) goto code_r0x802d3755;
        }
        if (param2 == *(int *)(puVar8 + 2)) goto code_r0x802d37a9;
        puVar6 = *(undefined8 **)((int)puVar8 + 4);
      } while (*(undefined8 **)((int)puVar8 + 4) != (undefined8 *)0x0);
      puVar5 = (undefined8 *)((int)puVar8 + 4);
    }
code_r0x802d3755:
    puVar6 = (undefined8 *)export::_Znwm(0x1c);
    *puVar6 = 0;
    *(undefined8 *)((int)puVar6 + 0x14) = 0;
    *(undefined8 **)puVar5 = puVar6;
    *(int *)(puVar6 + 2) = param2;
    *(undefined8 **)(puVar6 + 1) = puVar8;
    if (**(int **)(param1 + 8) != 0) {
      *(int *)(param1 + 8) = **(int **)(param1 + 8);
    }
    unnamed_function_395(*(undefined4 *)(param1 + 0xc),puVar6);
    *(int *)(param1 + 0x10) = *(int *)(param1 + 0x10) + 1;
    puVar8 = puVar6;
code_r0x802d37a9:
    iVar9 = param3[1];
    if (iVar9 != 0) {
      *(int *)(iVar9 + 4) = *(int *)(iVar9 + 4) + 1;
    }
    *(int *)((int)puVar8 + 0x14) = iVar7;
    piVar10 = *(int **)(puVar8 + 3);
    *(int *)(puVar8 + 3) = iVar9;
    if ((piVar10 != (int *)0x0) && (iVar7 = piVar10[1], piVar10[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
      iVar7 = piVar10[2];
      if ((iVar7 == 0) || (piVar10[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
  }
  iVar7 = 0;
  *(undefined4 *)(param1 + 0x14) = 0;
  piVar10 = *(int **)(param1 + 8);
  if (piVar10 != (int *)(param1 + 0xc)) {
    do {
      piVar1 = piVar10 + 5;
      piVar4 = piVar10;
      piVar3 = (int *)piVar10[1];
      if ((int *)piVar10[1] == (int *)0x0) {
        do {
          piVar10 = (int *)piVar4[2];
          bVar2 = piVar4 != (int *)*piVar10;
          piVar4 = piVar10;
        } while (bVar2);
      }
      else {
        do {
          piVar10 = piVar3;
          piVar3 = (int *)*piVar10;
        } while ((int *)*piVar10 != (int *)0x0);
      }
      iVar7 = iVar7 + *(int *)(*piVar1 + 4);
    } while (piVar10 != (int *)(param1 + 0xc));
    *(int *)(param1 + 0x14) = iVar7;
  }
  piVar10 = (int *)param3[1];
  if ((piVar10 != (int *)0x0) && (iVar7 = piVar10[1], piVar10[1] = iVar7 + -1, iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
    iVar7 = piVar10[2];
    if ((iVar7 == 0) || (piVar10[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  return;
}



/* F2764   WASM index 2764  Address 0x802d3901 */

void unnamed_function_2764(int *param1,int *param2)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *param2_00;
  int *piVar5;
  int iVar6;
  
  piVar4 = (int *)param1[1];
  if (piVar4 != (int *)0x0) {
    param2_00 = piVar4;
    do {
      while (*param2 < param2_00[4]) {
        param2_00 = (int *)*param2_00;
        if (param2_00 == (int *)0x0) {
          return;
        }
      }
      if (param2_00[4] == *param2) {
        if (param2_00 == param1 + 1) {
          return;
        }
        piVar3 = param2_00;
        piVar2 = (int *)param2_00[1];
        if ((int *)param2_00[1] == (int *)0x0) {
          do {
            piVar5 = (int *)piVar3[2];
            bVar1 = piVar3 != (int *)*piVar5;
            piVar3 = piVar5;
          } while (bVar1);
        }
        else {
          do {
            piVar5 = piVar2;
            piVar2 = (int *)*piVar5;
          } while ((int *)*piVar5 != (int *)0x0);
        }
        if (param2_00 == (int *)*param1) {
          *param1 = (int)piVar5;
        }
        param1[2] = param1[2] + -1;
        unnamed_function_867(piVar4,param2_00);
        piVar4 = (int *)param2_00[6];
        if ((piVar4 != (int *)0x0) && (iVar6 = piVar4[1], piVar4[1] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
          iVar6 = piVar4[2];
          if ((iVar6 == 0) || (piVar4[2] = iVar6 + -1, iVar6 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
          }
        }
        unnamed_function_14769(param2_00);
        return;
      }
      param2_00 = (int *)param2_00[1];
    } while (param2_00 != (int *)0x0);
  }
  return;
}



/* F2765   WASM index 2765  Address 0x802d3a0f */

/* WARNING: Removing unreachable block (ram,0x802d3c3c) */
/* WARNING: Removing unreachable block (ram,0x802d3be6) */
/* WARNING: Removing unreachable block (ram,0x802d3c00) */
/* WARNING: Removing unreachable block (ram,0x802d3c02) */
/* WARNING: Removing unreachable block (ram,0x802d3c0b) */
/* WARNING: Removing unreachable block (ram,0x802d3c30) */
/* WARNING: Removing unreachable block (ram,0x802d3c40) */
/* WARNING: Removing unreachable block (ram,0x802d3c93) */
/* WARNING: Removing unreachable block (ram,0x802d3c2c) */
/* WARNING: Removing unreachable block (ram,0x802d3b7f) */

void unnamed_function_2765(int *param1,undefined1 (*param2) [16],undefined1 (*param3) [16])

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined1 (*pauVar6) [16];
  int iVar7;
  int iVar8;
  undefined1 (*pauStack_10) [16];
  undefined1 (*pauStack_c) [16];
  uint uStack_4;
  
  iVar1 = (int)param2 - *param1;
  uVar2 = param1[1];
  if (uVar2 == param1[2]) {
    uVar3 = uVar2 + 1;
    if (0xfffffff < uVar3) {
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    pauStack_10 = (undefined1 (*) [16])0x0;
    uVar5 = uVar2 << 1;
    if (uVar2 << 1 <= uVar3) {
      uVar5 = uVar3;
    }
    uStack_4 = 0xfffffff;
    if (uVar2 < 0x7ffffff) {
      uStack_4 = uVar5;
    }
    if (uStack_4 != 0) {
      if (0xfffffff < uStack_4) {
        unnamed_function_197();
        do {
          halt_trap();
        } while( true );
      }
      pauStack_10 = (undefined1 (*) [16])export::_Znwm(uStack_4 << 4);
    }
    pauVar6 = (undefined1 (*) [16])(iVar1 + (int)pauStack_10);
    uVar2 = (int)pauVar6 - (int)pauStack_10 >> 4;
    pauStack_c = pauVar6;
    if (uStack_4 == uVar2) {
      if (pauVar6 == pauStack_10) {
        uVar2 = uStack_4 << 1;
        if (0xfffffff < uVar2) {
          unnamed_function_197();
          do {
            halt_trap();
          } while( true );
        }
        uStack_4 = 1;
        if (1 < uVar2) {
          uStack_4 = uVar2;
        }
        iVar1 = export::_Znwm(uStack_4 << 4);
        pauStack_c = (undefined1 (*) [16])(iVar1 + (uStack_4 & 0x3ffffffc) * 4);
        if (pauVar6 != (undefined1 (*) [16])0x0) {
          unnamed_function_14769(pauStack_10);
        }
      }
      else {
        iVar1 = (int)(uVar2 + 1) / -2;
        pauStack_c = pauVar6 + iVar1;
        pauVar6 = pauVar6 + iVar1;
      }
    }
    *pauVar6 = *param3;
    iVar7 = (int)pauVar6 + (0x10 - (int)pauStack_c) >> 4;
    iVar1 = (*param1 + param1[1] * 0x10) - (int)param2;
    if (iVar1 != 0) {
      memory_copy(0,0,iVar1,param2,pauStack_c + iVar7);
    }
    iVar8 = param1[1] - (iVar1 >> 4);
    param1[1] = iVar8;
    iVar4 = (int)param2 - *param1;
    if (iVar4 != 0) {
      memory_copy(0,0,iVar4,*param1,pauStack_c + -iVar8);
    }
    iVar4 = *param1;
    *param1 = (int)(pauStack_c + -iVar8);
    param1[2] = uStack_4;
    param1[1] = (iVar1 >> 4) + iVar7 + param1[1];
    if (iVar4 != 0) {
      unnamed_function_14769(iVar4);
    }
  }
  else {
    pauVar6 = (undefined1 (*) [16])(*param1 + uVar2 * 0x10);
    if (pauVar6 == param2) {
      *pauVar6 = *param3;
      param1[1] = (int)pauVar6 + (0x10 - *param1) >> 4;
    }
    else {
      iVar1 = (uVar2 * 0x10 - iVar1) + -0x10;
      *pauVar6 = *(undefined1 (*) [16])((int)param2 + iVar1);
      param1[1] = (int)pauVar6 + (0x10 - *param1) >> 4;
      if (iVar1 != 0) {
        memory_copy(0,0,iVar1,param2,(int)pauVar6 - iVar1);
      }
      *param2 = *param3;
    }
  }
  return;
}



/* F2766   WASM index 2766  Address 0x802d3dcd */

void unnamed_function_2766(int *param1,uint param2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  
  uVar2 = param1[1];
  if (uVar2 < param2) {
    uVar3 = param1[2];
    if (param2 <= uVar3) {
      iVar1 = *param1 + uVar2 * 0x10;
      iVar5 = (param2 - uVar2) * 0x10;
      if (iVar5 != 0) {
        memory_fill(0,iVar5,0,iVar1);
      }
      param1[1] = (iVar5 + iVar1) - *param1 >> 4;
      return;
    }
    if (0xfffffff < param2) {
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    uVar7 = uVar3 << 1;
    if (uVar3 << 1 <= param2) {
      uVar7 = param2;
    }
    uVar4 = 0xfffffff;
    if (uVar3 < 0x7ffffff) {
      uVar4 = uVar7;
    }
    if (0xfffffff < uVar4) {
      unnamed_function_197();
      do {
        halt_trap();
      } while( true );
    }
    iVar5 = uVar2 * 0x10;
    iVar1 = export::_Znwm(uVar4 << 4);
    iVar6 = (param2 - uVar2) * 0x10;
    if (iVar6 != 0) {
      memory_fill(0,iVar6,0,iVar5 + iVar1);
    }
    iVar6 = *param1;
    if (iVar5 != 0) {
      memory_copy(0,0,iVar5,iVar6,iVar1);
    }
    param1[2] = uVar4;
    param1[1] = (int)(param2 << 4) >> 4;
    *param1 = iVar1;
    if (iVar6 != 0) {
      unnamed_function_14769(iVar6);
      return;
    }
  }
  else if (param2 < uVar2) {
    param1[1] = param2;
  }
  return;
}



/* F2767   WASM index 2767  Address 0x802d3edd */

void unnamed_function_2767(undefined4 param1,undefined4 *param2)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  
  while (param2 != (undefined4 *)0x0) {
    unnamed_function_2767(param1,(undefined4 *)*param2);
    puVar1 = (undefined4 *)param2[1];
    piVar2 = (int *)param2[6];
    if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    unnamed_function_14769(param2);
    param2 = puVar1;
  }
  return;
}



/* F2768   WASM index 2768  Address 0x802d3f5c */

void unnamed_function_2768(undefined4 param1,undefined4 param2)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double *pdVar4;
  int param2_00;
  int iVar5;
  byte *pbVar6;
  int iVar7;
  uint uVar8;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  double dVar12;
  double dVar13;
  undefined8 *puStack_20;
  undefined1 uStack_1c;
  undefined1 uStack_1b;
  undefined1 uStack_1a;
  undefined1 uStack_19;
  undefined1 uStack_18;
  undefined1 uStack_17;
  undefined1 uStack_16;
  char cStack_15;
  undefined8 **ppuStack_c;
  int aiStack_8 [2];
  
  uVar8 = 0;
  unnamed_function_2705(param2,0x18b360,0x1e);
  if (cRam001e29a4 != '\0') {
    cStack_15 = '\t';
    uStack_17 = 0;
    puStack_20 = (undefined8 *)uRam0013a57f;
    uStack_1c = (undefined1)((ulonglong)uRam0013a57f >> 0x20);
    uStack_1b = (undefined1)((ulonglong)uRam0013a57f >> 0x28);
    uStack_1a = (undefined1)((ulonglong)uRam0013a57f >> 0x30);
    uStack_19 = (undefined1)((ulonglong)uRam0013a57f >> 0x38);
    uStack_18 = uRam0013a587;
    ppuStack_c = &puStack_20;
    unnamed_function_945(aiStack_8,0x1e2998,&ppuStack_c);
    pbVar6 = *(byte **)(aiStack_8[0] + 0x1c);
    dVar3 = unnamed_function_2757(0x145f04);
    *(double *)(pbVar6 + 8) = dVar3;
    if ((*pbVar6 & 0xfe) == 2) {
      *(int *)(pbVar6 + 0x88) = (int)dVar3;
    }
    if (cStack_15 < '\0') {
      unnamed_function_14769(puStack_20);
    }
    uStack_16 = 0;
    cStack_15 = '\n';
    puStack_20 = (undefined8 *)uRam00134b48;
    uStack_1c = (undefined1)((ulonglong)uRam00134b48 >> 0x20);
    uStack_1b = (undefined1)((ulonglong)uRam00134b48 >> 0x28);
    uStack_1a = (undefined1)((ulonglong)uRam00134b48 >> 0x30);
    uStack_19 = (undefined1)((ulonglong)uRam00134b48 >> 0x38);
    uStack_18 = (undefined1)uRam00134b50;
    uStack_17 = (undefined1)((ushort)uRam00134b50 >> 8);
    ppuStack_c = &puStack_20;
    unnamed_function_945(aiStack_8,0x1e2998,&ppuStack_c);
    dVar3 = dRam001dda50;
    pbVar6 = *(byte **)(aiStack_8[0] + 0x1c);
    *(double *)(pbVar6 + 8) = dRam001dda50;
    if ((*pbVar6 & 0xfe) == 2) {
      *(int *)(pbVar6 + 0x88) = (int)dVar3;
    }
    if (cStack_15 < '\0') {
      unnamed_function_14769(puStack_20);
    }
    uStack_16 = 0;
    cStack_15 = '\n';
    puStack_20 = (undefined8 *)uRam0013da95;
    uStack_1c = (undefined1)((ulonglong)uRam0013da95 >> 0x20);
    uStack_1b = (undefined1)((ulonglong)uRam0013da95 >> 0x28);
    uStack_1a = (undefined1)((ulonglong)uRam0013da95 >> 0x30);
    uStack_19 = (undefined1)((ulonglong)uRam0013da95 >> 0x38);
    uStack_18 = (undefined1)uRam0013da9d;
    uStack_17 = (undefined1)((ushort)uRam0013da9d >> 8);
    ppuStack_c = &puStack_20;
    unnamed_function_945(aiStack_8,0x1e2998,&ppuStack_c);
    dVar3 = dRam001dda58;
    pbVar6 = *(byte **)(aiStack_8[0] + 0x1c);
    *(double *)(pbVar6 + 8) = dRam001dda58;
    if ((*pbVar6 & 0xfe) == 2) {
      *(int *)(pbVar6 + 0x88) = (int)dVar3;
    }
    if (cStack_15 < '\0') {
      unnamed_function_14769(puStack_20);
    }
  }
  if (uRam001e29ac != 0) {
    iVar7 = 0x50;
    do {
      pdVar4 = (double *)(iRam001e29a8 + iVar7);
      param2_00 = *(int *)(pdVar4 + -10) + 0x1b0;
      uStack_1c = (undefined1)uRam00137300;
      uStack_1b = (undefined1)((ushort)uRam00137300 >> 8);
      if (*(char *)(pdVar4 + -9) == '\x01') {
        cStack_15 = '\x06';
        uStack_1a = 0;
        puStack_20 = puRam001372fc;
        ppuStack_c = &puStack_20;
        unnamed_function_945(aiStack_8,param2_00,&ppuStack_c);
        dVar13 = dRam001dd9a0;
        dVar1 = dRam001dd998;
        dVar3 = dRam001dd990;
        auVar9 = *(undefined1 (*) [16])(pdVar4 + -2);
        auVar10 = *(undefined1 (*) [16])(pdVar4 + -8);
        auVar11 = *(undefined1 (*) [16])(pdVar4 + -5);
        iVar5 = *(int *)(aiStack_8[0] + 0x1c);
        dVar2 = unnamed_function_2757(0x13a52a);
        dVar12 = pdVar4[-3] * 0.2 + pdVar4[-6] + *pdVar4;
        *(double *)(iVar5 + 0x18) = dVar13 * dVar2 * (dVar12 + dVar12);
        dVar13 = auVar9._0_8_ + auVar10._0_8_ + auVar11._0_8_ * 0.2;
        dVar12 = auVar9._8_8_ + auVar10._8_8_ + auVar11._8_8_ * 0.2;
        auVar9._0_8_ = dVar3 * dVar2 * (dVar13 + dVar13);
        auVar9._8_8_ = dVar1 * dVar2 * (dVar12 + dVar12);
        *(undefined1 (*) [16])(iVar5 + 8) = auVar9;
        if (cStack_15 < '\0') {
          unnamed_function_14769(puStack_20);
        }
        cStack_15 = '\x05';
        uStack_1b = 0;
        puStack_20 = puRam0012f8b4;
        uStack_1c = uRam0012f8b8;
        ppuStack_c = &puStack_20;
        unnamed_function_945(aiStack_8,param2_00,&ppuStack_c);
        dVar3 = dRam001dd968;
        pbVar6 = *(byte **)(aiStack_8[0] + 0x1c);
        *(double *)(pbVar6 + 8) = dRam001dd968;
        if ((*pbVar6 & 0xfe) == 2) {
          *(int *)(pbVar6 + 0x88) = (int)dVar3;
        }
        if (cStack_15 < '\0') {
          unnamed_function_14769(puStack_20);
        }
        cStack_15 = '\t';
        uStack_17 = 0;
        puStack_20 = (undefined8 *)uRam001444a5;
        uStack_1c = (undefined1)((ulonglong)uRam001444a5 >> 0x20);
        uStack_1b = (undefined1)((ulonglong)uRam001444a5 >> 0x28);
        uStack_1a = (undefined1)((ulonglong)uRam001444a5 >> 0x30);
        uStack_19 = (undefined1)((ulonglong)uRam001444a5 >> 0x38);
        uStack_18 = uRam001444ad;
        ppuStack_c = &puStack_20;
        unnamed_function_945(aiStack_8,param2_00,&ppuStack_c);
        dVar3 = dRam001dd970;
        pbVar6 = *(byte **)(aiStack_8[0] + 0x1c);
        *(double *)(pbVar6 + 8) = dRam001dd970;
        if ((*pbVar6 & 0xfe) == 2) {
          *(int *)(pbVar6 + 0x88) = (int)dVar3;
        }
        if (cStack_15 < '\0') {
          unnamed_function_14769(puStack_20);
        }
        cStack_15 = '\x05';
        uStack_1b = 0;
        puStack_20 = puRam00142ac8;
        uStack_1c = uRam00142acc;
        ppuStack_c = &puStack_20;
        unnamed_function_945(aiStack_8,param2_00,&ppuStack_c);
        pbVar6 = *(byte **)(aiStack_8[0] + 0x1c);
        dVar3 = unnamed_function_2757(0x142ab7);
        *(double *)(pbVar6 + 8) = dVar3;
        if ((*pbVar6 & 0xfe) == 2) {
          *(int *)(pbVar6 + 0x88) = (int)dVar3;
        }
        if (cStack_15 < '\0') {
          unnamed_function_14769(puStack_20);
        }
        cStack_15 = '\x06';
        uStack_1a = 0;
        puStack_20 = puRam0013b1b9;
        uStack_1c = (undefined1)uRam0013b1bd;
        uStack_1b = (undefined1)((ushort)uRam0013b1bd >> 8);
        ppuStack_c = &puStack_20;
        unnamed_function_945(aiStack_8,param2_00,&ppuStack_c);
        pbVar6 = *(byte **)(aiStack_8[0] + 0x1c);
        dVar3 = unnamed_function_2757(0x13b1b3);
        *(double *)(pbVar6 + 8) = dVar3;
        if ((*pbVar6 & 0xfe) == 2) {
          *(int *)(pbVar6 + 0x88) = (int)dVar3;
        }
        if (cStack_15 < '\0') {
          unnamed_function_14769(puStack_20);
        }
        puStack_20 = (undefined8 *)0x696c4675;
        uStack_1c = 99;
        uStack_1b = 0x6b;
        uStack_1a = 0x65;
        uStack_19 = 0x72;
        cStack_15 = '\b';
        uStack_18 = 0;
        ppuStack_c = &puStack_20;
        unnamed_function_945(aiStack_8,param2_00,&ppuStack_c);
        dVar3 = dRam001dd9a8;
        pbVar6 = *(byte **)(aiStack_8[0] + 0x1c);
        *(double *)(pbVar6 + 8) = dRam001dd9a8;
        if ((*pbVar6 & 0xfe) == 2) {
          *(int *)(pbVar6 + 0x88) = (int)dVar3;
        }
        if (cStack_15 < '\0') {
          unnamed_function_14769(puStack_20);
        }
        puStack_20 = (undefined8 *)export::_Znwm(0x10);
        *(undefined1 *)((int)puStack_20 + 0xc) = 0;
        *puStack_20 = uRam00141fa1;
        *(undefined4 *)(puStack_20 + 1) = uRam00141fa9;
        uStack_1c = 0xc;
        uStack_1b = 0;
        uStack_1a = 0;
        uStack_19 = 0;
        uStack_18 = 0x10;
        uStack_17 = 0;
        uStack_16 = 0;
        cStack_15 = -0x80;
        ppuStack_c = &puStack_20;
        unnamed_function_945(aiStack_8,param2_00,&ppuStack_c);
        dVar3 = dRam001dd9b0;
        pbVar6 = *(byte **)(aiStack_8[0] + 0x1c);
        *(double *)(pbVar6 + 8) = dRam001dd9b0;
        if ((*pbVar6 & 0xfe) == 2) {
          *(int *)(pbVar6 + 0x88) = (int)dVar3;
        }
        if (cStack_15 < '\0') {
          unnamed_function_14769(puStack_20);
        }
        cStack_15 = '\x06';
        uStack_1a = 0;
        puStack_20 = puRam00132781;
        uStack_1c = (undefined1)uRam00132785;
        uStack_1b = (undefined1)((ushort)uRam00132785 >> 8);
        ppuStack_c = &puStack_20;
        unnamed_function_945(aiStack_8,param2_00,&ppuStack_c);
        dVar3 = dRam001dd9b8;
        pbVar6 = *(byte **)(aiStack_8[0] + 0x1c);
        *(double *)(pbVar6 + 8) = dRam001dd9b8;
        if ((*pbVar6 & 0xfe) == 2) {
          *(int *)(pbVar6 + 0x88) = (int)dVar3;
        }
        if (cStack_15 < '\0') {
          unnamed_function_14769(puStack_20);
        }
        uStack_16 = 0;
        cStack_15 = '\n';
        puStack_20 = (undefined8 *)uRam00141f59;
        uStack_1c = (undefined1)((ulonglong)uRam00141f59 >> 0x20);
        uStack_1b = (undefined1)((ulonglong)uRam00141f59 >> 0x28);
        uStack_1a = (undefined1)((ulonglong)uRam00141f59 >> 0x30);
        uStack_19 = (undefined1)((ulonglong)uRam00141f59 >> 0x38);
        uStack_18 = (undefined1)uRam00141f61;
        uStack_17 = (undefined1)((ushort)uRam00141f61 >> 8);
        ppuStack_c = &puStack_20;
        unnamed_function_945(aiStack_8,param2_00,&ppuStack_c);
        dVar3 = dRam001dd9c0;
        pbVar6 = *(byte **)(aiStack_8[0] + 0x1c);
        *(double *)(pbVar6 + 8) = dRam001dd9c0;
        if ((*pbVar6 & 0xfe) == 2) {
          *(int *)(pbVar6 + 0x88) = (int)dVar3;
        }
        if (cStack_15 < '\0') {
          unnamed_function_14769(puStack_20);
        }
        cStack_15 = '\t';
        uStack_17 = 0;
        puStack_20 = (undefined8 *)uRam0012fe8e;
        uStack_1c = (undefined1)((ulonglong)uRam0012fe8e >> 0x20);
        uStack_1b = (undefined1)((ulonglong)uRam0012fe8e >> 0x28);
        uStack_1a = (undefined1)((ulonglong)uRam0012fe8e >> 0x30);
        uStack_19 = (undefined1)((ulonglong)uRam0012fe8e >> 0x38);
        uStack_18 = uRam0012fe96;
        ppuStack_c = &puStack_20;
        unnamed_function_945(aiStack_8,param2_00,&ppuStack_c);
        dVar3 = dRam001dd9c8;
        pbVar6 = *(byte **)(aiStack_8[0] + 0x1c);
        *(double *)(pbVar6 + 8) = dRam001dd9c8;
        if ((*pbVar6 & 0xfe) == 2) {
          *(int *)(pbVar6 + 0x88) = (int)dVar3;
        }
        if (cStack_15 < '\0') {
          unnamed_function_14769(puStack_20);
        }
      }
      else {
        cStack_15 = '\x06';
        uStack_1a = 0;
        puStack_20 = puRam001372fc;
        ppuStack_c = &puStack_20;
        unnamed_function_945(aiStack_8,param2_00,&ppuStack_c);
        auVar10._8_8_ = dRam001dd9a0;
        auVar10._0_8_ = dRam001dd998;
        iVar5 = *(int *)(aiStack_8[0] + 0x1c);
        *(double *)(iVar5 + 8) = dRam001dd990;
        *(undefined1 (*) [16])(iVar5 + 0x10) = auVar10;
        if (cStack_15 < '\0') {
          unnamed_function_14769(puStack_20);
        }
        cStack_15 = '\x05';
        uStack_1b = 0;
        puStack_20 = puRam0013a552;
        uStack_1c = uRam0013a556;
        ppuStack_c = &puStack_20;
        unnamed_function_945(aiStack_8,param2_00,&ppuStack_c);
        pbVar6 = *(byte **)(aiStack_8[0] + 0x1c);
        dVar3 = unnamed_function_2757(0x13a59c);
        *(double *)(pbVar6 + 8) = dVar3;
        if ((*pbVar6 & 0xfe) == 2) {
          *(int *)(pbVar6 + 0x88) = (int)dVar3;
        }
        if (cStack_15 < '\0') {
          unnamed_function_14769(puStack_20);
        }
        cStack_15 = '\x06';
        uStack_1a = 0;
        puStack_20 = puRam0013b1b9;
        uStack_1c = (undefined1)uRam0013b1bd;
        uStack_1b = (undefined1)((ushort)uRam0013b1bd >> 8);
        ppuStack_c = &puStack_20;
        unnamed_function_945(aiStack_8,param2_00,&ppuStack_c);
        pbVar6 = *(byte **)(aiStack_8[0] + 0x1c);
        dVar3 = unnamed_function_2757(0x13b1c0);
        *(double *)(pbVar6 + 8) = dVar3;
        if ((*pbVar6 & 0xfe) == 2) {
          *(int *)(pbVar6 + 0x88) = (int)dVar3;
        }
        if (cStack_15 < '\0') {
          unnamed_function_14769(puStack_20);
        }
        puStack_20 = (undefined8 *)0x696c4675;
        uStack_1c = 99;
        uStack_1b = 0x6b;
        uStack_1a = 0x65;
        uStack_19 = 0x72;
        cStack_15 = '\b';
        uStack_18 = 0;
        ppuStack_c = &puStack_20;
        unnamed_function_945(aiStack_8,param2_00,&ppuStack_c);
        dVar3 = dRam001dd9a8;
        pbVar6 = *(byte **)(aiStack_8[0] + 0x1c);
        *(double *)(pbVar6 + 8) = dRam001dd9a8;
        if ((*pbVar6 & 0xfe) == 2) {
          *(int *)(pbVar6 + 0x88) = (int)dVar3;
        }
        if (cStack_15 < '\0') {
          unnamed_function_14769(puStack_20);
        }
        puStack_20 = (undefined8 *)export::_Znwm(0x10);
        *(undefined1 *)((int)puStack_20 + 0xc) = 0;
        *puStack_20 = uRam00141fa1;
        *(undefined4 *)(puStack_20 + 1) = uRam00141fa9;
        uStack_1c = 0xc;
        uStack_1b = 0;
        uStack_1a = 0;
        uStack_19 = 0;
        uStack_18 = 0x10;
        uStack_17 = 0;
        uStack_16 = 0;
        cStack_15 = -0x80;
        ppuStack_c = &puStack_20;
        unnamed_function_945(aiStack_8,param2_00,&ppuStack_c);
        dVar3 = dRam001dd9b0;
        pbVar6 = *(byte **)(aiStack_8[0] + 0x1c);
        *(double *)(pbVar6 + 8) = dRam001dd9b0;
        if ((*pbVar6 & 0xfe) == 2) {
          *(int *)(pbVar6 + 0x88) = (int)dVar3;
        }
        if (cStack_15 < '\0') {
          unnamed_function_14769(puStack_20);
        }
        cStack_15 = '\x06';
        uStack_1a = 0;
        puStack_20 = puRam00132781;
        uStack_1c = (undefined1)uRam00132785;
        uStack_1b = (undefined1)((ushort)uRam00132785 >> 8);
        ppuStack_c = &puStack_20;
        unnamed_function_945(aiStack_8,param2_00,&ppuStack_c);
        dVar3 = dRam001dd9b8;
        pbVar6 = *(byte **)(aiStack_8[0] + 0x1c);
        *(double *)(pbVar6 + 8) = dRam001dd9b8;
        if ((*pbVar6 & 0xfe) == 2) {
          *(int *)(pbVar6 + 0x88) = (int)dVar3;
        }
        if (cStack_15 < '\0') {
          unnamed_function_14769(puStack_20);
        }
        uStack_16 = 0;
        cStack_15 = '\n';
        puStack_20 = (undefined8 *)uRam00141f59;
        uStack_1c = (undefined1)((ulonglong)uRam00141f59 >> 0x20);
        uStack_1b = (undefined1)((ulonglong)uRam00141f59 >> 0x28);
        uStack_1a = (undefined1)((ulonglong)uRam00141f59 >> 0x30);
        uStack_19 = (undefined1)((ulonglong)uRam00141f59 >> 0x38);
        uStack_18 = (undefined1)uRam00141f61;
        uStack_17 = (undefined1)((ushort)uRam00141f61 >> 8);
        ppuStack_c = &puStack_20;
        unnamed_function_945(aiStack_8,param2_00,&ppuStack_c);
        dVar3 = dRam001dd9c0;
        pbVar6 = *(byte **)(aiStack_8[0] + 0x1c);
        *(double *)(pbVar6 + 8) = dRam001dd9c0;
        if ((*pbVar6 & 0xfe) == 2) {
          *(int *)(pbVar6 + 0x88) = (int)dVar3;
        }
        if (cStack_15 < '\0') {
          unnamed_function_14769(puStack_20);
        }
        cStack_15 = '\t';
        uStack_17 = 0;
        puStack_20 = (undefined8 *)uRam0012fe8e;
        uStack_1c = (undefined1)((ulonglong)uRam0012fe8e >> 0x20);
        uStack_1b = (undefined1)((ulonglong)uRam0012fe8e >> 0x28);
        uStack_1a = (undefined1)((ulonglong)uRam0012fe8e >> 0x30);
        uStack_19 = (undefined1)((ulonglong)uRam0012fe8e >> 0x38);
        uStack_18 = uRam0012fe96;
        ppuStack_c = &puStack_20;
        unnamed_function_945(aiStack_8,param2_00,&ppuStack_c);
        dVar3 = dRam001dd9c8;
        pbVar6 = *(byte **)(aiStack_8[0] + 0x1c);
        *(double *)(pbVar6 + 8) = dRam001dd9c8;
        if ((*pbVar6 & 0xfe) == 2) {
          *(int *)(pbVar6 + 0x88) = (int)dVar3;
        }
        if (cStack_15 < '\0') {
          unnamed_function_14769(puStack_20);
        }
      }
      iVar7 = iVar7 + 0x58;
      uVar8 = uVar8 + 1;
    } while (uVar8 < uRam001e29ac);
  }
  unnamed_function_2706(param1,0x18b360,0x1e);
  return;
}



/* F2769   WASM index 2769  Address 0x802d4b82 */

undefined4 unnamed_function_2769(undefined4 param1)

{
  undefined4 uVar1;
  
  uVar1 = export::_Znwm(0x48);
  memory_copy(0,0,0x48,param1,uVar1);
  return uVar1;
}



/* F2770   WASM index 2770  Address 0x802d4b9a */

void unnamed_function_2770(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001e2a44;
  if ((piRam001e2a44 != (int *)0x0) &&
     (iVar2 = piRam001e2a44[1], piRam001e2a44[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F2771   WASM index 2771  Address 0x802d4bf8 */

void unnamed_function_2771(int param1,int param2,int *param3)

{
  int *piVar1;
  bool bVar2;
  int *piVar3;
  int *piVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  int iVar7;
  undefined8 *puVar8;
  int iVar9;
  int *piVar10;
  undefined1 *puVar11;
  int iStack_4;
  
  iVar7 = *param3;
  iStack_4 = param2;
  if ((iVar7 == 0) || (*(int *)(iVar7 + 4) == 0)) {
    unnamed_function_2764(param1 + 8,&iStack_4);
  }
  else {
    puVar6 = *(undefined8 **)(param1 + 0xc);
    if (*(undefined8 **)(param1 + 0xc) == (undefined8 *)0x0) {
      puVar8 = (undefined8 *)(param1 + 0xc);
      puVar5 = puVar8;
    }
    else {
      do {
        while (puVar8 = puVar6, param2 < *(int *)(puVar8 + 2)) {
          puVar6 = *(undefined8 **)puVar8;
          puVar5 = puVar8;
          if (*(undefined8 **)puVar8 == (undefined8 *)0x0) goto code_r0x802d4c7b;
        }
        if (param2 == *(int *)(puVar8 + 2)) goto code_r0x802d4ccf;
        puVar6 = *(undefined8 **)((int)puVar8 + 4);
      } while (*(undefined8 **)((int)puVar8 + 4) != (undefined8 *)0x0);
      puVar5 = (undefined8 *)((int)puVar8 + 4);
    }
code_r0x802d4c7b:
    puVar6 = (undefined8 *)export::_Znwm(0x1c);
    *puVar6 = 0;
    *(undefined8 *)((int)puVar6 + 0x14) = 0;
    *(undefined8 **)puVar5 = puVar6;
    *(int *)(puVar6 + 2) = param2;
    *(undefined8 **)(puVar6 + 1) = puVar8;
    if (**(int **)(param1 + 8) != 0) {
      *(int *)(param1 + 8) = **(int **)(param1 + 8);
    }
    unnamed_function_395(*(undefined4 *)(param1 + 0xc),puVar6);
    *(int *)(param1 + 0x10) = *(int *)(param1 + 0x10) + 1;
    puVar8 = puVar6;
code_r0x802d4ccf:
    iVar9 = param3[1];
    if (iVar9 != 0) {
      *(int *)(iVar9 + 4) = *(int *)(iVar9 + 4) + 1;
    }
    *(int *)((int)puVar8 + 0x14) = iVar7;
    piVar10 = *(int **)(puVar8 + 3);
    *(int *)(puVar8 + 3) = iVar9;
    if ((piVar10 != (int *)0x0) && (iVar7 = piVar10[1], piVar10[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
      iVar7 = piVar10[2];
      if ((iVar7 == 0) || (piVar10[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
  }
  iVar7 = 0;
  *(undefined4 *)(param1 + 0x14) = 0;
  piVar10 = *(int **)(param1 + 8);
  if (piVar10 != (int *)(param1 + 0xc)) {
    do {
      piVar1 = piVar10 + 5;
      piVar4 = piVar10;
      piVar3 = (int *)piVar10[1];
      if ((int *)piVar10[1] == (int *)0x0) {
        do {
          piVar10 = (int *)piVar4[2];
          bVar2 = piVar4 != (int *)*piVar10;
          piVar4 = piVar10;
        } while (bVar2);
      }
      else {
        do {
          piVar10 = piVar3;
          piVar3 = (int *)*piVar10;
        } while ((int *)*piVar10 != (int *)0x0);
      }
      iVar7 = iVar7 + *(int *)(*piVar1 + 4);
    } while (piVar10 != (int *)(param1 + 0xc));
    *(int *)(param1 + 0x14) = iVar7;
  }
  if (*(char *)(param1 + 0x23) < '\0') {
    *(undefined4 *)(param1 + 0x1c) = 0;
    puVar11 = *(undefined1 **)(param1 + 0x18);
  }
  else {
    *(undefined1 *)(param1 + 0x23) = 0;
    puVar11 = (undefined1 *)(param1 + 0x18);
  }
  *puVar11 = 0;
  piVar10 = (int *)param3[1];
  if ((piVar10 != (int *)0x0) && (iVar7 = piVar10[1], piVar10[1] = iVar7 + -1, iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
    iVar7 = piVar10[2];
    if ((iVar7 == 0) || (piVar10[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  return;
}



/* F2772   WASM index 2772  Address 0x802d4e53 */

void unnamed_function_2772(undefined4 param1,undefined4 *param2)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  
  while (param2 != (undefined4 *)0x0) {
    unnamed_function_2772(param1,(undefined4 *)*param2);
    puVar1 = (undefined4 *)param2[1];
    piVar2 = (int *)param2[6];
    if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    unnamed_function_14769(param2);
    param2 = puVar1;
  }
  return;
}



/* F2773   WASM index 2773  Address 0x802d4ed2 */

void unnamed_function_2773(undefined1 (*param1) [16],int param2,int param3,int *param4,int param5)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 uVar6;
  int iVar7;
  int *param2_00;
  int param3_00;
  undefined4 *apuStack_94 [2];
  undefined4 uStack_8c;
  int iStack_88;
  ulonglong uStack_84;
  undefined4 uStack_7c;
  undefined1 uStack_78;
  undefined7 uStack_77;
  double dStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined4 uStack_40;
  int iStack_3c;
  undefined1 auStack_38 [16];
  undefined1 uStack_28;
  undefined7 uStack_27;
  undefined8 uStack_20;
  undefined1 auStack_18 [16];
  int iStack_4;
  
  if ((param2 != 0) && (param3 != 0)) {
    iVar7 = param4[1];
    if (-1 < *(char *)((int)param4 + 0xb)) {
      iVar7 = (int)*(char *)((int)param4 + 0xb);
    }
    if (iVar7 != 0) {
      uStack_50 = 0xfff0000000000000;
      uStack_48 = 0xfff0000000000000;
      uStack_60 = 0x7ff0000000000000;
      uStack_58 = 0xfff0000000000000;
      dStack_70 = INFINITY;
      uStack_68 = 0x7ff0000000000000;
      uStack_40 = 0;
      iStack_3c = 0;
      uStack_78 = 1;
      auStack_38 = ZEXT816(0);
      uStack_28 = 0;
      uStack_20 = 0;
      auStack_18 = ZEXT816(0);
      uStack_7c = 0;
      uStack_84 = 0;
      iStack_88 = 0x18b770;
      uStack_8c = 2999;
      iStack_4 = param3;
      apuStack_94[0] = (undefined4 *)export::_Znwm(0x14);
      apuStack_94[0][4] = &dStack_70;
      *apuStack_94[0] = param4;
      apuStack_94[0][3] = &uStack_84;
      apuStack_94[0][2] = &uStack_78;
      apuStack_94[0][1] = &iStack_4;
      unnamed_function_6816(param2,apuStack_94);
      if (*(uint *)(iStack_88 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_88 + 4) * 4))(apuStack_94[0]);
      }
      if ((iStack_3c == 0) || (dStack_70 == INFINITY)) {
        (*param1)[0] = 0;
        uVar6 = 0;
      }
      else {
        iVar7 = (int)*(char *)((int)param4 + 0xb);
        if (auStack_38[0xf] < '\0') {
          param2_00 = (int *)*param4;
          if (-1 < iVar7) {
            param2_00 = param4;
          }
          param3_00 = param4[1];
          if (-1 < iVar7) {
            param3_00 = iVar7;
          }
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                    (auStack_38 + 4,param2_00,param3_00);
        }
        else if (iVar7 < 0) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                    (auStack_38 + 4,*param4,param4[1]);
        }
        else {
          auStack_38._4_8_ = *(undefined8 *)param4;
          auStack_38._12_4_ = param4[2];
        }
        if (param5 != 0) {
          uStack_28 = 1;
          uStack_20 = *(undefined8 *)(param5 + 0x60);
          auStack_18 = *(undefined1 (*) [16])(param5 + 0x68);
        }
        auVar3._8_8_ = uStack_50;
        auVar3._0_8_ = uStack_58;
        param1[2] = auVar3;
        auVar2._8_8_ = uStack_60;
        auVar2._0_8_ = uStack_68;
        param1[1] = auVar2;
        auVar1._1_7_ = uStack_77;
        auVar1[0] = uStack_78;
        auVar1._8_8_ = dStack_70;
        *param1 = auVar1;
        auVar4._8_4_ = uStack_40;
        auVar4._0_8_ = uStack_48;
        auVar4._12_4_ = iStack_3c;
        param1[3] = auVar4;
        *(undefined4 *)param1[4] = auStack_38._0_4_;
        *(undefined4 *)(param1[4] + 0xc) = auStack_38._12_4_;
        *(undefined8 *)(param1[4] + 4) = auStack_38._4_8_;
        uStack_40 = 0;
        iStack_3c = 0;
        auStack_38 = ZEXT816(0) << 0x20;
        param1[6] = auStack_18;
        auVar5._1_7_ = uStack_27;
        auVar5[0] = uStack_28;
        auVar5._8_8_ = uStack_20;
        param1[5] = auVar5;
        uVar6 = 1;
      }
      param1[7][0] = uVar6;
      iVar7 = (int)uStack_84;
      if ((int)uStack_84 != 0) {
        uStack_84 = uStack_84 & 0xffffffff;
        unnamed_function_14769(iVar7);
      }
      if (auStack_38[0xf] < '\0') {
        unnamed_function_14769(auStack_38._4_4_);
      }
      apuStack_94[0] = &uStack_40;
      unnamed_function_2775(apuStack_94);
      return;
    }
  }
  param1[7][0] = 0;
  (*param1)[0] = 0;
  return;
}



/* F2774   WASM index 2774  Address 0x802d51c8 */

void unnamed_function_2774(int *param1,int param2)

{
  bool bVar1;
  bool bVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined8 uVar5;
  undefined4 uVar6;
  undefined1 auVar7 [16];
  double dVar8;
  undefined4 uVar9;
  float *****param1_00;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  int iVar16;
  float ******ppppppfVar17;
  undefined4 *puVar18;
  int *piVar19;
  double *pdVar20;
  double *pdVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int param2_00;
  int *piVar25;
  int *piVar26;
  uint uVar27;
  int *piVar28;
  undefined1 (*pauVar29) [16];
  uint uVar30;
  float *pfVar31;
  double *pdVar32;
  uint uVar33;
  double dVar34;
  double dVar35;
  double dVar36;
  double dVar37;
  double dVar38;
  double dVar39;
  double dVar40;
  undefined1 auVar41 [16];
  int *piVar42;
  int iVar43;
  int *piVar44;
  undefined8 *puVar45;
  double dVar46;
  double dVar47;
  undefined1 unaff_s2o [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  undefined1 auVar58 [12];
  undefined1 auVar57 [16];
  double dVar59;
  double dVar60;
  double dVar61;
  undefined8 *puStack_b0;
  int *piStack_ac;
  undefined1 uStack_a8;
  undefined2 uStack_a7;
  char cStack_a5;
  undefined1 uStack_a4;
  undefined8 uStack_a0;
  undefined4 uStack_98;
  int iStack_94;
  float *****pppppfStack_90;
  char cStack_8c;
  undefined1 uStack_8b;
  undefined1 uStack_8a;
  undefined1 uStack_89;
  undefined1 uStack_88;
  undefined2 uStack_87;
  char cStack_85;
  uint uStack_84;
  undefined8 uStack_80;
  undefined4 uStack_78;
  undefined1 auStack_70 [16];
  double dStack_60;
  undefined1 auStack_50 [16];
  double dStack_40;
  undefined1 auStack_30 [16];
  double dStack_20;
  undefined8 uStack_8;
  
  piVar19 = (int *)0x0;
  if (((byte)(*(char *)(param2 + 0x10) - 3U) < 3) && (*(int *)(param2 + 0x380) != 0)) {
    puVar18 = (undefined4 *)*param1;
    uStack_88 = 0;
    pppppfStack_90 = (float *****)0x75436666;
    cStack_8c = 0x73;
    uStack_8b = 0x74;
    uStack_8a = 0x6f;
    uStack_89 = 0x6d;
    cStack_85 = '\b';
    auVar41._4_12_ = unaff_s2o._4_12_;
    iVar16 = unnamed_function_172(param2 + 0x218,&pppppfStack_90);
    if (cStack_85 < '\0') {
      unnamed_function_14769(pppppfStack_90);
    }
    if ((iVar16 != 0) && (*(int *)(param2 + 0x38c) != 0)) {
      pppppfStack_90 = (float *****)**(int **)(param2 + 0x388);
      piVar25 = (int *)(*(int **)(param2 + 0x388))[1];
      cStack_8c = (char)piVar25;
      uStack_8b = (undefined1)((uint)piVar25 >> 8);
      uStack_8a = (undefined1)((uint)piVar25 >> 0x10);
      uStack_89 = (undefined1)((uint)piVar25 >> 0x18);
      if (piVar25 != (int *)0x0) {
        piVar25[1] = piVar25[1] + 1;
      }
      if (((pppppfStack_90 != (float *****)0x0) && (*(char *)(pppppfStack_90 + 8) == '\x01')) &&
         (*(char *)((int)pppppfStack_90 + 0x72) != '\x01')) {
        unnamed_function_523(&pppppfStack_90);
        return;
      }
      if ((piVar25 != (int *)0x0) && (iVar16 = piVar25[1], piVar25[1] = iVar16 + -1, iVar16 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar25 + 8) * 4))(piVar25);
        iVar16 = piVar25[2];
        if ((iVar16 == 0) || (piVar25[2] = iVar16 + -1, iVar16 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar25 + 0x10) * 4))(piVar25);
        }
      }
    }
    cStack_85 = '\a';
    uStack_89 = 0;
    pppppfStack_90 = (float *****)ppppppfRam00134a9a;
    cStack_8c = (char)uRam00134a9e;
    uStack_8b = (undefined1)((uint3)uRam00134a9e >> 8);
    uStack_8a = (undefined1)((uint3)uRam00134a9e >> 0x10);
    iVar16 = unnamed_function_172(*(int *)(param2 + 0x380) + 200,&pppppfStack_90);
    if (cStack_85 < '\0') {
      unnamed_function_14769(pppppfStack_90);
    }
    if (iVar16 != 0) {
      piVar25 = *(int **)(iVar16 + 0x14);
      piVar19 = *(int **)(iVar16 + 0x18);
      if (piVar19 != (int *)0x0) {
        piVar19[1] = piVar19[1] + 1;
      }
      if ((piVar25 != (int *)0x0) && (piVar25[1] != 0)) {
        pdVar32 = (double *)*piVar25;
        auVar41._0_4_ = 0x28;
        pdVar20 = pdVar32 + piVar25[1] * 5;
        auVar49 = auVar41;
        do {
          iStack_94 = *(int *)(pdVar32 + 2);
          auVar48 = auVar49;
          if (iStack_94 != 0) {
            piVar25 = (int *)*puVar18;
            auVar48._4_12_ = auVar49._4_12_;
            auVar48._0_4_ = CONCAT31(0,*(char *)((int)piVar25 + 0xb) < 0);
            uVar27 = piVar25[1];
            if (auVar48._0_4_ == 0) {
              uVar27 = (int)*(char *)((int)piVar25 + 0xb);
            }
            if (uVar27 != 0) {
              piVar28 = (int *)(iStack_94 + 0x68);
              piVar26 = (int *)*piVar25;
              bVar1 = -1 < *(char *)(iStack_94 + 0x73);
              uVar33 = *(uint *)(iStack_94 + 0x6c);
              if (bVar1) {
                uVar33 = (int)*(char *)(iStack_94 + 0x73);
              }
              if (uVar27 == uVar33) {
                piVar44 = (int *)*piVar28;
                if (bVar1) {
                  piVar44 = piVar28;
                }
                piVar42 = piVar26;
                if (auVar48._0_4_ == 0) {
                  piVar42 = piVar25;
                }
                iVar16 = unnamed_function_14743(piVar44,piVar42,uVar27);
                if (iVar16 != 0) goto code_r0x802d540d;
              }
              else {
code_r0x802d540d:
                uVar30 = uVar27 + 1;
                if (0x7fffffee < uVar30) {
                  unnamed_function_209();
                  do {
                    halt_trap();
                  } while( true );
                }
                if (uVar30 < 0xb) {
                  ppppppfVar17 = &pppppfStack_90;
                  cStack_85 = (char)uVar30;
                }
                else {
                  ppppppfVar17 = (float ******)export::_Znwm((uVar30 & 0x7ffffff0) + 0x10);
                  iVar16 = (uVar30 & 0x7ffffff0) + 0x80000010;
                  uStack_88 = (undefined1)iVar16;
                  uStack_87 = (undefined2)((uint)iVar16 >> 8);
                  cStack_85 = (char)((uint)iVar16 >> 0x18);
                  uStack_8b = (undefined1)(uVar30 >> 8);
                  uStack_8a = (undefined1)(uVar30 >> 0x10);
                  uStack_89 = (undefined1)(uVar30 >> 0x18);
                  pppppfStack_90 = (float *****)ppppppfVar17;
                  cStack_8c = (char)uVar30;
                }
                if (uVar27 != 0) {
                  if (auVar48._0_4_ == 0) {
                    piVar26 = piVar25;
                  }
                  memory_copy(0,0,uVar27,piVar26,ppppppfVar17);
                }
                *(undefined2 *)(uVar27 + (int)ppppppfVar17) = 0x2f;
                param1_00 = pppppfStack_90;
                bVar2 = cStack_85 < 0;
                uVar27 = CONCAT13(uStack_89,CONCAT12(uStack_8a,CONCAT11(uStack_8b,cStack_8c)));
                if (!bVar2) {
                  uVar27 = (int)cStack_85;
                }
                if (uVar27 == 0xffffffff) {
                  unnamed_function_655();
                  do {
                    halt_trap();
                  } while( true );
                }
                if (uVar30 <= uVar33) {
                  uVar33 = uVar30;
                }
                piVar25 = (int *)*piVar28;
                if (bVar1) {
                  piVar25 = piVar28;
                }
                ppppppfVar17 = (float ******)pppppfStack_90;
                if (!bVar2) {
                  ppppppfVar17 = &pppppfStack_90;
                }
                auVar48._0_4_ = (uint)ppppppfVar17;
                uVar30 = uVar27;
                if (uVar33 <= uVar27) {
                  uVar30 = uVar33;
                }
                iVar16 = unnamed_function_14743(piVar25,ppppppfVar17,uVar30);
                if (bVar2) {
                  unnamed_function_14769(param1_00);
                }
                if (uVar33 != uVar27 || iVar16 != 0) goto code_r0x802d5bce;
              }
              pppppfStack_90 = (float *****)0x0;
              cStack_8c = '\0';
              uStack_8b = 0;
              uStack_8a = 0;
              uStack_89 = 0;
              uStack_88 = 0;
              uStack_87 = 0;
              cStack_85 = '\0';
              uStack_84 = uStack_84 & 0xffffff00;
              uStack_78 = 0;
              uStack_80 = 0.0;
              pdVar21 = *(double **)puVar18[1];
              iVar16 = *(int *)(param2 + 0x380);
              uStack_a8 = 0;
              puStack_b0 = (undefined8 *)0x69736f70;
              piStack_ac = (int *)0x6e6f6974;
              cStack_a5 = '\b';
              auVar48._0_4_ = (uint)&puStack_b0;
              unnamed_function_6757(&uStack_8,iVar16,&puStack_b0);
              if (cStack_a5 < '\0') {
                unnamed_function_14769(puStack_b0);
              }
              if ((int *)uStack_8 == (int *)0x0) {
                bVar1 = false;
              }
              else {
                uVar27 = 2;
                uVar33 = *(byte *)((int)(int *)uStack_8 + 0x10) - 1 & 0xff;
                if (uVar33 < 4) {
                  uVar27 = (uint)*(byte *)(uVar33 + 0x18b954);
                }
                iVar22 = 0;
                iVar43 = 0;
                dVar37 = pdVar32[4];
                if ((ulonglong)((longlong)dVar37 << 1) < 0xffe0000000000000) {
                  if (0.0 <= dVar37) {
                    dVar37 = FLOOR(dVar37);
                  }
                  else {
                    dVar37 = CEIL(dVar37);
                  }
                  dVar10 = dVar37 * 2.3283064365386963e-10;
                  if (0.0 <= dVar10) {
                    dVar10 = FLOOR(dVar10);
                  }
                  else {
                    dVar10 = CEIL(dVar10);
                  }
                  dVar10 = (double)((ulonglong)ABS(dVar37 - dVar10 * 4294967296.0) |
                                   (ulonglong)dVar37 & 0x8000000000000000);
                  auVar49._0_8_ = dVar10;
                  auVar48._4_12_ = auVar49._4_12_;
                  auVar48._0_4_ = CONCAT31(0,dVar10 < 0.0);
                  dVar37 = dVar10 + 4294967296.0;
                  if (auVar48._0_4_ == 0) {
                    dVar37 = dVar10;
                  }
                  iVar43 = (int)dVar37;
                }
                dVar37 = pdVar32[3];
                if ((ulonglong)((longlong)dVar37 << 1) < 0xffe0000000000000) {
                  if (0.0 <= dVar37) {
                    dVar37 = FLOOR(dVar37);
                  }
                  else {
                    dVar37 = CEIL(dVar37);
                  }
                  auVar50._8_8_ = auVar48._8_8_;
                  dVar10 = dVar37 * 2.3283064365386963e-10;
                  if (0.0 <= dVar10) {
                    dVar10 = FLOOR(dVar10);
                  }
                  else {
                    dVar10 = CEIL(dVar10);
                  }
                  dVar10 = (double)((ulonglong)ABS(dVar37 - dVar10 * 4294967296.0) |
                                   (ulonglong)dVar37 & 0x8000000000000000);
                  auVar50._0_8_ = dVar10;
                  auVar48._4_12_ = auVar50._4_12_;
                  auVar48._0_4_ = CONCAT31(0,dVar10 < 0.0);
                  dVar37 = dVar10 + 4294967296.0;
                  if (auVar48._0_4_ == 0) {
                    dVar37 = dVar10;
                  }
                  iVar22 = (int)dVar37;
                }
                bVar1 = false;
                if ((0 < iVar43) &&
                   (auVar48._0_8_ = 1.48219693752374e-323, bVar1 = false,
                   (longlong)(iVar43 + iVar22) * 3 <=
                   (longlong)(ulonglong)(*(uint *)((int)(int *)uStack_8 + 8) >> (uVar27 & 0x1f)))) {
                  iVar23 = *(int *)((int)(int *)uStack_8 + 4);
                  puStack_b0 = (undefined8 *)0x0;
                  unnamed_function_510(&pppppfStack_90,iVar43 * 3,&puStack_b0);
                  uVar27 = uStack_84;
                  auVar48._0_4_ = 0xc;
                  pfVar31 = (float *)(iVar23 + iVar22 * 0xc);
                  dVar37 = pdVar21[2];
                  dVar10 = pdVar21[1];
                  dVar39 = *pdVar21;
                  ppppppfVar17 = (float ******)pppppfStack_90;
                  do {
                    *ppppppfVar17 = (float *****)(float)(dVar39 + (double)*pfVar31);
                    ppppppfVar17[1] = (float *****)(float)(dVar10 + (double)pfVar31[1]);
                    auVar48._0_8_ = (double)pfVar31[2];
                    ppppppfVar17[2] = (float *****)(float)(dVar37 + auVar48._0_8_);
                    pfVar31 = pfVar31 + 3;
                    ppppppfVar17 = ppppppfVar17 + 3;
                    iVar43 = iVar43 + -1;
                  } while (iVar43 != 0);
                  uStack_80 = (double)((ulonglong)uStack_80 & 0xffffffff);
                  uStack_84 = uStack_84 & 0xffffff00;
                  iVar43 = *(int *)(iVar16 + 0x1c);
                  if (iVar43 == 0) {
                    bVar1 = true;
                  }
                  else {
                    uVar33 = 2;
                    uVar30 = *(byte *)(iVar43 + 0x10) - 1 & 0xff;
                    if (uVar30 < 4) {
                      uVar33 = (uint)*(byte *)(uVar30 + 0x18b954);
                    }
                    iVar23 = 0;
                    param2_00 = 0;
                    dVar37 = pdVar32[1];
                    if ((ulonglong)((longlong)dVar37 << 1) < 0xffe0000000000000) {
                      if (0.0 <= dVar37) {
                        dVar37 = FLOOR(dVar37);
                      }
                      else {
                        dVar37 = CEIL(dVar37);
                      }
                      dVar10 = dVar37 * 2.3283064365386963e-10;
                      if (0.0 <= dVar10) {
                        dVar10 = FLOOR(dVar10);
                      }
                      else {
                        dVar10 = CEIL(dVar10);
                      }
                      dVar10 = (double)((ulonglong)ABS(dVar37 - dVar10 * 4294967296.0) |
                                       (ulonglong)dVar37 & 0x8000000000000000);
                      auVar51._8_8_ = auVar48._8_8_;
                      auVar51._0_8_ = dVar10;
                      auVar48._4_12_ = auVar51._4_12_;
                      auVar48._0_4_ = CONCAT31(0,dVar10 < 0.0);
                      dVar37 = dVar10 + 4294967296.0;
                      if (auVar48._0_4_ == 0) {
                        dVar37 = dVar10;
                      }
                      param2_00 = (int)dVar37;
                    }
                    dVar37 = *pdVar32;
                    if ((ulonglong)((longlong)dVar37 << 1) < 0xffe0000000000000) {
                      if (0.0 <= dVar37) {
                        dVar37 = FLOOR(dVar37);
                      }
                      else {
                        dVar37 = CEIL(dVar37);
                      }
                      auVar52._8_8_ = auVar48._8_8_;
                      dVar10 = dVar37 * 2.3283064365386963e-10;
                      if (0.0 <= dVar10) {
                        dVar10 = FLOOR(dVar10);
                      }
                      else {
                        dVar10 = CEIL(dVar10);
                      }
                      dVar10 = (double)((ulonglong)ABS(dVar37 - dVar10 * 4294967296.0) |
                                       (ulonglong)dVar37 & 0x8000000000000000);
                      auVar52._0_8_ = dVar10;
                      auVar48._4_12_ = auVar52._4_12_;
                      auVar48._0_4_ = CONCAT31(0,dVar10 < 0.0);
                      dVar37 = dVar10 + 4294967296.0;
                      if (auVar48._0_4_ == 0) {
                        dVar37 = dVar10;
                      }
                      iVar23 = (int)dVar37;
                    }
                    bVar1 = true;
                    if ((0 < param2_00) &&
                       (auVar48._0_4_ = uVar33,
                       (uint)(iVar23 + param2_00) <= *(uint *)(iVar43 + 8) >> (uVar33 & 0x1f))) {
                      uStack_84 = CONCAT31(SUB43(uVar27,1),1);
                      unnamed_function_404(&uStack_80,param2_00);
                      iVar43 = 0;
                      auVar41 = auVar48;
                      do {
                        iVar24 = 0;
                        auVar3._12_4_ = 0;
                        auVar3._0_12_ = auVar41._4_12_;
                        auVar48 = auVar3 << 0x20;
                        dVar37 = unnamed_function_6749(*(undefined4 *)(iVar16 + 0x1c),iVar23,0);
                        dVar37 = dVar37 - (double)iVar22;
                        if ((ulonglong)((longlong)dVar37 << 1) < 0xffe0000000000000) {
                          if (0.0 <= dVar37) {
                            dVar37 = FLOOR(dVar37);
                          }
                          else {
                            dVar37 = CEIL(dVar37);
                          }
                          auVar53._8_8_ = auVar41._8_8_;
                          dVar10 = dVar37 * 2.3283064365386963e-10;
                          if (0.0 <= dVar10) {
                            dVar10 = FLOOR(dVar10);
                          }
                          else {
                            dVar10 = CEIL(dVar10);
                          }
                          dVar10 = (double)((ulonglong)ABS(dVar37 - dVar10 * 4294967296.0) |
                                           (ulonglong)dVar37 & 0x8000000000000000);
                          auVar53._0_8_ = dVar10;
                          auVar48._4_12_ = auVar53._4_12_;
                          auVar48._0_4_ = CONCAT31(0,dVar10 < 0.0);
                          dVar37 = dVar10 + 4294967296.0;
                          if (auVar48._0_4_ == 0) {
                            dVar37 = dVar10;
                          }
                          iVar24 = (int)dVar37;
                        }
                        *(int *)((int)uStack_80 + iVar43) = iVar24;
                        iVar23 = iVar23 + 1;
                        iVar43 = iVar43 + 4;
                        param2_00 = param2_00 + -1;
                        auVar41 = auVar48;
                      } while (param2_00 != 0);
                    }
                  }
                }
              }
              piVar25 = uStack_8._4_4_;
              if (uStack_8._4_4_ != (int *)0x0) {
                iVar16 = uStack_8._4_4_[1];
                auVar48._0_4_ = 1;
                uStack_8._4_4_[1] = iVar16 + -1;
                if (iVar16 == 0) {
                  (**(code **)((ulonglong)*(uint *)(*uStack_8._4_4_ + 8) * 4))(uStack_8._4_4_);
                  iVar16 = piVar25[2];
                  if (iVar16 != 0) {
                    auVar48._0_4_ = 1;
                    piVar25[2] = iVar16 + -1;
                    if (iVar16 != 0) goto code_r0x802d5907;
                  }
                  auVar48._0_4_ = 1;
                  (**(code **)((ulonglong)*(uint *)(*piVar25 + 0x10) * 4))(piVar25);
                }
              }
code_r0x802d5907:
              uVar9 = uStack_78;
              if (bVar1) {
                iVar16 = puVar18[2];
                auVar41._4_12_ = auVar48._4_12_;
                if (*(int *)(iVar16 + 0x3c) == *(int *)(iVar16 + 0x40)) {
                  iVar43 = unnamed_function_2786((int *)(iVar16 + 0x38),&pppppfStack_90);
                }
                else {
                  uVar5 = CONCAT17(uStack_89,
                                   CONCAT16(uStack_8a,
                                            CONCAT15(uStack_8b,CONCAT14(cStack_8c,pppppfStack_90))))
                  ;
                  auVar54._8_8_ = auVar48._8_8_;
                  pppppfStack_90 = (float *****)0x0;
                  cStack_8c = '\0';
                  uStack_8b = 0;
                  uStack_8a = 0;
                  uStack_89 = 0;
                  puVar45 = (undefined8 *)(*(int *)(iVar16 + 0x38) + *(int *)(iVar16 + 0x3c) * 0x1c)
                  ;
                  auVar54._0_8_ = uVar5;
                  *puVar45 = uVar5;
                  uVar6 = CONCAT13(cStack_85,CONCAT21(uStack_87,uStack_88));
                  auVar41._4_12_ = auVar54._4_12_;
                  uStack_88 = 0;
                  uStack_87 = 0;
                  cStack_85 = '\0';
                  *(undefined4 *)(puVar45 + 1) = uVar6;
                  uVar6 = (int)uStack_80;
                  *(undefined4 *)((int)puVar45 + 0x14) = uStack_80._4_4_;
                  *(undefined1 *)((int)puVar45 + 0xc) = (undefined1)uStack_84;
                  uStack_80 = 0.0;
                  *(undefined4 *)(puVar45 + 2) = uVar6;
                  uStack_78 = 0;
                  *(undefined4 *)(puVar45 + 3) = uVar9;
                  iVar43 = (int)puVar45 + 0x1c;
                }
                *(int *)(iVar16 + 0x3c) = (iVar43 - *(int *)(iVar16 + 0x38)) / 0x1c;
                iVar16 = *(int *)puVar18[3];
                iVar43 = ((int *)puVar18[3])[1];
                piVar25 = (int *)unnamed_function_14748(iVar16,iStack_94,iVar43);
                if (piVar25 == (int *)0x0) {
                  piVar25 = (int *)(iVar16 + iVar43 * 4);
                }
                piVar28 = (int *)puVar18[3];
                auVar48._0_4_ = piVar28[1] * 4;
                auVar48._4_12_ = auVar41._4_12_;
                piVar26 = (int *)(*piVar28 + auVar48._0_4_);
                if (piVar25 == piVar26) {
                  uStack_8 = CONCAT44(uStack_8._4_4_,piVar26);
                  uStack_a8 = SUB41(piVar28,0);
                  uStack_a7 = (undefined2)((uint)piVar28 >> 8);
                  cStack_a5 = (char)((uint)piVar28 >> 0x18);
                  piStack_ac = &iStack_94;
                  puStack_b0 = &uStack_8;
                  if (piVar28[1] == piVar28[2]) {
                    unnamed_function_350(&puStack_b0);
                    piVar26 = (int *)uStack_8;
                  }
                  else {
                    *piVar26 = iStack_94;
                    piVar26 = piVar26 + 1;
                  }
                  auVar48._0_4_ = 2;
                  piVar28[1] = (int)piVar26 - *piVar28 >> 2;
                  dVar37 = *(double *)(iStack_94 + 0x38);
                  if (dVar37 != INFINITY) {
                    dVar39 = *(double *)(iStack_94 + 0x60);
                    dVar12 = *(double *)(iStack_94 + 0x58);
                    dVar13 = *(double *)(iStack_94 + 0x50);
                    dVar14 = *(double *)(iStack_94 + 0x48);
                    dVar35 = *(double *)(iStack_94 + 0x40);
                    pdVar21 = (double *)puVar18[4];
                    dVar10 = *pdVar21;
                    if (dVar37 < dVar10) {
                      *pdVar21 = dVar37;
                      dVar10 = dVar37;
                    }
                    dVar36 = pdVar21[3];
                    if (dVar36 < dVar37) {
                      pdVar21[3] = dVar37;
                      dVar36 = dVar37;
                    }
                    dVar37 = pdVar21[1];
                    if (dVar35 < dVar37) {
                      pdVar21[1] = dVar35;
                      dVar37 = dVar35;
                    }
                    dVar38 = pdVar21[4];
                    if (dVar38 < dVar35) {
                      pdVar21[4] = dVar35;
                      dVar38 = dVar35;
                    }
                    dVar35 = pdVar21[2];
                    if (dVar14 < dVar35) {
                      pdVar21[2] = dVar14;
                      dVar35 = dVar14;
                    }
                    dVar40 = pdVar21[5];
                    if (dVar40 < dVar14) {
                      pdVar21[5] = dVar14;
                      dVar40 = dVar14;
                    }
                    if (dVar13 < dVar10) {
                      *pdVar21 = dVar13;
                    }
                    if (dVar36 < dVar13) {
                      pdVar21[3] = dVar13;
                    }
                    if (dVar12 < dVar37) {
                      pdVar21[1] = dVar12;
                    }
                    if (dVar38 < dVar12) {
                      pdVar21[4] = dVar12;
                    }
                    if (dVar39 < dVar35) {
                      pdVar21[2] = dVar39;
                    }
                    if (dVar40 < dVar39) {
                      pdVar21[5] = dVar39;
                    }
                  }
                }
              }
              iVar16 = (int)uStack_80;
              if ((int)uStack_80 != 0) {
                uStack_80 = (double)((ulonglong)uStack_80 & 0xffffffff);
                unnamed_function_14769(iVar16);
              }
              if ((float ******)pppppfStack_90 != (float ******)0x0) {
                cStack_8c = '\0';
                uStack_8b = 0;
                uStack_8a = 0;
                uStack_89 = 0;
                unnamed_function_14769(pppppfStack_90);
              }
            }
          }
code_r0x802d5bce:
          auVar41._4_12_ = auVar48._4_12_;
          pdVar32 = pdVar32 + 5;
          auVar49 = auVar48;
        } while (pdVar32 != pdVar20);
      }
    }
    if (*(char *)(param2 + 0x10) == '\x05') {
      cStack_85 = '\x05';
      uStack_8b = 0;
      pppppfStack_90 = (float *****)ppppppfRam0013614f;
      cStack_8c = cRam00136153;
      auVar55._4_12_ = auVar41._4_12_;
      auVar55._0_4_ = (float ******)0x20;
      iVar16 = unnamed_function_172(param2 + 0x22c,&pppppfStack_90);
      if (cStack_85 < '\0') {
        unnamed_function_14769(pppppfStack_90);
      }
      if (iVar16 != 0) {
        piVar25 = *(int **)(iVar16 + 0x14);
        piVar26 = *(int **)(iVar16 + 0x18);
        if (piVar26 != (int *)0x0) {
          auVar55._0_4_ = (float ******)0x1;
          piVar26[1] = piVar26[1] + 1;
        }
        if ((piVar25 != (int *)0x0) && (uVar27 = piVar25[1], uVar27 != 0)) {
          uVar33 = 0;
          do {
            piVar28 = (int *)(*piVar25 + uVar33 * 0xc);
            iVar43 = (int)*(char *)((int)piVar28 + 0xb);
            iVar16 = piVar28[1];
            if (-1 < iVar43) {
              iVar16 = iVar43;
            }
            piVar44 = (int *)*puVar18;
            auVar55._0_4_ = (float ******)(int)*(char *)((int)piVar44 + 0xb);
            iVar22 = piVar44[1];
            if (-1 < (int)auVar55._0_4_) {
              iVar22 = (int)auVar55._0_4_;
            }
            if (iVar16 == iVar22) {
              piVar42 = (int *)*piVar28;
              if (-1 < iVar43) {
                piVar42 = piVar28;
              }
              piVar28 = (int *)*piVar44;
              if (-1 < (int)auVar55._0_4_) {
                piVar28 = piVar44;
              }
              auVar55._0_4_ = (float ******)iVar16;
              iVar16 = unnamed_function_14743(piVar42,piVar28,iVar16);
              if (iVar16 == 0) {
                puStack_b0 = (undefined8 *)0x0;
                piStack_ac = (int *)0x0;
                uStack_a8 = 0;
                uStack_a7 = 0;
                cStack_a5 = '\0';
                uStack_a4 = 0;
                uStack_98 = 0;
                uStack_a0 = 0;
                iVar16 = *(int *)(param2 + 0x380);
                pauVar29 = *(undefined1 (**) [16])puVar18[1];
                piVar28 = *(int **)(param2 + 900);
                if (piVar28 != (int *)0x0) {
                  auVar55._0_4_ = (float ******)0x1;
                  piVar28[1] = piVar28[1] + 1;
                }
                if (iVar16 == 0) {
                  uStack_8 = 0;
code_r0x802d60ba:
                  dVar10 = INFINITY;
                  dVar12 = -INFINITY;
                  dVar13 = -INFINITY;
                  dVar14 = -INFINITY;
                  dVar39 = INFINITY;
                  dVar37 = INFINITY;
                  bVar1 = false;
                }
                else {
                  uStack_88 = 0;
                  pppppfStack_90 = (float *****)0x69736f70;
                  cStack_8c = 't';
                  uStack_8b = 0x69;
                  uStack_8a = 0x6f;
                  uStack_89 = 0x6e;
                  cStack_85 = '\b';
                  auVar55._0_4_ = &pppppfStack_90;
                  unnamed_function_6757(&uStack_8,iVar16,auVar55._0_4_);
                  if (cStack_85 < '\0') {
                    unnamed_function_14769(pppppfStack_90);
                  }
                  if ((int *)uStack_8 == (int *)0x0) goto code_r0x802d60ba;
                  unnamed_function_6829(&pppppfStack_90,param2,uVar33);
                  uVar27 = 2;
                  uVar30 = *(byte *)((int)(int *)uStack_8 + 0x10) - 1 & 0xff;
                  if (uVar30 < 4) {
                    uVar27 = (uint)*(byte *)(uVar30 + 0x18b954);
                  }
                  pfVar31 = *(float **)((int)(int *)uStack_8 + 4);
                  iStack_94 = 0;
                  uVar30 = *(uint *)((int)(int *)uStack_8 + 8) >> (uVar27 & 0x1f);
                  uVar27 = uVar30 / 3;
                  unnamed_function_510(&puStack_b0,uVar27 * 3,&iStack_94);
                  if (uVar30 < 3) {
                    dVar10 = INFINITY;
                    dVar12 = -INFINITY;
                    dVar13 = -INFINITY;
                    dVar14 = -INFINITY;
                    dVar39 = INFINITY;
                    dVar37 = INFINITY;
                    auVar58 = auVar55._4_12_;
                  }
                  else {
                    dVar34 = *(double *)pauVar29[1];
                    auVar41 = *pauVar29;
                    dVar10 = INFINITY;
                    dVar12 = -INFINITY;
                    dVar8 = (double)CONCAT17(uStack_89,
                                             CONCAT16(uStack_8a,
                                                      CONCAT15(uStack_8b,
                                                               CONCAT14(cStack_8c,pppppfStack_90))))
                    ;
                    auVar7[8] = uStack_88;
                    auVar7._0_8_ = dVar8;
                    auVar7._9_2_ = uStack_87;
                    auVar7[0xb] = cStack_85;
                    auVar7._12_4_ = uStack_84;
                    dVar13 = -INFINITY;
                    dVar14 = -INFINITY;
                    dVar39 = INFINITY;
                    dVar37 = INFINITY;
                    dVar35 = -INFINITY;
                    dVar36 = INFINITY;
                    dVar38 = -INFINITY;
                    dVar40 = INFINITY;
                    dVar15 = -INFINITY;
                    dVar11 = INFINITY;
                    puVar45 = puStack_b0;
                    do {
                      dVar59 = (double)pfVar31[2];
                      dVar60 = (double)*pfVar31;
                      dVar61 = (double)pfVar31[1];
                      dVar46 = dVar34 + dStack_20 +
                                        dStack_40 * dVar59 + uStack_80 * dVar60 + dStack_60 * dVar61
                      ;
                      *(float *)(puVar45 + 1) = (float)dVar46;
                      dVar47 = auVar41._0_8_ +
                               auStack_30._0_8_ +
                               auStack_50._0_8_ * dVar59 +
                               dVar8 * dVar60 + auStack_70._0_8_ * dVar61;
                      dVar61 = auVar41._8_8_ +
                               auStack_30._8_8_ +
                               auStack_50._8_8_ * dVar59 +
                               auVar7._8_8_ * dVar60 + auStack_70._8_8_ * dVar61;
                      *puVar45 = CONCAT44((float)dVar61,(float)dVar47);
                      dVar59 = dVar46;
                      dVar60 = dVar46;
                      if (dVar46 <= dVar35) {
                        dVar59 = dVar12;
                        dVar60 = dVar35;
                      }
                      dVar35 = dVar60;
                      dVar12 = dVar59;
                      dVar59 = dVar46;
                      if (dVar36 <= dVar46) {
                        dVar46 = dVar10;
                        dVar59 = dVar36;
                      }
                      dVar36 = dVar59;
                      dVar10 = dVar46;
                      dVar59 = dVar61;
                      dVar46 = dVar61;
                      if (dVar61 <= dVar38) {
                        dVar59 = dVar13;
                        dVar46 = dVar38;
                      }
                      dVar38 = dVar46;
                      dVar13 = dVar59;
                      dVar59 = dVar61;
                      dVar46 = dVar61;
                      if (dVar40 <= dVar61) {
                        dVar59 = dVar39;
                        dVar46 = dVar40;
                      }
                      dVar40 = dVar46;
                      dVar39 = dVar59;
                      dVar59 = dVar47;
                      dVar46 = dVar47;
                      if (dVar47 <= dVar15) {
                        dVar59 = dVar14;
                        dVar46 = dVar15;
                      }
                      dVar15 = dVar46;
                      dVar14 = dVar59;
                      auVar56._8_8_ = dVar61;
                      auVar56._0_8_ = dVar11;
                      auVar58 = auVar56._4_12_;
                      dVar59 = dVar47;
                      if (dVar11 <= dVar47) {
                        dVar47 = dVar37;
                        dVar59 = dVar11;
                      }
                      dVar11 = dVar59;
                      dVar37 = dVar47;
                      puVar45 = (undefined8 *)((int)puVar45 + 0xc);
                      pfVar31 = pfVar31 + 3;
                      uVar27 = uVar27 - 1;
                    } while (uVar27 != 0);
                  }
                  uStack_a0 = uStack_a0 & 0xffffffff;
                  iVar43 = *(int *)(iVar16 + 0x1c);
                  auVar4._12_4_ = 0;
                  auVar4._0_12_ = auVar58;
                  auVar55 = auVar4 << 0x20;
                  uStack_a4 = iVar43 != 0;
                  if (iVar43 != 0) {
                    uVar27 = *(byte *)(iVar43 + 0x10) - 1 & 0xff;
                    if (uVar27 < 4) {
                      auVar55._1_3_ = 0;
                      auVar55[0] = *(byte *)(uVar27 + 0x18b954);
                      auVar55._4_12_ = auVar58;
                    }
                    else {
                      auVar55._4_12_ = auVar58;
                      auVar55._0_4_ = (float ******)0x2;
                    }
                    uVar27 = *(uint *)(iVar43 + 8) >> (auVar55._0_4_ & 0x1f);
                    unnamed_function_404(&uStack_a0,uVar27);
                    if (uVar27 != 0) {
                      iVar43 = 0;
                      uVar30 = 0;
                      do {
                        dVar35 = unnamed_function_6749(*(undefined4 *)(iVar16 + 0x1c),uVar30,0);
                        *(int *)((int)uStack_a0 + iVar43) = (int)dVar35;
                        iVar43 = iVar43 + 4;
                        auVar55._0_4_ = (float ******)0x1;
                        uVar30 = uVar30 + 1;
                      } while (uVar27 != uVar30);
                    }
                  }
                  bVar1 = true;
                }
                piVar44 = uStack_8._4_4_;
                if (uStack_8._4_4_ != (int *)0x0) {
                  iVar16 = uStack_8._4_4_[1];
                  auVar55._0_4_ = (float ******)0x1;
                  uStack_8._4_4_[1] = iVar16 + -1;
                  if (iVar16 == 0) {
                    (**(code **)((ulonglong)*(uint *)(*uStack_8._4_4_ + 8) * 4))(uStack_8._4_4_);
                    iVar16 = piVar44[2];
                    if (iVar16 != 0) {
                      auVar55._0_4_ = (float ******)0x1;
                      piVar44[2] = iVar16 + -1;
                      if (iVar16 != 0) goto code_r0x802d6159;
                    }
                    auVar55._0_4_ = (float ******)0x1;
                    (**(code **)((ulonglong)*(uint *)(*piVar44 + 0x10) * 4))(piVar44);
                  }
                }
code_r0x802d6159:
                if (piVar28 != (int *)0x0) {
                  iVar16 = piVar28[1];
                  auVar55._0_4_ = (float ******)0x1;
                  piVar28[1] = iVar16 + -1;
                  if (iVar16 == 0) {
                    (**(code **)((ulonglong)*(uint *)(*piVar28 + 8) * 4))(piVar28);
                    iVar16 = piVar28[2];
                    if (iVar16 != 0) {
                      auVar55._0_4_ = (float ******)0x1;
                      piVar28[2] = iVar16 + -1;
                      if (iVar16 != 0) goto code_r0x802d61a9;
                    }
                    auVar55._0_4_ = (float ******)0x1;
                    (**(code **)((ulonglong)*(uint *)(*piVar28 + 0x10) * 4))(piVar28);
                  }
                }
code_r0x802d61a9:
                uVar9 = uStack_98;
                if (bVar1) {
                  iVar16 = puVar18[2];
                  auVar41._4_12_ = auVar55._4_12_;
                  if (*(int *)(iVar16 + 0x3c) == *(int *)(iVar16 + 0x40)) {
                    iVar43 = unnamed_function_2786((int *)(iVar16 + 0x38),&puStack_b0);
                  }
                  else {
                    uVar5 = CONCAT44(piStack_ac,puStack_b0);
                    auVar57._8_8_ = auVar55._8_8_;
                    puStack_b0 = (undefined8 *)0x0;
                    piStack_ac = (int *)0x0;
                    puVar45 = (undefined8 *)
                              (*(int *)(iVar16 + 0x38) + *(int *)(iVar16 + 0x3c) * 0x1c);
                    auVar57._0_8_ = uVar5;
                    *puVar45 = uVar5;
                    uVar6 = CONCAT13(cStack_a5,CONCAT21(uStack_a7,uStack_a8));
                    auVar41._4_12_ = auVar57._4_12_;
                    uStack_a8 = 0;
                    uStack_a7 = 0;
                    cStack_a5 = '\0';
                    *(undefined4 *)(puVar45 + 1) = uVar6;
                    uVar6 = (int)uStack_a0;
                    *(undefined4 *)((int)puVar45 + 0x14) = uStack_a0._4_4_;
                    *(undefined1 *)((int)puVar45 + 0xc) = uStack_a4;
                    uStack_a0 = 0;
                    *(undefined4 *)(puVar45 + 2) = uVar6;
                    uStack_98 = 0;
                    *(undefined4 *)(puVar45 + 3) = uVar9;
                    iVar43 = (int)puVar45 + 0x1c;
                  }
                  auVar55._4_12_ = auVar41._4_12_;
                  auVar55._0_4_ = (float ******)0x1c;
                  *(int *)(iVar16 + 0x3c) = (iVar43 - *(int *)(iVar16 + 0x38)) / 0x1c;
                  pdVar32 = (double *)puVar18[4];
                  dVar35 = *pdVar32;
                  if (dVar37 < dVar35) {
                    *pdVar32 = dVar37;
                    dVar35 = dVar37;
                  }
                  dVar36 = pdVar32[3];
                  if (dVar36 < dVar37) {
                    pdVar32[3] = dVar37;
                    dVar36 = dVar37;
                  }
                  dVar37 = pdVar32[1];
                  if (dVar39 < dVar37) {
                    pdVar32[1] = dVar39;
                    dVar37 = dVar39;
                  }
                  dVar38 = pdVar32[4];
                  if (dVar38 < dVar39) {
                    pdVar32[4] = dVar39;
                    dVar38 = dVar39;
                  }
                  dVar39 = pdVar32[2];
                  if (dVar10 < dVar39) {
                    pdVar32[2] = dVar10;
                    dVar39 = dVar10;
                  }
                  dVar40 = pdVar32[5];
                  if (dVar40 < dVar10) {
                    pdVar32[5] = dVar10;
                    dVar40 = dVar10;
                  }
                  if (dVar14 < dVar35) {
                    *pdVar32 = dVar14;
                  }
                  if (dVar36 < dVar14) {
                    pdVar32[3] = dVar14;
                  }
                  if (dVar13 < dVar37) {
                    pdVar32[1] = dVar13;
                  }
                  if (dVar38 < dVar13) {
                    pdVar32[4] = dVar13;
                  }
                  if (dVar12 < dVar39) {
                    pdVar32[2] = dVar12;
                  }
                  if (dVar40 < dVar12) {
                    pdVar32[5] = dVar12;
                  }
                }
                iVar16 = (int)uStack_a0;
                if ((int)uStack_a0 != 0) {
                  uStack_a0 = uStack_a0 & 0xffffffff;
                  unnamed_function_14769(iVar16);
                }
                if (puStack_b0 != (undefined8 *)0x0) {
                  piStack_ac = (int *)0x0;
                  unnamed_function_14769(puStack_b0);
                }
                uVar27 = piVar25[1];
              }
            }
            uVar33 = uVar33 + 1;
          } while (uVar33 < uVar27);
        }
        if ((piVar26 != (int *)0x0) && (iVar16 = piVar26[1], piVar26[1] = iVar16 + -1, iVar16 == 0))
        {
          (**(code **)((ulonglong)*(uint *)(*piVar26 + 8) * 4))(piVar26);
          iVar16 = piVar26[2];
          if ((iVar16 == 0) || (piVar26[2] = iVar16 + -1, iVar16 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar26 + 0x10) * 4))(piVar26);
          }
        }
      }
    }
    if ((piVar19 != (int *)0x0) && (iVar16 = piVar19[1], piVar19[1] = iVar16 + -1, iVar16 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar19 + 8) * 4))(piVar19);
      iVar16 = piVar19[2];
      if ((iVar16 == 0) || (piVar19[2] = iVar16 + -1, iVar16 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(piVar19);
      }
    }
  }
  return;
}



/* F2775   WASM index 2775  Address 0x802d6461 */

void unnamed_function_2775(undefined4 *param1)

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
      iVar4 = piVar2[1] * 0x1c;
      iVar1 = 0;
      do {
        iVar5 = iVar6 + iVar4;
        if (*(int *)(iVar5 + -0xc) != 0) {
          *(undefined4 *)(iVar5 + -8) = 0;
          unnamed_function_14769(*(int *)(iVar5 + -0xc));
        }
        if (*(int *)(iVar5 + -0x1c) != 0) {
          *(undefined4 *)(iVar5 + -0x18) = 0;
          unnamed_function_14769(*(int *)(iVar5 + -0x1c));
        }
        iVar6 = iVar6 + -0x1c;
        iVar1 = iVar1 + 0x1c;
      } while (iVar4 != iVar1);
      iVar6 = *(int *)*param1;
      iVar1 = *piVar2;
    }
    piVar2[1] = (iVar3 - iVar1) / 0x1c;
    unnamed_function_14769(iVar6);
  }
  return;
}



/* F2776   WASM index 2776  Address 0x802d6528 */

void unnamed_function_2776(undefined4 param1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = iRam001e2a48;
  if (iRam001e2a48 != 0) {
    if (iRam001e2a4c != 0) {
      iVar2 = iRam001e2a48 + -0x80;
      iVar3 = iRam001e2a4c << 7;
      do {
        unnamed_function_2785(iVar3 + iVar2);
        iVar3 = iVar3 + -0x80;
      } while (iVar3 != 0);
    }
    iRam001e2a4c = iVar1 - iRam001e2a48 >> 7;
    unnamed_function_14769(iRam001e2a48);
  }
  return;
}



/* F2777   WASM index 2777  Address 0x802d6594 */

void unnamed_function_2777(undefined4 *param1)

{
  int *piVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  
  piVar1 = (int *)export::_Znwm(0x28);
  *piVar1 = 0x17a96c;
  piVar1[1] = 0;
  piVar1[2] = 0;
  uVar2 = unnamed_function_3512(piVar1 + 4,0.0);
  param1[1] = piVar1;
  *param1 = uVar2;
  piVar3 = (int *)piVar1[5];
  if (piVar3 == (int *)0x0) {
    piVar1[1] = piVar1[1] + 1;
    piVar1[2] = piVar1[2] + 1;
    *(undefined4 *)uVar2 = uVar2;
    piVar1[5] = (int)piVar1;
  }
  else {
    if (piVar3[1] != -1) {
      return;
    }
    piVar1[1] = piVar1[1] + 1;
    piVar1[2] = piVar1[2] + 1;
    *(undefined4 *)uVar2 = uVar2;
    piVar1[5] = (int)piVar1;
    iVar4 = piVar3[2];
    if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  iVar4 = piVar1[1];
  piVar1[1] = iVar4 + -1;
  if (iVar4 == 0) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F2778   WASM index 2778  Address 0x802d66ae */

int unnamed_function_2778(undefined4 param1,undefined8 *param2)

{
  int iVar1;
  char cVar2;
  undefined8 *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  if (*(char *)((int)param2 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_10,*(undefined4 *)param2,*(undefined4 *)((int)param2 + 4));
  }
  else {
    uStack_8 = *(uint *)(param2 + 1);
    uStack_10 = *param2;
  }
  iVar4 = uStack_10._4_4_;
  if (-1 < uStack_8._3_1_) {
    iVar4 = (int)uStack_8._3_1_;
  }
  do {
    iVar1 = 0;
    cVar2 = uStack_8._3_1_;
    if (iVar4 == 0) {
code_r0x802d6803:
      if (cVar2 < '\0') {
        unnamed_function_14769((undefined8 *)uStack_10);
      }
      return iVar1;
    }
    iVar4 = unnamed_function_172(param1,&uStack_10);
    cVar2 = uStack_8._3_1_;
    if ((iVar4 != 0) && (*(char *)(iVar4 + 0x14) == '\x01')) {
      iVar1 = 1;
      goto code_r0x802d6803;
    }
    iVar1 = 0;
    uVar6 = (uint)uStack_8._3_1_;
    uVar5 = uStack_10._4_4_;
    if (-1 < (int)uVar6) {
      uVar5 = uVar6;
    }
    if (uVar5 == 0) goto code_r0x802d6803;
    puVar3 = (undefined8 *)uStack_10;
    if (-1 < (int)uVar6) {
      puVar3 = &uStack_10;
    }
    while (*(char *)((int)puVar3 + iVar1 + (uVar5 - 1)) != '/') {
      iVar1 = iVar1 + -1;
      if (uVar5 + iVar1 == 0) {
        iVar1 = 0;
        goto code_r0x802d6803;
      }
    }
    if (iVar1 + uVar5 == 0) {
      iVar1 = 0;
      goto code_r0x802d6803;
    }
    uVar7 = (iVar1 + uVar5) - 1;
    if (uVar5 < uVar7) {
      export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6appendEmc
                (&uStack_10,iVar1 + -1,0);
    }
    else {
      if ((int)uVar6 < 0) {
        uStack_10 = CONCAT44(uVar7,(undefined8 *)uStack_10);
        puVar3 = (undefined8 *)uStack_10;
      }
      else {
        uStack_8 = CONCAT13((char)uVar7,(undefined3)uStack_8) & 0x7fffffff;
        puVar3 = &uStack_10;
      }
      *(undefined1 *)((int)puVar3 + iVar1 + uVar5 + -1) = 0;
    }
    iVar4 = uStack_10._4_4_;
    if (-1 < uStack_8._3_1_) {
      iVar4 = (int)uStack_8._3_1_;
    }
  } while( true );
}



/* F2779   WASM index 2779  Address 0x802d6826 */

int unnamed_function_2779(int param1)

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
  piVar1 = *(int **)(param1 + 0x1c);
  if ((piVar1 != (int *)0x0) &&
     ((iVar2 = piVar1[2], iVar2 == 0 || (piVar1[2] = iVar2 + -1, iVar2 == 0)))) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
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



/* F2780   WASM index 2780  Address 0x802d6b08 */

void unnamed_function_2780(int *param1)

{
  byte bVar1;
  bool bVar2;
  bool bVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [12];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  uint uVar12;
  undefined8 *puVar13;
  int iVar14;
  int *piVar15;
  int *piVar16;
  undefined8 *puVar17;
  byte bVar18;
  undefined4 *puVar19;
  uint uVar20;
  int iVar21;
  int *piVar22;
  undefined4 *puVar23;
  uint uVar24;
  uint uVar25;
  undefined1 (*pauVar28) [16];
  uint uVar29;
  int iVar30;
  int iVar31;
  byte *pbVar32;
  int iVar33;
  int iVar34;
  int iVar35;
  int *piVar36;
  int *piVar37;
  undefined4 uVar38;
  undefined4 uVar39;
  double dVar40;
  double dVar41;
  double dVar46;
  double dVar47;
  double dVar48;
  undefined1 auVar49 [16];
  float *pfVar26;
  uint uVar27;
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  double dVar42;
  double dVar64;
  undefined1 auVar55 [16];
  double dVar43;
  double dVar44;
  undefined8 uVar65;
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  double dVar45;
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  undefined1 auVar63 [16];
  int *piVar66;
  float *pfVar67;
  float fVar68;
  double dVar69;
  float fVar90;
  undefined1 auVar72 [16];
  undefined1 auVar73 [16];
  double dVar70;
  double dVar91;
  undefined1 auVar74 [16];
  undefined1 auVar75 [16];
  double dVar71;
  double dVar92;
  undefined1 auVar76 [16];
  undefined1 auVar77 [16];
  undefined1 auVar78 [16];
  undefined1 auVar79 [16];
  undefined1 auVar80 [16];
  undefined1 auVar81 [16];
  undefined1 auVar82 [16];
  undefined1 auVar83 [16];
  undefined1 auVar84 [16];
  undefined1 auVar85 [16];
  undefined1 auVar86 [16];
  undefined1 auVar87 [16];
  undefined1 auVar88 [16];
  undefined1 auVar89 [16];
  float fVar93;
  double dVar94;
  double dVar95;
  int iVar96;
  undefined1 auStack_120 [16];
  undefined1 auStack_110 [16];
  undefined1 auStack_100 [16];
  undefined1 auStack_f0 [7];
  undefined1 uStack_e9;
  undefined1 auStack_e8 [12];
  undefined1 auStack_dc [12];
  undefined1 auStack_d0 [16];
  undefined1 auStack_c0 [16];
  undefined1 uStack_b0;
  undefined8 uStack_ac;
  undefined4 uStack_a4;
  undefined1 auStack_a0 [8];
  undefined8 uStack_98;
  int iStack_90;
  int iStack_8c;
  int *piStack_84;
  int *piStack_80;
  int iStack_7c;
  int **ppiStack_78;
  int *piStack_74;
  undefined8 *puStack_70;
  int iStack_6c;
  double dStack_68;
  double dStack_60;
  double dStack_58;
  double dStack_50;
  double dStack_48;
  int *piStack_40;
  uint uStack_3c;
  undefined4 uStack_34;
  char cStack_29;
  char cStack_8;
  
  iVar21 = 0;
  piVar22 = (int *)0x0;
  puVar19 = (undefined4 *)*param1;
  uVar20 = *(uint *)puVar19[4];
  piVar66 = (int *)puVar19[2];
  if ((uint)piVar66[1] <= uVar20) {
    iStack_90 = 0;
    uStack_98 = 0;
    iVar96 = (*(int **)(puVar19[10] + 8))[1];
    if (iVar96 != 0) {
      iVar96 = iVar96 << 3;
      piVar22 = (int *)**(int **)(puVar19[10] + 8);
      iVar14 = 0;
      do {
        iStack_7c = *piVar22;
        piStack_84 = (int *)(iVar14 + iVar21 * 4);
        puStack_70 = &uStack_98;
        piStack_74 = &iStack_7c;
        ppiStack_78 = &piStack_84;
        if (iVar21 == iStack_90) {
          unnamed_function_350(&ppiStack_78);
          piVar66 = piStack_84;
        }
        else {
          *piStack_84 = iStack_7c;
          piVar66 = piStack_84 + 1;
        }
        iVar21 = (int)piVar66 - (int)uStack_98 >> 2;
        uStack_98 = CONCAT44(iVar21,(int)uStack_98);
        piVar22 = piVar22 + 2;
        iVar96 = iVar96 + -8;
        iVar14 = (int)uStack_98;
      } while (iVar96 != 0);
    }
    unnamed_function_2817(&uStack_98);
    iVar21 = (int)uStack_98;
    if ((int)uStack_98 != 0) {
      uStack_98 = uStack_98 & 0xffffffff;
      unnamed_function_14769(iVar21);
    }
    unnamed_function_192(puVar19 + 0xc);
    return;
  }
  *(uint *)puVar19[4] = uVar20 + 1;
  iVar21 = *(int *)(*piVar66 + uVar20 * 4);
  if (puVar19[7] == 0) {
    piVar66 = (int *)0x0;
  }
  else {
    piVar66 = (int *)export::_ZNSt3__219__shared_weak_count4lockEv(puVar19[7]);
    if (piVar66 == (int *)0x0) {
      piVar66 = (int *)0x0;
    }
    else {
      piVar22 = (int *)puVar19[6];
    }
  }
  iVar96 = *(int *)(iVar21 + 0x18);
  if (iVar96 == 0) {
    uVar38 = 0;
  }
  else {
    uVar38 = *(undefined4 *)(iVar96 + 0x28);
  }
  unnamed_function_2773
            (&ppiStack_78,*(undefined4 *)puVar19[8],((undefined4 *)puVar19[8])[0xf],iVar21 + 0xc,
             uVar38);
  if (cStack_8 != '\x01') goto code_r0x802d7e0c;
  puVar23 = *(undefined4 **)(puVar19[8] + 8);
  if (puVar23[1] == 0) {
    piVar36 = (int *)0x0;
  }
  else {
    if ((char)ppiStack_78 == '\0') {
      piVar37 = (int *)*puVar23;
    }
    else {
      piVar37 = (int *)*puVar23;
      if ((double)CONCAT44(iStack_6c,puStack_70) != INFINITY) {
        iVar21 = 0;
        do {
          piVar36 = *(int **)(iVar21 + (int)piVar37);
          dVar70 = ((double)CONCAT44(iStack_6c,puStack_70) + dStack_58) * 0.5 -
                   *(double *)(piVar36 + 2);
          if ((((0.0 <= dVar70) &&
               (dVar91 = (dStack_60 + dStack_48) * 0.5 - *(double *)(piVar36 + 4), 0.0 <= dVar91))
              && (dVar70 <= (*(double *)(piVar36 + 8) + -1.0) * *(double *)(piVar36 + 10))) &&
             (dVar91 <= (*(double *)(piVar36 + 6) + -1.0) * *(double *)(piVar36 + 0xc)))
          goto code_r0x802d6dab;
          iVar21 = iVar21 + 8;
        } while (puVar23[1] << 3 != iVar21);
      }
    }
    piVar36 = (int *)*piVar37;
  }
code_r0x802d6dab:
  piVar37 = (int *)unnamed_function_2812(piVar36);
  if ((&stack0x00000000 == (undefined1 *)0x78) || (piVar37 == (int *)0x0)) goto code_r0x802d7e0c;
  uVar20 = 0;
  dVar70 = 0.0;
  if (((char)ppiStack_78 == '\x01') &&
     (dVar91 = (double)CONCAT44(iStack_6c,puStack_70), dVar91 != INFINITY)) {
    dVar40 = dStack_48 - dStack_60;
    dVar69 = dStack_58 - dVar91;
    dVar48 = dVar40;
    if (dVar40 <= dVar69) {
      dVar48 = dVar69;
    }
    if (((dVar48 <= 470.0) && (dVar41 = dStack_50 - dStack_68, 0.6 <= dVar41)) &&
       (dVar48 * 0.08 <= dVar41)) {
      if ((8.0 < dVar41) && (uVar20 = 0, 40.0 < dVar48)) {
        dVar48 = dVar40;
        if (dVar69 <= dVar40) {
          dVar48 = dVar69;
        }
        if (10.0 < dVar48) {
          uVar20 = uStack_3c;
          if (uStack_3c != 0) {
            piVar15 = piStack_40;
            do {
              if ((char)piVar15[3] == '\x01') {
                uVar27 = piVar15[5];
              }
              else {
                uVar27 = (uint)piVar15[1] / 3;
              }
              if (2 < uVar27) {
                uVar25 = piVar15[1];
                iVar21 = 4;
                uVar29 = 2;
                uVar20 = 0;
                do {
                  if ((char)piVar15[3] == '\0') {
                    iVar96 = uVar20 + 3;
                    uVar12 = uVar20;
                    uVar24 = uVar29;
                  }
                  else {
                    piVar16 = (int *)(piVar15[4] + iVar21);
                    iVar96 = *piVar16 * 3;
                    uVar12 = piVar16[-1] * 3;
                    uVar24 = piVar16[1];
                  }
                  if (((uVar12 + 2 < uVar25) && (iVar96 + 2U < uVar25)) && (uVar24 * 3 + 2 < uVar25)
                     ) {
                    iVar14 = *piVar15;
                    pfVar26 = (float *)(iVar14 + iVar96 * 4);
                    uVar65 = *(undefined8 *)(pfVar26 + 1);
                    fVar68 = (float)((ulonglong)uVar65 >> 0x20);
                    pfVar67 = (float *)(iVar14 + uVar12 * 4);
                    uVar4 = *(undefined8 *)(pfVar67 + 1);
                    fVar93 = (float)((ulonglong)uVar4 >> 0x20);
                    auVar60._0_8_ = (double)fVar93;
                    dVar94 = (double)*pfVar67;
                    dVar95 = (double)*pfVar26 - dVar94;
                    pfVar26 = (float *)(iVar14 + uVar24 * 0xc);
                    uVar5 = *(undefined8 *)(pfVar26 + 1);
                    dVar48 = (double)(float)uVar5;
                    fVar90 = (float)((ulonglong)uVar5 >> 0x20);
                    dVar41 = (double)fVar90;
                    auVar50[8] = SUB81(dVar41,0);
                    auVar50._0_8_ = dVar48;
                    auVar50[9] = (char)((ulonglong)dVar41 >> 8);
                    auVar50[10] = (char)((ulonglong)dVar41 >> 0x10);
                    auVar50[0xb] = (char)((ulonglong)dVar41 >> 0x18);
                    auVar50[0xc] = (char)((ulonglong)dVar41 >> 0x20);
                    auVar50[0xd] = (char)((ulonglong)dVar41 >> 0x28);
                    auVar50[0xe] = (char)((ulonglong)dVar41 >> 0x30);
                    auVar50[0xf] = (char)((ulonglong)dVar41 >> 0x38);
                    dVar41 = (double)(float)uVar4;
                    dVar46 = (double)fVar93;
                    auVar73[8] = SUB81(dVar46,0);
                    auVar73._0_8_ = dVar41;
                    auVar73[9] = (char)((ulonglong)dVar46 >> 8);
                    auVar73[10] = (char)((ulonglong)dVar46 >> 0x10);
                    auVar73[0xb] = (char)((ulonglong)dVar46 >> 0x18);
                    auVar73[0xc] = (char)((ulonglong)dVar46 >> 0x20);
                    auVar73[0xd] = (char)((ulonglong)dVar46 >> 0x28);
                    auVar73[0xe] = (char)((ulonglong)dVar46 >> 0x30);
                    auVar73[0xf] = (char)((ulonglong)dVar46 >> 0x38);
                    dVar48 = dVar48 - dVar41;
                    dVar46 = (double)(float)uVar65;
                    dVar47 = (double)fVar68;
                    auVar75[8] = SUB81(dVar47,0);
                    auVar75._0_8_ = dVar46;
                    auVar75[9] = (char)((ulonglong)dVar47 >> 8);
                    auVar75[10] = (char)((ulonglong)dVar47 >> 0x10);
                    auVar75[0xb] = (char)((ulonglong)dVar47 >> 0x18);
                    auVar75[0xc] = (char)((ulonglong)dVar47 >> 0x20);
                    auVar75[0xd] = (char)((ulonglong)dVar47 >> 0x28);
                    auVar75[0xe] = (char)((ulonglong)dVar47 >> 0x30);
                    auVar75[0xf] = (char)((ulonglong)dVar47 >> 0x38);
                    dVar46 = dVar46 - dVar41;
                    dVar94 = (double)*pfVar26 - dVar94;
                    dVar41 = dVar95 * dVar48 - dVar46 * dVar94;
                    dVar48 = dVar46 * ((double)fVar90 - auVar60._0_8_) -
                             ((double)fVar68 - auVar60._0_8_) * dVar48;
                    dVar46 = (auVar75._8_8_ - auVar73._8_8_) * dVar94 -
                             dVar95 * (auVar50._8_8_ - auVar73._8_8_);
                    dVar48 = dVar41 * dVar41 + dVar48 * dVar48 + dVar46 * dVar46;
                    if ((0.0 < dVar48) && (dVar48 = SQRT(dVar48), dVar48 * 0.985 < ABS(dVar46))) {
                      dVar70 = dVar48 * 0.5 + dVar70;
                    }
                  }
                  uVar20 = uVar20 + 9;
                  iVar21 = iVar21 + 0xc;
                  uVar29 = uVar29 + 3;
                } while (uVar29 < uVar27);
              }
              piVar15 = piVar15 + 7;
            } while (piVar15 != piStack_40 + uStack_3c * 7);
          }
          if (dVar69 * 0.5 * dVar40 <= dVar70) goto code_r0x802d7dfd;
        }
      }
      dVar70 = (double)(**(code **)((ulonglong)*(uint *)(*piVar36 + 8) * 4))
                                 (piVar36,dVar91,dStack_60);
      if (((dVar70 <= dStack_50) ||
          (dVar70 = (double)(**(code **)((ulonglong)*(uint *)(*piVar36 + 8) * 4))
                                      (piVar36,dStack_58,dStack_60), dVar70 <= dStack_50)) ||
         ((dVar70 = (double)(**(code **)((ulonglong)*(uint *)(*piVar36 + 8) * 4))
                                      (piVar36,dVar91,dStack_48), dVar70 <= dStack_50 ||
          ((dVar70 = (double)(**(code **)((ulonglong)*(uint *)(*piVar36 + 8) * 4))
                                       (piVar36,dStack_58,dStack_48), dVar70 <= dStack_50 ||
           (dVar70 = (double)(**(code **)((ulonglong)*(uint *)(*piVar36 + 8) * 4))
                                       (piVar36,(dStack_58 + dVar91) * 0.5,
                                        (dStack_48 + dStack_60) * 0.5), dVar70 <= dStack_50)))))) {
        uVar27 = 0;
        auStack_c0._8_8_ = 0xfff0000000000000;
        auStack_c0._0_8_ = 0xfff0000000000000;
        auStack_d0._8_8_ = 0x7ff0000000000000;
        auStack_d0._0_8_ = 0x7ff0000000000000;
        uStack_a4 = 0;
        uStack_ac = 0;
        uStack_b0 = 0;
        if (uStack_3c != 0) {
          uVar29 = uStack_3c;
          do {
            piVar15 = piStack_40 + uVar27 * 7;
            uVar25 = piVar15[1];
            if (8 < uVar25) {
              if (0x5fffffff < uVar25) {
                unnamed_function_201();
                do {
                  halt_trap();
                } while( true );
              }
              uVar25 = uVar25 / 3;
              iVar21 = uVar25 << 3;
              puVar17 = (undefined8 *)export::_Znwm(iVar21);
              if (iVar21 != 0) {
                memory_fill(0,iVar21,0,puVar17);
              }
              dVar70 = SUB168(*(undefined1 (*) [16])(piVar36 + 6),0) + -1.0;
              dVar91 = SUB168(*(undefined1 (*) [16])(piVar36 + 6),8) + -1.0;
              auVar6[8] = SUB81(dVar70,0);
              auVar6._0_8_ = dVar91;
              auVar6[9] = (char)((ulonglong)dVar70 >> 8);
              auVar6[10] = (char)((ulonglong)dVar70 >> 0x10);
              auVar6[0xb] = (char)((ulonglong)dVar70 >> 0x18);
              auVar6[0xc] = (char)((ulonglong)dVar70 >> 0x20);
              auVar6[0xd] = (char)((ulonglong)dVar70 >> 0x28);
              auVar6[0xe] = (char)((ulonglong)dVar70 >> 0x30);
              auVar6[0xf] = (char)((ulonglong)dVar70 >> 0x38);
              auVar75 = *(undefined1 (*) [16])(piVar36 + 10);
              auVar49._0_4_ = (int)*(undefined8 *)(piVar37 + 2) + -1;
              auVar49._4_4_ = (int)((ulonglong)*(undefined8 *)(piVar37 + 2) >> 0x20) + -1;
              auVar49._8_4_ = 0xffffffff;
              auVar49._12_4_ = 0xffffffff;
              auVar50 = f64x2_convert_low_i32x4_s(auVar49);
              auVar73 = *(undefined1 (*) [16])(piVar36 + 2);
              pfVar26 = (float *)*piVar15;
              uVar29 = uVar25;
              puVar13 = puVar17;
              do {
                dVar48 = ((dStack_68 + 0.05) - ((double)pfVar26[1] + -0.0)) / -0.766044443118978;
                dVar70 = 0.0;
                if (0.0 <= dVar48) {
                  dVar70 = dVar48;
                }
                fVar68 = (float)((((dVar70 * -0.3213938048432696 * 0.55 + ((double)*pfVar26 - 0.0))
                                  - auVar73._0_8_) / (dVar91 * auVar75._0_8_)) * auVar50._0_8_);
                fVar93 = (float)((((dVar70 * 0.5566703992264195 * 0.55 + ((double)pfVar26[2] - 0.0))
                                  - auVar73._8_8_) / (auVar6._8_8_ * auVar75._8_8_)) * auVar50._8_8_
                                );
                *puVar13 = CONCAT44(fVar93,fVar68);
                auVar72._0_8_ = (double)fVar68;
                auVar72._8_8_ = (double)fVar93;
                auStack_c0 = f64x2_pmax(auVar72,auStack_c0);
                auStack_d0 = f64x2_pmin(auVar72,auStack_d0);
                pfVar26 = pfVar26 + 3;
                puVar13 = puVar13 + 1;
                uVar29 = uVar29 - 1;
              } while (uVar29 != 0);
              uStack_b0 = 1;
              if ((char)piVar15[3] == '\0') {
                uVar29 = 2;
                puVar13 = puVar17;
                do {
                  dVar70 = (double)(float)((ulonglong)*puVar13 >> 0x20);
                  auStack_120[8] = SUB81(dVar70,0);
                  auStack_120._0_8_ = (double)(float)*puVar13;
                  auStack_120[9] = (char)((ulonglong)dVar70 >> 8);
                  auStack_120[10] = (char)((ulonglong)dVar70 >> 0x10);
                  auStack_120[0xb] = (char)((ulonglong)dVar70 >> 0x18);
                  auStack_120[0xc] = (char)((ulonglong)dVar70 >> 0x20);
                  auStack_120[0xd] = (char)((ulonglong)dVar70 >> 0x28);
                  auStack_120[0xe] = (char)((ulonglong)dVar70 >> 0x30);
                  auStack_120[0xf] = (char)((ulonglong)dVar70 >> 0x38);
                  dVar70 = (double)(float)((ulonglong)puVar13[1] >> 0x20);
                  auStack_110[8] = SUB81(dVar70,0);
                  auStack_110._0_8_ = (double)(float)puVar13[1];
                  auStack_110[9] = (char)((ulonglong)dVar70 >> 8);
                  auStack_110[10] = (char)((ulonglong)dVar70 >> 0x10);
                  auStack_110[0xb] = (char)((ulonglong)dVar70 >> 0x18);
                  auStack_110[0xc] = (char)((ulonglong)dVar70 >> 0x20);
                  auStack_110[0xd] = (char)((ulonglong)dVar70 >> 0x28);
                  auStack_110[0xe] = (char)((ulonglong)dVar70 >> 0x30);
                  auStack_110[0xf] = (char)((ulonglong)dVar70 >> 0x38);
                  dVar70 = (double)(float)((ulonglong)puVar13[2] >> 0x20);
                  auStack_100[8] = SUB81(dVar70,0);
                  auStack_100._0_8_ = (double)(float)puVar13[2];
                  auStack_100[9] = (char)((ulonglong)dVar70 >> 8);
                  auStack_100[10] = (char)((ulonglong)dVar70 >> 0x10);
                  auStack_100[0xb] = (char)((ulonglong)dVar70 >> 0x18);
                  auStack_100[0xc] = (char)((ulonglong)dVar70 >> 0x20);
                  auStack_100[0xd] = (char)((ulonglong)dVar70 >> 0x28);
                  auStack_100[0xe] = (char)((ulonglong)dVar70 >> 0x30);
                  auStack_100[0xf] = (char)((ulonglong)dVar70 >> 0x38);
                  unnamed_function_611
                            (&uStack_ac,(int)uStack_ac + uStack_ac._4_4_ * 8,auStack_120,auStack_f0,
                             6);
                  puVar13 = puVar13 + 3;
                  uVar29 = uVar29 + 3;
                } while (uVar29 < uVar25);
              }
              else if (2 < (uint)piVar15[5]) {
                uVar29 = 2;
                iVar21 = 8;
                do {
                  piVar16 = (int *)(piVar15[4] + iVar21);
                  dVar70 = (double)(float)((ulonglong)puVar17[*piVar16] >> 0x20);
                  auStack_100[8] = SUB81(dVar70,0);
                  auStack_100._0_8_ = (double)(float)puVar17[*piVar16];
                  auStack_100[9] = (char)((ulonglong)dVar70 >> 8);
                  auStack_100[10] = (char)((ulonglong)dVar70 >> 0x10);
                  auStack_100[0xb] = (char)((ulonglong)dVar70 >> 0x18);
                  auStack_100[0xc] = (char)((ulonglong)dVar70 >> 0x20);
                  auStack_100[0xd] = (char)((ulonglong)dVar70 >> 0x28);
                  auStack_100[0xe] = (char)((ulonglong)dVar70 >> 0x30);
                  auStack_100[0xf] = (char)((ulonglong)dVar70 >> 0x38);
                  dVar70 = (double)(float)((ulonglong)puVar17[piVar16[-2]] >> 0x20);
                  auStack_120[8] = SUB81(dVar70,0);
                  auStack_120._0_8_ = (double)(float)puVar17[piVar16[-2]];
                  auStack_120[9] = (char)((ulonglong)dVar70 >> 8);
                  auStack_120[10] = (char)((ulonglong)dVar70 >> 0x10);
                  auStack_120[0xb] = (char)((ulonglong)dVar70 >> 0x18);
                  auStack_120[0xc] = (char)((ulonglong)dVar70 >> 0x20);
                  auStack_120[0xd] = (char)((ulonglong)dVar70 >> 0x28);
                  auStack_120[0xe] = (char)((ulonglong)dVar70 >> 0x30);
                  auStack_120[0xf] = (char)((ulonglong)dVar70 >> 0x38);
                  dVar70 = (double)(float)((ulonglong)puVar17[piVar16[-1]] >> 0x20);
                  auStack_110[8] = SUB81(dVar70,0);
                  auStack_110._0_8_ = (double)(float)puVar17[piVar16[-1]];
                  auStack_110[9] = (char)((ulonglong)dVar70 >> 8);
                  auStack_110[10] = (char)((ulonglong)dVar70 >> 0x10);
                  auStack_110[0xb] = (char)((ulonglong)dVar70 >> 0x18);
                  auStack_110[0xc] = (char)((ulonglong)dVar70 >> 0x20);
                  auStack_110[0xd] = (char)((ulonglong)dVar70 >> 0x28);
                  auStack_110[0xe] = (char)((ulonglong)dVar70 >> 0x30);
                  auStack_110[0xf] = (char)((ulonglong)dVar70 >> 0x38);
                  unnamed_function_611
                            (&uStack_ac,(int)uStack_ac + uStack_ac._4_4_ * 8,auStack_120,auStack_f0,
                             6);
                  iVar21 = iVar21 + 0xc;
                  uVar29 = uVar29 + 3;
                } while (uVar29 < (uint)piVar15[5]);
              }
              unnamed_function_14769(puVar17);
              uVar29 = uStack_3c;
            }
            uVar27 = uVar27 + 1;
          } while (uVar27 < uVar29);
        }
        if (5 < uStack_ac._4_4_) {
          auVar50 = f64x2_ceil(auStack_c0);
          auVar73 = f64x2_floor(auStack_d0);
          dVar70 = auVar73._0_8_ + -1.0;
          dVar91 = auVar73._8_8_ + -1.0;
          auVar51._0_8_ = (auVar50._0_8_ - dVar70) + 2.0;
          auVar51._8_8_ = (auVar50._8_8_ - dVar91) + 2.0;
          auVar74._8_8_ = 0x3ff0000000000000;
          auVar74._0_8_ = 0x3ff0000000000000;
          auVar50 = f64x2_lt(auVar74,auVar51);
          if ((((auVar50._0_8_ | auVar50._8_8_) & 1) == 0) &&
             (auVar51._0_8_ * auVar51._8_8_ <= 4194304.0)) {
            auStack_e8[0] = 0;
            iVar21 = (int)(auVar51._0_8_ * auVar51._8_8_);
            piVar15 = (int *)unnamed_function_2815(auStack_dc,iVar21,auStack_e8);
            dVar48 = auVar51._8_8_;
            if (5 < uStack_ac._4_4_) {
              auVar52._8_8_ = dVar91;
              auVar52._0_8_ = dVar70;
              auVar61._4_12_ = auVar52._4_12_;
              uVar27 = 0;
              do {
                pauVar28 = (undefined1 (*) [16])((int)uStack_ac + uVar27 * 8);
                auVar53._8_8_ = auVar61._8_8_;
                dVar40 = *(double *)pauVar28[2];
                dVar41 = *(double *)*pauVar28;
                dVar46 = *(double *)(pauVar28[1] + 8);
                dVar47 = *(double *)(*pauVar28 + 8);
                dVar48 = *(double *)(pauVar28[2] + 8);
                dVar95 = *(double *)pauVar28[1];
                dVar69 = (dVar40 - dVar41) * (dVar46 - dVar47) -
                         (dVar48 - dVar47) * (dVar95 - dVar41);
                auVar53._0_8_ = ABS(dVar69);
                auVar61._4_12_ = auVar53._4_12_;
                if (1e-05 <= auVar53._0_8_) {
                  auVar60._0_8_ = dVar46;
                  if (dVar47 <= dVar46) {
                    auVar60._0_8_ = dVar47;
                  }
                  dVar94 = dVar48;
                  if (auVar60._0_8_ <= dVar48) {
                    dVar94 = auVar60._0_8_;
                  }
                  auVar60._0_8_ = FLOOR(dVar94) - dVar91;
                  if (auVar60._0_8_ <= 0.0) {
                    auVar60._0_8_ = 0.0;
                  }
                  auVar54._8_8_ = auVar53._8_8_;
                  auVar54._0_8_ = auVar60._0_8_;
                  dVar94 = dVar46;
                  if (dVar46 <= dVar47) {
                    dVar94 = dVar47;
                  }
                  if (dVar48 <= dVar94) {
                    dVar48 = dVar94;
                  }
                  dVar94 = CEIL(dVar48) - dVar91;
                  if (auVar51._8_8_ + -1.0 <= CEIL(dVar48) - dVar91) {
                    dVar94 = auVar51._8_8_ + -1.0;
                  }
                  auVar61._4_12_ = auVar54._4_12_;
                  if (auVar60._0_8_ <= dVar94) {
                    dVar48 = dVar95;
                    if (dVar95 <= dVar41) {
                      dVar48 = dVar41;
                    }
                    dVar42 = dVar40;
                    if (dVar40 <= dVar48) {
                      dVar42 = dVar48;
                    }
                    dVar48 = CEIL(dVar42) - dVar70;
                    if (auVar51._0_8_ + -1.0 <= CEIL(dVar42) - dVar70) {
                      dVar48 = auVar51._0_8_ + -1.0;
                    }
                    dVar42 = dVar95;
                    if (dVar41 <= dVar95) {
                      dVar42 = dVar41;
                    }
                    if (dVar42 <= dVar40) {
                      dVar40 = dVar42;
                    }
                    dVar40 = FLOOR(dVar40) - dVar70;
                    if (dVar40 <= 0.0) {
                      dVar40 = 0.0;
                    }
                    auVar50 = pauVar28[2];
                    dVar64 = auVar50._8_8_;
                    auVar73 = *pauVar28;
                    auVar75 = pauVar28[1];
                    dVar92 = auVar75._8_8_;
                    dVar42 = auVar50._0_8_;
                    dVar71 = auVar75._0_8_;
                    auVar55._0_8_ = -(dVar42 - dVar71);
                    auVar55._8_8_ = -(auVar73._0_8_ - dVar42);
                    auVar61 = auVar55;
                    do {
                      uVar65 = auVar61._8_8_;
                      if (dVar40 <= dVar48) {
                        dVar43 = dVar91 + auVar60._0_8_ + 0.5;
                        dVar45 = dVar40;
                        do {
                          dVar44 = dVar70 + dVar45 + 0.5;
                          auVar57._0_8_ =
                               (dVar44 - dVar41) * (dVar46 - dVar47) +
                               (dVar43 - dVar47) * -(dVar95 - dVar41);
                          auVar56._0_8_ =
                               (dVar44 - dVar71) * (dVar64 - dVar92) +
                               (dVar43 - dVar92) * auVar55._0_8_;
                          auVar56._8_8_ =
                               (dVar44 - dVar42) * (auVar73._8_8_ - dVar64) +
                               (dVar43 - dVar64) * auVar55._8_8_;
                          if (0.0 < dVar69) {
                            auVar57._8_8_ = auVar56._8_8_;
                            auVar58._4_12_ = auVar57._4_12_;
                            auVar58._0_4_ = (undefined1 *)CONCAT31(0,auVar57._0_8_ < 0.0);
                            if (auVar58._0_4_ == (undefined1 *)0x0) {
                              auVar50 = f64x2_ge(ZEXT816(0),auVar56);
                              auVar58._4_12_ = auVar50._4_12_;
                              auVar58._0_4_ = (undefined1 *)CONCAT31(0,(auVar50._0_4_ & 1) == 0);
                              if ((auVar58._0_4_ == (undefined1 *)0x0) &&
                                 (auVar58._0_4_ = (undefined1 *)(auVar50._8_4_ & 1),
                                 auVar58._0_4_ != (undefined1 *)0x0)) goto code_r0x802d7822;
                            }
                          }
                          else {
                            auVar59._8_8_ = auVar56._8_8_;
                            auVar59._0_8_ = auVar57._0_8_;
                            auVar58._4_12_ = auVar59._4_12_;
                            auVar58._0_4_ = (undefined1 *)CONCAT31(0,0.0 < auVar57._0_8_);
                            if (auVar58._0_4_ == (undefined1 *)0x0) {
                              auVar50 = f64x2_le(ZEXT816(0),auVar56);
                              auVar58._4_12_ = auVar50._4_12_;
                              auVar58._0_4_ = (undefined1 *)CONCAT31(0,(auVar50._0_4_ & 1) == 0);
                              if ((auVar58._0_4_ == (undefined1 *)0x0) &&
                                 (auVar58._0_4_ = (undefined1 *)CONCAT31(0,(auVar50._8_4_ & 1) == 0)
                                 , auVar58._0_4_ == (undefined1 *)0x0)) {
code_r0x802d7822:
                                auVar58._0_4_ =
                                     (undefined1 *)
                                     (*piVar15 + (int)(auVar60._0_8_ * auVar51._0_8_ + dVar45));
                                *auVar58._0_4_ = 1;
                              }
                            }
                          }
                          uVar65 = auVar58._8_8_;
                          dVar45 = dVar45 + 1.0;
                        } while (dVar45 <= dVar48);
                      }
                      auVar60._0_8_ = auVar60._0_8_ + 1.0;
                      auVar60._8_8_ = uVar65;
                      auVar61._4_12_ = auVar60._4_12_;
                      auVar61._0_4_ = CONCAT31(0,auVar60._0_8_ <= dVar94);
                    } while (auVar61._0_4_ != 0);
                  }
                }
                uVar20 = uVar27 + 6;
                uVar29 = uVar27 + 0xb;
                uVar27 = uVar20;
                dVar48 = auVar61._8_8_;
              } while (uVar29 < uStack_ac._4_4_);
            }
            uStack_e9 = 0;
            piVar16 = (int *)unnamed_function_2815(auStack_e8,iVar21,&uStack_e9);
            auVar7._4_8_ = dVar48;
            auVar7._0_4_ = uVar20;
            auVar62._0_8_ = auVar7._0_8_ << 0x20;
            auVar62._8_4_ = uVar20;
            auVar62._12_4_ = uVar20;
            iVar21 = (int)auVar51._0_8_;
            auVar89._0_4_ = (int)auVar51._8_8_;
            auVar63._8_8_ = auVar62._8_8_;
            auVar63._4_4_ = auVar89._0_4_;
            auVar63._0_4_ = iVar21;
            auVar50 = i32x4_gt_s(ZEXT816(0),auVar63);
            auVar73 = i64x2_extend_low_i32x4_s(auVar50);
            auVar76._4_12_ = auVar50._4_12_;
            if ((auVar73._8_4_ & auVar50._0_4_ & 1) != 0) {
              iVar96 = 0;
              do {
                iVar35 = iVar96 * iVar21;
                iVar30 = iVar96 + 1;
                iVar31 = iVar30 * iVar21;
                iVar33 = (iVar96 + -1) * iVar21;
                iVar14 = 0;
                do {
                  if (*(char *)(*piVar15 + iVar35 + iVar14) != '\0') {
                    iVar34 = iVar14 + -1;
                    bVar3 = 0 < iVar14;
                    if ((bVar3) && (iVar96 != 0)) {
                      *(undefined1 *)(*piVar16 + iVar33 + iVar34) = 1;
code_r0x802d795b:
                      *(undefined1 *)(*piVar16 + iVar33 + iVar14) = 1;
                      if (iVar14 + 1 < iVar21) {
                        *(undefined1 *)(*piVar16 + iVar33 + iVar14 + 1) = 1;
                        bVar2 = true;
                      }
                      else {
                        bVar2 = false;
                      }
                    }
                    else {
                      if (iVar96 != 0) goto code_r0x802d795b;
                      bVar2 = iVar14 + 1 < iVar21;
                    }
                    if (bVar3) {
                      *(undefined1 *)(*piVar16 + iVar35 + iVar34) = 1;
                    }
                    *(undefined1 *)(*piVar16 + iVar35 + iVar14) = 1;
                    if (bVar2) {
                      *(undefined1 *)(*piVar16 + iVar35 + iVar14 + 1) = 1;
                    }
                    if ((bVar3) && (iVar30 < auVar89._0_4_)) {
                      *(undefined1 *)(*piVar16 + iVar31 + iVar34) = 1;
                    }
                    if ((iVar30 < auVar89._0_4_) &&
                       (*(undefined1 *)(*piVar16 + iVar31 + iVar14) = 1, bVar2)) {
                      *(undefined1 *)(*piVar16 + iVar31 + iVar14 + 1) = 1;
                    }
                  }
                  iVar14 = iVar14 + 1;
                } while (iVar21 != iVar14);
                iVar96 = iVar30;
              } while (iVar30 != auVar89._0_4_);
            }
            if ((auVar73._8_4_ & 1) == 0) {
              iVar96 = *piVar16;
            }
            else {
              iVar96 = *piVar16;
              auVar76._0_4_ = 1;
              if ((auVar50._0_4_ & 1) != 0) {
                puVar23 = (undefined4 *)piVar37[0xb];
                iVar30 = *(int *)(*piVar37 + 0x14);
                iVar31 = piVar37[3];
                dVar40 = (double)piVar37[2];
                iVar35 = 0;
                dVar48 = 0.0;
                iVar14 = 0;
                do {
                  auVar87._8_8_ = auVar76._8_8_;
                  auVar87._0_8_ = dVar48;
                  dVar41 = dVar91 + dVar48;
                  dVar69 = 0.0;
                  iVar33 = iVar35;
                  iVar34 = iVar21;
                  do {
                    auVar77._4_12_ = auVar87._4_12_;
                    auVar77._0_4_ = iVar96;
                    if (*(char *)(iVar33 + iVar96) != '\0') {
                      auVar78._8_8_ = auVar87._8_8_;
                      dVar46 = dVar70 + dVar69;
                      auVar8._8_8_ = 0;
                      auVar8._0_8_ = auVar78._8_8_;
                      auVar77 = auVar8 << 0x40;
                      if ((((0.0 <= dVar46) &&
                           (auVar9._8_8_ = 0, auVar9._0_8_ = auVar78._8_8_, auVar77 = auVar9 << 0x40
                           , 0.0 <= dVar41)) &&
                          (auVar78._0_8_ = dVar40, auVar77 = auVar78, dVar46 < dVar40)) &&
                         (auVar77._8_8_ = auVar78._8_8_, auVar77._0_8_ = (double)iVar31,
                         dVar41 < (double)iVar31)) {
                        if (puVar23 != (undefined4 *)0x0) {
                          dVar95 = FLOOR((dVar41 / (double)(piVar37[3] + -1)) *
                                         (*(double *)(piVar36 + 6) + -1.0) *
                                         *(double *)(piVar36 + 0xc));
                          dVar47 = (double)(puVar23[3] + -1);
                          if (dVar95 <= (double)(puVar23[3] + -1)) {
                            dVar47 = dVar95;
                          }
                          dVar95 = 0.0;
                          if (0.0 <= dVar47) {
                            dVar95 = dVar47;
                          }
                          dVar47 = (double)(puVar23[2] + -1);
                          auVar60._0_8_ =
                               FLOOR((dVar46 / (double)(piVar37[2] + -1)) *
                                     (*(double *)(piVar36 + 8) + -1.0) * *(double *)(piVar36 + 10));
                          if (auVar60._0_8_ <= dVar47) {
                            dVar47 = auVar60._0_8_;
                          }
                          auVar60._0_8_ = 0.0;
                          if (0.0 <= dVar47) {
                            auVar60._0_8_ = dVar47;
                          }
                          auVar79._0_8_ = dVar95 * (double)(int)puVar23[2] + auVar60._0_8_;
                          auVar79._8_8_ = auVar78._8_8_;
                          auVar77._4_12_ = auVar79._4_12_;
                          auVar77._0_4_ = 0x9f;
                          if (0x9f < *(byte *)(*(int *)*puVar23 + (int)auVar79._0_8_))
                          goto code_r0x802d7d63;
                        }
                        auVar80._8_8_ = auVar77._8_8_;
                        auVar80._0_8_ = dVar41 * dVar40 + dVar46;
                        auVar77._4_12_ = auVar80._4_12_;
                        pbVar32 = (byte *)(piVar37[8] + ((int)auVar80._0_8_ & 0x3fffffffU));
                        bVar1 = *pbVar32;
                        auVar77._0_4_ = 0xff;
                        if (bVar1 != 0xff) {
                          *pbVar32 = 0xff;
                          bVar18 = 0;
                          dVar46 = 0.58 / (((double)bVar1 / 255.0) * -0.42000000000000004 + 1.0);
                          pbVar32 = (byte *)(iVar30 + (int)auVar80._0_8_ * 4);
                          dVar47 = FLOOR(dVar46 * (double)*pbVar32 + 0.5);
                          if ((ulonglong)((longlong)dVar47 << 1) < 0xffe0000000000000) {
                            dVar95 = dVar47 * 2.3283064365386963e-10;
                            if (0.0 <= dVar95) {
                              dVar95 = FLOOR(dVar95);
                            }
                            else {
                              dVar95 = CEIL(dVar95);
                            }
                            dVar95 = (double)((ulonglong)ABS(dVar47 - dVar95 * 4294967296.0) |
                                             (ulonglong)dVar47 & 0x8000000000000000);
                            dVar47 = dVar95 + 4294967296.0;
                            if (0.0 <= dVar95) {
                              dVar47 = dVar95;
                            }
                            bVar18 = (byte)(int)dVar47;
                          }
                          *pbVar32 = bVar18;
                          dVar47 = FLOOR(dVar46 * (double)pbVar32[1] + 0.5);
                          auVar81._0_8_ = (longlong)dVar47 << 1;
                          auVar81._8_8_ = auVar80._8_8_;
                          if (auVar81._0_8_ < 0xffe0000000000000) {
                            dVar95 = dVar47 * 2.3283064365386963e-10;
                            if (0.0 <= dVar95) {
                              dVar95 = FLOOR(dVar95);
                            }
                            else {
                              dVar95 = CEIL(dVar95);
                            }
                            dVar95 = (double)((ulonglong)ABS(dVar47 - dVar95 * 4294967296.0) |
                                             (ulonglong)dVar47 & 0x8000000000000000);
                            dVar47 = dVar95 + 4294967296.0;
                            if (0.0 <= dVar95) {
                              dVar47 = dVar95;
                            }
                            auVar82._8_8_ = auVar80._8_8_;
                            auVar82._0_8_ = dVar47;
                            auVar83._4_12_ = auVar82._4_12_;
                            auVar83._0_4_ = (int)dVar47;
                          }
                          else {
                            auVar10._12_4_ = 0;
                            auVar10._0_12_ = auVar81._4_12_;
                            auVar83 = auVar10 << 0x20;
                          }
                          pbVar32[1] = auVar83[0];
                          auVar84._8_8_ = auVar83._8_8_;
                          dVar46 = FLOOR(dVar46 * (double)pbVar32[2] + 0.5);
                          auVar84._0_8_ = (longlong)dVar46 << 1;
                          if (auVar84._0_8_ < 0xffe0000000000000) {
                            dVar47 = dVar46 * 2.3283064365386963e-10;
                            if (0.0 <= dVar47) {
                              dVar47 = FLOOR(dVar47);
                            }
                            else {
                              dVar47 = CEIL(dVar47);
                            }
                            dVar47 = (double)((ulonglong)ABS(dVar46 - dVar47 * 4294967296.0) |
                                             (ulonglong)dVar46 & 0x8000000000000000);
                            dVar46 = dVar47 + 4294967296.0;
                            if (0.0 <= dVar47) {
                              dVar46 = dVar47;
                            }
                            auVar85._8_8_ = auVar84._8_8_;
                            auVar85._0_8_ = dVar46;
                            auVar77._4_12_ = auVar85._4_12_;
                            auVar77._0_4_ = (int)dVar46;
                          }
                          else {
                            auVar11._12_4_ = 0;
                            auVar11._0_12_ = auVar84._4_12_;
                            auVar77 = auVar11 << 0x20;
                          }
                          pbVar32[2] = auVar77[0];
                          iVar96 = *piVar16;
                        }
                      }
                    }
code_r0x802d7d63:
                    iVar33 = iVar33 + 1;
                    auVar86._8_8_ = auVar77._8_8_;
                    auVar86._0_8_ = 0x3ff0000000000000;
                    dVar69 = dVar69 + 1.0;
                    auVar87._4_12_ = auVar86._4_12_;
                    auVar87._0_4_ = 1;
                    iVar34 = iVar34 + -1;
                  } while (iVar34 != 0);
                  iVar35 = iVar35 + iVar21;
                  auVar88._8_8_ = auVar86._8_8_;
                  auVar88._0_8_ = 0x3ff0000000000000;
                  dVar48 = dVar48 + 1.0;
                  auVar89._4_12_ = auVar88._4_12_;
                  iVar14 = iVar14 + 1;
                  auVar76 = auVar89;
                } while (iVar14 != auVar89._0_4_);
              }
            }
            *(undefined1 *)(piVar37 + 0x18) = 1;
            if (iVar96 != 0) {
              piVar16[1] = 0;
              unnamed_function_14769(iVar96);
            }
            if (*piVar15 != 0) {
              piVar15[1] = 0;
              unnamed_function_14769(*piVar15);
            }
          }
        }
        iVar21 = (int)uStack_ac;
        if ((int)uStack_ac != 0) {
          uStack_ac = uStack_ac & 0xffffffff;
          unnamed_function_14769(iVar21);
        }
      }
    }
  }
code_r0x802d7dfd:
  unnamed_function_2814(piVar36);
code_r0x802d7e0c:
  piStack_80 = (int *)export::_Znwm(0x34);
  *piStack_80 = 0x17439c;
  *(undefined1 (*) [16])(piStack_80 + 1) = ZEXT816(0);
  *(undefined1 (*) [16])(piStack_80 + 5) = ZEXT816(0);
  *(undefined1 (*) [16])(piStack_80 + 9) = ZEXT816(0);
  piStack_84 = piStack_80 + 3;
  unnamed_function_192(&piStack_84);
  if (cStack_8 == '\x01') {
    if (cStack_29 < '\0') {
      unnamed_function_14769(uStack_34);
    }
    uStack_98 = CONCAT44(uStack_98._4_4_,&piStack_40);
    unnamed_function_2775(&uStack_98);
  }
  piVar36 = (int *)*puVar19;
  piVar37 = (int *)puVar19[1];
  if (piVar37 != (int *)0x0) {
    piVar37[1] = piVar37[1] + 1;
  }
  if (piVar66 != (int *)0x0) {
    piVar66[1] = piVar66[1] + 1;
  }
  iStack_6c = 0x18b800;
  puStack_70 = (undefined8 *)0xbbc;
  ppiStack_78 = (int **)export::_Znwm(0x10);
  piVar15 = piStack_84;
  ppiStack_78[3] = piVar66;
  ppiStack_78[2] = piVar22;
  ppiStack_78[1] = piVar37;
  *ppiStack_78 = piVar36;
  if ((char)*piStack_84 == '\x01') {
    if (*(char *)((int)piStack_84 + 1) == '\0') {
      unnamed_function_2789(&ppiStack_78,auStack_a0);
    }
  }
  else {
    if (piStack_84[5] == piStack_84[6]) {
      puVar17 = (undefined8 *)unnamed_function_180(piStack_84 + 4,&ppiStack_78);
    }
    else {
      puVar17 = (undefined8 *)(piStack_84[4] + piStack_84[5] * 0x10);
      *puVar17 = CONCAT44(piStack_74,ppiStack_78);
      *(undefined8 **)(puVar17 + 1) = puStack_70;
      *(int *)((int)puVar17 + 0xc) = iStack_6c;
      if (*(int *)(iStack_6c + 4) != 0) {
        puStack_70 = (undefined8 *)0x0;
        iStack_6c = 0x1743cc;
      }
      puVar17 = puVar17 + 2;
    }
    piVar15[5] = (int)puVar17 - piVar15[4] >> 4;
  }
  uVar38 = puVar19[0xe];
  iVar21 = puVar19[0xf];
  if (iVar21 != 0) {
    *(int *)(iVar21 + 4) = *(int *)(iVar21 + 4) + 1;
  }
  uVar39 = puVar19[0x10];
  iVar96 = puVar19[0x11];
  if (iVar96 != 0) {
    *(int *)(iVar96 + 4) = *(int *)(iVar96 + 4) + 1;
  }
  iVar14 = 0x18b810;
  iStack_8c = 0x18b810;
  iStack_90 = 0xbbd;
  puVar19 = (undefined4 *)export::_Znwm(0x10);
  piVar22 = piStack_84;
  puVar19[3] = iVar96;
  puVar19[2] = uVar39;
  puVar19[1] = iVar21;
  *puVar19 = uVar38;
  uStack_98 = CONCAT44(uStack_98._4_4_,puVar19);
  if ((char)*piStack_84 == '\x01') {
    if (*(char *)((int)piStack_84 + 1) == '\x01') {
      unnamed_function_2790(&uStack_98,piStack_84 + 1);
    }
  }
  else {
    if (piStack_84[8] == piStack_84[9]) {
      puVar17 = (undefined8 *)unnamed_function_180(piStack_84 + 7,&uStack_98);
    }
    else {
      puVar17 = (undefined8 *)(piStack_84[7] + piStack_84[8] * 0x10);
      *(undefined4 *)((int)puVar17 + 0xc) = 0x18b810;
      *puVar17 = uStack_98;
      *(undefined4 *)(puVar17 + 1) = 0xbbd;
      iStack_8c = 0x1743cc;
      iStack_90 = 0;
      puVar17 = puVar17 + 2;
    }
    piVar22[8] = (int)puVar17 - piVar22[7] >> 4;
    iVar14 = iStack_8c;
  }
  if (*(uint *)(iVar14 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar14 + 4) * 4))((int)uStack_98);
  }
  if (*(uint *)(iStack_6c + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_6c + 4) * 4))(ppiStack_78);
  }
  piVar22 = piStack_80;
  if ((piStack_80 != (int *)0x0) &&
     (iVar21 = piStack_80[1], piStack_80[1] = iVar21 + -1, iVar21 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_80 + 8) * 4))(piStack_80);
    iVar21 = piVar22[2];
    if ((iVar21 == 0) || (piVar22[2] = iVar21 + -1, iVar21 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar22 + 0x10) * 4))(piVar22);
    }
  }
  if ((piVar66 != (int *)0x0) && (iVar21 = piVar66[1], piVar66[1] = iVar21 + -1, iVar21 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar66 + 8) * 4))(piVar66);
    iVar21 = piVar66[2];
    if ((iVar21 == 0) || (piVar66[2] = iVar21 + -1, iVar21 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar66 + 0x10) * 4))(piVar66);
    }
  }
  return;
}



/* F2781   WASM index 2781  Address 0x802d81bb */

int unnamed_function_2781(int param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param1 + 0x2c);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = *(int **)(param1 + 0x24);
  if ((piVar1 != (int *)0x0) &&
     ((iVar2 = piVar1[2], iVar2 == 0 || (piVar1[2] = iVar2 + -1, iVar2 == 0)))) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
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



/* F2782   WASM index 2782  Address 0x802d839e */

void unnamed_function_2782(int *param1)

{
  int iVar1;
  undefined4 param1_00;
  uint uVar2;
  char *pcVar3;
  int *piVar4;
  undefined8 *puVar5;
  int *piVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  undefined4 param2;
  undefined4 param5;
  int *piVar10;
  double dVar11;
  double dVar12;
  int iVar13;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  int *piStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  int iStack_a4;
  char *pcStack_a0;
  int *piStack_9c;
  int aiStack_98 [2];
  double dStack_90;
  double dStack_80;
  double dStack_78;
  double dStack_68;
  char acStack_60 [12];
  undefined4 uStack_54;
  char cStack_49;
  char cStack_28;
  undefined8 uStack_20;
  int iStack_18;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  piVar6 = (int *)*param1;
  if (cRam001e2a80 == '\0') {
    unnamed_function_14685(0xbbe);
    cRam001e2a80 = '\x01';
  }
  param1_00 = 0x1e2a58;
  if (*(char *)(*piVar6 + 0x10) == '\x05') {
    uStack_4 = 8;
    uStack_8 = 0x12fb5b;
    uStack_b8 = 0x80012fb5b;
    pcVar3 = (char *)unnamed_function_7014(*piVar6 + 0x10,&uStack_b8);
    if (*pcVar3 == '\x04') {
      uStack_c = 8;
      uStack_10 = 0x12fb5b;
      uStack_c0 = 0x80012fb5b;
      param1_00 = unnamed_function_7014(*piVar6 + 0x10,&uStack_c0);
    }
  }
  uVar7 = *(uint *)piVar6[6];
  uVar2 = unnamed_function_7011(param1_00);
  if (uVar7 < uVar2) {
    do {
      iVar13 = *(int *)piVar6[6];
      *(int *)piVar6[6] = iVar13 + 1;
      pcVar3 = (char *)unnamed_function_7012(param1_00,iVar13);
      if (*pcVar3 == '\x03') {
        piStack_b0 = (int *)piVar6[2];
        uVar9 = 0x1c0b90;
        if (*pcVar3 == '\x03') {
          uVar9 = *(undefined4 *)(pcVar3 + 0x10);
        }
        uStack_20 = CONCAT44(uStack_20._4_4_,uVar9);
        unnamed_function_1418(aiStack_98,&piStack_b0,uVar9,&uStack_20);
        if (*(char *)(aiStack_98[0] + 0x14) == '\0') {
          uVar9 = 0x1c0b90;
          if (*pcVar3 == '\x03') {
            uVar9 = *(undefined4 *)(pcVar3 + 0x10);
          }
          iVar13 = unnamed_function_2778(piVar6[4],uVar9);
          if (iVar13 == 0) {
            puVar5 = (undefined8 *)0x1c0b90;
            if (*pcVar3 == '\x03') {
              puVar5 = *(undefined8 **)(pcVar3 + 0x10);
            }
            if (*(char *)((int)puVar5 + 0xb) < '\0') {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                        (&uStack_20,*(undefined4 *)puVar5,*(undefined4 *)((int)puVar5 + 4));
            }
            else {
              iStack_18 = *(int *)(puVar5 + 1);
              uStack_20 = *puVar5;
            }
            puVar8 = (undefined4 *)*piVar6;
            if (puVar8[0xe] == 0) {
              uVar9 = puVar8[0xf];
              param2 = *puVar8;
              param5 = 0;
            }
            else {
              iVar13 = unnamed_function_169(puVar8[0xe] + 0xc,&uStack_20);
              if (iVar13 == 0) {
                iVar13 = 0;
              }
              else {
                iVar13 = *(int *)(iVar13 + 0x14);
              }
              uVar9 = ((undefined4 *)*piVar6)[0xf];
              param2 = *(undefined4 *)*piVar6;
              if (iVar13 == 0) {
                param5 = 0;
              }
              else {
                param5 = *(undefined4 *)(iVar13 + 0x28);
              }
            }
            unnamed_function_2773(aiStack_98,param2,uVar9,&uStack_20,param5);
            if (cStack_28 == '\x01') {
              piVar4 = *(int **)(*piVar6 + 8);
              if (piVar4[1] == 0) {
                iVar13 = 0;
              }
              else {
                if ((char)aiStack_98[0] == '\0') {
                  piVar10 = (int *)*piVar4;
                }
                else {
                  piVar10 = (int *)*piVar4;
                  if (dStack_90 != INFINITY) {
                    iVar1 = 0;
                    do {
                      iVar13 = *(int *)(iVar1 + (int)piVar10);
                      dVar11 = (dStack_90 + dStack_78) * 0.5 - *(double *)(iVar13 + 8);
                      if ((((0.0 <= dVar11) &&
                           (dVar12 = (dStack_80 + dStack_68) * 0.5 - *(double *)(iVar13 + 0x10),
                           0.0 <= dVar12)) &&
                          (dVar11 <= (*(double *)(iVar13 + 0x20) + -1.0) *
                                     *(double *)(iVar13 + 0x28))) &&
                         (dVar12 <= (*(double *)(iVar13 + 0x18) + -1.0) * *(double *)(iVar13 + 0x30)
                         )) goto code_r0x802d86c5;
                      iVar1 = iVar1 + 8;
                    } while (piVar4[1] << 3 != iVar1);
                  }
                }
                iVar13 = *piVar10;
              }
code_r0x802d86c5:
              unnamed_function_2816(iVar13,aiStack_98);
            }
            iVar13 = unnamed_function_3513(*(undefined4 *)(*piVar6 + 0x40));
            if (iVar13 != 0) {
              iVar13 = 0;
              if (piVar6[9] == 0) {
                piVar4 = (int *)0x0;
                iVar13 = 0;
              }
              else {
                piVar4 = (int *)export::_ZNSt3__219__shared_weak_count4lockEv(piVar6[9]);
                if (piVar4 == (int *)0x0) {
                  piVar4 = (int *)0x0;
                }
                else {
                  iVar13 = piVar6[8];
                }
              }
              unnamed_function_3514(&pcStack_a0,*(undefined4 *)(*piVar6 + 0x40));
              if (piVar4 != (int *)0x0) {
                piVar4[1] = piVar4[1] + 1;
              }
              iVar1 = 0x18b830;
              iStack_a4 = 0x18b830;
              uStack_a8 = 0xbbf;
              piStack_b0 = (int *)export::_Znwm(8);
              pcVar3 = pcStack_a0;
              piStack_b0[1] = (int)piVar4;
              *piStack_b0 = iVar13;
              if (*pcStack_a0 == '\x01') {
                if (pcStack_a0[1] == '\0') {
                  (**(code **)((ulonglong)*(uint *)(iVar13 + 8) * 4))(iVar13);
                }
              }
              else {
                if (*(int *)(pcStack_a0 + 0x14) == *(int *)(pcStack_a0 + 0x18)) {
                  puVar5 = (undefined8 *)unnamed_function_180(pcStack_a0 + 0x10,&piStack_b0);
                }
                else {
                  puVar5 = (undefined8 *)
                           (*(int *)(pcStack_a0 + 0x10) + *(int *)(pcStack_a0 + 0x14) * 0x10);
                  *(undefined4 *)((int)puVar5 + 0xc) = 0x18b830;
                  *puVar5 = CONCAT44(uStack_ac,piStack_b0);
                  *(undefined4 *)(puVar5 + 1) = 0xbbf;
                  iStack_a4 = 0x1743cc;
                  uStack_a8 = 0;
                  puVar5 = puVar5 + 2;
                }
                *(int *)(pcVar3 + 0x14) = (int)puVar5 - *(int *)(pcVar3 + 0x10) >> 4;
                iVar1 = iStack_a4;
              }
              if (*(uint *)(iVar1 + 4) != 0) {
                (**(code **)((ulonglong)*(uint *)(iVar1 + 4) * 4))(piStack_b0);
              }
              if ((piStack_9c != (int *)0x0) &&
                 (iVar13 = piStack_9c[1], piStack_9c[1] = iVar13 + -1, iVar13 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piStack_9c + 8) * 4))(piStack_9c);
                iVar13 = piStack_9c[2];
                if ((iVar13 == 0) || (piStack_9c[2] = iVar13 + -1, iVar13 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piStack_9c + 0x10) * 4))(piStack_9c);
                }
              }
              if ((piVar4 != (int *)0x0) &&
                 (iVar13 = piVar4[1], piVar4[1] = iVar13 + -1, iVar13 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
                iVar13 = piVar4[2];
                if ((iVar13 == 0) || (piVar4[2] = iVar13 + -1, iVar13 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
                }
              }
              if (cStack_28 != '\0') {
                if (cStack_49 < '\0') {
                  unnamed_function_14769(uStack_54);
                }
                pcStack_a0 = acStack_60;
                unnamed_function_2775(&pcStack_a0);
              }
              if (-1 < iStack_18) {
                return;
              }
              unnamed_function_14769((undefined4)uStack_20);
              return;
            }
            if (cStack_28 != '\0') {
              if (cStack_49 < '\0') {
                unnamed_function_14769(uStack_54);
              }
              pcStack_a0 = acStack_60;
              unnamed_function_2775(&pcStack_a0);
            }
            if (iStack_18 < 0) {
              unnamed_function_14769((undefined4)uStack_20);
            }
          }
        }
      }
      uVar7 = *(uint *)piVar6[6];
      uVar2 = unnamed_function_7011(param1_00);
    } while (uVar7 < uVar2);
  }
  (**(code **)((ulonglong)*(uint *)(piVar6[10] + 8) * 4))(piVar6[10]);
  return;
}



/* F2783   WASM index 2783  Address 0x802d8982 */

int unnamed_function_2783(int param1)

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
  piVar1 = *(int **)(param1 + 0x1c);
  if ((piVar1 != (int *)0x0) &&
     ((iVar2 = piVar1[2], iVar2 == 0 || (piVar1[2] = iVar2 + -1, iVar2 == 0)))) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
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



/* F2784   WASM index 2784  Address 0x802d8cb9 */

void unnamed_function_2784(int *param1)

{
  uint uVar1;
  undefined1 auVar2 [16];
  uint *puVar3;
  undefined8 **ppuVar4;
  undefined1 auVar5 [16];
  int *piVar6;
  undefined8 **ppuVar7;
  int *piVar8;
  undefined1 auVar9 [4];
  double *pdVar10;
  ulonglong *puVar11;
  undefined4 *puVar12;
  uint uVar13;
  undefined4 uVar14;
  undefined4 *puVar15;
  int iVar16;
  int *piVar17;
  int iVar18;
  int *piVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  undefined1 *puVar23;
  undefined1 *puVar24;
  char *pcVar25;
  uint uVar26;
  uint *puVar27;
  undefined4 uVar28;
  int iVar29;
  undefined8 *puVar30;
  undefined8 *puVar31;
  undefined8 *puVar32;
  undefined8 *puVar33;
  double dVar34;
  int *piVar35;
  int iVar36;
  undefined4 uVar37;
  double dVar38;
  undefined1 auVar39 [16];
  undefined4 *puStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  int iStack_194;
  undefined4 *puStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  int iStack_184;
  undefined8 uStack_180;
  undefined8 *puStack_178;
  undefined1 auStack_148 [8];
  undefined4 *puStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  int iStack_134;
  double dStack_130;
  undefined8 uStack_128;
  undefined4 *puStack_120;
  int iStack_11c;
  undefined4 uStack_118;
  int iStack_114;
  double dStack_110;
  undefined8 uStack_108;
  int *piStack_100;
  int *piStack_fc;
  undefined1 auStack_f8 [4];
  int *piStack_f4;
  undefined8 uStack_f0;
  undefined1 auStack_e8 [16];
  undefined1 auStack_d8 [16];
  double dStack_c8;
  undefined8 *puStack_c0;
  longlong lStack_bc;
  undefined8 uStack_b4;
  int iStack_ac;
  undefined1 auStack_a8 [16];
  undefined1 auStack_98 [16];
  char cStack_88;
  undefined8 **ppuStack_80;
  uint uStack_7c;
  uint uStack_78;
  int iStack_74;
  double dStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  double dStack_50;
  undefined8 uStack_48;
  undefined1 auStack_40 [16];
  undefined1 uStack_30;
  undefined7 uStack_2f;
  undefined8 uStack_28;
  undefined1 auStack_20 [16];
  int *piStack_c;
  undefined8 **ppuStack_8;
  int *piStack_4;
  
  iVar29 = 0;
  iVar18 = 0;
  uVar14 = 0;
  uVar26 = 0;
  puVar12 = (undefined4 *)*param1;
  uVar13 = *(uint *)puVar12[4];
  piVar35 = (int *)puVar12[2];
  if ((uint)piVar35[1] <= uVar13) {
    (**(code **)((ulonglong)*(uint *)(puVar12[0xe] + 8) * 4))(puVar12[0xe]);
    return;
  }
  *(uint *)puVar12[4] = uVar13 + 1;
  piVar35 = *(int **)(*piVar35 + uVar13 * 4);
  if (puVar12[7] == 0) {
    piVar6 = (int *)0x0;
  }
  else {
    piVar6 = (int *)export::_ZNSt3__219__shared_weak_count4lockEv(puVar12[7]);
    if (piVar6 == (int *)0x0) {
      piVar6 = (int *)0x0;
    }
    else {
      uVar14 = puVar12[6];
    }
  }
  puVar15 = (undefined4 *)puVar12[8];
  iVar36 = (int)*(char *)((int)piVar35 + 0xb);
  iVar16 = piVar35[1];
  if (-1 < iVar36) {
    iVar16 = iVar36;
  }
  if (iVar16 == 4) {
    piVar17 = (int *)*piVar35;
    if (-1 < iVar36) {
      piVar17 = piVar35;
    }
    if (*piVar17 == 0x65766f6d) {
      piVar17 = (int *)puVar15[2];
      piVar8 = piVar35 + 3;
      if (piVar35[6] == 0) {
        uVar28 = 0;
      }
      else {
        uVar28 = *(undefined4 *)(piVar35[6] + 0x28);
      }
      unnamed_function_2773(auStack_f8,*puVar15,puVar15[0xf],piVar8,uVar28);
      if (cStack_88 == '\0') {
        piStack_4 = (int *)export::_Znwm(0x34);
        *piStack_4 = 0x17439c;
        *(undefined1 (*) [16])(piStack_4 + 1) = ZEXT816(0);
        *(undefined1 (*) [16])(piStack_4 + 5) = ZEXT816(0);
        *(undefined1 (*) [16])(piStack_4 + 9) = ZEXT816(0);
        ppuStack_8 = (undefined8 **)(piStack_4 + 3);
        unnamed_function_192(&ppuStack_8);
        goto code_r0x802da453;
      }
      ppuStack_80 = (undefined8 **)*(undefined8 *)(piVar35 + 8);
      uStack_7c = (uint)((ulonglong)*(undefined8 *)(piVar35 + 8) >> 0x20);
      auVar39 = *(undefined1 (*) [16])(piVar35 + 10);
      uStack_78 = auVar39._0_4_;
      iStack_74 = auVar39._4_4_;
      dStack_70 = auVar39._8_8_;
      if (piVar17[1] == 0) {
        iVar18 = 0;
      }
      else {
        if (auStack_f8[0] == '\0') {
          piVar35 = (int *)*piVar17;
        }
        else {
          piVar35 = (int *)*piVar17;
          if (uStack_f0 != INFINITY) {
            do {
              iVar18 = *(int *)((int)piVar35 + iVar29);
              dVar38 = (uStack_f0 + (double)auStack_d8._0_8_) * 0.5 - *(double *)(iVar18 + 8);
              if ((((0.0 <= dVar38) &&
                   (dVar34 = ((double)auStack_e8._8_8_ + dStack_c8) * 0.5 -
                             *(double *)(iVar18 + 0x10), 0.0 <= dVar34)) &&
                  (dVar38 <= (*(double *)(iVar18 + 0x20) + -1.0) * *(double *)(iVar18 + 0x28))) &&
                 (dVar34 <= (*(double *)(iVar18 + 0x18) + -1.0) * *(double *)(iVar18 + 0x30)))
              goto code_r0x802d9425;
              iVar29 = iVar29 + 8;
            } while (piVar17[1] << 3 != iVar29);
          }
        }
        iVar18 = *piVar35;
      }
code_r0x802d9425:
      if (((&stack0x00000000 != (undefined1 *)0xf8) && (auStack_f8[0] == '\x01')) &&
         (uStack_f0 != INFINITY)) {
        dVar38 = dStack_c8 - (double)auStack_e8._8_8_;
        if (dStack_c8 - (double)auStack_e8._8_8_ <= (double)auStack_d8._0_8_ - uStack_f0) {
          dVar38 = (double)auStack_d8._0_8_ - uStack_f0;
        }
        if ((dVar38 <= 470.0) && (iVar29 = unnamed_function_2812(iVar18), iVar29 != 0)) {
          uStack_118 = 0xe8584cac;
          iStack_114 = 0x3febb67a;
          puStack_120 = (undefined4 *)0xfffffffe;
          iStack_11c = -0x40200001;
          uStack_108 = dStack_c8 - (double)auStack_e8._8_8_;
          if (dStack_c8 - (double)auStack_e8._8_8_ <= (double)auStack_d8._0_8_ - uStack_f0) {
            uStack_108 = (double)auStack_d8._0_8_ - uStack_f0;
          }
          uStack_108 = uStack_108 * 0.5;
          dVar38 = ((double)auStack_d8._8_8_ - (double)auStack_e8._0_8_) * 0.83909963117728;
          dStack_110 = dVar38 * 0.5 + uStack_108;
          uStack_128 = dVar38 * 0.8660254037844388 * 0.5 +
                       (dStack_c8 + (double)auStack_e8._8_8_) * 0.5;
          dStack_130 = dVar38 * -0.4999999999999999 * 0.5 +
                       ((double)auStack_d8._0_8_ + uStack_f0) * 0.5;
          if ((&stack0x00000000 != (undefined1 *)0x80) && (auStack_a8[0] == '\x01')) {
            uStack_128 = uStack_128 - ((double)auStack_98._8_8_ - dStack_70);
            dStack_130 = dStack_130 -
                         ((double)auStack_a8._8_8_ - (double)CONCAT44(uStack_7c,ppuStack_80));
          }
          unnamed_function_2813(iVar18,iVar29,&dStack_130,dStack_110 * 1.4,uStack_108 * 1.4);
          unnamed_function_2814(iVar18);
        }
      }
      piStack_100 = (int *)puVar12[10];
      piStack_c = piVar8;
      unnamed_function_1418(&ppuStack_8,&piStack_100,piVar8,&piStack_c);
      if (*(char *)(ppuStack_8 + 5) == '\x01') {
        piStack_100 = (int *)puVar12[0xc];
        piStack_c = piVar8;
        unnamed_function_1418(&ppuStack_8,&piStack_100,piVar8,&piStack_c);
        *(char *)(ppuStack_8 + 5) = '\x01';
      }
      if (cStack_88 == '\x01') {
        if (iStack_ac < 0) {
          unnamed_function_14769((undefined4)uStack_b4);
        }
        ppuStack_80 = &puStack_c0;
        unnamed_function_2775(&ppuStack_80);
      }
    }
  }
  else if ((iVar16 != 5) && (iVar16 == 6)) {
    piVar17 = (int *)*piVar35;
    if (-1 < iVar36) {
      piVar17 = piVar35;
    }
    if (*piVar17 == 0x656c6564 && (short)piVar17[1] == 0x6574) {
      if ((char)piVar35[0x1e] == '\x01') {
        uStack_28 = 0;
        auStack_20 = ZEXT816(0);
        uStack_30 = 0;
        auStack_40 = ZEXT816(0);
        uStack_48 = 0;
        uStack_58 = SUB168(*(undefined1 (*) [16])(piVar35 + 0x1a),0);
        dStack_50 = SUB168(*(undefined1 (*) [16])(piVar35 + 0x1a),8);
        uStack_68 = SUB168(*(undefined1 (*) [16])(piVar35 + 0x16),0);
        uStack_60 = SUB168(*(undefined1 (*) [16])(piVar35 + 0x16),8);
        auVar39 = *(undefined1 (*) [16])(piVar35 + 0x12);
        uStack_78 = auVar39._0_4_;
        iStack_74 = auVar39._4_4_;
        dStack_70 = auVar39._8_8_;
        ppuStack_80 = (undefined8 **)CONCAT31(ppuStack_80._1_3_,1);
        if (*(char *)((int)piVar35 + 0x17) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                    (auStack_40 + 4,piVar35[3],piVar35[4]);
        }
        else {
          auVar39._12_4_ = 0;
          auVar39._0_12_ = *(undefined1 (*) [12])(piVar35 + 3);
          auStack_40 = auVar39 << 0x20;
        }
        piStack_f4 = (int *)uStack_7c;
        auStack_f8 = (undefined1  [4])ppuStack_80;
        uStack_f0._0_4_ = uStack_78;
        uStack_f0._4_4_ = (uint *)iStack_74;
        auStack_e8._8_8_ = uStack_68;
        auStack_e8._0_8_ = dStack_70;
        auStack_d8._8_8_ = uStack_58;
        auStack_d8._0_8_ = uStack_60;
        lStack_bc = 0;
        dStack_c8 = dStack_50;
        puStack_c0 = (undefined8 *)0x0;
        uVar26 = uStack_48._4_4_;
        if (uStack_48._4_4_ != 0) {
          if (0x9249249 < uStack_48._4_4_) {
            unnamed_function_201();
            do {
              halt_trap();
            } while( true );
          }
          puVar30 = (undefined8 *)uStack_48;
          iVar18 = uStack_48._4_4_ * 0x1c;
          puVar31 = (undefined8 *)export::_Znwm(iVar18);
          lStack_bc = (ulonglong)uVar26 << 0x20;
          iVar29 = -(int)puVar31;
          puStack_c0 = puVar31;
          do {
            *puVar31 = 0;
            *(undefined4 *)(puVar31 + 1) = 0;
            uVar26 = *(uint *)((int)puVar30 + 4);
            if (uVar26 != 0) {
              if (0x3fffffff < uVar26) {
                unnamed_function_201();
                do {
                  halt_trap();
                } while( true );
              }
              uVar37 = *(undefined4 *)puVar30;
              iVar16 = uVar26 << 2;
              uVar28 = export::_Znwm(iVar16);
              *(uint *)(puVar31 + 1) = uVar26;
              *(undefined4 *)((int)puVar31 + 4) = 0;
              *(undefined4 *)puVar31 = uVar28;
              if (iVar16 != 0) {
                memory_copy(0,0,iVar16,uVar37,uVar28);
              }
              *(uint *)((int)puVar31 + 4) = uVar26;
            }
            *(undefined8 *)((int)puVar31 + 0x14) = 0;
            *(undefined4 *)(puVar31 + 2) = 0;
            *(undefined1 *)((int)puVar31 + 0xc) = *(undefined1 *)((int)puVar30 + 0xc);
            uVar26 = *(uint *)((int)puVar30 + 0x14);
            if (uVar26 != 0) {
              if (0x3fffffff < uVar26) {
                unnamed_function_201();
                do {
                  halt_trap();
                } while( true );
              }
              uVar37 = *(undefined4 *)(puVar30 + 2);
              iVar16 = uVar26 << 2;
              uVar28 = export::_Znwm(iVar16);
              *(uint *)(puVar31 + 3) = uVar26;
              *(undefined4 *)((int)puVar31 + 0x14) = 0;
              *(undefined4 *)(puVar31 + 2) = uVar28;
              if (iVar16 != 0) {
                memory_copy(0,0,iVar16,uVar37,uVar28);
              }
              *(uint *)((int)puVar31 + 0x14) = uVar26;
            }
            iVar29 = iVar29 + -0x1c;
            puVar31 = (undefined8 *)((int)puVar31 + 0x1c);
            puVar30 = (undefined8 *)((int)puVar30 + 0x1c);
            iVar18 = iVar18 + -0x1c;
          } while (iVar18 != 0);
          lStack_bc = CONCAT44(lStack_bc._4_4_,-((int)puStack_c0 + iVar29) / 0x1c);
        }
        if (auStack_40[0xf] < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_b4,auStack_40._4_4_,auStack_40._8_4_);
        }
        else {
          iStack_ac = auStack_40._12_4_;
          uStack_b4 = auStack_40._4_8_;
        }
        auStack_98 = auStack_20;
        auStack_a8._1_7_ = uStack_2f;
        auStack_a8[0] = uStack_30;
        auStack_a8._8_8_ = uStack_28;
        cStack_88 = '\x01';
        unnamed_function_2797(&piStack_100,auStack_f8);
        if (cStack_88 == '\x01') {
          if (iStack_ac < 0) {
            unnamed_function_14769((undefined4)uStack_b4);
          }
          ppuStack_8 = &puStack_c0;
          unnamed_function_2775(&ppuStack_8);
        }
        if (auStack_40[0xf] < '\0') {
          unnamed_function_14769(auStack_40._4_4_);
        }
        ppuStack_8 = (undefined8 **)&uStack_48;
        unnamed_function_2775(&ppuStack_8);
      }
      else if ((*(char *)(puVar15[0x15] + 8) == '\0') && (piVar35[0xf] != 0)) {
        uStack_78 = 0;
        ppuStack_80 = (undefined8 **)0x0;
        uStack_7c = 0;
        iVar29 = piVar35[0xf] << 3;
        iVar16 = piVar35[0xe];
        do {
          (**(code **)((ulonglong)(uint)puVar15[0x14] * 4))(auStack_f8,puVar15 + 0x12,iVar16);
          if (uStack_7c == uStack_78) {
            ppuVar7 = (undefined8 **)unnamed_function_346(&ppuStack_80,auStack_f8);
          }
          else {
            *(ulonglong *)(ppuStack_80 + uStack_7c * 2) = _auStack_f8;
            auVar2._8_8_ = 0;
            auVar2._0_8_ = uStack_f0;
            _auStack_f8 = auVar2 << 0x40;
            ppuVar7 = ppuStack_80 + uStack_7c * 2 + 2;
          }
          uStack_7c = (int)ppuVar7 - (int)ppuStack_80 >> 3;
          piVar17 = piStack_f4;
          if ((piStack_f4 != (int *)0x0) &&
             (iVar36 = piStack_f4[1], piStack_f4[1] = iVar36 + -1, iVar36 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_f4 + 8) * 4))(piStack_f4);
            iVar36 = piVar17[2];
            if ((iVar36 == 0) || (piVar17[2] = iVar36 + -1, iVar36 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(piVar17);
            }
          }
          iVar16 = iVar16 + 8;
          iVar29 = iVar29 + -8;
        } while (iVar29 != 0);
        piVar17 = (int *)export::_Znwm(0x40);
        uVar13 = uStack_7c;
        *piVar17 = 0x18b874;
        piVar17[1] = 0;
        piVar17[2] = 0;
        *(undefined1 (*) [16])(piVar17 + 3) = ZEXT816(0);
        *(undefined1 (*) [16])(piVar17 + 7) = ZEXT816(0);
        *(undefined1 (*) [16])(piVar17 + 0xb) = ZEXT816(0);
        piVar17[0xf] = 0;
        ppuVar7 = (undefined8 **)(piVar17 + 3);
        ppuStack_8 = ppuVar7;
        piStack_4 = piVar17;
        if (uStack_7c == 0) {
          iStack_114 = 0;
          iStack_11c = 0;
          uStack_118 = 0;
          unnamed_function_2802(&ppuStack_8,&iStack_11c);
          if (iStack_11c != 0) {
            uStack_118 = 0;
            unnamed_function_14769(iStack_11c);
          }
        }
        else {
          piVar8 = (int *)export::_Znwm(0x1c);
          *piVar8 = 0x18b890;
          piVar8[1] = 0;
          piVar8[2] = 0;
          *(undefined1 (*) [16])(piVar8 + 3) = ZEXT816(0);
          piVar19 = piVar8 + 3;
          uVar20 = piVar8[4];
          if (uVar20 < uVar13) {
            uVar21 = piVar8[5];
            if (uVar21 < uVar13) {
              if (0x4924924 < uVar13) {
                unnamed_function_201();
                do {
                  halt_trap();
                } while( true );
              }
              uVar1 = uVar21 << 1;
              if (uVar21 << 1 <= uVar13) {
                uVar1 = uVar13;
              }
              uVar22 = 0x4924924;
              if (uVar21 < 0x2492492) {
                uVar22 = uVar1;
              }
              if (0x4924924 < uVar22) {
                unnamed_function_197();
                do {
                  halt_trap();
                } while( true );
              }
              iVar29 = export::_Znwm(uVar22 * 0x38);
              puVar23 = (undefined1 *)(iVar29 + uVar20 * 0x38);
              puVar24 = puVar23 + (uVar13 - uVar20) * 0x38;
              do {
                *puVar23 = 0;
                puVar23[0x30] = 0;
                puVar23 = puVar23 + 0x38;
              } while (puVar23 != puVar24);
              iVar16 = *piVar19;
              if (uVar20 * 0x38 != 0) {
                memory_copy(0,0,uVar20 * 0x38,iVar16,iVar29);
              }
              piVar8[5] = uVar22;
              piVar8[4] = uVar13;
              *piVar19 = iVar29;
              if (iVar16 != 0) {
                unnamed_function_14769(iVar16);
              }
            }
            else {
              puVar23 = (undefined1 *)(*piVar19 + uVar20 * 0x38);
              puVar24 = puVar23 + (uVar13 - uVar20) * 0x38;
              do {
                *puVar23 = 0;
                puVar23[0x30] = 0;
                puVar23 = puVar23 + 0x38;
              } while (puVar23 != puVar24);
              piVar8[4] = ((int)puVar24 - *piVar19) / 0x38;
            }
          }
          else if (uVar13 < uVar20) {
            piVar8[4] = uVar13;
          }
          piVar8[6] = uStack_7c;
          if (uStack_7c != 0) {
            do {
              ppuVar4 = ppuStack_80;
              piVar17[1] = piVar17[1] + 1;
              piVar8[1] = piVar8[1] + 1;
              uStack_128 = 3.4379132848096367e-308;
              puVar15 = (undefined4 *)export::_Znwm(0x14);
              puVar15[4] = uVar26;
              puVar15[3] = piVar8;
              puVar15[2] = piVar19;
              puVar15[1] = piVar17;
              *puVar15 = ppuVar7;
              dStack_130 = (double)CONCAT44(dStack_130._4_4_,puVar15);
              pcVar25 = *(char **)((int)ppuVar4 + iVar18);
              if (*pcVar25 == '\x01') {
                if (pcVar25[1] == '\0') {
                  unnamed_function_2804(puVar15,pcVar25 + 8);
                }
              }
              else {
                if (*(int *)(pcVar25 + 0x50) == *(int *)(pcVar25 + 0x54)) {
                  pdVar10 = (double *)unnamed_function_180(pcVar25 + 0x4c,&dStack_130);
                }
                else {
                  pdVar10 = (double *)(*(int *)(pcVar25 + 0x4c) + *(int *)(pcVar25 + 0x50) * 0x10);
                  *pdVar10 = dStack_130;
                  *(undefined4 *)(pdVar10 + 1) = (undefined4)uStack_128;
                  *(int *)((int)pdVar10 + 0xc) = uStack_128._4_4_;
                  if (*(int *)(uStack_128._4_4_ + 4) != 0) {
                    uStack_128 = 3.2353730305520953e-308;
                  }
                  pdVar10 = pdVar10 + 2;
                }
                *(int *)(pcVar25 + 0x50) = (int)pdVar10 - *(int *)(pcVar25 + 0x4c) >> 4;
              }
              if (*(uint *)(uStack_128._4_4_ + 4) != 0) {
                (**(code **)((ulonglong)*(uint *)(uStack_128._4_4_ + 4) * 4))(dStack_130._0_4_);
              }
              ppuVar4 = ppuStack_80;
              piVar17[1] = piVar17[1] + 1;
              iStack_134 = 0x18b8b4;
              uStack_138 = 0xbc5;
              puVar15 = (undefined4 *)export::_Znwm(8);
              puVar15[1] = piVar17;
              *puVar15 = ppuVar7;
              pcVar25 = *(char **)((int)ppuVar4 + iVar18);
              puStack_140 = puVar15;
              if (*pcVar25 == '\x01') {
                if (pcVar25[1] == '\x01') {
                  if (pcVar25[0x4b] < '\0') {
                    export::
                    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                              (&dStack_110,*(undefined4 *)(pcVar25 + 0x40),
                               *(undefined4 *)(pcVar25 + 0x44));
                  }
                  else {
                    uStack_108 = (double)CONCAT44(uStack_108._4_4_,*(undefined4 *)(pcVar25 + 0x48));
                    dStack_110 = *(double *)(pcVar25 + 0x40);
                  }
                  unnamed_function_255(puVar15,&dStack_110);
                  if (uStack_108._3_1_ < '\0') {
                    unnamed_function_14769(dStack_110._0_4_);
                  }
                }
              }
              else {
                if (*(int *)(pcVar25 + 0x5c) == *(int *)(pcVar25 + 0x60)) {
                  puVar30 = (undefined8 *)unnamed_function_180(pcVar25 + 0x58,&puStack_140);
                }
                else {
                  puVar30 = (undefined8 *)
                            (*(int *)(pcVar25 + 0x58) + *(int *)(pcVar25 + 0x5c) * 0x10);
                  *puVar30 = CONCAT44(uStack_13c,puVar15);
                  *(undefined4 *)(puVar30 + 1) = uStack_138;
                  *(int *)((int)puVar30 + 0xc) = iStack_134;
                  if (*(int *)(iStack_134 + 4) != 0) {
                    uStack_138 = 0;
                    iStack_134 = 0x1743cc;
                  }
                  puVar30 = puVar30 + 2;
                }
                *(int *)(pcVar25 + 0x5c) = (int)puVar30 - *(int *)(pcVar25 + 0x58) >> 4;
              }
              if (*(uint *)(iStack_134 + 4) != 0) {
                (**(code **)((ulonglong)*(uint *)(iStack_134 + 4) * 4))(puStack_140);
              }
              iVar18 = iVar18 + 8;
              uVar26 = uVar26 + 1;
            } while (uVar26 < uStack_7c);
          }
          iVar29 = piVar8[1];
          piVar8[1] = iVar29 + -1;
          if (iVar29 == 0) {
            (**(code **)((ulonglong)*(uint *)(*piVar8 + 8) * 4))(piVar8);
            iVar29 = piVar8[2];
            if ((iVar29 == 0) || (piVar8[2] = iVar29 + -1, iVar29 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
            }
          }
        }
        uStack_f0._0_4_ = 0xbc0;
        uStack_f0._4_4_ = (uint *)0x18b8e4;
        auStack_f8 = (undefined1  [4])piVar35;
        piVar17 = (int *)export::_Znwm(0xb8);
        *piVar17 = 0x18b858;
        piVar17[1] = 0;
        piVar17[2] = 0;
        piVar8 = piVar17 + 4;
        memory_fill(0,0xa8,0,piVar8);
        piVar17[1] = piVar17[1] + 1;
        uVar26 = (uint)uStack_f0;
        piVar35 = piStack_f4;
        puVar3 = uStack_f0._4_4_;
        auVar9 = auStack_f8;
        piStack_100 = piVar8;
        piStack_fc = piVar17;
        if (*uStack_f0._4_4_ != 0) {
          auVar9 = (undefined1  [4])(**(code **)((ulonglong)*uStack_f0._4_4_ * 4))(auStack_f8);
        }
        iStack_184 = 0x18b8c4;
        uStack_188 = 0xbc6;
        puVar15 = (undefined4 *)export::_Znwm(0x18);
        ppuVar7 = ppuStack_8;
        puVar15[3] = piVar35;
        puVar15[2] = auVar9;
        puVar15[1] = piVar17;
        *puVar15 = piVar8;
        puVar15[5] = puVar3;
        puVar15[4] = uVar26;
        uVar13 = puVar3[1];
        puStack_190 = puVar15;
        if (*(char *)ppuStack_8 == '\x01') {
          if (*(char *)((int)ppuStack_8 + 1) == '\0') {
            (**(code **)((ulonglong)uVar26 * 4))(&uStack_180,puVar15 + 2,ppuStack_8 + 1);
            unnamed_function_2801(puVar15,&uStack_180);
            if (dStack_110._0_1_ == '\x01') {
              if (iStack_134 < 0) {
                unnamed_function_14769(uStack_13c);
              }
              uStack_108 = (double)CONCAT44(auStack_148,(undefined4)uStack_108);
              unnamed_function_2775((int)&uStack_108 + 4);
            }
          }
        }
        else {
          if (ppuStack_8[8] == ppuStack_8[9]) {
            puVar30 = (undefined8 *)unnamed_function_180(ppuStack_8 + 7,&puStack_190);
          }
          else {
            puVar30 = ppuStack_8[7] + (int)ppuStack_8[8] * 2;
            *puVar30 = CONCAT44(uStack_18c,puVar15);
            *(undefined4 *)(puVar30 + 1) = uStack_188;
            *(int *)((int)puVar30 + 0xc) = iStack_184;
            if (*(int *)(iStack_184 + 4) != 0) {
              uStack_188 = 0;
              iStack_184 = 0x1743cc;
            }
            puVar30 = puVar30 + 2;
          }
          ppuVar7[8] = (undefined8 *)((int)puVar30 - (int)ppuVar7[7] >> 4);
        }
        if (*(uint *)(iStack_184 + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(iStack_184 + 4) * 4))(puStack_190);
        }
        puVar27 = (uint *)0x1743cc;
        if (uVar13 == 0) {
          puVar27 = puVar3;
        }
        if (puVar27[1] != 0) {
          (**(code **)((ulonglong)puVar27[1] * 4))(auVar9);
        }
        piVar17[1] = piVar17[1] + 1;
        iVar29 = 0x18b8d4;
        iStack_194 = 0x18b8d4;
        uStack_198 = 0xbc7;
        puVar15 = (undefined4 *)export::_Znwm(8);
        ppuVar7 = ppuStack_8;
        puVar15[1] = piVar17;
        *puVar15 = piVar8;
        puStack_1a0 = puVar15;
        if (*(char *)ppuStack_8 == '\x01') {
          if (*(char *)((int)ppuStack_8 + 1) == '\x01') {
            if (*(char *)((int)ppuStack_8 + 0x1b) < '\0') {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                        (&uStack_180,ppuStack_8[4],ppuStack_8[5]);
            }
            else {
              puStack_178 = ppuStack_8[6];
              uStack_180 = *(undefined8 *)(ppuStack_8 + 4);
            }
            unnamed_function_2807(puVar15,&uStack_180);
            if ((int)puStack_178 < 0) {
              unnamed_function_14769((undefined4)uStack_180);
            }
          }
        }
        else {
          if (ppuStack_8[0xb] == ppuStack_8[0xc]) {
            puVar30 = (undefined8 *)unnamed_function_180(ppuStack_8 + 10,&puStack_1a0);
          }
          else {
            puVar30 = ppuStack_8[10] + (int)ppuStack_8[0xb] * 2;
            *(undefined4 *)((int)puVar30 + 0xc) = 0x18b8d4;
            *puVar30 = CONCAT44(uStack_19c,puVar15);
            *(undefined4 *)(puVar30 + 1) = 0xbc7;
            iStack_194 = 0x1743cc;
            uStack_198 = 0;
            puVar30 = puVar30 + 2;
          }
          ppuVar7[0xb] = (undefined8 *)((int)puVar30 - (int)ppuVar7[10] >> 4);
          iVar29 = iStack_194;
        }
        if (*(uint *)(iVar29 + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(iVar29 + 4) * 4))(puStack_1a0);
        }
        if (*(uint *)((int)uStack_f0._4_4_ + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)((int)uStack_f0._4_4_ + 4) * 4))(auStack_f8);
        }
        piVar35 = piStack_4;
        if ((piStack_4 != (int *)0x0) &&
           (iVar29 = piStack_4[1], piStack_4[1] = iVar29 + -1, iVar29 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
          iVar29 = piVar35[2];
          if ((iVar29 == 0) || (piVar35[2] = iVar29 + -1, iVar29 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar35 + 0x10) * 4))(piVar35);
          }
        }
        ppuVar7 = ppuStack_80;
        if (ppuStack_80 != (undefined8 **)0x0) {
          if (uStack_7c != 0) {
            iVar29 = uStack_7c << 3;
            do {
              piVar35 = *(int **)((int)ppuVar7 + iVar29 + -4);
              if ((piVar35 != (int *)0x0) &&
                 (iVar18 = piVar35[1], piVar35[1] = iVar18 + -1, iVar18 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar35 + 8) * 4))(piVar35);
                iVar18 = piVar35[2];
                if ((iVar18 == 0) || (piVar35[2] = iVar18 + -1, iVar18 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar35 + 0x10) * 4))(piVar35);
                }
              }
              iVar29 = iVar29 + -8;
            } while (iVar29 != 0);
          }
          uStack_7c = (int)ppuVar7 - (int)ppuStack_80 >> 3;
          unnamed_function_14769(ppuStack_80);
        }
      }
      else {
        cStack_88 = '\0';
        auVar5[0xf] = 0;
        auVar5._0_15_ = stack0xffffff09;
        _auStack_f8 = auVar5 << 8;
        unnamed_function_2797(&piStack_100,auStack_f8);
        if (cStack_88 == '\x01') {
          if (iStack_ac < 0) {
            unnamed_function_14769((undefined4)uStack_b4);
          }
          ppuStack_80 = &puStack_c0;
          unnamed_function_2775(&ppuStack_80);
        }
      }
      uVar28 = puVar12[8];
      iVar29 = puVar12[9];
      if (iVar29 != 0) {
        *(int *)(iVar29 + 4) = *(int *)(iVar29 + 4) + 1;
      }
      uStack_f0._0_4_ = 0xbc1;
      uStack_f0._4_4_ = (uint *)0x18b914;
      puVar15 = (undefined4 *)export::_Znwm(8);
      puVar15[1] = iVar29;
      *puVar15 = uVar28;
      auStack_f8 = (undefined1  [4])puVar15;
      piVar17 = (int *)export::_Znwm(0x34);
      *(undefined1 (*) [16])(piVar17 + 9) = ZEXT816(0);
      *(undefined1 (*) [16])(piVar17 + 5) = ZEXT816(0);
      piVar17[3] = 0;
      piVar17[4] = 0;
      piVar17[1] = 1;
      piVar17[2] = 0;
      *piVar17 = 0x17439c;
      ppuVar7 = (undefined8 **)(piVar17 + 3);
      uVar26 = (uint)uStack_f0;
      piVar35 = piStack_f4;
      puVar3 = uStack_f0._4_4_;
      auVar9 = auStack_f8;
      ppuStack_8 = ppuVar7;
      piStack_4 = piVar17;
      if (*uStack_f0._4_4_ != 0) {
        auVar9 = (undefined1  [4])(**(code **)((ulonglong)*uStack_f0._4_4_ * 4))(auStack_f8);
      }
      iVar29 = 0x18b8f4;
      iStack_114 = 0x18b8f4;
      uStack_118 = 0xbc8;
      puVar15 = (undefined4 *)export::_Znwm(0x18);
      piVar8 = piStack_100;
      puVar15[3] = piVar35;
      puVar15[2] = auVar9;
      puVar15[1] = piVar17;
      *puVar15 = ppuVar7;
      puVar15[5] = puVar3;
      puVar15[4] = uVar26;
      uVar13 = puVar3[1];
      puStack_120 = puVar15;
      if ((char)*piStack_100 == '\x01') {
        if (*(char *)((int)piStack_100 + 1) == '\0') {
          (**(code **)((ulonglong)uVar26 * 4))(puVar15 + 2,piStack_100 + 2);
          unnamed_function_192(puVar15);
        }
      }
      else {
        if (piStack_100[0x24] == piStack_100[0x25]) {
          puVar30 = (undefined8 *)unnamed_function_180(piStack_100 + 0x23,&puStack_120);
        }
        else {
          puVar30 = (undefined8 *)(piStack_100[0x23] + piStack_100[0x24] * 0x10);
          *puVar30 = CONCAT44(iStack_11c,puVar15);
          *(undefined4 *)(puVar30 + 1) = uStack_118;
          *(int *)((int)puVar30 + 0xc) = iStack_114;
          if (*(int *)(iStack_114 + 4) != 0) {
            uStack_118 = 0;
            iStack_114 = 0x1743cc;
          }
          puVar30 = puVar30 + 2;
        }
        piVar8[0x24] = (int)puVar30 - piVar8[0x23] >> 4;
        iVar29 = iStack_114;
      }
      if (*(uint *)(iVar29 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iVar29 + 4) * 4))(puStack_120);
      }
      puVar27 = (uint *)0x1743cc;
      if (uVar13 == 0) {
        puVar27 = puVar3;
      }
      if (puVar27[1] != 0) {
        (**(code **)((ulonglong)puVar27[1] * 4))(auVar9);
      }
      piVar17[1] = piVar17[1] + 1;
      iVar29 = 0x18b904;
      uStack_128 = 3.438116996405572e-308;
      puVar15 = (undefined4 *)export::_Znwm(8);
      piVar35 = piStack_100;
      puVar15[1] = piVar17;
      *puVar15 = ppuVar7;
      dStack_130 = (double)CONCAT44(dStack_130._4_4_,puVar15);
      if ((char)*piStack_100 == '\x01') {
        if (*(char *)((int)piStack_100 + 1) == '\x01') {
          if (*(char *)((int)piStack_100 + 0x8b) < '\0') {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (&dStack_110,piStack_100[0x20],piStack_100[0x21]);
          }
          else {
            uStack_108 = (double)CONCAT44(uStack_108._4_4_,piStack_100[0x22]);
            dStack_110 = *(double *)(piStack_100 + 0x20);
          }
          unnamed_function_193(puVar15,&dStack_110);
          if (uStack_108._3_1_ < '\0') {
            unnamed_function_14769(dStack_110._0_4_);
          }
        }
      }
      else {
        if (piStack_100[0x27] == piStack_100[0x28]) {
          pdVar10 = (double *)unnamed_function_180(piStack_100 + 0x26,&dStack_130);
        }
        else {
          pdVar10 = (double *)(piStack_100[0x26] + piStack_100[0x27] * 0x10);
          *(undefined4 *)((int)pdVar10 + 0xc) = 0x18b904;
          *pdVar10 = dStack_130;
          *(undefined4 *)(pdVar10 + 1) = 0xbc9;
          uStack_128 = 3.2353730305520953e-308;
          pdVar10 = pdVar10 + 2;
        }
        piVar35[0x27] = (int)pdVar10 - piVar35[0x26] >> 4;
        iVar29 = uStack_128._4_4_;
      }
      if (*(uint *)(iVar29 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iVar29 + 4) * 4))(dStack_130._0_4_);
      }
      if (*(uint *)((int)uStack_f0._4_4_ + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)((int)uStack_f0._4_4_ + 4) * 4))(auStack_f8);
      }
      piVar35 = piStack_fc;
      if ((piStack_fc != (int *)0x0) &&
         (iVar29 = piStack_fc[1], piStack_fc[1] = iVar29 + -1, iVar29 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_fc + 8) * 4))(piStack_fc);
        iVar29 = piVar35[2];
        if ((iVar29 == 0) || (piVar35[2] = iVar29 + -1, iVar29 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar35 + 0x10) * 4))(piVar35);
        }
      }
      goto code_r0x802da453;
    }
  }
  piStack_4 = (int *)export::_Znwm(0x34);
  *piStack_4 = 0x17439c;
  *(undefined1 (*) [16])(piStack_4 + 1) = ZEXT816(0);
  *(undefined1 (*) [16])(piStack_4 + 5) = ZEXT816(0);
  *(undefined1 (*) [16])(piStack_4 + 9) = ZEXT816(0);
  ppuStack_8 = (undefined8 **)(piStack_4 + 3);
  unnamed_function_192(&ppuStack_8);
code_r0x802da453:
  uVar28 = *puVar12;
  iVar29 = puVar12[1];
  if (iVar29 != 0) {
    *(int *)(iVar29 + 4) = *(int *)(iVar29 + 4) + 1;
  }
  if (piVar6 != (int *)0x0) {
    piVar6[1] = piVar6[1] + 1;
  }
  uStack_f0._0_4_ = 0xbc2;
  uStack_f0._4_4_ = (uint *)0x18b934;
  puVar15 = (undefined4 *)export::_Znwm(0x10);
  ppuVar7 = ppuStack_8;
  auVar39 = _auStack_f8;
  puVar15[3] = piVar6;
  puVar15[2] = uVar14;
  puVar15[1] = iVar29;
  *puVar15 = uVar28;
  auStack_f8 = (undefined1  [4])puVar15;
  auVar5 = _auStack_f8;
  if (*(char *)ppuStack_8 == '\x01') {
    if (*(char *)((int)ppuStack_8 + 1) == '\0') {
      unnamed_function_2800(auStack_f8,&piStack_100);
    }
  }
  else {
    if (ppuStack_8[5] == ppuStack_8[6]) {
      puVar11 = (ulonglong *)unnamed_function_180(ppuStack_8 + 4,auStack_f8);
    }
    else {
      puVar11 = ppuStack_8[4] + (int)ppuStack_8[5] * 2;
      *puVar11 = _auStack_f8;
      uStack_f0._0_4_ = auVar39._8_4_;
      *(uint *)(puVar11 + 1) = (uint)uStack_f0;
      uStack_f0._4_4_ = auVar39._12_4_;
      *(uint **)((int)puVar11 + 0xc) = uStack_f0._4_4_;
      if (*(int *)((int)uStack_f0._4_4_ + 4) != 0) {
        uStack_f0._0_4_ = 0;
        uStack_f0._4_4_ = (uint *)0x1743cc;
        auVar5 = _auStack_f8;
      }
      _auStack_f8 = auVar5;
      puVar11 = puVar11 + 2;
    }
    ppuVar7[5] = (undefined8 *)((int)puVar11 - (int)ppuVar7[4] >> 4);
  }
  puVar30 = (undefined8 *)puVar12[0x10];
  puVar31 = (undefined8 *)puVar12[0x11];
  if (puVar31 != (undefined8 *)0x0) {
    *(int *)((int)puVar31 + 4) = *(int *)((int)puVar31 + 4) + 1;
  }
  puVar32 = (undefined8 *)puVar12[0x12];
  puVar33 = (undefined8 *)puVar12[0x13];
  if (puVar33 != (undefined8 *)0x0) {
    *(int *)((int)puVar33 + 4) = *(int *)((int)puVar33 + 4) + 1;
  }
  iVar29 = 0x18b810;
  iStack_74 = 0x18b810;
  uStack_78 = 0xbbd;
  ppuStack_80 = (undefined8 **)export::_Znwm(0x10);
  ppuVar7 = ppuStack_8;
  ppuStack_80[3] = puVar33;
  ppuStack_80[2] = puVar32;
  ppuStack_80[1] = puVar31;
  *ppuStack_80 = puVar30;
  if (*(char *)ppuStack_8 == '\x01') {
    if (*(char *)((int)ppuStack_8 + 1) == '\x01') {
      unnamed_function_2790(&ppuStack_80,ppuStack_8 + 1);
    }
  }
  else {
    if (ppuStack_8[8] == ppuStack_8[9]) {
      puVar30 = (undefined8 *)unnamed_function_180(ppuStack_8 + 7,&ppuStack_80);
    }
    else {
      puVar30 = ppuStack_8[7] + (int)ppuStack_8[8] * 2;
      *(undefined4 *)((int)puVar30 + 0xc) = 0x18b810;
      *puVar30 = CONCAT44(uStack_7c,ppuStack_80);
      *(undefined4 *)(puVar30 + 1) = 0xbbd;
      iStack_74 = 0x1743cc;
      uStack_78 = 0;
      puVar30 = puVar30 + 2;
    }
    ppuVar7[8] = (undefined8 *)((int)puVar30 - (int)ppuVar7[7] >> 4);
    iVar29 = iStack_74;
  }
  if (*(uint *)(iVar29 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar29 + 4) * 4))(ppuStack_80);
  }
  if (*(uint *)((int)uStack_f0._4_4_ + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)((int)uStack_f0._4_4_ + 4) * 4))(auStack_f8);
  }
  piVar35 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar29 = piStack_4[1], piStack_4[1] = iVar29 + -1, iVar29 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar29 = piVar35[2];
    if ((iVar29 == 0) || (piVar35[2] = iVar29 + -1, iVar29 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar35 + 0x10) * 4))(piVar35);
    }
  }
  if ((piVar6 != (int *)0x0) && (iVar29 = piVar6[1], piVar6[1] = iVar29 + -1, iVar29 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
    iVar29 = piVar6[2];
    if ((iVar29 == 0) || (piVar6[2] = iVar29 + -1, iVar29 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  return;
}



/* F2785   WASM index 2785  Address 0x802da767 */

void unnamed_function_2785(undefined4 *param1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  iVar1 = param1[0xe];
  if (iVar1 != 0) {
    iVar2 = iVar1;
    if (param1[0xf] != 0) {
      iVar2 = param1[0xf] << 3;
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
      iVar2 = param1[0xe];
    }
    param1[0xf] = iVar1 - iVar2 >> 3;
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



/* F2786   WASM index 2786  Address 0x802da844 */

/* WARNING: Removing unreachable block (ram,0x802daaf6) */
/* WARNING: Removing unreachable block (ram,0x802dab03) */
/* WARNING: Removing unreachable block (ram,0x802dab19) */
/* WARNING: Removing unreachable block (ram,0x802dab17) */
/* WARNING: Removing unreachable block (ram,0x802dab32) */
/* WARNING: Removing unreachable block (ram,0x802dab39) */
/* WARNING: Removing unreachable block (ram,0x802dab37) */
/* WARNING: Removing unreachable block (ram,0x802dab52) */
/* WARNING: Removing unreachable block (ram,0x802dab66) */
/* WARNING: Removing unreachable block (ram,0x802dab63) */

undefined4 * unnamed_function_2786(int *param1,undefined4 *param2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined4 uVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  int *piVar11;
  undefined8 uVar12;
  uint uVar13;
  int *piVar14;
  
  iVar2 = param1[1];
  uVar3 = iVar2 + 1;
  if (0x9249249 < uVar3) {
    unnamed_function_201();
    do {
      halt_trap();
    } while( true );
  }
  uVar13 = param1[2] << 1;
  if (uVar13 <= uVar3) {
    uVar13 = uVar3;
  }
  uVar3 = 0x9249249;
  if ((uint)param1[2] < 0x4924924) {
    uVar3 = uVar13;
  }
  if (0x9249249 < uVar3) {
    unnamed_function_197();
    do {
      halt_trap();
    } while( true );
  }
  iVar1 = export::_Znwm(uVar3 * 0x1c);
  uVar4 = *param2;
  *param2 = 0;
  puVar5 = (undefined4 *)(iVar1 + iVar2 * 0x1c);
  *puVar5 = uVar4;
  uVar12 = *(undefined8 *)(param2 + 1);
  *(undefined8 *)(param2 + 1) = 0;
  *(undefined8 *)(puVar5 + 1) = uVar12;
  *(undefined1 *)(puVar5 + 3) = *(undefined1 *)(param2 + 3);
  uVar12 = *(undefined8 *)(param2 + 4);
  *(undefined8 *)(param2 + 4) = 0;
  *(undefined8 *)(puVar5 + 4) = uVar12;
  uVar4 = param2[6];
  param2[6] = 0;
  puVar5[6] = uVar4;
  piVar14 = param1 + 1;
  iVar2 = *piVar14;
  puVar6 = (undefined8 *)(puVar5 + iVar2 * -7);
  if (iVar2 != 0) {
    puVar7 = (undefined8 *)*param1;
    puVar10 = puVar7;
    puVar9 = puVar6;
    do {
      uVar12 = *puVar10;
      *puVar10 = 0;
      *puVar9 = uVar12;
      uVar4 = *(undefined4 *)(puVar10 + 1);
      *(undefined4 *)(puVar10 + 1) = 0;
      *(undefined4 *)(puVar9 + 1) = uVar4;
      uVar4 = *(undefined4 *)((int)puVar10 + 0x14);
      *(undefined4 *)((int)puVar10 + 0x14) = 0;
      *(undefined4 *)((int)puVar9 + 0x14) = uVar4;
      uVar4 = *(undefined4 *)(puVar10 + 2);
      *(undefined4 *)(puVar10 + 2) = 0;
      uVar8 = *(undefined4 *)(puVar10 + 3);
      *(undefined4 *)(puVar10 + 3) = 0;
      *(undefined1 *)((int)puVar9 + 0xc) = *(undefined1 *)((int)puVar10 + 0xc);
      *(undefined4 *)(puVar9 + 2) = uVar4;
      *(undefined4 *)(puVar9 + 3) = uVar8;
      puVar9 = (undefined8 *)((int)puVar9 + 0x1c);
      puVar10 = (undefined8 *)((int)puVar10 + 0x1c);
    } while (puVar10 != (undefined8 *)((int)puVar7 + iVar2 * 0x1c));
    iVar1 = 0;
    do {
      piVar11 = (int *)(iVar1 + (int)puVar7);
      if (piVar11[4] != 0) {
        piVar11[5] = 0;
        unnamed_function_14769(piVar11[4]);
      }
      if (*piVar11 != 0) {
        piVar11[1] = 0;
        unnamed_function_14769(*piVar11);
      }
      iVar1 = iVar1 + 0x1c;
    } while (iVar2 * 0x1c != iVar1);
  }
  *piVar14 = 0;
  iVar2 = *param1;
  *piVar14 = ((int)puVar5 + (0x1c - (int)puVar6)) / 0x1c;
  *param1 = (int)puVar6;
  param1[2] = uVar3;
  if (iVar2 != 0) {
    unnamed_function_14769(iVar2);
  }
  return puVar5 + 7;
}



/* F2787   WASM index 2787  Address 0x802daba4 */

void unnamed_function_2787(int param1)

{
  unnamed_function_2788(param1 + 0x10);
  return;
}



/* F2788   WASM index 2788  Address 0x802dabb0 */

void unnamed_function_2788(int param1)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  
  uVar1 = *(uint *)(*(int *)(param1 + 0x54) + 4);
  if (uVar1 != 0) {
    (**(code **)((ulonglong)uVar1 * 4))(*(undefined4 *)(param1 + 0x48));
  }
  piVar2 = *(int **)(param1 + 0x44);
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
  piVar2 = *(int **)(param1 + 0xc);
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
  return;
}



/* F2789   WASM index 2789  Address 0x802dadcb */

void unnamed_function_2789(int *param1,undefined4 param2)

{
  int iVar1;
  undefined8 *puVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  int iStack_c;
  char *pcStack_8;
  int *piStack_4;
  
  piVar5 = (int *)*param1;
  unnamed_function_3516(&pcStack_8,*(undefined4 *)(*piVar5 + 0x40));
  iVar3 = piVar5[2];
  iVar4 = piVar5[3];
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  iVar1 = 0x18b7f0;
  iStack_c = 0x18b7f0;
  uStack_10 = 0xbc3;
  piStack_18 = (int *)export::_Znwm(8);
  piStack_18[1] = iVar4;
  *piStack_18 = iVar3;
  if (*pcStack_8 == '\x01') {
    if (pcStack_8[1] == '\0') {
      (**(code **)((ulonglong)*(uint *)(iVar3 + 8) * 4))(iVar3);
    }
  }
  else {
    if (*(int *)(pcStack_8 + 0x14) == *(int *)(pcStack_8 + 0x18)) {
      puVar2 = (undefined8 *)unnamed_function_180(pcStack_8 + 0x10,&piStack_18);
    }
    else {
      puVar2 = (undefined8 *)(*(int *)(pcStack_8 + 0x10) + *(int *)(pcStack_8 + 0x14) * 0x10);
      *(undefined4 *)((int)puVar2 + 0xc) = 0x18b7f0;
      *puVar2 = CONCAT44(uStack_14,piStack_18);
      *(undefined4 *)(puVar2 + 1) = 0xbc3;
      iStack_c = 0x1743cc;
      uStack_10 = 0;
      puVar2 = puVar2 + 2;
    }
    *(int *)(pcStack_8 + 0x14) = (int)puVar2 - *(int *)(pcStack_8 + 0x10) >> 4;
    iVar1 = iStack_c;
  }
  if (*(uint *)(iVar1 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar1 + 4) * 4))(piStack_18);
  }
  if ((piStack_4 != (int *)0x0) && (iVar3 = piStack_4[1], piStack_4[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar3 = piStack_4[2];
    if ((iVar3 == 0) || (piStack_4[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
    }
  }
  return;
}



/* F2790   WASM index 2790  Address 0x802daf54 */

void unnamed_function_2790(int *param1,int *param2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int aiStack_30 [3];
  undefined8 uStack_24;
  int iStack_1c;
  undefined4 uStack_18;
  undefined4 *puStack_14;
  undefined4 **ppuStack_10;
  undefined4 *puStack_c;
  undefined8 *puStack_8;
  
  piVar3 = (int *)*param1;
  iStack_1c = 0;
  uStack_24 = 0;
  piVar4 = *(int **)(*piVar3 + 8);
  iVar5 = piVar4[1];
  if (iVar5 != 0) {
    iVar5 = iVar5 << 3;
    puVar6 = (undefined4 *)*piVar4;
    iVar1 = 0;
    iVar2 = 0;
    do {
      uStack_18 = *puVar6;
      puStack_14 = (undefined4 *)(iVar2 + iVar1 * 4);
      puStack_8 = &uStack_24;
      puStack_c = &uStack_18;
      ppuStack_10 = &puStack_14;
      if (iVar1 == iStack_1c) {
        unnamed_function_350(&ppuStack_10);
        puVar7 = puStack_14;
      }
      else {
        *puStack_14 = uStack_18;
        puVar7 = puStack_14 + 1;
      }
      iVar1 = (int)puVar7 - (int)uStack_24 >> 2;
      uStack_24 = CONCAT44(iVar1,(int)uStack_24);
      puVar6 = puVar6 + 2;
      iVar5 = iVar5 + -8;
      iVar2 = (int)uStack_24;
    } while (iVar5 != 0);
  }
  unnamed_function_2817(&uStack_24);
  iVar5 = (int)uStack_24;
  if ((int)uStack_24 != 0) {
    uStack_24 = uStack_24 & 0xffffffff;
    unnamed_function_14769(iVar5);
  }
  aiStack_30[0] = *param2;
  if (-1 < *(char *)((int)param2 + 0xb)) {
    aiStack_30[0] = (int)param2;
  }
  unnamed_function_7048(2,0x136941,aiStack_30);
  unnamed_function_192(piVar3 + 2);
  return;
}



/* F2791   WASM index 2791  Address 0x802db07a */

void unnamed_function_2791(undefined4 *param1,undefined4 param2)

{
  (**(code **)((ulonglong)*(uint *)(*(int *)*param1 + 8) * 4))(*(int *)*param1);
  return;
}



/* F2792   WASM index 2792  Address 0x802db090 */

undefined4 * unnamed_function_2792(undefined4 *param1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)export::_Znwm(0x48);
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
    *(int *)(iVar2 + 8) = *(int *)(iVar2 + 8) + 1;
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
  return puVar1;
}



/* F2793   WASM index 2793  Address 0x802db205 */

void unnamed_function_2793(int param1)

{
  undefined4 param1_00;
  
  if (param1 != 0) {
    param1_00 = unnamed_function_2779(param1);
    unnamed_function_14769(param1_00);
  }
  return;
}



/* F2794   WASM index 2794  Address 0x802db216 */

void unnamed_function_2794(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001e2a7c;
  if ((piRam001e2a7c != (int *)0x0) &&
     (iVar2 = piRam001e2a7c[1], piRam001e2a7c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001e2a74;
  if ((piRam001e2a74 != (int *)0x0) &&
     (iVar2 = piRam001e2a74[1], piRam001e2a74[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001e2a6c;
  if ((piRam001e2a6c != (int *)0x0) &&
     (iVar2 = piRam001e2a6c[1], piRam001e2a6c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F2795   WASM index 2795  Address 0x802db324 */

undefined4 * unnamed_function_2795(undefined4 *param1)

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
  puVar1[8] = param1[8];
  iVar2 = param1[9];
  puVar1[9] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 8) = *(int *)(iVar2 + 8) + 1;
  }
  puVar1[10] = param1[10];
  iVar2 = param1[0xb];
  puVar1[0xb] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  return puVar1;
}



/* F2796   WASM index 2796  Address 0x802db420 */

void unnamed_function_2796(int param1)

{
  undefined4 param1_00;
  
  if (param1 != 0) {
    param1_00 = unnamed_function_2781(param1);
    unnamed_function_14769(param1_00);
  }
  return;
}



/* F2797   WASM index 2797  Address 0x802db431 */

void unnamed_function_2797(undefined4 *param1,undefined1 (*param2) [16])

{
  undefined1 auVar1 [16];
  undefined4 *puVar2;
  undefined1 auStack_80 [16];
  undefined1 auStack_70 [16];
  undefined1 auStack_60 [16];
  undefined1 auStack_50 [16];
  undefined4 uStack_40;
  undefined8 uStack_3c;
  int iStack_34;
  undefined1 auStack_30 [16];
  undefined1 auStack_20 [16];
  char cStack_10;
  undefined1 *puStack_4;
  
  puVar2 = (undefined4 *)export::_Znwm(0xb8);
  *puVar2 = 0x18b858;
  *(undefined8 *)(puVar2 + 1) = 0;
  memory_fill(0,0xa8,0,puVar2 + 4);
  param1[1] = puVar2;
  *param1 = puVar2 + 4;
  auVar1[0xf] = 0;
  auVar1._0_15_ = auStack_80._1_15_;
  auStack_80 = auVar1 << 8;
  cStack_10 = param2[7][0] == '\x01';
  if ((bool)cStack_10) {
    auStack_50 = param2[3];
    *(undefined8 *)(param2[3] + 8) = 0;
    uStack_40 = *(undefined4 *)param2[4];
    *(undefined4 *)param2[4] = 0;
    iStack_34 = *(int *)(param2[4] + 0xc);
    *(undefined4 *)(param2[4] + 0xc) = 0;
    uStack_3c = *(undefined8 *)(param2[4] + 4);
    *(undefined8 *)(param2[4] + 4) = 0;
    auStack_60 = param2[2];
    auStack_70 = param2[1];
    auStack_80 = *param2;
    auStack_20 = param2[6];
    auStack_30 = param2[5];
  }
  unnamed_function_2801(param1,auStack_80);
  if (cStack_10 == '\x01') {
    if (iStack_34 < 0) {
      unnamed_function_14769((undefined4)uStack_3c);
    }
    puStack_4 = auStack_50 + 8;
    unnamed_function_2775(&puStack_4);
  }
  return;
}



/* F2798   WASM index 2798  Address 0x802db571 */

void unnamed_function_2798(undefined1 (*param1) [16],int *param2,int *param3)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined4 uVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double *pdVar13;
  double dVar14;
  double dVar15;
  int iVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  undefined7 uStack_77;
  undefined8 uStack_40;
  undefined1 auStack_38 [16];
  undefined1 uStack_28;
  undefined7 uStack_27;
  undefined8 uStack_20;
  undefined1 auStack_18 [16];
  undefined8 *puStack_4;
  
  if (param3[1] != 0) {
    dVar7 = INFINITY;
    dVar12 = -INFINITY;
    iVar16 = 0;
    dVar8 = INFINITY;
    dVar9 = INFINITY;
    dVar10 = -INFINITY;
    dVar11 = -INFINITY;
    do {
      pdVar13 = (double *)(iVar16 + *param3);
      if (*(char *)(pdVar13 + 6) == '\x01') {
        dVar14 = pdVar13[5];
        dVar17 = pdVar13[2];
        dVar18 = dVar17;
        if (dVar9 <= dVar17) {
          dVar18 = dVar9;
        }
        dVar9 = dVar14;
        if (dVar18 <= dVar14) {
          dVar9 = dVar18;
        }
        dVar15 = pdVar13[4];
        dVar19 = pdVar13[1];
        dVar18 = dVar19;
        if (dVar19 <= dVar11) {
          dVar18 = dVar11;
        }
        dVar11 = dVar15;
        if (dVar15 <= dVar18) {
          dVar11 = dVar18;
        }
        if (dVar8 <= dVar19) {
          dVar19 = dVar8;
        }
        dVar8 = dVar15;
        if (dVar19 <= dVar15) {
          dVar8 = dVar19;
        }
        dVar15 = pdVar13[3];
        dVar19 = *pdVar13;
        dVar18 = dVar19;
        if (dVar19 <= dVar10) {
          dVar18 = dVar10;
        }
        dVar10 = dVar15;
        if (dVar15 <= dVar18) {
          dVar10 = dVar18;
        }
        if (dVar7 <= dVar19) {
          dVar19 = dVar7;
        }
        dVar7 = dVar15;
        if (dVar19 <= dVar15) {
          dVar7 = dVar19;
        }
        if (dVar17 <= dVar12) {
          dVar17 = dVar12;
        }
        dVar12 = dVar14;
        if (dVar14 <= dVar17) {
          dVar12 = dVar17;
        }
      }
      iVar16 = iVar16 + 0x38;
    } while (param3[1] * 0x38 != iVar16);
    if (dVar7 != INFINITY) {
      iVar16 = *param2;
      *(double *)(iVar16 + 0x70) = dVar12;
      *(double *)(iVar16 + 0x68) = dVar11;
      *(double *)(iVar16 + 0x60) = dVar10;
      *(double *)(iVar16 + 0x58) = dVar9;
      *(double *)(iVar16 + 0x50) = dVar8;
      *(double *)(iVar16 + 0x48) = dVar7;
      if (*(char *)(iVar16 + 0x78) == '\0') {
        *(undefined1 *)(iVar16 + 0x78) = 1;
      }
      uStack_40 = 0;
      auStack_38 = ZEXT816(0);
      uStack_28 = 0;
      uStack_20 = 0;
      auStack_18 = ZEXT816(0);
      iVar16 = *param2;
      if ((undefined1 (*) [12])(auStack_38 + 4) == (undefined1 (*) [12])(iVar16 + 0xc)) {
        uVar6 = 0;
        uStack_40._4_4_ = 0;
        uStack_40._0_4_ = 0;
      }
      else if (*(char *)(iVar16 + 0x17) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                  ((undefined1 (*) [12])(auStack_38 + 4),*(undefined4 *)(iVar16 + 0xc),
                   *(undefined4 *)(iVar16 + 0x10));
        uVar6 = auStack_38._0_4_;
      }
      else {
        auVar5._12_4_ = 0;
        auVar5._0_12_ = *(undefined1 (*) [12])(iVar16 + 0xc);
        auStack_38 = auVar5 << 0x20;
        uStack_40._4_4_ = 0;
        uStack_40._0_4_ = 0;
        uVar6 = 0;
      }
      *(double *)param1[3] = dVar12;
      auVar3._8_8_ = dVar11;
      auVar3._0_8_ = dVar10;
      param1[2] = auVar3;
      auVar2._8_8_ = dVar9;
      auVar2._0_8_ = dVar8;
      param1[1] = auVar2;
      auVar1._1_7_ = uStack_77;
      auVar1[0] = 1;
      auVar1._8_8_ = dVar7;
      *param1 = auVar1;
      *(undefined4 *)(param1[3] + 8) = (undefined4)uStack_40;
      *(undefined4 *)(param1[3] + 0xc) = uStack_40._4_4_;
      *(undefined4 *)param1[4] = uVar6;
      *(undefined4 *)(param1[4] + 0xc) = auStack_38._12_4_;
      *(undefined8 *)(param1[4] + 4) = auStack_38._4_8_;
      uStack_40 = 0;
      auStack_38 = ZEXT816(0) << 0x20;
      param1[7][0] = 1;
      param1[6] = auStack_18;
      auVar4._1_7_ = uStack_27;
      auVar4[0] = uStack_28;
      auVar4._8_8_ = uStack_20;
      param1[5] = auVar4;
      puStack_4 = &uStack_40;
      unnamed_function_2775(&puStack_4);
      return;
    }
  }
  param1[7][0] = 0;
  (*param1)[0] = 0;
  return;
}



/* F2799   WASM index 2799  Address 0x802db8b7 */

void unnamed_function_2799(undefined4 *param1,char *param2)

{
  int *piVar1;
  int *piVar2;
  int param1_00;
  double dVar3;
  double dVar4;
  int iVar5;
  
  if (param2[0x70] == '\x01') {
    piVar1 = *(int **)(*(int *)*param1 + 8);
    if (piVar1[1] == 0) {
      param1_00 = 0;
    }
    else {
      if (*param2 == '\0') {
        piVar2 = (int *)*piVar1;
      }
      else {
        piVar2 = (int *)*piVar1;
        if (*(double *)(param2 + 8) != INFINITY) {
          iVar5 = 0;
          do {
            param1_00 = *(int *)(iVar5 + (int)piVar2);
            dVar3 = (*(double *)(param2 + 8) + *(double *)(param2 + 0x20)) * 0.5 -
                    *(double *)(param1_00 + 8);
            if ((((0.0 <= dVar3) &&
                 (dVar4 = (*(double *)(param2 + 0x18) + *(double *)(param2 + 0x30)) * 0.5 -
                          *(double *)(param1_00 + 0x10), 0.0 <= dVar4)) &&
                (dVar3 <= (*(double *)(param1_00 + 0x20) + -1.0) * *(double *)(param1_00 + 0x28)))
               && (dVar4 <= (*(double *)(param1_00 + 0x18) + -1.0) * *(double *)(param1_00 + 0x30)))
            goto code_r0x802db9cc;
            iVar5 = iVar5 + 8;
          } while (piVar1[1] << 3 != iVar5);
        }
      }
      param1_00 = *piVar2;
    }
code_r0x802db9cc:
    unnamed_function_2816(param1_00,param2);
  }
  return;
}


