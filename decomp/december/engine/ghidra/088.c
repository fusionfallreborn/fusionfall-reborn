
/* F8800   WASM index 8800  Address 0x80875b3b */

void unnamed_function_8800(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int aiStack_28 [2];
  undefined1 auStack_20 [16];
  undefined1 auStack_10 [4];
  undefined1 auStack_c [12];
  
  iVar4 = *param2;
  aiStack_28[0] = iVar4 + 0x94;
  unnamed_function_567(aiStack_28,*(undefined4 *)(iVar4 + 0x98));
  *(int *)(iVar4 + 0x94) = iVar4 + 0x98;
  *(undefined8 *)(iVar4 + 0x98) = 0;
  aiStack_28[0] = iVar4 + 0xa0;
  unnamed_function_522(aiStack_28,*(undefined4 *)(iVar4 + 0xa4));
  *(int *)(iVar4 + 0xa0) = iVar4 + 0xa4;
  *(undefined8 *)(iVar4 + 0xa4) = 0;
  _auStack_10 = ZEXT816(0);
  auStack_20 = ZEXT816(0);
  aiStack_28[0] = CONCAT31(aiStack_28[0]._1_3_,4);
  puVar2 = (undefined4 *)export::_Znwm(0x18);
  puVar2[5] = 0;
  *puVar2 = 0x1743b8;
  *(undefined1 (*) [16])(puVar2 + 1) = ZEXT816(0);
  auStack_c._0_4_ = puVar2;
  auStack_10 = (undefined1  [4])(puVar2 + 3);
  unnamed_function_240(iVar4 + 0xb0,aiStack_28);
  uVar1 = auStack_c._8_4_;
  if (((int *)auStack_c._8_4_ != (int *)0x0) &&
     (iVar5 = *(int *)(auStack_c._8_4_ + 4), *(int *)(auStack_c._8_4_ + 4) = iVar5 + -1, iVar5 == 0)
     ) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c._8_4_ + 8) * 4))(auStack_c._8_4_);
    iVar5 = *(int *)(uVar1 + 8);
    if ((iVar5 == 0) || (*(int *)(uVar1 + 8) = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  uVar1 = auStack_c._0_4_;
  if (((int *)auStack_c._0_4_ != (int *)0x0) &&
     (iVar5 = *(int *)(auStack_c._0_4_ + 4), *(int *)(auStack_c._0_4_ + 4) = iVar5 + -1, iVar5 == 0)
     ) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c._0_4_ + 8) * 4))(auStack_c._0_4_);
    iVar5 = *(int *)(uVar1 + 8);
    if ((iVar5 == 0) || (*(int *)(uVar1 + 8) = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  uVar1 = auStack_20._12_4_;
  if (((int *)auStack_20._12_4_ != (int *)0x0) &&
     (iVar5 = *(int *)(auStack_20._12_4_ + 4), *(int *)(auStack_20._12_4_ + 4) = iVar5 + -1,
     iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_20._12_4_ + 8) * 4))(auStack_20._12_4_);
    iVar5 = *(int *)(uVar1 + 8);
    if ((iVar5 == 0) || (*(int *)(uVar1 + 8) = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  _auStack_10 = ZEXT816(0);
  auStack_20 = ZEXT816(0);
  aiStack_28[0] = CONCAT31(aiStack_28[0]._1_3_,4);
  piVar3 = (int *)export::_Znwm(0x18);
  piVar3[5] = 0;
  *piVar3 = 0x1743b8;
  *(undefined1 (*) [16])(piVar3 + 1) = ZEXT816(0);
  auStack_c._0_4_ = piVar3;
  auStack_10 = (undefined1  [4])(piVar3 + 3);
  unnamed_function_8812(iVar4,aiStack_28,0.0);
  iVar4 = piVar3[1];
  piVar3[1] = iVar4 + -1;
  if (iVar4 == 0) {
    (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
    iVar4 = piVar3[2];
    if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F8801   WASM index 8801  Address 0x80875e41 */

undefined4 * unnamed_function_8801(undefined4 *param1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puStack_4;
  
  *param1 = 0x1c7664;
  piVar1 = (int *)param1[0x47];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[0x43];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[0x41];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[0x3f];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  puStack_4 = param1 + 0x36;
  unnamed_function_525(&puStack_4,param1[0x37]);
  piVar1 = (int *)param1[0x35];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[0x33];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[0x31];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  puStack_4 = param1 + 0x28;
  unnamed_function_522(&puStack_4,param1[0x29]);
  puStack_4 = param1 + 0x25;
  unnamed_function_567(&puStack_4,param1[0x26]);
  piVar1 = (int *)param1[0x20];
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
  piVar1 = (int *)param1[0x1b];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[0x19];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  unnamed_function_12899(param1 + 10);
  *param1 = 0x1c720c;
  puStack_4 = param1 + 7;
  unnamed_function_8687(&puStack_4,param1[8]);
  puStack_4 = param1 + 4;
  unnamed_function_8688(&puStack_4,param1[5]);
  if (*(char *)((int)param1 + 0xf) < '\0') {
    unnamed_function_14769(param1[1]);
  }
  return param1;
}



/* F8802   WASM index 8802  Address 0x808762c8 */

void unnamed_function_8802(undefined4 param1)

{
  undefined4 param1_00;
  
  param1_00 = unnamed_function_8801(param1);
  unnamed_function_14769(param1_00);
  return;
}



/* F8803   WASM index 8803  Address 0x808762d4 */

/* WARNING: Removing unreachable block (ram,0x808771c0) */
/* WARNING: Removing unreachable block (ram,0x80876f59) */
/* WARNING: Removing unreachable block (ram,0x80877806) */

void unnamed_function_8803(int param1,double param2)

{
  char cVar1;
  bool bVar2;
  undefined4 ******ppppppuVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  undefined4 in_register_20000004;
  undefined4 *puVar7;
  undefined1 (*pauVar8) [16];
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  int iVar12;
  undefined4 uVar13;
  undefined8 *puVar14;
  uint uVar15;
  double dVar16;
  double dVar17;
  longlong lVar18;
  double dVar19;
  double dVar20;
  int *piVar21;
  int *piVar22;
  char *pcVar23;
  int *piVar24;
  int *piVar25;
  int iVar26;
  uint uVar27;
  uint param1_00;
  undefined8 *puVar28;
  int iVar29;
  undefined8 uVar30;
  int *piVar31;
  uint uVar32;
  uint uVar33;
  int iVar34;
  uint uVar35;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined1 auStack_120 [8];
  undefined1 auStack_118 [16];
  undefined1 auStack_108 [4];
  undefined1 auStack_104 [12];
  undefined8 uStack_f8;
  undefined1 auStack_f0 [16];
  undefined4 uStack_e0;
  int *piStack_dc;
  undefined4 uStack_d8;
  int *piStack_d4;
  undefined4 uStack_d0;
  int *piStack_cc;
  undefined4 *****pppppuStack_c4;
  uint uStack_c0;
  char cStack_b9;
  undefined4 *****pppppuStack_b8;
  uint uStack_b4;
  char cStack_ad;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  char cStack_a1;
  undefined1 auStack_a0 [16];
  undefined1 auStack_90 [12];
  int *piStack_84;
  undefined8 uStack_80;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined8 uStack_70;
  undefined4 uStack_68;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined8 uStack_58;
  undefined4 uStack_50;
  undefined8 uStack_48;
  undefined4 uStack_40;
  undefined8 uStack_38;
  undefined4 uStack_30;
  undefined8 uStack_28;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  int *piStack_14;
  int iStack_10;
  char cStack_9;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  piVar31 = (int *)0x0;
  dVar17 = 0.0;
  dVar16 = import::h::now();
  if (5.0 < dVar16 * 0.001 - *(double *)(param1 + 0x88)) {
    dVar16 = import::h::now();
    *(double *)(param1 + 0x88) = dVar16 * 0.001;
    unnamed_function_8804(param1);
  }
  if (iRam001f541c == 0) {
    uStack_f8 = 0;
  }
  else {
    iVar34 = *(int *)(iRam001f541c + 0x264);
    piVar31 = *(int **)(iRam001f541c + 0x268);
    uStack_f8 = *(undefined8 *)(iRam001f541c + 0x264);
    if (piVar31 != (int *)0x0) {
      piVar31[1] = piVar31[1] + 1;
    }
    if ((iVar34 != 0) && (*(int *)(param1 + 0x7c) != iVar34)) {
      unnamed_function_8805(param1,&uStack_f8);
    }
  }
  _auStack_108 = ZEXT816(0);
  auStack_118 = ZEXT816(0);
  auStack_120[0] = 4;
  puVar7 = (undefined4 *)export::_Znwm(0x18);
  puVar7[5] = 0;
  *puVar7 = 0x1743b8;
  *(undefined1 (*) [16])(puVar7 + 1) = ZEXT816(0);
  iVar34 = iRam001f541c;
  auStack_104._0_4_ = puVar7;
  auStack_108 = (undefined1  [4])(puVar7 + 3);
  if (*(char *)(param1 + 0x90) != '\x01') goto code_r0x80877b70;
  if (iRam001f541c != 0) {
    iVar26 = *(int *)(iRam001f541c + 0x26c);
    if (iVar26 == 0) {
      uVar9 = 0;
    }
    else if (*(char *)(iVar26 + 0x698) == '\x01') {
      iVar26 = iVar26 + 0x660;
      iVar12 = unnamed_function_5749(iVar26);
      if (iVar12 == 0) {
        dVar16 = unnamed_function_5753(iVar26);
      }
      else {
        lVar18 = unnamed_function_5751(iVar26);
        dVar16 = (double)lVar18;
      }
      uVar9 = unnamed_function_5280(dVar16);
      in_register_20000004 = (undefined4)((ulonglong)dVar16 >> 0x20);
    }
    else {
      uVar9 = 0;
    }
    uVar30 = CONCAT44(in_register_20000004,&piStack_14);
    unnamed_function_8806(&piStack_14,param1,uVar9,0);
    in_register_20000004 = (undefined4)((ulonglong)uVar30 >> 0x20);
    if (iStack_10 == 0) {
      dVar17 = 117.0;
    }
    else {
      piVar25 = piStack_14 + iStack_10;
      piVar21 = (int *)(param1 + 0x98);
      piVar24 = piStack_14;
      do {
        uVar9 = (undefined4)((ulonglong)uVar30 >> 0x20);
        iVar26 = *piVar24;
        for (piVar22 = (int *)*piVar21; piVar22 != (int *)0x0; piVar22 = (int *)*piVar22) {
          while (piVar22[4] <= iVar26) {
            if (iVar26 == piVar22[4]) {
              if (piVar22 == piVar21) goto code_r0x808764e9;
              dVar16 = import::h::now();
              uVar9 = (undefined4)((ulonglong)uVar30 >> 0x20);
              if (dVar16 * 0.001 < *(double *)(piVar22 + 6)) goto code_r0x808764e9;
              goto code_r0x80876aee;
            }
            piVar22 = (int *)piVar22[1];
            if (piVar22 == (int *)0x0) goto code_r0x808764e9;
          }
        }
code_r0x808764e9:
        uVar30 = CONCAT44(uVar9,&uStack_28);
        unnamed_function_8807(&uStack_28,iVar26,0);
        iVar12 = uStack_28._4_4_;
        if (-1 < uStack_20._3_1_) {
          iVar12 = (int)uStack_20._3_1_;
        }
        if (iVar12 != 0) {
          uVar9 = (undefined4)((ulonglong)uVar30 >> 0x20);
          export::_ZNSt3__29to_stringEi(&uStack_48,iVar26);
          puVar14 = (undefined8 *)
                    export::
                    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                              (&uStack_48,0,0x165bcc,4);
          uStack_38 = *puVar14;
          *puVar14 = 0;
          uStack_30 = *(uint *)(puVar14 + 1);
          *(undefined4 *)(puVar14 + 1) = 0;
          dVar16 = 0.0;
          for (piVar22 = (int *)*piVar21; piVar22 != (int *)0x0; piVar22 = (int *)*piVar22) {
            while (piVar22[4] <= iVar26) {
              if (iVar26 == piVar22[4]) {
                if (piVar22 != piVar21) {
                  dVar16 = *(double *)(piVar22 + 6);
                  dVar19 = import::h::now();
                  dVar16 = dVar16 + dVar19 * -0.001;
                  if (dVar16 <= 0.0) {
                    dVar16 = 0.0;
                  }
                }
                goto code_r0x808765cd;
              }
              piVar22 = (int *)piVar22[1];
              if (piVar22 == (int *)0x0) goto code_r0x808765cd;
            }
          }
code_r0x808765cd:
          uStack_e0 = 0;
          piStack_dc = (int *)0x0;
          uStack_d8 = 0;
          piStack_d4 = (int *)0x0;
          uStack_d0 = 0;
          piStack_cc = (int *)0x0;
          auStack_f0._8_8_ = (double)iVar26;
          auStack_f0[0] = 2;
          unnamed_function_4956(auStack_a0,auStack_f0);
          piVar22 = piStack_cc;
          if ((piStack_cc != (int *)0x0) &&
             (iVar26 = piStack_cc[1], piStack_cc[1] = iVar26 + -1, iVar26 == 0)) {
            uVar30 = CONCAT44(uVar9,piStack_cc);
            (**(code **)((ulonglong)*(uint *)(*piStack_cc + 8) * 4))(uVar30);
            uVar9 = (undefined4)((ulonglong)uVar30 >> 0x20);
            iVar26 = piVar22[2];
            if ((iVar26 == 0) || (piVar22[2] = iVar26 + -1, iVar26 == 0)) {
              uVar30 = CONCAT44(uVar9,piVar22);
              (**(code **)((ulonglong)*(uint *)(*piVar22 + 0x10) * 4))(uVar30);
              uVar9 = (undefined4)((ulonglong)uVar30 >> 0x20);
            }
          }
          piVar22 = piStack_d4;
          if ((piStack_d4 != (int *)0x0) &&
             (iVar26 = piStack_d4[1], piStack_d4[1] = iVar26 + -1, iVar26 == 0)) {
            uVar30 = CONCAT44(uVar9,piStack_d4);
            (**(code **)((ulonglong)*(uint *)(*piStack_d4 + 8) * 4))(uVar30);
            uVar9 = (undefined4)((ulonglong)uVar30 >> 0x20);
            iVar26 = piVar22[2];
            if ((iVar26 == 0) || (piVar22[2] = iVar26 + -1, iVar26 == 0)) {
              uVar30 = CONCAT44(uVar9,piVar22);
              (**(code **)((ulonglong)*(uint *)(*piVar22 + 0x10) * 4))(uVar30);
              uVar9 = (undefined4)((ulonglong)uVar30 >> 0x20);
            }
          }
          piVar22 = piStack_dc;
          if ((piStack_dc != (int *)0x0) &&
             (iVar26 = piStack_dc[1], piStack_dc[1] = iVar26 + -1, iVar26 == 0)) {
            uVar30 = CONCAT44(uVar9,piStack_dc);
            (**(code **)((ulonglong)*(uint *)(*piStack_dc + 8) * 4))(uVar30);
            uVar9 = (undefined4)((ulonglong)uVar30 >> 0x20);
            iVar26 = piVar22[2];
            if ((iVar26 == 0) || (piVar22[2] = iVar26 + -1, iVar26 == 0)) {
              uVar30 = CONCAT44(uVar9,piVar22);
              (**(code **)((ulonglong)*(uint *)(*piVar22 + 0x10) * 4))(uVar30);
              uVar9 = (undefined4)((ulonglong)uVar30 >> 0x20);
            }
          }
          if (auStack_a0[0] == '\x05') {
            uStack_58 = 0x300138c31;
            uStack_128 = 0x300138c31;
            pcVar23 = (char *)unnamed_function_7014(auStack_a0,&uStack_128);
            if (*pcVar23 != '\x05') goto code_r0x8087680c;
            uStack_70 = 0x300138c31;
            uStack_130 = 0x300138c31;
            pauVar8 = (undefined1 (*) [16])unnamed_function_7014(auStack_a0,&uStack_130);
            auStack_f0 = *pauVar8;
            uStack_e0 = *(undefined4 *)pauVar8[1];
            piStack_dc = *(int **)(pauVar8[1] + 4);
            if (piStack_dc != (int *)0x0) {
              piStack_dc[1] = piStack_dc[1] + 1;
            }
            uStack_d8 = *(undefined4 *)(pauVar8[1] + 8);
            piStack_d4 = *(int **)(pauVar8[1] + 0xc);
            if (piStack_d4 != (int *)0x0) {
              piStack_d4[1] = piStack_d4[1] + 1;
            }
            uStack_d0 = *(undefined4 *)pauVar8[2];
            piVar22 = *(int **)(pauVar8[2] + 4);
            piStack_cc = piVar22;
            if (piVar22 == (int *)0x0) goto code_r0x8087684f;
            piVar22[1] = piVar22[1] + 1;
          }
          else {
code_r0x8087680c:
            uStack_d0 = 0;
            piStack_cc = (int *)0x0;
            uStack_e0 = 0;
            piStack_dc = (int *)0x0;
            uStack_d8 = 0;
            piStack_d4 = (int *)0x0;
            auStack_f0 = ZEXT816(0);
code_r0x8087684f:
            piVar22 = (int *)0x0;
          }
          piVar5 = piStack_d4;
          piVar4 = piStack_dc;
          piVar6 = uStack_80._4_4_;
          if ((uStack_80._4_4_ != (int *)0x0) &&
             (iVar26 = uStack_80._4_4_[1], uStack_80._4_4_[1] = iVar26 + -1, iVar26 == 0)) {
            uVar30 = CONCAT44(uVar9,uStack_80._4_4_);
            (**(code **)((ulonglong)*(uint *)(*uStack_80._4_4_ + 8) * 4))(uVar30);
            uVar9 = (undefined4)((ulonglong)uVar30 >> 0x20);
            iVar26 = piVar6[2];
            if ((iVar26 == 0) || (piVar6[2] = iVar26 + -1, iVar26 == 0)) {
              uVar30 = CONCAT44(uVar9,piVar6);
              (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(uVar30);
              uVar9 = (undefined4)((ulonglong)uVar30 >> 0x20);
            }
          }
          piVar6 = piStack_84;
          if ((piStack_84 != (int *)0x0) &&
             (iVar26 = piStack_84[1], piStack_84[1] = iVar26 + -1, iVar26 == 0)) {
            uVar30 = CONCAT44(uVar9,piStack_84);
            (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(uVar30);
            uVar9 = (undefined4)((ulonglong)uVar30 >> 0x20);
            iVar26 = piVar6[2];
            if ((iVar26 == 0) || (piVar6[2] = iVar26 + -1, iVar26 == 0)) {
              uVar30 = CONCAT44(uVar9,piVar6);
              (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(uVar30);
              uVar9 = (undefined4)((ulonglong)uVar30 >> 0x20);
            }
          }
          uVar10 = auStack_90._4_4_;
          if (((int *)auStack_90._4_4_ != (int *)0x0) &&
             (iVar26 = *(int *)(auStack_90._4_4_ + 4), *(int *)(auStack_90._4_4_ + 4) = iVar26 + -1,
             iVar26 == 0)) {
            uVar30 = CONCAT44(uVar9,auStack_90._4_4_);
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_90._4_4_ + 8) * 4))(uVar30);
            uVar9 = (undefined4)((ulonglong)uVar30 >> 0x20);
            iVar26 = *(int *)(uVar10 + 8);
            if ((iVar26 == 0) || (*(int *)(uVar10 + 8) = iVar26 + -1, iVar26 == 0)) {
              uVar30 = CONCAT44(uVar9,uVar10);
              (**(code **)((ulonglong)*(uint *)(*(int *)uVar10 + 0x10) * 4))(uVar30);
              uVar9 = (undefined4)((ulonglong)uVar30 >> 0x20);
            }
          }
          uVar30 = CONCAT44(uVar9,auStack_120);
          unnamed_function_8808
                    (auStack_120,&uStack_38,dVar17 * 30.0 + 117.0,72.0,&uStack_28,dVar16,auStack_f0)
          ;
          if ((piVar22 != (int *)0x0) &&
             (iVar26 = piVar22[1], piVar22[1] = iVar26 + -1, iVar26 == 0)) {
            uVar30 = CONCAT44((int)((ulonglong)uVar30 >> 0x20),piVar22);
            (**(code **)((ulonglong)*(uint *)(*piVar22 + 8) * 4))(uVar30);
            iVar26 = piVar22[2];
            if ((iVar26 == 0) || (piVar22[2] = iVar26 + -1, iVar26 == 0)) {
              uVar30 = CONCAT44((int)((ulonglong)uVar30 >> 0x20),piVar22);
              (**(code **)((ulonglong)*(uint *)(*piVar22 + 0x10) * 4))(uVar30);
            }
          }
          if ((piVar5 != (int *)0x0) && (iVar26 = piVar5[1], piVar5[1] = iVar26 + -1, iVar26 == 0))
          {
            uVar30 = CONCAT44((int)((ulonglong)uVar30 >> 0x20),piVar5);
            (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(uVar30);
            iVar26 = piVar5[2];
            if ((iVar26 == 0) || (piVar5[2] = iVar26 + -1, iVar26 == 0)) {
              uVar30 = CONCAT44((int)((ulonglong)uVar30 >> 0x20),piVar5);
              (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar30);
            }
          }
          if ((piVar4 != (int *)0x0) && (iVar26 = piVar4[1], piVar4[1] = iVar26 + -1, iVar26 == 0))
          {
            uVar30 = CONCAT44((int)((ulonglong)uVar30 >> 0x20),piVar4);
            (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(uVar30);
            iVar26 = piVar4[2];
            if ((iVar26 == 0) || (piVar4[2] = iVar26 + -1, iVar26 == 0)) {
              uVar30 = CONCAT44((int)((ulonglong)uVar30 >> 0x20),piVar4);
              (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(uVar30);
            }
          }
          if ((int)uStack_30 < 0) {
            uVar30 = CONCAT44((int)((ulonglong)uVar30 >> 0x20),(undefined8 *)uStack_38);
            unnamed_function_14769((undefined8 *)uStack_38);
          }
          if ((int)uStack_40 < 0) {
            uVar30 = CONCAT44((int)((ulonglong)uVar30 >> 0x20),(undefined8 *)uStack_48);
            unnamed_function_14769((undefined8 *)uStack_48);
          }
        }
        if (uStack_20._3_1_ < '\0') {
          uVar30 = CONCAT44((int)((ulonglong)uVar30 >> 0x20),(undefined4)uStack_28);
          unnamed_function_14769((undefined4)uStack_28);
        }
        dVar17 = dVar17 + 1.0;
code_r0x80876aee:
        in_register_20000004 = (undefined4)((ulonglong)uVar30 >> 0x20);
        piVar24 = piVar24 + 1;
      } while (piVar24 != piVar25);
      dVar17 = dVar17 * 30.0 + 117.0;
    }
    if (piStack_14 != (int *)0x0) {
      iStack_10 = 0;
      unnamed_function_14769(piStack_14);
    }
    iVar26 = unnamed_function_8809
                       (auStack_120,dVar17,0x13e52b,0x138a38,
                        *(double *)(iVar34 + 0x70) - *(double *)(iVar34 + 0x78),
                        *(double *)(iVar34 + 0x80));
    dVar16 = dVar17 + 30.0;
    if (iVar26 == 0) {
      dVar16 = dVar17;
    }
    if (*(int *)(iVar34 + 0x234) == 0) {
code_r0x80876bcb:
      dVar17 = 0.0;
      dVar19 = 0.0;
    }
    else {
      unnamed_function_13461(auStack_a0,*(int *)(iVar34 + 0x234));
      if ((auStack_90[0] & 1) == 0) goto code_r0x80876bcb;
      dVar17 = (double)auStack_a0._8_8_;
      dVar19 = (double)auStack_a0._0_8_;
    }
    iVar26 = unnamed_function_8809(auStack_120,dVar16,0x13f660,0x13d70c,dVar19,dVar17);
    dVar17 = dVar16 + 30.0;
    if (iVar26 == 0) {
      dVar17 = dVar16;
    }
    if (*(int *)(iVar34 + 0x230) == 0) {
code_r0x80876c27:
      dVar16 = 0.0;
      dVar19 = 0.0;
    }
    else {
      unnamed_function_13666(auStack_a0,*(int *)(iVar34 + 0x230));
      if ((auStack_90[0] & 1) == 0) goto code_r0x80876c27;
      dVar16 = (double)auStack_a0._8_8_;
      dVar19 = (double)auStack_a0._0_8_;
    }
    unnamed_function_8809(auStack_120,dVar17,0x13f83a,0x13960a,dVar19,dVar16);
  }
  iVar34 = iRam001f541c;
  if ((iRam001f541c != 0) && (iVar26 = *(int *)(iRam001f541c + 0x218), iVar26 != 0)) {
    pcVar23 = *(char **)(iVar26 + 0xe8);
    iVar12 = *(int *)(iVar26 + 0xe4);
    piVar24 = *(int **)(iVar26 + 0xec);
    if (piVar24 != (int *)0x0) {
      piVar24[1] = piVar24[1] + 1;
    }
    if ((((iVar12 != 0) && (pcVar23 != (char *)0x0)) && (*pcVar23 == '\x01')) &&
       ((iRam001f541c != 0 && (*(int *)(iRam001f541c + 0x224) != 0)))) {
      uVar9 = 1;
      if (*(char *)(iVar12 + 8) == '\0') {
        uVar9 = 2;
      }
      iVar26 = unnamed_function_13036
                         (*(int *)(iRam001f541c + 0x224),uVar9,*(undefined4 *)(iVar12 + 4));
      if (iVar26 != 0) {
        unnamed_function_8806(auStack_f0,param1,iVar26,1);
        dVar17 = dRam001de1b0;
        uVar9 = auStack_f0._4_4_;
        dVar16 = 40.0;
        cVar1 = *(char *)(iVar12 + 8);
        if (((cVar1 != '\0') && (iVar34 = *(int *)(iVar34 + 0x184), iVar34 != 0)) &&
           ((uVar33 = *(uint *)(iVar34 + 0x14), uVar33 != 0 && (*(int *)(iVar34 + 0x1c) != 0)))) {
          iVar26 = *(int *)(iVar12 + 4);
          auStack_a0._0_8_ = (longlong)iVar26;
          uVar27 = export::_ZNSt3__213__hash_memoryEPKvm(auStack_a0,8);
          uVar15 = uVar27 & uVar33 - 1;
          uVar35 = popcnt(uVar33);
          if ((1 < uVar35) && (uVar15 = uVar27, uVar33 <= uVar27)) {
            uVar15 = uVar27 % uVar33;
          }
          piVar25 = *(int **)(*(int *)(iVar34 + 0x10) + uVar15 * 4);
          if ((piVar25 != (int *)0x0) && (piVar25 = (int *)*piVar25, piVar25 != (int *)0x0)) {
            do {
              uVar32 = piVar25[1];
              if (uVar27 == uVar32) {
                if (*(longlong *)(piVar25 + 2) == (longlong)iVar26) {
                  dVar16 = 74.0;
                  if (*(int *)(*(int *)(iVar34 + 4) + piVar25[4] * 0x10 + 8) == 0) {
                    dVar16 = 40.0;
                  }
                  break;
                }
              }
              else {
                if (uVar35 < 2) {
                  uVar32 = uVar32 & uVar33 - 1;
                }
                else if (uVar33 <= uVar32) {
                  uVar32 = uVar32 % uVar33;
                }
                if (uVar32 != uVar15) break;
              }
              piVar25 = (int *)*piVar25;
            } while (piVar25 != (int *)0x0);
          }
        }
        puVar7 = (undefined4 *)auStack_f0._0_4_;
        if (uVar9 != 0) {
          uVar10 = 1;
          if (cVar1 == '\0') {
            uVar10 = 2;
          }
          iVar34 = uVar9 << 2;
          dVar19 = 0.0;
          do {
            uVar11 = *puVar7;
            iVar26 = unnamed_function_8810(param1,uVar10,*(undefined4 *)(iVar12 + 4),uVar11);
            if (iVar26 == 0) {
              unnamed_function_8807(&piStack_14,uVar11,1);
              iVar26 = iStack_10;
              if (-1 < cStack_9) {
                iVar26 = (int)cStack_9;
              }
              if (iVar26 != 0) {
                export::_ZNSt3__29to_stringEi(&uStack_ac,uVar10);
                puVar14 = (undefined8 *)
                          export::
                          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                                    (&uStack_ac,0,0x165b2c,2);
                uVar30 = *puVar14;
                *puVar14 = 0;
                uVar33 = *(uint *)(puVar14 + 1);
                *(undefined4 *)(puVar14 + 1) = 0;
                uVar15 = (uVar33 & 0x7fffffff) - 1;
                uStack_68._3_1_ = (char)(uVar33 >> 0x18);
                uVar27 = (uint)uStack_68._3_1_;
                bVar2 = -1 < (int)uVar27;
                if (bVar2) {
                  uVar15 = 10;
                }
                uStack_70._4_4_ = (uint)((ulonglong)uVar30 >> 0x20);
                uVar35 = uStack_70._4_4_;
                if (bVar2) {
                  uVar35 = uVar27;
                }
                uStack_70 = uVar30;
                uStack_68 = uVar33;
                if (uVar15 == uVar35) {
                  if (0x7fffffed < (int)uVar15) {
code_r0x80877cd6:
                    unnamed_function_209();
                    do {
                      halt_trap();
                    } while( true );
                  }
                  uVar35 = uVar15 + 1;
                  uVar33 = uVar35;
                  if (uVar35 <= uVar15 << 1) {
                    uVar33 = uVar15 << 1;
                  }
                  uVar32 = 0x7ffffff0;
                  if (uVar15 < 0x3fffffe8) {
                    uVar32 = (uVar33 & 0x7ffffff0) + 0x10;
                  }
                  iVar26 = export::_Znwm(uVar32);
                  if (uVar15 != 0) {
                    puVar14 = (undefined8 *)uStack_70;
                    if (bVar2) {
                      puVar14 = &uStack_70;
                    }
                    memory_copy(0,0,uVar15,puVar14,iVar26);
                  }
                  *(undefined1 *)(iVar26 + uVar35) = 0;
                  *(undefined1 *)(uVar15 + iVar26) = 0x3a;
                  if ((int)uVar27 < 0) {
                    unnamed_function_14769((undefined8 *)uStack_70);
                  }
                  uStack_70 = CONCAT44(uVar35,iVar26);
                  uStack_68 = uVar32 | 0x80000000;
                }
                else {
                  uStack_70._0_4_ = (undefined8 *)uVar30;
                  puVar14 = (undefined8 *)uStack_70;
                  if (bVar2) {
                    puVar14 = &uStack_70;
                  }
                  *(undefined1 *)((int)puVar14 + uVar35) = 0x3a;
                  iVar26 = uVar35 + 1;
                  if ((int)uStack_68 < 0) {
                    uStack_70 = CONCAT44(iVar26,(undefined8 *)uStack_70);
                  }
                  else {
                    uStack_68 = CONCAT13((char)iVar26,(undefined3)uStack_68) & 0x7fffffff;
                  }
                  *(undefined1 *)(iVar26 + (int)puVar14) = 0;
                }
                uStack_50 = uStack_68;
                uStack_58 = uStack_70;
                uStack_70 = 0;
                uStack_68 = 0;
                export::_ZNSt3__29to_stringEi(&pppppuStack_b8,*(undefined4 *)(iVar12 + 4));
                uVar33 = uStack_b4;
                ppppppuVar3 = (undefined4 ******)pppppuStack_b8;
                if (-1 < cStack_ad) {
                  uVar33 = (int)cStack_ad;
                  ppppppuVar3 = &pppppuStack_b8;
                }
                iVar26 = (uStack_50 & 0x7fffffff) - 1;
                bVar2 = -1 < uStack_50._3_1_;
                if (bVar2) {
                  iVar26 = 10;
                }
                iVar29 = uStack_58._4_4_;
                if (bVar2) {
                  iVar29 = (int)uStack_50._3_1_;
                }
                if ((uint)(iVar26 - iVar29) < uVar33) {
                  export::
                  _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                            (&uStack_58,iVar26,(uVar33 + iVar29) - iVar26,iVar29,iVar29,0,uVar33,
                             ppppppuVar3);
                }
                else if (uVar33 != 0) {
                  puVar14 = (undefined8 *)uStack_58;
                  if (bVar2) {
                    puVar14 = &uStack_58;
                  }
                  if (uVar33 != 0) {
                    memory_copy(0,0,uVar33,ppppppuVar3,iVar29 + (int)puVar14);
                  }
                  iVar29 = uVar33 + iVar29;
                  if ((int)uStack_50 < 0) {
                    uStack_58 = CONCAT44(iVar29,(undefined8 *)uStack_58);
                  }
                  else {
                    uStack_50 = CONCAT13((char)iVar29,(undefined3)uStack_50) & 0x7fffffff;
                  }
                  *(undefined1 *)(iVar29 + (int)puVar14) = 0;
                }
                uVar33 = uStack_50;
                uVar30 = uStack_58;
                uStack_40 = uStack_50;
                uStack_48 = uStack_58;
                uStack_58 = 0;
                uStack_50 = 0;
                uVar15 = (uVar33 & 0x7fffffff) - 1;
                uStack_40._3_1_ = (char)(uVar33 >> 0x18);
                uVar27 = (uint)uStack_40._3_1_;
                bVar2 = -1 < (int)uVar27;
                if (bVar2) {
                  uVar15 = 10;
                }
                uStack_48._4_4_ = (uint)((ulonglong)uVar30 >> 0x20);
                uVar35 = uStack_48._4_4_;
                if (bVar2) {
                  uVar35 = uVar27;
                }
                uStack_48 = uVar30;
                uStack_40 = uVar33;
                if (uVar15 == uVar35) {
                  if (0x7fffffed < (int)uVar15) goto code_r0x80877cd6;
                  uVar35 = uVar15 + 1;
                  uVar33 = uVar35;
                  if (uVar35 <= uVar15 << 1) {
                    uVar33 = uVar15 << 1;
                  }
                  uVar32 = 0x7ffffff0;
                  if (uVar15 < 0x3fffffe8) {
                    uVar32 = (uVar33 & 0x7ffffff0) + 0x10;
                  }
                  iVar26 = export::_Znwm(uVar32);
                  if (uVar15 != 0) {
                    puVar14 = (undefined8 *)uStack_48;
                    if (bVar2) {
                      puVar14 = &uStack_48;
                    }
                    memory_copy(0,0,uVar15,puVar14,iVar26);
                  }
                  *(undefined1 *)(iVar26 + uVar35) = 0;
                  *(undefined1 *)(uVar15 + iVar26) = 0x3a;
                  if ((int)uVar27 < 0) {
                    unnamed_function_14769((undefined8 *)uStack_48);
                  }
                  uStack_48 = CONCAT44(uVar35,iVar26);
                  uStack_40 = uVar32 | 0x80000000;
                }
                else {
                  uStack_48._0_4_ = (undefined8 *)uVar30;
                  puVar14 = (undefined8 *)uStack_48;
                  if (bVar2) {
                    puVar14 = &uStack_48;
                  }
                  *(undefined1 *)((int)puVar14 + uVar35) = 0x3a;
                  iVar26 = uVar35 + 1;
                  if ((int)uStack_40 < 0) {
                    uStack_48 = CONCAT44(iVar26,(undefined8 *)uStack_48);
                  }
                  else {
                    uStack_40 = CONCAT13((char)iVar26,(undefined3)uStack_40) & 0x7fffffff;
                  }
                  *(undefined1 *)(iVar26 + (int)puVar14) = 0;
                }
                uStack_30 = uStack_40;
                uStack_38 = uStack_48;
                uStack_48 = 0;
                uStack_40 = 0;
                export::_ZNSt3__29to_stringEi(&pppppuStack_c4,uVar11);
                uVar33 = uStack_c0;
                ppppppuVar3 = (undefined4 ******)pppppuStack_c4;
                if (-1 < cStack_b9) {
                  uVar33 = (int)cStack_b9;
                  ppppppuVar3 = &pppppuStack_c4;
                }
                iVar26 = (uStack_30 & 0x7fffffff) - 1;
                bVar2 = -1 < uStack_30._3_1_;
                if (bVar2) {
                  iVar26 = 10;
                }
                iVar29 = uStack_38._4_4_;
                if (bVar2) {
                  iVar29 = (int)uStack_30._3_1_;
                }
                if ((uint)(iVar26 - iVar29) < uVar33) {
                  export::
                  _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                            (&uStack_38,iVar26,(uVar33 + iVar29) - iVar26,iVar29,iVar29,0,uVar33,
                             ppppppuVar3);
                }
                else if (uVar33 != 0) {
                  puVar14 = (undefined8 *)uStack_38;
                  if (bVar2) {
                    puVar14 = &uStack_38;
                  }
                  if (uVar33 != 0) {
                    memory_copy(0,0,uVar33,ppppppuVar3,iVar29 + (int)puVar14);
                  }
                  iVar29 = uVar33 + iVar29;
                  if ((int)uStack_30 < 0) {
                    uStack_38 = CONCAT44(iVar29,(undefined8 *)uStack_38);
                  }
                  else {
                    uStack_30 = CONCAT13((char)iVar29,(undefined3)uStack_30) & 0x7fffffff;
                  }
                  *(undefined1 *)(iVar29 + (int)puVar14) = 0;
                }
                uStack_20 = uStack_30;
                uStack_28 = uStack_38;
                uStack_38 = 0;
                uStack_30 = 0;
                dVar20 = unnamed_function_8811(param1,uVar10,*(undefined4 *)(iVar12 + 4),uVar11);
                uStack_80 = 0;
                _auStack_90 = ZEXT816(0);
                auStack_a0 = ZEXT816(0);
                unnamed_function_8808
                          (auStack_120,&uStack_28,
                           dVar19 * 26.0 + (double)(uint)uVar9 * -10.5 + FLOOR(dVar17 * 0.5) + 65.0,
                           dVar16,&piStack_14,dVar20,auStack_a0);
                if ((int)uStack_20 < 0) {
                  unnamed_function_14769((undefined4)uStack_28);
                }
                if (cStack_b9 < '\0') {
                  unnamed_function_14769(pppppuStack_c4);
                }
                if ((int)uStack_30 < 0) {
                  unnamed_function_14769((undefined8 *)uStack_38);
                }
                if (cStack_ad < '\0') {
                  unnamed_function_14769(pppppuStack_b8);
                }
                if ((int)uStack_50 < 0) {
                  unnamed_function_14769((undefined8 *)uStack_58);
                }
                if (cStack_a1 < '\0') {
                  unnamed_function_14769(uStack_ac);
                }
              }
              if (cStack_9 < '\0') {
                unnamed_function_14769(piStack_14);
              }
              dVar19 = dVar19 + 1.0;
            }
            puVar7 = puVar7 + 1;
            iVar34 = iVar34 + -4;
          } while (iVar34 != 0);
          puVar7 = (undefined4 *)auStack_f0._0_4_;
        }
        if (puVar7 != (undefined4 *)0x0) {
          auStack_f0._4_4_ = 0;
          unnamed_function_14769(puVar7);
        }
      }
    }
    if ((piVar24 != (int *)0x0) && (iVar34 = piVar24[1], piVar24[1] = iVar34 + -1, iVar34 == 0)) {
      uVar30 = CONCAT44(in_register_20000004,piVar24);
      (**(code **)((ulonglong)*(uint *)(*piVar24 + 8) * 4))(uVar30);
      in_register_20000004 = (undefined4)((ulonglong)uVar30 >> 0x20);
      iVar34 = piVar24[2];
      if ((iVar34 == 0) || (piVar24[2] = iVar34 + -1, iVar34 == 0)) {
        uVar30 = CONCAT44(in_register_20000004,piVar24);
        (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(uVar30);
        in_register_20000004 = (undefined4)((ulonglong)uVar30 >> 0x20);
      }
    }
  }
  iVar26 = param1 + 0xb0;
  iVar34 = unnamed_function_7011(iVar26);
  if (iVar34 != 0) {
    uVar33 = 0;
    do {
      uVar9 = unnamed_function_7012(iVar26,uVar33);
      uStack_a8 = 2;
      uStack_ac = 0x146670;
      uStack_138 = 0x200146670;
      uVar10 = unnamed_function_7014(uVar9,&uStack_138);
      iVar34 = unnamed_function_7010(uVar10);
      if (iVar34 != 0) {
        uStack_b4 = 5;
        pppppuStack_b8 = (undefined4 ******)0x1354f7;
        uStack_140 = 0x5001354f7;
        uVar10 = unnamed_function_7014(uVar9,&uStack_140);
        iVar34 = unnamed_function_7010(uVar10);
        if (iVar34 != 0) {
          uStack_c0 = 2;
          pppppuStack_c4 = (undefined4 ******)0x146670;
          uStack_148 = 0x200146670;
          uVar10 = unnamed_function_7014(uVar9,&uStack_148);
          iVar34 = unnamed_function_5749(uVar10);
          if (iVar34 == 0) {
            dVar17 = unnamed_function_5753(uVar10);
          }
          else {
            lVar18 = unnamed_function_5751(uVar10);
            dVar17 = (double)lVar18;
          }
          uVar10 = unnamed_function_5280(dVar17);
          uStack_4 = 5;
          uStack_8 = 0x1354f7;
          uStack_150 = 0x5001354f7;
          uVar11 = unnamed_function_7014(uVar9,&uStack_150);
          iVar34 = unnamed_function_5749(uVar11);
          if (iVar34 == 0) {
            dVar17 = unnamed_function_5753(uVar11);
          }
          else {
            lVar18 = unnamed_function_5751(uVar11);
            dVar17 = (double)lVar18;
          }
          uVar11 = unnamed_function_5280(dVar17);
          in_register_20000004 = (undefined4)((ulonglong)dVar17 >> 0x20);
          unnamed_function_8806(auStack_f0,param1,uVar11,0);
          puVar7 = (undefined4 *)auStack_f0._0_4_;
          if (auStack_f0._4_4_ != 0) {
            iVar34 = auStack_f0._4_4_ << 2;
            dVar17 = 0.0;
            do {
              uVar11 = *puVar7;
              iVar12 = unnamed_function_8810(param1,1,uVar10,uVar11);
              if (iVar12 == 0) {
                unnamed_function_8807(&piStack_14,uVar11,0);
                uStack_18 = 1;
                uStack_1c = 0x12f853;
                uStack_158 = 0x10012f853;
                uVar13 = unnamed_function_7014(uVar9,&uStack_158);
                dVar16 = unnamed_function_5753(uVar13);
                iVar12 = iStack_10;
                if (-1 < cStack_9) {
                  iVar12 = (int)cStack_9;
                }
                if (iVar12 != 0) {
                  uStack_5c = 2;
                  uStack_60 = 0x146670;
                  uStack_160 = 0x200146670;
                  uVar13 = unnamed_function_7014(uVar9,&uStack_160);
                  unnamed_function_5761(&uStack_58,uVar13);
                  puVar14 = (undefined8 *)
                            export::
                            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                                      (&uStack_58,0,0x165c1a,2);
                  uVar30 = *puVar14;
                  *puVar14 = 0;
                  uVar15 = *(uint *)(puVar14 + 1);
                  *(undefined4 *)(puVar14 + 1) = 0;
                  uVar27 = (uVar15 & 0x7fffffff) - 1;
                  uStack_40._3_1_ = (char)(uVar15 >> 0x18);
                  uVar35 = (uint)uStack_40._3_1_;
                  bVar2 = -1 < (int)uVar35;
                  if (bVar2) {
                    uVar27 = 10;
                  }
                  uStack_48._4_4_ = (uint)((ulonglong)uVar30 >> 0x20);
                  uVar32 = uStack_48._4_4_;
                  if (bVar2) {
                    uVar32 = uVar35;
                  }
                  uStack_48 = uVar30;
                  uStack_40 = uVar15;
                  if (uVar27 == uVar32) {
                    if (0x7fffffed < (int)uVar27) goto code_r0x80877cd6;
                    uVar32 = uVar27 + 1;
                    uVar15 = uVar32;
                    if (uVar32 <= uVar27 << 1) {
                      uVar15 = uVar27 << 1;
                    }
                    param1_00 = 0x7ffffff0;
                    if (uVar27 < 0x3fffffe8) {
                      param1_00 = (uVar15 & 0x7ffffff0) + 0x10;
                    }
                    iVar12 = export::_Znwm(param1_00);
                    if (uVar27 != 0) {
                      puVar14 = (undefined8 *)uStack_48;
                      if (bVar2) {
                        puVar14 = &uStack_48;
                      }
                      memory_copy(0,0,uVar27,puVar14,iVar12);
                    }
                    *(undefined1 *)(iVar12 + uVar32) = 0;
                    *(undefined1 *)(iVar12 + uVar27) = 0x3a;
                    if ((int)uVar35 < 0) {
                      unnamed_function_14769((undefined8 *)uStack_48);
                    }
                    uStack_48 = CONCAT44(uVar32,iVar12);
                    uStack_40 = param1_00 | 0x80000000;
                  }
                  else {
                    uStack_48._0_4_ = (undefined8 *)uVar30;
                    puVar14 = (undefined8 *)uStack_48;
                    if (bVar2) {
                      puVar14 = &uStack_48;
                    }
                    *(undefined1 *)((int)puVar14 + uVar32) = 0x3a;
                    iVar12 = uVar32 + 1;
                    if ((int)uStack_40 < 0) {
                      uStack_48 = CONCAT44(iVar12,(undefined8 *)uStack_48);
                    }
                    else {
                      uStack_40 = CONCAT13((char)iVar12,(undefined3)uStack_40) & 0x7fffffff;
                    }
                    *(undefined1 *)(iVar12 + (int)puVar14) = 0;
                  }
                  uStack_30 = uStack_40;
                  uStack_38 = uStack_48;
                  uStack_48 = 0;
                  uStack_40 = 0;
                  export::_ZNSt3__29to_stringEi(&uStack_70,uVar11);
                  uVar15 = (uint)uStack_68._3_1_;
                  puVar14 = (undefined8 *)uStack_70;
                  if (-1 < (int)uVar15) {
                    puVar14 = &uStack_70;
                  }
                  uVar27 = uStack_70._4_4_;
                  if (-1 < (int)uVar15) {
                    uVar27 = uVar15;
                  }
                  iVar12 = (uStack_30 & 0x7fffffff) - 1;
                  bVar2 = -1 < uStack_30._3_1_;
                  if (bVar2) {
                    iVar12 = 10;
                  }
                  iVar29 = uStack_38._4_4_;
                  if (bVar2) {
                    iVar29 = (int)uStack_30._3_1_;
                  }
                  if ((uint)(iVar12 - iVar29) < uVar27) {
                    export::
                    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                              (&uStack_38,iVar12,(iVar29 + uVar27) - iVar12,iVar29,iVar29,0,uVar27,
                               puVar14);
                  }
                  else if (uVar27 != 0) {
                    puVar28 = (undefined8 *)uStack_38;
                    if (bVar2) {
                      puVar28 = &uStack_38;
                    }
                    if (uVar27 != 0) {
                      memory_copy(0,0,uVar27,puVar14,iVar29 + (int)puVar28);
                    }
                    iVar29 = iVar29 + uVar27;
                    if ((int)uStack_30 < 0) {
                      uStack_38 = CONCAT44(iVar29,(undefined8 *)uStack_38);
                    }
                    else {
                      uStack_30 = CONCAT13((char)iVar29,(undefined3)uStack_30) & 0x7fffffff;
                    }
                    *(undefined1 *)(iVar29 + (int)puVar28) = 0;
                  }
                  uStack_74 = 1;
                  uStack_78 = 0x12f06b;
                  uStack_20 = uStack_30;
                  uStack_28 = uStack_38;
                  uStack_38 = 0;
                  uStack_30 = 0;
                  uStack_168 = 0x10012f06b;
                  uVar13 = unnamed_function_7014(uVar9,&uStack_168);
                  dVar19 = unnamed_function_5753(uVar13);
                  dVar20 = unnamed_function_8811(param1,1,uVar10,uVar11);
                  uStack_80 = 0;
                  _auStack_90 = ZEXT816(0);
                  auStack_a0 = ZEXT816(0);
                  unnamed_function_8808
                            (auStack_120,&uStack_28,dVar17 * 30.0 + dVar16,dVar19,&piStack_14,dVar20
                             ,auStack_a0);
                  if ((int)uStack_20 < 0) {
                    unnamed_function_14769((undefined4)uStack_28);
                  }
                  if ((int)uStack_68 < 0) {
                    unnamed_function_14769((undefined8 *)uStack_70);
                  }
                  if ((int)uStack_30 < 0) {
                    unnamed_function_14769((undefined8 *)uStack_38);
                  }
                  if ((int)uStack_50 < 0) {
                    unnamed_function_14769((undefined8 *)uStack_58);
                  }
                }
                if (cStack_9 < '\0') {
                  unnamed_function_14769(piStack_14);
                }
                dVar17 = dVar17 + 1.0;
              }
              puVar7 = puVar7 + 1;
              iVar34 = iVar34 + -4;
            } while (iVar34 != 0);
            puVar7 = (undefined4 *)auStack_f0._0_4_;
          }
          if (puVar7 != (undefined4 *)0x0) {
            auStack_f0._4_4_ = 0;
            unnamed_function_14769(puVar7);
          }
        }
      }
      uVar15 = unnamed_function_7011(iVar26);
      uVar33 = uVar33 + 1;
    } while (uVar33 < uVar15);
  }
code_r0x80877b70:
  unnamed_function_8812(param1,auStack_120,param2);
  uVar9 = auStack_104._8_4_;
  if (((int *)auStack_104._8_4_ != (int *)0x0) &&
     (iVar34 = *(int *)(auStack_104._8_4_ + 4), *(int *)(auStack_104._8_4_ + 4) = iVar34 + -1,
     iVar34 == 0)) {
    uVar30 = CONCAT44(in_register_20000004,auStack_104._8_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_104._8_4_ + 8) * 4))(uVar30);
    in_register_20000004 = (undefined4)((ulonglong)uVar30 >> 0x20);
    iVar34 = *(int *)(uVar9 + 8);
    if ((iVar34 == 0) || (*(int *)(uVar9 + 8) = iVar34 + -1, iVar34 == 0)) {
      uVar30 = CONCAT44(in_register_20000004,uVar9);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar30);
      in_register_20000004 = (undefined4)((ulonglong)uVar30 >> 0x20);
    }
  }
  uVar9 = auStack_104._0_4_;
  if (((int *)auStack_104._0_4_ != (int *)0x0) &&
     (iVar34 = *(int *)(auStack_104._0_4_ + 4), *(int *)(auStack_104._0_4_ + 4) = iVar34 + -1,
     iVar34 == 0)) {
    uVar30 = CONCAT44(in_register_20000004,auStack_104._0_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_104._0_4_ + 8) * 4))(uVar30);
    in_register_20000004 = (undefined4)((ulonglong)uVar30 >> 0x20);
    iVar34 = *(int *)(uVar9 + 8);
    if ((iVar34 == 0) || (*(int *)(uVar9 + 8) = iVar34 + -1, iVar34 == 0)) {
      uVar30 = CONCAT44(in_register_20000004,uVar9);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar30);
      in_register_20000004 = (undefined4)((ulonglong)uVar30 >> 0x20);
    }
  }
  uVar9 = auStack_118._12_4_;
  if (((int *)auStack_118._12_4_ != (int *)0x0) &&
     (iVar34 = *(int *)(auStack_118._12_4_ + 4), *(int *)(auStack_118._12_4_ + 4) = iVar34 + -1,
     iVar34 == 0)) {
    uVar30 = CONCAT44(in_register_20000004,auStack_118._12_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_118._12_4_ + 8) * 4))(uVar30);
    in_register_20000004 = (undefined4)((ulonglong)uVar30 >> 0x20);
    iVar34 = *(int *)(uVar9 + 8);
    if ((iVar34 == 0) || (*(int *)(uVar9 + 8) = iVar34 + -1, iVar34 == 0)) {
      uVar30 = CONCAT44(in_register_20000004,uVar9);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar30);
      in_register_20000004 = (undefined4)((ulonglong)uVar30 >> 0x20);
    }
  }
  if ((piVar31 != (int *)0x0) && (iVar34 = piVar31[1], piVar31[1] = iVar34 + -1, iVar34 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar31 + 8) * 4))(CONCAT44(in_register_20000004,piVar31));
    iVar34 = piVar31[2];
    if ((iVar34 == 0) || (piVar31[2] = iVar34 + -1, iVar34 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar31 + 0x10) * 4))(piVar31);
    }
  }
  return;
}



/* F8804   WASM index 8804  Address 0x80877cdd */

void unnamed_function_8804(int param1)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  double dVar4;
  int *piVar5;
  int *piVar6;
  
  dVar4 = import::h::now();
  piVar2 = *(int **)(param1 + 0xa0);
  while (piVar2 != (int *)(param1 + 0xa4)) {
    piVar5 = (int *)piVar2[1];
    if (*(double *)(piVar2 + 8) <= dVar4 * 0.001) {
      piVar3 = piVar2;
      if (piVar5 == (int *)0x0) {
        do {
          piVar6 = (int *)piVar3[2];
          bVar1 = piVar3 != (int *)*piVar6;
          piVar3 = piVar6;
        } while (bVar1);
      }
      else {
        do {
          piVar6 = piVar5;
          piVar5 = (int *)*piVar6;
        } while ((int *)*piVar6 != (int *)0x0);
      }
      if (piVar2 == *(int **)(param1 + 0xa0)) {
        *(int **)(param1 + 0xa0) = piVar6;
      }
      *(int *)(param1 + 0xa8) = *(int *)(param1 + 0xa8) + -1;
      unnamed_function_867(*(undefined4 *)(param1 + 0xa4),piVar2);
      if (*(char *)((int)piVar2 + 0x1b) < '\0') {
        unnamed_function_14769(piVar2[4]);
      }
      unnamed_function_14769(piVar2);
      piVar2 = piVar6;
    }
    else if (piVar5 == (int *)0x0) {
      do {
        piVar5 = (int *)piVar2[2];
        bVar1 = piVar2 != (int *)*piVar5;
        piVar2 = piVar5;
      } while (bVar1);
    }
    else {
      do {
        piVar2 = piVar5;
        piVar5 = (int *)*piVar2;
      } while ((int *)*piVar2 != (int *)0x0);
    }
  }
  if (*(int **)(param1 + 0x94) != (int *)(param1 + 0x98)) {
    piVar2 = *(int **)(param1 + 0x94);
    do {
      piVar5 = (int *)piVar2[1];
      if (*(double *)(piVar2 + 6) <= dVar4 * 0.001 + -5.0) {
        piVar3 = piVar2;
        if (piVar5 == (int *)0x0) {
          do {
            piVar6 = (int *)piVar3[2];
            bVar1 = piVar3 != (int *)*piVar6;
            piVar3 = piVar6;
          } while (bVar1);
        }
        else {
          do {
            piVar6 = piVar5;
            piVar5 = (int *)*piVar6;
          } while ((int *)*piVar6 != (int *)0x0);
        }
        if (piVar2 == *(int **)(param1 + 0x94)) {
          *(int **)(param1 + 0x94) = piVar6;
        }
        *(int *)(param1 + 0x9c) = *(int *)(param1 + 0x9c) + -1;
        unnamed_function_867(*(undefined4 *)(param1 + 0x98),piVar2);
        unnamed_function_14769(piVar2);
      }
      else if (piVar5 == (int *)0x0) {
        do {
          piVar6 = (int *)piVar2[2];
          bVar1 = piVar2 != (int *)*piVar6;
          piVar2 = piVar6;
        } while (bVar1);
      }
      else {
        do {
          piVar6 = piVar5;
          piVar5 = (int *)*piVar6;
        } while ((int *)*piVar6 != (int *)0x0);
      }
      piVar2 = piVar6;
    } while (piVar6 != (int *)(param1 + 0x98));
  }
  return;
}



/* F8805   WASM index 8805  Address 0x80877ea1 */

void unnamed_function_8805(int param1,int *param2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  undefined8 *puStack_20;
  undefined4 uStack_1c;
  undefined2 uStack_18;
  undefined1 uStack_16;
  char cStack_15;
  undefined8 **ppuStack_10;
  int aiStack_c [2];
  int iStack_4;
  
  iVar2 = *param2;
  if (iVar2 != 0) {
    iVar3 = param2[1];
    if (iVar3 != 0) {
      *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
    }
    *(int *)(param1 + 0x7c) = iVar2;
    piVar4 = *(int **)(param1 + 0x80);
    *(int *)(param1 + 0x80) = iVar3;
    if ((piVar4 != (int *)0x0) && (iVar2 = piVar4[1], piVar4[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
      iVar2 = piVar4[2];
      if ((iVar2 == 0) || (piVar4[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    iVar2 = *(int *)(param1 + 0x118);
    piVar4 = *(int **)(param1 + 0x11c);
    if (piVar4 != (int *)0x0) {
      piVar4[2] = piVar4[2] + 2;
    }
    iVar3 = *param2;
    puStack_20 = (undefined8 *)export::_Znwm(0x10);
    *(undefined1 *)((int)puStack_20 + 0xe) = 0;
    *puStack_20 = CONCAT26(uRam0013941c,uRam00139416);
    *(ulonglong *)((int)puStack_20 + 6) = CONCAT62(uRam0013941e,uRam0013941c);
    uStack_1c = 0xe;
    uStack_18 = 0x10;
    uStack_16 = 0;
    cStack_15 = -0x80;
    iStack_4 = iVar3 + 0x11c;
    ppuStack_10 = &puStack_20;
    unnamed_function_6992(aiStack_c,&iStack_4,&puStack_20,&ppuStack_10);
    iVar3 = aiStack_c[0];
    piVar1 = (int *)export::_Znwm(0xc);
    piVar1[2] = (int)piVar4;
    piVar1[1] = iVar2;
    *piVar1 = param1;
    *(undefined4 *)(iVar3 + 0x1c) = 0x2631;
    uVar5 = *(undefined4 *)(iVar3 + 0x14);
    *(int **)(iVar3 + 0x14) = piVar1;
    iVar6 = *(int *)(iVar3 + 0x20);
    *(undefined4 *)(iVar3 + 0x20) = 0x1c76c4;
    uVar7 = *(uint *)(iVar6 + 4);
    if (uVar7 != 0) {
      (**(code **)((ulonglong)uVar7 * 4))(uVar5);
    }
    if (cStack_15 < '\0') {
      unnamed_function_14769(puStack_20);
    }
    if (piVar4 != (int *)0x0) {
      piVar4[2] = piVar4[2] + 1;
    }
    uStack_16 = 0;
    cStack_15 = '\n';
    puStack_20 = (undefined8 *)uRam0014376f;
    uStack_1c = (undefined4)((ulonglong)uRam0014376f >> 0x20);
    uStack_18 = uRam00143777;
    iStack_4 = *param2 + 0x11c;
    ppuStack_10 = &puStack_20;
    unnamed_function_6992(aiStack_c,&iStack_4,&puStack_20,&ppuStack_10);
    piVar1 = (int *)export::_Znwm(0xc);
    piVar1[2] = (int)piVar4;
    piVar1[1] = iVar2;
    *piVar1 = param1;
    *(undefined4 *)(aiStack_c[0] + 0x1c) = 0x2632;
    uVar5 = *(undefined4 *)(aiStack_c[0] + 0x14);
    *(int **)(aiStack_c[0] + 0x14) = piVar1;
    iVar2 = *(int *)(aiStack_c[0] + 0x20);
    *(undefined4 *)(aiStack_c[0] + 0x20) = 0x1c76d4;
    uVar7 = *(uint *)(iVar2 + 4);
    if (uVar7 != 0) {
      (**(code **)((ulonglong)uVar7 * 4))(uVar5);
    }
    if (cStack_15 < '\0') {
      unnamed_function_14769(puStack_20);
    }
    if ((piVar4 != (int *)0x0) &&
       ((iVar2 = piVar4[2], iVar2 == 0 || (piVar4[2] = iVar2 + -1, iVar2 == 0)))) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
    }
  }
  return;
}



/* F8806   WASM index 8806  Address 0x80878138 */

void unnamed_function_8806(undefined1 (**param1) [16],int param2,uint param3,int param4)

{
  undefined4 in_register_20000004;
  undefined8 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  double dVar5;
  longlong lVar6;
  int iVar7;
  int **ppiVar8;
  undefined1 (*pauVar9) [16];
  int *piVar10;
  uint param2_00;
  undefined1 (*pauVar11) [16];
  int iStack_68;
  undefined1 (*pauStack_64) [16];
  undefined8 uStack_60;
  int **ppiStack_58;
  int *piStack_54;
  undefined1 (**ppauStack_50) [16];
  undefined4 uStack_4c;
  undefined4 uStack_48;
  int *piStack_44;
  undefined1 auStack_40 [4];
  undefined1 auStack_3c [12];
  undefined1 auStack_30 [8];
  undefined8 uStack_28;
  undefined4 uStack_20;
  int *piStack_1c;
  undefined4 uStack_18;
  int *piStack_14;
  undefined4 uStack_10;
  int *piStack_c;
  int *piStack_4;
  
  pauVar9 = (undefined1 (*) [16])0x0;
  pauVar11 = (undefined1 (*) [16])0x0;
  param1[2] = (undefined1 (*) [16])0x0;
  param1[0] = (undefined1 (*) [16])0x0;
  param1[1] = (undefined1 (*) [16])0x0;
  iVar7 = -0x18;
  do {
    pauStack_64 = *(undefined1 (**) [16])(iVar7 + 0x1c7738);
    if ((param3 >> ((int)pauStack_64[-1] + 0xfU & 0x1f) & 1) != 0) {
      ppiStack_58 = (int **)(*pauVar11 + (int)pauVar9 * 4);
      uStack_28._0_4_ = param1;
      auStack_30._4_4_ = &pauStack_64;
      auStack_30._0_4_ = &ppiStack_58;
      if (pauVar9 == param1[2]) {
        unnamed_function_350(auStack_30);
        ppiVar8 = ppiStack_58;
      }
      else {
        *ppiStack_58 = (int *)pauStack_64;
        ppiVar8 = ppiStack_58 + 1;
      }
      pauVar11 = *param1;
      pauVar9 = (undefined1 (*) [16])((int)ppiVar8 - (int)pauVar11 >> 2);
      param1[1] = pauVar9;
    }
    iVar7 = iVar7 + 4;
  } while (iVar7 != 0);
  pauStack_64 = (undefined1 (*) [16])export::_Znwm(0x40);
  *pauStack_64 = auRam001c7740;
  pauStack_64[1] = auRam001c7750;
  pauStack_64[2] = auRam001c7760;
  pauStack_64[3] = auRam001c7770;
  uStack_60 = 0x1000000010;
  dVar5 = import::h::now();
  if ((*(char *)(param2 + 0xe8) != '\x04') || (2000.0 < dVar5 - *(double *)(param2 + 0x110))) {
    unnamed_function_4954(auStack_30);
    if (auStack_30[0] == '\x04') {
      ppiStack_58 = auStack_30._0_4_;
      piStack_54 = auStack_30._4_4_;
      ppauStack_50 = auStack_30._8_4_;
      uStack_4c = auStack_30._12_4_;
      uStack_48 = uStack_20;
      piStack_44 = piStack_1c;
      if (piStack_1c != (int *)0x0) {
        piStack_1c[1] = piStack_1c[1] + 1;
      }
      auStack_3c._0_4_ = piStack_14;
      auStack_40 = (undefined1  [4])uStack_18;
      if (piStack_14 != (int *)0x0) {
        piStack_14[1] = piStack_14[1] + 1;
      }
      auStack_3c._4_4_ = uStack_10;
      auStack_3c._8_4_ = piStack_c;
      if (piStack_c != (int *)0x0) {
        piStack_c[1] = piStack_c[1] + 1;
      }
    }
    else {
      _auStack_40 = ZEXT816(0);
      ppauStack_50 = (undefined1 (**) [16])0x0;
      uStack_4c = 0;
      uStack_48 = 0;
      piStack_44 = (int *)0x0;
      ppiStack_58 = (int **)CONCAT31(ppiStack_58._1_3_,4);
      puVar2 = (undefined4 *)export::_Znwm(0x18);
      puVar2[5] = 0;
      *puVar2 = 0x1743b8;
      *(undefined1 (*) [16])(puVar2 + 1) = ZEXT816(0);
      auStack_3c._0_4_ = puVar2;
      auStack_40 = (undefined1  [4])(puVar2 + 3);
    }
    unnamed_function_241((undefined1 (*) [16])(param2 + 0xe8),&ppiStack_58);
    uVar3 = auStack_3c._8_4_;
    if (((int *)auStack_3c._8_4_ != (int *)0x0) &&
       (iVar7 = *(int *)(auStack_3c._8_4_ + 4), *(int *)(auStack_3c._8_4_ + 4) = iVar7 + -1,
       iVar7 == 0)) {
      uVar1 = CONCAT44(in_register_20000004,auStack_3c._8_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_3c._8_4_ + 8) * 4))(uVar1);
      in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar7 = *(int *)(uVar3 + 8);
      if ((iVar7 == 0) || (*(int *)(uVar3 + 8) = iVar7 + -1, iVar7 == 0)) {
        uVar1 = CONCAT44(in_register_20000004,uVar3);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar1);
        in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    uVar3 = auStack_3c._0_4_;
    if (((int *)auStack_3c._0_4_ != (int *)0x0) &&
       (iVar7 = *(int *)(auStack_3c._0_4_ + 4), *(int *)(auStack_3c._0_4_ + 4) = iVar7 + -1,
       iVar7 == 0)) {
      uVar1 = CONCAT44(in_register_20000004,auStack_3c._0_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_3c._0_4_ + 8) * 4))(uVar1);
      in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar7 = *(int *)(uVar3 + 8);
      if ((iVar7 == 0) || (*(int *)(uVar3 + 8) = iVar7 + -1, iVar7 == 0)) {
        uVar1 = CONCAT44(in_register_20000004,uVar3);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar1);
        in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    piVar10 = piStack_44;
    if ((piStack_44 != (int *)0x0) &&
       (iVar7 = piStack_44[1], piStack_44[1] = iVar7 + -1, iVar7 == 0)) {
      uVar1 = CONCAT44(in_register_20000004,piStack_44);
      (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(uVar1);
      in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar7 = piVar10[2];
      if ((iVar7 == 0) || (piVar10[2] = iVar7 + -1, iVar7 == 0)) {
        uVar1 = CONCAT44(in_register_20000004,piVar10);
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar1);
        in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    *(double *)(param2 + 0x110) = dVar5;
    if ((piStack_c != (int *)0x0) && (iVar7 = piStack_c[1], piStack_c[1] = iVar7 + -1, iVar7 == 0))
    {
      uVar1 = CONCAT44(in_register_20000004,piStack_c);
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar1);
      in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar7 = piStack_c[2];
      if ((iVar7 == 0) || (piStack_c[2] = iVar7 + -1, iVar7 == 0)) {
        uVar1 = CONCAT44(in_register_20000004,piStack_c);
        (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(uVar1);
        in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    if ((piStack_14 != (int *)0x0) &&
       (iVar7 = piStack_14[1], piStack_14[1] = iVar7 + -1, iVar7 == 0)) {
      uVar1 = CONCAT44(in_register_20000004,piStack_14);
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar1);
      in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar7 = piStack_14[2];
      if ((iVar7 == 0) || (piStack_14[2] = iVar7 + -1, iVar7 == 0)) {
        uVar1 = CONCAT44(in_register_20000004,piStack_14);
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(uVar1);
        in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    if ((piStack_1c != (int *)0x0) &&
       (iVar7 = piStack_1c[1], piStack_1c[1] = iVar7 + -1, iVar7 == 0)) {
      uVar1 = CONCAT44(in_register_20000004,piStack_1c);
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(uVar1);
      in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar7 = piStack_1c[2];
      if ((iVar7 == 0) || (piStack_1c[2] = iVar7 + -1, iVar7 == 0)) {
        uVar1 = CONCAT44(in_register_20000004,piStack_1c);
        (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(uVar1);
        in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
  }
  _auStack_30 = *(undefined1 (*) [16])(param2 + 0xe8);
  uStack_20 = *(undefined4 *)(param2 + 0xf8);
  piStack_1c = *(int **)(param2 + 0xfc);
  if (piStack_1c != (int *)0x0) {
    piStack_1c[1] = piStack_1c[1] + 1;
  }
  uStack_18 = *(undefined4 *)(param2 + 0x100);
  piStack_14 = *(int **)(param2 + 0x104);
  if (piStack_14 != (int *)0x0) {
    piStack_14[1] = piStack_14[1] + 1;
  }
  uStack_10 = *(undefined4 *)(param2 + 0x108);
  piStack_c = *(int **)(param2 + 0x10c);
  if (piStack_c != (int *)0x0) {
    piStack_c[1] = piStack_c[1] + 1;
  }
  uVar1 = CONCAT44(in_register_20000004,auStack_30);
  iVar7 = unnamed_function_7011(auStack_30);
  if (iVar7 != 0) {
    param2_00 = 0;
    do {
      uVar3 = unnamed_function_7012(auStack_30,param2_00);
      iVar7 = unnamed_function_5749(uVar3);
      if (iVar7 == 0) {
        dVar5 = unnamed_function_5753(uVar3);
      }
      else {
        lVar6 = unnamed_function_5751(uVar3);
        dVar5 = (double)lVar6;
      }
      iStack_68 = unnamed_function_5280(dVar5);
      uVar3 = (undefined4)((ulonglong)dVar5 >> 0x20);
      piStack_4 = (int *)(*pauStack_64 + (int)uStack_60 * 4);
      ppauStack_50 = &pauStack_64;
      piStack_54 = &iStack_68;
      ppiStack_58 = &piStack_4;
      if ((int)uStack_60 == uStack_60._4_4_) {
        unnamed_function_350(&ppiStack_58);
        piVar10 = piStack_4;
      }
      else {
        *piStack_4 = iStack_68;
        piVar10 = piStack_4 + 1;
      }
      uStack_60 = CONCAT44(uStack_60._4_4_,(int)piVar10 - (int)pauStack_64 >> 2);
      uVar1 = CONCAT44(uVar3,auStack_30);
      uVar4 = unnamed_function_7011(auStack_30);
      param2_00 = param2_00 + 1;
    } while (param2_00 < uVar4);
  }
  uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
  if ((int)uStack_60 != 0) {
    iVar7 = (int)uStack_60 << 2;
    pauVar9 = pauStack_64;
    do {
      iStack_68 = *(int *)*pauVar9;
      if (((param3 >> (iStack_68 - 1U & 0x1f) & 1) != 0) &&
         (param4 != 0 || iStack_68 - 0x18U < 0xfffffffd)) {
        piStack_4 = (int *)(**param1 + (int)param1[1] * 4);
        piStack_54 = &iStack_68;
        ppiStack_58 = &piStack_4;
        ppauStack_50 = param1;
        if (param1[1] == param1[2]) {
          uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),&ppiStack_58);
          unnamed_function_350(&ppiStack_58);
          piVar10 = piStack_4;
        }
        else {
          *piStack_4 = iStack_68;
          piVar10 = piStack_4 + 1;
        }
        param1[1] = (undefined1 (*) [16])((int)piVar10 - (int)*param1 >> 2);
      }
      uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
      pauVar9 = (undefined1 (*) [16])(*pauVar9 + 4);
      iVar7 = iVar7 + -4;
    } while (iVar7 != 0);
  }
  piVar10 = piStack_c;
  if ((piStack_c != (int *)0x0) && (iVar7 = piStack_c[1], piStack_c[1] = iVar7 + -1, iVar7 == 0)) {
    uVar1 = CONCAT44(uVar3,piStack_c);
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar1);
    uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar7 = piVar10[2];
    if ((iVar7 == 0) || (piVar10[2] = iVar7 + -1, iVar7 == 0)) {
      uVar1 = CONCAT44(uVar3,piVar10);
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar1);
      uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  piVar10 = piStack_14;
  if ((piStack_14 != (int *)0x0) && (iVar7 = piStack_14[1], piStack_14[1] = iVar7 + -1, iVar7 == 0))
  {
    uVar1 = CONCAT44(uVar3,piStack_14);
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar1);
    uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar7 = piVar10[2];
    if ((iVar7 == 0) || (piVar10[2] = iVar7 + -1, iVar7 == 0)) {
      uVar1 = CONCAT44(uVar3,piVar10);
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar1);
      uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  piVar10 = piStack_1c;
  if ((piStack_1c != (int *)0x0) && (iVar7 = piStack_1c[1], piStack_1c[1] = iVar7 + -1, iVar7 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(CONCAT44(uVar3,piStack_1c));
    iVar7 = piVar10[2];
    if ((iVar7 == 0) || (piVar10[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  if (pauStack_64 != (undefined1 (*) [16])0x0) {
    uStack_60 = uStack_60 & 0xffffffff00000000;
    unnamed_function_14769(pauStack_64);
  }
  return;
}



/* F8807   WASM index 8807  Address 0x808788c9 */

void unnamed_function_8807(undefined8 *param1,int param2,int param3)

{
  char cVar1;
  int *piVar2;
  undefined4 in_register_20000004;
  undefined8 uVar3;
  int iVar4;
  undefined4 uVar5;
  char *pcVar6;
  longlong lVar7;
  uint uVar8;
  int param1_00;
  double dVar9;
  double param3_00;
  undefined8 uStack_88;
  undefined8 uStack_80;
  uint auStack_78 [2];
  char cStack_6d;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  int iStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined1 auStack_50 [16];
  undefined4 uStack_40;
  int *piStack_3c;
  undefined4 uStack_38;
  int *piStack_34;
  undefined4 uStack_30;
  int *piStack_2c;
  undefined1 auStack_28 [8];
  double dStack_20;
  undefined8 uStack_18;
  undefined1 auStack_10 [12];
  int *piStack_4;
  
  if ((param3 == 0) || (uVar8 = param2 - 0x15, 2 < uVar8)) goto code_r0x80878c13;
  if ((iRam001f541c == 0) ||
     (((iVar4 = *(int *)(iRam001f541c + 0x26c), iVar4 == 0 || (*(char *)(iVar4 + 0x698) != '\x01'))
      || (*(uint *)(iVar4 + 0x5dc) <= uVar8)))) {
code_r0x80878ade:
    uStack_30 = 0;
    piStack_2c = (int *)0x0;
    uStack_40 = 0;
    piStack_3c = (int *)0x0;
    uStack_38 = 0;
    piStack_34 = (int *)0x0;
    auStack_50 = ZEXT816(0);
  }
  else {
    param1_00 = *(int *)(iVar4 + 0x5d8) + uVar8 * 0x28;
    iVar4 = unnamed_function_5749(param1_00);
    if (iVar4 == 0) {
      dVar9 = unnamed_function_5753(param1_00);
    }
    else {
      lVar7 = unnamed_function_5751(param1_00);
      dVar9 = (double)lVar7;
    }
    uVar8 = unnamed_function_5280(dVar9);
    in_register_20000004 = (undefined4)((ulonglong)dVar9 >> 0x20);
    if ((int)uVar8 < 1) goto code_r0x80878ade;
    uStack_18 = 0;
    auStack_28[0] = 2;
    _auStack_10 = ZEXT816(0);
    dStack_20 = (double)uVar8;
    unnamed_function_4948(auStack_50,auStack_28);
    piVar2 = piStack_4;
    if ((piStack_4 != (int *)0x0) && (iVar4 = piStack_4[1], piStack_4[1] = iVar4 + -1, iVar4 == 0))
    {
      uVar3 = CONCAT44(in_register_20000004,piStack_4);
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar3);
      in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar4 = piVar2[2];
      if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
        uVar3 = CONCAT44(in_register_20000004,piVar2);
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar3);
        in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    uVar5 = auStack_10._4_4_;
    if (((int *)auStack_10._4_4_ != (int *)0x0) &&
       (iVar4 = *(int *)(auStack_10._4_4_ + 4), *(int *)(auStack_10._4_4_ + 4) = iVar4 + -1,
       iVar4 == 0)) {
      uVar3 = CONCAT44(in_register_20000004,auStack_10._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_10._4_4_ + 8) * 4))(uVar3);
      in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar4 = *(int *)(uVar5 + 8);
      if ((iVar4 == 0) || (*(int *)(uVar5 + 8) = iVar4 + -1, iVar4 == 0)) {
        uVar3 = CONCAT44(in_register_20000004,uVar5);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar3);
        in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar2 = uStack_18._4_4_;
    if ((uStack_18._4_4_ != (int *)0x0) &&
       (iVar4 = uStack_18._4_4_[1], uStack_18._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
      uVar3 = CONCAT44(in_register_20000004,uStack_18._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_18._4_4_ + 8) * 4))(uVar3);
      in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar4 = piVar2[2];
      if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
        uVar3 = CONCAT44(in_register_20000004,piVar2);
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar3);
        in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    if (auStack_50[0] == '\x05') {
      uStack_54 = 5;
      uStack_58 = 0x143d1f;
      uStack_80 = 0x500143d1f;
      uVar5 = unnamed_function_7014(auStack_50,&uStack_80);
      iVar4 = unnamed_function_5749(uVar5);
      if (iVar4 == 0) {
        dVar9 = unnamed_function_5753(uVar5);
      }
      else {
        lVar7 = unnamed_function_5751(uVar5);
        dVar9 = (double)lVar7;
      }
      iVar4 = unnamed_function_5280(dVar9);
      in_register_20000004 = (undefined4)((ulonglong)dVar9 >> 0x20);
      param2 = iVar4 + 0x15;
    }
  }
  piVar2 = piStack_2c;
  if ((piStack_2c != (int *)0x0) && (iVar4 = piStack_2c[1], piStack_2c[1] = iVar4 + -1, iVar4 == 0))
  {
    uVar3 = CONCAT44(in_register_20000004,piStack_2c);
    (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(uVar3);
    in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar4 = piVar2[2];
    if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
      uVar3 = CONCAT44(in_register_20000004,piVar2);
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar3);
      in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar2 = piStack_34;
  if ((piStack_34 != (int *)0x0) && (iVar4 = piStack_34[1], piStack_34[1] = iVar4 + -1, iVar4 == 0))
  {
    uVar3 = CONCAT44(in_register_20000004,piStack_34);
    (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(uVar3);
    in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar4 = piVar2[2];
    if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
      uVar3 = CONCAT44(in_register_20000004,piVar2);
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar3);
      in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar2 = piStack_3c;
  if ((piStack_3c != (int *)0x0) && (iVar4 = piStack_3c[1], piStack_3c[1] = iVar4 + -1, iVar4 == 0))
  {
    uVar3 = CONCAT44(in_register_20000004,piStack_3c);
    (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(uVar3);
    in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar4 = piVar2[2];
    if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
      uVar3 = CONCAT44(in_register_20000004,piVar2);
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar3);
      in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
code_r0x80878c13:
  uStack_40 = 0;
  piStack_3c = (int *)0x0;
  auStack_50._8_8_ = (double)param2;
  auStack_50[0] = 2;
  uStack_38 = 0;
  piStack_34 = (int *)0x0;
  uStack_30 = 0;
  piStack_2c = (int *)0x0;
  unnamed_function_4956(auStack_28,auStack_50);
  piVar2 = piStack_2c;
  if ((piStack_2c != (int *)0x0) && (iVar4 = piStack_2c[1], piStack_2c[1] = iVar4 + -1, iVar4 == 0))
  {
    uVar3 = CONCAT44(in_register_20000004,piStack_2c);
    (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(uVar3);
    in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar4 = piVar2[2];
    if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
      uVar3 = CONCAT44(in_register_20000004,piVar2);
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar3);
      in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar2 = piStack_34;
  if ((piStack_34 != (int *)0x0) && (iVar4 = piStack_34[1], piStack_34[1] = iVar4 + -1, iVar4 == 0))
  {
    uVar3 = CONCAT44(in_register_20000004,piStack_34);
    (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(uVar3);
    in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar4 = piVar2[2];
    if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
      uVar3 = CONCAT44(in_register_20000004,piVar2);
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar3);
      in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar2 = piStack_3c;
  if ((piStack_3c != (int *)0x0) && (iVar4 = piStack_3c[1], piStack_3c[1] = iVar4 + -1, iVar4 == 0))
  {
    uVar3 = CONCAT44(in_register_20000004,piStack_3c);
    (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(uVar3);
    in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar4 = piVar2[2];
    if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
      uVar3 = CONCAT44(in_register_20000004,piVar2);
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar3);
      in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  iVar4 = unnamed_function_7010(auStack_28);
  if (iVar4 == 0) {
    *(undefined1 *)param1 = 0;
    *(undefined1 *)((int)param1 + 0xb) = 0;
  }
  else {
    uStack_5c = 4;
    uStack_60 = 0x13a0d4;
    uStack_88 = 0x40013a0d4;
    uVar5 = unnamed_function_7014(auStack_28,&uStack_88);
    unnamed_function_4958(auStack_50,uVar5);
    iVar4 = unnamed_function_7010(auStack_50);
    if (iVar4 == 0) {
      *(undefined1 *)param1 = 0;
      *(undefined1 *)((int)param1 + 0xb) = 0;
    }
    else {
      pcVar6 = (char *)unnamed_function_7012(auStack_50,0);
      dVar9 = *(double *)(pcVar6 + 8);
      cVar1 = *pcVar6;
      pcVar6 = (char *)unnamed_function_7012(auStack_50,1);
      param3_00 = *(double *)(pcVar6 + 8);
      auStack_78[0] = auStack_78[0] & 0xffffff00;
      cStack_6d = '\0';
      uVar5 = (undefined4)(longlong)dVar9;
      if (1 < (byte)(cVar1 - 1U)) {
        uVar5 = 0;
      }
      if (1 < (byte)(*pcVar6 - 1U)) {
        param3_00 = 0.0;
      }
      unnamed_function_8287(&uStack_6c,uVar5,param3_00,auStack_78);
      if (iStack_64 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (param1,uStack_6c,uStack_68);
        if (iStack_64 < 0) {
          unnamed_function_14769(uStack_6c);
        }
      }
      else {
        *(int *)(param1 + 1) = iStack_64;
        *param1 = CONCAT44(uStack_68,uStack_6c);
      }
      if (cStack_6d < '\0') {
        unnamed_function_14769(auStack_78[0]);
      }
    }
    piVar2 = piStack_2c;
    if ((piStack_2c != (int *)0x0) &&
       (iVar4 = piStack_2c[1], piStack_2c[1] = iVar4 + -1, iVar4 == 0)) {
      uVar3 = CONCAT44(in_register_20000004,piStack_2c);
      (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(uVar3);
      in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar4 = piVar2[2];
      if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
        uVar3 = CONCAT44(in_register_20000004,piVar2);
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar3);
        in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar2 = piStack_34;
    if ((piStack_34 != (int *)0x0) &&
       (iVar4 = piStack_34[1], piStack_34[1] = iVar4 + -1, iVar4 == 0)) {
      uVar3 = CONCAT44(in_register_20000004,piStack_34);
      (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(uVar3);
      in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar4 = piVar2[2];
      if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
        uVar3 = CONCAT44(in_register_20000004,piVar2);
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar3);
        in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar2 = piStack_3c;
    if ((piStack_3c != (int *)0x0) &&
       (iVar4 = piStack_3c[1], piStack_3c[1] = iVar4 + -1, iVar4 == 0)) {
      uVar3 = CONCAT44(in_register_20000004,piStack_3c);
      (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(uVar3);
      in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar4 = piVar2[2];
      if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
        uVar3 = CONCAT44(in_register_20000004,piVar2);
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar3);
        in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
  }
  piVar2 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar4 = piStack_4[1], piStack_4[1] = iVar4 + -1, iVar4 == 0)) {
    uVar3 = CONCAT44(in_register_20000004,piStack_4);
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar3);
    in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar4 = piVar2[2];
    if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
      uVar3 = CONCAT44(in_register_20000004,piVar2);
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar3);
      in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  uVar5 = auStack_10._4_4_;
  if (((int *)auStack_10._4_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_10._4_4_ + 4), *(int *)(auStack_10._4_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    uVar3 = CONCAT44(in_register_20000004,auStack_10._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_10._4_4_ + 8) * 4))(uVar3);
    in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar4 = *(int *)(uVar5 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar5 + 8) = iVar4 + -1, iVar4 == 0)) {
      uVar3 = CONCAT44(in_register_20000004,uVar5);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar3);
      in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar2 = uStack_18._4_4_;
  if ((uStack_18._4_4_ != (int *)0x0) &&
     (iVar4 = uStack_18._4_4_[1], uStack_18._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_18._4_4_ + 8) * 4))
              (CONCAT44(in_register_20000004,uStack_18._4_4_));
    iVar4 = piVar2[2];
    if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  return;
}



/* F8808   WASM index 8808  Address 0x8087909a */

void unnamed_function_8808
               (undefined4 param1,undefined8 *param2,double param3,double param4,undefined8 *param5,
               double param6,undefined1 (*param7) [16])

{
  undefined8 uVar1;
  int *piVar2;
  int iVar3;
  undefined1 auStack_2d8 [16];
  undefined1 auStack_2c8 [16];
  undefined8 uStack_2b8;
  undefined8 uStack_2b0;
  double dStack_2a8;
  undefined8 uStack_2a0;
  undefined1 auStack_298 [16];
  undefined8 uStack_288;
  undefined1 auStack_280 [16];
  undefined8 uStack_270;
  undefined1 auStack_268 [16];
  undefined8 uStack_258;
  undefined8 uStack_250;
  double dStack_248;
  undefined8 uStack_240;
  undefined1 auStack_238 [16];
  undefined8 uStack_228;
  undefined8 uStack_220;
  double dStack_218;
  undefined8 uStack_210;
  undefined1 auStack_208 [16];
  undefined8 uStack_1f8;
  undefined1 auStack_1f0 [16];
  undefined8 uStack_1e0;
  undefined1 auStack_1d8 [16];
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined1 auStack_1b8 [16];
  undefined1 auStack_1a8 [16];
  undefined8 uStack_198;
  undefined1 auStack_190 [16];
  undefined4 uStack_180;
  int *piStack_17c;
  undefined4 uStack_178;
  int iStack_174;
  int *piStack_170;
  int *piStack_16c;
  undefined1 uStack_168;
  undefined7 uStack_167;
  double dStack_160;
  undefined8 uStack_158;
  undefined1 auStack_150 [16];
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined8 uStack_138;
  int iStack_130;
  undefined1 uStack_128;
  undefined7 uStack_127;
  undefined8 uStack_120;
  undefined4 *puStack_118;
  undefined4 *puStack_114;
  undefined1 auStack_110 [16];
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined1 uStack_f8;
  undefined7 uStack_f7;
  double dStack_f0;
  undefined8 uStack_e8;
  undefined1 auStack_e0 [16];
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined1 uStack_c8;
  undefined7 uStack_c7;
  double dStack_c0;
  undefined8 uStack_b8;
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
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined4 uStack_48;
  int iStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  int iStack_34;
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
  piStack_8 = piStack_4 + 3;
  if ((*param7)[0] == '\x05') {
    uStack_2c = 3;
    uStack_30 = 0x138c31;
    uStack_58 = SUB168(*param7,0);
    uStack_50 = SUB168(*param7,8);
    uStack_48 = *(undefined4 *)param7[1];
    iStack_44 = *(int *)(param7[1] + 4);
    if (iStack_44 != 0) {
      *(int *)(iStack_44 + 4) = *(int *)(iStack_44 + 4) + 1;
    }
    uStack_40 = *(undefined4 *)(param7[1] + 8);
    iStack_3c = *(int *)(param7[1] + 0xc);
    uVar1 = *(undefined8 *)(param7[1] + 8);
    if (iStack_3c != 0) {
      *(int *)(iStack_3c + 4) = *(int *)(iStack_3c + 4) + 1;
    }
    uStack_38 = *(undefined4 *)param7[2];
    iStack_34 = *(int *)(param7[2] + 4);
    if (iStack_34 != 0) {
      *(int *)(iStack_34 + 4) = *(int *)(iStack_34 + 4) + 1;
    }
    uStack_198 = 0x300138c31;
    uStack_1c0 = uStack_58;
    auStack_1b8._8_4_ = uStack_48;
    auStack_1b8._0_8_ = uStack_50;
    auStack_1b8._12_4_ = iStack_44;
    auStack_1a8._8_4_ = uStack_38;
    auStack_1a8._0_8_ = uVar1;
    auStack_1a8._12_4_ = iStack_34;
    unnamed_function_7016(&uStack_28,&uStack_198,&uStack_1c0);
  }
  uStack_5c = 1;
  uStack_60 = 0x13d00b;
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
  auStack_1d8 = ZEXT816(0);
  puStack_78 = puStack_74 + 3;
  uStack_98 = 0;
  iStack_90 = 0;
  auStack_1f0._1_7_ = uStack_87;
  auStack_1f0[0] = uStack_88;
  auStack_1f0._8_8_ = uStack_80;
  uStack_1c8 = CONCAT44(uStack_5c,uStack_60);
  uStack_1e0 = CONCAT44(puStack_74,puStack_78);
  auStack_70 = auStack_1d8;
  unnamed_function_7016(&uStack_28,&uStack_1c8,auStack_1f0);
  if (iStack_90 < 0) {
    unnamed_function_14769((undefined4)uStack_98);
  }
  uStack_9c = 1;
  uStack_a0 = 0x12f853;
  uStack_c8 = 2;
  uStack_b8 = 0;
  auStack_b0 = ZEXT816(0);
  uStack_210 = 0;
  auStack_208 = ZEXT816(0);
  uStack_1f8 = 0x10012f853;
  uStack_220 = CONCAT71(uStack_c7,2);
  dStack_218 = param3;
  dStack_c0 = param3;
  unnamed_function_7016(&uStack_28,&uStack_1f8,&uStack_220);
  uStack_cc = 1;
  uStack_d0 = 0x12f06b;
  uStack_f8 = 2;
  uStack_e8 = 0;
  auStack_e0 = ZEXT816(0);
  uStack_240 = 0;
  auStack_238 = ZEXT816(0);
  uStack_228 = 0x10012f06b;
  uStack_250 = CONCAT71(uStack_f7,2);
  dStack_248 = param4;
  dStack_f0 = param4;
  unnamed_function_7016(&uStack_28,&uStack_228,&uStack_250);
  uStack_fc = 4;
  uStack_100 = 0x13a0d4;
  if (*(char *)((int)param5 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_138,*(undefined4 *)param5,*(undefined4 *)((int)param5 + 4));
  }
  else {
    iStack_130 = *(int *)(param5 + 1);
    uStack_138 = *param5;
  }
  uStack_120 = 0;
  uStack_128 = 3;
  puStack_114 = (undefined4 *)export::_Znwm(0x18);
  *puStack_114 = 0x174328;
  *(undefined8 *)(puStack_114 + 1) = 0;
  puStack_114[5] = iStack_130;
  *(undefined8 *)(puStack_114 + 3) = uStack_138;
  auStack_268 = ZEXT816(0);
  puStack_118 = puStack_114 + 3;
  uStack_138 = 0;
  iStack_130 = 0;
  auStack_280._1_7_ = uStack_127;
  auStack_280[0] = uStack_128;
  auStack_280._8_8_ = uStack_120;
  uStack_258 = CONCAT44(uStack_fc,uStack_100);
  uStack_270 = CONCAT44(puStack_114,puStack_118);
  auStack_110 = auStack_268;
  unnamed_function_7016(&uStack_28,&uStack_258,auStack_280);
  if (iStack_130 < 0) {
    unnamed_function_14769((undefined4)uStack_138);
  }
  uStack_13c = 6;
  uStack_140 = 0x13a4ee;
  uStack_168 = 2;
  uStack_158 = 0;
  auStack_150 = ZEXT816(0);
  uStack_2a0 = 0;
  auStack_298 = ZEXT816(0);
  uStack_288 = 0x60013a4ee;
  uStack_2b0 = CONCAT71(uStack_167,2);
  dStack_2a8 = param6;
  dStack_160 = param6;
  unnamed_function_7016(&uStack_28,&uStack_288,&uStack_2b0);
  auStack_2d8._1_7_ = uStack_27;
  auStack_2d8[0] = uStack_28;
  auStack_2d8._8_8_ = uStack_20;
  uStack_180 = uStack_18;
  piStack_17c = piStack_14;
  if (piStack_14 != (int *)0x0) {
    piStack_14[1] = piStack_14[1] + 1;
  }
  uStack_178 = (undefined4)uStack_10;
  iStack_174 = (int)uStack_10._4_4_;
  if (uStack_10._4_4_ != (int *)0x0) {
    *(int *)((int)uStack_10._4_4_ + 4) = *(int *)((int)uStack_10._4_4_ + 4) + 1;
  }
  piStack_170 = piStack_8;
  piStack_16c = piStack_4;
  if (piStack_4 != (int *)0x0) {
    piStack_4[1] = piStack_4[1] + 1;
  }
  uStack_2b8 = CONCAT44(piStack_4,piStack_8);
  auStack_2c8._4_4_ = piStack_14;
  auStack_2c8._0_4_ = uStack_18;
  auStack_2c8._8_4_ = (undefined4)uStack_10;
  auStack_2c8._12_4_ = uStack_10._4_4_;
  auStack_190 = auStack_2d8;
  unnamed_function_7013(param1,auStack_2d8);
  piVar2 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar3 = piStack_4[1], piStack_4[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = uStack_10._4_4_;
  if ((uStack_10._4_4_ != (int *)0x0) &&
     (iVar3 = uStack_10._4_4_[1], uStack_10._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_10._4_4_ + 8) * 4))(uStack_10._4_4_);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = piStack_14;
  if ((piStack_14 != (int *)0x0) && (iVar3 = piStack_14[1], piStack_14[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  return;
}



/* F8809   WASM index 8809  Address 0x808797ec */

undefined4
unnamed_function_8809
          (undefined4 param1,double param2,undefined4 param3,undefined4 param4,double param5,
          double param6)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined1 auStack_2b8 [16];
  undefined1 auStack_2a8 [16];
  undefined8 uStack_298;
  undefined8 uStack_290;
  undefined1 auStack_288 [16];
  undefined1 auStack_278 [16];
  undefined8 uStack_268;
  undefined8 uStack_260;
  undefined1 auStack_258 [16];
  undefined8 uStack_248;
  undefined8 uStack_240;
  undefined8 uStack_238;
  undefined8 uStack_230;
  undefined8 uStack_228;
  undefined8 uStack_220;
  undefined8 uStack_218;
  undefined1 auStack_210 [16];
  undefined8 uStack_200;
  undefined8 uStack_1f8;
  double dStack_1f0;
  undefined8 uStack_1e8;
  undefined1 auStack_1e0 [16];
  undefined8 uStack_1d0;
  undefined1 auStack_1c8 [16];
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined1 auStack_198 [16];
  undefined4 uStack_188;
  int *piStack_184;
  undefined4 uStack_180;
  int iStack_17c;
  int *piStack_178;
  int *piStack_174;
  undefined1 auStack_170 [8];
  double dStack_168;
  undefined8 uStack_160;
  undefined1 auStack_158 [12];
  int *piStack_14c;
  undefined1 uStack_148;
  double dStack_140;
  undefined8 uStack_138;
  undefined1 auStack_130 [12];
  int *piStack_124;
  undefined1 *puStack_120;
  undefined4 uStack_11c;
  undefined8 uStack_118;
  undefined1 auStack_110 [16];
  undefined1 auStack_100 [16];
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined1 uStack_e8;
  undefined7 uStack_e7;
  undefined8 uStack_e0;
  undefined4 *puStack_d8;
  undefined4 *puStack_d4;
  undefined1 auStack_d0 [16];
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined1 uStack_b8;
  undefined7 uStack_b7;
  undefined8 uStack_b0;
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
  
  if (((param6 <= 0.01) || (param5 < 0.0)) || (param6 + 0.7 <= param5)) {
    return 0;
  }
  uStack_10 = 0;
  uStack_20 = 0;
  uStack_18 = 0;
  piStack_14 = (int *)0x0;
  uStack_28 = 5;
  piStack_4 = (int *)export::_Znwm(0x18);
  piStack_4[5] = 0;
  *piStack_4 = 0x174360;
  *(undefined1 (*) [16])(piStack_4 + 1) = ZEXT816(0);
  uStack_2c = 1;
  uStack_30 = 0x13d00b;
  uStack_50 = 0;
  uStack_58 = 3;
  piStack_8 = piStack_4 + 3;
  puVar3 = (undefined4 *)export::_Znwm(0x18);
  *puVar3 = 0x174328;
  *(undefined8 *)(puVar3 + 1) = 0;
  uVar4 = unnamed_function_14745(param4);
  if (uVar4 < 0x7fffffef) {
    puVar6 = puVar3 + 3;
    if (uVar4 < 0xb) {
      *(char *)((int)puVar3 + 0x17) = (char)uVar4;
      puVar5 = puVar6;
    }
    else {
      puVar5 = (undefined4 *)export::_Znwm((uVar4 & 0x7ffffff0) + 0x10);
      puVar3[5] = (uVar4 & 0x7ffffff0) + 0x80000010;
      puVar3[4] = uVar4;
      puVar3[3] = puVar5;
    }
    if (uVar4 != 0) {
      memory_copy(0,0,uVar4,param4,puVar5);
    }
    *(undefined1 *)((int)puVar5 + uVar4) = 0;
    auStack_40 = ZEXT816(0);
    uStack_1a0 = CONCAT44(uStack_2c,uStack_30);
    auStack_1c8._1_7_ = uStack_57;
    auStack_1c8[0] = uStack_58;
    auStack_1c8._8_8_ = uStack_50;
    uStack_1b8 = CONCAT44(puVar3,puVar6);
    uStack_1b0 = 0;
    uStack_1a8 = 0;
    puStack_48 = puVar6;
    puStack_44 = puVar3;
    unnamed_function_7016(&uStack_28,&uStack_1a0,auStack_1c8);
    uStack_5c = 1;
    uStack_60 = 0x12f853;
    uStack_88 = 2;
    uStack_78 = 0;
    auStack_70 = ZEXT816(0);
    uStack_1e8 = 0;
    auStack_1e0 = ZEXT816(0);
    uStack_1d0 = 0x10012f853;
    uStack_1f8 = CONCAT71(uStack_87,2);
    dStack_1f0 = param2;
    dStack_80 = param2;
    unnamed_function_7016(&uStack_28,&uStack_1d0,&uStack_1f8);
    uStack_8c = 1;
    uStack_90 = 0x12f06b;
    uStack_b8 = 2;
    uStack_b0 = 0x4052000000000000;
    uStack_a8 = 0;
    auStack_a0 = ZEXT816(0);
    uStack_220 = 0x4052000000000000;
    uStack_218 = 0;
    auStack_210 = ZEXT816(0);
    uStack_200 = 0x10012f06b;
    uStack_228 = CONCAT71(uStack_b7,2);
    unnamed_function_7016(&uStack_28,&uStack_200,&uStack_228);
    uStack_bc = 4;
    uStack_c0 = 0x13a0d4;
    uStack_e0 = 0;
    uStack_e8 = 3;
    puVar3 = (undefined4 *)export::_Znwm(0x18);
    *puVar3 = 0x174328;
    *(undefined8 *)(puVar3 + 1) = 0;
    uVar4 = unnamed_function_14745(param3);
    if (uVar4 < 0x7fffffef) {
      puVar6 = puVar3 + 3;
      if (uVar4 < 0xb) {
        *(char *)((int)puVar3 + 0x17) = (char)uVar4;
        puVar5 = puVar6;
      }
      else {
        puVar5 = (undefined4 *)export::_Znwm((uVar4 & 0x7ffffff0) + 0x10);
        puVar3[5] = (uVar4 & 0x7ffffff0) + 0x80000010;
        puVar3[4] = uVar4;
        puVar3[3] = puVar5;
      }
      if (uVar4 != 0) {
        memory_copy(0,0,uVar4,param3,puVar5);
      }
      *(undefined1 *)((int)puVar5 + uVar4) = 0;
      auStack_d0 = ZEXT816(0);
      uStack_230 = CONCAT44(uStack_bc,uStack_c0);
      auStack_258._1_7_ = uStack_e7;
      auStack_258[0] = uStack_e8;
      auStack_258._8_8_ = uStack_e0;
      uStack_248 = CONCAT44(puVar3,puVar6);
      uStack_240 = 0;
      uStack_238 = 0;
      puStack_d8 = puVar6;
      puStack_d4 = puVar3;
      unnamed_function_7016(&uStack_28,&uStack_230,auStack_258);
      uStack_ec = 4;
      uStack_f0 = 0x13b8e0;
      uStack_11c = 2;
      uStack_160 = 0;
      auStack_170[0] = 2;
      _auStack_158 = ZEXT816(0);
      uStack_138 = 0;
      uStack_148 = 2;
      _auStack_130 = ZEXT816(0);
      puStack_120 = auStack_170;
      uStack_260 = CONCAT44(2,puStack_120);
      dStack_168 = param5;
      dStack_140 = param6;
      unnamed_function_5755(&uStack_118,&uStack_260);
      uStack_268 = CONCAT44(uStack_ec,uStack_f0);
      uStack_290 = uStack_118;
      auStack_288 = auStack_110;
      auStack_278 = auStack_100;
      unnamed_function_7016(&uStack_28,&uStack_268,&uStack_290);
      piVar1 = piStack_124;
      if ((piStack_124 != (int *)0x0) &&
         (iVar7 = piStack_124[1], piStack_124[1] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_124 + 8) * 4))(piStack_124);
        iVar7 = piVar1[2];
        if ((iVar7 == 0) || (piVar1[2] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      uVar2 = auStack_130._4_4_;
      if (((int *)auStack_130._4_4_ != (int *)0x0) &&
         (iVar7 = *(int *)(auStack_130._4_4_ + 4), *(int *)(auStack_130._4_4_ + 4) = iVar7 + -1,
         iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_130._4_4_ + 8) * 4))(auStack_130._4_4_);
        iVar7 = *(int *)(uVar2 + 8);
        if ((iVar7 == 0) || (*(int *)(uVar2 + 8) = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
        }
      }
      piVar1 = uStack_138._4_4_;
      if ((uStack_138._4_4_ != (int *)0x0) &&
         (iVar7 = uStack_138._4_4_[1], uStack_138._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_138._4_4_ + 8) * 4))(uStack_138._4_4_);
        iVar7 = piVar1[2];
        if ((iVar7 == 0) || (piVar1[2] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      piVar1 = piStack_14c;
      if ((piStack_14c != (int *)0x0) &&
         (iVar7 = piStack_14c[1], piStack_14c[1] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_14c + 8) * 4))(piStack_14c);
        iVar7 = piVar1[2];
        if ((iVar7 == 0) || (piVar1[2] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      uVar2 = auStack_158._4_4_;
      if (((int *)auStack_158._4_4_ != (int *)0x0) &&
         (iVar7 = *(int *)(auStack_158._4_4_ + 4), *(int *)(auStack_158._4_4_ + 4) = iVar7 + -1,
         iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_158._4_4_ + 8) * 4))(auStack_158._4_4_);
        iVar7 = *(int *)(uVar2 + 8);
        if ((iVar7 == 0) || (*(int *)(uVar2 + 8) = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
        }
      }
      piVar1 = uStack_160._4_4_;
      if ((uStack_160._4_4_ != (int *)0x0) &&
         (iVar7 = uStack_160._4_4_[1], uStack_160._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_160._4_4_ + 8) * 4))(uStack_160._4_4_);
        iVar7 = piVar1[2];
        if ((iVar7 == 0) || (piVar1[2] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      auStack_2b8._1_7_ = uStack_27;
      auStack_2b8[0] = uStack_28;
      auStack_2b8._8_8_ = uStack_20;
      uStack_188 = uStack_18;
      piStack_184 = piStack_14;
      if (piStack_14 != (int *)0x0) {
        piStack_14[1] = piStack_14[1] + 1;
      }
      uStack_180 = (undefined4)uStack_10;
      iStack_17c = (int)uStack_10._4_4_;
      if (uStack_10._4_4_ != (int *)0x0) {
        *(int *)((int)uStack_10._4_4_ + 4) = *(int *)((int)uStack_10._4_4_ + 4) + 1;
      }
      piStack_178 = piStack_8;
      piStack_174 = piStack_4;
      if (piStack_4 != (int *)0x0) {
        piStack_4[1] = piStack_4[1] + 1;
      }
      uStack_298 = CONCAT44(piStack_4,piStack_8);
      auStack_2a8._4_4_ = piStack_14;
      auStack_2a8._0_4_ = uStack_18;
      auStack_2a8._8_4_ = (undefined4)uStack_10;
      auStack_2a8._12_4_ = uStack_10._4_4_;
      auStack_198 = auStack_2b8;
      unnamed_function_7013(param1,auStack_2b8);
      piVar1 = piStack_4;
      if ((piStack_4 != (int *)0x0) && (iVar7 = piStack_4[1], piStack_4[1] = iVar7 + -1, iVar7 == 0)
         ) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
        iVar7 = piVar1[2];
        if ((iVar7 == 0) || (piVar1[2] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      piVar1 = uStack_10._4_4_;
      if ((uStack_10._4_4_ != (int *)0x0) &&
         (iVar7 = uStack_10._4_4_[1], uStack_10._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_10._4_4_ + 8) * 4))(uStack_10._4_4_);
        iVar7 = piVar1[2];
        if ((iVar7 == 0) || (piVar1[2] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      piVar1 = piStack_14;
      if ((piStack_14 != (int *)0x0) &&
         (iVar7 = piStack_14[1], piStack_14[1] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
        iVar7 = piVar1[2];
        if ((iVar7 == 0) || (piVar1[2] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      return 1;
    }
  }
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F8810   WASM index 8810  Address 0x8087a0f4 */

uint unnamed_function_8810(int param1,uint param2,int param3,int param4)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  double dVar4;
  uint uVar5;
  int *piVar6;
  int *piVar7;
  undefined4 ****param1_00;
  uint uVar8;
  uint uVar9;
  undefined4 ***pppuStack_c;
  uint uStack_8;
  char cStack_1;
  
  unnamed_function_8820(&pppuStack_c,(double)param2,(double)param3,(double)param4);
  uVar5 = (uint)cStack_1;
  piVar6 = (int *)(param1 + 0xa4);
  piVar7 = *(int **)(param1 + 0xa4);
  piVar2 = piVar6;
  if (piVar7 != (int *)0x0) {
    uVar1 = uStack_8;
    param1_00 = (undefined4 ****)pppuStack_c;
    if (-1 < (int)uVar5) {
      uVar1 = uVar5;
      param1_00 = &pppuStack_c;
    }
    do {
      while( true ) {
        uVar9 = (uint)*(char *)((int)piVar7 + 0x1b);
        piVar2 = (int *)piVar7[4];
        if (-1 < (int)uVar9) {
          piVar2 = piVar7 + 4;
        }
        uVar8 = piVar7[5];
        if (-1 < (int)uVar9) {
          uVar8 = uVar9;
        }
        uVar9 = uVar8;
        if (uVar1 <= uVar8) {
          uVar9 = uVar1;
        }
        iVar3 = unnamed_function_14743(param1_00,piVar2,uVar9);
        if (iVar3 == 0) break;
        if (-1 < iVar3) goto code_r0x8087a1ad;
code_r0x8087a1b9:
        piVar7 = (int *)*piVar7;
        piVar2 = piVar6;
        if (piVar7 == (int *)0x0) goto code_r0x8087a1c9;
      }
      piVar2 = piVar7;
      if (uVar1 == uVar8) break;
      if (uVar1 < uVar8) goto code_r0x8087a1b9;
code_r0x8087a1ad:
      piVar7 = (int *)piVar7[1];
      piVar2 = piVar6;
    } while (piVar7 != (int *)0x0);
  }
code_r0x8087a1c9:
  if ((int)uVar5 < 0) {
    unnamed_function_14769(pppuStack_c);
  }
  if (piVar6 == piVar2) {
    uVar5 = 0;
  }
  else {
    dVar4 = import::h::now();
    uVar5 = (uint)(*(double *)(piVar2 + 8) <= dVar4 * 0.001);
  }
  return uVar5;
}



/* F8811   WASM index 8811  Address 0x8087a207 */

double unnamed_function_8811(int param1,uint param2,int param3,int param4)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  double dVar4;
  uint uVar5;
  int *piVar6;
  int *piVar7;
  undefined4 ****param1_00;
  double dVar8;
  uint uVar9;
  uint uVar10;
  undefined4 ***pppuStack_c;
  uint uStack_8;
  char cStack_1;
  
  unnamed_function_8820(&pppuStack_c,(double)param2,(double)param3,(double)param4);
  uVar5 = (uint)cStack_1;
  piVar6 = (int *)(param1 + 0xa4);
  piVar7 = *(int **)(param1 + 0xa4);
  piVar2 = piVar6;
  if (piVar7 != (int *)0x0) {
    uVar1 = uStack_8;
    param1_00 = (undefined4 ****)pppuStack_c;
    if (-1 < (int)uVar5) {
      uVar1 = uVar5;
      param1_00 = &pppuStack_c;
    }
    do {
      while( true ) {
        uVar10 = (uint)*(char *)((int)piVar7 + 0x1b);
        piVar2 = (int *)piVar7[4];
        if (-1 < (int)uVar10) {
          piVar2 = piVar7 + 4;
        }
        uVar9 = piVar7[5];
        if (-1 < (int)uVar10) {
          uVar9 = uVar10;
        }
        uVar10 = uVar9;
        if (uVar1 <= uVar9) {
          uVar10 = uVar1;
        }
        iVar3 = unnamed_function_14743(param1_00,piVar2,uVar10);
        if (iVar3 == 0) break;
        if (-1 < iVar3) goto code_r0x8087a2c2;
code_r0x8087a2ce:
        piVar7 = (int *)*piVar7;
        piVar2 = piVar6;
        if (piVar7 == (int *)0x0) goto code_r0x8087a2de;
      }
      piVar2 = piVar7;
      if (uVar1 == uVar9) break;
      if (uVar1 < uVar9) goto code_r0x8087a2ce;
code_r0x8087a2c2:
      piVar7 = (int *)piVar7[1];
      piVar2 = piVar6;
    } while (piVar7 != (int *)0x0);
  }
code_r0x8087a2de:
  if ((int)uVar5 < 0) {
    unnamed_function_14769(pppuStack_c);
  }
  if (piVar6 == piVar2) {
    dVar8 = 0.0;
  }
  else {
    dVar8 = *(double *)(piVar2 + 8);
    dVar4 = import::h::now();
    dVar8 = dVar8 + dVar4 * -0.001;
    if (dVar8 <= 0.0) {
      dVar8 = 0.0;
    }
  }
  return dVar8;
}



/* F8812   WASM index 8812  Address 0x8087a33b */

void unnamed_function_8812(int param1,undefined1 (*param2) [16],double param3)

{
  bool bVar1;
  char cVar2;
  undefined4 in_register_20000004;
  undefined8 uVar3;
  double dVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  char *pcVar8;
  undefined4 uVar9;
  undefined8 ****ppppuVar10;
  uint uVar11;
  char *pcVar12;
  undefined4 *puVar13;
  undefined4 uVar14;
  undefined1 (*pauVar15) [16];
  undefined8 *puVar16;
  uint param3_00;
  undefined8 ****ppppuVar17;
  uint param2_00;
  int *piVar18;
  int *param1_00;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  uint uVar27;
  uint param3_01;
  undefined8 ****ppppuVar28;
  int iVar29;
  int iVar30;
  uint param2_01;
  int *piVar31;
  int iVar32;
  int iVar33;
  double dVar34;
  double dVar35;
  double dVar36;
  undefined1 auVar37 [16];
  uint uVar38;
  int iVar39;
  undefined8 *puVar40;
  undefined1 auStack_4d8 [16];
  undefined8 uStack_4c8;
  undefined1 auStack_4c0 [16];
  undefined8 uStack_4b0;
  undefined8 uStack_4a8;
  undefined1 auStack_4a0 [16];
  undefined1 auStack_490 [16];
  undefined8 uStack_480;
  undefined8 uStack_478;
  undefined8 uStack_470;
  undefined1 auStack_468 [16];
  undefined8 uStack_458;
  undefined1 auStack_450 [16];
  undefined8 uStack_440;
  undefined8 uStack_438;
  undefined1 auStack_430 [16];
  undefined8 uStack_420;
  undefined1 auStack_418 [16];
  undefined8 uStack_408;
  undefined8 uStack_400;
  undefined8 uStack_3f8;
  undefined8 uStack_3f0;
  undefined1 auStack_3e8 [16];
  undefined8 uStack_3d8;
  undefined1 auStack_3d0 [16];
  undefined8 uStack_3c0;
  undefined1 auStack_3b8 [16];
  double dStack_3a8;
  undefined1 auStack_3a0 [16];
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
  undefined1 auStack_328 [16];
  undefined1 auStack_318 [16];
  undefined8 uStack_308;
  undefined8 uStack_300;
  undefined1 auStack_2f8 [16];
  undefined1 auStack_2e8 [16];
  undefined8 uStack_2d8;
  undefined8 uStack_2d0;
  undefined8 uStack_2c8;
  undefined4 uStack_2c0;
  int iStack_2bc;
  undefined4 uStack_2b8;
  int iStack_2b4;
  undefined4 uStack_2b0;
  int iStack_2ac;
  undefined4 uStack_2a8;
  undefined4 uStack_2a4;
  undefined8 uStack_2a0;
  undefined8 uStack_298;
  undefined4 uStack_290;
  int iStack_28c;
  undefined4 uStack_288;
  int iStack_284;
  undefined4 uStack_280;
  int iStack_27c;
  undefined4 uStack_278;
  undefined4 uStack_274;
  char acStack_270 [8];
  undefined1 auStack_268 [16];
  undefined8 uStack_258;
  int *piStack_250;
  int *piStack_24c;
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
  undefined1 auStack_1f0 [16];
  undefined1 auStack_1e0 [8];
  undefined4 uStack_1d8;
  int *piStack_1d4;
  undefined8 uStack_1d0;
  undefined8 uStack_1c4;
  int iStack_1bc;
  undefined8 uStack_1b8;
  int iStack_1b0;
  undefined1 uStack_1a8;
  undefined7 uStack_1a7;
  undefined8 uStack_1a0;
  undefined4 *puStack_198;
  undefined4 *puStack_194;
  undefined1 auStack_190 [16];
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined1 uStack_168;
  undefined7 uStack_167;
  uint uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  int iStack_154;
  undefined4 uStack_150;
  int iStack_14c;
  undefined4 uStack_148;
  int iStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined8 uStack_130;
  int iStack_128;
  undefined8 ***pppuStack_120;
  uint uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 *puStack_110;
  undefined4 *puStack_10c;
  undefined1 auStack_108 [16];
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined8 uStack_e8;
  undefined8 **ppuStack_e0;
  undefined4 uStack_d8;
  int iStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 *puStack_c8;
  undefined4 *puStack_c4;
  undefined1 auStack_c0 [16];
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined8 uStack_98;
  undefined4 uStack_90;
  undefined8 ***pppuStack_88;
  int iStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 *puStack_78;
  undefined4 *puStack_74;
  undefined1 auStack_70 [16];
  undefined4 uStack_60;
  undefined4 uStack_5c;
  uint uStack_58;
  undefined4 uStack_54;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined1 auStack_40 [16];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined8 uStack_28;
  undefined1 auStack_20 [12];
  int *piStack_14;
  undefined8 uStack_10;
  int *piStack_8;
  int *piStack_4;
  
  param2_01 = 0;
  iVar5 = unnamed_function_12901(param1 + 0x28);
  if ((iVar5 != 0) && (*(int *)(param1 + 0x48) != 0)) {
    uStack_258 = 0;
    auStack_268 = ZEXT816(0);
    acStack_270[0] = '\x05';
    piStack_24c = (int *)export::_Znwm(0x18);
    piStack_24c[5] = 0;
    *piStack_24c = 0x174360;
    *(undefined1 (*) [16])(piStack_24c + 1) = ZEXT816(0);
    uStack_274 = 1;
    uStack_278 = 0x136f05;
    piStack_250 = piStack_24c + 3;
    uStack_2a0 = SUB168(*param2,0);
    uStack_298 = SUB168(*param2,8);
    uStack_290 = *(undefined4 *)param2[1];
    iStack_28c = *(int *)(param2[1] + 4);
    if (iStack_28c != 0) {
      *(int *)(iStack_28c + 4) = *(int *)(iStack_28c + 4) + 1;
    }
    uStack_288 = *(undefined4 *)(param2[1] + 8);
    iStack_284 = *(int *)(param2[1] + 0xc);
    uVar3 = *(undefined8 *)(param2[1] + 8);
    if (iStack_284 != 0) {
      *(int *)(iStack_284 + 4) = *(int *)(iStack_284 + 4) + 1;
    }
    uStack_280 = *(undefined4 *)param2[2];
    iStack_27c = *(int *)(param2[2] + 4);
    if (iStack_27c != 0) {
      *(int *)(iStack_27c + 4) = *(int *)(iStack_27c + 4) + 1;
    }
    uStack_2d8 = 0x100136f05;
    uStack_300 = uStack_2a0;
    auStack_2f8._8_4_ = uStack_290;
    auStack_2f8._0_8_ = uStack_298;
    auStack_2f8._12_4_ = iStack_28c;
    auStack_2e8._8_4_ = uStack_280;
    auStack_2e8._0_8_ = uVar3;
    auStack_2e8._12_4_ = iStack_27c;
    unnamed_function_7016(acStack_270,&uStack_2d8,&uStack_300);
    uStack_2a4 = 1;
    uStack_2a8 = 0x13b833;
    uStack_2d0 = SUB168(*(undefined1 (*) [16])(param1 + 0x50),0);
    uStack_2c8 = SUB168(*(undefined1 (*) [16])(param1 + 0x50),8);
    uStack_2c0 = *(undefined4 *)(param1 + 0x60);
    iStack_2bc = *(int *)(param1 + 100);
    if (iStack_2bc != 0) {
      *(int *)(iStack_2bc + 4) = *(int *)(iStack_2bc + 4) + 1;
    }
    uStack_2b8 = *(undefined4 *)(param1 + 0x68);
    iStack_2b4 = *(int *)(param1 + 0x6c);
    uVar3 = *(undefined8 *)(param1 + 0x68);
    if (iStack_2b4 != 0) {
      *(int *)(iStack_2b4 + 4) = *(int *)(iStack_2b4 + 4) + 1;
    }
    uStack_2b0 = *(undefined4 *)(param1 + 0x70);
    iStack_2ac = *(int *)(param1 + 0x74);
    if (iStack_2ac != 0) {
      *(int *)(iStack_2ac + 4) = *(int *)(iStack_2ac + 4) + 1;
    }
    uStack_308 = 0x10013b833;
    uStack_330 = uStack_2d0;
    auStack_328._8_4_ = uStack_2c0;
    auStack_328._0_8_ = uStack_2c8;
    auStack_328._12_4_ = iStack_2bc;
    auStack_318._8_4_ = uStack_2b0;
    auStack_318._0_8_ = uVar3;
    auStack_318._12_4_ = iStack_2ac;
    unnamed_function_7016(acStack_270,&uStack_308,&uStack_330);
    iVar5 = *(int *)(param1 + 0x48);
    dVar19 = 0.1;
    if (param3 <= 0.1) {
      dVar19 = param3;
    }
    *(double *)(iVar5 + 0x40) = dVar19 + *(double *)(iVar5 + 0x40);
    iStack_1bc = 0;
    uStack_1c4 = 0;
    if (acStack_270[0] == '\x05') {
      uStack_1f4 = 1;
      uStack_1f8 = 0x136f05;
      uStack_338 = 0x100136f05;
      pauVar15 = (undefined1 (*) [16])unnamed_function_7014(acStack_270,&uStack_338);
      auStack_1f0 = *pauVar15;
      iVar6 = *(int *)(pauVar15[1] + 4);
      auStack_1e0 = *(undefined1 (*) [8])pauVar15[1];
      if (iVar6 != 0) {
        *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
      }
      uStack_1d8 = *(undefined4 *)(pauVar15[1] + 8);
      piStack_1d4 = *(int **)(pauVar15[1] + 0xc);
      if (piStack_1d4 != (int *)0x0) {
        *(int *)((int)piStack_1d4 + 4) = *(int *)((int)piStack_1d4 + 4) + 1;
      }
      iVar6 = *(int *)(pauVar15[2] + 4);
      uStack_1d0 = *(undefined8 *)pauVar15[2];
      if (iVar6 != 0) {
        *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
      }
    }
    else {
      uStack_1d0 = 0;
      _auStack_1e0 = ZEXT816(0);
      auStack_1f0 = ZEXT816(0);
    }
    iVar6 = unnamed_function_7011(auStack_1f0);
    if (iVar6 == 0) {
      param2_00 = 0;
    }
    else {
      param2_00 = 0;
      do {
        uVar7 = unnamed_function_7012(auStack_1f0,param2_01);
        uStack_1fc = 1;
        uStack_200 = 0x13d00b;
        uStack_340 = 0x10013d00b;
        pcVar8 = (char *)unnamed_function_7014(uVar7,&uStack_340);
        auStack_20[3] = 0;
        uStack_28 = (double)((ulonglong)uStack_28 & 0xffffffffffffff00);
        puVar16 = *(undefined8 **)(pcVar8 + 0x10);
        if (*pcVar8 != '\x03') {
          puVar16 = &uStack_28;
        }
        if (*(char *)((int)puVar16 + 0xb) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&pppuStack_88,*(undefined4 *)puVar16,*(undefined4 *)((int)puVar16 + 4));
        }
        else {
          uStack_80 = *(int *)(puVar16 + 1);
          pppuStack_88 = (undefined8 ***)*puVar16;
          iStack_84 = (int)((ulonglong)*puVar16 >> 0x20);
        }
        uStack_204 = 4;
        uStack_208 = 0x13a0d4;
        uStack_348 = 0x40013a0d4;
        pcVar8 = (char *)unnamed_function_7014(uVar7,&uStack_348);
        auStack_20[3] = 0;
        uStack_28 = (double)((ulonglong)uStack_28 & 0xffffffffffffff00);
        puVar16 = *(undefined8 **)(pcVar8 + 0x10);
        if (*pcVar8 != '\x03') {
          puVar16 = &uStack_28;
        }
        if (*(char *)((int)puVar16 + 0xb) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_d8,*(undefined4 *)puVar16,*(undefined4 *)((int)puVar16 + 4));
        }
        else {
          uStack_d0 = *(int *)(puVar16 + 1);
          uStack_d8 = (undefined4)*puVar16;
          iStack_d4 = (int)((ulonglong)*puVar16 >> 0x20);
        }
        uStack_20c = 1;
        uStack_210 = 0x12f853;
        uStack_350 = 0x10012f853;
        pcVar8 = (char *)unnamed_function_7014(uVar7,&uStack_350);
        uStack_214 = 1;
        uStack_218 = 0x12f06b;
        dVar19 = *(double *)(pcVar8 + 8);
        cVar2 = *pcVar8;
        uStack_358 = 0x10012f06b;
        pcVar8 = (char *)unnamed_function_7014(uVar7,&uStack_358);
        iVar6 = iStack_d4;
        if (-1 < uStack_d0._3_1_) {
          iVar6 = (int)uStack_d0._3_1_;
        }
        if (iVar6 != 0) {
          if (1 < (byte)(cVar2 - 1U)) {
            dVar19 = 0.0;
          }
          dVar4 = *(double *)(pcVar8 + 8);
          if (1 < (byte)(*pcVar8 - 1U)) {
            dVar4 = 0.0;
          }
          uStack_21c = 4;
          uStack_220 = 0x13b8e0;
          uStack_360 = 0x40013b8e0;
          iVar6 = unnamed_function_7015(uVar7,&uStack_360);
          if (iVar6 == 0) {
            uStack_234 = 3;
            uStack_238 = 0x138c31;
            uStack_368 = 0x300138c31;
            pcVar8 = (char *)unnamed_function_7014(uVar7,&uStack_368);
            if (*pcVar8 == '\x05') {
              pppuStack_120 = (undefined8 ***)((int)(int *)uStack_1c4 + uStack_1c4._4_4_ * 8);
              auStack_20._0_4_ = &uStack_1c4;
              uStack_28 = (double)CONCAT44(&uStack_58,&pppuStack_120);
              uStack_58 = param2_00;
              uStack_54 = uVar7;
              if (uStack_1c4._4_4_ == iStack_1bc) {
                unnamed_function_853(&uStack_28);
                ppppuVar17 = (undefined8 ****)pppuStack_120;
              }
              else {
                *(ulonglong *)pppuStack_120 = CONCAT44(uVar7,param2_00);
                ppppuVar17 = (undefined8 ****)pppuStack_120 + 2;
              }
              uStack_1c4 = CONCAT44((int)ppppuVar17 - (int)(int *)uStack_1c4 >> 3,(int *)uStack_1c4)
              ;
            }
            iVar33 = unnamed_function_8821(iVar5,param2_00);
            iVar6 = iStack_84;
            ppppuVar17 = (undefined8 ****)(iVar33 + 0x18);
            iVar29 = (int)*(char *)(iVar33 + 0x23);
            iVar32 = *(int *)(iVar33 + 0x1c);
            if (-1 < iVar29) {
              iVar32 = iVar29;
            }
            iVar39 = (int)uStack_80._3_1_;
            bVar1 = -1 < iVar39;
            iVar30 = iStack_84;
            if (bVar1) {
              iVar30 = iVar39;
            }
            if (iVar32 == iVar30) {
              ppppuVar10 = (undefined8 ****)*ppppuVar17;
              if (-1 < iVar29) {
                ppppuVar10 = ppppuVar17;
              }
              ppppuVar28 = (undefined8 ****)pppuStack_88;
              if (bVar1) {
                ppppuVar28 = &pppuStack_88;
              }
              iVar32 = unnamed_function_14743(ppppuVar10,ppppuVar28,iVar32);
              if (iVar32 != 0) goto code_r0x8087b072;
              dVar35 = *(double *)(iVar5 + 0x40);
              dVar36 = *(double *)(iVar33 + 0x40);
            }
            else {
code_r0x8087b072:
              if (ppppuVar17 != &pppuStack_88) {
                if (iVar29 < 0) {
                  ppppuVar10 = (undefined8 ****)pppuStack_88;
                  if (bVar1) {
                    ppppuVar10 = &pppuStack_88;
                  }
                  export::
                  _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                            (ppppuVar17,ppppuVar10,iVar30);
                }
                else if (iVar39 < 0) {
                  export::
                  _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                            (ppppuVar17,pppuStack_88,iVar6);
                }
                else {
                  *(int *)(iVar33 + 0x20) = uStack_80;
                  *(ulonglong *)ppppuVar17 = CONCAT44(iStack_84,pppuStack_88);
                }
              }
              dVar35 = *(double *)(iVar5 + 0x40);
              *(double *)(iVar33 + 0x40) = dVar35;
              dVar36 = dVar35;
            }
            dVar36 = (dVar35 - dVar36) / 0.35;
            if (1.0 <= dVar36) {
              stack0xffffffe8 = 0x403a000000000000;
              auStack_20._0_8_ = dVar4;
              dVar36 = 26.0;
              uStack_10 = 1.0;
              uStack_28 = dVar19;
            }
            else {
              uStack_10 = 0.0;
              if (0.0 <= dVar36) {
                uStack_10 = dVar36;
              }
              if (uStack_10 < 0.6) {
                dVar35 = (uStack_10 / 0.6) * 0.5899999999999999 + 0.55;
              }
              else {
                dVar35 = ((uStack_10 + -0.6) / 0.4) * -0.1399999999999999 + 1.14;
              }
              dVar36 = dVar35 * 26.0;
              uStack_28 = (1.0 - dVar35) * 26.0 * 0.5;
              stack0xffffffe8 = dVar36;
              auStack_20._0_8_ = dVar4 + uStack_28;
              uStack_28 = dVar19 + uStack_28;
              uStack_10 = uStack_10 / 0.35;
              if (1.0 <= uStack_10) {
                uStack_10 = 1.0;
              }
            }
            unnamed_function_8822(iVar33,&uStack_28,uStack_10,&uStack_d8);
            uStack_23c = 6;
            uStack_240 = 0x13a4ee;
            uStack_370 = 0x60013a4ee;
            pcVar8 = (char *)unnamed_function_7014(uVar7,&uStack_370);
            dVar19 = *(double *)(pcVar8 + 8);
            if (1 < (byte)(*pcVar8 - 1U)) {
              dVar19 = 0.0;
            }
            if (0.0 < dVar19) {
              unnamed_function_8823(&uStack_58,dVar19);
            }
            else {
              uStack_58 = uStack_58 & 0xffffff00;
              uStack_50 = (double)((ulonglong)uStack_50 & 0xffffffff00ffffff);
            }
            unnamed_function_8824(iVar33,&uStack_58,dVar36);
            if ((int)uStack_50 < 0) {
              unnamed_function_14769(uStack_58);
            }
            param2_00 = param2_00 + 1;
            iVar6 = *(int *)(iVar33 + 8);
            if ((iVar6 != 0) && (*(char *)(iVar6 + 0x90) != '\0')) {
              *(undefined1 *)(iVar6 + 0x90) = 0;
              uRam001f2fd8 = 0;
            }
          }
          else {
            uStack_224 = 4;
            uStack_228 = 0x13b8e0;
            uStack_378 = 0x40013b8e0;
            uVar9 = unnamed_function_7014(uVar7,&uStack_378);
            pcVar8 = (char *)unnamed_function_7012(uVar9,0);
            uStack_22c = 4;
            uStack_230 = 0x13b8e0;
            dVar36 = *(double *)(pcVar8 + 8);
            cVar2 = *pcVar8;
            uStack_380 = 0x40013b8e0;
            dVar22 = 0.0;
            dVar35 = 1.0;
            uVar7 = unnamed_function_7014(uVar7,&uStack_380);
            pcVar8 = (char *)unnamed_function_7012(uVar7,1);
            dVar20 = *(double *)(pcVar8 + 8);
            if (1 < (byte)(*pcVar8 - 1U)) {
              dVar20 = 0.0;
            }
            if (1 < (byte)(cVar2 - 1U)) {
              dVar36 = 0.0;
            }
            dVar21 = dVar20 - dVar36;
            if ((dVar21 <= 0.0) && (dVar22 = (dVar36 - dVar20) / 0.7, dVar35 = 1.0, 0.55 < dVar22))
            {
              dVar35 = (dVar22 + -0.55) / -0.45 + 1.0;
            }
            iVar32 = unnamed_function_8821(iVar5,param2_00);
            ppppuVar17 = (undefined8 ****)pppuStack_88;
            iVar33 = (int)uStack_80._3_1_;
            iVar6 = iStack_84;
            if (-1 < iVar33) {
              iVar6 = iVar33;
            }
            uVar11 = iVar6 + 5;
            if (0x7fffffee < uVar11) {
              unnamed_function_209();
              do {
                halt_trap();
              } while( true );
            }
            if (uVar11 < 0xb) {
              uStack_118 = CONCAT13((char)uVar11,(undefined3)uStack_118);
              ppppuVar10 = &pppuStack_120;
            }
            else {
              ppppuVar10 = (undefined8 ****)export::_Znwm((uVar11 & 0x7ffffff0) + 0x10);
              uStack_118 = (uVar11 & 0x7ffffff0) + 0x80000010;
              pppuStack_120 = (undefined8 ***)ppppuVar10;
              uStack_11c = uVar11;
            }
            *(undefined1 *)(ppppuVar10 + 1) = uRam00165bf4;
            *ppppuVar10 = pppuRam00165bf0;
            uVar11 = uStack_11c;
            if (iVar6 != 0) {
              if (-1 < iVar33) {
                ppppuVar17 = &pppuStack_88;
              }
              memory_copy(0,0,iVar6,ppppuVar17,(int)ppppuVar10 + 5);
            }
            *(undefined1 *)((int)ppppuVar10 + 5 + iVar6) = 0;
            ppppuVar17 = (undefined8 ****)(iVar32 + 0x18);
            uVar27 = (uint)*(char *)(iVar32 + 0x23);
            param3_00 = *(uint *)(iVar32 + 0x1c);
            if (-1 < (int)uVar27) {
              param3_00 = uVar27;
            }
            uVar38 = (uint)uStack_118._3_1_;
            bVar1 = -1 < (int)uVar38;
            param3_01 = uStack_11c;
            if (bVar1) {
              param3_01 = uVar38;
            }
            if (param3_00 == param3_01) {
              ppppuVar10 = (undefined8 ****)*ppppuVar17;
              if (-1 < (int)uVar27) {
                ppppuVar10 = ppppuVar17;
              }
              ppppuVar28 = (undefined8 ****)pppuStack_120;
              if (bVar1) {
                ppppuVar28 = &pppuStack_120;
              }
              iVar6 = unnamed_function_14743(ppppuVar10,ppppuVar28,param3_00);
              if (iVar6 != 0) goto code_r0x8087ab3e;
              dVar34 = *(double *)(iVar5 + 0x40);
              dVar36 = *(double *)(iVar32 + 0x40);
            }
            else {
code_r0x8087ab3e:
              if (ppppuVar17 != &pppuStack_120) {
                if ((int)uVar27 < 0) {
                  ppppuVar10 = (undefined8 ****)pppuStack_120;
                  if (bVar1) {
                    ppppuVar10 = &pppuStack_120;
                  }
                  export::
                  _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                            (ppppuVar17,ppppuVar10,param3_01);
                }
                else if ((int)uVar38 < 0) {
                  export::
                  _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                            (ppppuVar17,pppuStack_120,uVar11);
                }
                else {
                  *(uint *)(iVar32 + 0x20) = uStack_118;
                  *(ulonglong *)ppppuVar17 = CONCAT44(uStack_11c,pppuStack_120);
                }
              }
              dVar34 = *(double *)(iVar5 + 0x40);
              *(double *)(iVar32 + 0x40) = dVar34;
              dVar36 = dVar34;
            }
            dVar23 = 0.0;
            if (0.0 <= dVar35) {
              dVar23 = dVar35;
            }
            dVar36 = (dVar34 - dVar36) / 0.35;
            if (1.0 <= dVar36) {
              stack0xffffffe8 = 0x403a000000000000;
              auStack_20._0_8_ = dVar4;
              dVar36 = 26.0;
              dVar35 = 1.0;
              uStack_28 = dVar19;
            }
            else {
              dVar35 = 0.0;
              if (0.0 <= dVar36) {
                dVar35 = dVar36;
              }
              if (dVar35 < 0.6) {
                dVar34 = (dVar35 / 0.6) * 0.5899999999999999 + 0.55;
              }
              else {
                dVar34 = ((dVar35 + -0.6) / 0.4) * -0.1399999999999999 + 1.14;
              }
              dVar36 = dVar34 * 26.0;
              uStack_28 = (1.0 - dVar34) * 26.0 * 0.5;
              stack0xffffffe8 = dVar36;
              auStack_20._0_8_ = dVar4 + uStack_28;
              uStack_28 = dVar19 + uStack_28;
              dVar35 = dVar35 / 0.35;
              if (1.0 <= dVar35) {
                dVar35 = 1.0;
              }
            }
            bVar1 = 0.0 < dVar21;
            uStack_10 = dVar35;
            if ((!bVar1) && (dVar22 < 0.3)) {
              uStack_10 = 1.0;
              dVar36 = (dVar22 / 0.3) * 3.141592653589793;
              dVar35 = unnamed_function_14710(dVar36);
              in_register_20000004 = (undefined4)((ulonglong)dVar36 >> 0x20);
              uStack_28 = dVar35 * 0.2 * 26.0;
              dVar36 = uStack_28 + 26.0;
              uStack_28 = uStack_28 * -0.5;
              stack0xffffffe8 = dVar36;
              auStack_20._0_8_ = uStack_28 + dVar4;
              uStack_28 = uStack_28 + dVar19;
              dVar35 = 1.0;
            }
            unnamed_function_8822(iVar32,&uStack_28,dVar23 * dVar35,&uStack_d8);
            if (bVar1) {
              unnamed_function_8823(&uStack_58,dVar21);
            }
            else {
              uStack_58 = uStack_58 & 0xffffff00;
              uStack_50 = (double)((ulonglong)uStack_50 & 0xffffffff00ffffff);
            }
            unnamed_function_8824(iVar32,&uStack_58,dVar36);
            if ((int)uStack_50 < 0) {
              unnamed_function_14769(uStack_58);
            }
            if (bVar1) {
              iVar6 = *(int *)(iVar32 + 8);
              if ((iVar6 != 0) && (*(char *)(iVar6 + 0x90) != '\x01')) {
                *(undefined1 *)(iVar6 + 0x90) = 1;
                uRam001f2fd8 = 0;
              }
              uStack_58 = 0;
              uStack_54 = 0;
              dVar21 = dVar21 / dVar20;
              if (1.0 <= dVar21) {
                dVar21 = 1.0;
              }
              dVar19 = dVar21;
              if (dVar21 <= 0.0) {
                dVar19 = 0.0;
              }
              dVar19 = dVar19 * dVar36;
              uStack_50 = dVar36 - dVar19;
              uStack_48 = dVar36;
              auStack_40._0_8_ = dVar19;
              unnamed_function_8891(*(undefined4 *)(iVar32 + 8),&uStack_58);
              uStack_58 = 0;
              uStack_54 = 0;
              if (dVar21 <= 0.0) {
                dVar21 = 1.0;
              }
              auStack_40._0_8_ = dVar19 / dVar21;
              uStack_50 = dVar19 - dVar19 / dVar21;
              uStack_48 = dVar36;
              unnamed_function_8891(*(undefined4 *)(iVar32 + 0xc),&uStack_58);
            }
            else {
              iVar6 = *(int *)(iVar32 + 8);
              if ((iVar6 != 0) && (*(char *)(iVar6 + 0x90) != '\0')) {
                *(undefined1 *)(iVar6 + 0x90) = 0;
                uRam001f2fd8 = 0;
              }
            }
            if ((int)uStack_118 < 0) {
              unnamed_function_14769(pppuStack_120);
            }
            param2_00 = param2_00 + 1;
          }
        }
        if (uStack_d0 < 0) {
          unnamed_function_14769(uStack_d8);
        }
        if (uStack_80 < 0) {
          unnamed_function_14769(pppuStack_88);
        }
        uVar11 = unnamed_function_7011(auStack_1f0);
        param2_01 = param2_01 + 1;
      } while (param2_01 < uVar11);
    }
    if (param2_00 < *(uint *)(iVar5 + 0x34)) {
      iVar6 = param2_00 * 0x48;
      do {
        iVar32 = *(int *)(*(int *)(iVar5 + 0x30) + iVar6);
        if ((iVar32 != 0) && (*(char *)(iVar32 + 0x90) != '\0')) {
          *(undefined1 *)(iVar32 + 0x90) = 0;
          uRam001f2fd8 = 0;
        }
        iVar6 = iVar6 + 0x48;
        param2_00 = param2_00 + 1;
      } while (param2_00 < *(uint *)(iVar5 + 0x34));
    }
    uStack_244 = 1;
    uStack_248 = 0x13b833;
    uStack_388 = 0x10013b833;
    pcVar8 = (char *)unnamed_function_7014(acStack_270,&uStack_388);
    if ((*pcVar8 == '\x04') && (uStack_1c4._4_4_ != 0)) {
      unnamed_function_10555();
      uVar7 = *(undefined4 *)(iVar5 + 0x2c);
      pcVar12 = (char *)unnamed_function_7012(pcVar8,0);
      dVar19 = *(double *)(pcVar12 + 8);
      if (1 < (byte)(*pcVar12 - 1U)) {
        dVar19 = 0.0;
      }
      pcVar8 = (char *)unnamed_function_7012(pcVar8,1);
      dVar4 = *(double *)(pcVar8 + 8);
      if (1 < (byte)(*pcVar8 - 1U)) {
        dVar4 = 0.0;
      }
      unnamed_function_10558(uVar7,dVar19,dVar4,&uStack_28,&uStack_58);
      uVar9 = (undefined4)((ulonglong)dVar4 >> 0x20);
      uVar7 = (undefined4)((ulonglong)dVar19 >> 0x20);
      if (uStack_1c4._4_4_ != 0) {
        iVar6 = uStack_1c4._4_4_ << 3;
        piVar18 = (int *)uStack_1c4;
        do {
          piVar31 = (int *)(*(int *)(iVar5 + 0x30) + *piVar18 * 0x48);
          iVar32 = *piVar31;
          if ((((*(double *)(iVar32 + 0x18) <= uStack_28) &&
               (uStack_28 < *(double *)(iVar32 + 0x18) + *(double *)(iVar32 + 0x28))) &&
              (*(double *)(iVar32 + 0x20) <= (double)CONCAT44(uStack_54,uStack_58))) &&
             ((double)CONCAT44(uStack_54,uStack_58) <
              *(double *)(iVar32 + 0x20) + *(double *)(iVar32 + 0x30))) {
            iVar6 = piVar18[1];
            if (iVar6 != 0) {
              iVar32 = *(int *)(iVar5 + 0x48);
              if (iVar32 == 0) {
                uStack_10 = 0.0;
                _auStack_20 = ZEXT816(0);
                uStack_28 = (double)CONCAT71(uStack_28._1_7_,5);
                piStack_4 = (int *)export::_Znwm(0x18);
                piStack_4[5] = 0;
                *piStack_4 = 0x174360;
                *(undefined1 (*) [16])(piStack_4 + 1) = ZEXT816(0);
                uStack_2c = 4;
                uStack_30 = 0x1460d2;
                uStack_50._0_4_ = 0;
                uStack_50._4_4_ = 0;
                uStack_58 = CONCAT31(uStack_58._1_3_,3);
                piStack_8 = piStack_4 + 3;
                puVar13 = (undefined4 *)export::_Znwm(0x18);
                *(undefined1 *)((int)puVar13 + 0x17) = 7;
                *puVar13 = 0x174328;
                *(undefined8 *)(puVar13 + 1) = 0;
                *(undefined1 *)((int)puVar13 + 0x13) = 0;
                *(uint *)((int)puVar13 + 0xf) = CONCAT31(uRam00138c0c,uRam00138c08._3_1_);
                puVar13[3] = uRam00138c08;
                uStack_48 = (double)CONCAT44(puVar13,puVar13 + 3);
                auStack_40 = ZEXT816(0);
                auStack_3a0 = ZEXT816(0);
                uStack_390 = CONCAT44(uStack_2c,uStack_30);
                auStack_3b8._4_4_ = uStack_54;
                auStack_3b8._0_4_ = uStack_58;
                auStack_3b8._8_4_ = (int)uStack_50;
                auStack_3b8._12_4_ = uStack_50._4_4_;
                dStack_3a8 = uStack_48;
                unnamed_function_7016(&uStack_28,&uStack_390,auStack_3b8);
                uStack_5c = 2;
                uStack_60 = 0x146670;
                uStack_80 = 0;
                uStack_7c = 0;
                pppuStack_88 = (undefined8 ***)CONCAT31(pppuStack_88._1_3_,3);
                puStack_74 = (undefined4 *)export::_Znwm(0x18);
                *(undefined1 *)((int)puStack_74 + 0x17) = 6;
                *puStack_74 = 0x174328;
                *(undefined8 *)(puStack_74 + 1) = 0;
                *(undefined1 *)((int)puStack_74 + 0x12) = 0;
                *(undefined2 *)(puStack_74 + 4) = uRam00138c32;
                puStack_74[3] = uRam00138c2e;
                puStack_78 = puStack_74 + 3;
                auStack_70 = ZEXT816(0);
                auStack_3d0 = ZEXT816(0);
                uStack_3c0 = CONCAT44(uStack_5c,uStack_60);
                auStack_3e8._4_4_ = iStack_84;
                auStack_3e8._0_4_ = pppuStack_88;
                auStack_3e8._8_4_ = uStack_80;
                auStack_3e8._12_4_ = uStack_7c;
                uStack_3d8 = CONCAT44(puStack_74,puStack_78);
                unnamed_function_7016(&uStack_28,&uStack_3c0,auStack_3e8);
                iVar32 = unnamed_function_11284(&uStack_28);
                piVar18 = piStack_4;
                if (iVar32 == 0) {
                  if ((piStack_4 != (int *)0x0) &&
                     (iVar5 = piStack_4[1], piStack_4[1] = iVar5 + -1, iVar5 == 0)) {
                    uVar3 = CONCAT44(in_register_20000004,piStack_4);
                    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar3);
                    in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
                    iVar5 = piVar18[2];
                    if ((iVar5 == 0) || (piVar18[2] = iVar5 + -1, iVar5 == 0)) {
                      uVar3 = CONCAT44(in_register_20000004,piVar18);
                      (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(uVar3);
                      in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
                    }
                  }
                  piVar18 = uStack_10._4_4_;
                  if ((uStack_10._4_4_ != (int *)0x0) &&
                     (iVar5 = uStack_10._4_4_[1], uStack_10._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
                    uVar3 = CONCAT44(in_register_20000004,uStack_10._4_4_);
                    (**(code **)((ulonglong)*(uint *)(*uStack_10._4_4_ + 8) * 4))(uVar3);
                    in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
                    iVar5 = piVar18[2];
                    if ((iVar5 == 0) || (piVar18[2] = iVar5 + -1, iVar5 == 0)) {
                      uVar3 = CONCAT44(in_register_20000004,piVar18);
                      (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(uVar3);
                      in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
                    }
                  }
                  piVar18 = piStack_14;
                  uStack_50 = (double)CONCAT44(uStack_50._4_4_,(int)uStack_50);
                  if ((piStack_14 != (int *)0x0) &&
                     (iVar5 = piStack_14[1], piStack_14[1] = iVar5 + -1,
                     uStack_50 = (double)CONCAT44(uStack_50._4_4_,(int)uStack_50), iVar5 == 0)) {
                    uVar3 = CONCAT44(in_register_20000004,piStack_14);
                    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar3);
                    in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
                    iVar5 = piVar18[2];
                    if ((iVar5 == 0) || (piVar18[2] = iVar5 + -1, iVar5 == 0)) {
                      uVar3 = CONCAT44(in_register_20000004,piVar18);
                      (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(uVar3);
                      in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
                      uStack_50 = (double)CONCAT44(uStack_50._4_4_,(int)uStack_50);
                    }
                  }
                  goto code_r0x8087c369;
                }
                uVar14 = unnamed_function_10542(*(undefined4 *)(iVar5 + 0x10),iVar32);
                piVar18 = piStack_4;
                *(undefined4 *)(iVar5 + 0x48) = uVar14;
                if ((piStack_4 != (int *)0x0) &&
                   (iVar32 = piStack_4[1], piStack_4[1] = iVar32 + -1, iVar32 == 0)) {
                  uVar3 = CONCAT44(in_register_20000004,piStack_4);
                  (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar3);
                  in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
                  iVar32 = piVar18[2];
                  if ((iVar32 == 0) || (piVar18[2] = iVar32 + -1, iVar32 == 0)) {
                    uVar3 = CONCAT44(in_register_20000004,piVar18);
                    (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(uVar3);
                    in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
                  }
                }
                piVar18 = uStack_10._4_4_;
                if ((uStack_10._4_4_ != (int *)0x0) &&
                   (iVar32 = uStack_10._4_4_[1], uStack_10._4_4_[1] = iVar32 + -1, iVar32 == 0)) {
                  uVar3 = CONCAT44(in_register_20000004,uStack_10._4_4_);
                  (**(code **)((ulonglong)*(uint *)(*uStack_10._4_4_ + 8) * 4))(uVar3);
                  in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
                  iVar32 = piVar18[2];
                  if ((iVar32 == 0) || (piVar18[2] = iVar32 + -1, iVar32 == 0)) {
                    uVar3 = CONCAT44(in_register_20000004,piVar18);
                    (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(uVar3);
                    in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
                  }
                }
                piVar18 = piStack_14;
                if ((piStack_14 != (int *)0x0) &&
                   (iVar32 = piStack_14[1], piStack_14[1] = iVar32 + -1, iVar32 == 0)) {
                  uVar3 = CONCAT44(in_register_20000004,piStack_14);
                  (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar3);
                  in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
                  iVar32 = piVar18[2];
                  if ((iVar32 == 0) || (piVar18[2] = iVar32 + -1, iVar32 == 0)) {
                    uVar3 = CONCAT44(in_register_20000004,piVar18);
                    (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(uVar3);
                    in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
                  }
                }
                iVar32 = *(int *)(iVar5 + 0x48);
              }
              if ((*(int *)(iVar32 + 800) != 0) && (*(int *)(iVar32 + 0x430) != 0)) {
                uStack_9c = 1;
                uStack_a0 = 0x13d00b;
                uStack_3f0 = 0x10013d00b;
                pcVar8 = (char *)unnamed_function_7014(iVar6,&uStack_3f0);
                auStack_20[3] = 0;
                uStack_28 = (double)((ulonglong)uStack_28 & 0xffffffffffffff00);
                puVar16 = *(undefined8 **)(pcVar8 + 0x10);
                if (*pcVar8 != '\x03') {
                  puVar16 = &uStack_28;
                }
                if (*(char *)((int)puVar16 + 0xb) < '\0') {
                  export::
                  _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                            (&uStack_98,*(undefined4 *)puVar16,*(undefined4 *)((int)puVar16 + 4));
                }
                else {
                  uStack_90 = *(undefined4 *)(puVar16 + 1);
                  uStack_98 = *puVar16;
                }
                piVar18 = (int *)(iVar5 + 0x4c);
                iVar33 = (int)*(char *)(iVar5 + 0x57);
                iVar32 = *(int *)(iVar5 + 0x50);
                if (-1 < iVar33) {
                  iVar32 = iVar33;
                }
                iVar29 = uStack_98._4_4_;
                cVar2 = uStack_90._3_1_;
                iVar39 = (int)uStack_90._3_1_;
                iVar30 = uStack_98._4_4_;
                if (-1 < iVar39) {
                  iVar30 = iVar39;
                }
                if (iVar32 == iVar30) {
                  param1_00 = (int *)*piVar18;
                  if (-1 < iVar33) {
                    param1_00 = piVar18;
                  }
                  puVar16 = (undefined8 *)uStack_98;
                  if (-1 < iVar39) {
                    puVar16 = &uStack_98;
                  }
                  iVar32 = unnamed_function_14743(param1_00,puVar16,iVar32);
                  if ((iVar32 != 0) || (*(char *)(*(int *)(iVar5 + 0x48) + 0x90) == '\0'))
                  goto code_r0x8087b9b5;
                }
                else {
code_r0x8087b9b5:
                  if (iVar33 < 0) {
                    puVar16 = (undefined8 *)uStack_98;
                    if (-1 < iVar39) {
                      puVar16 = &uStack_98;
                    }
                    export::
                    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                              (piVar18,puVar16,iVar30);
                  }
                  else if (iVar39 < 0) {
                    export::
                    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                              (piVar18,(undefined8 *)uStack_98,iVar29);
                  }
                  else {
                    *(undefined4 *)(iVar5 + 0x54) = uStack_90;
                    *(undefined8 *)piVar18 = uStack_98;
                  }
                  uStack_a8 = 0x138c31;
                  uStack_a4 = 3;
                  uStack_3f8 = 0x300138c31;
                  uVar14 = unnamed_function_7014(iVar6,&uStack_3f8);
                  uStack_10 = 0.0;
                  _auStack_20 = ZEXT816(0);
                  uStack_28 = (double)CONCAT71(uStack_28._1_7_,5);
                  piStack_4 = (int *)export::_Znwm(0x18);
                  piStack_4[5] = 0;
                  *piStack_4 = 0x174360;
                  *(undefined1 (*) [16])(piStack_4 + 1) = ZEXT816(0);
                  uStack_ec = 5;
                  uStack_f0 = 0x143e3b;
                  uStack_ac = 5;
                  uStack_b0 = 0x143e3b;
                  piStack_8 = piStack_4 + 3;
                  uStack_400 = 0x500143e3b;
                  pcVar8 = (char *)unnamed_function_7014(uVar14,&uStack_400);
                  uStack_118 = uStack_118 & 0xffffff;
                  pppuStack_120 = (undefined8 ***)((uint)pppuStack_120 & 0xffffff00);
                  ppppuVar17 = *(undefined8 *****)(pcVar8 + 0x10);
                  if (*pcVar8 != '\x03') {
                    ppppuVar17 = &pppuStack_120;
                  }
                  if (*(char *)((int)ppppuVar17 + 0xb) < '\0') {
                    export::
                    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                              (&uStack_e8,*ppppuVar17,ppppuVar17[1]);
                  }
                  else {
                    ppuStack_e0 = (undefined8 **)ppppuVar17[2];
                    uStack_e8 = *(undefined8 *)ppppuVar17;
                  }
                  uStack_d0 = 0;
                  uStack_cc = 0;
                  uStack_d8 = CONCAT31(uStack_d8._1_3_,3);
                  puStack_c4 = (undefined4 *)export::_Znwm(0x18);
                  *puStack_c4 = 0x174328;
                  *(undefined8 *)(puStack_c4 + 1) = 0;
                  puStack_c4[5] = ppuStack_e0;
                  *(undefined8 *)(puStack_c4 + 3) = uStack_e8;
                  auStack_418 = ZEXT816(0);
                  puStack_c8 = puStack_c4 + 3;
                  uStack_e8 = 0;
                  ppuStack_e0 = (undefined8 **)0x0;
                  auStack_430._4_4_ = iStack_d4;
                  auStack_430._0_4_ = uStack_d8;
                  auStack_430._8_4_ = uStack_d0;
                  auStack_430._12_4_ = uStack_cc;
                  uStack_408 = CONCAT44(uStack_ac,uStack_b0);
                  uStack_420 = CONCAT44(puStack_c4,puStack_c8);
                  auStack_c0 = auStack_418;
                  unnamed_function_7016(&uStack_28,&uStack_408,auStack_430);
                  if ((int)ppuStack_e0 < 0) {
                    unnamed_function_14769((undefined4)uStack_e8);
                  }
                  uStack_134 = 4;
                  uStack_138 = 0x12ebad;
                  uStack_f4 = 4;
                  uStack_f8 = 0x12ebad;
                  uStack_438 = 0x40012ebad;
                  pcVar8 = (char *)unnamed_function_7014(uVar14,&uStack_438);
                  uStack_160 = uStack_160 & 0xffffff;
                  uStack_168 = 0;
                  puVar16 = *(undefined8 **)(pcVar8 + 0x10);
                  if (*pcVar8 != '\x03') {
                    puVar16 = (undefined8 *)&uStack_168;
                  }
                  if (*(char *)((int)puVar16 + 0xb) < '\0') {
                    puVar40 = *(undefined8 **)(pcVar8 + 0x10);
                    if (*pcVar8 != '\x03') {
                      puVar40 = (undefined8 *)&uStack_168;
                    }
                    export::
                    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                              (&uStack_130,*(undefined4 *)puVar16,*(undefined4 *)((int)puVar40 + 4))
                    ;
                  }
                  else {
                    iStack_128 = *(int *)(puVar16 + 1);
                    uStack_130 = *puVar16;
                  }
                  uStack_118 = 0;
                  uStack_114 = 0;
                  pppuStack_120 = (undefined8 ***)CONCAT31(pppuStack_120._1_3_,3);
                  puStack_10c = (undefined4 *)export::_Znwm(0x18);
                  *puStack_10c = 0x174328;
                  *(undefined8 *)(puStack_10c + 1) = 0;
                  puStack_10c[5] = iStack_128;
                  *(undefined8 *)(puStack_10c + 3) = uStack_130;
                  auStack_450 = ZEXT816(0);
                  puStack_110 = puStack_10c + 3;
                  uStack_130 = 0;
                  iStack_128 = 0;
                  auStack_468._4_4_ = uStack_11c;
                  auStack_468._0_4_ = pppuStack_120;
                  auStack_468._8_4_ = uStack_118;
                  auStack_468._12_4_ = uStack_114;
                  uStack_440 = CONCAT44(uStack_f4,uStack_f8);
                  uStack_458 = CONCAT44(puStack_10c,puStack_110);
                  auStack_108 = auStack_450;
                  unnamed_function_7016(&uStack_28,&uStack_440,auStack_468);
                  if (iStack_128 < 0) {
                    unnamed_function_14769((undefined4)uStack_130);
                  }
                  uStack_16c = 4;
                  uStack_170 = 0x13da00;
                  uStack_13c = 4;
                  uStack_140 = 0x13da00;
                  uStack_470 = 0x40013da00;
                  pcVar8 = (char *)unnamed_function_7014(uVar14,&uStack_470);
                  if (*pcVar8 == '\x05') {
                    uStack_174 = 4;
                    uStack_178 = 0x13da00;
                    uStack_478 = 0x40013da00;
                    pauVar15 = (undefined1 (*) [16])unnamed_function_7014(uVar14,&uStack_478);
                    auVar24 = *pauVar15;
                    uStack_168 = auVar24[0];
                    uStack_167 = auVar24._1_7_;
                    uStack_160 = auVar24._8_4_;
                    uStack_15c = auVar24._12_4_;
                    uStack_158 = *(undefined4 *)pauVar15[1];
                    iStack_154 = *(int *)(pauVar15[1] + 4);
                    if (iStack_154 != 0) {
                      *(int *)(iStack_154 + 4) = *(int *)(iStack_154 + 4) + 1;
                    }
                    uStack_150 = *(undefined4 *)(pauVar15[1] + 8);
                    iStack_14c = *(int *)(pauVar15[1] + 0xc);
                    if (iStack_14c != 0) {
                      *(int *)(iStack_14c + 4) = *(int *)(iStack_14c + 4) + 1;
                    }
                    uStack_148 = *(undefined4 *)pauVar15[2];
                    iStack_144 = *(int *)(pauVar15[2] + 4);
                    if (iStack_144 != 0) {
                      *(int *)(iStack_144 + 4) = *(int *)(iStack_144 + 4) + 1;
                    }
                  }
                  else {
                    uStack_148 = 0;
                    iStack_144 = 0;
                    uStack_158 = 0;
                    iStack_154 = 0;
                    uStack_150 = 0;
                    iStack_14c = 0;
                    uStack_168 = 0;
                    uStack_167 = 0;
                    uStack_160 = 0;
                    uStack_15c = 0;
                  }
                  uStack_480 = CONCAT44(uStack_13c,uStack_140);
                  uStack_4a8 = CONCAT71(uStack_167,uStack_168);
                  auStack_4a0._4_4_ = uStack_15c;
                  auStack_4a0._0_4_ = uStack_160;
                  auStack_4a0._8_4_ = uStack_158;
                  auStack_4a0._12_4_ = iStack_154;
                  auStack_490._4_4_ = iStack_14c;
                  auStack_490._0_4_ = uStack_150;
                  auStack_490._8_4_ = uStack_148;
                  auStack_490._12_4_ = iStack_144;
                  unnamed_function_7016(&uStack_28,&uStack_480,&uStack_4a8);
                  uStack_17c = 6;
                  uStack_180 = 0x137620;
                  iVar6 = *piVar31;
                  if (*(char *)(iVar6 + 0xf) < '\0') {
                    export::
                    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                              (&uStack_1b8,*(undefined4 *)(iVar6 + 4),*(undefined4 *)(iVar6 + 8));
                  }
                  else {
                    iStack_1b0 = *(int *)(iVar6 + 0xc);
                    uStack_1b8 = *(undefined8 *)(iVar6 + 4);
                  }
                  uStack_1a0 = 0;
                  uStack_1a8 = 3;
                  puStack_194 = (undefined4 *)export::_Znwm(0x18);
                  *puStack_194 = 0x174328;
                  *(undefined8 *)(puStack_194 + 1) = 0;
                  puStack_194[5] = iStack_1b0;
                  *(undefined8 *)(puStack_194 + 3) = uStack_1b8;
                  auStack_4c0 = ZEXT816(0);
                  puStack_198 = puStack_194 + 3;
                  uStack_1b8 = 0;
                  iStack_1b0 = 0;
                  auStack_4d8._1_7_ = uStack_1a7;
                  auStack_4d8[0] = uStack_1a8;
                  auStack_4d8._8_8_ = uStack_1a0;
                  uStack_4b0 = CONCAT44(uStack_17c,uStack_180);
                  uStack_4c8 = CONCAT44(puStack_194,puStack_198);
                  auStack_190 = auStack_4c0;
                  unnamed_function_7016(&uStack_28,&uStack_4b0,auStack_4d8);
                  if (iStack_1b0 < 0) {
                    unnamed_function_14769((undefined4)uStack_1b8);
                  }
                  piVar18 = *(int **)(*(int *)(iVar5 + 0x48) + 800);
                  uVar3 = CONCAT44(in_register_20000004,piVar18);
                  (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))
                            (uVar3,CONCAT44(uVar7,*(int *)(iVar5 + 0x48)),CONCAT44(uVar9,&uStack_28)
                            );
                  in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
                  unnamed_function_10555();
                  piVar18 = piStack_4;
                  iVar6 = *(int *)(*(int *)(iVar5 + 0x48) + 0x430);
                  auVar24 = *(undefined1 (*) [16])(iVar6 + 0x480);
                  auVar25 = *(undefined1 (*) [16])(iVar6 + 0x460);
                  auVar26 = *(undefined1 (*) [16])(iVar6 + 0x470);
                  iVar5 = *(int *)(iVar5 + 0x48);
                  *(undefined1 *)(iVar5 + 0x2a8) = 0;
                  *(undefined1 *)(iVar5 + 0x90) = 1;
                  dVar19 = *(double *)(*(int *)(iVar5 + 0x430) + 0x460);
                  if (dVar19 <= 0.0) {
                    dVar19 = 1.0;
                  }
                  auVar37._0_8_ =
                       (SUB168(*(undefined1 (*) [16])(iVar5 + 0x18),0) * dRam001de1a8 -
                       (auVar24._0_8_ + auVar25._0_8_ * 0.0 + auVar26._0_8_ * 0.0)) / dVar19 + 0.5;
                  auVar37._8_8_ =
                       (SUB168(*(undefined1 (*) [16])(iVar5 + 0x18),8) * dRam001de1a8 -
                       (auVar24._8_8_ + auVar25._8_8_ * 0.0 + auVar26._8_8_ * 0.0)) / dVar19 + 0.5;
                  auVar24 = f64x2_floor(auVar37);
                  *(undefined1 (*) [16])(iVar5 + 0x18) = auVar24;
                  uRam001f2fd8 = 0;
                  if ((piStack_4 != (int *)0x0) &&
                     (iVar5 = piStack_4[1], piStack_4[1] = iVar5 + -1, iVar5 == 0)) {
                    uVar3 = CONCAT44(in_register_20000004,piStack_4);
                    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar3);
                    in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
                    iVar5 = piVar18[2];
                    if ((iVar5 == 0) || (piVar18[2] = iVar5 + -1, iVar5 == 0)) {
                      uVar3 = CONCAT44(in_register_20000004,piVar18);
                      (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(uVar3);
                      in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
                    }
                  }
                  piVar18 = uStack_10._4_4_;
                  if ((uStack_10._4_4_ != (int *)0x0) &&
                     (iVar5 = uStack_10._4_4_[1], uStack_10._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
                    uVar3 = CONCAT44(in_register_20000004,uStack_10._4_4_);
                    (**(code **)((ulonglong)*(uint *)(*uStack_10._4_4_ + 8) * 4))(uVar3);
                    in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
                    iVar5 = piVar18[2];
                    if ((iVar5 == 0) || (piVar18[2] = iVar5 + -1, iVar5 == 0)) {
                      uVar3 = CONCAT44(in_register_20000004,piVar18);
                      (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(uVar3);
                      in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
                    }
                  }
                  piVar18 = piStack_14;
                  if ((piStack_14 != (int *)0x0) &&
                     (iVar5 = piStack_14[1], piStack_14[1] = iVar5 + -1, iVar5 == 0)) {
                    uVar3 = CONCAT44(in_register_20000004,piStack_14);
                    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar3);
                    in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
                    iVar5 = piVar18[2];
                    if ((iVar5 == 0) || (piVar18[2] = iVar5 + -1, iVar5 == 0)) {
                      uVar3 = CONCAT44(in_register_20000004,piVar18);
                      (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(uVar3);
                      in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
                    }
                  }
                  cVar2 = uStack_90._3_1_;
                }
                if (cVar2 < '\0') {
                  unnamed_function_14769((undefined8 *)uStack_98);
                }
              }
              goto code_r0x8087c369;
            }
            break;
          }
          piVar18 = piVar18 + 2;
          iVar6 = iVar6 + -8;
        } while (iVar6 != 0);
      }
    }
    iVar6 = *(int *)(iVar5 + 0x48);
    if ((iVar6 != 0) && (*(char *)(iVar6 + 0x90) == '\x01')) {
      *(undefined1 *)(iVar6 + 0x90) = 0;
      uRam001f2fd8 = 0;
    }
    if (*(char *)(iVar5 + 0x57) < '\0') {
      **(undefined1 **)(iVar5 + 0x4c) = 0;
      *(undefined4 *)(iVar5 + 0x50) = 0;
    }
    else {
      *(undefined1 *)(iVar5 + 0x57) = 0;
      *(undefined1 *)(iVar5 + 0x4c) = 0;
    }
code_r0x8087c369:
    piVar18 = uStack_1d0._4_4_;
    if ((uStack_1d0._4_4_ != (int *)0x0) &&
       (iVar5 = uStack_1d0._4_4_[1], uStack_1d0._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(in_register_20000004,uStack_1d0._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_1d0._4_4_ + 8) * 4))(uVar3);
      in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = piVar18[2];
      if ((iVar5 == 0) || (piVar18[2] = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(in_register_20000004,piVar18);
        (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(uVar3);
        in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar18 = piStack_1d4;
    if ((piStack_1d4 != (int *)0x0) &&
       (iVar5 = piStack_1d4[1], piStack_1d4[1] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(in_register_20000004,piStack_1d4);
      (**(code **)((ulonglong)*(uint *)(*piStack_1d4 + 8) * 4))(uVar3);
      in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = piVar18[2];
      if ((iVar5 == 0) || (piVar18[2] = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(in_register_20000004,piVar18);
        (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(uVar3);
        in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    uVar7 = auStack_1e0._4_4_;
    if (((int *)auStack_1e0._4_4_ != (int *)0x0) &&
       (iVar5 = *(int *)(auStack_1e0._4_4_ + 4), *(int *)(auStack_1e0._4_4_ + 4) = iVar5 + -1,
       iVar5 == 0)) {
      uVar3 = CONCAT44(in_register_20000004,auStack_1e0._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1e0._4_4_ + 8) * 4))(uVar3);
      in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = *(int *)(uVar7 + 8);
      if ((iVar5 == 0) || (*(int *)(uVar7 + 8) = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(in_register_20000004,uVar7);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar3);
        in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    iVar5 = (int)(int *)uStack_1c4;
    if ((int *)uStack_1c4 != (int *)0x0) {
      uStack_1c4 = uStack_1c4 & 0xffffffff;
      unnamed_function_14769(iVar5);
    }
    piVar18 = piStack_24c;
    if ((piStack_24c != (int *)0x0) &&
       (iVar5 = piStack_24c[1], piStack_24c[1] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(in_register_20000004,piStack_24c);
      (**(code **)((ulonglong)*(uint *)(*piStack_24c + 8) * 4))(uVar3);
      in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = piVar18[2];
      if ((iVar5 == 0) || (piVar18[2] = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(in_register_20000004,piVar18);
        (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(uVar3);
        in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar18 = uStack_258._4_4_;
    if ((uStack_258._4_4_ != (int *)0x0) &&
       (iVar5 = uStack_258._4_4_[1], uStack_258._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(in_register_20000004,uStack_258._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_258._4_4_ + 8) * 4))(uVar3);
      in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = piVar18[2];
      if ((iVar5 == 0) || (piVar18[2] = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(in_register_20000004,piVar18);
        (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(uVar3);
        in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    uVar7 = auStack_268._12_4_;
    if (((int *)auStack_268._12_4_ != (int *)0x0) &&
       (iVar5 = *(int *)(auStack_268._12_4_ + 4), *(int *)(auStack_268._12_4_ + 4) = iVar5 + -1,
       iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_268._12_4_ + 8) * 4))
                (CONCAT44(in_register_20000004,auStack_268._12_4_));
      iVar5 = *(int *)(uVar7 + 8);
      if ((iVar5 == 0) || (*(int *)(uVar7 + 8) = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar7);
      }
    }
  }
  return;
}



/* F8813   WASM index 8813  Address 0x8087c593 */

void unnamed_function_8813(int param1)

{
  int iVar1;
  int *piVar2;
  undefined8 *puStack_10;
  undefined4 uStack_c;
  undefined2 uStack_8;
  undefined1 uStack_6;
  char cStack_5;
  
  unnamed_function_9295(*(undefined4 *)(param1 + 0x78));
  iVar1 = *(int *)(param1 + 0x7c);
  if (iVar1 != 0) {
    puStack_10 = (undefined8 *)export::_Znwm(0x10);
    *(undefined1 *)((int)puStack_10 + 0xe) = 0;
    *puStack_10 = CONCAT26(uRam0013941c,uRam00139416);
    *(ulonglong *)((int)puStack_10 + 6) = CONCAT62(uRam0013941e,uRam0013941c);
    uStack_c = 0xe;
    uStack_8 = 0x10;
    uStack_6 = 0;
    cStack_5 = -0x80;
    unnamed_function_8733(iVar1 + 0x11c,&puStack_10);
    if (cStack_5 < '\0') {
      unnamed_function_14769(puStack_10);
    }
    uStack_6 = 0;
    cStack_5 = '\n';
    puStack_10 = (undefined8 *)uRam0014376f;
    uStack_c = (undefined4)((ulonglong)uRam0014376f >> 0x20);
    uStack_8 = uRam00143777;
    unnamed_function_8733(*(int *)(param1 + 0x7c) + 0x11c,&puStack_10);
    if (cStack_5 < '\0') {
      unnamed_function_14769(puStack_10);
    }
    piVar2 = *(int **)(param1 + 0x80);
    *(undefined8 *)(param1 + 0x7c) = 0;
    if ((piVar2 != (int *)0x0) && (iVar1 = piVar2[1], piVar2[1] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar1 = piVar2[2];
      if ((iVar1 == 0) || (piVar2[2] = iVar1 + -1, iVar1 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
  }
  puStack_10 = (undefined8 *)(param1 + 0x94);
  unnamed_function_567(&puStack_10,*(undefined4 *)(param1 + 0x98));
  *(int *)(param1 + 0x94) = param1 + 0x98;
  *(undefined8 *)(param1 + 0x98) = 0;
  puStack_10 = (undefined8 *)(param1 + 0xa0);
  unnamed_function_522(&puStack_10,*(undefined4 *)(param1 + 0xa4));
  *(int *)(param1 + 0xa0) = param1 + 0xa4;
  *(undefined8 *)(param1 + 0xa4) = 0;
  piVar2 = *(int **)(param1 + 0x11c);
  *(undefined8 *)(param1 + 0x118) = 0;
  if ((piVar2 != (int *)0x0) && (iVar1 = piVar2[1], piVar2[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar1 = piVar2[2];
    if ((iVar1 == 0) || (piVar2[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  unnamed_function_11904(param1);
  unnamed_function_12900(param1 + 0x28);
  *(undefined4 *)(param1 + 0x48) = 0;
  return;
}



/* F8814   WASM index 8814  Address 0x8087c794 */

undefined4 * unnamed_function_8814(undefined4 *param1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = 0;
  *param1 = 0x1c7688;
  if (*(char *)((int)param1 + 0x57) < '\0') {
    unnamed_function_14769(param1[0x13]);
  }
  iVar1 = param1[0xc];
  if (iVar1 != 0) {
    iVar4 = iVar1;
    if (param1[0xd] != 0) {
      iVar2 = param1[0xd] * 0x48;
      do {
        iVar3 = iVar4 + iVar2;
        if (*(char *)(iVar3 + -0xd) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar3 + -0x18));
        }
        if (*(char *)(iVar3 + -0x19) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar3 + -0x24));
        }
        if (*(char *)(iVar3 + -0x25) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar3 + -0x30));
        }
        iVar4 = iVar4 + -0x48;
        iVar5 = iVar5 + 0x48;
      } while (iVar2 != iVar5);
      iVar4 = param1[0xc];
    }
    param1[0xd] = (iVar1 - iVar4) / 0x48;
    unnamed_function_14769(iVar4);
  }
  *param1 = 0x1c130c;
  if (param1[7] != 0) {
    param1[8] = 0;
    unnamed_function_14769(param1[7]);
  }
  if (*(char *)((int)param1 + 0xf) < '\0') {
    unnamed_function_14769(param1[1]);
  }
  return param1;
}



/* F8815   WASM index 8815  Address 0x8087c8bc */

void unnamed_function_8815(undefined4 param1)

{
  undefined4 param1_00;
  
  param1_00 = unnamed_function_8814(param1);
  unnamed_function_14769(param1_00);
  return;
}



/* F8816   WASM index 8816  Address 0x8087c8c8 */

void unnamed_function_8816(int param1,undefined4 param2)

{
  uint uVar1;
  undefined4 uVar2;
  undefined1 auStack_30 [16];
  undefined1 auStack_20 [16];
  undefined4 uStack_c;
  char cStack_1;
  
  uVar1 = (uint)uStack_c >> 0x10;
  uStack_c = CONCAT22((ushort)uVar1 & 0xff00,0x6262);
  cStack_1 = '\x02';
  auStack_20 = ZEXT216(0);
  auStack_30 = ZEXT216(0);
  uVar2 = unnamed_function_8881(*(undefined4 *)(param1 + 0x10),&uStack_c,auStack_30);
  *(undefined4 *)(param1 + 0x2c) = uVar2;
  if (cStack_1 < '\0') {
    unnamed_function_14769(uStack_c);
  }
  return;
}



/* F8817   WASM index 8817  Address 0x8087c956 */

void unnamed_function_8817(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  double dVar5;
  double param3_00;
  double dVar6;
  int iVar7;
  undefined4 auStack_20 [2];
  char cStack_15;
  undefined4 *puStack_10;
  int aiStack_c [2];
  int iStack_4;
  
  iVar7 = ((int *)*param2)[2];
  if ((iVar7 == 0) || (*(int *)(iVar7 + 4) == -1)) {
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
  }
  else {
    iVar7 = *(int *)*param2;
    uVar1 = unnamed_function_7012(param3,2);
    dVar5 = unnamed_function_5753(uVar1);
    if (dVar5 <= 0.0) {
      *(undefined8 *)param1[2] = 0;
      param1[1] = ZEXT816(0);
      *param1 = ZEXT816(0);
    }
    else {
      uVar1 = unnamed_function_7012(param3,3);
      param3_00 = unnamed_function_5753(uVar1);
      uVar1 = unnamed_function_7012(param3,0);
      dVar6 = unnamed_function_5753(uVar1);
      iVar2 = unnamed_function_5280(dVar6);
      uVar1 = unnamed_function_7012(param3,1);
      dVar6 = unnamed_function_5753(uVar1);
      iVar3 = unnamed_function_5280(dVar6);
      if (((iVar2 == 1) && (*(int *)(iVar7 + 0x7c) != 0)) &&
         (iVar4 = unnamed_function_5280(*(double *)(*(int *)(iVar7 + 0x7c) + 0x28)), iVar4 == iVar3)
         ) {
        unnamed_function_8819(iVar7,(int)dVar5,param3_00);
        *(undefined8 *)param1[2] = 0;
        param1[1] = ZEXT816(0);
        *param1 = ZEXT816(0);
      }
      else {
        unnamed_function_8820(auStack_20,(double)iVar2,(double)iVar3,dVar5);
        if (param3_00 <= 0.0) {
          unnamed_function_576(iVar7 + 0xa0,auStack_20);
        }
        else {
          dVar5 = import::h::now();
          iStack_4 = iVar7 + 0xa0;
          puStack_10 = auStack_20;
          unnamed_function_858(aiStack_c,&iStack_4,auStack_20,&puStack_10);
          *(double *)(aiStack_c[0] + 0x20) = param3_00 * 0.001 + dVar5 * 0.001;
          if (0x100 < *(uint *)(iVar7 + 0xa8)) {
            unnamed_function_8804(iVar7);
          }
        }
        *(undefined8 *)param1[2] = 0;
        param1[1] = ZEXT816(0);
        *param1 = ZEXT816(0);
        if (cStack_15 < '\0') {
          unnamed_function_14769(auStack_20[0]);
        }
      }
    }
  }
  return;
}



/* F8818   WASM index 8818  Address 0x8087cb88 */

void unnamed_function_8818(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  undefined4 uVar1;
  double dVar2;
  double param3_00;
  int iVar3;
  undefined4 param1_00;
  
  iVar3 = ((undefined4 *)*param2)[2];
  if ((iVar3 != 0) && (*(int *)(iVar3 + 4) != -1)) {
    param1_00 = *(undefined4 *)*param2;
    uVar1 = unnamed_function_7012(param3,0);
    dVar2 = unnamed_function_5753(uVar1);
    if (0.0 < dVar2) {
      uVar1 = unnamed_function_7012(param3,1);
      param3_00 = unnamed_function_5753(uVar1);
      unnamed_function_8819(param1_00,(int)dVar2,param3_00);
    }
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F8819   WASM index 8819  Address 0x8087cc12 */

void unnamed_function_8819(int param1,int param2,double param3)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  double dVar6;
  int *param1_00;
  int *param2_00;
  undefined8 *puVar7;
  int *piVar8;
  
  if (param3 <= 1000.0) {
    param1_00 = *(int **)(param1 + 0x98);
    if (param1_00 != (int *)0x0) {
      param2_00 = param1_00;
      do {
        while (param2 < param2_00[4]) {
          param2_00 = (int *)*param2_00;
          if (param2_00 == (int *)0x0) {
            return;
          }
        }
        if (param2 == param2_00[4]) {
          if (param2_00 == (int *)(param1 + 0x98)) {
            return;
          }
          piVar3 = param2_00;
          piVar2 = (int *)param2_00[1];
          if ((int *)param2_00[1] == (int *)0x0) {
            do {
              piVar8 = (int *)piVar3[2];
              bVar1 = piVar3 != (int *)*piVar8;
              piVar3 = piVar8;
            } while (bVar1);
          }
          else {
            do {
              piVar8 = piVar2;
              piVar2 = (int *)*piVar8;
            } while ((int *)*piVar8 != (int *)0x0);
          }
          if (param2_00 == *(int **)(param1 + 0x94)) {
            *(int **)(param1 + 0x94) = piVar8;
          }
          *(int *)(param1 + 0x9c) = *(int *)(param1 + 0x9c) + -1;
          unnamed_function_867(param1_00,param2_00);
          unnamed_function_14769(param2_00);
          return;
        }
        param2_00 = (int *)param2_00[1];
      } while (param2_00 != (int *)0x0);
    }
  }
  else {
    dVar6 = import::h::now();
    puVar5 = *(undefined8 **)(param1 + 0x98);
    if (*(undefined8 **)(param1 + 0x98) == (undefined8 *)0x0) {
      puVar7 = (undefined8 *)(param1 + 0x98);
      puVar4 = puVar7;
    }
    else {
      do {
        while (puVar7 = puVar5, *(int *)(puVar7 + 2) <= param2) {
          if (param2 == *(int *)(puVar7 + 2)) goto code_r0x8087cd69;
          puVar5 = *(undefined8 **)((int)puVar7 + 4);
          if (*(undefined8 **)((int)puVar7 + 4) == (undefined8 *)0x0) {
            puVar4 = (undefined8 *)((int)puVar7 + 4);
            goto code_r0x8087cd10;
          }
        }
        puVar5 = *(undefined8 **)puVar7;
        puVar4 = puVar7;
      } while (*(undefined8 **)puVar7 != (undefined8 *)0x0);
    }
code_r0x8087cd10:
    puVar5 = (undefined8 *)export::_Znwm(0x20);
    *puVar5 = 0;
    *(undefined8 **)puVar4 = puVar5;
    puVar5[3] = 0;
    *(int *)(puVar5 + 2) = param2;
    *(undefined8 **)(puVar5 + 1) = puVar7;
    if (**(int **)(param1 + 0x94) != 0) {
      *(int *)(param1 + 0x94) = **(int **)(param1 + 0x94);
    }
    unnamed_function_395(*(undefined4 *)(param1 + 0x98),puVar5);
    *(int *)(param1 + 0x9c) = *(int *)(param1 + 0x9c) + 1;
    puVar7 = puVar5;
code_r0x8087cd69:
    puVar7[3] = param3 * 0.001 + dVar6 * 0.001;
  }
  return;
}



/* F8820   WASM index 8820  Address 0x8087cdb4 */

void unnamed_function_8820(undefined8 *param1,double param2,double param3,double param4)

{
  bool bVar1;
  undefined4 ***pppuVar2;
  undefined8 uVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined8 *puVar8;
  int iVar9;
  undefined4 **ppuStack_58;
  uint uStack_54;
  char cStack_4d;
  undefined4 **ppuStack_4c;
  uint uStack_48;
  char cStack_41;
  undefined8 uStack_40;
  undefined4 uStack_38;
  undefined8 uStack_30;
  undefined4 uStack_28;
  undefined8 uStack_20;
  undefined4 uStack_18;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  iVar5 = unnamed_function_5280(param2);
  if (iVar5 == 4) {
    uVar6 = 2;
  }
  else {
    uVar6 = unnamed_function_5280(param2);
  }
  export::_ZNSt3__29to_stringEi(&uStack_40,uVar6);
  iVar5 = (uStack_38 & 0x7fffffff) - 1;
  bVar1 = -1 < uStack_38._3_1_;
  if (bVar1) {
    iVar5 = 10;
  }
  iVar7 = uStack_40._4_4_;
  if (bVar1) {
    iVar7 = (int)uStack_38._3_1_;
  }
  if (iVar5 == iVar7) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_40,iVar5,1,iVar5,iVar5,0,1,0x165db0);
  }
  else {
    puVar8 = (undefined8 *)uStack_40;
    if (bVar1) {
      puVar8 = &uStack_40;
    }
    *(undefined1 *)((int)puVar8 + iVar7) = 0x3a;
    iVar7 = iVar7 + 1;
    if ((int)uStack_38 < 0) {
      uStack_40 = CONCAT44(iVar7,(undefined8 *)uStack_40);
    }
    else {
      uStack_38 = CONCAT13((char)iVar7,(undefined3)uStack_38) & 0x7fffffff;
    }
    *(undefined1 *)(iVar7 + (int)puVar8) = 0;
  }
  uStack_28 = uStack_38;
  uStack_30 = uStack_40;
  uStack_40 = 0;
  uStack_38 = 0;
  uVar6 = unnamed_function_5280(param3);
  export::_ZNSt3__29to_stringEi(&ppuStack_4c,uVar6);
  pppuVar2 = (undefined4 ***)ppuStack_4c;
  if (-1 < cStack_41) {
    uStack_48 = (int)cStack_41;
    pppuVar2 = &ppuStack_4c;
  }
  iVar5 = (uStack_28 & 0x7fffffff) - 1;
  iVar7 = (int)uStack_28._3_1_;
  if (-1 < iVar7) {
    iVar5 = 10;
  }
  iVar9 = uStack_30._4_4_;
  if (-1 < iVar7) {
    iVar9 = iVar7;
  }
  if ((uint)(iVar5 - iVar9) < uStack_48) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_30,iVar5,(uStack_48 + iVar9) - iVar5,iVar9,iVar9,0,uStack_48,pppuVar2);
  }
  else if (uStack_48 != 0) {
    puVar8 = (undefined8 *)uStack_30;
    if (-1 < iVar7) {
      puVar8 = &uStack_30;
    }
    if (uStack_48 != 0) {
      memory_copy(0,0,uStack_48,pppuVar2,iVar9 + (int)puVar8);
    }
    iVar9 = uStack_48 + iVar9;
    if ((int)uStack_28 < 0) {
      uStack_30 = CONCAT44(iVar9,(undefined8 *)uStack_30);
    }
    else {
      uStack_28 = CONCAT13((char)iVar9,(undefined3)uStack_28) & 0x7fffffff;
    }
    *(undefined1 *)(iVar9 + (int)puVar8) = 0;
  }
  uVar4 = uStack_28;
  uVar3 = uStack_30;
  uStack_18 = uStack_28;
  uStack_20 = uStack_30;
  uStack_30 = 0;
  uStack_28 = 0;
  iVar5 = (uVar4 & 0x7fffffff) - 1;
  uStack_18._3_1_ = (char)(uVar4 >> 0x18);
  bVar1 = -1 < uStack_18._3_1_;
  if (bVar1) {
    iVar5 = 10;
  }
  uStack_20._4_4_ = (int)((ulonglong)uVar3 >> 0x20);
  iVar7 = uStack_20._4_4_;
  if (bVar1) {
    iVar7 = (int)uStack_18._3_1_;
  }
  uStack_20 = uVar3;
  uStack_18 = uVar4;
  if (iVar5 == iVar7) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_20,iVar5,1,iVar5,iVar5,0,1,0x165db0);
  }
  else {
    uStack_20._0_4_ = (undefined8 *)uVar3;
    puVar8 = (undefined8 *)uStack_20;
    if (bVar1) {
      puVar8 = &uStack_20;
    }
    *(undefined1 *)((int)puVar8 + iVar7) = 0x3a;
    iVar7 = iVar7 + 1;
    if ((int)uStack_18 < 0) {
      uStack_20 = CONCAT44(iVar7,(undefined8 *)uStack_20);
    }
    else {
      uStack_18 = CONCAT13((char)iVar7,(undefined3)uStack_18) & 0x7fffffff;
    }
    *(undefined1 *)(iVar7 + (int)puVar8) = 0;
  }
  uStack_8 = uStack_18;
  uStack_10 = uStack_20;
  uStack_20 = 0;
  uStack_18 = 0;
  uVar6 = unnamed_function_5280(param4);
  export::_ZNSt3__29to_stringEi(&ppuStack_58,uVar6);
  pppuVar2 = (undefined4 ***)ppuStack_58;
  if (-1 < cStack_4d) {
    uStack_54 = (int)cStack_4d;
    pppuVar2 = &ppuStack_58;
  }
  iVar5 = (uStack_8 & 0x7fffffff) - 1;
  iVar7 = (int)uStack_8._3_1_;
  if (-1 < iVar7) {
    iVar5 = 10;
  }
  iVar9 = uStack_10._4_4_;
  if (-1 < iVar7) {
    iVar9 = iVar7;
  }
  if ((uint)(iVar5 - iVar9) < uStack_54) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_10,iVar5,(uStack_54 + iVar9) - iVar5,iVar9,iVar9,0,uStack_54,pppuVar2);
  }
  else if (uStack_54 != 0) {
    puVar8 = (undefined8 *)uStack_10;
    if (-1 < iVar7) {
      puVar8 = &uStack_10;
    }
    if (uStack_54 != 0) {
      memory_copy(0,0,uStack_54,pppuVar2,iVar9 + (int)puVar8);
    }
    iVar9 = uStack_54 + iVar9;
    if ((int)uStack_8 < 0) {
      uStack_10 = CONCAT44(iVar9,(undefined8 *)uStack_10);
    }
    else {
      uStack_8 = CONCAT13((char)iVar9,(undefined3)uStack_8) & 0x7fffffff;
    }
    *(undefined1 *)(iVar9 + (int)puVar8) = 0;
  }
  *(uint *)(param1 + 1) = uStack_8;
  *param1 = uStack_10;
  uStack_10 = 0;
  uStack_8 = 0;
  if ((cStack_4d < '\0') && (unnamed_function_14769(ppuStack_58), (int)uStack_8 < 0)) {
    unnamed_function_14769((undefined8 *)uStack_10);
  }
  if ((int)uStack_18 < 0) {
    unnamed_function_14769((undefined8 *)uStack_20);
  }
  if (cStack_41 < '\0') {
    unnamed_function_14769(ppuStack_4c);
  }
  if ((int)uStack_28 < 0) {
    unnamed_function_14769((undefined8 *)uStack_30);
  }
  if ((int)uStack_38 < 0) {
    unnamed_function_14769((undefined8 *)uStack_40);
  }
  return;
}



/* F8821   WASM index 8821  Address 0x8087d1f4 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

int unnamed_function_8821(int param1,uint param2)

{
  undefined1 auVar1 [16];
  undefined8 uVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined8 uVar5;
  int *piVar6;
  undefined1 (*pauVar7) [16];
  undefined1 (*pauVar8) [16];
  undefined8 *puVar9;
  undefined1 *puVar10;
  undefined1 (*pauVar11) [16];
  int iVar12;
  int *piVar13;
  undefined4 uVar14;
  undefined4 *puVar15;
  int iVar16;
  undefined1 (*param1_00) [16];
  undefined1 (*pauVar17) [16];
  uint uVar18;
  int iVar19;
  uint uVar20;
  uint auStack_e4 [2];
  char cStack_d9;
  undefined1 auStack_d8 [8];
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined1 auStack_b8 [8];
  undefined8 uStack_b0;
  undefined1 auStack_a8 [12];
  int *piStack_9c;
  int *piStack_94;
  undefined1 (*pauStack_8c) [16];
  uint uStack_88;
  undefined4 uStack_84;
  undefined1 auStack_80 [16];
  undefined1 auStack_70 [8];
  undefined8 uStack_68;
  int *piStack_5c;
  int iStack_58;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  int iStack_20;
  undefined8 uStack_18;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  uVar5 = uRam0013ec09;
  piVar13 = (int *)(param1 + 0x30);
  uVar18 = *(uint *)(param1 + 0x34);
  if (uVar18 <= param2) {
    uVar2 = CONCAT62(uRam0013ec21,uRam0013ec1f);
    do {
      export::_ZNSt3__29to_stringEm(&iStack_58,uVar18);
      puVar9 = (undefined8 *)
               export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                         (&iStack_58,0,0x16a49f,3);
      uStack_8 = *(int *)(puVar9 + 1);
      uStack_10 = *puVar9;
      *puVar9 = 0;
      *(undefined4 *)(puVar9 + 1) = 0;
      if (iStack_50 < 0) {
        unnamed_function_14769(iStack_58);
      }
      uStack_40 = 0;
      uStack_3c = 0;
      iStack_38 = 0;
      uStack_34 = 0;
      uStack_30 = 0;
      iStack_2c = 0;
      uStack_28 = 0;
      uStack_24 = 0;
      iStack_20 = 0;
      uStack_18 = 0;
      uVar14 = *(undefined4 *)(param1 + 0x2c);
      auStack_80 = ZEXT816(0);
      uStack_68 = 0x403a000000000000;
      auStack_70 = (undefined1  [8])0x403a000000000000;
      puVar9 = (undefined8 *)export::_Znwm(0x20);
      *(undefined1 *)((int)puVar9 + 0x1e) = 0;
      *puVar9 = uVar5;
      auVar1._14_2_ = uRam0013ec1f;
      auVar1._0_14_ = auRam0013ec11;
      *(undefined1 (*) [16])(puVar9 + 1) = auVar1;
      *(undefined8 *)((int)puVar9 + 0x16) = uVar2;
      _auStack_b8 = ZEXT812(0x800000200000001e) << 0x20;
      auStack_b8._0_4_ = puVar9;
      iStack_58 = unnamed_function_8882(uVar14,&uStack_10,auStack_80,auStack_b8);
      if (uStack_b0._3_1_ < '\0') {
        unnamed_function_14769(auStack_b8._0_4_);
      }
      *(undefined1 *)(iStack_58 + 0x90) = 0;
      unnamed_function_8892(iStack_58);
      iVar16 = iStack_58;
      iVar19 = (int)uStack_8._3_1_;
      iVar12 = uStack_10._4_4_;
      if (-1 < iVar19) {
        iVar12 = iVar19;
      }
      uVar18 = iVar12 + 5;
      if (0x7fffffee < uVar18) {
code_r0x8087e1f3:
        unnamed_function_209();
        do {
          halt_trap();
        } while( true );
      }
      puVar9 = (undefined8 *)uStack_10;
      if (uVar18 < 0xb) {
        uStack_b0._3_1_ = (char)uVar18;
        puVar10 = auStack_b8;
      }
      else {
        puVar10 = (undefined1 *)export::_Znwm((uVar18 & 0x7ffffff0) + 0x10);
        uStack_b0._0_4_ = (uVar18 & 0x7ffffff0) + 0x80000010;
        auStack_b8._4_4_ = uVar18;
        auStack_b8._0_4_ = puVar10;
      }
      auVar1 = _auStack_d8;
      if (iVar12 != 0) {
        if (-1 < iVar19) {
          puVar9 = &uStack_10;
        }
        memory_copy(0,0,iVar12,puVar9,puVar10);
      }
      puVar15 = (undefined4 *)(puVar10 + iVar12);
      *(undefined1 *)((int)puVar15 + 5) = 0;
      *(undefined1 *)(puVar15 + 1) = uRam0013a0d7;
      *puVar15 = uRam0013a0d3;
      _auStack_70 = ZEXT816(0);
      auStack_80 = ZEXT816(0);
      _auStack_d8 = auStack_d8._1_11_ << 8;
      uStack_d0._4_4_ = auVar1._12_4_;
      uStack_d0._3_1_ = 0;
      iStack_54 = unnamed_function_8882(iVar16,auStack_b8,auStack_80,auStack_d8);
      if (uStack_d0._3_1_ < '\0') {
        unnamed_function_14769(auStack_d8._0_4_);
      }
      if (uStack_b0._3_1_ < '\0') {
        unnamed_function_14769(auStack_b8._0_4_);
      }
      iVar16 = iStack_58;
      *(undefined2 *)(iStack_54 + 0x4c) = 0x101;
      iVar19 = (int)uStack_8._3_1_;
      iVar12 = uStack_10._4_4_;
      if (-1 < iVar19) {
        iVar12 = iVar19;
      }
      uVar18 = iVar12 + 6;
      if (0x7fffffee < uVar18) goto code_r0x8087e1f3;
      puVar9 = (undefined8 *)uStack_10;
      if (uVar18 < 0xb) {
        uStack_b0._3_1_ = (char)uVar18;
        puVar10 = auStack_b8;
      }
      else {
        puVar10 = (undefined1 *)export::_Znwm((uVar18 & 0x7ffffff0) + 0x10);
        uStack_b0._0_4_ = (uVar18 & 0x7ffffff0) + 0x80000010;
        auStack_b8._4_4_ = uVar18;
        auStack_b8._0_4_ = puVar10;
      }
      if (iVar12 != 0) {
        if (-1 < iVar19) {
          puVar9 = &uStack_10;
        }
        memory_copy(0,0,iVar12,puVar9,puVar10);
      }
      puVar15 = (undefined4 *)(puVar10 + iVar12);
      *(undefined1 *)((int)puVar15 + 6) = 0;
      *(undefined2 *)(puVar15 + 1) = uRam0013a4d1;
      *puVar15 = uRam0013a4cd;
      _auStack_70 = ZEXT816(0);
      auStack_80 = ZEXT816(0);
      iStack_50 = unnamed_function_8881(iVar16,auStack_b8,auStack_80);
      if (uStack_b0._3_1_ < '\0') {
        unnamed_function_14769(auStack_b8._0_4_);
      }
      iVar16 = iStack_50;
      *(undefined8 *)(iStack_50 + 0xb8) = 0x3fe3333333333333;
      *(undefined8 *)(iStack_50 + 0xb0) = 0x3fb47ae147ae147b;
      *(undefined8 *)(iStack_50 + 0x98) = 0x3fe999999999999a;
      *(undefined1 *)(iStack_50 + 0x100) = 1;
      *(undefined1 *)(iStack_50 + 0x90) = 0;
      iVar19 = (int)uStack_8._3_1_;
      iVar12 = uStack_10._4_4_;
      if (-1 < iVar19) {
        iVar12 = iVar19;
      }
      uVar18 = iVar12 + 10;
      if (0x7fffffee < uVar18) goto code_r0x8087e1f3;
      puVar9 = (undefined8 *)uStack_10;
      if (uVar18 < 0xb) {
        uStack_b0._3_1_ = (char)uVar18;
        puVar10 = auStack_b8;
      }
      else {
        puVar10 = (undefined1 *)export::_Znwm((uVar18 & 0x7ffffff0) + 0x10);
        uStack_b0._0_4_ = (uVar18 & 0x7ffffff0) + 0x80000010;
        auStack_b8._4_4_ = uVar18;
        auStack_b8._0_4_ = puVar10;
      }
      auVar1 = _auStack_d8;
      if (iVar12 != 0) {
        if (-1 < iVar19) {
          puVar9 = &uStack_10;
        }
        memory_copy(0,0,iVar12,puVar9,puVar10);
      }
      puVar9 = (undefined8 *)(puVar10 + iVar12);
      *(undefined1 *)((int)puVar9 + 10) = 0;
      *(undefined2 *)(puVar9 + 1) = uRam0013132e;
      *puVar9 = uRam00131326;
      _auStack_70 = ZEXT816(0);
      auStack_80 = ZEXT816(0);
      _auStack_d8 = auStack_d8._1_11_ << 8;
      uStack_d0._4_4_ = auVar1._12_4_;
      uStack_d0._3_1_ = 0;
      iStack_4c = unnamed_function_8882(iVar16,auStack_b8,auStack_80,auStack_d8);
      if (uStack_d0._3_1_ < '\0') {
        unnamed_function_14769(auStack_d8._0_4_);
      }
      if (uStack_b0._3_1_ < '\0') {
        unnamed_function_14769(auStack_b8._0_4_);
      }
      *(undefined1 *)(iStack_4c + 0x39b) = 1;
      unnamed_function_8884(auStack_80,13.0,uRam001de16c,0x16c5bd,0x137b8d,0);
      iVar16 = iStack_58;
      iVar19 = (int)uStack_8._3_1_;
      iVar12 = uStack_10._4_4_;
      if (-1 < iVar19) {
        iVar12 = iVar19;
      }
      uVar18 = iVar12 + 7;
      if (0x7fffffee < uVar18) goto code_r0x8087e1f3;
      puVar9 = (undefined8 *)uStack_10;
      if (uVar18 < 0xb) {
        uStack_d0._3_1_ = (char)uVar18;
        puVar10 = auStack_d8;
      }
      else {
        puVar10 = (undefined1 *)export::_Znwm((uVar18 & 0x7ffffff0) + 0x10);
        uStack_d0._0_4_ = (uVar18 & 0x7ffffff0) + 0x80000010;
        auStack_d8._4_4_ = uVar18;
        auStack_d8._0_4_ = puVar10;
      }
      if (iVar12 != 0) {
        if (-1 < iVar19) {
          puVar9 = &uStack_10;
        }
        memory_copy(0,0,iVar12,puVar9,puVar10);
      }
      puVar15 = (undefined4 *)(puVar10 + iVar12);
      *(undefined1 *)((int)puVar15 + 7) = 0;
      *(uint *)((int)puVar15 + 3) = CONCAT31(uRam0012fb6c,uRam0012fb68._3_1_);
      *puVar15 = uRam0012fb68;
      register0x50000018 = 0x402a000000000000;
      auStack_a8._0_8_ = 0x403a000000000000;
      _auStack_b8 = ZEXT816(0x3ff0000000000000);
      pauStack_8c = (undefined1 (*) [16])((uint)pauStack_8c & 0xffffff00);
      uStack_84 = uStack_84 & 0xffffff;
      iStack_48 = unnamed_function_8883(iVar16,auStack_d8,auStack_b8,&pauStack_8c,auStack_80);
      if ((int)uStack_84 < 0) {
        unnamed_function_14769(pauStack_8c);
      }
      if (uStack_d0._3_1_ < '\0') {
        unnamed_function_14769(auStack_d8._0_4_);
      }
      unnamed_function_8884(auStack_b8,13.0,uRam001de16c,0x16bce0,0x137b8d,0);
      iVar16 = iStack_58;
      iVar19 = (int)uStack_8._3_1_;
      iVar12 = uStack_10._4_4_;
      if (-1 < iVar19) {
        iVar12 = iVar19;
      }
      uVar18 = iVar12 + 6;
      if (0x7fffffee < uVar18) goto code_r0x8087e1f3;
      puVar9 = (undefined8 *)uStack_10;
      if (uVar18 < 0xb) {
        uStack_84 = CONCAT13((char)uVar18,(undefined3)uStack_84);
        pauVar11 = (undefined1 (*) [16])&pauStack_8c;
      }
      else {
        pauVar11 = (undefined1 (*) [16])export::_Znwm((uVar18 & 0x7ffffff0) + 0x10);
        uStack_84 = (uVar18 & 0x7ffffff0) + 0x80000010;
        pauStack_8c = pauVar11;
        uStack_88 = uVar18;
      }
      if (iVar12 != 0) {
        if (-1 < iVar19) {
          puVar9 = &uStack_10;
        }
        memory_copy(0,0,iVar12,puVar9,pauVar11);
      }
      puVar15 = (undefined4 *)(*pauVar11 + iVar12);
      *(undefined1 *)((int)puVar15 + 6) = 0;
      *(undefined2 *)(puVar15 + 1) = uRam0013c24d;
      *puVar15 = uRam0013c249;
      _auStack_d8 = ZEXT816(0);
      uStack_c0 = 0x402a000000000000;
      uStack_c8 = 0x403a000000000000;
      auStack_e4[0] = auStack_e4[0] & 0xffffff00;
      cStack_d9 = '\0';
      iStack_44 = unnamed_function_8883(iVar16,&pauStack_8c,auStack_d8,auStack_e4,auStack_b8);
      if (cStack_d9 < '\0') {
        unnamed_function_14769(auStack_e4[0]);
      }
      if ((int)uStack_84 < 0) {
        unnamed_function_14769(pauStack_8c);
      }
      *(undefined1 *)(iStack_48 + 0x90) = 0;
      *(undefined8 *)(iStack_48 + 0x1e0) = 0x402a000000000000;
      *(undefined1 *)(iStack_44 + 0x90) = 0;
      *(undefined8 *)(iStack_44 + 0x1e0) = 0x402a000000000000;
      uStack_18 = *(undefined8 *)(param1 + 0x40);
      pauVar11 = (undefined1 (*) [16])(*(int *)(param1 + 0x30) + *(int *)(param1 + 0x34) * 0x48);
      uStack_d0._0_4_ = piVar13;
      auStack_d8._4_4_ = &iStack_58;
      auStack_d8._0_4_ = &pauStack_8c;
      pauStack_8c = pauVar11;
      if (*(int *)(param1 + 0x34) == *(int *)(param1 + 0x38)) {
        iVar16 = *(int *)(param1 + 0x34);
        uVar18 = iVar16 + 1;
        if (0x38e38e3 < uVar18) {
          unnamed_function_201();
          do {
            halt_trap();
          } while( true );
        }
        uVar20 = *(uint *)(param1 + 0x38) << 1;
        if (uVar20 <= uVar18) {
          uVar20 = uVar18;
        }
        uVar18 = 0x38e38e3;
        if (*(uint *)(param1 + 0x38) < 0x1c71c71) {
          uVar18 = uVar20;
        }
        if (0x38e38e3 < uVar18) {
          unnamed_function_197();
          do {
            halt_trap();
          } while( true );
        }
        iVar12 = export::_Znwm(uVar18 * 0x48);
        pauVar11 = (undefined1 (*) [16])(iVar12 + iVar16 * 0x48);
        *(ulonglong *)pauVar11[1] = CONCAT44(iStack_44,iStack_48);
        auVar4._4_4_ = iStack_54;
        auVar4._0_4_ = iStack_58;
        auVar4._8_4_ = iStack_50;
        auVar4._12_4_ = iStack_4c;
        *pauVar11 = auVar4;
        if (iStack_38 < 0) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (pauVar11[1] + 8,uStack_40,uStack_3c);
        }
        else {
          *(int *)pauVar11[2] = iStack_38;
          *(ulonglong *)(pauVar11[1] + 8) = CONCAT44(uStack_3c,uStack_40);
        }
        if (iStack_2c < 0) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (pauVar11[2] + 4,uStack_34,uStack_30);
        }
        else {
          *(int *)(pauVar11[2] + 0xc) = iStack_2c;
          *(ulonglong *)(pauVar11[2] + 4) = CONCAT44(uStack_30,uStack_34);
        }
        if (iStack_20 < 0) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (pauVar11 + 3,uStack_28,uStack_24);
        }
        else {
          *(int *)(pauVar11[3] + 8) = iStack_20;
          *(ulonglong *)pauVar11[3] = CONCAT44(uStack_24,uStack_28);
        }
        *(undefined8 *)pauVar11[4] = uStack_18;
        param1_00 = (undefined1 (*) [16])*piVar13;
        iVar16 = *(int *)(param1 + 0x34);
        pauVar17 = (undefined1 (*) [16])((int)pauVar11 + iVar16 * -0x48);
        if (iVar16 != 0) {
          pauVar7 = pauVar17;
          pauVar8 = param1_00;
          do {
            *(undefined8 *)pauVar7[1] = *(undefined8 *)pauVar8[1];
            *pauVar7 = *pauVar8;
            *(undefined4 *)pauVar7[2] = *(undefined4 *)pauVar8[2];
            *(undefined8 *)(pauVar7[1] + 8) = *(undefined8 *)(pauVar8[1] + 8);
            *(undefined4 *)pauVar8[2] = 0;
            *(undefined8 *)(pauVar8[1] + 8) = 0;
            *(undefined4 *)(pauVar7[2] + 0xc) = *(undefined4 *)(pauVar8[2] + 0xc);
            *(undefined8 *)(pauVar7[2] + 4) = *(undefined8 *)(pauVar8[2] + 4);
            *(undefined4 *)(pauVar8[2] + 0xc) = 0;
            *(undefined8 *)(pauVar8[2] + 4) = 0;
            *(undefined4 *)(pauVar7[3] + 8) = *(undefined4 *)(pauVar8[3] + 8);
            *(undefined8 *)pauVar7[3] = *(undefined8 *)pauVar8[3];
            *(undefined4 *)(pauVar8[3] + 8) = 0;
            *(undefined8 *)pauVar8[3] = 0;
            *(undefined8 *)pauVar7[4] = *(undefined8 *)pauVar8[4];
            pauVar7 = (undefined1 (*) [16])(pauVar7[4] + 8);
            pauVar8 = (undefined1 (*) [16])(pauVar8[4] + 8);
          } while (pauVar8 != (undefined1 (*) [16])((int)param1_00 + iVar16 * 0x48));
          iVar12 = 0;
          do {
            if ((char)param1_00[3][iVar12 + 0xb] < '\0') {
              unnamed_function_14769(*(undefined4 *)(param1_00[3] + iVar12));
            }
            if ((char)param1_00[2][iVar12 + 0xf] < '\0') {
              unnamed_function_14769(*(undefined4 *)(param1_00[2] + iVar12 + 4));
            }
            if ((char)param1_00[2][iVar12 + 3] < '\0') {
              unnamed_function_14769(*(undefined4 *)(param1_00[1] + iVar12 + 8));
            }
            iVar12 = iVar12 + 0x48;
          } while (iVar16 * 0x48 != iVar12);
          param1_00 = (undefined1 (*) [16])*piVar13;
        }
        *piVar13 = (int)pauVar17;
        *(uint *)(param1 + 0x38) = uVar18;
        *(int *)(param1 + 0x34) = (iVar16 * 0x48 + 0x48) / 0x48;
        if (param1_00 != (undefined1 (*) [16])0x0) {
          unnamed_function_14769(param1_00);
        }
        *(undefined1 **)auStack_d8._0_4_ = pauVar11[4] + 8;
      }
      else {
        *(ulonglong *)pauVar11[1] = CONCAT44(iStack_44,iStack_48);
        auVar3._4_4_ = iStack_54;
        auVar3._0_4_ = iStack_58;
        auVar3._8_4_ = iStack_50;
        auVar3._12_4_ = iStack_4c;
        *pauVar11 = auVar3;
        if (iStack_38 < 0) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (pauVar11[1] + 8,uStack_40,uStack_3c);
        }
        else {
          *(int *)pauVar11[2] = iStack_38;
          *(ulonglong *)(pauVar11[1] + 8) = CONCAT44(uStack_3c,uStack_40);
        }
        if (iStack_2c < 0) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (pauVar11[2] + 4,uStack_34,uStack_30);
        }
        else {
          *(int *)(pauVar11[2] + 0xc) = iStack_2c;
          *(ulonglong *)(pauVar11[2] + 4) = CONCAT44(uStack_30,uStack_34);
        }
        if (iStack_20 < 0) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (pauVar11 + 3,uStack_28,uStack_24);
        }
        else {
          *(int *)(pauVar11[3] + 8) = iStack_20;
          *(ulonglong *)pauVar11[3] = CONCAT44(uStack_24,uStack_28);
        }
        *(undefined8 *)pauVar11[4] = uStack_18;
        pauStack_8c = (undefined1 (*) [16])(pauStack_8c[4] + 8);
      }
      piVar6 = piStack_94;
      *(int *)(param1 + 0x34) = ((int)pauStack_8c - *(int *)(param1 + 0x30)) / 0x48;
      if ((piStack_94 != (int *)0x0) &&
         (iVar16 = piStack_94[1], piStack_94[1] = iVar16 + -1, iVar16 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_94 + 8) * 4))(piStack_94);
        iVar16 = piVar6[2];
        if ((iVar16 == 0) || (piVar6[2] = iVar16 + -1, iVar16 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      piVar6 = piStack_9c;
      if ((piStack_9c != (int *)0x0) &&
         (iVar16 = piStack_9c[1], piStack_9c[1] = iVar16 + -1, iVar16 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_9c + 8) * 4))(piStack_9c);
        iVar16 = piVar6[2];
        if ((iVar16 == 0) || (piVar6[2] = iVar16 + -1, iVar16 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      uVar14 = auStack_a8._4_4_;
      if (((int *)auStack_a8._4_4_ != (int *)0x0) &&
         (iVar16 = *(int *)(auStack_a8._4_4_ + 4), *(int *)(auStack_a8._4_4_ + 4) = iVar16 + -1,
         iVar16 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_a8._4_4_ + 8) * 4))(auStack_a8._4_4_);
        iVar16 = *(int *)(uVar14 + 8);
        if ((iVar16 == 0) || (*(int *)(uVar14 + 8) = iVar16 + -1, iVar16 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar14 + 0x10) * 4))(uVar14);
        }
      }
      piVar6 = piStack_5c;
      if ((piStack_5c != (int *)0x0) &&
         (iVar16 = piStack_5c[1], piStack_5c[1] = iVar16 + -1, iVar16 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(piStack_5c);
        iVar16 = piVar6[2];
        if ((iVar16 == 0) || (piVar6[2] = iVar16 + -1, iVar16 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      piVar6 = uStack_68._4_4_;
      if ((uStack_68._4_4_ != (int *)0x0) &&
         (iVar16 = uStack_68._4_4_[1], uStack_68._4_4_[1] = iVar16 + -1, iVar16 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_68._4_4_ + 8) * 4))(uStack_68._4_4_);
        iVar16 = piVar6[2];
        if ((iVar16 == 0) || (piVar6[2] = iVar16 + -1, iVar16 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      uVar14 = auStack_70._4_4_;
      if (((int *)auStack_70._4_4_ != (int *)0x0) &&
         (iVar16 = *(int *)(auStack_70._4_4_ + 4), *(int *)(auStack_70._4_4_ + 4) = iVar16 + -1,
         iVar16 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_70._4_4_ + 8) * 4))(auStack_70._4_4_);
        iVar16 = *(int *)(uVar14 + 8);
        if ((iVar16 == 0) || (*(int *)(uVar14 + 8) = iVar16 + -1, iVar16 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar14 + 0x10) * 4))(uVar14);
        }
      }
      if (iStack_20 < 0) {
        unnamed_function_14769(uStack_28);
      }
      if (iStack_2c < 0) {
        unnamed_function_14769(uStack_34);
      }
      if (iStack_38 < 0) {
        unnamed_function_14769(uStack_40);
      }
      if (uStack_8 < 0) {
        unnamed_function_14769((undefined8 *)uStack_10);
      }
      uVar18 = *(uint *)(param1 + 0x34);
    } while (uVar18 <= param2);
  }
  return *piVar13 + param2 * 0x48;
}



/* F8822   WASM index 8822  Address 0x8087e1fa */

void unnamed_function_8822(int *param1,undefined1 (*param2) [16],double param3,int *param4)

{
  int iVar1;
  int *param1_00;
  int *piVar2;
  int iVar3;
  int param3_00;
  int param3_01;
  int *param2_00;
  int iVar4;
  undefined1 auStack_20 [16];
  undefined8 uStack_10;
  undefined8 uStack_8;
  
  iVar1 = *param1;
  if ((iVar1 != 0) && (*(char *)(iVar1 + 0x90) != '\x01')) {
    *(undefined1 *)(iVar1 + 0x90) = 1;
    uRam001f2fd8 = 0;
  }
  uStack_10 = *(undefined8 *)param2[1];
  auStack_20 = *param2;
  uStack_8 = uStack_10;
  unnamed_function_8891(*param1,auStack_20);
  iVar1 = *param1;
  if ((iVar1 != 0) && (*(double *)(iVar1 + 0x98) != param3)) {
    *(double *)(iVar1 + 0x98) = param3;
    uRam001f2fd8 = 0;
  }
  param1_00 = param1 + 9;
  iVar3 = (int)*(char *)((int)param1 + 0x2f);
  iVar1 = param1[10];
  if (-1 < iVar3) {
    iVar1 = iVar3;
  }
  param3_00 = param4[1];
  iVar4 = (int)*(char *)((int)param4 + 0xb);
  param3_01 = param3_00;
  if (-1 < iVar4) {
    param3_01 = iVar4;
  }
  if (iVar1 == param3_01) {
    piVar2 = (int *)*param1_00;
    if (-1 < iVar3) {
      piVar2 = param1_00;
    }
    param2_00 = (int *)*param4;
    if (-1 < iVar4) {
      param2_00 = param4;
    }
    iVar1 = unnamed_function_14743(piVar2,param2_00,iVar1);
    if (iVar1 == 0) {
      return;
    }
  }
  if (param1_00 != param4) {
    if (iVar3 < 0) {
      piVar2 = (int *)*param4;
      if (-1 < iVar4) {
        piVar2 = param4;
      }
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                (param1_00,piVar2,param3_01);
    }
    else if (iVar4 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                (param1_00,*param4,param3_00);
    }
    else {
      param1[0xb] = param4[2];
      *(undefined8 *)param1_00 = *(undefined8 *)param4;
    }
  }
  unnamed_function_8888(param1[1],param4);
  unnamed_function_8888(param1[3],param4);
  return;
}



/* F8823   WASM index 8823  Address 0x8087e34f */

void unnamed_function_8823(int *param1,double param2)

{
  uint uVar1;
  int iVar2;
  double adStack_60 [2];
  int aiStack_50 [4];
  int aiStack_40 [4];
  int aiStack_30 [4];
  undefined1 auStack_20 [32];
  
  if (param2 < 60.0) {
    if (10.0 <= param2) {
      aiStack_50[0] = 0x3b;
      if ((int)CEIL(param2) < 0x3b) {
        aiStack_50[0] = (int)CEIL(param2);
      }
      unnamed_function_14718(auStack_20,0x20,0x147b25,aiStack_50);
    }
    else {
      adStack_60[0] = param2;
      unnamed_function_14718(auStack_20,0x20,0x140d12,adStack_60);
    }
  }
  else if (param2 < 3600.0) {
    aiStack_40[0] = 0x3b;
    if ((int)CEIL(param2 / 60.0) < 0x3b) {
      aiStack_40[0] = (int)CEIL(param2 / 60.0);
    }
    unnamed_function_14718(auStack_20,0x20,0x13b749,aiStack_40);
  }
  else {
    aiStack_30[0] = (int)(param2 / 3600.0);
    unnamed_function_14718(auStack_20,0x20,0x13d854,aiStack_30);
  }
  uVar1 = unnamed_function_14745(auStack_20);
  if (uVar1 < 0x7fffffef) {
    if (uVar1 < 0xb) {
      *(char *)((int)param1 + 0xb) = (char)uVar1;
    }
    else {
      iVar2 = export::_Znwm((uVar1 & 0x7ffffff0) + 0x10);
      param1[2] = (uVar1 & 0x7ffffff0) + 0x80000010;
      param1[1] = uVar1;
      *param1 = iVar2;
      param1 = (int *)iVar2;
    }
    if (uVar1 != 0) {
      memory_copy(0,0,uVar1,auStack_20,param1);
    }
    *(undefined1 *)((int)param1 + uVar1) = 0;
    return;
  }
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F8824   WASM index 8824  Address 0x8087e4b6 */

void unnamed_function_8824(int param1,int *param2,double param3)

{
  int *param1_00;
  uint param3_00;
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint param3_01;
  uint param3_02;
  int *param2_00;
  uint uVar5;
  double dVar6;
  undefined8 uStack_20;
  double dStack_18;
  double dStack_10;
  undefined8 uStack_8;
  
  param1_00 = (int *)(param1 + 0x30);
  uVar4 = (uint)*(char *)(param1 + 0x3b);
  param3_00 = *(uint *)(param1 + 0x34);
  if (-1 < (int)uVar4) {
    param3_00 = uVar4;
  }
  param3_01 = param2[1];
  uVar5 = (uint)*(char *)((int)param2 + 0xb);
  param3_02 = param3_01;
  if (-1 < (int)uVar5) {
    param3_02 = uVar5;
  }
  if (param3_00 == param3_02) {
    piVar1 = (int *)*param1_00;
    if (-1 < (int)uVar4) {
      piVar1 = param1_00;
    }
    param2_00 = (int *)*param2;
    if (-1 < (int)uVar5) {
      param2_00 = param2;
    }
    iVar2 = unnamed_function_14743(piVar1,param2_00,param3_00);
    if (iVar2 == 0) goto code_r0x8087e592;
  }
  if (param2 != param1_00) {
    if ((int)uVar4 < 0) {
      piVar1 = (int *)*param2;
      if (-1 < (int)uVar5) {
        piVar1 = param2;
      }
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                (param1_00,piVar1,param3_02);
    }
    else if ((int)uVar5 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                (param1_00,*param2,param3_01);
    }
    else {
      *(int *)(param1 + 0x38) = param2[2];
      *(undefined8 *)param1_00 = *(undefined8 *)param2;
    }
  }
  unnamed_function_10545(*(undefined4 *)(param1 + 0x14),param2);
  unnamed_function_10545(*(undefined4 *)(param1 + 0x10),param2);
  uVar5 = (uint)*(byte *)((int)param2 + 0xb);
  param3_01 = param2[1];
code_r0x8087e592:
  if (-1 < (char)uVar5) {
    param3_01 = uVar5;
  }
  iVar2 = *(int *)(param1 + 0x14);
  if ((iVar2 != 0) && ((bool)*(char *)(iVar2 + 0x90) != (param3_01 != 0))) {
    *(bool *)(iVar2 + 0x90) = param3_01 != 0;
    uRam001f2fd8 = 0;
  }
  iVar2 = param2[1];
  if (-1 < *(char *)((int)param2 + 0xb)) {
    iVar2 = (int)*(char *)((int)param2 + 0xb);
  }
  iVar3 = *(int *)(param1 + 0x10);
  if ((iVar3 != 0) && ((bool)*(char *)(iVar3 + 0x90) != (iVar2 != 0))) {
    *(bool *)(iVar3 + 0x90) = iVar2 != 0;
    uRam001f2fd8 = 0;
  }
  uStack_8 = 0x402a000000000000;
  uStack_20 = 0;
  dVar6 = param3 * 0.92 + 2.0;
  dStack_18 = dVar6;
  dStack_10 = param3;
  unnamed_function_8891(*(undefined4 *)(param1 + 0x14),&uStack_20);
  uStack_8 = 0x402a000000000000;
  dStack_18 = dVar6 + 1.0;
  uStack_20 = 0x3ff0000000000000;
  dStack_10 = param3;
  unnamed_function_8891(*(undefined4 *)(param1 + 0x10),&uStack_20);
  return;
}



/* F8825   WASM index 8825  Address 0x8087e69d */

void unnamed_function_8825(undefined8 *param1,undefined8 *param2,double param3,double param4)

{
  int *piVar1;
  undefined4 ****ppppuVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined8 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  undefined4 ***pppuStack_28;
  uint uStack_24;
  undefined1 auStack_20 [16];
  undefined8 uStack_10;
  int *piStack_8;
  int *piStack_4;
  
  if (param1 != param2) {
    iVar7 = (int)*(char *)((int)param2 + 0xb);
    if (*(char *)((int)param1 + 0xb) < '\0') {
      puVar5 = *(undefined8 **)param2;
      if (-1 < iVar7) {
        puVar5 = param2;
      }
      iVar8 = *(int *)((int)param2 + 4);
      if (-1 < iVar7) {
        iVar8 = iVar7;
      }
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                (param1,puVar5,iVar8);
    }
    else if (iVar7 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                (param1,*(undefined4 *)param2,*(undefined4 *)((int)param2 + 4));
    }
    else {
      *(undefined4 *)(param1 + 1) = *(undefined4 *)(param2 + 1);
      *param1 = *param2;
    }
  }
  param1[3] = param4;
  param1[2] = param3;
  iVar8 = (int)*(char *)((int)param2 + 0xb);
  iVar7 = *(int *)((int)param2 + 4);
  if (-1 < iVar8) {
    iVar7 = iVar8;
  }
  uVar4 = iVar7 + 5;
  if (uVar4 < 0x7fffffef) {
    puVar5 = *(undefined8 **)param2;
    if (uVar4 < 0xb) {
      auStack_20[3] = (char)uVar4;
      ppppuVar2 = &pppuStack_28;
    }
    else {
      ppppuVar2 = (undefined4 ****)export::_Znwm((uVar4 & 0x7ffffff0) + 0x10);
      auStack_20._0_4_ = (uVar4 & 0x7ffffff0) + 0x80000010;
      pppuStack_28 = ppppuVar2;
      uStack_24 = uVar4;
    }
    if (iVar7 != 0) {
      if (-1 < iVar8) {
        puVar5 = param2;
      }
      memory_copy(0,0,iVar7,puVar5,ppppuVar2);
    }
    puVar6 = (undefined4 *)((int)ppppuVar2 + iVar7);
    *(undefined1 *)((int)puVar6 + 5) = 0;
    *(undefined1 *)(puVar6 + 1) = uRam00131489;
    *puVar6 = uRam00131485;
    uVar3 = unnamed_function_10541(0,&pppuStack_28);
    iVar7 = *(int *)(param1 + 4);
    *(undefined4 *)(param1 + 4) = uVar3;
    if (iVar7 != 0) {
      uVar3 = unnamed_function_10540(iVar7);
      unnamed_function_14769(uVar3);
    }
    if (auStack_20[3] < '\0') {
      unnamed_function_14769(pppuStack_28);
    }
    uStack_10 = 0;
    auStack_20 = ZEXT816(0);
    pppuStack_28 = (undefined4 ***)CONCAT31(pppuStack_28._1_3_,5);
    piStack_4 = (int *)export::_Znwm(0x18);
    piStack_4[5] = 0;
    *piStack_4 = 0x174360;
    *(undefined1 (*) [16])(piStack_4 + 1) = ZEXT816(0);
    piStack_8 = piStack_4 + 3;
    unnamed_function_240(*(int *)(param1 + 4) + 0x2c0,&pppuStack_28);
    piVar1 = piStack_4;
    if ((piStack_4 != (int *)0x0) && (iVar7 = piStack_4[1], piStack_4[1] = iVar7 + -1, iVar7 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
      iVar7 = piVar1[2];
      if ((iVar7 == 0) || (piVar1[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = uStack_10._4_4_;
    if ((uStack_10._4_4_ != (int *)0x0) &&
       (iVar7 = uStack_10._4_4_[1], uStack_10._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_10._4_4_ + 8) * 4))(uStack_10._4_4_);
      iVar7 = piVar1[2];
      if ((iVar7 == 0) || (piVar1[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    uVar3 = auStack_20._12_4_;
    if (((int *)auStack_20._12_4_ != (int *)0x0) &&
       (iVar7 = *(int *)(auStack_20._12_4_ + 4), *(int *)(auStack_20._12_4_ + 4) = iVar7 + -1,
       iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_20._12_4_ + 8) * 4))(auStack_20._12_4_);
      iVar7 = *(int *)(uVar3 + 8);
      if ((iVar7 == 0) || (*(int *)(uVar3 + 8) = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
      }
    }
    unnamed_function_11196(*(undefined4 *)(param1 + 4));
    return;
  }
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F8826   WASM index 8826  Address 0x8087e9a2 */

void unnamed_function_8826
               (int *param1,undefined4 param2,undefined4 param3,undefined1 (*param4) [16])

{
  undefined4 uVar1;
  int param1_00;
  int *piVar2;
  int *param2_00;
  int iVar3;
  int param3_00;
  undefined1 auStack_28 [8];
  undefined1 auStack_20 [16];
  undefined8 uStack_10;
  int *piStack_8;
  int *piStack_4;
  
  param1_00 = unnamed_function_10541(7,param3);
  *(undefined1 (*) [16])(param1_00 + 0x28) = param4[1];
  *(undefined1 (*) [16])(param1_00 + 0x18) = *param4;
  piVar2 = (int *)(param1_00 + 0x35c);
  if (piVar2 != param1) {
    iVar3 = (int)*(char *)((int)param1 + 0xb);
    if (*(char *)(param1_00 + 0x367) < '\0') {
      param2_00 = (int *)*param1;
      if (-1 < iVar3) {
        param2_00 = param1;
      }
      param3_00 = param1[1];
      if (-1 < iVar3) {
        param3_00 = iVar3;
      }
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                (piVar2,param2_00,param3_00);
    }
    else if (iVar3 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                (piVar2,*param1,param1[1]);
    }
    else {
      *(int *)(param1_00 + 0x364) = param1[2];
      *(undefined8 *)piVar2 = *(undefined8 *)param1;
    }
  }
  uStack_10 = 0;
  auStack_20 = ZEXT816(0);
  auStack_28[0] = 5;
  piStack_4 = (int *)export::_Znwm(0x18);
  piStack_4[5] = 0;
  *piStack_4 = 0x174360;
  *(undefined1 (*) [16])(piStack_4 + 1) = ZEXT816(0);
  piStack_8 = piStack_4 + 3;
  unnamed_function_240(param1_00 + 0x2c0,auStack_28);
  piVar2 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar3 = piStack_4[1], piStack_4[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = uStack_10._4_4_;
  if ((uStack_10._4_4_ != (int *)0x0) &&
     (iVar3 = uStack_10._4_4_[1], uStack_10._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_10._4_4_ + 8) * 4))(uStack_10._4_4_);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  uVar1 = auStack_20._12_4_;
  if (((int *)auStack_20._12_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_20._12_4_ + 4), *(int *)(auStack_20._12_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_20._12_4_ + 8) * 4))(auStack_20._12_4_);
    iVar3 = *(int *)(uVar1 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar1 + 8) = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  unnamed_function_11196(param1_00);
  unnamed_function_10542(param2,param1_00);
  return;
}



/* F8827   WASM index 8827  Address 0x8087ebc8 */

void unnamed_function_8827(int param1,undefined4 param2)

{
  char cVar1;
  char cVar2;
  char cVar3;
  bool bVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  int *piVar8;
  undefined8 uVar9;
  double dVar10;
  undefined4 in_register_20000004;
  undefined1 (*param2_00) [16];
  int iVar11;
  undefined4 uVar12;
  char *pcVar13;
  int iVar14;
  undefined4 uVar15;
  float *pfVar16;
  uint uVar17;
  int *piVar18;
  undefined4 uVar19;
  undefined1 (*param1_00) [16];
  int ***pppiVar20;
  int iVar21;
  int **ppiVar22;
  uint uVar23;
  uint uVar24;
  undefined8 uVar25;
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
  undefined1 unaff_s0o [16];
  undefined1 auVar41 [12];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  int iVar42;
  undefined1 (*pauVar43) [16];
  int iVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  uint param2_01;
  uint uVar48;
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined1 auStack_b0 [16];
  undefined1 auStack_a0 [16];
  undefined1 auStack_90 [16];
  undefined1 auStack_80 [16];
  int *apiStack_6c [2];
  undefined1 uStack_61;
  undefined1 auStack_60 [16];
  undefined1 auStack_50 [16];
  undefined8 uStack_40;
  undefined4 uStack_38;
  int iStack_34;
  int **ppiStack_30;
  int *piStack_2c;
  int *piStack_28;
  float fStack_24;
  undefined4 uStack_20;
  int *piStack_1c;
  undefined8 uStack_18;
  int *piStack_10;
  int *piStack_c;
  
  auVar41 = unaff_s0o._4_12_;
  if (*(int *)(param1 + 0x20) == 0) {
    return;
  }
  ppiStack_30 = (int **)0x739d0383;
  piStack_2c = (int *)0x14650fb0;
  uStack_40 = 0x2545f4914f6cdd1d;
  unnamed_function_8828(&ppiStack_30,&uStack_40,param2);
  param2_00 = (undefined1 (*) [16])export::_Znwm(0x20);
  param2_00[1][0] = 0;
  *(ulonglong *)*param2_00 = CONCAT44(piStack_2c,ppiStack_30);
  *(undefined8 *)(*param2_00 + 8) = uStack_40;
  param1_00 = (undefined1 (*) [16])(param1 + 0x30);
  iVar42 = (int)*(char *)(param1 + 0x3b);
  iVar11 = *(int *)(param1 + 0x34);
  if (-1 < iVar42) {
    iVar11 = iVar42;
  }
  if (iVar11 == 0x10) {
    pauVar43 = *(undefined1 (**) [16])*param1_00;
    if (-1 < iVar42) {
      pauVar43 = param1_00;
    }
    auVar36 = i8x16_eq(*pauVar43,*param2_00);
    auVar41 = auVar36._4_12_;
    iVar11 = i8x16_all_true(auVar36);
    if (iVar11 != 0) goto code_r0x8087fd37;
  }
  if (iVar42 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
              (param1_00,param2_00,0x10);
  }
  else {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
              (param1_00,param2_00,0x10);
  }
  auVar36._0_8_ = CONCAT44(in_register_20000004,param2);
  iVar11 = unnamed_function_7011(param2);
  if (iVar11 == 0) {
    param2_01 = 0;
  }
  else {
    iVar11 = 0;
    param2_01 = 0;
    do {
      uVar19 = (undefined4)((ulonglong)auVar36._0_8_ >> 0x20);
      uVar12 = unnamed_function_7012(param2,param2_01);
      pcVar13 = (char *)unnamed_function_7012(uVar12,0);
      piStack_28 = (int *)((uint)piStack_28 & 0xffffff);
      ppiStack_30 = (int **)((uint)ppiStack_30 & 0xffffff00);
      pppiVar20 = *(int ****)(pcVar13 + 0x10);
      if (*pcVar13 != '\x03') {
        pppiVar20 = &ppiStack_30;
      }
      if (*(char *)((int)pppiVar20 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_40,*pppiVar20,pppiVar20[1]);
      }
      else {
        uStack_38 = pppiVar20[2];
        uStack_40 = *(undefined8 *)pppiVar20;
      }
      if (param2_01 < *(uint *)(param1 + 0x28)) {
        iVar42 = *(int *)(*(int *)(param1 + 0x24) + iVar11);
      }
      else {
        ppiStack_30 = (int **)((uint)ppiStack_30 & 0xffffff00);
        piStack_28 = (int *)((uint)piStack_28 & 0xffffff);
        iVar42 = unnamed_function_10541(0,&ppiStack_30);
        if ((int)piStack_28 < 0) {
          unnamed_function_14769(ppiStack_30);
        }
        uStack_18 = 0;
        piStack_28 = (int *)0x0;
        fStack_24 = 0.0;
        uStack_20 = 0;
        piStack_1c = (int *)0x0;
        ppiStack_30 = (int **)CONCAT31(ppiStack_30._1_3_,5);
        piStack_c = (int *)export::_Znwm(0x18);
        piStack_c[5] = 0;
        *piStack_c = 0x174360;
        *(undefined1 (*) [16])(piStack_c + 1) = ZEXT816(0);
        piStack_10 = piStack_c + 3;
        unnamed_function_240(iVar42 + 0x2c0,&ppiStack_30);
        piVar18 = piStack_c;
        if ((piStack_c != (int *)0x0) &&
           (iVar14 = piStack_c[1], piStack_c[1] = iVar14 + -1, iVar14 == 0)) {
          auVar36._0_8_ = CONCAT44(uVar19,piStack_c);
          (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(auVar36._0_8_);
          uVar19 = (undefined4)((ulonglong)auVar36._0_8_ >> 0x20);
          iVar14 = piVar18[2];
          if ((iVar14 == 0) || (piVar18[2] = iVar14 + -1, iVar14 == 0)) {
            auVar36._0_8_ = CONCAT44(uVar19,piVar18);
            (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(auVar36._0_8_);
            uVar19 = (undefined4)((ulonglong)auVar36._0_8_ >> 0x20);
          }
        }
        piVar18 = uStack_18._4_4_;
        if ((uStack_18._4_4_ != (int *)0x0) &&
           (iVar14 = uStack_18._4_4_[1], uStack_18._4_4_[1] = iVar14 + -1, iVar14 == 0)) {
          auVar36._0_8_ = CONCAT44(uVar19,uStack_18._4_4_);
          (**(code **)((ulonglong)*(uint *)(*uStack_18._4_4_ + 8) * 4))(auVar36._0_8_);
          uVar19 = (undefined4)((ulonglong)auVar36._0_8_ >> 0x20);
          iVar14 = piVar18[2];
          if ((iVar14 == 0) || (piVar18[2] = iVar14 + -1, iVar14 == 0)) {
            auVar36._0_8_ = CONCAT44(uVar19,piVar18);
            (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(auVar36._0_8_);
            uVar19 = (undefined4)((ulonglong)auVar36._0_8_ >> 0x20);
          }
        }
        piVar18 = piStack_1c;
        if ((piStack_1c != (int *)0x0) &&
           (iVar14 = piStack_1c[1], piStack_1c[1] = iVar14 + -1, iVar14 == 0)) {
          auVar36._0_8_ = CONCAT44(uVar19,piStack_1c);
          (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(auVar36._0_8_);
          uVar19 = (undefined4)((ulonglong)auVar36._0_8_ >> 0x20);
          iVar14 = piVar18[2];
          if ((iVar14 == 0) || (piVar18[2] = iVar14 + -1, iVar14 == 0)) {
            auVar36._0_8_ = CONCAT44(uVar19,piVar18);
            (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(auVar36._0_8_);
            uVar19 = (undefined4)((ulonglong)auVar36._0_8_ >> 0x20);
          }
        }
        unnamed_function_11196(iVar42);
        *(undefined1 *)(iVar42 + 0x100) = 1;
        ppiStack_30 = (int **)((uint)ppiStack_30 & 0xffffff00);
        piStack_28 = (int *)((uint)piStack_28 & 0xffffff);
        iVar14 = unnamed_function_10541(1,&ppiStack_30);
        if ((int)piStack_28 < 0) {
          unnamed_function_14769(ppiStack_30);
        }
        uStack_18 = 0;
        piStack_28 = (int *)0x0;
        fStack_24 = 0.0;
        uStack_20 = 0;
        piStack_1c = (int *)0x0;
        ppiStack_30 = (int **)CONCAT31(ppiStack_30._1_3_,5);
        piStack_c = (int *)export::_Znwm(0x18);
        piStack_c[5] = 0;
        *piStack_c = 0x174360;
        *(undefined1 (*) [16])(piStack_c + 1) = ZEXT816(0);
        piStack_10 = piStack_c + 3;
        unnamed_function_240(iVar14 + 0x2c0,&ppiStack_30);
        piVar18 = piStack_c;
        if ((piStack_c != (int *)0x0) &&
           (iVar21 = piStack_c[1], piStack_c[1] = iVar21 + -1, iVar21 == 0)) {
          auVar36._0_8_ = CONCAT44(uVar19,piStack_c);
          (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(auVar36._0_8_);
          uVar19 = (undefined4)((ulonglong)auVar36._0_8_ >> 0x20);
          iVar21 = piVar18[2];
          if ((iVar21 == 0) || (piVar18[2] = iVar21 + -1, iVar21 == 0)) {
            auVar36._0_8_ = CONCAT44(uVar19,piVar18);
            (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(auVar36._0_8_);
            uVar19 = (undefined4)((ulonglong)auVar36._0_8_ >> 0x20);
          }
        }
        piVar18 = uStack_18._4_4_;
        if ((uStack_18._4_4_ != (int *)0x0) &&
           (iVar21 = uStack_18._4_4_[1], uStack_18._4_4_[1] = iVar21 + -1, iVar21 == 0)) {
          auVar36._0_8_ = CONCAT44(uVar19,uStack_18._4_4_);
          (**(code **)((ulonglong)*(uint *)(*uStack_18._4_4_ + 8) * 4))(auVar36._0_8_);
          uVar19 = (undefined4)((ulonglong)auVar36._0_8_ >> 0x20);
          iVar21 = piVar18[2];
          if ((iVar21 == 0) || (piVar18[2] = iVar21 + -1, iVar21 == 0)) {
            auVar36._0_8_ = CONCAT44(uVar19,piVar18);
            (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(auVar36._0_8_);
            uVar19 = (undefined4)((ulonglong)auVar36._0_8_ >> 0x20);
          }
        }
        piVar18 = piStack_1c;
        if ((piStack_1c != (int *)0x0) &&
           (iVar21 = piStack_1c[1], piStack_1c[1] = iVar21 + -1, iVar21 == 0)) {
          auVar36._0_8_ = CONCAT44(uVar19,piStack_1c);
          (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(auVar36._0_8_);
          uVar19 = (undefined4)((ulonglong)auVar36._0_8_ >> 0x20);
          iVar21 = piVar18[2];
          if ((iVar21 == 0) || (piVar18[2] = iVar21 + -1, iVar21 == 0)) {
            auVar36._0_8_ = CONCAT44(uVar19,piVar18);
            (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(auVar36._0_8_);
            uVar19 = (undefined4)((ulonglong)auVar36._0_8_ >> 0x20);
          }
        }
        unnamed_function_11196(iVar14);
        unnamed_function_10542(iVar42,iVar14);
        iStack_34 = unnamed_function_10542(*(undefined4 *)(param1 + 0x20),iVar42);
        apiStack_6c[0] = (int *)(*(int *)(param1 + 0x24) + *(int *)(param1 + 0x28) * 4);
        piStack_28 = (int *)(param1 + 0x24);
        piStack_2c = &iStack_34;
        ppiStack_30 = apiStack_6c;
        if (*(int *)(param1 + 0x2c) == *(int *)(param1 + 0x28)) {
          unnamed_function_350(&ppiStack_30);
          piVar18 = apiStack_6c[0];
        }
        else {
          *apiStack_6c[0] = iStack_34;
          piVar18 = apiStack_6c[0] + 1;
        }
        *(int *)(param1 + 0x28) = (int)piVar18 - *(int *)(param1 + 0x24) >> 2;
        iVar42 = iStack_34;
      }
      iVar21 = **(int **)(iVar42 + 0x434);
      *(undefined4 *)(iVar21 + 900) = 0;
      *(undefined1 *)(iVar21 + 0x37b) = 0;
      *(undefined8 *)(iVar42 + 0xd0) = 0;
      *(undefined1 *)(iVar42 + 0x90) = 1;
      *(undefined8 *)(iVar42 + 0x98) = 0x3ff0000000000000;
      *(undefined8 *)(iVar42 + 0x150) = 0;
      *(undefined1 (*) [16])(iVar42 + 0x130) = ZEXT816(0);
      *(undefined1 (*) [16])(iVar42 + 0x140) = ZEXT816(0);
      bVar4 = -1 < uStack_38._3_1_;
      iVar14 = uStack_40._4_4_;
      if (bVar4) {
        iVar14 = (int)uStack_38._3_1_;
      }
      auVar37._8_8_ = auVar41._4_8_;
      if (iVar14 == 4) {
        piVar18 = (int *)uStack_40;
        if (bVar4) {
          piVar18 = (int *)&uStack_40;
        }
        if (*piVar18 == 0x676e6972) {
          pcVar13 = (char *)unnamed_function_7012(uVar12,4);
          dVar27 = *(double *)(pcVar13 + 8);
          cVar1 = *pcVar13;
          pcVar13 = (char *)unnamed_function_7012(uVar12,5);
          cVar2 = *pcVar13;
          dVar26 = *(double *)(pcVar13 + 8);
          pcVar13 = (char *)unnamed_function_7012(uVar12,2);
          auVar36._0_8_ = *(undefined8 *)(pcVar13 + 8);
          cVar3 = *pcVar13;
          pcVar13 = (char *)unnamed_function_7012(uVar12,3);
          uVar9 = *(undefined8 *)(pcVar13 + 8);
          if (1 < (byte)(cVar2 - 1U)) {
            dVar26 = 0.0;
          }
          *(double *)(iVar42 + 0x30) = dVar26;
          if (1 < (byte)(cVar1 - 1U)) {
            dVar27 = 0.0;
          }
          *(double *)(iVar42 + 0x28) = dVar27;
          if (1 < (byte)(cVar3 - 1U)) {
            auVar36._0_8_ = 0;
          }
          *(undefined8 *)(iVar42 + 0x18) = auVar36._0_8_;
          if (1 < (byte)(*pcVar13 - 1U)) {
            uVar9 = 0;
          }
          *(undefined8 *)(iVar42 + 0x20) = uVar9;
          uVar15 = unnamed_function_7012(uVar12,1);
          auStack_b0._8_8_ = 0x3f8000003f800000;
          auStack_b0._0_8_ = 0x3f8000003f800000;
          auStack_50._8_8_ = 0x3f8000003f800000;
          auStack_50._0_8_ = 0x3f8000003f800000;
          unnamed_function_11191(&ppiStack_30,uVar15,auStack_b0);
          *(undefined1 *)(iVar42 + 0x108) = 1;
          auVar49._0_4_ = (float)ppiStack_30 * 1.0;
          auVar49._4_4_ = (float)piStack_2c * 1.0;
          auVar49._8_4_ = (float)piStack_28 * 1.0;
          auVar49._12_4_ = fStack_24 * 0.18;
          *(undefined1 (*) [16])(iVar42 + 0x10c) = auVar49;
          pcVar13 = (char *)unnamed_function_7012(uVar12,7);
          auVar36._0_8_ = *(undefined8 *)(pcVar13 + 8);
          auVar6._4_4_ = piStack_2c;
          auVar6._0_4_ = ppiStack_30;
          auVar6._8_4_ = piStack_28;
          auVar6._12_4_ = fStack_24;
          if (dVar27 <= dVar26) {
            dVar26 = dVar27;
          }
          dVar26 = dVar26 * 0.5;
          *(double *)(iVar42 + 0x130) = dVar26;
          cVar1 = *pcVar13;
          *(undefined1 (*) [16])(iVar42 + 0x158) = auVar6;
          *(double *)(iVar42 + 0x148) = dVar26;
          *(double *)(iVar42 + 0x140) = dVar26;
          *(double *)(iVar42 + 0x138) = dVar26;
          if (1 < (byte)(cVar1 - 1U)) {
            auVar36._0_8_ = 0x4000000000000000;
          }
          *(undefined8 *)(iVar42 + 0x150) = auVar36._0_8_;
          pcVar13 = (char *)unnamed_function_7012(uVar12,6);
          auVar36._0_8_ = *(undefined8 *)(pcVar13 + 8);
          auVar36._8_8_ = auVar6._8_8_;
          auVar41 = auVar36._4_12_;
          *(undefined1 *)(iVar21 + 0x90) = 0;
          if (1 < (byte)(*pcVar13 - 1U)) {
            auVar36._0_8_ = 0x3ff0000000000000;
          }
          *(undefined8 *)(iVar42 + 0x98) = auVar36._0_8_;
        }
        else {
          piVar18 = (int *)uStack_40;
          if (bVar4) {
            piVar18 = (int *)&uStack_40;
          }
          if (*piVar18 != 0x6c6c6966) {
            piVar18 = (int *)uStack_40;
            if (bVar4) {
              piVar18 = (int *)&uStack_40;
            }
            if (*piVar18 != 0x74636572) goto code_r0x8087f5d5;
          }
          piVar18 = (int *)uStack_40;
          if (bVar4) {
            piVar18 = (int *)&uStack_40;
          }
          if (*piVar18 == 0x6c6c6966) {
            uVar25 = *(undefined8 *)(param1 + 0x10);
            auVar36._0_8_ = 0;
            uVar9 = 0;
            auVar37._0_8_ = *(undefined8 *)(param1 + 0x18);
          }
          else {
            pcVar13 = (char *)unnamed_function_7012(uVar12,2);
            auVar36._0_8_ = *(undefined8 *)(pcVar13 + 8);
            if (1 < (byte)(*pcVar13 - 1U)) {
              auVar36._0_8_ = 0;
            }
            pcVar13 = (char *)unnamed_function_7012(uVar12,3);
            uVar9 = *(undefined8 *)(pcVar13 + 8);
            if (1 < (byte)(*pcVar13 - 1U)) {
              uVar9 = 0;
            }
            pcVar13 = (char *)unnamed_function_7012(uVar12,4);
            uVar25 = *(undefined8 *)(pcVar13 + 8);
            if (1 < (byte)(*pcVar13 - 1U)) {
              uVar25 = 0;
            }
            pcVar13 = (char *)unnamed_function_7012(uVar12,5);
            auVar37._0_8_ = *(undefined8 *)(pcVar13 + 8);
            if (1 < (byte)(*pcVar13 - 1U)) {
              auVar5._8_8_ = 0;
              auVar5._0_8_ = auVar37._8_8_;
              auVar37 = auVar5 << 0x40;
            }
          }
          auVar41 = auVar37._4_12_;
          *(undefined1 *)(iVar42 + 0x108) = 1;
          *(longlong *)(iVar42 + 0x30) = auVar37._0_8_;
          *(undefined8 *)(iVar42 + 0x28) = uVar25;
          *(undefined8 *)(iVar42 + 0x20) = uVar9;
          *(undefined8 *)(iVar42 + 0x18) = auVar36._0_8_;
          uVar15 = unnamed_function_7012(uVar12,1);
          auStack_a0 = ZEXT816(0x3f80000000000000) << 0x40;
          auStack_60 = ZEXT816(0x3f80000000000000) << 0x40;
          unnamed_function_11191(&ppiStack_30,uVar15,auStack_a0);
          auVar7._4_4_ = piStack_2c;
          auVar7._0_4_ = ppiStack_30;
          auVar7._8_4_ = piStack_28;
          auVar7._12_4_ = fStack_24;
          *(undefined1 (*) [16])(iVar42 + 0x10c) = auVar7;
          iVar44 = (int)uStack_38._3_1_;
          iVar14 = uStack_40._4_4_;
          if (-1 < iVar44) {
            iVar14 = iVar44;
          }
          if (iVar14 == 4) {
            piVar18 = (int *)uStack_40;
            if (-1 < iVar44) {
              piVar18 = (int *)&uStack_40;
            }
            if (*piVar18 == 0x74636572) {
              pcVar13 = (char *)unnamed_function_7012(uVar12,6);
              auVar36._0_8_ = *(undefined8 *)(pcVar13 + 8);
              if (1 < (byte)(*pcVar13 - 1U)) {
                auVar36._0_8_ = 0x3ff0000000000000;
              }
              *(undefined8 *)(iVar42 + 0x98) = auVar36._0_8_;
            }
          }
          *(undefined1 *)(iVar21 + 0x90) = 0;
        }
      }
      else {
code_r0x8087f5d5:
        *(undefined1 *)(iVar21 + 0x90) = 1;
        *(undefined1 *)(iVar42 + 0x108) = 0;
        pcVar13 = (char *)unnamed_function_7012(uVar12,2);
        dVar26 = *(double *)(pcVar13 + 8);
        if (1 < (byte)(*pcVar13 - 1U)) {
          dVar26 = 1.0;
        }
        pcVar13 = (char *)unnamed_function_7012(uVar12,3);
        dVar27 = *(double *)(pcVar13 + 8);
        if (1 < (byte)(*pcVar13 - 1U)) {
          dVar27 = 1.0;
        }
        pcVar13 = (char *)unnamed_function_7012(uVar12,4);
        cVar1 = *pcVar13;
        dVar28 = *(double *)(pcVar13 + 8);
        pcVar13 = (char *)unnamed_function_7012(uVar12,5);
        cVar2 = *pcVar13;
        dVar29 = *(double *)(pcVar13 + 8);
        pcVar13 = (char *)unnamed_function_7012(uVar12,6);
        dVar30 = *(double *)(pcVar13 + 8);
        cVar3 = *pcVar13;
        pcVar13 = (char *)unnamed_function_7012(uVar12,7);
        if (1 < (byte)(cVar3 - 1U)) {
          dVar30 = 0.0;
        }
        if (0.0 < dVar30) {
          dVar10 = *(double *)(pcVar13 + 8);
          if (1 < (byte)(*pcVar13 - 1U)) {
            dVar10 = 0.0;
          }
          if (dVar10 <= 0.0) goto code_r0x8087f706;
          if (1 < (byte)(cVar1 - 1U)) {
            dVar28 = 0.0;
          }
          if (1 < (byte)(cVar2 - 1U)) {
            dVar29 = 0.0;
          }
        }
        else {
code_r0x8087f706:
          dVar28 = 0.0;
          dVar10 = dVar27;
          dVar30 = dVar26;
          dVar29 = 0.0;
        }
        pcVar13 = (char *)unnamed_function_7012(uVar12,8);
        dVar31 = *(double *)(pcVar13 + 8);
        cVar1 = *pcVar13;
        pcVar13 = (char *)unnamed_function_7012(uVar12,9);
        cVar2 = *pcVar13;
        dVar32 = *(double *)(pcVar13 + 8);
        pcVar13 = (char *)unnamed_function_7012(uVar12,10);
        dVar33 = *(double *)(pcVar13 + 8);
        cVar3 = *pcVar13;
        pcVar13 = (char *)unnamed_function_7012(uVar12,0xb);
        dVar34 = *(double *)(pcVar13 + 8);
        if (1 < (byte)(cVar2 - 1U)) {
          dVar32 = 0.0;
        }
        *(double *)(iVar42 + 0x20) = dVar32;
        if (1 < (byte)(cVar1 - 1U)) {
          dVar31 = 0.0;
        }
        *(double *)(iVar42 + 0x18) = dVar31;
        if (1 < (byte)(cVar3 - 1U)) {
          dVar33 = 0.0;
        }
        *(double *)(iVar42 + 0x28) = dVar33;
        if (1 < (byte)(*pcVar13 - 1U)) {
          dVar34 = 0.0;
        }
        *(double *)(iVar42 + 0x30) = dVar34;
        pcVar13 = (char *)unnamed_function_7012(uVar12,0xc);
        auVar38._8_8_ = auVar37._8_8_;
        auVar38._0_8_ = dVar34;
        auVar41 = auVar38._4_12_;
        if ((0.0 < dVar34) &&
           (auVar39._8_8_ = auVar37._8_8_, auVar39._0_8_ = dVar33, auVar41 = auVar39._4_12_,
           0.0 < dVar33)) {
          dVar35 = *(double *)(pcVar13 + 8);
          if (1 < (byte)(*pcVar13 - 1U)) {
            dVar35 = 0.0;
          }
          auVar40._8_8_ = auVar37._8_8_;
          auVar40._0_8_ = dVar35;
          auVar41 = auVar40._4_12_;
          if (dVar35 != 0.0) {
            *(double *)(iVar42 + 0xd0) = dVar35;
            pcVar13 = (char *)unnamed_function_7012(uVar12,0xd);
            dVar35 = *(double *)(pcVar13 + 8);
            if (1 < (byte)(*pcVar13 - 1U)) {
              dVar35 = dVar31 + dVar33 * 0.5;
            }
            *(double *)(iVar42 + 0xf0) = (dVar35 - dVar31) / dVar33;
            pcVar13 = (char *)unnamed_function_7012(uVar12,0xe);
            dVar31 = *(double *)(pcVar13 + 8);
            if (1 < (byte)(*pcVar13 - 1U)) {
              dVar31 = dVar32 + dVar34 * 0.5;
            }
            *(double *)(iVar42 + 0xf8) = (dVar31 - dVar32) / dVar34;
          }
        }
        pcVar13 = (char *)unnamed_function_7012(uVar12,0xf);
        auVar36._0_8_ = *(undefined8 *)(pcVar13 + 8);
        if (1 < (byte)(*pcVar13 - 1U)) {
          auVar36._0_8_ = 0x3ff0000000000000;
        }
        *(undefined8 *)(iVar42 + 0x98) = auVar36._0_8_;
        *(double *)(iVar21 + 0x30) = dVar27 * (dVar34 / dVar10);
        *(double *)(iVar21 + 0x28) = dVar26 * (dVar33 / dVar30);
        *(double *)(iVar21 + 0x20) = (dVar34 / dVar10) * -dVar29;
        *(double *)(iVar21 + 0x18) = (dVar33 / dVar30) * -dVar28;
        pcVar13 = (char *)unnamed_function_7012(uVar12,1);
        uStack_61 = 0;
        apiStack_6c[0] = (int *)((uint)apiStack_6c[0] & 0xffffff00);
        ppiVar22 = *(int ***)(pcVar13 + 0x10);
        if (*pcVar13 != '\x03') {
          ppiVar22 = apiStack_6c;
        }
        if (*(char *)((int)ppiVar22 + 0xb) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&ppiStack_30,*ppiVar22,ppiVar22[1]);
        }
        else {
          piStack_28 = ppiVar22[2];
          ppiStack_30 = (int **)*(undefined8 *)ppiVar22;
          piStack_2c = (int *)((ulonglong)*(undefined8 *)ppiVar22 >> 0x20);
        }
        if (*(char *)(iVar21 + 0x223) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar21 + 0x218));
        }
        *(int **)(iVar21 + 0x220) = piStack_28;
        *(ulonglong *)(iVar21 + 0x218) = CONCAT44(piStack_2c,ppiStack_30);
        uVar15 = unnamed_function_7012(uVar12,0x10);
        uVar15 = unnamed_function_7010(uVar15);
        *(char *)(iVar21 + 0x37b) = (char)uVar15;
        pcVar13 = (char *)unnamed_function_7012(uVar12,0x11);
        if (*pcVar13 == '\x03') {
          uVar12 = unnamed_function_7012(uVar12,0x11);
          auStack_90._8_8_ = 0x3f8000003f800000;
          auStack_90._0_8_ = 0x3f8000003f800000;
          auStack_80._8_8_ = 0x3f8000003f800000;
          auStack_80._0_8_ = 0x3f8000003f800000;
          unnamed_function_11191(&ppiStack_30,uVar12,auStack_90);
          piVar8 = piStack_28;
          piVar18 = piStack_2c;
          ppiVar22 = ppiStack_30;
          pfVar16 = (float *)export::_Znwm(0x50);
          *(undefined1 (*) [16])(pfVar16 + 0xd) = ZEXT816(0);
          pfVar16[0x11] = 0.0;
          pfVar16[0x12] = 1.0;
          pfVar16[0x13] = 0.0;
          fVar45 = (float)piVar8 / 0.2126;
          pfVar16[0xc] = fVar45 * 0.0722;
          pfVar16[0xb] = fVar45 * 0.7152;
          fVar46 = (float)piVar18 / 0.2126;
          pfVar16[6] = fVar46 * 0.7152;
          fVar47 = (float)ppiVar22 / 0.2126;
          pfVar16[1] = fVar47 * 0.7152;
          *pfVar16 = fVar47 * 0.2126;
          auVar50._0_4_ = SUB164(ZEXT816(0x3f8000003d93dd98),0) * fVar46;
          auVar50._4_4_ = SUB164(ZEXT816(0x3f8000003d93dd98),4) * 0.0;
          auVar50._8_4_ = 0;
          auVar50._12_4_ = fVar45 * 0.2126;
          *(undefined1 (*) [16])(pfVar16 + 7) = auVar50;
          auVar51._0_4_ = SUB164(ZEXT816(0x3f8000003d93dd98),0) * fVar47;
          auVar51._4_4_ = SUB164(ZEXT816(0x3f8000003d93dd98),4) * 0.0;
          auVar51._8_4_ = 0;
          auVar51._12_4_ = fVar46 * 0.2126;
          *(undefined1 (*) [16])(pfVar16 + 2) = auVar51;
          if (*(int *)(iVar21 + 0x380) != 0) {
            *(undefined4 *)(iVar21 + 900) = 0;
            unnamed_function_14769(*(int *)(iVar21 + 0x380));
            *(undefined4 *)(iVar21 + 0x388) = 0;
            *(undefined8 *)(iVar21 + 0x380) = 0;
          }
          *(undefined8 *)(iVar21 + 900) = 0x1400000014;
          *(float **)(iVar21 + 0x380) = pfVar16;
        }
        *(byte *)(iVar42 + 0x100) = *(byte *)(iVar21 + 0x37b) ^ 1;
      }
      if ((int)uStack_38 < 0) {
        unnamed_function_14769((int *)uStack_40);
      }
      iVar11 = iVar11 + 4;
      auVar36._0_8_ = CONCAT44(uVar19,param2);
      uVar17 = unnamed_function_7011(param2);
      param2_01 = param2_01 + 1;
    } while (param2_01 < uVar17);
  }
  uVar17 = *(uint *)(param1 + 0x28);
  if (param2_01 < uVar17) {
    iVar11 = *(int *)(param1 + 0x24);
    uVar23 = uVar17 - param2_01;
    uVar24 = param2_01;
    if (3 < uVar23) {
      piVar18 = (int *)(iVar11 + param2_01 * 4);
      uVar48 = uVar23 & 0xfffffffc;
      uVar24 = uVar48;
      do {
        *(undefined1 *)(*piVar18 + 0x90) = 0;
        *(undefined1 *)(piVar18[1] + 0x90) = 0;
        *(undefined1 *)(piVar18[2] + 0x90) = 0;
        *(undefined1 *)(piVar18[3] + 0x90) = 0;
        piVar18 = piVar18 + 4;
        uVar24 = uVar24 - 4;
      } while (uVar24 != 0);
      uVar24 = param2_01 + uVar48;
      if (uVar48 == uVar23) goto code_r0x8087fc74;
    }
    iVar42 = uVar17 - uVar24;
    piVar18 = (int *)(iVar11 + uVar24 * 4);
    do {
      *(undefined1 *)(*piVar18 + 0x90) = 0;
      piVar18 = piVar18 + 1;
      iVar42 = iVar42 + -1;
    } while (iVar42 != 0);
  }
code_r0x8087fc74:
  if (param2_01 != 0) {
    iVar11 = 0;
    do {
      iVar42 = **(int **)(*(int *)(*(int *)(param1 + 0x24) + iVar11) + 0x434);
      if (*(char *)(iVar42 + 0x90) == '\x01') {
        iVar14 = *(int *)(iVar42 + 0x21c);
        if (-1 < *(char *)(iVar42 + 0x223)) {
          iVar14 = (int)*(char *)(iVar42 + 0x223);
        }
        if (((iVar14 != 0) &&
            (piVar18 = (int *)unnamed_function_8569(iVar42 + 0x218), *piVar18 == 0)) &&
           ((*(byte *)(piVar18 + 7) & 1) == 0)) {
          if (*(char *)(param1 + 0x3b) < '\0') {
            **(undefined1 **)(param1 + 0x30) = 0;
            *(undefined4 *)(param1 + 0x34) = 0;
          }
          else {
            *(undefined1 *)(param1 + 0x3b) = 0;
            *(undefined1 *)(param1 + 0x30) = 0;
          }
        }
      }
      iVar11 = iVar11 + 4;
      param2_01 = param2_01 - 1;
    } while (param2_01 != 0);
  }
  dVar26 = *(double *)(param1 + 0x18);
  uVar15 = *(undefined4 *)(param1 + 0x20);
  uVar19 = unnamed_function_14705(*(double *)(param1 + 0x10));
  uVar12 = unnamed_function_14705(dVar26);
  unnamed_function_8634(uVar15,param1,uVar19,uVar12);
  uRam001f2fd8 = 0;
code_r0x8087fd37:
  unnamed_function_14769(param2_00);
  return;
}



/* F8828   WASM index 8828  Address 0x8087fd48 */

void unnamed_function_8828(ulonglong *param1,ulonglong *param2,byte *param3)

{
  uint uVar1;
  uint uVar2;
  undefined4 param3_00;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  uint uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  byte *pbVar10;
  
  uVar2 = (uint)*param3;
  uVar1 = 5;
  if (uVar2 < 5) {
    uVar1 = uVar2;
  }
  *param1 = ((ulonglong)uVar1 ^ *param1) * 0x100000001b3;
  *param2 = ((ulonglong)uVar1 + *param2) * -0x61c8864680b583eb + (*param2 >> 0x1d);
  if ((uVar1 - 1 & 0xff) < 2) {
    uVar9 = *(ulonglong *)(param3 + 8);
    if (1 < (uVar2 - 1 & 0xff)) {
      uVar9 = 0;
    }
    *param1 = (uVar9 & 0xff ^ *param1) * 0x100000001b3;
    *param2 = ((uVar9 & 0xff) + *param2) * -0x61c8864680b583eb + (*param2 >> 0x1d);
    uVar8 = uVar9 >> 8 & 0xff;
    *param1 = (uVar8 ^ *param1) * 0x100000001b3;
    *param2 = (uVar8 + *param2) * -0x61c8864680b583eb + (*param2 >> 0x1d);
    uVar8 = uVar9 >> 0x10 & 0xff;
    *param1 = (uVar8 ^ *param1) * 0x100000001b3;
    *param2 = (uVar8 + *param2) * -0x61c8864680b583eb + (*param2 >> 0x1d);
    uVar8 = uVar9 >> 0x18 & 0xff;
    *param1 = (uVar8 ^ *param1) * 0x100000001b3;
    *param2 = (uVar8 + *param2) * -0x61c8864680b583eb + (*param2 >> 0x1d);
    uVar8 = uVar9 >> 0x20 & 0xff;
    *param1 = (uVar8 ^ *param1) * 0x100000001b3;
    *param2 = (uVar8 + *param2) * -0x61c8864680b583eb + (*param2 >> 0x1d);
    uVar8 = uVar9 >> 0x28 & 0xff;
    *param1 = (uVar8 ^ *param1) * 0x100000001b3;
    *param2 = (uVar8 + *param2) * -0x61c8864680b583eb + (*param2 >> 0x1d);
    uVar8 = uVar9 >> 0x30 & 0xff;
    *param1 = (uVar8 ^ *param1) * 0x100000001b3;
    *param2 = (uVar8 + *param2) * -0x61c8864680b583eb + (*param2 >> 0x1d);
    *param1 = (uVar9 >> 0x38 ^ *param1) * 0x100000001b3;
    *param2 = ((uVar9 >> 0x38) + *param2) * -0x61c8864680b583eb + (*param2 >> 0x1d);
    return;
  }
  if (uVar1 == 3) {
    uVar1 = 0;
    puVar5 = (undefined4 *)0x1c0b90;
    if (*param3 == 3) {
      puVar5 = *(undefined4 **)(param3 + 0x10);
    }
    uVar2 = puVar5[1];
    if (-1 < *(char *)((int)puVar5 + 0xb)) {
      uVar2 = (int)*(char *)((int)puVar5 + 0xb);
    }
    *param1 = ((ulonglong)(uVar2 & 0xff) ^ *param1) * 0x100000001b3;
    *param2 = ((ulonglong)(uVar2 & 0xff) + *param2) * -0x61c8864680b583eb + (*param2 >> 0x1d);
    uVar9 = (ulonglong)(uVar2 >> 8 & 0xff);
    *param1 = (uVar9 ^ *param1) * 0x100000001b3;
    *param2 = (uVar9 + *param2) * -0x61c8864680b583eb + (*param2 >> 0x1d);
    uVar9 = (ulonglong)(uVar2 >> 0x10 & 0xff);
    *param1 = (uVar9 ^ *param1) * 0x100000001b3;
    *param2 = (uVar9 + *param2) * -0x61c8864680b583eb + (*param2 >> 0x1d);
    *param1 = ((ulonglong)(uVar2 >> 0x18) ^ *param1) * 0x100000001b3;
    *param2 = ((ulonglong)(uVar2 >> 0x18) + *param2) * -0x61c8864680b583eb + (*param2 >> 0x1d);
    uVar7 = (uint)*(char *)((int)puVar5 + 0xb);
    uVar2 = puVar5[1];
    if (-1 < (int)uVar7) {
      uVar2 = uVar7;
    }
    if (uVar2 != 0) {
      puVar3 = (undefined4 *)*puVar5;
      if (-1 < (int)uVar7) {
        puVar3 = puVar5;
      }
      if (uVar2 != 1) {
        do {
          pbVar10 = (byte *)((int)puVar3 + uVar1);
          *param1 = (*param1 ^ (ulonglong)*pbVar10) * 0x100000001b3;
          *param2 = (*param2 + (ulonglong)*pbVar10) * -0x61c8864680b583eb + (*param2 >> 0x1d);
          *param1 = (*param1 ^ (ulonglong)pbVar10[1]) * 0x100000001b3;
          *param2 = (*param2 + (ulonglong)pbVar10[1]) * -0x61c8864680b583eb + (*param2 >> 0x1d);
          uVar1 = uVar1 + 2;
        } while ((uVar2 & 0xfffffffe) != uVar1);
        if ((uVar2 & 1) == 0) {
          return;
        }
      }
      *param1 = (*param1 ^ (ulonglong)*(byte *)((int)puVar3 + uVar1)) * 0x100000001b3;
      *param2 = (*param2 + (ulonglong)*(byte *)((int)puVar3 + uVar1)) * -0x61c8864680b583eb +
                (*param2 >> 0x1d);
      return;
    }
  }
  else if (uVar1 == 4) {
    uVar1 = unnamed_function_7011(param3);
    *param1 = ((ulonglong)(uVar1 & 0xff) ^ *param1) * 0x100000001b3;
    *param2 = ((ulonglong)(uVar1 & 0xff) + *param2) * -0x61c8864680b583eb + (*param2 >> 0x1d);
    uVar9 = (ulonglong)(uVar1 >> 8 & 0xff);
    *param1 = (uVar9 ^ *param1) * 0x100000001b3;
    *param2 = (uVar9 + *param2) * -0x61c8864680b583eb + (*param2 >> 0x1d);
    uVar9 = (ulonglong)(uVar1 >> 0x10 & 0xff);
    *param1 = (uVar9 ^ *param1) * 0x100000001b3;
    *param2 = (uVar9 + *param2) * -0x61c8864680b583eb + (*param2 >> 0x1d);
    *param1 = ((ulonglong)(uVar1 >> 0x18) ^ *param1) * 0x100000001b3;
    *param2 = ((ulonglong)(uVar1 >> 0x18) + *param2) * -0x61c8864680b583eb + (*param2 >> 0x1d);
    if (uVar1 != 0) {
      uVar2 = 0;
      do {
        param3_00 = unnamed_function_7012(param3,uVar2);
        unnamed_function_8828(param1,param2,(byte *)param3_00);
        uVar2 = uVar2 + 1;
      } while (uVar1 != uVar2);
    }
  }
  else if (uVar1 == 5) {
    piVar4 = (int *)0x1c0b84;
    if (*param3 == 5) {
      piVar4 = *(int **)(param3 + 0x20);
    }
    if (piVar4[1] != 0) {
      puVar5 = (undefined4 *)*piVar4;
      puVar3 = puVar5 + piVar4[1] * 0xe;
      do {
        uVar2 = (uint)*(char *)((int)puVar5 + 0xb);
        uVar1 = puVar5[1];
        if (-1 < (int)uVar2) {
          uVar1 = uVar2;
        }
        if (uVar1 != 0) {
          puVar6 = (undefined4 *)*puVar5;
          if (-1 < (int)uVar2) {
            puVar6 = puVar5;
          }
          uVar2 = 0;
          if (uVar1 != 1) {
            do {
              pbVar10 = (byte *)(uVar2 + (int)puVar6);
              *param1 = (*param1 ^ (ulonglong)*pbVar10) * 0x100000001b3;
              *param2 = (*param2 + (ulonglong)*pbVar10) * -0x61c8864680b583eb + (*param2 >> 0x1d);
              *param1 = (*param1 ^ (ulonglong)pbVar10[1]) * 0x100000001b3;
              *param2 = (*param2 + (ulonglong)pbVar10[1]) * -0x61c8864680b583eb + (*param2 >> 0x1d);
              uVar2 = uVar2 + 2;
            } while ((uVar1 & 0xfffffffe) != uVar2);
            if ((uVar1 & 1) == 0) goto code_r0x8088045a;
          }
          *param1 = (*param1 ^ (ulonglong)*(byte *)(uVar2 + (int)puVar6)) * 0x100000001b3;
          *param2 = (*param2 + (ulonglong)*(byte *)(uVar2 + (int)puVar6)) * -0x61c8864680b583eb +
                    (*param2 >> 0x1d);
        }
code_r0x8088045a:
        unnamed_function_8828(param1,param2,(byte *)(puVar5 + 4));
        puVar5 = puVar5 + 0xe;
      } while (puVar5 != puVar3);
    }
  }
  return;
}



/* F8829   WASM index 8829  Address 0x80880476 */

void unnamed_function_8829(int param1)

{
  undefined4 param1_00;
  int iVar1;
  
  iVar1 = *(int *)(param1 + 4);
  if (-1 < *(char *)(param1 + 0xb)) {
    iVar1 = (int)*(char *)(param1 + 0xb);
  }
  if (iVar1 != 0) {
    unnamed_function_8616(param1);
  }
  iVar1 = *(int *)(param1 + 0x20);
  *(undefined4 *)(param1 + 0x20) = 0;
  if (iVar1 != 0) {
    param1_00 = unnamed_function_10540(iVar1);
    unnamed_function_14769(param1_00);
  }
  *(undefined4 *)(param1 + 0x28) = 0;
  return;
}



/* F8830   WASM index 8830  Address 0x808804b8 */

undefined4 * unnamed_function_8830(undefined4 param1)

{
  undefined1 auVar1 [16];
  undefined8 uVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined4 *param3;
  undefined4 *puVar8;
  undefined8 *param2;
  undefined8 *param2_00;
  undefined8 *param2_01;
  undefined8 *param2_02;
  int iVar9;
  uint uVar10;
  int iVar11;
  ulonglong *puVar12;
  undefined4 uVar13;
  int *piVar14;
  uint uVar15;
  int iVar16;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined1 auStack_128 [16];
  undefined8 uStack_118;
  undefined8 uStack_110;
  double dStack_108;
  undefined8 uStack_100;
  undefined1 auStack_f8 [16];
  undefined8 uStack_e8;
  undefined4 uStack_dc;
  undefined1 uStack_d8;
  undefined1 uStack_d7;
  char cStack_d1;
  undefined4 *apuStack_d0 [2];
  undefined4 uStack_c8;
  int iStack_c4;
  undefined8 uStack_c0;
  undefined4 uStack_b8;
  int iStack_b4;
  int iStack_ac;
  uint uStack_a8;
  uint uStack_a4;
  undefined1 uStack_a0;
  undefined7 uStack_9f;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined1 auStack_88 [16];
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined1 uStack_70;
  undefined7 uStack_6f;
  double dStack_68;
  undefined8 uStack_60;
  undefined1 auStack_58 [16];
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined1 auStack_40 [8];
  undefined1 auStack_38 [16];
  undefined8 uStack_28;
  int *piStack_20;
  int *piStack_1c;
  undefined4 *puStack_10;
  int aiStack_c [2];
  undefined4 *puStack_4;
  
  param3 = (undefined4 *)export::_Znwm(0x138);
  uVar13 = CONCAT31(uRam00130ab9,uRam00130ab5._3_1_);
  *(undefined4 *)((int)param3 + 7) = uVar13;
  uVar4 = uRam00130ab5;
  param3[1] = uRam00130ab5;
  *(undefined8 *)(param3 + 5) = 0;
  *(undefined1 *)((int)param3 + 0xf) = 7;
  *(undefined1 *)((int)param3 + 0xb) = 0;
  param3[4] = param3 + 5;
  param3[7] = param3 + 8;
  *(undefined1 (*) [16])(param3 + 8) = ZEXT816(0);
  *param3 = 0x1c7798;
  *(undefined1 (*) [16])(param3 + 0xc) = ZEXT816(0);
  *(undefined1 *)(param3 + 0x10) = 0;
  *(undefined1 *)(param3 + 0x14) = 0;
  *(undefined8 *)(param3 + 0x11) = 0;
  *(undefined1 *)(param3 + 0x13) = 0;
  *(undefined1 *)(param3 + 0x1e) = 0;
  *(undefined1 (*) [16])(param3 + 0x16) = ZEXT816(0);
  *(undefined1 (*) [16])(param3 + 0x1a) = ZEXT816(0);
  *(undefined1 (*) [16])(param3 + 0x24) = ZEXT816(0);
  *(undefined1 (*) [16])(param3 + 0x20) = ZEXT816(0);
  *(undefined8 *)(param3 + 0x28) = 0xffffffff00000000;
  *(undefined1 *)(param3 + 0x2c) = 0;
  *(undefined8 *)(param3 + 0x2a) = 0;
  *(undefined1 (*) [16])(param3 + 0x2e) = ZEXT816(0);
  *(undefined1 (*) [16])(param3 + 0x32) = ZEXT816(0);
  *(undefined1 *)(param3 + 0x36) = 0;
  *(undefined1 (*) [16])(param3 + 0x38) = ZEXT816(0);
  *(undefined1 (*) [16])(param3 + 0x3c) = ZEXT816(0);
  *(undefined1 *)(param3 + 0x40) = 0;
  param3[0x4a] = 0;
  *(undefined1 (*) [16])(param3 + 0x42) = ZEXT816(0);
  *(undefined1 (*) [16])(param3 + 0x46) = ZEXT816(0);
  puVar8 = (undefined4 *)export::_Znwm(0x10);
  *(undefined1 *)(puVar8 + 3) = 1;
  *puVar8 = 0x1745a4;
  *(undefined8 *)(puVar8 + 1) = 0;
  param3[0x4c] = puVar8;
  param3[0x4b] = puVar8 + 3;
  uStack_28 = 0;
  auStack_38 = ZEXT816(0);
  auStack_40[0] = 5;
  piStack_1c = (int *)export::_Znwm(0x18);
  piStack_1c[5] = 0;
  *piStack_1c = 0x174360;
  *(undefined1 (*) [16])(piStack_1c + 1) = ZEXT816(0);
  uStack_44 = 6;
  uStack_48 = 0x14414c;
  piStack_20 = piStack_1c + 3;
  uStack_70 = 1;
  uStack_60 = 0;
  auStack_58 = ZEXT816(0);
  uStack_100 = 0;
  auStack_f8 = ZEXT816(0);
  dStack_108 = (double)bRam001de1a4;
  uStack_e8 = 0x60014414c;
  uStack_110 = CONCAT71(uStack_6f,1);
  dStack_68 = dStack_108;
  unnamed_function_7016(auStack_40,&uStack_e8,&uStack_110);
  uStack_74 = 10;
  uStack_78 = 0x144c11;
  uStack_a0 = 2;
  uStack_98 = 0x3ff3333333333333;
  uStack_90 = 0;
  auStack_88 = ZEXT816(0);
  uStack_138 = 0x3ff3333333333333;
  uStack_130 = 0;
  auStack_128 = ZEXT816(0);
  uStack_118 = 0xa00144c11;
  uStack_140 = CONCAT71(uStack_9f,2);
  unnamed_function_7016(auStack_40,&uStack_118,&uStack_140);
  puVar8 = (undefined4 *)export::_Znwm(0xd8);
  memory_fill(0,0xd8,0,puVar8);
  *puVar8 = 0x1c77bc;
  memory_fill(0,0x84,0,puVar8 + 0xc);
  *(undefined8 *)(puVar8 + 0x2f) = 0xffffffffffffffff;
  *(undefined8 *)(puVar8 + 0x2d) = 0xffffffffffffffff;
  *(undefined8 *)(puVar8 + 0x31) = 0;
  *(undefined8 *)((int)puVar8 + 0xc9) = 0;
  param3[0x12] = puVar8;
  uStack_b8 = CONCAT13(7,(undefined3)uStack_b8);
  uStack_c0 = (ulonglong)CONCAT43(uVar13,(int3)uVar4);
  unnamed_function_12898(param3 + 10,&uStack_c0,auStack_40,puVar8);
  if (uStack_b8 < 0) {
    unnamed_function_14769((undefined4)uStack_c0);
  }
  param2 = (undefined8 *)export::_Znwm(0x30);
  *(undefined1 *)(param2 + 5) = 0;
  uVar3 = CONCAT71(uRam00167199,uRam00167198);
  *(undefined8 *)((int)param2 + 7) = uVar3;
  uVar2 = CONCAT17(uRam00167198,uRam00167191);
  *param2 = uVar2;
  *(undefined8 *)((int)param2 + 0xf) = uRam0013ecce;
  *(undefined1 (*) [16])((int)param2 + 0x17) = auRam0013ecd6;
  *(undefined1 *)((int)param2 + 0x27) = uRam0013ece6;
  param2_00 = (undefined8 *)export::_Znwm(0x30);
  *(undefined1 *)((int)param2_00 + 0x29) = 0;
  *(undefined8 *)((int)param2_00 + 7) = uVar3;
  *param2_00 = uVar2;
  *(undefined8 *)((int)param2_00 + 0xf) = uRam0013ecb3;
  *(undefined1 (*) [16])((int)param2_00 + 0x17) = auRam0013ecbb;
  *(undefined2 *)((int)param2_00 + 0x27) = uRam0013eccb;
  param2_01 = (undefined8 *)export::_Znwm(0x40);
  *(undefined1 *)(param2_01 + 6) = 0;
  *(undefined8 *)((int)param2_01 + 7) = uVar3;
  *param2_01 = uVar2;
  *(undefined1 (*) [16])((int)param2_01 + 0xf) = auRam0013e25e;
  *(undefined1 (*) [16])((int)param2_01 + 0x1f) = auRam0013e26e;
  *(undefined1 *)((int)param2_01 + 0x2f) = uRam0013e27e;
  param2_02 = (undefined8 *)export::_Znwm(0x40);
  *(undefined1 *)((int)param2_02 + 0x32) = 0;
  *(undefined8 *)((int)param2_02 + 7) = uVar3;
  *param2_02 = uVar2;
  *(undefined1 (*) [16])((int)param2_02 + 0xf) = auRam0013e23a;
  auVar1[0xf] = (undefined1)uRam0013e259;
  auVar1._0_15_ = auRam0013e24a;
  *(undefined1 (*) [16])((int)param2_02 + 0x1f) = auVar1;
  *(undefined4 *)((int)param2_02 + 0x2e) = uRam0013e259;
  iVar9 = export::_Znwm(0x30);
  uStack_a4 = 4;
  iStack_ac = iVar9;
  export::
  _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
            (iVar9,param2,0x28);
  export::
  _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
            (iVar9 + 0xc,param2_00,0x29);
  export::
  _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
            (iVar9 + 0x18,param2_01,0x30);
  export::
  _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
            (iVar9 + 0x24,param2_02,0x32);
  uStack_a8 = 4;
  unnamed_function_14769(param2_02);
  unnamed_function_14769(param2_01);
  unnamed_function_14769(param2_00);
  unnamed_function_14769(param2);
  uVar5 = 4;
  iVar6 = 0;
  do {
    iVar7 = 0;
    do {
      unnamed_function_8831(&uStack_c0,iVar6,iVar7);
      if (uStack_a4 == uVar5) {
        uVar10 = uVar5 + 1;
        if (0x15555555 < uVar10) {
          unnamed_function_201();
          do {
            halt_trap();
          } while( true );
        }
        uVar15 = uVar5 << 1;
        if (uVar5 << 1 <= uVar10) {
          uVar15 = uVar10;
        }
        uVar10 = 0x15555555;
        if (uVar5 < 0xaaaaaaa) {
          uVar10 = uVar15;
        }
        if (uVar10 == 0) {
          iVar11 = 0;
        }
        else {
          if (0x15555555 < uVar10) {
            unnamed_function_197();
            do {
              halt_trap();
            } while( true );
          }
          iVar11 = export::_Znwm(uVar10 * 0xc);
        }
        iVar16 = uVar5 * 0xc;
        puVar12 = (ulonglong *)(iVar11 + iVar16);
        *(int *)(puVar12 + 1) = uStack_b8;
        *puVar12 = uStack_c0;
        uStack_c0 = 0;
        uStack_b8 = 0;
        iStack_ac = (int)puVar12 + uVar5 * -0xc;
        if (iVar16 != 0) {
          memory_copy(0,0,iVar16,iVar9,iStack_ac);
        }
        uStack_a8 = (uVar5 * 0xc + 0xc) / 0xc;
        uStack_a4 = uVar10;
        if (iVar9 != 0) {
          unnamed_function_14769(iVar9);
        }
      }
      else {
        puVar12 = (ulonglong *)(iVar9 + uVar5 * 0xc);
        *(int *)(puVar12 + 1) = uStack_b8;
        *puVar12 = uStack_c0;
        uStack_c0 = 0;
        uStack_b8 = 0;
        iVar11 = iVar9;
      }
      iVar9 = iStack_ac;
      uVar5 = (int)(((iVar11 + uVar5 * 0xc) - iStack_ac) + 0xc) / 0xc;
      uStack_a8 = uVar5;
      if (uStack_b8 < 0) {
        unnamed_function_14769((undefined4)uStack_c0);
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 != 4);
    iVar6 = iVar6 + 1;
  } while (iVar6 != 3);
  uVar13 = param3[0x4b];
  piVar14 = (int *)param3[0x4c];
  if (piVar14 != (int *)0x0) {
    piVar14[2] = piVar14[2] + 2;
  }
  iStack_b4 = 0x1c7800;
  uStack_b8 = 0x2642;
  puVar8 = (undefined4 *)export::_Znwm(0xc);
  puVar8[2] = piVar14;
  puVar8[1] = uVar13;
  *puVar8 = param3;
  uStack_c0 = CONCAT44(uStack_c0._4_4_,puVar8);
  unnamed_function_11902(&iStack_ac,&uStack_c0,param3);
  if (*(uint *)(iStack_b4 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_b4 + 4) * 4))((undefined4)uStack_c0);
  }
  iStack_c4 = 0x1c7810;
  uStack_c8 = 0x2643;
  apuStack_d0[0] = param3;
  uVar13 = unnamed_function_9293(apuStack_d0);
  param3[0x4a] = uVar13;
  if (*(uint *)(iStack_c4 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_c4 + 4) * 4))(apuStack_d0[0]);
  }
  cStack_d1 = '\x05';
  uStack_d7 = 0;
  uStack_dc = uRam00141915;
  uStack_d8 = uRam00141919;
  puStack_10 = &uStack_dc;
  puStack_4 = param3 + 4;
  unnamed_function_8679(aiStack_c,&puStack_4,puStack_10,&puStack_10);
  *(undefined4 *)(aiStack_c[0] + 0x24) = 0;
  iVar9 = *(int *)(aiStack_c[0] + 0x28);
  *(undefined4 *)(aiStack_c[0] + 0x28) = 0x1743cc;
  uVar5 = *(uint *)(iVar9 + 4);
  if (uVar5 != 0) {
    (**(code **)((ulonglong)uVar5 * 4))(*(undefined4 *)(aiStack_c[0] + 0x1c));
  }
  *(undefined4 *)(aiStack_c[0] + 0x28) = 0x1c7820;
  *(undefined4 *)(aiStack_c[0] + 0x24) = 0x2644;
  *(undefined4 **)(aiStack_c[0] + 0x1c) = param3;
  if (cStack_d1 < '\0') {
    unnamed_function_14769(uStack_dc);
  }
  if ((piVar14 != (int *)0x0) &&
     ((iVar9 = piVar14[2], iVar9 == 0 || (piVar14[2] = iVar9 + -1, iVar9 == 0)))) {
    (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
  }
  iVar9 = iStack_ac;
  if (iStack_ac != 0) {
    if (uStack_a8 != 0) {
      iVar6 = uStack_a8 * 0xc;
      do {
        iVar7 = iVar6 + iVar9;
        if (*(char *)(iVar7 + -1) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar7 + -0xc));
        }
        iVar6 = iVar6 + -0xc;
      } while (iVar6 != 0);
    }
    uStack_a8 = (iVar9 - iStack_ac) / 0xc;
    unnamed_function_14769(iStack_ac);
  }
  piVar14 = piStack_1c;
  if ((piStack_1c != (int *)0x0) && (iVar9 = piStack_1c[1], piStack_1c[1] = iVar9 + -1, iVar9 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
    iVar9 = piVar14[2];
    if ((iVar9 == 0) || (piVar14[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
    }
  }
  piVar14 = uStack_28._4_4_;
  if ((uStack_28._4_4_ != (int *)0x0) &&
     (iVar9 = uStack_28._4_4_[1], uStack_28._4_4_[1] = iVar9 + -1, iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_28._4_4_ + 8) * 4))(uStack_28._4_4_);
    iVar9 = piVar14[2];
    if ((iVar9 == 0) || (piVar14[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
    }
  }
  uVar13 = auStack_38._12_4_;
  if (((int *)auStack_38._12_4_ != (int *)0x0) &&
     (iVar9 = *(int *)(auStack_38._12_4_ + 4), *(int *)(auStack_38._12_4_ + 4) = iVar9 + -1,
     iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_38._12_4_ + 8) * 4))(auStack_38._12_4_);
    iVar9 = *(int *)(uVar13 + 8);
    if ((iVar9 == 0) || (*(int *)(uVar13 + 8) = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar13 + 0x10) * 4))(uVar13);
    }
  }
  return param3;
}



/* F8831   WASM index 8831  Address 0x80880f49 */

void unnamed_function_8831(undefined8 *param1,int param2,int param3)

{
  bool bVar1;
  undefined8 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined8 *puVar6;
  undefined4 uVar7;
  int iVar8;
  undefined8 *puStack_50;
  int iStack_4c;
  uint uStack_48;
  undefined8 uStack_40;
  undefined4 uStack_38;
  undefined8 uStack_30;
  undefined4 uStack_28;
  undefined8 uStack_20;
  undefined4 uStack_18;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  puStack_50 = (undefined8 *)export::_Znwm(0x10);
  *(undefined1 *)((int)puStack_50 + 0xf) = 0;
  *puStack_50 = CONCAT17(uRam00167198,uRam00167191);
  *(ulonglong *)((int)puStack_50 + 7) = CONCAT71(uRam00167199,uRam00167198);
  iStack_4c = 0xf;
  uStack_48 = 0x80000010;
  export::
  _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
            (&puStack_50,0xf,0xd,0xf,0xf,0,0xd,0x148746);
  uVar3 = uStack_48;
  iVar5 = iStack_4c;
  uStack_38 = uStack_48;
  uStack_40 = CONCAT44(iStack_4c,puStack_50);
  puStack_50 = (undefined8 *)0x0;
  iStack_4c = 0;
  uStack_48 = 0;
  iVar4 = (uVar3 & 0x7fffffff) - 1;
  uStack_38._3_1_ = (char)(uVar3 >> 0x18);
  iVar8 = (int)uStack_38._3_1_;
  if (-1 < iVar8) {
    iVar4 = 10;
    iVar5 = iVar8;
  }
  uVar7 = *(undefined4 *)(param2 * 4 + 0x1c77d8);
  uStack_38 = uVar3;
  uVar3 = unnamed_function_14745(uVar7);
  if ((uint)(iVar4 - iVar5) < uVar3) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_40,iVar4,(uVar3 + iVar5) - iVar4,iVar5,iVar5,0,uVar3,uVar7);
  }
  else if (uVar3 != 0) {
    puVar6 = (undefined8 *)uStack_40;
    if (-1 < iVar8) {
      puVar6 = &uStack_40;
    }
    if (uVar3 != 0) {
      memory_copy(0,0,uVar3,uVar7,iVar5 + (int)puVar6);
    }
    iVar5 = uVar3 + iVar5;
    if ((int)uStack_38 < 0) {
      uStack_40 = CONCAT44(iVar5,(undefined8 *)uStack_40);
    }
    else {
      uStack_38 = CONCAT13((char)iVar5,(undefined3)uStack_38) & 0x7fffffff;
    }
    *(undefined1 *)(iVar5 + (int)puVar6) = 0;
  }
  uVar3 = uStack_38;
  uVar2 = uStack_40;
  uStack_28 = uStack_38;
  uStack_30 = uStack_40;
  uStack_40 = 0;
  uStack_38 = 0;
  iVar4 = (uVar3 & 0x7fffffff) - 1;
  uStack_28._3_1_ = (char)(uVar3 >> 0x18);
  bVar1 = -1 < uStack_28._3_1_;
  if (bVar1) {
    iVar4 = 10;
  }
  uStack_30._4_4_ = (int)((ulonglong)uVar2 >> 0x20);
  iVar5 = uStack_30._4_4_;
  if (bVar1) {
    iVar5 = (int)uStack_28._3_1_;
  }
  uStack_30 = uVar2;
  uStack_28 = uVar3;
  if (iVar4 == iVar5) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_30,iVar4,1,iVar4,iVar4,0,1,0x1487a9);
  }
  else {
    uStack_30._0_4_ = (undefined8 *)uVar2;
    puVar6 = (undefined8 *)uStack_30;
    if (bVar1) {
      puVar6 = &uStack_30;
    }
    *(undefined1 *)((int)puVar6 + iVar5) = 0x5f;
    iVar5 = iVar5 + 1;
    if ((int)uStack_28 < 0) {
      uStack_30 = CONCAT44(iVar5,(undefined8 *)uStack_30);
    }
    else {
      uStack_28 = CONCAT13((char)iVar5,(undefined3)uStack_28) & 0x7fffffff;
    }
    *(undefined1 *)(iVar5 + (int)puVar6) = 0;
  }
  uVar3 = uStack_28;
  uVar2 = uStack_30;
  uStack_18 = uStack_28;
  uStack_20 = uStack_30;
  uStack_30 = 0;
  uVar7 = *(undefined4 *)(param3 * 4 + 0x1c77f0);
  uStack_28 = 0;
  iVar4 = (uVar3 & 0x7fffffff) - 1;
  uStack_18._3_1_ = (char)(uVar3 >> 0x18);
  iVar5 = (int)uStack_18._3_1_;
  if (-1 < iVar5) {
    iVar4 = 10;
  }
  uStack_20._4_4_ = (int)((ulonglong)uVar2 >> 0x20);
  iVar8 = uStack_20._4_4_;
  if (-1 < iVar5) {
    iVar8 = iVar5;
  }
  uStack_20 = uVar2;
  uStack_18 = uVar3;
  uVar3 = unnamed_function_14745(uVar7);
  if ((uint)(iVar4 - iVar8) < uVar3) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_20,iVar4,(uVar3 + iVar8) - iVar4,iVar8,iVar8,0,uVar3,uVar7);
  }
  else if (uVar3 != 0) {
    puVar6 = (undefined8 *)uStack_20;
    if (-1 < iVar5) {
      puVar6 = &uStack_20;
    }
    if (uVar3 != 0) {
      memory_copy(0,0,uVar3,uVar7,iVar8 + (int)puVar6);
    }
    iVar8 = uVar3 + iVar8;
    if ((int)uStack_18 < 0) {
      uStack_20 = CONCAT44(iVar8,(undefined8 *)uStack_20);
    }
    else {
      uStack_18 = CONCAT13((char)iVar8,(undefined3)uStack_18) & 0x7fffffff;
    }
    *(undefined1 *)(iVar8 + (int)puVar6) = 0;
  }
  uVar3 = uStack_18;
  uVar2 = uStack_20;
  uStack_8 = uStack_18;
  uStack_10 = uStack_20;
  uStack_20 = 0;
  uStack_18 = 0;
  iVar4 = (uVar3 & 0x7fffffff) - 1;
  uStack_8._3_1_ = (char)(uVar3 >> 0x18);
  bVar1 = -1 < uStack_8._3_1_;
  if (bVar1) {
    iVar4 = 10;
  }
  uStack_10._4_4_ = (int)((ulonglong)uVar2 >> 0x20);
  iVar5 = uStack_10._4_4_;
  if (bVar1) {
    iVar5 = (int)uStack_8._3_1_;
  }
  uStack_10 = uVar2;
  uStack_8 = uVar3;
  if ((uint)(iVar4 - iVar5) < 4) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_10,iVar4,(iVar5 - iVar4) + 4,iVar5,iVar5,0,4,0x13f8b0);
  }
  else {
    uStack_10._0_4_ = (undefined8 *)uVar2;
    puVar6 = (undefined8 *)uStack_10;
    if (bVar1) {
      puVar6 = &uStack_10;
    }
    *(undefined4 *)((int)puVar6 + iVar5) = 0x676e702e;
    iVar5 = iVar5 + 4;
    if ((int)uStack_8 < 0) {
      uStack_10 = CONCAT44(iVar5,(undefined8 *)uStack_10);
    }
    else {
      uStack_8 = CONCAT13((char)iVar5,(undefined3)uStack_8) & 0x7fffffff;
    }
    *(undefined1 *)(iVar5 + (int)puVar6) = 0;
  }
  *(uint *)(param1 + 1) = uStack_8;
  *param1 = uStack_10;
  uStack_10 = 0;
  uStack_8 = 0;
  if ((int)uStack_18 < 0) {
    unnamed_function_14769((undefined8 *)uStack_20);
  }
  if ((int)uStack_28 < 0) {
    unnamed_function_14769((undefined8 *)uStack_30);
  }
  if ((int)uStack_38 < 0) {
    unnamed_function_14769((undefined8 *)uStack_40);
  }
  if ((int)uStack_48 < 0) {
    unnamed_function_14769(puStack_50);
  }
  return;
}



/* F8832   WASM index 8832  Address 0x80881385 */

void unnamed_function_8832(int *param1)

{
  int iVar1;
  
  iVar1 = ((int *)*param1)[2];
  if ((iVar1 != 0) && (*(int *)(iVar1 + 4) != -1)) {
    *(undefined1 *)(*(int *)*param1 + 0x4c) = 1;
  }
  return;
}



/* F8833   WASM index 8833  Address 0x808813b1 */

void unnamed_function_8833(int *param1,int param2,undefined8 *param3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined1 auStack_b0 [16];
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined1 auStack_88 [16];
  undefined1 uStack_78;
  undefined7 uStack_77;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined1 auStack_60 [16];
  undefined1 uStack_50;
  undefined7 uStack_4f;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined1 auStack_38 [16];
  undefined1 uStack_28;
  undefined7 uStack_27;
  undefined8 uStack_20;
  undefined4 uStack_18;
  int *piStack_14;
  int *piStack_10;
  int *piStack_c;
  undefined4 uStack_8;
  int *piStack_4;
  
  iVar2 = *param1;
  if (param2 == 0) {
    piStack_10 = (int *)0x0;
    piStack_c = (int *)0x0;
    uStack_8 = 0;
    piStack_4 = (int *)0x0;
    uStack_20 = 0;
    uStack_18 = 0;
    piStack_14 = (int *)0x0;
    uStack_28 = 4;
    piStack_c = (int *)export::_Znwm(0x18);
    piStack_c[5] = 0;
    *piStack_c = 0x1743b8;
    *(undefined1 (*) [16])(piStack_c + 1) = ZEXT816(0);
    uStack_50 = 2;
    uStack_40 = 0;
    auStack_38 = ZEXT816(0);
    uStack_98 = *param3;
    uStack_90 = 0;
    auStack_88 = ZEXT816(0);
    piStack_10 = piStack_c + 3;
    uStack_a0 = CONCAT71(uStack_4f,2);
    uStack_48 = uStack_98;
    unnamed_function_7013(&uStack_28,&uStack_a0);
    uStack_78 = 2;
    uStack_68 = 0;
    auStack_60 = ZEXT816(0);
    uStack_c0 = param3[1];
    uStack_b8 = 0;
    auStack_b0 = ZEXT816(0);
    uStack_c8 = CONCAT71(uStack_77,2);
    uStack_70 = uStack_c0;
    unnamed_function_7013(&uStack_28,&uStack_c8);
    unnamed_function_241(iVar2 + 0x50,&uStack_28);
    piVar1 = piStack_4;
    *(int *)(iVar2 + 0xa0) = *(int *)(iVar2 + 0xa0) + 1;
    if ((piStack_4 != (int *)0x0) && (iVar2 = piStack_4[1], piStack_4[1] = iVar2 + -1, iVar2 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
      iVar2 = piVar1[2];
      if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_c;
    if ((piStack_c != (int *)0x0) && (iVar2 = piStack_c[1], piStack_c[1] = iVar2 + -1, iVar2 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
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
  else if (((param2 != 1) && (param2 != 2)) && (param2 == 3)) {
    uStack_8 = 0;
    piStack_4 = (int *)0x0;
    uStack_18 = 0;
    piStack_14 = (int *)0x0;
    piStack_10 = (int *)0x0;
    piStack_c = (int *)0x0;
    uStack_28 = 0;
    uStack_27 = 0;
    uStack_20 = 0;
    unnamed_function_240(iVar2 + 0x50,&uStack_28);
    piVar1 = piStack_4;
    if ((piStack_4 != (int *)0x0) && (iVar3 = piStack_4[1], piStack_4[1] = iVar3 + -1, iVar3 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_c;
    if ((piStack_c != (int *)0x0) && (iVar3 = piStack_c[1], piStack_c[1] = iVar3 + -1, iVar3 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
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
    *(int *)(iVar2 + 0xa0) = *(int *)(iVar2 + 0xa0) + 1;
  }
  return;
}



/* F8834   WASM index 8834  Address 0x808817b6 */

void unnamed_function_8834(undefined4 param1,undefined4 param2,undefined4 param3)

{
  unnamed_function_8838(param1);
  return;
}



/* F8835   WASM index 8835  Address 0x808817bf */

undefined4 * unnamed_function_8835(undefined4 *param1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puStack_8;
  undefined4 *puStack_4;
  
  *param1 = 0x1c7798;
  piVar1 = (int *)param1[0x4c];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  if (*(char *)((int)param1 + 0x127) < '\0') {
    unnamed_function_14769(param1[0x47]);
  }
  if (*(char *)((int)param1 + 0x11b) < '\0') {
    unnamed_function_14769(param1[0x44]);
  }
  if (*(char *)((int)param1 + 0xff) < '\0') {
    unnamed_function_14769(param1[0x3d]);
  }
  if (*(char *)((int)param1 + 0xf3) < '\0') {
    unnamed_function_14769(param1[0x3a]);
  }
  if (*(char *)((int)param1 + 0xd7) < '\0') {
    unnamed_function_14769(param1[0x33]);
  }
  if (*(char *)((int)param1 + 0xcb) < '\0') {
    unnamed_function_14769(param1[0x30]);
  }
  piVar1 = (int *)param1[0x27];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[0x25];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[0x23];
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
  piVar1 = (int *)param1[0x1b];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[0x19];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  unnamed_function_12899(param1 + 10);
  *param1 = 0x1c720c;
  puStack_8 = param1 + 7;
  unnamed_function_8687(&puStack_8,param1[8]);
  puStack_4 = param1 + 4;
  unnamed_function_8688(&puStack_4,param1[5]);
  if (*(char *)((int)param1 + 0xf) < '\0') {
    unnamed_function_14769(param1[1]);
  }
  return param1;
}



/* F8836   WASM index 8836  Address 0x80881b41 */

void unnamed_function_8836(undefined4 param1)

{
  undefined4 param1_00;
  
  param1_00 = unnamed_function_8835(param1);
  unnamed_function_14769(param1_00);
  return;
}



/* F8837   WASM index 8837  Address 0x80881b4e */

/* WARNING: Removing unreachable block (ram,0x80882c4b) */
/* WARNING: Removing unreachable block (ram,0x8088229c) */
/* WARNING: Removing unreachable block (ram,0x80882031) */
/* WARNING: Removing unreachable block (ram,0x8088272b) */
/* WARNING: Removing unreachable block (ram,0x80885042) */
/* WARNING: Removing unreachable block (ram,0x80882984) */
/* WARNING: Removing unreachable block (ram,0x80882aef) */

void unnamed_function_8837(int param1,double param2)

{
  char cVar1;
  bool bVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined8 uVar6;
  char ******ppppppcVar7;
  ulonglong uVar8;
  int iVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined8 *puVar12;
  char *******pppppppcVar13;
  undefined4 uVar14;
  char *pcVar15;
  char *pcVar16;
  undefined8 *puVar17;
  undefined4 uVar18;
  double dVar19;
  uint uVar20;
  undefined2 *puVar21;
  int iVar22;
  ulonglong *puVar23;
  undefined1 *puVar24;
  uint uVar25;
  uint uVar26;
  ulonglong *puVar27;
  undefined1 auVar28 [4];
  int iVar29;
  int *piVar30;
  undefined8 *puVar31;
  uint uVar32;
  char *pcVar33;
  undefined1 *puVar34;
  uint uVar35;
  int iVar36;
  uint uVar37;
  uint uVar38;
  int iVar39;
  double dVar40;
  undefined8 uStack_7a8;
  undefined8 uStack_7a0;
  undefined8 uStack_798;
  undefined8 uStack_790;
  undefined8 uStack_788;
  undefined8 uStack_780;
  undefined8 uStack_778;
  undefined8 uStack_770;
  undefined8 uStack_768;
  undefined8 uStack_760;
  undefined8 uStack_758;
  undefined1 auStack_750 [16];
  undefined1 auStack_740 [16];
  undefined8 uStack_730;
  undefined8 uStack_728;
  undefined1 auStack_720 [16];
  undefined1 auStack_710 [16];
  undefined8 uStack_700;
  undefined8 uStack_6f8;
  undefined1 auStack_6f0 [16];
  undefined1 auStack_6e0 [16];
  undefined8 uStack_6d0;
  undefined8 uStack_6c8;
  undefined1 auStack_6c0 [16];
  undefined1 auStack_6b0 [16];
  undefined8 uStack_6a0;
  undefined1 auStack_698 [16];
  undefined8 uStack_688;
  undefined8 uStack_680;
  undefined8 uStack_678;
  undefined8 uStack_670;
  undefined8 uStack_668;
  undefined1 auStack_660 [16];
  undefined1 auStack_650 [16];
  undefined8 uStack_640;
  undefined8 uStack_638;
  undefined8 uStack_630;
  undefined1 auStack_628 [16];
  undefined1 auStack_618 [16];
  undefined8 uStack_608;
  undefined1 auStack_600 [16];
  undefined1 auStack_5f0 [16];
  undefined8 uStack_5e0;
  undefined8 uStack_5d8;
  undefined8 uStack_5d0;
  undefined8 uStack_5c8;
  undefined1 auStack_5c0 [16];
  undefined1 auStack_5b0 [16];
  undefined8 uStack_5a0;
  undefined8 uStack_598;
  undefined8 uStack_590;
  undefined8 uStack_588;
  undefined1 auStack_580 [16];
  undefined1 auStack_570 [16];
  undefined8 uStack_560;
  undefined8 uStack_558;
  undefined8 uStack_550;
  undefined1 auStack_548 [16];
  undefined1 auStack_538 [16];
  undefined8 uStack_528;
  undefined1 auStack_520 [16];
  undefined1 auStack_510 [16];
  undefined8 uStack_500;
  undefined1 auStack_4f8 [16];
  undefined1 auStack_4e8 [16];
  undefined8 uStack_4d8;
  undefined8 uStack_4d0;
  undefined8 uStack_4c8;
  undefined4 uStack_4c0;
  int iStack_4bc;
  undefined4 uStack_4b8;
  int iStack_4b4;
  undefined4 uStack_4b0;
  int iStack_4ac;
  undefined4 uStack_4a8;
  undefined4 uStack_4a4;
  undefined8 uStack_4a0;
  undefined8 uStack_498;
  undefined4 uStack_490;
  int *piStack_48c;
  undefined4 uStack_488;
  int iStack_484;
  undefined4 uStack_480;
  int iStack_47c;
  undefined4 uStack_478;
  undefined4 uStack_474;
  undefined8 uStack_470;
  undefined8 uStack_468;
  undefined4 uStack_460;
  int *piStack_45c;
  undefined4 uStack_458;
  int iStack_454;
  undefined4 uStack_450;
  int iStack_44c;
  undefined4 uStack_448;
  undefined4 uStack_444;
  undefined8 uStack_440;
  undefined8 uStack_438;
  undefined4 uStack_430;
  int *piStack_42c;
  undefined4 uStack_428;
  int iStack_424;
  undefined4 uStack_420;
  int iStack_41c;
  undefined4 uStack_418;
  undefined4 uStack_414;
  undefined1 uStack_410;
  undefined7 uStack_40f;
  undefined8 uStack_408;
  undefined4 *puStack_400;
  undefined4 *puStack_3fc;
  undefined1 auStack_3f8 [16];
  undefined4 uStack_3e8;
  undefined4 uStack_3e4;
  undefined1 *puStack_3e0;
  undefined4 uStack_3dc;
  undefined8 uStack_3d8;
  undefined1 auStack_3d0 [16];
  undefined1 auStack_3c0 [16];
  undefined4 uStack_3b0;
  undefined4 uStack_3ac;
  undefined8 uStack_3a8;
  undefined8 uStack_3a0;
  undefined4 uStack_398;
  int *piStack_394;
  undefined4 uStack_390;
  int iStack_38c;
  undefined4 uStack_388;
  int iStack_384;
  undefined4 uStack_380;
  undefined4 uStack_37c;
  undefined8 uStack_378;
  undefined1 auStack_370 [12];
  int *piStack_364;
  undefined8 uStack_360;
  int *piStack_358;
  int *piStack_354;
  undefined4 uStack_350;
  undefined4 uStack_34c;
  undefined4 uStack_348;
  undefined4 uStack_344;
  undefined1 *puStack_340;
  undefined4 uStack_33c;
  undefined1 auStack_338 [16];
  undefined1 auStack_328 [16];
  undefined8 uStack_318;
  undefined4 uStack_310;
  undefined4 uStack_30c;
  undefined4 uStack_308;
  undefined4 uStack_304;
  undefined1 auStack_300 [4];
  int iStack_2fc;
  undefined8 uStack_2f8;
  int *piStack_2f0;
  int *piStack_2ec;
  undefined4 uStack_2e8;
  int *piStack_2e4;
  undefined4 uStack_2e0;
  int *piStack_2dc;
  undefined1 auStack_2d8 [8];
  undefined8 uStack_2d0;
  int *piStack_2c8;
  int *piStack_2c4;
  undefined1 auStack_2c0 [12];
  int *piStack_2b4;
  undefined1 auStack_2b0 [8];
  undefined8 uStack_2a8;
  int *piStack_2a0;
  int *piStack_29c;
  undefined1 auStack_298 [12];
  int *piStack_28c;
  undefined1 *puStack_288;
  undefined4 uStack_284;
  undefined1 auStack_280 [16];
  undefined1 auStack_270 [16];
  undefined8 uStack_260;
  undefined4 uStack_258;
  undefined4 uStack_254;
  undefined1 *puStack_250;
  undefined4 uStack_24c;
  undefined1 auStack_248 [16];
  undefined1 auStack_238 [16];
  undefined8 uStack_228;
  char ******ppppppcStack_220;
  uint uStack_21c;
  undefined4 uStack_218;
  undefined4 uStack_214;
  undefined4 uStack_210;
  int *piStack_20c;
  undefined1 auStack_208 [4];
  undefined1 auStack_204 [12];
  undefined8 uStack_1f8;
  int iStack_1f0;
  undefined1 uStack_1e8;
  undefined7 uStack_1e7;
  undefined8 uStack_1e0;
  undefined4 *puStack_1d8;
  undefined4 *puStack_1d4;
  undefined8 uStack_1d0;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  int iStack_1b8;
  undefined1 uStack_1b0;
  undefined7 uStack_1af;
  undefined8 uStack_1a8;
  undefined4 *puStack_1a0;
  undefined4 *puStack_19c;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  int iStack_180;
  undefined8 uStack_178;
  int iStack_170;
  undefined1 uStack_168;
  undefined7 uStack_167;
  double dStack_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined1 uStack_140;
  undefined7 uStack_13f;
  undefined8 uStack_138;
  undefined4 uStack_130;
  int *piStack_12c;
  undefined1 auStack_128 [4];
  undefined1 auStack_124 [12];
  undefined1 uStack_118;
  undefined7 uStack_117;
  undefined8 uStack_110;
  undefined4 uStack_108;
  int *piStack_104;
  undefined1 auStack_100 [4];
  undefined1 auStack_fc [12];
  undefined1 uStack_f0;
  undefined7 uStack_ef;
  undefined8 uStack_e8;
  undefined4 uStack_e0;
  int *piStack_dc;
  undefined1 auStack_d8 [4];
  undefined1 auStack_d4 [12];
  undefined1 auStack_c8 [20];
  int *piStack_b4;
  int *piStack_ac;
  int *piStack_a4;
  undefined8 uStack_a0;
  undefined4 uStack_98;
  undefined8 uStack_90;
  undefined4 uStack_88;
  undefined8 uStack_80;
  undefined4 uStack_78;
  undefined8 uStack_70;
  undefined4 uStack_68;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined8 uStack_58;
  undefined4 uStack_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined8 uStack_40;
  undefined4 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined1 auStack_20 [16];
  undefined8 uStack_10;
  undefined4 uStack_8;
  int iStack_4;
  
  iVar22 = 0;
  iVar9 = unnamed_function_12901(param1 + 0x28);
  if (iVar9 == 0) {
    return;
  }
  iVar9 = *(int *)(param1 + 0x48);
  if (iVar9 == 0) {
    return;
  }
  if ((*(byte *)(param1 + 0x4c) & 1) == 0) {
    return;
  }
  unnamed_function_8838(auStack_c8);
  dVar19 = import::h::now();
  iVar10 = unnamed_function_5759(auStack_c8,param1 + 0x78);
  if (((iVar10 != 0) && (*(int *)(param1 + 0xa0) == *(int *)(param1 + 0xa4))) &&
     (dVar19 - *(double *)(param1 + 0xa8) < 250.0)) goto code_r0x80886549;
  unnamed_function_241(param1 + 0x78,auStack_c8);
  *(double *)(param1 + 0xa8) = dVar19;
  *(undefined4 *)(param1 + 0xa4) = *(undefined4 *)(param1 + 0xa0);
  _auStack_d8 = ZEXT816(0);
  uStack_e8 = 0;
  uStack_e0 = 0;
  piStack_dc = (int *)0x0;
  uStack_f0 = 4;
  puVar11 = (undefined4 *)export::_Znwm(0x18);
  puVar11[5] = 0;
  *puVar11 = 0x1743b8;
  *(undefined1 (*) [16])(puVar11 + 1) = ZEXT816(0);
  auStack_d4._0_4_ = puVar11;
  auStack_d8 = (undefined1  [4])(puVar11 + 3);
  _auStack_100 = ZEXT816(0);
  uStack_110 = 0;
  uStack_108 = 0;
  piStack_104 = (int *)0x0;
  uStack_118 = 4;
  puVar11 = (undefined4 *)export::_Znwm(0x18);
  puVar11[5] = 0;
  *puVar11 = 0x1743b8;
  *(undefined1 (*) [16])(puVar11 + 1) = ZEXT816(0);
  auStack_fc._0_4_ = puVar11;
  auStack_100 = (undefined1  [4])(puVar11 + 3);
  _auStack_128 = ZEXT816(0);
  uStack_138 = 0;
  uStack_130 = 0;
  piStack_12c = (int *)0x0;
  uStack_140 = 4;
  puVar11 = (undefined4 *)export::_Znwm(0x18);
  puVar11[5] = 0;
  *puVar11 = 0x1743b8;
  *(undefined1 (*) [16])(puVar11 + 1) = ZEXT816(0);
  auStack_124._0_4_ = puVar11;
  auStack_128 = (undefined1  [4])(puVar11 + 3);
  do {
    dVar19 = unnamed_function_5613(auStack_c8,iVar22);
    uStack_158 = 0;
    uStack_150 = 0;
    uStack_148 = 0;
    uStack_168 = 2;
    auStack_4e8 = ZEXT816(0);
    auStack_4f8._1_7_ = uStack_167;
    auStack_4f8[0] = 2;
    auStack_4f8._8_8_ = dVar19;
    uStack_4d8 = 0;
    dStack_160 = dVar19;
    unnamed_function_7013(&uStack_f0,auStack_4f8);
    iStack_170 = 0;
    uStack_178 = 0;
    iStack_180 = 0;
    uStack_188 = 0;
    if (0.0 < dVar19) {
      dVar40 = unnamed_function_7049();
      dVar19 = dVar19 + FLOOR(FLOOR(dVar40) / 1000.0 + 0.5);
      pcVar15 = (char *)(param1 + 0xb0 + iVar22 * 0x28);
      if ((*pcVar15 != '\x01') || (*(double *)(pcVar15 + 8) != dVar19)) {
        unnamed_function_8948(auStack_300,dVar19 * 1000.0);
        uStack_38._0_3_ = (uint3)uStack_38 & 0xffff00;
        uStack_40 = 0x2073657269707845;
        uStack_38 = CONCAT13(8,(uint3)uStack_38);
        uVar14 = *(undefined4 *)(iStack_2fc * 4 + 0x1c7830);
        uVar25 = unnamed_function_14745(uVar14);
        if (uVar25 < 3) {
          if (uVar25 != 0) {
            if (uVar25 != 0) {
              memory_copy(0,0,uVar25,uVar14,&uStack_38);
            }
            if ((int)uStack_38 < 0) {
              uStack_40 = CONCAT44(uVar25,(undefined8 *)uStack_40) | 0x800000000;
            }
            else {
              uStack_38 = CONCAT13((char)(uVar25 | 8),(uint3)uStack_38);
            }
            *(undefined1 *)((int)&uStack_40 + (uVar25 | 8)) = 0;
          }
        }
        else {
          uVar26 = uVar25 + 8;
          if (0x7fffffee < uVar26) goto code_r0x80885c96;
          uVar38 = 0x14;
          if (0x14 < uVar26) {
            uVar38 = uVar26;
          }
          puVar17 = (undefined8 *)export::_Znwm((uVar38 & 0x7ffffff0) + 0x10);
          *puVar17 = 0x2073657269707845;
          if (uVar25 != 0) {
            memory_copy(0,0,uVar25,uVar14,puVar17 + 1);
          }
          *(undefined1 *)(uVar26 + (int)puVar17) = 0;
          uStack_38 = (uVar38 & 0x7ffffff0) + 0x80000010;
          uStack_40 = CONCAT44(uVar26,puVar17);
        }
        uVar25 = uStack_38;
        uVar8 = uStack_40;
        uStack_8 = uStack_38;
        uStack_10 = uStack_40;
        uStack_40 = 0;
        uStack_38 = 0;
        uVar26 = (uVar25 & 0x7fffffff) - 1;
        uStack_8._3_1_ = (char)(uVar25 >> 0x18);
        uVar38 = (uint)uStack_8._3_1_;
        bVar2 = -1 < (int)uVar38;
        if (bVar2) {
          uVar26 = 10;
        }
        uStack_10._4_4_ = (uint)(uVar8 >> 0x20);
        uVar35 = uStack_10._4_4_;
        if (bVar2) {
          uVar35 = uVar38;
        }
        uStack_10 = uVar8;
        uStack_8 = uVar25;
        if (uVar26 == uVar35) {
          if (0x7fffffed < (int)uVar26) goto code_r0x80885c96;
          uVar35 = uVar26 + 1;
          uVar25 = uVar35;
          if (uVar35 <= uVar26 << 1) {
            uVar25 = uVar26 << 1;
          }
          uVar37 = 0x7ffffff0;
          if (uVar26 < 0x3fffffe8) {
            uVar37 = (uVar25 & 0x7ffffff0) + 0x10;
          }
          iVar10 = export::_Znwm(uVar37);
          if (uVar26 != 0) {
            puVar17 = (undefined8 *)uStack_10;
            if (bVar2) {
              puVar17 = &uStack_10;
            }
            memory_copy(0,0,uVar26,puVar17,iVar10);
          }
          *(undefined1 *)(iVar10 + uVar35) = 0;
          *(undefined1 *)(uVar26 + iVar10) = 0x20;
          if ((int)uVar38 < 0) {
            unnamed_function_14769((undefined8 *)uStack_10);
          }
          uStack_10 = CONCAT44(uVar35,iVar10);
          uStack_8 = uVar37 | 0x80000000;
        }
        else {
          uStack_10._0_4_ = (undefined8 *)uVar8;
          puVar17 = (undefined8 *)uStack_10;
          if (bVar2) {
            puVar17 = &uStack_10;
          }
          *(undefined1 *)((int)puVar17 + uVar35) = 0x20;
          iVar10 = uVar35 + 1;
          if ((int)uStack_8 < 0) {
            uStack_10 = CONCAT44(iVar10,(undefined8 *)uStack_10);
          }
          else {
            uStack_8 = CONCAT13((char)iVar10,(undefined3)uStack_8) & 0x7fffffff;
          }
          *(undefined1 *)(iVar10 + (int)puVar17) = 0;
        }
        uStack_28._0_4_ = uStack_8;
        uStack_30._0_4_ = (undefined8 *)uStack_10;
        uStack_30._4_4_ = (uint)(uStack_10 >> 0x20);
        uStack_10 = 0;
        uStack_8 = 0;
        export::_ZNSt3__29to_stringEi(&uStack_58,(uint)uStack_2f8);
        uVar25 = (uint)uStack_50._3_1_;
        puVar17 = (undefined8 *)uStack_58;
        if (-1 < (int)uVar25) {
          puVar17 = &uStack_58;
        }
        uVar26 = uStack_58._4_4_;
        if (-1 < (int)uVar25) {
          uVar26 = uVar25;
        }
        iVar10 = ((uint)uStack_28 & 0x7fffffff) - 1;
        iVar29 = (int)uStack_28._3_1_;
        iVar36 = uStack_30._4_4_;
        if (-1 < iVar29) {
          iVar10 = 10;
          iVar36 = iVar29;
        }
        if ((uint)(iVar10 - iVar36) < uVar26) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                    (&uStack_30,iVar10,(uVar26 + iVar36) - iVar10,iVar36,iVar36,0,uVar26,puVar17);
        }
        else if (uVar26 != 0) {
          puVar12 = (undefined8 *)uStack_30;
          if (-1 < iVar29) {
            puVar12 = &uStack_30;
          }
          if (uVar26 != 0) {
            memory_copy(0,0,uVar26,puVar17,iVar36 + (int)puVar12);
          }
          iVar36 = uVar26 + iVar36;
          iVar10 = iVar36;
          if (-1 < (int)(uint)uStack_28) {
            uStack_28._0_4_ = CONCAT13((char)iVar36,(undefined3)uStack_28) & 0x7fffffff;
            iVar10 = uStack_30._4_4_;
          }
          uStack_30._4_4_ = iVar10;
          *(undefined1 *)(iVar36 + (int)puVar12) = 0;
        }
        uVar26 = (uint)uStack_28;
        iVar10 = uStack_30._4_4_;
        puVar17 = (undefined8 *)uStack_30;
        auStack_370._0_4_ = (uint)uStack_28;
        auVar5 = _auStack_370;
        uStack_378 = CONCAT44(uStack_30._4_4_,(undefined8 *)uStack_30);
        uStack_30._0_4_ = (undefined8 *)0x0;
        uStack_30._4_4_ = 0;
        uStack_28._0_4_ = 0;
        uVar25 = (uVar26 & 0x7fffffff) - 1;
        auStack_370[3] = (char)(uVar26 >> 0x18);
        iVar36 = (int)auStack_370[3];
        bVar2 = -1 < iVar36;
        if (bVar2) {
          uVar25 = 10;
          iVar10 = iVar36;
        }
        _auStack_370 = auVar5;
        if (uVar25 - iVar10 < 2) {
          uVar26 = iVar10 + 2;
          if (0x7fffffee < uVar26) goto code_r0x80885c96;
          uVar38 = uVar26;
          if (uVar26 <= uVar25 << 1) {
            uVar38 = uVar25 << 1;
          }
          uVar35 = 0x7ffffff0;
          if (uVar25 < 0x3fffffe8) {
            uVar35 = (uVar38 & 0x7ffffff0) + 0x10;
          }
          iVar29 = export::_Znwm(uVar35);
          if (iVar10 != 0) {
            puVar17 = (undefined8 *)uStack_378;
            if (bVar2) {
              puVar17 = &uStack_378;
            }
            memory_copy(0,0,iVar10,puVar17,iVar29);
          }
          *(undefined1 *)(uVar26 + iVar29) = 0;
          *(undefined2 *)(iVar10 + iVar29) = 0x202c;
          if (iVar36 < 0) {
            unnamed_function_14769((undefined8 *)uStack_378);
          }
          uStack_378 = CONCAT44(uVar26,iVar29);
          auStack_370._0_4_ = uVar35 | 0x80000000;
        }
        else {
          if (bVar2) {
            puVar17 = &uStack_378;
          }
          *(undefined2 *)((int)puVar17 + iVar10) = 0x202c;
          iVar10 = iVar10 + 2;
          if (auStack_370[3] < '\0') {
            uStack_378 = CONCAT44(iVar10,(undefined8 *)uStack_378);
          }
          else {
            auStack_370._0_4_ = CONCAT13((char)iVar10,auStack_370._0_3_) & 0x7fffffff;
          }
          *(undefined1 *)(iVar10 + (int)puVar17) = 0;
        }
        uStack_218 = auStack_370._0_4_;
        ppppppcStack_220 = (char ******)uStack_378;
        uStack_21c = (uint)(uStack_378 >> 0x20);
        uStack_378 = 0;
        auVar5._12_4_ = 0;
        auVar5._0_12_ = stack0xfffffc94;
        _auStack_370 = auVar5 << 0x20;
        export::_ZNSt3__29to_stringEi(&uStack_70,auStack_300);
        uVar25 = (uint)uStack_68._3_1_;
        puVar17 = (undefined8 *)uStack_70;
        if (-1 < (int)uVar25) {
          puVar17 = &uStack_70;
        }
        uVar26 = uStack_70._4_4_;
        if (-1 < (int)uVar25) {
          uVar26 = uVar25;
        }
        iVar10 = (uStack_218 & 0x7fffffff) - 1;
        iVar36 = (int)uStack_218._3_1_;
        uVar25 = uStack_21c;
        if (-1 < iVar36) {
          iVar10 = 10;
          uVar25 = iVar36;
        }
        if (iVar10 - uVar25 < uVar26) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                    (&ppppppcStack_220,iVar10,(uVar26 + uVar25) - iVar10,uVar25,uVar25,0,uVar26,
                     puVar17);
        }
        else if (uVar26 != 0) {
          pppppppcVar13 = (char *******)ppppppcStack_220;
          if (-1 < iVar36) {
            pppppppcVar13 = &ppppppcStack_220;
          }
          if (uVar26 != 0) {
            memory_copy(0,0,uVar26,puVar17,uVar25 + (int)pppppppcVar13);
          }
          iVar10 = uVar26 + uVar25;
          uVar25 = iVar10;
          if (-1 < (int)uStack_218) {
            uStack_218 = CONCAT13((char)iVar10,(undefined3)uStack_218) & 0x7fffffff;
            uVar25 = uStack_21c;
          }
          uStack_21c = uVar25;
          *(undefined1 *)(iVar10 + (int)pppppppcVar13) = 0;
        }
        uVar26 = uStack_218;
        uVar25 = uStack_21c;
        ppppppcVar7 = ppppppcStack_220;
        ppppppcStack_220 = (char ******)0x0;
        uStack_21c = 0;
        uStack_218 = 0;
        if ((int)uStack_68 < 0) {
          unnamed_function_14769((undefined8 *)uStack_70);
          if ((int)uStack_218 < 0) {
            unnamed_function_14769(ppppppcStack_220);
          }
        }
        if ((int)uStack_50 < 0) {
          unnamed_function_14769((undefined8 *)uStack_58);
        }
        if ((int)(uint)uStack_28 < 0) {
          unnamed_function_14769((undefined8 *)uStack_30);
        }
        iVar10 = uStack_2f8._4_4_;
        iVar36 = uStack_2f8._4_4_ % 0xc;
        if (iVar36 == 0) {
          iVar36 = 0xc;
        }
        export::_ZNSt3__29to_stringEi(&ppppppcStack_220,iVar36);
        uVar14 = 0x16717c;
        if (iVar36 < 10 == 0) {
          uVar14 = 0x174302;
        }
        puVar17 = (undefined8 *)
                  export::
                  _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                            (&ppppppcStack_220,0,uVar14,(uint)(iVar36 < 10));
        uStack_378 = *puVar17;
        *puVar17 = 0;
        uVar14 = *(undefined4 *)(puVar17 + 1);
        *(undefined4 *)(puVar17 + 1) = 0;
        auStack_370._0_4_ = uVar14;
        if ((int)uStack_218 < 0) {
          unnamed_function_14769(ppppppcStack_220);
        }
        piVar30 = piStack_2f0;
        export::_ZNSt3__29to_stringEi(&ppppppcStack_220,piStack_2f0);
        uVar14 = 0x16717c;
        if ((int)piVar30 < 10 == 0) {
          uVar14 = 0x174302;
        }
        puVar17 = (undefined8 *)
                  export::
                  _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                            (&ppppppcStack_220,0,uVar14,(uint)((int)piVar30 < 10));
        uStack_28._0_4_ = *(uint *)(puVar17 + 1);
        uStack_30._0_4_ = (undefined8 *)*puVar17;
        uStack_30._4_4_ = (uint)((ulonglong)*puVar17 >> 0x20);
        *puVar17 = 0;
        *(undefined4 *)(puVar17 + 1) = 0;
        if ((int)uStack_218 < 0) {
          unnamed_function_14769(ppppppcStack_220);
        }
        iVar29 = (int)auStack_370[3];
        iVar36 = uStack_378._4_4_;
        if (-1 < iVar29) {
          iVar36 = iVar29;
        }
        uVar38 = iVar36 + 3;
        if (0x7fffffee < uVar38) goto code_r0x80885c96;
        puVar17 = (undefined8 *)uStack_378;
        if (uVar38 < 0xb) {
          uStack_88 = CONCAT13((char)uVar38,(undefined3)uStack_88);
          puVar12 = &uStack_90;
        }
        else {
          puVar12 = (undefined8 *)export::_Znwm((uVar38 & 0x7ffffff0) + 0x10);
          uStack_88 = (uVar38 & 0x7ffffff0) + 0x80000010;
          uStack_90 = CONCAT44(uVar38,puVar12);
        }
        *(undefined1 *)((int)puVar12 + 2) = uRam0016daf3;
        *(undefined2 *)puVar12 = uRam0016daf1;
        if (iVar36 != 0) {
          puVar31 = puVar17;
          if (-1 < iVar29) {
            puVar31 = &uStack_378;
          }
          memory_copy(0,0,iVar36,puVar31,(int)puVar12 + 3);
        }
        *(undefined1 *)((int)puVar12 + 3 + iVar36) = 0;
        uVar38 = (uStack_88 & 0x7fffffff) - 1;
        uVar35 = (uint)uStack_88._3_1_;
        bVar2 = -1 < (int)uVar35;
        if (bVar2) {
          uVar38 = 10;
        }
        uVar37 = uStack_90._4_4_;
        if (bVar2) {
          uVar37 = uVar35;
        }
        if (uVar38 == uVar37) {
          if (0x7fffffed < (int)uVar38) goto code_r0x80885c96;
          uVar32 = uVar38 + 1;
          uVar37 = uVar32;
          if (uVar32 <= uVar38 << 1) {
            uVar37 = uVar38 << 1;
          }
          uVar20 = 0x7ffffff0;
          if (uVar38 < 0x3fffffe8) {
            uVar20 = (uVar37 & 0x7ffffff0) + 0x10;
          }
          iVar36 = export::_Znwm(uVar20);
          if (uVar38 != 0) {
            puVar12 = (undefined8 *)uStack_90;
            if (bVar2) {
              puVar12 = &uStack_90;
            }
            memory_copy(0,0,uVar38,puVar12,iVar36);
          }
          *(undefined1 *)(iVar36 + uVar32) = 0;
          *(undefined1 *)(uVar38 + iVar36) = 0x3a;
          if ((int)uVar35 < 0) {
            unnamed_function_14769((undefined8 *)uStack_90);
          }
          uStack_90 = CONCAT44(uVar32,iVar36);
          uStack_88 = uVar20 | 0x80000000;
        }
        else {
          puVar12 = (undefined8 *)uStack_90;
          if (bVar2) {
            puVar12 = &uStack_90;
          }
          *(undefined1 *)((int)puVar12 + uVar37) = 0x3a;
          iVar36 = uVar37 + 1;
          if ((int)uStack_88 < 0) {
            uStack_90 = CONCAT44(iVar36,(undefined8 *)uStack_90);
          }
          else {
            uStack_88 = CONCAT13((char)iVar36,(undefined3)uStack_88) & 0x7fffffff;
          }
          *(undefined1 *)(iVar36 + (int)puVar12) = 0;
        }
        uVar38 = uStack_88;
        uVar8 = uStack_90;
        uStack_78 = uStack_88;
        uStack_80 = uStack_90;
        uStack_90 = 0;
        uStack_88 = 0;
        uVar35 = uStack_30._4_4_;
        puVar12 = (undefined8 *)uStack_30;
        if (-1 < uStack_28._3_1_) {
          uVar35 = (int)uStack_28._3_1_;
          puVar12 = &uStack_30;
        }
        iVar36 = (uVar38 & 0x7fffffff) - 1;
        uStack_78._3_1_ = (char)(uVar38 >> 0x18);
        bVar2 = -1 < uStack_78._3_1_;
        if (bVar2) {
          iVar36 = 10;
        }
        uStack_80._4_4_ = (int)(uVar8 >> 0x20);
        iVar39 = uStack_80._4_4_;
        if (bVar2) {
          iVar39 = (int)uStack_78._3_1_;
        }
        uStack_80 = uVar8;
        uStack_78 = uVar38;
        if ((uint)(iVar36 - iVar39) < uVar35) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                    (&uStack_80,iVar36,(uVar35 + iVar39) - iVar36,iVar39,iVar39,0,uVar35,puVar12);
        }
        else if (uVar35 != 0) {
          uStack_80._0_4_ = (undefined8 *)uVar8;
          puVar31 = (undefined8 *)uStack_80;
          if (bVar2) {
            puVar31 = &uStack_80;
          }
          if (uVar35 != 0) {
            memory_copy(0,0,uVar35,puVar12,iVar39 + (int)puVar31);
          }
          iVar39 = uVar35 + iVar39;
          if ((int)uVar38 < 0) {
            uStack_80 = CONCAT44(iVar39,(undefined8 *)uStack_80);
          }
          else {
            uStack_78._0_3_ = (undefined3)uVar38;
            uStack_78 = CONCAT13((char)iVar39,(undefined3)uStack_78) & 0x7fffffff;
          }
          *(undefined1 *)(iVar39 + (int)puVar31) = 0;
        }
        uVar38 = uStack_78;
        uVar8 = uStack_80;
        uStack_68 = uStack_78;
        uStack_70 = uStack_80;
        uStack_80 = 0;
        uStack_78 = 0;
        uVar35 = (uVar38 & 0x7fffffff) - 1;
        uStack_68._3_1_ = (char)(uVar38 >> 0x18);
        uVar37 = (uint)uStack_68._3_1_;
        bVar2 = -1 < (int)uVar37;
        if (bVar2) {
          uVar35 = 10;
        }
        uStack_70._4_4_ = (uint)(uVar8 >> 0x20);
        uVar32 = uStack_70._4_4_;
        if (bVar2) {
          uVar32 = uVar37;
        }
        uStack_70 = uVar8;
        uStack_68 = uVar38;
        if (uVar35 == uVar32) {
          if (0x7fffffed < (int)uVar35) goto code_r0x80885c96;
          uVar32 = uVar35 + 1;
          uVar38 = uVar32;
          if (uVar32 <= uVar35 << 1) {
            uVar38 = uVar35 << 1;
          }
          uVar20 = 0x7ffffff0;
          if (uVar35 < 0x3fffffe8) {
            uVar20 = (uVar38 & 0x7ffffff0) + 0x10;
          }
          iVar36 = export::_Znwm(uVar20);
          if (uVar35 != 0) {
            puVar12 = (undefined8 *)uStack_70;
            if (bVar2) {
              puVar12 = &uStack_70;
            }
            memory_copy(0,0,uVar35,puVar12,iVar36);
          }
          *(undefined1 *)(iVar36 + uVar32) = 0;
          *(undefined1 *)(uVar35 + iVar36) = 0x20;
          if ((int)uVar37 < 0) {
            unnamed_function_14769((undefined8 *)uStack_70);
          }
          uStack_70 = CONCAT44(uVar32,iVar36);
          uStack_68 = uVar20 | 0x80000000;
        }
        else {
          uStack_70._0_4_ = (undefined8 *)uVar8;
          puVar12 = (undefined8 *)uStack_70;
          if (bVar2) {
            puVar12 = &uStack_70;
          }
          *(undefined1 *)((int)puVar12 + uVar32) = 0x20;
          iVar36 = uVar32 + 1;
          if ((int)uStack_68 < 0) {
            uStack_70 = CONCAT44(iVar36,(undefined8 *)uStack_70);
          }
          else {
            uStack_68 = CONCAT13((char)iVar36,(undefined3)uStack_68) & 0x7fffffff;
          }
          *(undefined1 *)(iVar36 + (int)puVar12) = 0;
        }
        uVar38 = uStack_68;
        uVar8 = uStack_70;
        puVar21 = (undefined2 *)0x152058;
        if (0xb < iVar10) {
          puVar21 = (undefined2 *)0x151eea;
        }
        uStack_50 = uStack_68;
        uStack_58 = uStack_70;
        uStack_70 = 0;
        uStack_68 = 0;
        uVar35 = (uVar38 & 0x7fffffff) - 1;
        uStack_50._3_1_ = (char)(uVar38 >> 0x18);
        iVar10 = (int)uStack_50._3_1_;
        bVar2 = -1 < iVar10;
        if (bVar2) {
          uVar35 = 10;
        }
        uStack_58._4_4_ = (uint)(uVar8 >> 0x20);
        iVar36 = uStack_58._4_4_;
        if (bVar2) {
          iVar36 = iVar10;
        }
        uStack_58 = uVar8;
        uStack_50 = uVar38;
        if (uVar35 - iVar36 < 2) {
          uVar38 = iVar36 + 2;
          if (0x7fffffee < uVar38) goto code_r0x80885c96;
          uVar37 = uVar38;
          if (uVar38 <= uVar35 << 1) {
            uVar37 = uVar35 << 1;
          }
          uVar32 = 0x7ffffff0;
          if (uVar35 < 0x3fffffe8) {
            uVar32 = (uVar37 & 0x7ffffff0) + 0x10;
          }
          iVar39 = export::_Znwm(uVar32);
          if (iVar36 != 0) {
            puVar12 = (undefined8 *)uStack_58;
            if (bVar2) {
              puVar12 = &uStack_58;
            }
            memory_copy(0,0,iVar36,puVar12,iVar39);
          }
          *(undefined1 *)(uVar38 + iVar39) = 0;
          *(undefined2 *)(iVar36 + iVar39) = *puVar21;
          if (iVar10 < 0) {
            unnamed_function_14769((undefined8 *)uStack_58);
          }
          uStack_58 = CONCAT44(uVar38,iVar39);
          uStack_50 = uVar32 | 0x80000000;
        }
        else {
          uStack_58._0_4_ = (undefined8 *)uVar8;
          puVar12 = (undefined8 *)uStack_58;
          if (bVar2) {
            puVar12 = &uStack_58;
          }
          *(undefined2 *)((int)puVar12 + iVar36) = *puVar21;
          iVar36 = iVar36 + 2;
          if ((int)uStack_50 < 0) {
            uStack_58 = CONCAT44(iVar36,(undefined8 *)uStack_58);
          }
          else {
            uStack_50 = CONCAT13((char)iVar36,(undefined3)uStack_50) & 0x7fffffff;
          }
          *(undefined1 *)(iVar36 + (int)puVar12) = 0;
        }
        uVar38 = uStack_50;
        uVar8 = uStack_58;
        uStack_38 = uStack_50;
        uStack_40 = uStack_58;
        uStack_58 = 0;
        uStack_50 = 0;
        uVar35 = (uVar38 & 0x7fffffff) - 1;
        uStack_38._3_1_ = (char)(uVar38 >> 0x18);
        uVar37 = (uint)uStack_38._3_1_;
        bVar2 = -1 < (int)uVar37;
        if (bVar2) {
          uVar35 = 10;
        }
        uStack_40._4_4_ = (uint)(uVar8 >> 0x20);
        uVar32 = uStack_40._4_4_;
        if (bVar2) {
          uVar32 = uVar37;
        }
        uStack_40 = uVar8;
        uStack_38 = uVar38;
        if (uVar35 == uVar32) {
          if (0x7fffffed < (int)uVar35) goto code_r0x80885c96;
          uVar32 = uVar35 + 1;
          uVar38 = uVar32;
          if (uVar32 <= uVar35 << 1) {
            uVar38 = uVar35 << 1;
          }
          uVar20 = 0x7ffffff0;
          if (uVar35 < 0x3fffffe8) {
            uVar20 = (uVar38 & 0x7ffffff0) + 0x10;
          }
          iVar10 = export::_Znwm(uVar20);
          if (uVar35 != 0) {
            puVar12 = (undefined8 *)uStack_40;
            if (bVar2) {
              puVar12 = &uStack_40;
            }
            memory_copy(0,0,uVar35,puVar12,iVar10);
          }
          *(undefined1 *)(iVar10 + uVar32) = 0;
          *(undefined1 *)(uVar35 + iVar10) = 0x20;
          if ((int)uVar37 < 0) {
            unnamed_function_14769((undefined8 *)uStack_40);
          }
          uStack_40 = CONCAT44(uVar32,iVar10);
          uStack_38 = uVar20 | 0x80000000;
        }
        else {
          uStack_40._0_4_ = (undefined8 *)uVar8;
          puVar12 = (undefined8 *)uStack_40;
          if (bVar2) {
            puVar12 = &uStack_40;
          }
          *(undefined1 *)((int)puVar12 + uVar32) = 0x20;
          iVar10 = uVar32 + 1;
          if ((int)uStack_38 < 0) {
            uStack_40 = CONCAT44(iVar10,(undefined8 *)uStack_40);
          }
          else {
            uStack_38 = CONCAT13((char)iVar10,(uint3)uStack_38) & 0x7fffffff;
          }
          *(undefined1 *)(iVar10 + (int)puVar12) = 0;
        }
        uVar38 = uRam001f1150;
        iVar10 = iRam001f114c;
        uStack_8 = uStack_38;
        uStack_10 = uStack_40;
        uStack_40 = 0;
        uStack_38 = 0;
        bVar2 = -1 < uRam001f1154._3_1_;
        uVar35 = uRam001f1150;
        if (bVar2) {
          uVar35 = (int)uRam001f1154._3_1_;
        }
        if (uVar35 == 0) {
          uStack_a0 = uStack_a0 & 0xffffffffffffff00;
          uStack_98 = uStack_98 & 0xffffff;
        }
        else {
          iVar36 = iRam001f114c;
          if (bVar2) {
            iVar36 = 0x1f114c;
          }
          iVar39 = unnamed_function_14742(iVar36,0x20,uVar35);
          if (iVar39 - iVar36 == -1) {
            iVar39 = 0;
          }
          if (iVar39 == 0) {
            if (bVar2) {
              uStack_98 = uRam001f1154;
              uStack_a0 = CONCAT44(uRam001f1150,iRam001f114c);
            }
            else {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                        (&uStack_a0,iVar10,uVar38);
            }
          }
          else {
            uVar38 = 0;
            uStack_98 = 0;
            uStack_a0 = 0;
            do {
              uVar37 = (uint)uRam001f1154._3_1_;
              uVar35 = uRam001f1150;
              if (-1 < (int)uVar37) {
                uVar35 = uVar37;
              }
              if (uVar35 < uVar38) break;
              uVar35 = uVar35 - uVar38;
              iVar10 = iRam001f114c;
              if (-1 < (int)uVar37) {
                iVar10 = 0x1f114c;
              }
              iVar36 = unnamed_function_14742(iVar10 + uVar38,0x20,uVar35);
              iVar39 = iVar36 - iVar10;
              if (iVar36 == 0) {
                iVar39 = -1;
              }
              uVar37 = uVar35;
              if (iVar39 - uVar38 <= uVar35) {
                uVar37 = iVar39 - uVar38;
              }
              if (iVar39 != -1) {
                uVar35 = uVar37;
              }
              if (0x7fffffee < uVar35) goto code_r0x80885c96;
              if (uVar35 < 0xb) {
                uStack_218 = CONCAT13((char)uVar35,(undefined3)uStack_218);
                pppppppcVar13 = &ppppppcStack_220;
              }
              else {
                pppppppcVar13 = (char *******)export::_Znwm((uVar35 & 0x7ffffff0) + 0x10);
                uStack_218 = (uVar35 & 0x7ffffff0) + 0x80000010;
                uStack_21c = uVar35;
                ppppppcStack_220 = (char ******)pppppppcVar13;
              }
              if (uVar35 != 0) {
                memory_copy(0,0,uVar35,iVar10 + uVar38,pppppppcVar13);
              }
              *(char *)((int)pppppppcVar13 + uVar35) = '\0';
              uVar35 = (uint)uStack_218._3_1_;
              uVar38 = uStack_21c;
              if (-1 < (int)uVar35) {
                uVar38 = uVar35;
              }
              if (uVar38 != 0) {
                pppppppcVar13 = (char *******)ppppppcStack_220;
                if (-1 < (int)uVar35) {
                  pppppppcVar13 = &ppppppcStack_220;
                }
                export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE9push_backEc
                          (&uStack_a0,(int)*(char *)pppppppcVar13);
              }
              if ((int)uVar35 < 0) {
                unnamed_function_14769(ppppppcStack_220);
              }
              uVar38 = iVar39 + 1;
            } while (iVar39 != -1);
          }
        }
        uVar38 = (uint)uStack_98._3_1_;
        puVar12 = (undefined8 *)uStack_a0;
        if (-1 < (int)uVar38) {
          puVar12 = &uStack_a0;
        }
        uVar35 = uStack_a0._4_4_;
        if (-1 < (int)uVar38) {
          uVar35 = uVar38;
        }
        iVar10 = (uStack_8 & 0x7fffffff) - 1;
        bVar2 = -1 < uStack_8._3_1_;
        if (bVar2) {
          iVar10 = 10;
        }
        iVar36 = uStack_10._4_4_;
        if (bVar2) {
          iVar36 = (int)uStack_8._3_1_;
        }
        if ((uint)(iVar10 - iVar36) < uVar35) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                    (&uStack_10,iVar10,(uVar35 + iVar36) - iVar10,iVar36,iVar36,0,uVar35,puVar12);
        }
        else if (uVar35 != 0) {
          puVar31 = (undefined8 *)uStack_10;
          if (bVar2) {
            puVar31 = &uStack_10;
          }
          if (uVar35 != 0) {
            memory_copy(0,0,uVar35,puVar12,iVar36 + (int)puVar31);
          }
          iVar36 = uVar35 + iVar36;
          if ((int)uStack_8 < 0) {
            uStack_10 = CONCAT44(iVar36,(undefined8 *)uStack_10);
          }
          else {
            uStack_8 = CONCAT13((char)iVar36,(undefined3)uStack_8) & 0x7fffffff;
          }
          *(undefined1 *)(iVar36 + (int)puVar31) = 0;
        }
        uVar38 = uStack_8;
        uVar18 = uStack_10._4_4_;
        uVar14 = (undefined8 *)uStack_10;
        uStack_10 = 0;
        uStack_8 = 0;
        if ((int)uStack_98 < 0) {
          unnamed_function_14769((undefined8 *)uStack_a0);
          if ((int)uStack_8 < 0) {
            unnamed_function_14769((undefined8 *)uStack_10);
          }
        }
        if ((int)uStack_78 < 0) {
          unnamed_function_14769((undefined8 *)uStack_80);
        }
        if ((int)(uint)uStack_28 < 0) {
          unnamed_function_14769((undefined8 *)uStack_30);
        }
        if (iVar29 < 0) {
          unnamed_function_14769(puVar17);
        }
        *(double *)(pcVar15 + 8) = dVar19;
        *pcVar15 = '\x01';
        if (pcVar15[0x1b] < '\0') {
          unnamed_function_14769(*(undefined4 *)(pcVar15 + 0x10));
        }
        *(uint *)(pcVar15 + 0x18) = uVar26;
        *(uint *)(pcVar15 + 0x14) = uVar25;
        *(char *******)(pcVar15 + 0x10) = ppppppcVar7;
        if (pcVar15[0x27] < '\0') {
          unnamed_function_14769(*(undefined4 *)(pcVar15 + 0x1c));
        }
        *(uint *)(pcVar15 + 0x24) = uVar38;
        *(undefined4 *)(pcVar15 + 0x20) = uVar18;
        *(undefined4 *)(pcVar15 + 0x1c) = uVar14;
      }
      pcVar16 = pcVar15 + 0x10;
      if (pcVar16 != (char *)&uStack_178) {
        iVar10 = (int)pcVar15[0x1b];
        if (iStack_170 < 0) {
          pcVar33 = *(char **)(pcVar15 + 0x10);
          if (-1 < iVar10) {
            pcVar33 = pcVar16;
          }
          iVar36 = *(int *)(pcVar15 + 0x14);
          if (-1 < iVar10) {
            iVar36 = iVar10;
          }
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                    (&uStack_178,pcVar33,iVar36);
        }
        else if (iVar10 < 0) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                    (&uStack_178,*(undefined4 *)(pcVar15 + 0x10),*(undefined4 *)(pcVar15 + 0x14));
        }
        else {
          iStack_170 = *(int *)(pcVar15 + 0x18);
          uStack_178 = *(undefined8 *)pcVar16;
        }
      }
      pcVar16 = pcVar15 + 0x1c;
      if (pcVar16 != (char *)&uStack_188) {
        iVar10 = (int)pcVar15[0x27];
        if (iStack_180 < 0) {
          pcVar33 = *(char **)(pcVar15 + 0x1c);
          if (-1 < iVar10) {
            pcVar33 = pcVar16;
          }
          iVar36 = *(int *)(pcVar15 + 0x20);
          if (-1 < iVar10) {
            iVar36 = iVar10;
          }
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                    (&uStack_188,pcVar33,iVar36);
        }
        else if (iVar10 < 0) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                    (&uStack_188,*(undefined4 *)(pcVar15 + 0x1c),*(undefined4 *)(pcVar15 + 0x20));
        }
        else {
          iStack_180 = *(int *)(pcVar15 + 0x24);
          uStack_188 = *(undefined8 *)pcVar16;
        }
      }
      if (-1 < iStack_170) goto code_r0x808831f6;
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_1c0,(undefined4)uStack_178,uStack_178._4_4_);
    }
    else {
code_r0x808831f6:
      iStack_1b8 = iStack_170;
      uStack_1c0 = uStack_178;
    }
    uStack_1a8 = 0;
    uStack_1b0 = 3;
    puStack_19c = (undefined4 *)export::_Znwm(0x18);
    *puStack_19c = 0x174328;
    *(undefined8 *)(puStack_19c + 1) = 0;
    uStack_198 = 0;
    uStack_190 = 0;
    puStack_19c[5] = iStack_1b8;
    *(undefined8 *)(puStack_19c + 3) = uStack_1c0;
    puStack_1a0 = puStack_19c + 3;
    uStack_1c0 = 0;
    iStack_1b8 = 0;
    uStack_500 = 0;
    auStack_520._1_7_ = uStack_1af;
    auStack_520[0] = uStack_1b0;
    auStack_520._8_8_ = uStack_1a8;
    auStack_510._4_4_ = puStack_19c;
    auStack_510._0_4_ = puStack_1a0;
    auStack_510._8_8_ = 0;
    unnamed_function_7013(&uStack_118,auStack_520);
    if (iStack_1b8 < 0) {
      unnamed_function_14769((undefined4)uStack_1c0);
    }
    if (iStack_180 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_1f8,(undefined4)uStack_188,uStack_188._4_4_);
    }
    else {
      iStack_1f0 = iStack_180;
      uStack_1f8 = uStack_188;
    }
    uStack_1e0 = 0;
    uStack_1e8 = 3;
    puStack_1d4 = (undefined4 *)export::_Znwm(0x18);
    *puStack_1d4 = 0x174328;
    *(undefined8 *)(puStack_1d4 + 1) = 0;
    uStack_1d0 = 0;
    uStack_1c8 = 0;
    puStack_1d4[5] = iStack_1f0;
    *(undefined8 *)(puStack_1d4 + 3) = uStack_1f8;
    puStack_1d8 = puStack_1d4 + 3;
    uStack_1f8 = 0;
    iStack_1f0 = 0;
    uStack_528 = 0;
    auStack_548._1_7_ = uStack_1e7;
    auStack_548[0] = uStack_1e8;
    auStack_548._8_8_ = uStack_1e0;
    auStack_538._4_4_ = puStack_1d4;
    auStack_538._0_4_ = puStack_1d8;
    auStack_538._8_8_ = 0;
    unnamed_function_7013(&uStack_140,auStack_548);
    if (iStack_1f0 < 0) {
      unnamed_function_14769((undefined4)uStack_1f8);
    }
    if (iStack_180 < 0) {
      unnamed_function_14769((undefined4)uStack_188);
    }
    if (iStack_170 < 0) {
      unnamed_function_14769((undefined4)uStack_178);
    }
    iVar22 = iVar22 + 1;
  } while (iVar22 != 3);
  _auStack_208 = ZEXT816(0);
  uStack_218 = 0;
  uStack_214 = 0;
  uStack_210 = 0;
  piStack_20c = (int *)0x0;
  ppppppcStack_220 = (char ******)CONCAT31(ppppppcStack_220._1_3_,4);
  puVar11 = (undefined4 *)export::_Znwm(0x18);
  puVar11[5] = 0;
  *puVar11 = 0x1743b8;
  *(undefined1 (*) [16])(puVar11 + 1) = ZEXT816(0);
  auStack_204._0_4_ = puVar11;
  auStack_208 = (undefined1  [4])(puVar11 + 3);
  auStack_370[3] = 7;
  uStack_378._0_3_ = (undefined3)uRam00137b18;
  uStack_378._0_7_ = CONCAT43(CONCAT31(uRam00137b1c,uRam00137b18._3_1_),(undefined3)uStack_378);
  uStack_378 = (ulonglong)(uint7)uStack_378;
  unnamed_function_8839(auStack_300,0x142eef,&uStack_378);
  uStack_254 = 7;
  uStack_258 = 0x151f28;
  uStack_550 = 0x700151f28;
  uVar14 = unnamed_function_7014(auStack_c8,&uStack_550);
  dVar19 = unnamed_function_5753(uVar14);
  unnamed_function_5614(&uStack_30,dVar19);
  unnamed_function_8839(auStack_2d8,0x151f61,&uStack_30);
  uStack_24c = 2;
  uStack_558 = CONCAT44(2,auStack_300);
  puStack_250 = auStack_300;
  unnamed_function_5755(auStack_248,&uStack_558);
  uStack_560 = uStack_228;
  auStack_570 = auStack_238;
  auStack_580 = auStack_248;
  unnamed_function_7013(&ppppppcStack_220,auStack_580);
  piVar30 = piStack_2b4;
  if ((piStack_2b4 != (int *)0x0) &&
     (iVar22 = piStack_2b4[1], piStack_2b4[1] = iVar22 + -1, iVar22 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_2b4 + 8) * 4))(piStack_2b4);
    iVar22 = piVar30[2];
    if ((iVar22 == 0) || (piVar30[2] = iVar22 + -1, iVar22 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(piVar30);
    }
  }
  uVar14 = auStack_2c0._4_4_;
  if (((int *)auStack_2c0._4_4_ != (int *)0x0) &&
     (iVar22 = *(int *)(auStack_2c0._4_4_ + 4), *(int *)(auStack_2c0._4_4_ + 4) = iVar22 + -1,
     iVar22 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_2c0._4_4_ + 8) * 4))(auStack_2c0._4_4_);
    iVar22 = *(int *)(uVar14 + 8);
    if ((iVar22 == 0) || (*(int *)(uVar14 + 8) = iVar22 + -1, iVar22 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar14 + 0x10) * 4))(uVar14);
    }
  }
  piVar30 = piStack_2c4;
  if ((piStack_2c4 != (int *)0x0) &&
     (iVar22 = piStack_2c4[1], piStack_2c4[1] = iVar22 + -1, iVar22 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_2c4 + 8) * 4))(piStack_2c4);
    iVar22 = piVar30[2];
    if ((iVar22 == 0) || (piVar30[2] = iVar22 + -1, iVar22 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(piVar30);
    }
  }
  piVar30 = piStack_2dc;
  if ((piStack_2dc != (int *)0x0) &&
     (iVar22 = piStack_2dc[1], piStack_2dc[1] = iVar22 + -1, iVar22 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_2dc + 8) * 4))(piStack_2dc);
    iVar22 = piVar30[2];
    if ((iVar22 == 0) || (piVar30[2] = iVar22 + -1, iVar22 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(piVar30);
    }
  }
  piVar30 = piStack_2e4;
  if ((piStack_2e4 != (int *)0x0) &&
     (iVar22 = piStack_2e4[1], piStack_2e4[1] = iVar22 + -1, iVar22 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_2e4 + 8) * 4))(piStack_2e4);
    iVar22 = piVar30[2];
    if ((iVar22 == 0) || (piVar30[2] = iVar22 + -1, iVar22 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(piVar30);
    }
  }
  piVar30 = piStack_2ec;
  if ((piStack_2ec != (int *)0x0) &&
     (iVar22 = piStack_2ec[1], piStack_2ec[1] = iVar22 + -1, iVar22 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_2ec + 8) * 4))(piStack_2ec);
    iVar22 = piVar30[2];
    if ((iVar22 == 0) || (piVar30[2] = iVar22 + -1, iVar22 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(piVar30);
    }
  }
  if ((int)(uint)uStack_28 < 0) {
    unnamed_function_14769((undefined8 *)uStack_30);
  }
  auStack_370[3] = 7;
  uStack_378._0_3_ = (undefined3)uRam00137b18;
  uStack_378._0_7_ = CONCAT43(CONCAT31(uRam00137b1c,uRam00137b18._3_1_),(undefined3)uStack_378);
  uStack_378 = (ulonglong)(uint7)uStack_378;
  unnamed_function_8839(auStack_300,0x142eef,&uStack_378);
  uStack_304 = 5;
  uStack_308 = 0x151f50;
  uStack_588 = 0x500151f50;
  uVar14 = unnamed_function_7014(auStack_c8,&uStack_588);
  dVar19 = unnamed_function_5753(uVar14);
  unnamed_function_5614(&uStack_30,dVar19);
  unnamed_function_8839(auStack_2d8,0x151f56,&uStack_30);
  uStack_30c = 8;
  uStack_310 = 0x134c3c;
  uStack_590 = 0x800134c3c;
  uVar14 = unnamed_function_7014(auStack_c8,&uStack_590);
  dVar19 = unnamed_function_5753(uVar14);
  unnamed_function_5614(&uStack_10,dVar19);
  unnamed_function_8839(auStack_2b0,0x134c4c,&uStack_10);
  uStack_284 = 3;
  uStack_598 = CONCAT44(3,auStack_300);
  puStack_288 = auStack_300;
  unnamed_function_5755(auStack_280,&uStack_598);
  uStack_5a0 = uStack_260;
  auStack_5b0 = auStack_270;
  auStack_5c0 = auStack_280;
  unnamed_function_7013(&ppppppcStack_220,auStack_5c0);
  piVar30 = piStack_28c;
  if ((piStack_28c != (int *)0x0) &&
     (iVar22 = piStack_28c[1], piStack_28c[1] = iVar22 + -1, iVar22 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_28c + 8) * 4))(piStack_28c);
    iVar22 = piVar30[2];
    if ((iVar22 == 0) || (piVar30[2] = iVar22 + -1, iVar22 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(piVar30);
    }
  }
  uVar14 = auStack_298._4_4_;
  if (((int *)auStack_298._4_4_ != (int *)0x0) &&
     (iVar22 = *(int *)(auStack_298._4_4_ + 4), *(int *)(auStack_298._4_4_ + 4) = iVar22 + -1,
     iVar22 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_298._4_4_ + 8) * 4))(auStack_298._4_4_);
    iVar22 = *(int *)(uVar14 + 8);
    if ((iVar22 == 0) || (*(int *)(uVar14 + 8) = iVar22 + -1, iVar22 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar14 + 0x10) * 4))(uVar14);
    }
  }
  piVar30 = piStack_29c;
  if ((piStack_29c != (int *)0x0) &&
     (iVar22 = piStack_29c[1], piStack_29c[1] = iVar22 + -1, iVar22 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_29c + 8) * 4))(piStack_29c);
    iVar22 = piVar30[2];
    if ((iVar22 == 0) || (piVar30[2] = iVar22 + -1, iVar22 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(piVar30);
    }
  }
  piVar30 = piStack_2b4;
  if ((piStack_2b4 != (int *)0x0) &&
     (iVar22 = piStack_2b4[1], piStack_2b4[1] = iVar22 + -1, iVar22 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_2b4 + 8) * 4))(piStack_2b4);
    iVar22 = piVar30[2];
    if ((iVar22 == 0) || (piVar30[2] = iVar22 + -1, iVar22 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(piVar30);
    }
  }
  uVar14 = auStack_2c0._4_4_;
  if (((int *)auStack_2c0._4_4_ != (int *)0x0) &&
     (iVar22 = *(int *)(auStack_2c0._4_4_ + 4), *(int *)(auStack_2c0._4_4_ + 4) = iVar22 + -1,
     iVar22 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_2c0._4_4_ + 8) * 4))(auStack_2c0._4_4_);
    iVar22 = *(int *)(uVar14 + 8);
    if ((iVar22 == 0) || (*(int *)(uVar14 + 8) = iVar22 + -1, iVar22 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar14 + 0x10) * 4))(uVar14);
    }
  }
  piVar30 = piStack_2c4;
  if ((piStack_2c4 != (int *)0x0) &&
     (iVar22 = piStack_2c4[1], piStack_2c4[1] = iVar22 + -1, iVar22 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_2c4 + 8) * 4))(piStack_2c4);
    iVar22 = piVar30[2];
    if ((iVar22 == 0) || (piVar30[2] = iVar22 + -1, iVar22 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(piVar30);
    }
  }
  piVar30 = piStack_2dc;
  if ((piStack_2dc != (int *)0x0) &&
     (iVar22 = piStack_2dc[1], piStack_2dc[1] = iVar22 + -1, iVar22 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_2dc + 8) * 4))(piStack_2dc);
    iVar22 = piVar30[2];
    if ((iVar22 == 0) || (piVar30[2] = iVar22 + -1, iVar22 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(piVar30);
    }
  }
  piVar30 = piStack_2e4;
  if ((piStack_2e4 != (int *)0x0) &&
     (iVar22 = piStack_2e4[1], piStack_2e4[1] = iVar22 + -1, iVar22 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_2e4 + 8) * 4))(piStack_2e4);
    iVar22 = piVar30[2];
    if ((iVar22 == 0) || (piVar30[2] = iVar22 + -1, iVar22 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(piVar30);
    }
  }
  piVar30 = piStack_2ec;
  if ((piStack_2ec != (int *)0x0) &&
     (iVar22 = piStack_2ec[1], piStack_2ec[1] = iVar22 + -1, iVar22 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_2ec + 8) * 4))(piStack_2ec);
    iVar22 = piVar30[2];
    if ((iVar22 == 0) || (piVar30[2] = iVar22 + -1, iVar22 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(piVar30);
    }
  }
  if ((int)uStack_8 < 0) {
    unnamed_function_14769((undefined8 *)uStack_10);
  }
  if ((int)(uint)uStack_28 < 0) {
    unnamed_function_14769((undefined8 *)uStack_30);
  }
  auStack_370[3] = 7;
  uStack_378._0_3_ = (undefined3)uRam00137b18;
  uStack_378._0_7_ = CONCAT43(CONCAT31(uRam00137b1c,uRam00137b18._3_1_),(undefined3)uStack_378);
  uStack_378 = (ulonglong)(uint7)uStack_378;
  unnamed_function_8839(auStack_300,0x142eef,&uStack_378);
  uStack_344 = 6;
  uStack_348 = 0x151f36;
  uStack_5c8 = 0x600151f36;
  uVar14 = unnamed_function_7014(auStack_c8,&uStack_5c8);
  dVar19 = unnamed_function_5753(uVar14);
  unnamed_function_5614(&uStack_30,dVar19);
  unnamed_function_8839(auStack_2d8,0x151f6c,&uStack_30);
  uStack_34c = 8;
  uStack_350 = 0x13a289;
  uStack_5d0 = 0x80013a289;
  uVar14 = unnamed_function_7014(auStack_c8,&uStack_5d0);
  dVar19 = unnamed_function_5753(uVar14);
  unnamed_function_5614(&uStack_10,dVar19);
  unnamed_function_8839(auStack_2b0,0x13a2a0,&uStack_10);
  uStack_33c = 3;
  uStack_5d8 = CONCAT44(3,auStack_300);
  puStack_340 = auStack_300;
  unnamed_function_5755(auStack_338,&uStack_5d8);
  uStack_5e0 = uStack_318;
  auStack_5f0 = auStack_328;
  auStack_600 = auStack_338;
  unnamed_function_7013(&ppppppcStack_220,auStack_600);
  piVar30 = piStack_28c;
  if ((piStack_28c != (int *)0x0) &&
     (iVar22 = piStack_28c[1], piStack_28c[1] = iVar22 + -1, iVar22 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_28c + 8) * 4))(piStack_28c);
    iVar22 = piVar30[2];
    if ((iVar22 == 0) || (piVar30[2] = iVar22 + -1, iVar22 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(piVar30);
    }
  }
  if (((int *)auStack_298._4_4_ != (int *)0x0) &&
     (iVar22 = *(int *)(auStack_298._4_4_ + 4), *(int *)(auStack_298._4_4_ + 4) = iVar22 + -1,
     iVar22 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_298._4_4_ + 8) * 4))(auStack_298._4_4_);
    iVar22 = *(int *)(auStack_298._4_4_ + 8);
    if ((iVar22 == 0) || (*(int *)(auStack_298._4_4_ + 8) = iVar22 + -1, iVar22 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_298._4_4_ + 0x10) * 4))(auStack_298._4_4_);
    }
  }
  if ((piStack_29c != (int *)0x0) &&
     (iVar22 = piStack_29c[1], piStack_29c[1] = iVar22 + -1, iVar22 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_29c + 8) * 4))(piStack_29c);
    iVar22 = piStack_29c[2];
    if ((iVar22 == 0) || (piStack_29c[2] = iVar22 + -1, iVar22 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_29c + 0x10) * 4))(piStack_29c);
    }
  }
  piVar30 = piStack_2b4;
  if ((piStack_2b4 != (int *)0x0) &&
     (iVar22 = piStack_2b4[1], piStack_2b4[1] = iVar22 + -1, iVar22 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_2b4 + 8) * 4))(piStack_2b4);
    iVar22 = piVar30[2];
    if ((iVar22 == 0) || (piVar30[2] = iVar22 + -1, iVar22 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(piVar30);
    }
  }
  if (((int *)auStack_2c0._4_4_ != (int *)0x0) &&
     (iVar22 = *(int *)(auStack_2c0._4_4_ + 4), *(int *)(auStack_2c0._4_4_ + 4) = iVar22 + -1,
     iVar22 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_2c0._4_4_ + 8) * 4))(auStack_2c0._4_4_);
    iVar22 = *(int *)(auStack_2c0._4_4_ + 8);
    if ((iVar22 == 0) || (*(int *)(auStack_2c0._4_4_ + 8) = iVar22 + -1, iVar22 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_2c0._4_4_ + 0x10) * 4))(auStack_2c0._4_4_);
    }
  }
  if ((piStack_2c4 != (int *)0x0) &&
     (iVar22 = piStack_2c4[1], piStack_2c4[1] = iVar22 + -1, iVar22 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_2c4 + 8) * 4))(piStack_2c4);
    iVar22 = piStack_2c4[2];
    if ((iVar22 == 0) || (piStack_2c4[2] = iVar22 + -1, iVar22 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_2c4 + 0x10) * 4))(piStack_2c4);
    }
  }
  if ((piStack_2dc != (int *)0x0) &&
     (iVar22 = piStack_2dc[1], piStack_2dc[1] = iVar22 + -1, iVar22 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_2dc + 8) * 4))(piStack_2dc);
    iVar22 = piStack_2dc[2];
    if ((iVar22 == 0) || (piStack_2dc[2] = iVar22 + -1, iVar22 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_2dc + 0x10) * 4))(piStack_2dc);
    }
  }
  if ((piStack_2e4 != (int *)0x0) &&
     (iVar22 = piStack_2e4[1], piStack_2e4[1] = iVar22 + -1, iVar22 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_2e4 + 8) * 4))(piStack_2e4);
    iVar22 = piStack_2e4[2];
    if ((iVar22 == 0) || (piStack_2e4[2] = iVar22 + -1, iVar22 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_2e4 + 0x10) * 4))(piStack_2e4);
    }
  }
  if ((piStack_2ec != (int *)0x0) &&
     (iVar22 = piStack_2ec[1], piStack_2ec[1] = iVar22 + -1, iVar22 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_2ec + 8) * 4))(piStack_2ec);
    iVar22 = piStack_2ec[2];
    if ((iVar22 == 0) || (piStack_2ec[2] = iVar22 + -1, iVar22 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_2ec + 0x10) * 4))(piStack_2ec);
    }
  }
  if ((int)uStack_8 < 0) {
    unnamed_function_14769((undefined8 *)uStack_10);
  }
  if ((int)(uint)uStack_28 < 0) {
    unnamed_function_14769((undefined8 *)uStack_30);
  }
  piVar30 = piStack_dc;
  uVar14 = uStack_e0;
  uStack_360 = 0;
  _auStack_370 = ZEXT816(0);
  uStack_378 = CONCAT71(uStack_378._1_7_,5);
  piStack_354 = (int *)export::_Znwm(0x18);
  piStack_354[5] = 0;
  *piStack_354 = 0x174360;
  *(undefined1 (*) [16])(piStack_354 + 1) = ZEXT816(0);
  uStack_37c = 4;
  uStack_380 = 0x133248;
  piStack_394 = piVar30;
  uStack_398 = uVar14;
  piStack_358 = piStack_354 + 3;
  uStack_630 = CONCAT71(uStack_ef,uStack_f0);
  uStack_3a0 = uStack_e8;
  if (piVar30 != (int *)0x0) {
    piVar30[1] = piVar30[1] + 1;
  }
  uStack_390 = auStack_d8;
  iStack_38c = auStack_d4._0_4_;
  if (auStack_d4._0_4_ != 0) {
    *(int *)(auStack_d4._0_4_ + 4) = *(int *)(auStack_d4._0_4_ + 4) + 1;
  }
  uStack_388 = auStack_d4._4_4_;
  iStack_384 = auStack_d4._8_4_;
  if (auStack_d4._8_4_ != 0) {
    *(int *)(auStack_d4._8_4_ + 4) = *(int *)(auStack_d4._8_4_ + 4) + 1;
  }
  uStack_608 = 0x400133248;
  auStack_628._8_4_ = uVar14;
  auStack_628._0_8_ = uStack_e8;
  auStack_628._12_4_ = piVar30;
  auStack_618 = _auStack_d8;
  uStack_3a8 = uStack_630;
  unnamed_function_7016(&uStack_378,&uStack_608,&uStack_630);
  uStack_3ac = 5;
  uStack_3b0 = 0x143e3b;
  uStack_2f8 = 0.0;
  auStack_300[0] = 3;
  piStack_2ec = (int *)export::_Znwm(0x18);
  *piStack_2ec = 0x174328;
  piStack_2ec[1] = 0;
  piStack_2ec[2] = 0;
  *(undefined2 *)((int)piStack_2ec + 0x16) = 0xa00;
  *(undefined8 *)(piStack_2ec + 3) = uRam00151f61;
  *(undefined2 *)(piStack_2ec + 5) = uRam00151f69;
  uStack_2e8 = 0;
  piStack_2e4 = (int *)0x0;
  uStack_2e0 = 0;
  piStack_2dc = (int *)0x0;
  uStack_2d0 = 0;
  auStack_2d8[0] = 3;
  piStack_2f0 = piStack_2ec + 3;
  piStack_2c4 = (int *)export::_Znwm(0x18);
  *piStack_2c4 = 0x174328;
  piStack_2c4[1] = 0;
  piStack_2c4[2] = 0;
  *(undefined2 *)((int)piStack_2c4 + 0x16) = 0xa00;
  *(undefined8 *)(piStack_2c4 + 3) = uRam00151f56;
  *(undefined2 *)(piStack_2c4 + 5) = uRam00151f5e;
  _auStack_2c0 = ZEXT816(0);
  uStack_2a8 = 0;
  auStack_2b0[0] = 3;
  piStack_2c8 = piStack_2c4 + 3;
  piStack_29c = (int *)export::_Znwm(0x18);
  *(undefined1 *)((int)piStack_29c + 0x17) = 6;
  *piStack_29c = 0x174328;
  piStack_29c[1] = 0;
  piStack_29c[2] = 0;
  *(undefined1 *)((int)piStack_29c + 0x12) = 0;
  *(undefined2 *)(piStack_29c + 4) = uRam0013fe2a;
  piStack_29c[3] = iRam0013fe26;
  uStack_3dc = 3;
  _auStack_298 = ZEXT816(0);
  piStack_2a0 = piStack_29c + 3;
  puStack_3e0 = auStack_300;
  uStack_638 = CONCAT44(3,puStack_3e0);
  unnamed_function_5755(&uStack_3d8,&uStack_638);
  uStack_640 = CONCAT44(uStack_3ac,uStack_3b0);
  uStack_668 = uStack_3d8;
  auStack_660 = auStack_3d0;
  auStack_650 = auStack_3c0;
  unnamed_function_7016(&uStack_378,&uStack_640,&uStack_668);
  piVar30 = piStack_28c;
  if ((piStack_28c != (int *)0x0) &&
     (iVar22 = piStack_28c[1], piStack_28c[1] = iVar22 + -1, iVar22 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_28c + 8) * 4))(piStack_28c);
    iVar22 = piVar30[2];
    if ((iVar22 == 0) || (piVar30[2] = iVar22 + -1, iVar22 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(piVar30);
    }
  }
  uVar14 = auStack_298._4_4_;
  if (((int *)auStack_298._4_4_ != (int *)0x0) &&
     (iVar22 = *(int *)(auStack_298._4_4_ + 4), *(int *)(auStack_298._4_4_ + 4) = iVar22 + -1,
     iVar22 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_298._4_4_ + 8) * 4))(auStack_298._4_4_);
    iVar22 = *(int *)(uVar14 + 8);
    if ((iVar22 == 0) || (*(int *)(uVar14 + 8) = iVar22 + -1, iVar22 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar14 + 0x10) * 4))(uVar14);
    }
  }
  piVar30 = piStack_29c;
  if ((piStack_29c != (int *)0x0) &&
     (iVar22 = piStack_29c[1], piStack_29c[1] = iVar22 + -1, iVar22 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_29c + 8) * 4))(piStack_29c);
    iVar22 = piVar30[2];
    if ((iVar22 == 0) || (piVar30[2] = iVar22 + -1, iVar22 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(piVar30);
    }
  }
  piVar30 = piStack_2b4;
  if ((piStack_2b4 != (int *)0x0) &&
     (iVar22 = piStack_2b4[1], piStack_2b4[1] = iVar22 + -1, iVar22 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_2b4 + 8) * 4))(piStack_2b4);
    iVar22 = piVar30[2];
    if ((iVar22 == 0) || (piVar30[2] = iVar22 + -1, iVar22 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(piVar30);
    }
  }
  uVar14 = auStack_2c0._4_4_;
  if (((int *)auStack_2c0._4_4_ != (int *)0x0) &&
     (iVar22 = *(int *)(auStack_2c0._4_4_ + 4), *(int *)(auStack_2c0._4_4_ + 4) = iVar22 + -1,
     iVar22 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_2c0._4_4_ + 8) * 4))(auStack_2c0._4_4_);
    iVar22 = *(int *)(uVar14 + 8);
    if ((iVar22 == 0) || (*(int *)(uVar14 + 8) = iVar22 + -1, iVar22 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar14 + 0x10) * 4))(uVar14);
    }
  }
  piVar30 = piStack_2c4;
  if ((piStack_2c4 != (int *)0x0) &&
     (iVar22 = piStack_2c4[1], piStack_2c4[1] = iVar22 + -1, iVar22 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_2c4 + 8) * 4))(piStack_2c4);
    iVar22 = piVar30[2];
    if ((iVar22 == 0) || (piVar30[2] = iVar22 + -1, iVar22 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(piVar30);
    }
  }
  piVar30 = piStack_2dc;
  if ((piStack_2dc != (int *)0x0) &&
     (iVar22 = piStack_2dc[1], piStack_2dc[1] = iVar22 + -1, iVar22 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_2dc + 8) * 4))(piStack_2dc);
    iVar22 = piVar30[2];
    if ((iVar22 == 0) || (piVar30[2] = iVar22 + -1, iVar22 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(piVar30);
    }
  }
  piVar30 = piStack_2e4;
  if ((piStack_2e4 != (int *)0x0) &&
     (iVar22 = piStack_2e4[1], piStack_2e4[1] = iVar22 + -1, iVar22 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_2e4 + 8) * 4))(piStack_2e4);
    iVar22 = piVar30[2];
    if ((iVar22 == 0) || (piVar30[2] = iVar22 + -1, iVar22 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(piVar30);
    }
  }
  piVar30 = piStack_2ec;
  if ((piStack_2ec != (int *)0x0) &&
     (iVar22 = piStack_2ec[1], piStack_2ec[1] = iVar22 + -1, iVar22 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_2ec + 8) * 4))(piStack_2ec);
    iVar22 = piVar30[2];
    if ((iVar22 == 0) || (piVar30[2] = iVar22 + -1, iVar22 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(piVar30);
    }
  }
  uStack_3e4 = 4;
  uStack_3e8 = 0x1460d2;
  bVar2 = false;
  dVar19 = unnamed_function_5613(auStack_c8,0);
  if ((0.0 < dVar19) && (dVar19 = unnamed_function_5613(auStack_c8,1), bVar2 = false, 0.0 < dVar19))
  {
    dVar19 = unnamed_function_5613(auStack_c8,2);
    bVar2 = 0.0 < dVar19;
  }
  uStack_408 = 0;
  uStack_410 = 3;
  puStack_3fc = (undefined4 *)export::_Znwm(0x18);
  iVar22 = 10;
  if (!bVar2) {
    iVar22 = 7;
  }
  *(char *)((int)puStack_3fc + 0x17) = (char)iVar22;
  *puStack_3fc = 0x174328;
  *(undefined8 *)(puStack_3fc + 1) = 0;
  puStack_400 = puStack_3fc + 3;
  if (iVar22 != 0) {
    uVar14 = 0x15030c;
    if (!bVar2) {
      uVar14 = 0x137b18;
    }
    memory_copy(0,0,iVar22,uVar14,puStack_400);
  }
  *(undefined1 *)(iVar22 + (int)puStack_400) = 0;
  auStack_3f8 = ZEXT816(0);
  uStack_670 = CONCAT44(uStack_3e4,uStack_3e8);
  auStack_698._1_7_ = uStack_40f;
  auStack_698[0] = uStack_410;
  auStack_698._8_8_ = uStack_408;
  uStack_688 = CONCAT44(puStack_3fc,puStack_400);
  uStack_680 = 0;
  uStack_678 = 0;
  unnamed_function_7016(&uStack_378,&uStack_670,auStack_698);
  uStack_414 = 5;
  uStack_418 = 0x1345a3;
  uStack_6c8 = CONCAT44(uStack_21c,ppppppcStack_220);
  auVar4._8_4_ = uStack_218;
  auVar4._0_8_ = uStack_6c8;
  auVar4._12_4_ = uStack_214;
  uStack_438 = auVar4._8_8_;
  uStack_430 = uStack_210;
  piStack_42c = piStack_20c;
  if (piStack_20c != (int *)0x0) {
    piStack_20c[1] = piStack_20c[1] + 1;
  }
  uStack_428 = auStack_208;
  iStack_424 = auStack_204._0_4_;
  if (auStack_204._0_4_ != 0) {
    *(int *)(auStack_204._0_4_ + 4) = *(int *)(auStack_204._0_4_ + 4) + 1;
  }
  uStack_420 = auStack_204._4_4_;
  iStack_41c = auStack_204._8_4_;
  if (auStack_204._8_4_ != 0) {
    *(int *)(auStack_204._8_4_ + 4) = *(int *)(auStack_204._8_4_ + 4) + 1;
  }
  uStack_6a0 = 0x5001345a3;
  auStack_6c0._8_4_ = uStack_210;
  auStack_6c0._0_8_ = uStack_438;
  auStack_6c0._12_4_ = piStack_20c;
  auStack_6b0 = _auStack_208;
  uStack_440 = uStack_6c8;
  unnamed_function_7016(&uStack_378,&uStack_6a0,&uStack_6c8);
  uStack_444 = 7;
  uStack_448 = 0x135857;
  uStack_6f8 = CONCAT71(uStack_117,uStack_118);
  uStack_468 = uStack_110;
  uStack_460 = uStack_108;
  piStack_45c = piStack_104;
  if (piStack_104 != (int *)0x0) {
    piStack_104[1] = piStack_104[1] + 1;
  }
  uStack_458 = auStack_100;
  iStack_454 = auStack_fc._0_4_;
  if (auStack_fc._0_4_ != 0) {
    *(int *)(auStack_fc._0_4_ + 4) = *(int *)(auStack_fc._0_4_ + 4) + 1;
  }
  uStack_450 = auStack_fc._4_4_;
  iStack_44c = auStack_fc._8_4_;
  if (auStack_fc._8_4_ != 0) {
    *(int *)(auStack_fc._8_4_ + 4) = *(int *)(auStack_fc._8_4_ + 4) + 1;
  }
  uStack_6d0 = 0x700135857;
  auStack_6f0._8_4_ = uStack_108;
  auStack_6f0._0_8_ = uStack_110;
  auStack_6f0._12_4_ = piStack_104;
  auStack_6e0 = _auStack_100;
  uStack_470 = uStack_6f8;
  unnamed_function_7016(&uStack_378,&uStack_6d0,&uStack_6f8);
  uStack_474 = 2;
  uStack_478 = 0x133de7;
  uStack_728 = CONCAT71(uStack_13f,uStack_140);
  uStack_498 = uStack_138;
  uStack_490 = uStack_130;
  piStack_48c = piStack_12c;
  if (piStack_12c != (int *)0x0) {
    piStack_12c[1] = piStack_12c[1] + 1;
  }
  uStack_488 = auStack_128;
  iStack_484 = auStack_124._0_4_;
  if (auStack_124._0_4_ != 0) {
    *(int *)(auStack_124._0_4_ + 4) = *(int *)(auStack_124._0_4_ + 4) + 1;
  }
  uStack_480 = auStack_124._4_4_;
  iStack_47c = auStack_124._8_4_;
  if (auStack_124._8_4_ != 0) {
    *(int *)(auStack_124._8_4_ + 4) = *(int *)(auStack_124._8_4_ + 4) + 1;
  }
  uStack_700 = 0x200133de7;
  auStack_720._8_4_ = uStack_130;
  auStack_720._0_8_ = uStack_138;
  auStack_720._12_4_ = piStack_12c;
  auStack_710 = _auStack_128;
  uStack_4a0 = uStack_728;
  unnamed_function_7016(&uStack_378,&uStack_700,&uStack_728);
  uStack_4a4 = 1;
  uStack_4a8 = 0x13b833;
  uStack_4d0 = SUB168(*(undefined1 (*) [16])(param1 + 0x50),0);
  uStack_4c8 = SUB168(*(undefined1 (*) [16])(param1 + 0x50),8);
  uStack_4c0 = *(undefined4 *)(param1 + 0x60);
  iStack_4bc = *(int *)(param1 + 100);
  if (iStack_4bc != 0) {
    *(int *)(iStack_4bc + 4) = *(int *)(iStack_4bc + 4) + 1;
  }
  uStack_4b8 = *(undefined4 *)(param1 + 0x68);
  iStack_4b4 = *(int *)(param1 + 0x6c);
  uVar6 = *(undefined8 *)(param1 + 0x68);
  if (iStack_4b4 != 0) {
    *(int *)(iStack_4b4 + 4) = *(int *)(iStack_4b4 + 4) + 1;
  }
  uStack_4b0 = *(undefined4 *)(param1 + 0x70);
  iStack_4ac = *(int *)(param1 + 0x74);
  if (iStack_4ac != 0) {
    *(int *)(iStack_4ac + 4) = *(int *)(iStack_4ac + 4) + 1;
  }
  uStack_730 = 0x10013b833;
  uStack_758 = uStack_4d0;
  auStack_750._8_4_ = uStack_4c0;
  auStack_750._0_8_ = uStack_4c8;
  auStack_750._12_4_ = iStack_4bc;
  auStack_740._8_4_ = uStack_4b0;
  auStack_740._0_8_ = uVar6;
  auStack_740._12_4_ = iStack_4ac;
  unnamed_function_7016(&uStack_378,&uStack_730,&uStack_758);
  unnamed_function_8890(*(undefined4 *)(iVar9 + 0x90),dRam001de1b0 + -174.0,0.0);
  uStack_178 = 0x400133248;
  puVar11 = (undefined4 *)(iVar9 + 0x94);
  iVar22 = 0;
  do {
    uStack_760 = uStack_178;
    uVar14 = unnamed_function_7014(&uStack_378,&uStack_760);
    pcVar15 = (char *)unnamed_function_7012(uVar14,iVar22);
    dVar19 = *(double *)(pcVar15 + 8);
    if (1 < (byte)(*pcVar15 - 1U)) {
      dVar19 = 0.0;
    }
    if (dVar19 <= 10800.0) {
      if (dVar19 <= 3600.0) {
        iVar10 = 2;
        if (dVar19 <= 0.0) {
          iVar10 = 3;
        }
      }
      else {
        iVar10 = 1;
      }
    }
    else {
      iVar10 = 0;
    }
    if (iVar10 != puVar11[8]) {
      puVar11[8] = iVar10;
      uVar14 = *puVar11;
      unnamed_function_8831(auStack_300,iVar22,iVar10);
      unnamed_function_8888(uVar14,auStack_300);
      if (uStack_2f8._3_1_ < '\0') {
        unnamed_function_14769(auStack_300);
      }
      if (iVar22 == *(int *)(iVar9 + 0xc0)) {
        if (*(char *)(iVar9 + 0xcf) < '\0') {
          **(undefined1 **)(iVar9 + 0xc4) = 0;
          *(undefined4 *)(iVar9 + 200) = 0;
        }
        else {
          *(undefined1 *)(iVar9 + 0xcf) = 0;
          *(undefined1 *)(iVar9 + 0xc4) = 0;
        }
      }
    }
    puVar11 = puVar11 + 1;
    iVar22 = iVar22 + 1;
  } while (iVar22 != 3);
  uStack_188 = 0x10013b833;
  uStack_768 = 0x10013b833;
  pcVar15 = (char *)unnamed_function_7014(&uStack_378,&uStack_768);
  if (*pcVar15 == '\x04') {
    unnamed_function_10555();
    uVar14 = *(undefined4 *)(iVar9 + 0x90);
    pcVar16 = (char *)unnamed_function_7012(pcVar15,0);
    dVar19 = *(double *)(pcVar16 + 8);
    if (1 < (byte)(*pcVar16 - 1U)) {
      dVar19 = 0.0;
    }
    pcVar15 = (char *)unnamed_function_7012(pcVar15,1);
    dVar40 = *(double *)(pcVar15 + 8);
    if (1 < (byte)(*pcVar15 - 1U)) {
      dVar40 = 0.0;
    }
    unnamed_function_10558(uVar14,dVar19,dVar40,auStack_300,&uStack_30);
    dVar19 = (double)CONCAT44(uStack_30._4_4_,(undefined8 *)uStack_30);
    if ((((_auStack_300 < *(double *)(iVar9 + 0x70)) ||
         (*(double *)(iVar9 + 0x70) + *(double *)(iVar9 + 0x80) <= _auStack_300)) ||
        (dVar19 < *(double *)(iVar9 + 0x78))) ||
       (*(double *)(iVar9 + 0x78) + *(double *)(iVar9 + 0x88) <= dVar19)) {
      if (((_auStack_300 < *(double *)(iVar9 + 0x50)) ||
          (*(double *)(iVar9 + 0x50) + *(double *)(iVar9 + 0x60) <= _auStack_300)) ||
         ((dVar19 < *(double *)(iVar9 + 0x58) ||
          (*(double *)(iVar9 + 0x58) + *(double *)(iVar9 + 0x68) <= dVar19)))) {
        if (((_auStack_300 < *(double *)(iVar9 + 0x30)) ||
            (*(double *)(iVar9 + 0x30) + *(double *)(iVar9 + 0x40) <= _auStack_300)) ||
           ((dVar19 < *(double *)(iVar9 + 0x38) ||
            (*(double *)(iVar9 + 0x38) + *(double *)(iVar9 + 0x48) <= dVar19)))) {
          iVar22 = -1;
        }
        else {
          iVar22 = 0;
        }
      }
      else {
        iVar22 = 1;
      }
    }
    else {
      iVar22 = 2;
    }
  }
  else {
    iVar22 = -1;
  }
  if (iVar22 != *(int *)(iVar9 + 0xc0)) {
    *(int *)(iVar9 + 0xc0) = iVar22;
    if (*(char *)(iVar9 + 0xcf) < '\0') {
      **(undefined1 **)(iVar9 + 0xc4) = 0;
      *(undefined4 *)(iVar9 + 200) = 0;
      iVar22 = *(int *)(iVar9 + 0xc0);
    }
    else {
      *(undefined1 *)(iVar9 + 0xcf) = 0;
      *(undefined1 *)(iVar9 + 0xc4) = 0;
    }
  }
  if (iVar22 < 0) {
    iVar22 = *(int *)(iVar9 + 0xa0);
    if ((iVar22 != 0) &&
       (uStack_28 = (double)CONCAT44(uStack_28._4_4_,(uint)uStack_28),
       *(char *)(iVar22 + 0x90) != '\0')) {
      *(undefined1 *)(iVar22 + 0x90) = 0;
      uRam001f2fd8 = 0;
      uStack_28 = (double)CONCAT44(uStack_28._4_4_,(uint)uStack_28);
    }
  }
  else {
    puVar23 = (ulonglong *)(iVar9 + 0xc4);
    uStack_44 = 4;
    uStack_48 = 0x133248;
    uStack_770 = 0x400133248;
    uVar14 = unnamed_function_7014(&uStack_378,&uStack_770);
    pcVar15 = (char *)unnamed_function_7012(uVar14,*(undefined4 *)(iVar9 + 0xc0));
    cVar1 = *pcVar15;
    dVar19 = *(double *)(pcVar15 + 8);
    export::_ZNSt3__29to_stringEi(&uStack_30,*(undefined4 *)(iVar9 + 0xc0));
    puVar34 = (undefined1 *)0x148602;
    if (dVar19 <= 0.0) {
      puVar34 = (undefined1 *)0x13d233;
    }
    puVar24 = (undefined1 *)0x13d233;
    if ((byte)(cVar1 - 1U) < 2) {
      puVar24 = puVar34;
    }
    uVar25 = ((uint)uStack_28 & 0x7fffffff) - 1;
    uVar38 = (uint)uStack_28._3_1_;
    uVar26 = uStack_30._4_4_;
    if (-1 < (int)uVar38) {
      uVar25 = 10;
      uVar26 = uVar38;
    }
    if (uVar25 == uVar26) {
      if (0x7fffffed < (int)uVar25) {
code_r0x80885c96:
        unnamed_function_209();
        do {
          halt_trap();
        } while( true );
      }
      uVar35 = uVar25 + 1;
      uVar26 = uVar35;
      if (uVar35 <= uVar25 << 1) {
        uVar26 = uVar25 << 1;
      }
      uVar37 = 0x7ffffff0;
      if (uVar25 < 0x3fffffe8) {
        uVar37 = (uVar26 & 0x7ffffff0) + 0x10;
      }
      puVar17 = (undefined8 *)export::_Znwm(uVar37);
      if (uVar25 != 0) {
        puVar12 = (undefined8 *)uStack_30;
        if (-1 < (int)uVar38) {
          puVar12 = &uStack_30;
        }
        memory_copy(0,0,uVar25,puVar12,puVar17);
      }
      *(undefined1 *)((int)puVar17 + uVar35) = 0;
      *(undefined1 *)(uVar25 + (int)puVar17) = *puVar24;
      if ((int)uVar38 < 0) {
        unnamed_function_14769((undefined8 *)uStack_30);
      }
      uStack_28._0_4_ = uVar37 | 0x80000000;
      uStack_30._0_4_ = puVar17;
      uStack_30._4_4_ = uVar35;
    }
    else {
      puVar17 = (undefined8 *)uStack_30;
      if (-1 < (int)uVar38) {
        puVar17 = &uStack_30;
      }
      *(undefined1 *)((int)puVar17 + uVar26) = *puVar24;
      uVar26 = uVar26 + 1;
      uVar25 = uVar26;
      if (-1 < (int)(uint)uStack_28) {
        uStack_28._0_4_ = CONCAT13((char)uVar26,(undefined3)uStack_28) & 0x7fffffff;
        uVar25 = uStack_30._4_4_;
      }
      uStack_30._4_4_ = uVar25;
      *(undefined1 *)(uVar26 + (int)puVar17) = 0;
    }
    uStack_5c = 4;
    uStack_60 = 0x1460d2;
    uStack_2f8._0_4_ = (uint)uStack_28;
    auVar5 = _auStack_300;
    iStack_2fc = uStack_30._4_4_;
    auStack_300 = (undefined1  [4])(undefined8 *)uStack_30;
    uStack_2f8 = auVar5._8_8_;
    uStack_30._0_4_ = (undefined8 *)0x0;
    uStack_30._4_4_ = 0;
    uStack_28._0_4_ = 0;
    uStack_778 = 0x4001460d2;
    pcVar15 = (char *)unnamed_function_7014(&uStack_378,&uStack_778);
    uStack_38 = uStack_38 & 0xffffff;
    uStack_40 = uStack_40 & 0xffffffffffffff00;
    puVar27 = *(ulonglong **)(pcVar15 + 0x10);
    if (*pcVar15 != '\x03') {
      puVar27 = &uStack_40;
    }
    if (*(char *)((int)puVar27 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_10,(int)*puVar27,*(undefined4 *)((int)puVar27 + 4));
    }
    else {
      uStack_8 = (uint)puVar27[1];
      uStack_10 = *puVar27;
    }
    uVar25 = (uint)uStack_8._3_1_;
    puVar17 = (undefined8 *)uStack_10;
    if (-1 < (int)uVar25) {
      puVar17 = &uStack_10;
    }
    uVar26 = uStack_10._4_4_;
    if (-1 < (int)uVar25) {
      uVar26 = uVar25;
    }
    iVar22 = ((uint)uStack_2f8 & 0x7fffffff) - 1;
    iVar10 = (int)uStack_2f8._3_1_;
    if (-1 < iVar10) {
      iVar22 = 10;
    }
    iVar36 = iStack_2fc;
    if (-1 < iVar10) {
      iVar36 = iVar10;
    }
    if ((uint)(iVar22 - iVar36) < uVar26) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                (auStack_300,iVar22,(uVar26 + iVar36) - iVar22,iVar36,iVar36,0,uVar26,puVar17);
    }
    else if (uVar26 != 0) {
      auVar28 = auStack_300;
      if (-1 < iVar10) {
        auVar28 = (undefined1  [4])auStack_300;
      }
      if (uVar26 != 0) {
        memory_copy(0,0,uVar26,puVar17,(undefined1 *)((int)auVar28 + iVar36));
      }
      iVar36 = uVar26 + iVar36;
      if (uStack_2f8._3_1_ < '\0') {
        iStack_2fc = iVar36;
      }
      else {
        uStack_2f8._3_1_ = (byte)iVar36 & 0x7f;
      }
      *(undefined1 *)((int)auVar28 + iVar36) = 0;
    }
    uStack_50 = (uint)uStack_2f8;
    uStack_58 = (ulonglong)_auStack_300;
    _auStack_300 = ZEXT812(0);
    if ((int)uStack_8 < 0) {
      unnamed_function_14769((undefined8 *)uStack_10);
      if (uStack_2f8._3_1_ < '\0') {
        unnamed_function_14769(auStack_300);
      }
    }
    if ((int)(uint)uStack_28 < 0) {
      unnamed_function_14769((undefined8 *)uStack_30);
    }
    iVar22 = uStack_58._4_4_;
    iVar36 = (int)uStack_50._3_1_;
    iVar10 = uStack_58._4_4_;
    if (-1 < iVar36) {
      iVar10 = iVar36;
    }
    iVar39 = (int)*(char *)(iVar9 + 0xcf);
    iVar29 = *(int *)(iVar9 + 200);
    if (-1 < iVar39) {
      iVar29 = iVar39;
    }
    if (iVar10 == iVar29) {
      puVar17 = (undefined8 *)uStack_58;
      if (-1 < iVar36) {
        puVar17 = &uStack_58;
      }
      puVar27 = *(ulonglong **)puVar23;
      if (-1 < iVar39) {
        puVar27 = puVar23;
      }
      iVar29 = unnamed_function_14743(puVar17,puVar27,iVar10);
      if (iVar29 != 0) goto code_r0x80885357;
    }
    else {
code_r0x80885357:
      if (iVar39 < 0) {
        puVar17 = (undefined8 *)uStack_58;
        if (-1 < iVar36) {
          puVar17 = &uStack_58;
        }
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                  (puVar23,puVar17,iVar10);
      }
      else if (iVar36 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                  (puVar23,(undefined8 *)uStack_58,iVar22);
      }
      else {
        *(uint *)(iVar9 + 0xcc) = uStack_50;
        *puVar23 = uStack_58;
      }
      iVar10 = *(int *)(iVar9 + 0xc0);
      iVar36 = *(int *)(iVar9 + 0xa8);
      iVar29 = *(int *)(iVar36 + 0x434);
      iVar22 = iVar29;
      if (*(int *)(iVar36 + 0x438) != 0) {
        iVar22 = *(int *)(iVar36 + 0x438) << 2;
        do {
          piVar30 = (int *)(iVar22 + iVar29 + -4);
          iVar39 = *piVar30;
          *piVar30 = 0;
          if (iVar39 != 0) {
            uVar14 = unnamed_function_10540(iVar39);
            unnamed_function_14769(uVar14);
          }
          iVar22 = iVar22 + -4;
        } while (iVar22 != 0);
        iVar22 = *(int *)(iVar36 + 0x434);
      }
      *(undefined8 *)(iVar9 + 0xac) = 0;
      *(int *)(iVar36 + 0x438) = iVar29 - iVar22 >> 2;
      uRam001f2fd8 = 0;
      uStack_70 = 0x400133248;
      uStack_780 = 0x400133248;
      uVar14 = unnamed_function_7014(&uStack_378,&uStack_780);
      pcVar15 = (char *)unnamed_function_7012(uVar14,iVar10);
      dVar19 = *(double *)(pcVar15 + 8);
      cVar1 = *pcVar15;
      iVar22 = *(int *)(iVar9 + 0xa0);
      if ((iVar22 != 0) && (*(char *)(iVar22 + 0x90) != '\x01')) {
        *(undefined1 *)(iVar22 + 0x90) = 1;
        uRam001f2fd8 = 0;
      }
      iVar22 = iVar9 + iVar10 * 0x20;
      uVar14 = *(undefined4 *)(iVar9 + 0xa4);
      if (dVar19 <= 0.0 || 1 < (byte)(cVar1 - 1U)) {
        puVar17 = (undefined8 *)export::_Znwm(0x40);
        *(undefined1 *)((int)puVar17 + 0x32) = 0;
        *(ulonglong *)((int)puVar17 + 7) = CONCAT71(uRam00167199,uRam00167198);
        *puVar17 = CONCAT17(uRam00167198,uRam00167191);
        *(undefined1 (*) [16])((int)puVar17 + 0xf) = auRam0013e23a;
        auVar3[0xf] = (undefined1)uRam0013e259;
        auVar3._0_15_ = auRam0013e24a;
        *(undefined1 (*) [16])((int)puVar17 + 0x1f) = auVar3;
        *(undefined4 *)((int)puVar17 + 0x2e) = uRam0013e259;
        _auStack_300 = ZEXT812(0x8000004000000032) << 0x20;
        auStack_300 = (undefined1  [4])puVar17;
        unnamed_function_8888(uVar14,auStack_300);
        if (uStack_2f8._3_1_ < '\0') {
          unnamed_function_14769(auStack_300);
        }
        dVar19 = *(double *)(iVar22 + 0x38) + -48.5 + 14.0;
        uStack_2f8 = 0.0;
        if (0.0 <= dVar19) {
          uStack_2f8 = dVar19;
        }
        if ((dRam001de1b8 != 0.0) && (dRam001de1b8 < uStack_2f8 + 97.0)) {
          uStack_2f8 = dRam001de1b8 + -97.0;
        }
        uStack_2e8 = 0;
        piStack_2e4 = (int *)0x40584000;
        piStack_2f0 = (int *)0x0;
        piStack_2ec = (int *)0x406f2000;
        dVar40 = *(double *)(iVar22 + 0x30) + -249.0 + dRam001de1b0 + -174.0;
        dVar19 = 0.0;
        if (0.0 <= dVar40) {
          dVar19 = dVar40;
        }
        _auStack_300 = dVar19 - (dRam001de1b0 + -174.0);
        unnamed_function_8891(*(undefined4 *)(iVar9 + 0xa0),auStack_300);
      }
      else {
        puVar17 = (undefined8 *)export::_Znwm(0x40);
        *(undefined1 *)(puVar17 + 6) = 0;
        *(ulonglong *)((int)puVar17 + 7) = CONCAT71(uRam00167199,uRam00167198);
        *puVar17 = CONCAT17(uRam00167198,uRam00167191);
        *(undefined1 (*) [16])((int)puVar17 + 0xf) = auRam0013e25e;
        *(undefined1 (*) [16])((int)puVar17 + 0x1f) = auRam0013e26e;
        *(undefined1 *)((int)puVar17 + 0x2f) = uRam0013e27e;
        _auStack_300 = ZEXT812(0x8000004000000030) << 0x20;
        auStack_300 = (undefined1  [4])puVar17;
        unnamed_function_8888(uVar14,auStack_300);
        if (uStack_2f8._3_1_ < '\0') {
          unnamed_function_14769(auStack_300);
        }
        dVar19 = *(double *)(iVar22 + 0x38) + -118.5 + 84.0;
        uStack_2f8 = 0.0;
        if (0.0 <= dVar19) {
          uStack_2f8 = dVar19;
        }
        if ((dRam001de1b8 != 0.0) && (dRam001de1b8 < uStack_2f8 + 237.0)) {
          uStack_2f8 = dRam001de1b8 + -237.0;
        }
        uStack_2e8 = 0;
        piStack_2e4 = (int *)0x406da000;
        piStack_2f0 = (int *)0x0;
        piStack_2ec = (int *)0x40712000;
        dVar40 = *(double *)(iVar22 + 0x30) + -274.0 + dRam001de1b0 + -174.0;
        dVar19 = 0.0;
        if (0.0 <= dVar40) {
          dVar19 = dVar40;
        }
        _auStack_300 = dVar19 - (dRam001de1b0 + -174.0);
        unnamed_function_8891(*(undefined4 *)(iVar9 + 0xa0),auStack_300);
        piStack_2f0 = (int *)0x0;
        piStack_2ec = (int *)0x406f4000;
        uStack_2e8 = 0;
        piStack_2e4 = (int *)0x40320000;
        uStack_2f8 = 20.0;
        _auStack_300 = 18.0;
        uStack_80 = 0x500143e3b;
        uStack_788 = 0x500143e3b;
        iStack_4 = iVar9;
        uVar14 = unnamed_function_7014(&uStack_378,&uStack_788);
        pcVar15 = (char *)unnamed_function_7012(uVar14,iVar10);
        uStack_8 = uStack_8 & 0xffffff;
        uStack_10 = uStack_10 & 0xffffffffffffff00;
        puVar17 = *(undefined8 **)(pcVar15 + 0x10);
        if (*pcVar15 != '\x03') {
          puVar17 = &uStack_10;
        }
        if (*(char *)((int)puVar17 + 0xb) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_30,*(undefined4 *)puVar17,*(undefined4 *)((int)puVar17 + 4));
        }
        else {
          uStack_28._0_4_ = *(int *)(puVar17 + 1);
          uStack_30._0_4_ = (undefined8 *)*puVar17;
          uStack_30._4_4_ = (uint)((ulonglong)*puVar17 >> 0x20);
        }
        unnamed_function_8840(&iStack_4,auStack_300,&uStack_30,10.0,0x16bce0);
        if ((int)(uint)uStack_28 < 0) {
          unnamed_function_14769((undefined8 *)uStack_30);
        }
        uStack_90 = 0x4001460d2;
        uStack_2f8 = uStack_2f8 + 15.0;
        uStack_790 = 0x4001460d2;
        pcVar15 = (char *)unnamed_function_7014(&uStack_378,&uStack_790);
        uStack_8 = uStack_8 & 0xffffff;
        uStack_10 = uStack_10 & 0xffffffffffffff00;
        puVar17 = *(undefined8 **)(pcVar15 + 0x10);
        if (*pcVar15 != '\x03') {
          puVar17 = &uStack_10;
        }
        if (*(char *)((int)puVar17 + 0xb) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_30,*(undefined4 *)puVar17,*(undefined4 *)((int)puVar17 + 4));
        }
        else {
          uStack_28._0_4_ = *(int *)(puVar17 + 1);
          uStack_30._0_4_ = (undefined8 *)*puVar17;
          uStack_30._4_4_ = (uint)((ulonglong)*puVar17 >> 0x20);
        }
        unnamed_function_8840(&iStack_4,auStack_300,&uStack_30,10.0,0x16bce0);
        if ((int)(uint)uStack_28 < 0) {
          unnamed_function_14769((undefined8 *)uStack_30);
        }
        uStack_2f8 = uStack_2f8 + 40.0;
        uStack_30._4_4_ = uStack_30._4_4_ & 0xffffff00;
        uStack_30._0_4_ = (undefined8 *)0x4f464e49;
        uStack_28._0_4_ = CONCAT13(4,(undefined3)uStack_28);
        unnamed_function_8840(&iStack_4,auStack_300,&uStack_30,10.0,0x16bce0);
        if ((int)(uint)uStack_28 < 0) {
          unnamed_function_14769((undefined8 *)uStack_30);
        }
        uStack_a0 = 0x5001345a3;
        dVar19 = auStack_300._8_8_;
        _auStack_300 = auStack_300._0_8_ + 45.0;
        uStack_2f8 = dVar19 + 18.0;
        uStack_798 = 0x5001345a3;
        uVar14 = unnamed_function_7014(&uStack_378,&uStack_798);
        uVar14 = unnamed_function_7012(uVar14,iVar10);
        iVar22 = unnamed_function_7011(uVar14);
        if (iVar22 != 0) {
          uVar25 = 0;
          do {
            auStack_20._12_4_ = piStack_2e4;
            auStack_20._8_4_ = uStack_2e8;
            auStack_20._0_8_ = 0x405c000000000000;
            uStack_28._0_4_ = auStack_300._8_4_;
            uStack_28._4_4_ = auStack_300._12_4_;
            uStack_30 = _auStack_300 + -24.0;
            uVar18 = unnamed_function_7012(uVar14,uVar25);
            pcVar15 = (char *)unnamed_function_7012(uVar18,0);
            uStack_38 = uStack_38 & 0xffffff;
            uStack_40 = uStack_40 & 0xffffffffffffff00;
            puVar23 = *(ulonglong **)(pcVar15 + 0x10);
            if (*pcVar15 != '\x03') {
              puVar23 = &uStack_40;
            }
            if (*(char *)((int)puVar23 + 0xb) < '\0') {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                        (&uStack_10,(int)*puVar23,*(undefined4 *)((int)puVar23 + 4));
            }
            else {
              uStack_8 = (uint)puVar23[1];
              uStack_10 = *puVar23;
            }
            unnamed_function_8840(&iStack_4,&uStack_30,&uStack_10,8.0,0x16bca7);
            if ((int)uStack_8 < 0) {
              unnamed_function_14769((undefined8 *)uStack_10);
            }
            auStack_20._12_4_ = piStack_2e4;
            auStack_20._8_4_ = uStack_2e8;
            auStack_20._0_8_ = 0x4054000000000000;
            uStack_28._0_4_ = auStack_300._8_4_;
            uStack_28._4_4_ = auStack_300._12_4_;
            uStack_30 = _auStack_300 + 90.0;
            uVar18 = unnamed_function_7012(uVar14,uVar25);
            pcVar15 = (char *)unnamed_function_7012(uVar18,1);
            uStack_38 = uStack_38 & 0xffffff;
            uStack_40 = uStack_40 & 0xffffffffffffff00;
            puVar23 = *(ulonglong **)(pcVar15 + 0x10);
            if (*pcVar15 != '\x03') {
              puVar23 = &uStack_40;
            }
            if (*(char *)((int)puVar23 + 0xb) < '\0') {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                        (&uStack_10,(int)*puVar23,*(undefined4 *)((int)puVar23 + 4));
            }
            else {
              uStack_8 = (uint)puVar23[1];
              uStack_10 = *puVar23;
            }
            unnamed_function_8840(&iStack_4,&uStack_30,&uStack_10,8.0,0x16bce0);
            if ((int)uStack_8 < 0) {
              unnamed_function_14769((undefined8 *)uStack_10);
            }
            uStack_2f8 = uStack_2f8 + 20.0;
            uVar26 = unnamed_function_7011(uVar14);
            uVar25 = uVar25 + 1;
          } while (uVar25 < uVar26);
        }
        piStack_2f0 = (int *)0x0;
        piStack_2ec = (int *)0x406c4000;
        _auStack_300 = _auStack_300 + -45.0;
        puVar17 = (undefined8 *)export::_Znwm(0x10);
        *(undefined1 *)((int)puVar17 + 0xd) = 0;
        *puVar17 = CONCAT35(uRam00153ce2,uRam00153cdd);
        *(ulonglong *)((int)puVar17 + 5) = CONCAT53(uRam00153ce5,uRam00153ce2);
        uStack_30._4_4_ = 0xd;
        uStack_28._0_4_ = -0x7ffffff0;
        uStack_30._0_4_ = puVar17;
        unnamed_function_8840(&iStack_4,auStack_300,&uStack_30,10.0,0x16bce0);
        if ((int)(uint)uStack_28 < 0) {
          unnamed_function_14769((undefined8 *)uStack_30);
        }
        piStack_2f0 = (int *)0x0;
        piStack_2ec = (int *)0x406c4000;
        uStack_30 = _auStack_300 + 30.0;
        uStack_2f8 = uStack_2f8 + 30.0;
        _auStack_300 = uStack_30;
        auStack_20._12_4_ = piStack_2e4;
        auStack_20._8_4_ = uStack_2e8;
        auStack_20._0_8_ = 0x406c400000000000;
        uStack_28 = uStack_2f8 + -10.0;
        uStack_10 = uStack_10 & 0xffffffffffffff00;
        uStack_8 = uStack_8 & 0xffffff;
        uVar14 = unnamed_function_8840(&iStack_4,&uStack_30,&uStack_10,8.0,0x16bfe4);
        *(undefined4 *)(iVar9 + 0xac) = uVar14;
        if ((int)uStack_8 < 0) {
          unnamed_function_14769((undefined8 *)uStack_10);
        }
        auStack_20._4_4_ = piStack_2ec;
        auStack_20._0_4_ = piStack_2f0;
        auStack_20._8_4_ = uStack_2e8;
        auStack_20._12_4_ = piStack_2e4;
        uStack_28 = uStack_2f8 + 10.0;
        uStack_30._0_4_ = auStack_300;
        uStack_30._4_4_ = auStack_300._4_4_;
        uStack_10 = uStack_10 & 0xffffffffffffff00;
        uStack_8 = uStack_8 & 0xffffff;
        uVar14 = unnamed_function_8840(&iStack_4,&uStack_30,&uStack_10,8.0,0x16bfe4);
        *(undefined4 *)(iVar9 + 0xb0) = uVar14;
        if ((int)uStack_8 < 0) {
          unnamed_function_14769((undefined8 *)uStack_10);
        }
      }
    }
    iVar22 = *(int *)(iVar9 + 0xac);
    if (iVar22 != 0) {
      uStack_10 = 0x700135857;
      uStack_7a0 = 0x700135857;
      uVar14 = unnamed_function_7014(&uStack_378,&uStack_7a0);
      pcVar15 = (char *)unnamed_function_7012(uVar14,*(undefined4 *)(iVar9 + 0xc0));
      uStack_28._0_4_ = (uint)uStack_28 & 0xffffff;
      uStack_30._0_4_ = (undefined8 *)((uint)(undefined8 *)uStack_30 & 0xffffff00);
      puVar17 = *(undefined8 **)(pcVar15 + 0x10);
      if (*pcVar15 != '\x03') {
        puVar17 = &uStack_30;
      }
      if (*(char *)((int)puVar17 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (auStack_300,*(undefined4 *)puVar17,*(undefined4 *)((int)puVar17 + 4));
      }
      else {
        uStack_2f8._0_4_ = *(undefined4 *)(puVar17 + 1);
        _auStack_300 = (double)*puVar17;
      }
      unnamed_function_8889(iVar22,auStack_300);
      if (uStack_2f8._3_1_ < '\0') {
        unnamed_function_14769(auStack_300);
      }
    }
    iVar22 = *(int *)(iVar9 + 0xb0);
    if (iVar22 != 0) {
      uStack_40 = 0x200133de7;
      uStack_7a8 = 0x200133de7;
      uVar14 = unnamed_function_7014(&uStack_378,&uStack_7a8);
      pcVar15 = (char *)unnamed_function_7012(uVar14,*(undefined4 *)(iVar9 + 0xc0));
      uStack_28._0_4_ = (uint)uStack_28 & 0xffffff;
      uStack_30._0_4_ = (undefined8 *)((uint)(undefined8 *)uStack_30 & 0xffffff00);
      puVar17 = *(undefined8 **)(pcVar15 + 0x10);
      if (*pcVar15 != '\x03') {
        puVar17 = &uStack_30;
      }
      if (*(char *)((int)puVar17 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (auStack_300,*(undefined4 *)puVar17,*(undefined4 *)((int)puVar17 + 4));
      }
      else {
        uStack_2f8._0_4_ = *(undefined4 *)(puVar17 + 1);
        _auStack_300 = (double)*puVar17;
      }
      unnamed_function_8889(iVar22,auStack_300);
      if (uStack_2f8._3_1_ < '\0') {
        unnamed_function_14769(auStack_300);
      }
    }
    if ((int)uStack_50 < 0) {
      unnamed_function_14769((undefined8 *)uStack_58);
    }
  }
  piVar30 = piStack_354;
  if ((piStack_354 != (int *)0x0) &&
     (iVar22 = piStack_354[1], piStack_354[1] = iVar22 + -1, iVar22 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_354 + 8) * 4))(piStack_354);
    iVar22 = piVar30[2];
    if ((iVar22 == 0) || (piVar30[2] = iVar22 + -1, iVar22 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(piVar30);
    }
  }
  piVar30 = uStack_360._4_4_;
  if ((uStack_360._4_4_ != (int *)0x0) &&
     (iVar22 = uStack_360._4_4_[1], uStack_360._4_4_[1] = iVar22 + -1, iVar22 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_360._4_4_ + 8) * 4))(uStack_360._4_4_);
    iVar22 = piVar30[2];
    if ((iVar22 == 0) || (piVar30[2] = iVar22 + -1, iVar22 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(piVar30);
    }
  }
  piVar30 = piStack_364;
  if ((piStack_364 != (int *)0x0) &&
     (iVar22 = piStack_364[1], piStack_364[1] = iVar22 + -1, iVar22 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_364 + 8) * 4))(piStack_364);
    iVar22 = piVar30[2];
    if ((iVar22 == 0) || (piVar30[2] = iVar22 + -1, iVar22 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(piVar30);
    }
  }
  uVar14 = auStack_204._8_4_;
  if (((int *)auStack_204._8_4_ != (int *)0x0) &&
     (iVar22 = *(int *)(auStack_204._8_4_ + 4), *(int *)(auStack_204._8_4_ + 4) = iVar22 + -1,
     iVar22 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_204._8_4_ + 8) * 4))(auStack_204._8_4_);
    iVar22 = *(int *)(uVar14 + 8);
    if ((iVar22 == 0) || (*(int *)(uVar14 + 8) = iVar22 + -1, iVar22 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar14 + 0x10) * 4))(uVar14);
    }
  }
  uVar14 = auStack_204._0_4_;
  if (((int *)auStack_204._0_4_ != (int *)0x0) &&
     (iVar22 = *(int *)(auStack_204._0_4_ + 4), *(int *)(auStack_204._0_4_ + 4) = iVar22 + -1,
     iVar22 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_204._0_4_ + 8) * 4))(auStack_204._0_4_);
    iVar22 = *(int *)(uVar14 + 8);
    if ((iVar22 == 0) || (*(int *)(uVar14 + 8) = iVar22 + -1, iVar22 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar14 + 0x10) * 4))(uVar14);
    }
  }
  piVar30 = piStack_20c;
  if ((piStack_20c != (int *)0x0) &&
     (iVar22 = piStack_20c[1], piStack_20c[1] = iVar22 + -1, iVar22 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_20c + 8) * 4))(piStack_20c);
    iVar22 = piVar30[2];
    if ((iVar22 == 0) || (piVar30[2] = iVar22 + -1, iVar22 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(piVar30);
    }
  }
  uVar14 = auStack_124._8_4_;
  if (((int *)auStack_124._8_4_ != (int *)0x0) &&
     (iVar22 = *(int *)(auStack_124._8_4_ + 4), *(int *)(auStack_124._8_4_ + 4) = iVar22 + -1,
     iVar22 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_124._8_4_ + 8) * 4))(auStack_124._8_4_);
    iVar22 = *(int *)(uVar14 + 8);
    if ((iVar22 == 0) || (*(int *)(uVar14 + 8) = iVar22 + -1, iVar22 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar14 + 0x10) * 4))(uVar14);
    }
  }
  uVar14 = auStack_124._0_4_;
  if (((int *)auStack_124._0_4_ != (int *)0x0) &&
     (iVar22 = *(int *)(auStack_124._0_4_ + 4), *(int *)(auStack_124._0_4_ + 4) = iVar22 + -1,
     iVar22 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_124._0_4_ + 8) * 4))(auStack_124._0_4_);
    iVar22 = *(int *)(uVar14 + 8);
    if ((iVar22 == 0) || (*(int *)(uVar14 + 8) = iVar22 + -1, iVar22 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar14 + 0x10) * 4))(uVar14);
    }
  }
  piVar30 = piStack_12c;
  if ((piStack_12c != (int *)0x0) &&
     (iVar22 = piStack_12c[1], piStack_12c[1] = iVar22 + -1, iVar22 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_12c + 8) * 4))(piStack_12c);
    iVar22 = piVar30[2];
    if ((iVar22 == 0) || (piVar30[2] = iVar22 + -1, iVar22 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(piVar30);
    }
  }
  uVar14 = auStack_fc._8_4_;
  if (((int *)auStack_fc._8_4_ != (int *)0x0) &&
     (iVar22 = *(int *)(auStack_fc._8_4_ + 4), *(int *)(auStack_fc._8_4_ + 4) = iVar22 + -1,
     iVar22 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_fc._8_4_ + 8) * 4))(auStack_fc._8_4_);
    iVar22 = *(int *)(uVar14 + 8);
    if ((iVar22 == 0) || (*(int *)(uVar14 + 8) = iVar22 + -1, iVar22 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar14 + 0x10) * 4))(uVar14);
    }
  }
  uVar14 = auStack_fc._0_4_;
  if (((int *)auStack_fc._0_4_ != (int *)0x0) &&
     (iVar22 = *(int *)(auStack_fc._0_4_ + 4), *(int *)(auStack_fc._0_4_ + 4) = iVar22 + -1,
     iVar22 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_fc._0_4_ + 8) * 4))(auStack_fc._0_4_);
    iVar22 = *(int *)(uVar14 + 8);
    if ((iVar22 == 0) || (*(int *)(uVar14 + 8) = iVar22 + -1, iVar22 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar14 + 0x10) * 4))(uVar14);
    }
  }
  piVar30 = piStack_104;
  if ((piStack_104 != (int *)0x0) &&
     (iVar22 = piStack_104[1], piStack_104[1] = iVar22 + -1, iVar22 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_104 + 8) * 4))(piStack_104);
    iVar22 = piVar30[2];
    if ((iVar22 == 0) || (piVar30[2] = iVar22 + -1, iVar22 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(piVar30);
    }
  }
  uVar14 = auStack_d4._8_4_;
  if (((int *)auStack_d4._8_4_ != (int *)0x0) &&
     (iVar22 = *(int *)(auStack_d4._8_4_ + 4), *(int *)(auStack_d4._8_4_ + 4) = iVar22 + -1,
     iVar22 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_d4._8_4_ + 8) * 4))(auStack_d4._8_4_);
    iVar22 = *(int *)(uVar14 + 8);
    if ((iVar22 == 0) || (*(int *)(uVar14 + 8) = iVar22 + -1, iVar22 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar14 + 0x10) * 4))(uVar14);
    }
  }
  uVar14 = auStack_d4._0_4_;
  if (((int *)auStack_d4._0_4_ != (int *)0x0) &&
     (iVar22 = *(int *)(auStack_d4._0_4_ + 4), *(int *)(auStack_d4._0_4_ + 4) = iVar22 + -1,
     iVar22 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_d4._0_4_ + 8) * 4))(auStack_d4._0_4_);
    iVar22 = *(int *)(uVar14 + 8);
    if ((iVar22 == 0) || (*(int *)(uVar14 + 8) = iVar22 + -1, iVar22 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar14 + 0x10) * 4))(uVar14);
    }
  }
  piVar30 = piStack_dc;
  if ((piStack_dc != (int *)0x0) &&
     (iVar22 = piStack_dc[1], piStack_dc[1] = iVar22 + -1, iVar22 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_dc + 8) * 4))(piStack_dc);
    iVar22 = piVar30[2];
    if ((iVar22 == 0) || (piVar30[2] = iVar22 + -1, iVar22 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(piVar30);
    }
  }
code_r0x80886549:
  if ((piStack_a4 != (int *)0x0) &&
     (iVar22 = piStack_a4[1], piStack_a4[1] = iVar22 + -1, iVar22 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 8) * 4))(piStack_a4);
    iVar22 = piStack_a4[2];
    if ((iVar22 == 0) || (piStack_a4[2] = iVar22 + -1, iVar22 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 0x10) * 4))(piStack_a4);
    }
  }
  if ((piStack_ac != (int *)0x0) &&
     (iVar22 = piStack_ac[1], piStack_ac[1] = iVar22 + -1, iVar22 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_ac + 8) * 4))(piStack_ac);
    iVar22 = piStack_ac[2];
    if ((iVar22 == 0) || (piStack_ac[2] = iVar22 + -1, iVar22 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_ac + 0x10) * 4))(piStack_ac);
    }
  }
  if ((piStack_b4 != (int *)0x0) &&
     (iVar22 = piStack_b4[1], piStack_b4[1] = iVar22 + -1, iVar22 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_b4 + 8) * 4))(piStack_b4);
    iVar22 = piStack_b4[2];
    if ((iVar22 == 0) || (piStack_b4[2] = iVar22 + -1, iVar22 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_b4 + 0x10) * 4))(piStack_b4);
    }
  }
  return;
}



/* F8838   WASM index 8838  Address 0x80886652 */

void unnamed_function_8838(undefined1 (*param1) [16])

{
  int iVar1;
  int iVar2;
  
  if (((iRam001f541c != 0) && (iVar2 = *(int *)(iRam001f541c + 0x26c), iVar2 != 0)) &&
     (*(char *)(iVar2 + 0xc40) == '\x01')) {
    iVar1 = unnamed_function_5754((undefined1 (*) [16])(iVar2 + 0xc48));
    if (iVar1 != 0) {
      *param1 = *(undefined1 (*) [16])(iVar2 + 0xc48);
      *(undefined4 *)param1[1] = *(undefined4 *)(iVar2 + 0xc58);
      iVar1 = *(int *)(iVar2 + 0xc5c);
      *(int *)(param1[1] + 4) = iVar1;
      if (iVar1 != 0) {
        *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
      }
      *(undefined4 *)(param1[1] + 8) = *(undefined4 *)(iVar2 + 0xc60);
      iVar1 = *(int *)(iVar2 + 0xc64);
      *(int *)(param1[1] + 0xc) = iVar1;
      if (iVar1 != 0) {
        *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
      }
      *(undefined4 *)param1[2] = *(undefined4 *)(iVar2 + 0xc68);
      iVar2 = *(int *)(iVar2 + 0xc6c);
      goto code_r0x808867a6;
    }
  }
  if (cRam001f10e0 == '\0') {
    unnamed_function_5612(0x1f10b8);
    unnamed_function_14685(0x2645);
    cRam001f10e0 = '\x01';
  }
  *param1 = auRam001f10b8;
  *(undefined4 *)param1[1] = uRam001f10c8;
  iVar2 = iRam001f10cc;
  *(int *)(param1[1] + 4) = iRam001f10cc;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  *(undefined4 *)(param1[1] + 8) = uRam001f10d0;
  iVar2 = iRam001f10d4;
  *(int *)(param1[1] + 0xc) = iRam001f10d4;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  *(undefined4 *)param1[2] = uRam001f10d8;
  iVar2 = iRam001f10dc;
code_r0x808867a6:
  *(int *)(param1[2] + 4) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  return;
}



/* F8839   WASM index 8839  Address 0x808867c0 */

void unnamed_function_8839(undefined4 param1,undefined4 param2,undefined8 *param3)

{
  undefined4 uVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  undefined8 uStack_70;
  undefined8 uStack_68;
  int iStack_60;
  undefined1 auStack_58 [8];
  undefined8 uStack_50;
  int *piStack_48;
  int *piStack_44;
  undefined1 auStack_40 [12];
  int *piStack_34;
  undefined1 uStack_30;
  undefined8 uStack_28;
  int *piStack_20;
  int *piStack_1c;
  undefined1 auStack_18 [12];
  int *piStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_50 = 0;
  auStack_58[0] = 3;
  piVar2 = (int *)export::_Znwm(0x18);
  *piVar2 = 0x174328;
  piVar2[1] = 0;
  piVar2[2] = 0;
  uVar3 = unnamed_function_14745(param2);
  if (uVar3 < 0x7fffffef) {
    piVar5 = piVar2 + 3;
    if (uVar3 < 0xb) {
      *(char *)((int)piVar2 + 0x17) = (char)uVar3;
      piVar4 = piVar5;
    }
    else {
      piVar4 = (int *)export::_Znwm((uVar3 & 0x7ffffff0) + 0x10);
      piVar2[5] = (uVar3 & 0x7ffffff0) + 0x80000010;
      piVar2[4] = uVar3;
      piVar2[3] = (int)piVar4;
    }
    if (uVar3 != 0) {
      memory_copy(0,0,uVar3,param2,piVar4);
    }
    *(undefined1 *)(uVar3 + (int)piVar4) = 0;
    _auStack_40 = ZEXT816(0);
    piStack_48 = piVar5;
    piStack_44 = piVar2;
    if (*(char *)((int)param3 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_68,*(undefined4 *)param3,*(undefined4 *)((int)param3 + 4));
    }
    else {
      iStack_60 = *(int *)(param3 + 1);
      uStack_68 = *param3;
    }
    uStack_28 = 0;
    uStack_30 = 3;
    piStack_1c = (int *)export::_Znwm(0x18);
    *piStack_1c = 0x174328;
    piStack_1c[1] = 0;
    piStack_1c[2] = 0;
    piStack_1c[5] = iStack_60;
    *(undefined8 *)(piStack_1c + 3) = uStack_68;
    uStack_4 = 2;
    _auStack_18 = ZEXT816(0);
    uStack_68 = 0;
    iStack_60 = 0;
    piStack_20 = piStack_1c + 3;
    puStack_8 = auStack_58;
    uStack_70 = CONCAT44(2,puStack_8);
    unnamed_function_5755(param1,&uStack_70);
    piVar2 = piStack_c;
    if ((piStack_c != (int *)0x0) && (iVar6 = piStack_c[1], piStack_c[1] = iVar6 + -1, iVar6 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
      iVar6 = piVar2[2];
      if ((iVar6 == 0) || (piVar2[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    uVar1 = auStack_18._4_4_;
    if (((int *)auStack_18._4_4_ != (int *)0x0) &&
       (iVar6 = *(int *)(auStack_18._4_4_ + 4), *(int *)(auStack_18._4_4_ + 4) = iVar6 + -1,
       iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_18._4_4_ + 8) * 4))(auStack_18._4_4_);
      iVar6 = *(int *)(uVar1 + 8);
      if ((iVar6 == 0) || (*(int *)(uVar1 + 8) = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
      }
    }
    piVar2 = piStack_1c;
    if ((piStack_1c != (int *)0x0) &&
       (iVar6 = piStack_1c[1], piStack_1c[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
      iVar6 = piVar2[2];
      if ((iVar6 == 0) || (piVar2[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = piStack_34;
    if ((piStack_34 != (int *)0x0) &&
       (iVar6 = piStack_34[1], piStack_34[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
      iVar6 = piVar2[2];
      if ((iVar6 == 0) || (piVar2[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    uVar1 = auStack_40._4_4_;
    if (((int *)auStack_40._4_4_ != (int *)0x0) &&
       (iVar6 = *(int *)(auStack_40._4_4_ + 4), *(int *)(auStack_40._4_4_ + 4) = iVar6 + -1,
       iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_40._4_4_ + 8) * 4))(auStack_40._4_4_);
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
    if (iStack_60 < 0) {
      unnamed_function_14769((undefined4)uStack_68);
    }
    return;
  }
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F8840   WASM index 8840  Address 0x80886b7d */

undefined4
unnamed_function_8840
          (int *param1,undefined4 param2,undefined4 param3,double param4,undefined4 param5)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_38 [20];
  int *piStack_24;
  int *piStack_1c;
  int *piStack_14;
  uint auStack_c [2];
  char cStack_1;
  
  uVar1 = *(undefined4 *)(*param1 + 0xa8);
  auStack_c[0] = auStack_c[0] & 0xffffff00;
  cStack_1 = '\0';
  unnamed_function_8884(auStack_38,param4,0x174302,param5,0x1332a9,0);
  uVar1 = unnamed_function_8883(uVar1,auStack_c,param2,param3,auStack_38);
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
  if (cStack_1 < '\0') {
    unnamed_function_14769(auStack_c[0]);
  }
  return uVar1;
}



/* F8841   WASM index 8841  Address 0x80886cea */

void unnamed_function_8841(int param1)

{
  int *piVar1;
  int iVar2;
  
  unnamed_function_9295(*(undefined4 *)(param1 + 0x128));
  piVar1 = *(int **)(param1 + 0x130);
  *(undefined8 *)(param1 + 300) = 0;
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  unnamed_function_11904(param1);
  unnamed_function_12900(param1 + 0x28);
  *(undefined4 *)(param1 + 0x48) = 0;
  return;
}



/* F8842   WASM index 8842  Address 0x80886d6c */

undefined4 * unnamed_function_8842(undefined4 *param1)

{
  *param1 = 0x1c77bc;
  if (*(char *)((int)param1 + 0xcf) < '\0') {
    unnamed_function_14769(param1[0x31]);
  }
  *param1 = 0x1c130c;
  if (param1[7] != 0) {
    param1[8] = 0;
    unnamed_function_14769(param1[7]);
  }
  if (*(char *)((int)param1 + 0xf) < '\0') {
    unnamed_function_14769(param1[1]);
  }
  return param1;
}



/* F8843   WASM index 8843  Address 0x80886dd8 */

void unnamed_function_8843(undefined4 *param1)

{
  *param1 = 0x1c77bc;
  if (*(char *)((int)param1 + 0xcf) < '\0') {
    unnamed_function_14769(param1[0x31]);
  }
  *param1 = 0x1c130c;
  if (param1[7] != 0) {
    param1[8] = 0;
    unnamed_function_14769(param1[7]);
  }
  if (*(char *)((int)param1 + 0xf) < '\0') {
    unnamed_function_14769(param1[1]);
  }
  unnamed_function_14769(param1);
  return;
}



/* F8844   WASM index 8844  Address 0x80886e48 */

void unnamed_function_8844(int param1,undefined4 param2)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined4 uVar7;
  char *pcVar8;
  undefined8 *puVar9;
  int iVar10;
  undefined4 *puVar11;
  int iVar12;
  undefined8 uVar13;
  undefined1 uVar14;
  undefined1 uVar15;
  undefined2 uVar16;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 *puStack_60;
  undefined4 uStack_5c;
  uint uStack_58;
  ulonglong uStack_50;
  uint uStack_48;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined1 auStack_38 [16];
  undefined1 auStack_28 [16];
  undefined2 uStack_14;
  undefined1 uStack_12;
  uint uStack_11;
  uint uStack_d;
  char cStack_9;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar12 = 0;
  auVar1._8_8_ = 0x4034787878787879;
  auVar1._0_8_ = 0x4034787878787879;
  *(undefined1 (*) [16])(param1 + 0x80) = auVar1;
  auVar2._8_8_ = 0x406260836c2654e0;
  auVar2._0_8_ = 0x4062a96969696969;
  *(undefined1 (*) [16])(param1 + 0x70) = auVar2;
  auVar3._8_8_ = 0x4034787878787879;
  auVar3._0_8_ = 0x4034787878787879;
  *(undefined1 (*) [16])(param1 + 0x60) = auVar3;
  auVar4._8_8_ = 0x4064015e75bb8d01;
  auVar4._0_8_ = 0x406073addc680af3;
  *(undefined1 (*) [16])(param1 + 0x50) = auVar4;
  auVar5._8_8_ = 0x4034787878787879;
  auVar5._0_8_ = 0x4034787878787879;
  *(undefined1 (*) [16])(param1 + 0x40) = auVar5;
  auVar6._8_8_ = 0x40652b1f7c93d9ab;
  auVar6._0_8_ = 0x405bc93d9ab1f7c9;
  *(undefined1 (*) [16])(param1 + 0x30) = auVar6;
  uStack_4 = 6;
  uStack_8 = 0x14414c;
  uStack_68 = 0x60014414c;
  uVar7 = unnamed_function_7014(param2,&uStack_68);
  uVar7 = unnamed_function_7010(uVar7);
  *(char *)(param1 + 0xd0) = (char)uVar7;
  cStack_9 = '\x03';
  uStack_11 = uStack_11 & 0xffffff00;
  uStack_14 = uRam0014804b;
  uStack_12 = uRam0014804d;
  auStack_38 = ZEXT216(0);
  auStack_28._8_8_ = 0x4065c00000000000;
  auStack_28._0_8_ = 0x4065c00000000000;
  uVar7 = unnamed_function_8881(*(undefined4 *)(param1 + 0x10),&uStack_14,auStack_38);
  *(undefined4 *)(param1 + 0x90) = uVar7;
  if (cStack_9 < '\0') {
    unnamed_function_14769(CONCAT13((undefined1)uStack_11,CONCAT12(uStack_12,uStack_14)));
  }
  if (*(char *)(param1 + 0xd0) == '\0') {
    iVar10 = *(int *)(param1 + 0x90);
  }
  else {
    uStack_3c = 10;
    uStack_40 = 0x144c11;
    uStack_70 = 0xa00144c11;
    pcVar8 = (char *)unnamed_function_7014(param2,&uStack_70);
    uVar13 = *(undefined8 *)(pcVar8 + 8);
    iVar10 = *(int *)(param1 + 0x90);
    *(undefined8 *)(iVar10 + 0xf8) = 0;
    *(undefined8 *)(iVar10 + 0xf0) = 0x3ff0000000000000;
    uVar14 = (undefined1)uVar13;
    uVar15 = (undefined1)((ulonglong)uVar13 >> 8);
    uVar16 = (undefined2)((ulonglong)uVar13 >> 0x10);
    uVar7 = (int)((ulonglong)uVar13 >> 0x20);
    if (1 < (byte)(*pcVar8 - 1U)) {
      uVar14 = 0;
      uVar15 = 0;
      uVar16 = 0;
      uVar7 = 0x3ff00000;
    }
    *(ulonglong *)(iVar10 + 0xe8) = CONCAT44(uVar7,CONCAT22(uVar16,CONCAT11(uVar15,uVar14)));
    *(ulonglong *)(iVar10 + 0xe0) = CONCAT44(uVar7,CONCAT22(uVar16,CONCAT11(uVar15,uVar14)));
  }
  puVar9 = (undefined8 *)export::_Znwm(0x10);
  *(undefined1 *)((int)puVar9 + 0xc) = 0;
  *puVar9 = uRam00132e7a;
  *(undefined4 *)(puVar9 + 1) = uRam00132e82;
  uStack_d = 0x1000;
  cStack_9 = -0x80;
  uStack_14 = SUB42(puVar9,0);
  uStack_12 = (undefined1)((uint)puVar9 >> 0x10);
  uStack_11._0_1_ = (undefined1)((uint)puVar9 >> 0x18);
  uStack_11 = CONCAT31(0xc,(undefined1)uStack_11);
  auStack_28._8_8_ = 0x403831488e5fd432;
  auStack_28._0_8_ = 0x4030bfa862911cc0;
  auStack_38._8_8_ = 0x405eb4b4b4b4b4b6;
  auStack_38._0_8_ = 0x406379d6ee34057a;
  puStack_60 = (undefined8 *)export::_Znwm(0x10);
  *(undefined1 *)((int)puStack_60 + 0xf) = 0;
  *puStack_60 = CONCAT17(uRam00167198,uRam00167191);
  *(ulonglong *)((int)puStack_60 + 7) = CONCAT71(uRam00167199,uRam00167198);
  uStack_5c = 0xf;
  uStack_58 = -0x7ffffff0;
  export::
  _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
            (&puStack_60,0xf,0x1a,0xf,0xf,0,0x1a,0x13ecb3);
  uStack_48 = uStack_58;
  uStack_50 = CONCAT44(uStack_5c,puStack_60);
  puStack_60 = (undefined8 *)0x0;
  uStack_5c = 0;
  uStack_58 = 0;
  unnamed_function_8882(iVar10,&uStack_14,auStack_38,&uStack_50);
  if ((int)uStack_48 < 0) {
    unnamed_function_14769((undefined4)uStack_50);
  }
  if ((int)uStack_58 < 0) {
    unnamed_function_14769(puStack_60);
  }
  if (cStack_9 < '\0') {
    unnamed_function_14769(CONCAT13((undefined1)uStack_11,CONCAT12(uStack_12,uStack_14)));
  }
  uVar7 = *(undefined4 *)(param1 + 0x90);
  puVar9 = (undefined8 *)export::_Znwm(0x10);
  *(undefined1 *)((int)puVar9 + 0xb) = 0;
  *puVar9 = CONCAT17((undefined1)uRam001332d8,uRam001332d1);
  *(undefined4 *)((int)puVar9 + 7) = uRam001332d8;
  uStack_d = 0x1000;
  cStack_9 = -0x80;
  uStack_14 = SUB42(puVar9,0);
  uStack_12 = (undefined1)((uint)puVar9 >> 0x10);
  uStack_11._0_1_ = (undefined1)((uint)puVar9 >> 0x18);
  uStack_11 = CONCAT31(0xb,(undefined1)uStack_11);
  auStack_28._8_8_ = 0x402bea18a4472feb;
  auStack_28._0_8_ = 0x4031addc680af3ae;
  auStack_38._8_8_ = 0x4065a2397f50c523;
  auStack_38._0_8_ = 0x4056e6ac7df24f66;
  puStack_60 = (undefined8 *)export::_Znwm(0x10);
  *(undefined1 *)((int)puStack_60 + 0xf) = 0;
  *puStack_60 = CONCAT17(uRam00167198,uRam00167191);
  *(ulonglong *)((int)puStack_60 + 7) = CONCAT71(uRam00167199,uRam00167198);
  uStack_5c = 0xf;
  uStack_58 = 0x80000010;
  export::
  _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
            (&puStack_60,0xf,0x19,0xf,0xf,0,0x19,0x13ecce);
  uStack_48 = uStack_58;
  uStack_50 = CONCAT44(uStack_5c,puStack_60);
  puStack_60 = (undefined8 *)0x0;
  uStack_5c = 0;
  uStack_58 = 0;
  unnamed_function_8882(uVar7,&uStack_14,auStack_38,&uStack_50);
  if ((int)uStack_48 < 0) {
    unnamed_function_14769((undefined4)uStack_50);
  }
  if ((int)uStack_58 < 0) {
    unnamed_function_14769(puStack_60);
  }
  if (cStack_9 < '\0') {
    unnamed_function_14769(CONCAT13((undefined1)uStack_11,CONCAT12(uStack_12,uStack_14)));
  }
  iVar10 = param1 + 0x30;
  puVar11 = (undefined4 *)(param1 + 0x94);
  do {
    uVar7 = *(undefined4 *)(param1 + 0x90);
    export::_ZNSt3__29to_stringEi(&uStack_14,iVar12);
    puVar9 = (undefined8 *)
             export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                       (&uStack_14,0,0x13a0d0,8);
    auStack_38._8_4_ = *(undefined4 *)(puVar9 + 1);
    auStack_38._0_8_ = *puVar9;
    *puVar9 = 0;
    *(undefined4 *)(puVar9 + 1) = 0;
    uStack_50 = uStack_50 & 0xffffffffffffff00;
    uStack_48 = uStack_48 & 0xffffff;
    uVar7 = unnamed_function_8882(uVar7,auStack_38,iVar10,&uStack_50);
    *puVar11 = uVar7;
    if ((int)uStack_48 < 0) {
      unnamed_function_14769((undefined4)uStack_50);
    }
    if (auStack_38[0xb] < '\0') {
      unnamed_function_14769(auStack_38._0_4_);
    }
    if (cStack_9 < '\0') {
      unnamed_function_14769(CONCAT13((undefined1)uStack_11,CONCAT12(uStack_12,uStack_14)));
    }
    puVar11 = puVar11 + 1;
    iVar10 = iVar10 + 0x20;
    iVar12 = iVar12 + 1;
  } while (iVar12 != 3);
  cStack_9 = '\a';
  uStack_d = uStack_d & 0xffffff00;
  uStack_14 = (undefined2)uRam00138c26;
  uStack_12 = (undefined1)((uint)uRam00138c26 >> 0x10);
  uStack_11 = CONCAT31(uRam00138c2a,uRam00138c26._3_1_);
  auStack_28 = ZEXT216(0);
  auStack_38 = ZEXT216(0);
  iVar12 = unnamed_function_8881(*(undefined4 *)(param1 + 0x90),&uStack_14,auStack_38);
  *(int *)(param1 + 0xa0) = iVar12;
  if (cStack_9 < '\0') {
    unnamed_function_14769(CONCAT13((undefined1)uStack_11,CONCAT12(uStack_12,uStack_14)));
    iVar12 = *(int *)(param1 + 0xa0);
  }
  *(undefined1 *)(iVar12 + 0x90) = 0;
  puVar9 = (undefined8 *)export::_Znwm(0x10);
  *(undefined1 *)((int)puVar9 + 0xb) = 0;
  *puVar9 = CONCAT17((undefined1)uRam00131321,uRam0013131a);
  *(undefined4 *)((int)puVar9 + 7) = uRam00131321;
  uStack_d = 0x1000;
  cStack_9 = -0x80;
  uStack_14 = SUB42(puVar9,0);
  uStack_12 = (undefined1)((uint)puVar9 >> 0x10);
  uStack_11._0_1_ = (undefined1)((uint)puVar9 >> 0x18);
  uStack_11 = CONCAT31(0xb,(undefined1)uStack_11);
  auStack_28 = ZEXT216(0);
  auStack_38 = ZEXT216(0);
  uStack_50 = uStack_50 & 0xffffffffffffff00;
  uStack_48 = uStack_48 & 0xffffff;
  uVar7 = unnamed_function_8882(iVar12,&uStack_14,auStack_38,&uStack_50);
  *(undefined4 *)(param1 + 0xa4) = uVar7;
  if ((int)uStack_48 < 0) {
    unnamed_function_14769((undefined4)uStack_50);
  }
  if (cStack_9 < '\0') {
    unnamed_function_14769(CONCAT13((undefined1)uStack_11,CONCAT12(uStack_12,uStack_14)));
  }
  *(undefined2 *)(*(int *)(param1 + 0xa4) + 0x4c) = 0x101;
  uVar7 = *(undefined4 *)(param1 + 0xa0);
  puVar9 = (undefined8 *)export::_Znwm(0x10);
  *(undefined1 *)((int)puVar9 + 0xc) = 0;
  *puVar9 = uRam0012eb8c;
  *(undefined4 *)(puVar9 + 1) = uRam0012eb94;
  uStack_d = 0x1000;
  cStack_9 = -0x80;
  uStack_14 = SUB42(puVar9,0);
  uStack_12 = (undefined1)((uint)puVar9 >> 0x10);
  uStack_11._0_1_ = (undefined1)((uint)puVar9 >> 0x18);
  uStack_11 = CONCAT31(0xc,(undefined1)uStack_11);
  auStack_28 = ZEXT216(0);
  auStack_38 = ZEXT216(0);
  iVar12 = unnamed_function_8881(uVar7,&uStack_14,auStack_38);
  *(int *)(param1 + 0xa8) = iVar12;
  if (cStack_9 < '\0') {
    unnamed_function_14769(CONCAT13((undefined1)uStack_11,CONCAT12(uStack_12,uStack_14)));
    iVar12 = *(int *)(param1 + 0xa8);
  }
  *(undefined2 *)(iVar12 + 0x4c) = 0x101;
  return;
}



/* F8845   WASM index 8845  Address 0x808875da */

void unnamed_function_8845(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001f10dc;
  if ((piRam001f10dc != (int *)0x0) &&
     (iVar2 = piRam001f10dc[1], piRam001f10dc[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001f10d4;
  if ((piRam001f10d4 != (int *)0x0) &&
     (iVar2 = piRam001f10d4[1], piRam001f10d4[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001f10cc;
  if ((piRam001f10cc != (int *)0x0) &&
     (iVar2 = piRam001f10cc[1], piRam001f10cc[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F8846   WASM index 8846  Address 0x808876e8 */

undefined4 * unnamed_function_8846(undefined4 param1)

{
  undefined1 auVar1 [16];
  undefined8 uVar2;
  byte bVar3;
  undefined4 uVar4;
  undefined1 param1_00 [4];
  undefined4 *param3;
  undefined4 *puVar5;
  undefined1 (*pauVar6) [16];
  undefined1 (*param2) [16];
  undefined1 (*param2_00) [16];
  undefined1 (*param2_01) [16];
  undefined1 auVar7 [4];
  int *piVar8;
  undefined8 *puVar9;
  int iVar10;
  int iVar11;
  undefined8 **ppuStack_48;
  undefined8 *puStack_44;
  undefined1 auStack_40 [16];
  undefined8 uStack_30;
  int *piStack_28;
  int *piStack_24;
  undefined1 auStack_20 [4];
  int iStack_1c;
  undefined4 uStack_18;
  undefined8 *puStack_10;
  undefined8 *apuStack_c [2];
  undefined4 *puStack_4;
  
  param3 = (undefined4 *)export::_Znwm(0x78);
  bVar3 = bRam001393d9;
  *(byte *)(param3 + 3) = bRam001393d9;
  uVar2 = uRam001393d1;
  *(undefined8 *)(param3 + 1) = uRam001393d1;
  *(undefined8 *)(param3 + 5) = 0;
  *(undefined1 *)((int)param3 + 0xf) = 9;
  *(undefined2 *)((int)param3 + 0xd) = 0;
  param3[4] = param3 + 5;
  param3[7] = param3 + 8;
  param3[0x11] = 0;
  *param3 = 0x1c7878;
  *(undefined1 (*) [16])(param3 + 8) = ZEXT816(0);
  *(undefined1 (*) [16])(param3 + 0xc) = ZEXT816(0);
  *(undefined1 *)(param3 + 0x10) = 0;
  param3[0x13] = 0;
  puVar5 = (undefined4 *)export::_Znwm(0x10);
  *(undefined1 *)(puVar5 + 3) = 1;
  *puVar5 = 0x1745a4;
  *(undefined8 *)(puVar5 + 1) = 0;
  *(undefined8 *)(param3 + 0x1a) = 0;
  param3[0x15] = puVar5;
  *(undefined8 *)(param3 + 0x16) = 0;
  *(undefined1 *)(param3 + 0x18) = 0;
  param3[0x19] = param3 + 0x1a;
  param3[0x14] = puVar5 + 3;
  puVar5 = (undefined4 *)export::_Znwm(0x10);
  *(undefined1 *)(puVar5 + 3) = 1;
  *puVar5 = 0x1745a4;
  *(undefined8 *)(puVar5 + 1) = 0;
  param3[0x1d] = puVar5;
  param3[0x1c] = puVar5 + 3;
  pauVar6 = (undefined1 (*) [16])export::_Znwm(0x88);
  pauVar6[2] = ZEXT816(0);
  *pauVar6 = ZEXT816(0);
  pauVar6[1] = ZEXT816(0);
  *(undefined8 *)(pauVar6[3] + 4) = 0;
  *(undefined1 (*) [16])(pauVar6[3] + 0xc) = ZEXT816(0);
  *(undefined1 (*) [16])(pauVar6[4] + 0xc) = ZEXT816(0);
  *(undefined8 *)pauVar6[8] = 0xbff0000000000000;
  *(undefined8 *)(pauVar6[7] + 8) = 0;
  *(undefined4 *)(pauVar6[5] + 0xc) = 0x3f800000;
  *(undefined8 *)pauVar6[6] = 0;
  *(undefined1 (*) [16])(pauVar6[6] + 8) = ZEXT816(0);
  param3[0x12] = pauVar6;
  *(undefined8 *)(pauVar6[2] + 0xc) = 0;
  *(undefined4 *)*pauVar6 = 0x1c789c;
  uStack_18 = CONCAT13(9,(undefined3)uStack_18);
  _auStack_20 = uVar2;
  uStack_18._0_2_ = (ushort)bVar3;
  uStack_30 = 0;
  auStack_40 = ZEXT816(0);
  ppuStack_48 = (undefined8 **)CONCAT31(ppuStack_48._1_3_,5);
  piStack_24 = (int *)export::_Znwm(0x18);
  piStack_24[5] = 0;
  *piStack_24 = 0x174360;
  *(undefined1 (*) [16])(piStack_24 + 1) = ZEXT816(0);
  piStack_28 = piStack_24 + 3;
  unnamed_function_12898(param3 + 10,auStack_20,&ppuStack_48,pauVar6);
  piVar8 = piStack_24;
  if ((piStack_24 != (int *)0x0) &&
     (iVar10 = piStack_24[1], piStack_24[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
    iVar10 = piVar8[2];
    if ((iVar10 == 0) || (piVar8[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
    }
  }
  piVar8 = uStack_30._4_4_;
  if ((uStack_30._4_4_ != (int *)0x0) &&
     (iVar10 = uStack_30._4_4_[1], uStack_30._4_4_[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_30._4_4_ + 8) * 4))(uStack_30._4_4_);
    iVar10 = piVar8[2];
    if ((iVar10 == 0) || (piVar8[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
    }
  }
  uVar4 = auStack_40._12_4_;
  if (((int *)auStack_40._12_4_ != (int *)0x0) &&
     (iVar10 = *(int *)(auStack_40._12_4_ + 4), *(int *)(auStack_40._12_4_ + 4) = iVar10 + -1,
     iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_40._12_4_ + 8) * 4))(auStack_40._12_4_);
    iVar10 = *(int *)(uVar4 + 8);
    if ((iVar10 == 0) || (*(int *)(uVar4 + 8) = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
    }
  }
  if (uStack_18 < 0) {
    unnamed_function_14769(auStack_20);
  }
  unnamed_function_8954(param3 + 0x13);
  pauVar6 = (undefined1 (*) [16])export::_Znwm(0x20);
  pauVar6[1][10] = 0;
  *(undefined2 *)(pauVar6[1] + 8) = uRam0013e6d5;
  *(undefined8 *)pauVar6[1] = uRam0013e6cd;
  *pauVar6 = auRam0013e6bd;
  param2 = (undefined1 (*) [16])export::_Znwm(0x20);
  param2[1][6] = 0;
  *(ulonglong *)(*param2 + 0xe) = CONCAT62(uRam0013f425,uRam0013f423);
  auVar1._14_2_ = uRam0013f423;
  auVar1._0_14_ = auRam0013f415;
  *param2 = auVar1;
  param2_00 = (undefined1 (*) [16])export::_Znwm(0x30);
  param2_00[2][2] = 0;
  *(undefined2 *)param2_00[2] = uRam0013f091;
  param2_00[1] = auRam0013f081;
  *param2_00 = auRam0013f071;
  param2_01 = (undefined1 (*) [16])export::_Znwm(0x20);
  param2_01[1][9] = 0;
  param2_01[1][8] = uRam0013e529;
  *(undefined8 *)param2_01[1] = uRam0013e521;
  *param2_01 = auRam0013e511;
  auVar7 = (undefined1  [4])export::_Znwm(0x30);
  uStack_18 = 4;
  _auStack_20 = CONCAT44(iStack_1c,auVar7);
  export::
  _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
            (auVar7,pauVar6,0x1a);
  export::
  _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
            ((int)auVar7 + 0xc,param2,0x16);
  export::
  _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
            ((int)auVar7 + 0x18,param2_00,0x22);
  export::
  _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
            ((int)auVar7 + 0x24,param2_01,0x19);
  _auStack_20 = CONCAT44(4,auStack_20);
  unnamed_function_14769(param2_01);
  unnamed_function_14769(param2_00);
  unnamed_function_14769(param2);
  unnamed_function_14769(pauVar6);
  piVar8 = (int *)unnamed_function_8949();
  if (piVar8[1] != 0) {
    iVar11 = piVar8[1] * 0xc;
    puVar9 = (undefined8 *)*piVar8;
    iVar10 = 4;
    do {
      apuStack_c[0] = (undefined8 *)((int)auVar7 + iVar10 * 0xc);
      auStack_40._0_4_ = auStack_20;
      ppuStack_48 = apuStack_c;
      puStack_44 = puVar9;
      if (iVar10 == uStack_18) {
        unnamed_function_174(&ppuStack_48);
      }
      else {
        if (*(char *)((int)puVar9 + 0xb) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (apuStack_c[0],*(undefined4 *)puVar9,*(undefined4 *)((int)puVar9 + 4));
        }
        else {
          *(undefined4 *)(apuStack_c[0] + 1) = *(undefined4 *)(puVar9 + 1);
          *apuStack_c[0] = *puVar9;
        }
        apuStack_c[0] = (undefined8 *)((int)apuStack_c[0] + 0xc);
      }
      iVar10 = ((int)apuStack_c[0] - (int)auStack_20) / 0xc;
      _auStack_20 = CONCAT44(iVar10,auStack_20);
      puVar9 = (undefined8 *)((int)puVar9 + 0xc);
      iVar11 = iVar11 + -0xc;
      auVar7 = auStack_20;
    } while (iVar11 != 0);
  }
  auStack_40._0_8_ = 0x1743cc00000000;
  auStack_40._0_4_ = 0x8a4;
  unnamed_function_11902(auStack_20,&ppuStack_48,param3);
  if (*(uint *)(auStack_40._4_4_ + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(auStack_40._4_4_ + 4) * 4))(ppuStack_48);
  }
  auVar7 = auStack_20;
  if (auStack_20 != (undefined1  [4])0x0) {
    param1_00 = auStack_20;
    if (iStack_1c != 0) {
      iVar10 = iStack_1c * 0xc;
      do {
        iVar11 = iVar10 + (int)auVar7;
        if (*(char *)(iVar11 + -1) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar11 + -0xc));
        }
        iVar10 = iVar10 + -0xc;
      } while (iVar10 != 0);
      param1_00 = auStack_20;
    }
    _auStack_20 = CONCAT44(((int)auVar7 - (int)param1_00) / 0xc,auStack_20);
    unnamed_function_14769(param1_00);
  }
  uVar2 = _auStack_20;
  uStack_18 = CONCAT13(6,(undefined3)uStack_18);
  iStack_1c._3_1_ = SUB81(uVar2,7);
  _auStack_20 = (uint7)CONCAT24(uRam0013da3c,uRam0013da38);
  puStack_10 = (undefined8 *)auStack_20;
  puStack_4 = param3 + 4;
  unnamed_function_8679(apuStack_c,&puStack_4,puStack_10,&puStack_10);
  puVar9 = apuStack_c[0];
  *(undefined4 *)((int)apuStack_c[0] + 0x24) = 0;
  iVar10 = *(int *)(apuStack_c[0] + 5);
  *(undefined4 *)(apuStack_c[0] + 5) = 0x1743cc;
  if (*(uint *)(iVar10 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar10 + 4) * 4))(*(undefined4 *)((int)apuStack_c[0] + 0x1c));
  }
  *(undefined4 *)(puVar9 + 5) = 0x1c7968;
  *(undefined4 *)((int)puVar9 + 0x24) = 0x2651;
  *(undefined4 **)((int)puVar9 + 0x1c) = param3;
  if (uStack_18 < 0) {
    unnamed_function_14769(auStack_20);
  }
  _auStack_20 = uRam001385fd;
  uStack_18 = CONCAT22(0xa00,uRam00138605);
  puStack_10 = (undefined8 *)auStack_20;
  puStack_4 = param3 + 4;
  unnamed_function_8679(apuStack_c,&puStack_4,puStack_10,&puStack_10);
  puVar9 = apuStack_c[0];
  *(undefined4 *)((int)apuStack_c[0] + 0x24) = 0;
  iVar10 = *(int *)(apuStack_c[0] + 5);
  *(undefined4 *)(apuStack_c[0] + 5) = 0x1743cc;
  if (*(uint *)(iVar10 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar10 + 4) * 4))(*(undefined4 *)((int)apuStack_c[0] + 0x1c));
  }
  *(undefined4 *)(puVar9 + 5) = 0x1c7988;
  *(undefined4 *)((int)puVar9 + 0x24) = 0x2652;
  *(undefined4 **)((int)puVar9 + 0x1c) = param3;
  if (uStack_18 < 0) {
    unnamed_function_14769(auStack_20);
  }
  return param3;
}



/* F8847   WASM index 8847  Address 0x80887eb9 */

void unnamed_function_8847(undefined1 (*param1) [16],undefined4 *param2,undefined4 param3)

{
  int *piVar1;
  undefined4 param1_00;
  int iVar2;
  undefined4 uStack_8;
  int *piStack_4;
  
  param1_00 = *param2;
  if (iRam001f541c == 0) {
    uStack_8 = 0;
    piStack_4 = (int *)0x0;
  }
  else {
    uStack_8 = *(undefined4 *)(iRam001f541c + 0x264);
    piStack_4 = *(int **)(iRam001f541c + 0x268);
    if (piStack_4 != (int *)0x0) {
      piStack_4[1] = piStack_4[1] + 1;
    }
  }
  unnamed_function_8852(param1_00,&uStack_8);
  piVar1 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar2 = piStack_4[1], piStack_4[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F8848   WASM index 8848  Address 0x80887fab */

void unnamed_function_8848(undefined1 *param1,int *param2,undefined4 param3)

{
  int *piVar1;
  undefined8 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  double dVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  undefined8 uStack_80;
  undefined4 uStack_78;
  undefined1 uStack_74;
  undefined1 uStack_73;
  undefined1 auStack_70 [16];
  undefined1 auStack_60 [4];
  undefined1 auStack_5c [12];
  undefined4 auStack_50 [2];
  undefined4 uStack_48;
  int iStack_44;
  int *apiStack_40 [2];
  undefined4 uStack_38;
  int iStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [12];
  int *piStack_c;
  undefined8 uStack_8;
  
  uVar2 = 0;
  iVar7 = *param2;
  iVar8 = *(int *)(iVar7 + 0x58);
  if (iVar8 == 0) {
    if (iRam001f541c == 0) {
      piVar9 = (int *)0x0;
    }
    else {
      iVar8 = *(int *)(iRam001f541c + 0x264);
      piVar9 = *(int **)(iRam001f541c + 0x268);
      if (piVar9 != (int *)0x0) {
        piVar9[1] = piVar9[1] + 1;
      }
      if (iVar8 != 0) goto code_r0x80888022;
    }
    uStack_8 = 0;
    _auStack_18 = ZEXT816(0);
    auStack_28 = ZEXT816(0);
    iVar8 = 0;
  }
  else {
    piVar9 = *(int **)(iVar7 + 0x5c);
    if (piVar9 != (int *)0x0) {
      piVar9[1] = piVar9[1] + 1;
    }
code_r0x80888022:
    auStack_70[3] = 5;
    uStack_73 = 0;
    uStack_78 = uRam001385be;
    uStack_74 = uRam001385c2;
    unnamed_function_5346(auStack_28,iVar8,&uStack_78);
    if (auStack_70[3] < '\0') {
      unnamed_function_14769(uStack_78);
    }
  }
  iVar3 = unnamed_function_7010(auStack_28);
  if (iVar3 != 0) {
    uStack_2c = 4;
    uStack_30 = 0x140d53;
    uStack_80 = 0x400140d53;
    uVar4 = unnamed_function_7014(auStack_28,&uStack_80);
    dVar6 = unnamed_function_5753(uVar4);
    if ((0.0 < dVar6) && (uVar2 = 0x3ff0000000000000, *(int *)(iVar7 + 0x4c) != 0)) {
      if (piVar9 != (int *)0x0) {
        piVar9[1] = piVar9[1] + 1;
      }
      iStack_34 = 0x1c7978;
      uStack_38 = 0x2653;
      apiStack_40[0] = (int *)export::_Znwm(8);
      apiStack_40[0][1] = (int)piVar9;
      *apiStack_40[0] = iVar8;
      iStack_44 = 0x1743cc;
      uStack_48 = 0x8a4;
      _auStack_60 = ZEXT816(0);
      auStack_70 = ZEXT816(0);
      uStack_78 = CONCAT31(uStack_78._1_3_,4);
      puVar5 = (undefined4 *)export::_Znwm(0x18);
      puVar5[5] = 0;
      *puVar5 = 0x1743b8;
      *(undefined1 (*) [16])(puVar5 + 1) = ZEXT816(0);
      auStack_5c._0_4_ = puVar5;
      auStack_60 = (undefined1  [4])(puVar5 + 3);
      unnamed_function_8957(iVar7 + 0x4c,214.0,apiStack_40,auStack_50,&uStack_78);
      uVar4 = auStack_5c._8_4_;
      if (((int *)auStack_5c._8_4_ != (int *)0x0) &&
         (iVar8 = *(int *)(auStack_5c._8_4_ + 4), *(int *)(auStack_5c._8_4_ + 4) = iVar8 + -1,
         iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_5c._8_4_ + 8) * 4))(auStack_5c._8_4_);
        iVar8 = *(int *)(uVar4 + 8);
        if ((iVar8 == 0) || (*(int *)(uVar4 + 8) = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
        }
      }
      uVar4 = auStack_5c._0_4_;
      if (((int *)auStack_5c._0_4_ != (int *)0x0) &&
         (iVar8 = *(int *)(auStack_5c._0_4_ + 4), *(int *)(auStack_5c._0_4_ + 4) = iVar8 + -1,
         iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_5c._0_4_ + 8) * 4))(auStack_5c._0_4_);
        iVar8 = *(int *)(uVar4 + 8);
        if ((iVar8 == 0) || (*(int *)(uVar4 + 8) = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
        }
      }
      uVar4 = auStack_70._12_4_;
      if (((int *)auStack_70._12_4_ != (int *)0x0) &&
         (iVar8 = *(int *)(auStack_70._12_4_ + 4), *(int *)(auStack_70._12_4_ + 4) = iVar8 + -1,
         iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_70._12_4_ + 8) * 4))(auStack_70._12_4_);
        iVar8 = *(int *)(uVar4 + 8);
        if ((iVar8 == 0) || (*(int *)(uVar4 + 8) = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
        }
      }
      if (*(uint *)(iStack_44 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_44 + 4) * 4))(auStack_50[0]);
      }
      if (*(uint *)(iStack_34 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_34 + 4) * 4))(apiStack_40[0]);
      }
    }
  }
  piVar1 = uStack_8._4_4_;
  if ((uStack_8._4_4_ != (int *)0x0) &&
     (iVar8 = uStack_8._4_4_[1], uStack_8._4_4_[1] = iVar8 + -1, iVar8 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_8._4_4_ + 8) * 4))(uStack_8._4_4_);
    iVar8 = piVar1[2];
    if ((iVar8 == 0) || (piVar1[2] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piStack_c;
  if ((piStack_c != (int *)0x0) && (iVar8 = piStack_c[1], piStack_c[1] = iVar8 + -1, iVar8 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
    iVar8 = piVar1[2];
    if ((iVar8 == 0) || (piVar1[2] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  uVar4 = auStack_18._4_4_;
  if (((int *)auStack_18._4_4_ != (int *)0x0) &&
     (iVar8 = *(int *)(auStack_18._4_4_ + 4), *(int *)(auStack_18._4_4_ + 4) = iVar8 + -1,
     iVar8 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_18._4_4_ + 8) * 4))(auStack_18._4_4_);
    iVar8 = *(int *)(uVar4 + 8);
    if ((iVar8 == 0) || (*(int *)(uVar4 + 8) = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
    }
  }
  if ((piVar9 != (int *)0x0) && (iVar8 = piVar9[1], piVar9[1] = iVar8 + -1, iVar8 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
    iVar8 = piVar9[2];
    if ((iVar8 == 0) || (piVar9[2] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
  }
  *(undefined8 *)(param1 + 0x10) = 0;
  *(undefined8 *)(param1 + 8) = uVar2;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F8849   WASM index 8849  Address 0x808884a3 */

undefined4 * unnamed_function_8849(undefined4 *param1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puStack_c;
  undefined4 *puStack_8;
  undefined4 *puStack_4;
  
  *param1 = 0x1c7878;
  piVar1 = (int *)param1[0x1d];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  puStack_c = param1 + 0x19;
  unnamed_function_525(&puStack_c,param1[0x1a]);
  piVar1 = (int *)param1[0x17];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  unnamed_function_8952(param1 + 0x13);
  unnamed_function_12899(param1 + 10);
  *param1 = 0x1c720c;
  puStack_8 = param1 + 7;
  unnamed_function_8687(&puStack_8,param1[8]);
  puStack_4 = param1 + 4;
  unnamed_function_8688(&puStack_4,param1[5]);
  if (*(char *)((int)param1 + 0xf) < '\0') {
    unnamed_function_14769(param1[1]);
  }
  return param1;
}



/* F8850   WASM index 8850  Address 0x808885f5 */

void unnamed_function_8850(undefined4 param1)

{
  undefined4 param1_00;
  
  param1_00 = unnamed_function_8849(param1);
  unnamed_function_14769(param1_00);
  return;
}



/* F8852   WASM index 8852  Address 0x8088f4a6 */

void unnamed_function_8852(int param1,int *param2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined1 auStack_90 [8];
  undefined4 uStack_88;
  undefined4 uStack_84;
  int aiStack_80 [2];
  undefined4 uStack_78;
  undefined4 uStack_74;
  int aiStack_70 [2];
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined1 auStack_60 [8];
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined1 auStack_50 [8];
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined1 auStack_40 [8];
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 auStack_30 [8];
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined1 auStack_20 [8];
  undefined4 uStack_18;
  undefined4 uStack_14;
  int *piStack_10;
  undefined4 *puStack_c;
  undefined4 uStack_8;
  int *piStack_4;
  
  iVar1 = *param2;
  if ((iVar1 != 0) && (*(int *)(param1 + 0x58) != iVar1)) {
    iVar2 = param2[1];
    if (iVar2 != 0) {
      *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
    }
    *(int *)(param1 + 0x58) = iVar1;
    piVar3 = *(int **)(param1 + 0x5c);
    *(int *)(param1 + 0x5c) = iVar2;
    if ((piVar3 != (int *)0x0) && (iVar1 = piVar3[1], piVar3[1] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
      iVar1 = piVar3[2];
      if ((iVar1 == 0) || (piVar3[2] = iVar1 + -1, iVar1 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    uStack_8 = *(undefined4 *)(param1 + 0x70);
    piStack_4 = *(int **)(param1 + 0x74);
    if (piStack_4 != (int *)0x0) {
      piStack_4[2] = piStack_4[2] + 1;
    }
    uStack_14 = 0x1c78c8;
    uStack_18 = 0x2654;
    puStack_c = &uStack_8;
    piStack_10 = param2;
    unnamed_function_8859(&piStack_10,0x147074,auStack_20);
    uStack_24 = 0x1c78d8;
    uStack_28 = 0x2655;
    unnamed_function_8859(&piStack_10,0x13461c,auStack_30);
    uStack_34 = 0x1c78e8;
    uStack_38 = 0x2656;
    unnamed_function_8859(&piStack_10,0x135a58,auStack_40);
    uStack_44 = 0x1c78f8;
    uStack_48 = 0x2657;
    unnamed_function_8859(&piStack_10,0x133484,auStack_50);
    uStack_54 = 0x1c7928;
    uStack_58 = 0x2658;
    unnamed_function_8859(&piStack_10,0x14165e,auStack_60);
    uStack_64 = 0x1c7938;
    uStack_68 = 0x2659;
    aiStack_70[0] = param1;
    unnamed_function_8859(&piStack_10,0x144e6a,aiStack_70);
    uStack_74 = 0x1c7948;
    uStack_78 = 0x265a;
    aiStack_80[0] = param1;
    unnamed_function_8859(&piStack_10,0x1458be,aiStack_80);
    uStack_84 = 0x1c7958;
    uStack_88 = 0x265b;
    unnamed_function_8859(&piStack_10,0x145fdb,auStack_90);
    if ((piStack_4 != (int *)0x0) &&
       ((iVar1 = piStack_4[2], iVar1 == 0 || (piStack_4[2] = iVar1 + -1, iVar1 == 0)))) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
    }
  }
  return;
}



/* F8853   WASM index 8853  Address 0x8088f6e6 */

void unnamed_function_8853
               (double *param1,undefined4 param2,undefined4 param3,undefined1 (*param4) [16])

{
  double dVar1;
  undefined1 auStack_20 [16];
  double dStack_10;
  undefined8 uStack_8;
  
  uStack_8 = *(undefined8 *)(param4[1] + 8);
  auStack_20 = *param4;
  dStack_10 = param1[2];
  if (dStack_10 <= 0.0) {
    dStack_10 = 0.0;
  }
  dStack_10 = *(double *)param4[1] * dStack_10;
  unnamed_function_8891(param2,auStack_20);
  dVar1 = *param1;
  if (0.0005 < param1[1] - dVar1) {
    uStack_8 = *(undefined8 *)(param4[1] + 8);
    dStack_10 = (param1[1] - dVar1) * *(double *)param4[1];
    auStack_20._8_8_ = *(undefined8 *)(*param4 + 8);
    auStack_20._0_8_ = *(double *)param4[1] * dVar1 + *(double *)*param4;
  }
  else {
    dStack_10 = 0.0;
    uStack_8 = *(undefined8 *)(param4[1] + 8);
    auStack_20._8_8_ = *(undefined8 *)(*param4 + 8);
    auStack_20._0_8_ = *(double *)param4[1] * dVar1 + *(double *)*param4;
  }
  unnamed_function_8891(param3,auStack_20);
  return;
}



/* F8854   WASM index 8854  Address 0x8088f7cc */

void unnamed_function_8854(int param1)

{
  uint uVar1;
  undefined4 ****ppppuVar2;
  int iVar3;
  int *piVar4;
  undefined4 param1_00;
  int iVar5;
  undefined4 ***pppuStack_c;
  uint uStack_8;
  undefined4 uStack_4;
  
  if (*(int *)(param1 + 0x58) != 0) {
    iVar5 = -0x20;
    do {
      iVar3 = *(int *)(param1 + 0x58);
      param1_00 = *(undefined4 *)(iVar5 + 0x1c7ab8);
      uVar1 = unnamed_function_14745(param1_00);
      if (0x7fffffee < uVar1) {
        unnamed_function_209();
        do {
          halt_trap();
        } while( true );
      }
      if (uVar1 < 0xb) {
        uStack_4 = CONCAT13((char)uVar1,(undefined3)uStack_4);
        ppppuVar2 = &pppuStack_c;
      }
      else {
        ppppuVar2 = (undefined4 ****)export::_Znwm((uVar1 & 0x7ffffff0) + 0x10);
        uStack_4 = (uVar1 & 0x7ffffff0) + 0x80000010;
        pppuStack_c = ppppuVar2;
        uStack_8 = uVar1;
      }
      if (uVar1 != 0) {
        memory_copy(0,0,uVar1,param1_00,ppppuVar2);
      }
      *(undefined1 *)(uVar1 + (int)ppppuVar2) = 0;
      unnamed_function_8733(iVar3 + 0x11c,&pppuStack_c);
      if (uStack_4 < 0) {
        unnamed_function_14769(pppuStack_c);
      }
      iVar5 = iVar5 + 4;
    } while (iVar5 != 0);
    piVar4 = *(int **)(param1 + 0x5c);
    *(undefined8 *)(param1 + 0x58) = 0;
    if ((piVar4 != (int *)0x0) && (iVar5 = piVar4[1], piVar4[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
      iVar5 = piVar4[2];
      if ((iVar5 == 0) || (piVar4[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
  }
  piVar4 = *(int **)(param1 + 0x74);
  *(undefined8 *)(param1 + 0x70) = 0;
  if ((piVar4 != (int *)0x0) && (iVar5 = piVar4[1], piVar4[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
    iVar5 = piVar4[2];
    if ((iVar5 == 0) || (piVar4[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
    }
  }
  unnamed_function_11904(param1);
  unnamed_function_8953(param1 + 0x4c);
  unnamed_function_12900(param1 + 0x28);
  *(undefined4 *)(param1 + 0x48) = 0;
  return;
}



/* F8855   WASM index 8855  Address 0x8088f987 */

undefined4 * unnamed_function_8855(undefined4 *param1)

{
  int *param1_00;
  int iVar1;
  
  *param1 = 0x1c789c;
  param1_00 = (int *)param1[0x15];
  while (param1_00 != (int *)0x0) {
    iVar1 = *param1_00;
    if (*(char *)((int)param1_00 + 0x13) < '\0') {
      unnamed_function_14769(param1_00[2]);
    }
    unnamed_function_14769(param1_00);
    param1_00 = (int *)iVar1;
  }
  iVar1 = param1[0x13];
  param1[0x13] = 0;
  if (iVar1 != 0) {
    unnamed_function_14769(iVar1);
  }
  if (param1[0xc] != 0) {
    param1[0xd] = 0;
    unnamed_function_14769(param1[0xc]);
  }
  *param1 = 0x1c130c;
  if (param1[7] != 0) {
    param1[8] = 0;
    unnamed_function_14769(param1[7]);
  }
  if (*(char *)((int)param1 + 0xf) < '\0') {
    unnamed_function_14769(param1[1]);
  }
  return param1;
}



/* F8856   WASM index 8856  Address 0x8088fa45 */

void unnamed_function_8856(undefined4 param1)

{
  undefined4 param1_00;
  
  param1_00 = unnamed_function_8855(param1);
  unnamed_function_14769(param1_00);
  return;
}



/* F8857   WASM index 8857  Address 0x8088fa51 */

void unnamed_function_8857(int param1,undefined4 param2)

{
  undefined4 uVar1;
  undefined1 auStack_30 [16];
  undefined1 auStack_20 [16];
  undefined4 uStack_c;
  char cStack_1;
  
  cStack_1 = '\x03';
  uStack_c = (uint)CONCAT12(uRam001386b6,uRam001386b4);
  auStack_20 = ZEXT216(0);
  auStack_30 = ZEXT216(0);
  uVar1 = unnamed_function_8881(*(undefined4 *)(param1 + 0x10),&uStack_c,auStack_30);
  *(undefined4 *)(param1 + 0x2c) = uVar1;
  if (cStack_1 < '\0') {
    unnamed_function_14769(uStack_c);
  }
  *(undefined8 *)(param1 + 0x80) = 0xbff0000000000000;
  *(undefined1 (*) [16])(param1 + 0x70) = ZEXT216(0);
  *(undefined1 (*) [16])(param1 + 0x60) = ZEXT216(0);
  return;
}



/* F8858   WASM index 8858  Address 0x8088fb31 */

void unnamed_function_8858(undefined4 param1,undefined4 param2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined1 auStack_68 [8];
  undefined1 auStack_60 [16];
  undefined1 auStack_50 [4];
  undefined1 auStack_4c [12];
  undefined8 *puStack_40;
  longlong lStack_3c;
  undefined4 uStack_34;
  undefined1 uStack_30;
  char cStack_29;
  undefined1 auStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  uStack_30 = 0;
  uStack_34 = 0x74616863;
  cStack_29 = '\x04';
  puStack_40 = (undefined8 *)export::_Znwm(0x10);
  *(undefined1 *)((int)puStack_40 + 0xb) = 0;
  *puStack_40 = CONCAT17((undefined1)uRam0013620e,uRam00136207);
  *(undefined4 *)((int)puStack_40 + 7) = uRam0013620e;
  lStack_3c = -0x7fffffeffffffff5;
  _auStack_50 = ZEXT816(0);
  auStack_60 = ZEXT816(0);
  auStack_68[0] = 4;
  puVar2 = (undefined4 *)export::_Znwm(0x18);
  puVar2[5] = 0;
  *puVar2 = 0x1743b8;
  *(undefined1 (*) [16])(puVar2 + 1) = ZEXT816(0);
  auStack_4c._0_4_ = puVar2;
  auStack_50 = (undefined1  [4])(puVar2 + 3);
  unnamed_function_8933(auStack_28,&uStack_34,&puStack_40,auStack_68);
  if ((piStack_4 != (int *)0x0) && (iVar3 = piStack_4[1], piStack_4[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar3 = piStack_4[2];
    if ((iVar3 == 0) || (piStack_4[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
    }
  }
  if ((piStack_c != (int *)0x0) && (iVar3 = piStack_c[1], piStack_c[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
    iVar3 = piStack_c[2];
    if ((iVar3 == 0) || (piStack_c[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(piStack_c);
    }
  }
  if ((piStack_14 != (int *)0x0) && (iVar3 = piStack_14[1], piStack_14[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar3 = piStack_14[2];
    if ((iVar3 == 0) || (piStack_14[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
    }
  }
  uVar1 = auStack_4c._8_4_;
  if (((int *)auStack_4c._8_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_4c._8_4_ + 4), *(int *)(auStack_4c._8_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_4c._8_4_ + 8) * 4))(auStack_4c._8_4_);
    iVar3 = *(int *)(uVar1 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar1 + 8) = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  uVar1 = auStack_4c._0_4_;
  if (((int *)auStack_4c._0_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_4c._0_4_ + 4), *(int *)(auStack_4c._0_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_4c._0_4_ + 8) * 4))(auStack_4c._0_4_);
    iVar3 = *(int *)(uVar1 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar1 + 8) = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  uVar1 = auStack_60._12_4_;
  if (((int *)auStack_60._12_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_60._12_4_ + 4), *(int *)(auStack_60._12_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_60._12_4_ + 8) * 4))(auStack_60._12_4_);
    iVar3 = *(int *)(uVar1 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar1 + 8) = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  if (lStack_3c < 0) {
    unnamed_function_14769(puStack_40);
  }
  if (cStack_29 < '\0') {
    unnamed_function_14769(uStack_34);
  }
  return;
}



/* F8859   WASM index 8859  Address 0x8088fe5d */

void unnamed_function_8859(undefined4 *param1,undefined4 param2,undefined4 *param3)

{
  undefined4 ****ppppuVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint *puVar9;
  int iVar10;
  uint uVar11;
  uint *puVar12;
  undefined4 ***pppuStack_20;
  uint uStack_1c;
  undefined4 uStack_18;
  undefined4 ***pppuStack_10;
  int aiStack_c [2];
  int iStack_4;
  
  uVar4 = *(undefined4 *)param1[1];
  iVar5 = ((undefined4 *)param1[1])[1];
  if (iVar5 != 0) {
    *(int *)(iVar5 + 8) = *(int *)(iVar5 + 8) + 1;
  }
  uVar6 = param3[2];
  uVar7 = *param3;
  uVar8 = param3[1];
  puVar9 = (uint *)param3[3];
  if (*puVar9 != 0) {
    uVar7 = (**(code **)((ulonglong)*puVar9 * 4))(uVar7);
  }
  iVar10 = *(int *)*param1;
  uVar2 = unnamed_function_14745(param2);
  if (uVar2 < 0x7fffffef) {
    if (uVar2 < 0xb) {
      uStack_18 = CONCAT13((char)uVar2,(undefined3)uStack_18);
      ppppuVar1 = &pppuStack_20;
    }
    else {
      pppuStack_20 = (undefined4 ***)export::_Znwm((uVar2 & 0x7ffffff0) + 0x10);
      uStack_18 = (uVar2 & 0x7ffffff0) + 0x80000010;
      ppppuVar1 = (undefined4 ****)pppuStack_20;
      uStack_1c = uVar2;
    }
    if (uVar2 != 0) {
      memory_copy(0,0,uVar2,param2,ppppuVar1);
    }
    *(undefined1 *)((int)ppppuVar1 + uVar2) = 0;
    iStack_4 = iVar10 + 0x11c;
    pppuStack_10 = &pppuStack_20;
    unnamed_function_6992(aiStack_c,&iStack_4,&pppuStack_20,&pppuStack_10);
    uVar2 = puVar9[1];
    puVar3 = (undefined4 *)export::_Znwm(0x18);
    puVar3[5] = puVar9;
    puVar3[4] = uVar6;
    puVar3[3] = uVar8;
    puVar3[2] = uVar7;
    puVar3[1] = iVar5;
    *puVar3 = uVar4;
    *(undefined4 *)(aiStack_c[0] + 0x1c) = 0x265c;
    uVar4 = *(undefined4 *)(aiStack_c[0] + 0x14);
    *(undefined4 **)(aiStack_c[0] + 0x14) = puVar3;
    iVar5 = *(int *)(aiStack_c[0] + 0x20);
    *(undefined4 *)(aiStack_c[0] + 0x20) = 0x1c78b8;
    uVar11 = *(uint *)(iVar5 + 4);
    if (uVar11 != 0) {
      (**(code **)((ulonglong)uVar11 * 4))(uVar4);
    }
    puVar12 = (uint *)0x1743cc;
    if (uVar2 == 0) {
      puVar12 = puVar9;
    }
    if (puVar12[1] != 0) {
      (**(code **)((ulonglong)puVar12[1] * 4))(uVar7);
    }
    if (uStack_18 < 0) {
      unnamed_function_14769(pppuStack_20);
    }
    if (puVar12[1] != 0) {
      (**(code **)((ulonglong)puVar12[1] * 4))(uVar7);
    }
    return;
  }
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F8860   WASM index 8860  Address 0x80890020 */

void unnamed_function_8860(undefined4 param1,undefined4 param2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  longlong lVar5;
  double dVar6;
  double param4;
  double param5;
  int iVar7;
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
  
  iVar7 = iRam001f541c;
  uVar1 = unnamed_function_7012(param2,0);
  if ((iVar7 != 0) && (iVar7 = *(int *)(iVar7 + 0x180), iVar7 != 0)) {
    uStack_4 = 2;
    uStack_8 = 0x146670;
    uStack_28 = 0x200146670;
    uVar2 = unnamed_function_7014(uVar1,&uStack_28);
    iVar3 = unnamed_function_5749(uVar2);
    if (iVar3 == 0) {
      dVar6 = unnamed_function_5753(uVar2);
    }
    else {
      lVar5 = unnamed_function_5751(uVar2);
      dVar6 = (double)lVar5;
    }
    uVar2 = unnamed_function_5280(dVar6);
    uStack_c = 2;
    uStack_10 = 0x138cca;
    uStack_30 = 0x200138cca;
    uVar4 = unnamed_function_7014(uVar1,&uStack_30);
    dVar6 = unnamed_function_5753(uVar4);
    uStack_14 = 5;
    uStack_18 = 0x1390ea;
    uStack_38 = 0x5001390ea;
    uVar4 = unnamed_function_7014(uVar1,&uStack_38);
    param4 = unnamed_function_5753(uVar4);
    uStack_1c = 5;
    uStack_20 = 0x13bfeb;
    uStack_40 = 0x50013bfeb;
    uVar1 = unnamed_function_7014(uVar1,&uStack_40);
    param5 = unnamed_function_5753(uVar1);
    unnamed_function_14128(iVar7,uVar2,dVar6,param4,param5);
  }
  return;
}



/* F8861   WASM index 8861  Address 0x80890124 */

void unnamed_function_8861(undefined4 param1,undefined4 param2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  longlong lVar5;
  double param1_00;
  undefined4 *puVar6;
  uint param2_00;
  undefined4 uStack_24;
  undefined8 uStack_20;
  int iStack_18;
  undefined4 *puStack_14;
  undefined4 **ppuStack_10;
  undefined4 *puStack_c;
  undefined8 *puStack_8;
  
  iVar1 = iRam001f541c;
  param2_00 = 0;
  if ((iRam001f541c != 0) && (*(int *)(iRam001f541c + 0x180) != 0)) {
    iStack_18 = 0;
    uStack_20 = 0;
    uVar2 = unnamed_function_7012(param2,0);
    iVar3 = unnamed_function_7011(uVar2);
    if (iVar3 != 0) {
      do {
        uVar2 = unnamed_function_7012(param2,0);
        uVar2 = unnamed_function_7012(uVar2,param2_00);
        iVar3 = unnamed_function_5749(uVar2);
        if (iVar3 == 0) {
          param1_00 = unnamed_function_5753(uVar2);
        }
        else {
          lVar5 = unnamed_function_5751(uVar2);
          param1_00 = (double)lVar5;
        }
        uStack_24 = unnamed_function_5280(param1_00);
        puStack_14 = (undefined4 *)((int)uStack_20 + uStack_20._4_4_ * 4);
        puStack_8 = &uStack_20;
        puStack_c = &uStack_24;
        ppuStack_10 = &puStack_14;
        if (uStack_20._4_4_ == iStack_18) {
          unnamed_function_350(&ppuStack_10);
          puVar6 = puStack_14;
        }
        else {
          *puStack_14 = uStack_24;
          puVar6 = puStack_14 + 1;
        }
        uStack_20 = CONCAT44((int)puVar6 - (int)uStack_20 >> 2,(int)uStack_20);
        uVar2 = unnamed_function_7012(param2,0);
        uVar4 = unnamed_function_7011(uVar2);
        param2_00 = param2_00 + 1;
      } while (param2_00 < uVar4);
    }
    unnamed_function_14127(*(undefined4 *)(iVar1 + 0x180),&uStack_20);
    iVar1 = (int)uStack_20;
    if ((int)uStack_20 != 0) {
      uStack_20 = uStack_20 & 0xffffffff;
      unnamed_function_14769(iVar1);
    }
  }
  return;
}



/* F8862   WASM index 8862  Address 0x8089024c */

void unnamed_function_8862(undefined4 param1,undefined4 param2)

{
  int param1_00;
  ulonglong uStack_c;
  undefined4 uStack_4;
  
  if ((iRam001f541c != 0) && (*(int *)(iRam001f541c + 0x180) != 0)) {
    uStack_4 = 0;
    uStack_c = 0;
    unnamed_function_14127(*(int *)(iRam001f541c + 0x180),&uStack_c);
    param1_00 = (int)uStack_c;
    if ((int)uStack_c != 0) {
      uStack_c = uStack_c & 0xffffffff;
      unnamed_function_14769(param1_00);
    }
  }
  return;
}



/* F8863   WASM index 8863  Address 0x808902af */

void unnamed_function_8863(undefined4 param1,undefined4 param2)

{
  undefined1 (*pauVar1) [16];
  uint *puVar2;
  undefined1 (*pauVar3) [16];
  char *pcVar4;
  int iVar5;
  undefined8 *puVar6;
  undefined4 uVar7;
  int *piVar8;
  undefined4 uVar9;
  int *piVar10;
  undefined4 uVar11;
  int *piVar12;
  undefined1 auVar13 [16];
  undefined8 uStack_1f8;
  undefined8 uStack_1f0;
  undefined8 uStack_1e8;
  undefined8 uStack_1e0;
  undefined8 uStack_1d8;
  int iStack_1d0;
  undefined1 (*pauStack_1cc) [16];
  undefined4 uStack_1c8;
  int *piStack_1c4;
  uint *puStack_1c0;
  undefined1 (*pauStack_1bc) [16];
  undefined4 uStack_1b8;
  int *piStack_1b4;
  uint *puStack_1b0;
  undefined1 auStack_1a8 [16];
  undefined4 uStack_198;
  int iStack_194;
  undefined4 uStack_190;
  int iStack_18c;
  undefined4 uStack_188;
  int iStack_184;
  undefined1 auStack_180 [16];
  undefined4 uStack_170;
  int iStack_16c;
  undefined4 uStack_168;
  int iStack_164;
  undefined4 uStack_160;
  int iStack_15c;
  undefined1 uStack_158;
  undefined8 uStack_150;
  int iStack_148;
  undefined1 (*pauStack_144) [16];
  int *piStack_13c;
  uint *puStack_138;
  undefined1 (*pauStack_134) [16];
  int *piStack_12c;
  uint *puStack_128;
  undefined1 uStack_120;
  undefined7 uStack_11f;
  undefined8 uStack_118;
  undefined4 uStack_110;
  int iStack_10c;
  undefined1 auStack_108 [16];
  undefined1 uStack_f8;
  undefined7 uStack_f7;
  undefined8 uStack_f0;
  undefined4 uStack_e8;
  int iStack_e4;
  undefined1 auStack_e0 [16];
  undefined1 uStack_d0;
  undefined1 auStack_c8 [16];
  undefined4 uStack_b8;
  int *piStack_b4;
  undefined4 uStack_b0;
  int *piStack_ac;
  undefined4 uStack_a8;
  int *piStack_a4;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined8 *puStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  uint auStack_7c [2];
  char cStack_71;
  char acStack_70 [20];
  int *piStack_5c;
  int *piStack_54;
  int *piStack_4c;
  undefined1 auStack_48 [16];
  undefined4 uStack_38;
  int *piStack_34;
  undefined4 uStack_30;
  int *piStack_2c;
  undefined4 uStack_28;
  int *piStack_24;
  undefined1 auStack_20 [16];
  undefined1 auStack_10 [16];
  
  pauVar3 = (undefined1 (*) [16])unnamed_function_7012(param2,0);
  auStack_48 = *pauVar3;
  uStack_38 = *(undefined4 *)pauVar3[1];
  piStack_34 = *(int **)(pauVar3[1] + 4);
  if (piStack_34 != (int *)0x0) {
    piStack_34[1] = piStack_34[1] + 1;
  }
  uStack_30 = *(undefined4 *)(pauVar3[1] + 8);
  piStack_2c = *(int **)(pauVar3[1] + 0xc);
  if (piStack_2c != (int *)0x0) {
    piStack_2c[1] = piStack_2c[1] + 1;
  }
  uStack_28 = *(undefined4 *)pauVar3[2];
  piStack_24 = *(int **)(pauVar3[2] + 4);
  if (piStack_24 != (int *)0x0) {
    piStack_24[1] = piStack_24[1] + 1;
  }
  unnamed_function_8375(acStack_70,61.0);
  if (acStack_70[0] == '\x05') {
    uStack_80 = 4;
    uStack_84 = 0x130738;
    uStack_1e0 = 0x400130738;
    pcVar4 = (char *)unnamed_function_7014(acStack_70,&uStack_1e0);
    auStack_10[0xb] = 0;
    auVar13[0xf] = 0;
    auVar13._0_15_ = auStack_10._1_15_;
    auStack_10 = auVar13 << 8;
    puVar6 = *(undefined8 **)(pcVar4 + 0x10);
    if (*pcVar4 != '\x03') {
      puVar6 = (undefined8 *)auStack_10;
    }
    if (*(char *)((int)puVar6 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (auStack_c8,*(undefined4 *)puVar6,*(undefined4 *)((int)puVar6 + 4));
    }
    else {
      auStack_c8._8_4_ = *(undefined4 *)(puVar6 + 1);
      auStack_c8._0_8_ = *puVar6;
    }
    uStack_90 = 4;
    uStack_94 = 0x1439bf;
    uStack_1e8 = 0x4001439bf;
    pauVar3 = (undefined1 (*) [16])unnamed_function_7014(auStack_48,&uStack_1e8);
    auVar13 = *pauVar3;
    uStack_1d8 = auVar13._0_8_;
    iStack_1d0 = auVar13._8_4_;
    pauStack_1cc = auVar13._12_4_;
    uStack_1c8 = *(undefined4 *)pauVar3[1];
    piStack_1c4 = *(int **)(pauVar3[1] + 4);
    if (piStack_1c4 != (int *)0x0) {
      piStack_1c4[1] = piStack_1c4[1] + 1;
    }
    puStack_1c0 = *(uint **)(pauVar3[1] + 8);
    iVar5 = *(int *)(pauVar3[1] + 0xc);
    if (iVar5 != 0) {
      *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
    }
    _pauStack_1bc = CONCAT44(*(undefined4 *)pauVar3[2],iVar5);
    piStack_1b4 = *(int **)(pauVar3[2] + 4);
    if (piStack_1b4 != (int *)0x0) {
      piStack_1b4[1] = piStack_1b4[1] + 1;
    }
    uStack_88 = 1;
    puStack_8c = &uStack_1d8;
    uStack_1f0 = CONCAT44(1,puStack_8c);
    unnamed_function_5755(&uStack_150,&uStack_1f0);
    unnamed_function_8943(auStack_7c,auStack_c8,&uStack_150);
    if ((piStack_12c != (int *)0x0) &&
       (iVar5 = piStack_12c[1], piStack_12c[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_12c + 8) * 4))(piStack_12c);
      iVar5 = piStack_12c[2];
      if ((iVar5 == 0) || (piStack_12c[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_12c + 0x10) * 4))(piStack_12c);
      }
    }
    pauVar3 = pauStack_134;
    if ((pauStack_134 != (undefined1 (*) [16])0x0) &&
       (iVar5 = *(int *)((int)pauStack_134 + 4), *(int *)((int)pauStack_134 + 4) = iVar5 + -1,
       iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)pauStack_134 + 8) * 4))(pauStack_134);
      iVar5 = *(int *)((int)pauVar3 + 8);
      if ((iVar5 == 0) || (*(int *)((int)pauVar3 + 8) = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)pauVar3 + 0x10) * 4))(pauVar3);
      }
    }
    if ((piStack_13c != (int *)0x0) &&
       (iVar5 = piStack_13c[1], piStack_13c[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_13c + 8) * 4))(piStack_13c);
      iVar5 = piStack_13c[2];
      if ((iVar5 == 0) || (piStack_13c[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_13c + 0x10) * 4))(piStack_13c);
      }
    }
    piVar8 = piStack_1b4;
    if ((piStack_1b4 != (int *)0x0) &&
       (iVar5 = piStack_1b4[1], piStack_1b4[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1b4 + 8) * 4))(piStack_1b4);
      iVar5 = piVar8[2];
      if ((iVar5 == 0) || (piVar8[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
      }
    }
    pauVar3 = pauStack_1bc;
    if ((pauStack_1bc != (undefined1 (*) [16])0x0) &&
       (iVar5 = *(int *)((int)pauStack_1bc + 4), *(int *)((int)pauStack_1bc + 4) = iVar5 + -1,
       iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)pauStack_1bc + 8) * 4))(pauStack_1bc);
      iVar5 = *(int *)((int)pauVar3 + 8);
      if ((iVar5 == 0) || (*(int *)((int)pauVar3 + 8) = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)pauVar3 + 0x10) * 4))(pauVar3);
      }
    }
    piVar8 = piStack_1c4;
    if ((piStack_1c4 != (int *)0x0) &&
       (iVar5 = piStack_1c4[1], piStack_1c4[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1c4 + 8) * 4))(piStack_1c4);
      iVar5 = piVar8[2];
      if ((iVar5 == 0) || (piVar8[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
      }
    }
    if (auStack_c8[0xb] < '\0') {
      unnamed_function_14769(auStack_c8._0_4_);
    }
  }
  else {
    auStack_7c[0] = auStack_7c[0] & 0xffffff00;
    cStack_71 = '\0';
  }
  uStack_98 = 7;
  uStack_9c = 0x1378a3;
  uStack_1f8 = 0x7001378a3;
  pauVar3 = (undefined1 (*) [16])unnamed_function_7014(auStack_48,&uStack_1f8);
  auStack_c8 = *pauVar3;
  uVar7 = *(undefined4 *)pauVar3[1];
  piVar8 = *(int **)(pauVar3[1] + 4);
  if (piVar8 != (int *)0x0) {
    piVar8[1] = piVar8[1] + 1;
  }
  uVar9 = *(undefined4 *)(pauVar3[1] + 8);
  piVar10 = *(int **)(pauVar3[1] + 0xc);
  if (piVar10 != (int *)0x0) {
    piVar10[1] = piVar10[1] + 1;
  }
  uVar11 = *(undefined4 *)pauVar3[2];
  piVar12 = *(int **)(pauVar3[2] + 4);
  if (piVar12 != (int *)0x0) {
    piVar12[1] = piVar12[1] + 1;
  }
  if (piVar8 != (int *)0x0) {
    piVar8[1] = piVar8[1] + 1;
  }
  if (piVar10 != (int *)0x0) {
    piVar10[1] = piVar10[1] + 1;
  }
  if (piVar12 != (int *)0x0) {
    piVar12[1] = piVar12[1] + 1;
  }
  iStack_148 = 0;
  uStack_150 = 0;
  uStack_120 = 0;
  puStack_128 = (uint *)0x1743cc;
  piStack_12c = (int *)0x8a4;
  puStack_138 = (uint *)0x1743cc;
  piStack_13c = (int *)0x8a4;
  uStack_118 = 0;
  uStack_110 = 0;
  iStack_10c = 0;
  auStack_108 = ZEXT816(0);
  uStack_f8 = 0;
  uStack_f0 = 0;
  uStack_e8 = 0;
  iStack_e4 = 0;
  auStack_e0 = ZEXT816(0);
  uStack_d0 = 0;
  if (piVar8 != (int *)0x0) {
    piVar8[1] = piVar8[1] + 1;
  }
  if (piVar10 != (int *)0x0) {
    piVar10[1] = piVar10[1] + 1;
  }
  if (piVar12 != (int *)0x0) {
    piVar12[1] = piVar12[1] + 1;
  }
  if (piVar8 != (int *)0x0) {
    piVar8[1] = piVar8[1] + 1;
  }
  if (piVar10 != (int *)0x0) {
    piVar10[1] = piVar10[1] + 1;
  }
  if (piVar12 != (int *)0x0) {
    piVar12[1] = piVar12[1] + 1;
  }
  uStack_b8 = uVar7;
  piStack_b4 = piVar8;
  uStack_b0 = uVar9;
  piStack_ac = piVar10;
  uStack_a8 = uVar11;
  piStack_a4 = piVar12;
  auStack_20 = auStack_c8;
  pauVar3 = (undefined1 (*) [16])export::_Znwm(0x28);
  *(int **)(pauVar3[1] + 4) = piVar8;
  *(undefined4 *)pauVar3[1] = uVar7;
  *pauVar3 = auStack_20;
  if (piVar8 != (int *)0x0) {
    piVar8[1] = piVar8[1] + 1;
  }
  *(int **)(pauVar3[1] + 0xc) = piVar10;
  *(undefined4 *)(pauVar3[1] + 8) = uVar9;
  if (piVar10 != (int *)0x0) {
    piVar10[1] = piVar10[1] + 1;
  }
  *(int **)(pauVar3[2] + 4) = piVar12;
  *(undefined4 *)pauVar3[2] = uVar11;
  if ((piVar12 != (int *)0x0) && (piVar12[1] == -1)) {
    (**(code **)((ulonglong)*(uint *)(*piVar12 + 8) * 4))(piVar12);
    iVar5 = piVar12[2];
    if ((iVar5 == 0) || (piVar12[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
    }
  }
  if ((piVar10 != (int *)0x0) && (iVar5 = piVar10[1], piVar10[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
    iVar5 = piVar10[2];
    if ((iVar5 == 0) || (piVar10[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  if ((piVar8 != (int *)0x0) && (iVar5 = piVar8[1], piVar8[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar8 + 8) * 4))(piVar8);
    iVar5 = piVar8[2];
    if ((iVar5 == 0) || (piVar8[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
    }
  }
  puVar2 = puStack_138;
  pauVar1 = pauStack_144;
  piStack_13c = (int *)0x265d;
  puStack_138 = (uint *)0x1c7908;
  pauStack_144 = pauVar3;
  if (*(uint *)((int)puVar2 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)((int)puVar2 + 4) * 4))(pauVar1);
  }
  if ((piVar12 != (int *)0x0) && (iVar5 = piVar12[1], piVar12[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar12 + 8) * 4))(piVar12);
    iVar5 = piVar12[2];
    if ((iVar5 == 0) || (piVar12[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
    }
  }
  if ((piVar10 != (int *)0x0) && (iVar5 = piVar10[1], piVar10[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
    iVar5 = piVar10[2];
    if ((iVar5 == 0) || (piVar10[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  if (piVar8 != (int *)0x0) {
    iVar5 = piVar8[1];
    piVar8[1] = iVar5 + -1;
    if (iVar5 == 0) {
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 8) * 4))(piVar8);
      iVar5 = piVar8[2];
      if ((iVar5 == 0) || (piVar8[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
      }
    }
    piVar8[1] = piVar8[1] + 1;
  }
  auStack_10 = auStack_20;
  if (piVar10 != (int *)0x0) {
    piVar10[1] = piVar10[1] + 1;
  }
  if (piVar12 != (int *)0x0) {
    piVar12[1] = piVar12[1] + 1;
  }
  if (piVar8 != (int *)0x0) {
    piVar8[1] = piVar8[1] + 1;
  }
  if (piVar10 != (int *)0x0) {
    piVar10[1] = piVar10[1] + 1;
  }
  if (piVar12 != (int *)0x0) {
    piVar12[1] = piVar12[1] + 1;
  }
  pauVar3 = (undefined1 (*) [16])export::_Znwm(0x28);
  *(int **)(pauVar3[1] + 4) = piVar8;
  *(undefined4 *)pauVar3[1] = uVar7;
  *pauVar3 = auStack_10;
  if (piVar8 != (int *)0x0) {
    piVar8[1] = piVar8[1] + 1;
  }
  *(int **)(pauVar3[1] + 0xc) = piVar10;
  *(undefined4 *)(pauVar3[1] + 8) = uVar9;
  if (piVar10 != (int *)0x0) {
    piVar10[1] = piVar10[1] + 1;
  }
  *(int **)(pauVar3[2] + 4) = piVar12;
  *(undefined4 *)pauVar3[2] = uVar11;
  if ((piVar12 != (int *)0x0) && (piVar12[1] == -1)) {
    (**(code **)((ulonglong)*(uint *)(*piVar12 + 8) * 4))(piVar12);
    iVar5 = piVar12[2];
    if ((iVar5 == 0) || (piVar12[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
    }
  }
  if ((piVar10 != (int *)0x0) && (iVar5 = piVar10[1], piVar10[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
    iVar5 = piVar10[2];
    if ((iVar5 == 0) || (piVar10[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  if ((piVar8 != (int *)0x0) && (iVar5 = piVar8[1], piVar8[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar8 + 8) * 4))(piVar8);
    iVar5 = piVar8[2];
    if ((iVar5 == 0) || (piVar8[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
    }
  }
  puVar2 = puStack_128;
  pauVar1 = pauStack_134;
  piStack_12c = (int *)0x265e;
  puStack_128 = (uint *)0x1c7918;
  pauStack_134 = pauVar3;
  if (*(uint *)((int)puVar2 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)((int)puVar2 + 4) * 4))(pauVar1);
  }
  if ((piVar12 != (int *)0x0) && (iVar5 = piVar12[1], piVar12[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar12 + 8) * 4))(piVar12);
    iVar5 = piVar12[2];
    if ((iVar5 == 0) || (piVar12[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
    }
  }
  if ((piVar10 != (int *)0x0) && (iVar5 = piVar10[1], piVar10[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
    iVar5 = piVar10[2];
    if ((iVar5 == 0) || (piVar10[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  if ((piVar8 != (int *)0x0) && (iVar5 = piVar8[1], piVar8[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar8 + 8) * 4))(piVar8);
    iVar5 = piVar8[2];
    if ((iVar5 == 0) || (piVar8[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
    }
  }
  if (iStack_148 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_1d8,(undefined4)uStack_150,uStack_150._4_4_);
  }
  else {
    iStack_1d0 = iStack_148;
    uStack_1d8 = uStack_150;
  }
  pauStack_1cc = pauStack_144;
  piStack_1c4 = piStack_13c;
  puStack_1c0 = puStack_138;
  if (*puStack_138 != 0) {
    pauStack_1cc = (undefined1 (*) [16])(**(code **)((ulonglong)*puStack_138 * 4))(pauStack_144);
  }
  pauStack_1bc = pauStack_134;
  piStack_1b4 = piStack_12c;
  puStack_1b0 = puStack_128;
  if (*puStack_128 != 0) {
    pauStack_1bc = (undefined1 (*) [16])(**(code **)((ulonglong)*puStack_128 * 4))(pauStack_134);
  }
  uStack_198 = uStack_110;
  iStack_194 = iStack_10c;
  auStack_1a8._1_7_ = uStack_11f;
  auStack_1a8[0] = uStack_120;
  auStack_1a8._8_8_ = uStack_118;
  if (iStack_10c != 0) {
    *(int *)(iStack_10c + 4) = *(int *)(iStack_10c + 4) + 1;
  }
  uStack_190 = auStack_108._0_4_;
  iStack_18c = auStack_108._4_4_;
  if (auStack_108._4_4_ != 0) {
    *(int *)(auStack_108._4_4_ + 4) = *(int *)(auStack_108._4_4_ + 4) + 1;
  }
  uStack_188 = auStack_108._8_4_;
  iStack_184 = auStack_108._12_4_;
  if (auStack_108._12_4_ != 0) {
    *(int *)(auStack_108._12_4_ + 4) = *(int *)(auStack_108._12_4_ + 4) + 1;
  }
  auStack_180._1_7_ = uStack_f7;
  auStack_180[0] = uStack_f8;
  auStack_180._8_8_ = uStack_f0;
  uStack_170 = uStack_e8;
  iStack_16c = iStack_e4;
  if (iStack_e4 != 0) {
    *(int *)(iStack_e4 + 4) = *(int *)(iStack_e4 + 4) + 1;
  }
  uStack_168 = auStack_e0._0_4_;
  iStack_164 = auStack_e0._4_4_;
  if (auStack_e0._4_4_ != 0) {
    *(int *)(auStack_e0._4_4_ + 4) = *(int *)(auStack_e0._4_4_ + 4) + 1;
  }
  uStack_160 = auStack_e0._8_4_;
  iStack_15c = auStack_e0._12_4_;
  if (auStack_e0._12_4_ != 0) {
    *(int *)(auStack_e0._12_4_ + 4) = *(int *)(auStack_e0._12_4_ + 4) + 1;
  }
  uStack_158 = uStack_d0;
  iVar5 = unnamed_function_9054(auStack_7c,0xe,&uStack_1d8);
  unnamed_function_8763(&uStack_1d8);
  if (iVar5 == 0) {
    unnamed_function_8870(auStack_c8,0);
  }
  unnamed_function_8763(&uStack_150);
  if ((piVar12 != (int *)0x0) && (iVar5 = piVar12[1], piVar12[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar12 + 8) * 4))(piVar12);
    iVar5 = piVar12[2];
    if ((iVar5 == 0) || (piVar12[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
    }
  }
  if ((piVar10 != (int *)0x0) && (iVar5 = piVar10[1], piVar10[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
    iVar5 = piVar10[2];
    if ((iVar5 == 0) || (piVar10[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  if ((piVar8 != (int *)0x0) && (iVar5 = piVar8[1], piVar8[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar8 + 8) * 4))(piVar8);
    iVar5 = piVar8[2];
    if ((iVar5 == 0) || (piVar8[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
    }
  }
  if ((piVar12 != (int *)0x0) && (iVar5 = piVar12[1], piVar12[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar12 + 8) * 4))(piVar12);
    iVar5 = piVar12[2];
    if ((iVar5 == 0) || (piVar12[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
    }
  }
  if ((piVar10 != (int *)0x0) && (iVar5 = piVar10[1], piVar10[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
    iVar5 = piVar10[2];
    if ((iVar5 == 0) || (piVar10[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  if ((piVar8 != (int *)0x0) && (iVar5 = piVar8[1], piVar8[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar8 + 8) * 4))(piVar8);
    iVar5 = piVar8[2];
    if ((iVar5 == 0) || (piVar8[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
    }
  }
  if (cStack_71 < '\0') {
    unnamed_function_14769(auStack_7c[0]);
  }
  if ((piStack_4c != (int *)0x0) && (iVar5 = piStack_4c[1], piStack_4c[1] = iVar5 + -1, iVar5 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
    iVar5 = piStack_4c[2];
    if ((iVar5 == 0) || (piStack_4c[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4c + 0x10) * 4))(piStack_4c);
    }
  }
  if ((piStack_54 != (int *)0x0) && (iVar5 = piStack_54[1], piStack_54[1] = iVar5 + -1, iVar5 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(piStack_54);
    iVar5 = piStack_54[2];
    if ((iVar5 == 0) || (piStack_54[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_54 + 0x10) * 4))(piStack_54);
    }
  }
  if ((piStack_5c != (int *)0x0) && (iVar5 = piStack_5c[1], piStack_5c[1] = iVar5 + -1, iVar5 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(piStack_5c);
    iVar5 = piStack_5c[2];
    if ((iVar5 == 0) || (piStack_5c[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_5c + 0x10) * 4))(piStack_5c);
    }
  }
  piVar8 = piStack_24;
  if ((piStack_24 != (int *)0x0) && (iVar5 = piStack_24[1], piStack_24[1] = iVar5 + -1, iVar5 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
    iVar5 = piVar8[2];
    if ((iVar5 == 0) || (piVar8[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
    }
  }
  piVar8 = piStack_2c;
  if ((piStack_2c != (int *)0x0) && (iVar5 = piStack_2c[1], piStack_2c[1] = iVar5 + -1, iVar5 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
    iVar5 = piVar8[2];
    if ((iVar5 == 0) || (piVar8[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
    }
  }
  piVar8 = piStack_34;
  if ((piStack_34 != (int *)0x0) && (iVar5 = piStack_34[1], piStack_34[1] = iVar5 + -1, iVar5 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
    iVar5 = piVar8[2];
    if ((iVar5 == 0) || (piVar8[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
    }
  }
  return;
}



/* F8864   WASM index 8864  Address 0x808914ad */

void unnamed_function_8864(int *param1,undefined4 param2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  double param2_00;
  int iVar3;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 auStack_44 [2];
  char cStack_39;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 auStack_28 [2];
  undefined4 uStack_20;
  int iStack_1c;
  undefined4 auStack_18 [2];
  undefined4 uStack_10;
  int iStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar3 = *param1;
  uVar1 = unnamed_function_7012(param2,0);
  if (*(int *)(iVar3 + 0x4c) != 0) {
    uStack_4 = 2;
    uStack_8 = 0x146670;
    uStack_58 = 0x200146670;
    uVar2 = unnamed_function_7014(uVar1,&uStack_58);
    param2_00 = unnamed_function_5753(uVar2);
    uStack_2c = 4;
    uStack_30 = 0x1353f1;
    iStack_c = 0x1743cc;
    uStack_10 = 0x8a4;
    iStack_1c = 0x1743cc;
    uStack_20 = 0x8a4;
    uStack_60 = 0x4001353f1;
    uVar2 = unnamed_function_7014(uVar1,&uStack_60);
    unnamed_function_8957(iVar3 + 0x4c,param2_00,auStack_18,auStack_28,uVar2);
    if (*(uint *)(iStack_1c + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_1c + 4) * 4))(auStack_28[0]);
    }
    if (*(uint *)(iStack_c + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_c + 4) * 4))(auStack_18[0]);
    }
  }
  uStack_34 = 5;
  uStack_38 = 0x145ee4;
  uStack_68 = 0x500145ee4;
  uVar2 = unnamed_function_7014(uVar1,&uStack_68);
  iVar3 = unnamed_function_7010(uVar2);
  if (iVar3 != 0) {
    uStack_48 = 5;
    uStack_4c = 0x145ee4;
    uStack_70 = 0x500145ee4;
    uVar1 = unnamed_function_7014(uVar1,&uStack_70);
    unnamed_function_5761(auStack_44,uVar1);
    unnamed_function_9296(auStack_44);
    if (cStack_39 < '\0') {
      unnamed_function_14769(auStack_44[0]);
    }
  }
  return;
}



/* F8865   WASM index 8865  Address 0x80891611 */

void unnamed_function_8865(undefined4 param1,undefined4 param2)

{
  int *piVar1;
  undefined4 in_register_20000004;
  undefined8 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char *pcVar5;
  int iVar6;
  double dVar7;
  longlong lVar8;
  uint *puVar9;
  undefined8 uStack_1e8;
  undefined8 uStack_1e0;
  undefined8 uStack_1d8;
  undefined8 uStack_1d0;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  int iStack_1a8;
  uint auStack_1a0 [2];
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined1 auStack_188 [12];
  int *piStack_17c;
  undefined1 uStack_178;
  undefined8 uStack_170;
  int *piStack_168;
  int *piStack_164;
  undefined1 auStack_160 [12];
  int *piStack_154;
  uint *puStack_150;
  undefined4 uStack_14c;
  undefined1 auStack_148 [20];
  int *piStack_134;
  int *piStack_12c;
  int *piStack_124;
  undefined8 *puStack_120;
  longlong lStack_11c;
  undefined4 uStack_114;
  undefined1 uStack_110;
  char cStack_109;
  undefined1 auStack_108 [20];
  int *piStack_f4;
  int *piStack_ec;
  int *piStack_e4;
  undefined8 uStack_e0;
  uint uStack_d8;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined1 auStack_a8 [16];
  undefined1 auStack_98 [16];
  undefined1 uStack_88;
  undefined1 auStack_80 [16];
  undefined1 auStack_70 [16];
  undefined1 uStack_60;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  uVar3 = unnamed_function_7012(param2,0);
  uStack_2c = 2;
  uStack_30 = 0x146670;
  uStack_1b8 = 0x200146670;
  uVar4 = unnamed_function_7014(uVar3,&uStack_1b8);
  dVar7 = unnamed_function_5753(uVar4);
  unnamed_function_8375(&uStack_28,dVar7);
  if ((char)uStack_28 == '\x05') {
    uStack_40 = 4;
    uStack_44 = 0x130738;
    uStack_1c0 = 0x400130738;
    pcVar5 = (char *)unnamed_function_7014(&uStack_28,&uStack_1c0);
    uStack_198._0_4_ = (uint)(uint3)uStack_198;
    auStack_1a0[0] = auStack_1a0[0] & 0xffffff00;
    puVar9 = *(uint **)(pcVar5 + 0x10);
    if (*pcVar5 != '\x03') {
      puVar9 = auStack_1a0;
    }
    if (*(char *)((int)puVar9 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_e0,*puVar9,puVar9[1]);
    }
    else {
      uStack_d8 = puVar9[2];
      uStack_e0 = *(undefined8 *)puVar9;
    }
    uStack_48 = 4;
    uStack_4c = 0x1353f1;
    uStack_1c8 = 0x4001353f1;
    uVar4 = unnamed_function_7014(uVar3,&uStack_1c8);
    unnamed_function_8943(&uStack_3c,&uStack_e0,uVar4);
    if ((int)uStack_d8 < 0) {
      unnamed_function_14769((undefined4)uStack_e0);
    }
    uStack_50 = 10;
    uStack_54 = 0x142d1c;
    uStack_1d0 = 0xa00142d1c;
    uVar4 = unnamed_function_7014(uVar3,&uStack_1d0);
    iVar6 = unnamed_function_5749(uVar4);
    if (iVar6 == 0) {
      dVar7 = unnamed_function_5753(uVar4);
    }
    else {
      lVar8 = unnamed_function_5751(uVar4);
      dVar7 = (double)lVar8;
    }
    uVar4 = unnamed_function_5280(dVar7);
    memory_fill(0,0x88,0,&uStack_e0);
    uStack_b8 = 0x1743cc;
    uStack_bc = 0x8a4;
    uStack_c8 = 0x1743cc;
    uStack_cc = 0x8a4;
    auStack_a8 = ZEXT816(0);
    auStack_98 = ZEXT816(0);
    uStack_88 = 0;
    auStack_80 = ZEXT816(0);
    auStack_70 = ZEXT816(0);
    uStack_60 = 0;
    in_register_20000004 = (undefined4)((ulonglong)dVar7 >> 0x20);
    iVar6 = unnamed_function_9054(&uStack_3c,uVar4,&uStack_e0);
    unnamed_function_8763(&uStack_e0);
    if (iVar6 == 0) {
      uStack_110 = 0;
      uStack_114 = 0x74616863;
      cStack_109 = '\x04';
      puStack_120 = (undefined8 *)export::_Znwm(0x10);
      *(undefined1 *)((int)puStack_120 + 0xe) = 0;
      *puStack_120 = CONCAT26(uRam0013fb54,uRam0013fb4e);
      *(ulonglong *)((int)puStack_120 + 6) = CONCAT62(uRam0013fb56,uRam0013fb54);
      lStack_11c = -0x7fffffeffffffff2;
      uStack_190 = 0;
      uStack_198 = 0x4010000000000000;
      auStack_1a0[0] = CONCAT31(auStack_1a0[0]._1_3_,2);
      _auStack_188 = ZEXT816(0);
      if (iStack_34 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_1b0,uStack_3c,uStack_38);
      }
      else {
        iStack_1a8 = iStack_34;
        uStack_1b0 = CONCAT44(uStack_38,uStack_3c);
      }
      uStack_170 = 0;
      uStack_178 = 3;
      piStack_164 = (int *)export::_Znwm(0x18);
      *piStack_164 = 0x174328;
      piStack_164[1] = 0;
      piStack_164[2] = 0;
      piStack_164[5] = iStack_1a8;
      *(undefined8 *)(piStack_164 + 3) = uStack_1b0;
      uStack_14c = 2;
      _auStack_160 = ZEXT816(0);
      uStack_1b0 = 0;
      iStack_1a8 = 0;
      piStack_168 = piStack_164 + 3;
      puStack_150 = auStack_1a0;
      uStack_1d8 = CONCAT44(2,puStack_150);
      unnamed_function_5755(auStack_148,&uStack_1d8);
      unnamed_function_8933(auStack_108,&uStack_114,&puStack_120,auStack_148);
      if ((piStack_e4 != (int *)0x0) &&
         (iVar6 = piStack_e4[1], piStack_e4[1] = iVar6 + -1, iVar6 == 0)) {
        uVar2 = CONCAT44(in_register_20000004,piStack_e4);
        (**(code **)((ulonglong)*(uint *)(*piStack_e4 + 8) * 4))(uVar2);
        in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar6 = piStack_e4[2];
        if ((iVar6 == 0) || (piStack_e4[2] = iVar6 + -1, iVar6 == 0)) {
          uVar2 = CONCAT44(in_register_20000004,piStack_e4);
          (**(code **)((ulonglong)*(uint *)(*piStack_e4 + 0x10) * 4))(uVar2);
          in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      if ((piStack_ec != (int *)0x0) &&
         (iVar6 = piStack_ec[1], piStack_ec[1] = iVar6 + -1, iVar6 == 0)) {
        uVar2 = CONCAT44(in_register_20000004,piStack_ec);
        (**(code **)((ulonglong)*(uint *)(*piStack_ec + 8) * 4))(uVar2);
        in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar6 = piStack_ec[2];
        if ((iVar6 == 0) || (piStack_ec[2] = iVar6 + -1, iVar6 == 0)) {
          uVar2 = CONCAT44(in_register_20000004,piStack_ec);
          (**(code **)((ulonglong)*(uint *)(*piStack_ec + 0x10) * 4))(uVar2);
          in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      if ((piStack_f4 != (int *)0x0) &&
         (iVar6 = piStack_f4[1], piStack_f4[1] = iVar6 + -1, iVar6 == 0)) {
        uVar2 = CONCAT44(in_register_20000004,piStack_f4);
        (**(code **)((ulonglong)*(uint *)(*piStack_f4 + 8) * 4))(uVar2);
        in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar6 = piStack_f4[2];
        if ((iVar6 == 0) || (piStack_f4[2] = iVar6 + -1, iVar6 == 0)) {
          uVar2 = CONCAT44(in_register_20000004,piStack_f4);
          (**(code **)((ulonglong)*(uint *)(*piStack_f4 + 0x10) * 4))(uVar2);
          in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      if ((piStack_124 != (int *)0x0) &&
         (iVar6 = piStack_124[1], piStack_124[1] = iVar6 + -1, iVar6 == 0)) {
        uVar2 = CONCAT44(in_register_20000004,piStack_124);
        (**(code **)((ulonglong)*(uint *)(*piStack_124 + 8) * 4))(uVar2);
        in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar6 = piStack_124[2];
        if ((iVar6 == 0) || (piStack_124[2] = iVar6 + -1, iVar6 == 0)) {
          uVar2 = CONCAT44(in_register_20000004,piStack_124);
          (**(code **)((ulonglong)*(uint *)(*piStack_124 + 0x10) * 4))(uVar2);
          in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      if ((piStack_12c != (int *)0x0) &&
         (iVar6 = piStack_12c[1], piStack_12c[1] = iVar6 + -1, iVar6 == 0)) {
        uVar2 = CONCAT44(in_register_20000004,piStack_12c);
        (**(code **)((ulonglong)*(uint *)(*piStack_12c + 8) * 4))(uVar2);
        in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar6 = piStack_12c[2];
        if ((iVar6 == 0) || (piStack_12c[2] = iVar6 + -1, iVar6 == 0)) {
          uVar2 = CONCAT44(in_register_20000004,piStack_12c);
          (**(code **)((ulonglong)*(uint *)(*piStack_12c + 0x10) * 4))(uVar2);
          in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      if ((piStack_134 != (int *)0x0) &&
         (iVar6 = piStack_134[1], piStack_134[1] = iVar6 + -1, iVar6 == 0)) {
        uVar2 = CONCAT44(in_register_20000004,piStack_134);
        (**(code **)((ulonglong)*(uint *)(*piStack_134 + 8) * 4))(uVar2);
        in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar6 = piStack_134[2];
        if ((iVar6 == 0) || (piStack_134[2] = iVar6 + -1, iVar6 == 0)) {
          uVar2 = CONCAT44(in_register_20000004,piStack_134);
          (**(code **)((ulonglong)*(uint *)(*piStack_134 + 0x10) * 4))(uVar2);
          in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      piVar1 = piStack_154;
      if ((piStack_154 != (int *)0x0) &&
         (iVar6 = piStack_154[1], piStack_154[1] = iVar6 + -1, iVar6 == 0)) {
        uVar2 = CONCAT44(in_register_20000004,piStack_154);
        (**(code **)((ulonglong)*(uint *)(*piStack_154 + 8) * 4))(uVar2);
        in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar6 = piVar1[2];
        if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
          uVar2 = CONCAT44(in_register_20000004,piVar1);
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
          in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      uVar4 = auStack_160._4_4_;
      if (((int *)auStack_160._4_4_ != (int *)0x0) &&
         (iVar6 = *(int *)(auStack_160._4_4_ + 4), *(int *)(auStack_160._4_4_ + 4) = iVar6 + -1,
         iVar6 == 0)) {
        uVar2 = CONCAT44(in_register_20000004,auStack_160._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_160._4_4_ + 8) * 4))(uVar2);
        in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar6 = *(int *)(uVar4 + 8);
        if ((iVar6 == 0) || (*(int *)(uVar4 + 8) = iVar6 + -1, iVar6 == 0)) {
          uVar2 = CONCAT44(in_register_20000004,uVar4);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar2);
          in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      piVar1 = piStack_164;
      if ((piStack_164 != (int *)0x0) &&
         (iVar6 = piStack_164[1], piStack_164[1] = iVar6 + -1, iVar6 == 0)) {
        uVar2 = CONCAT44(in_register_20000004,piStack_164);
        (**(code **)((ulonglong)*(uint *)(*piStack_164 + 8) * 4))(uVar2);
        in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar6 = piVar1[2];
        if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
          uVar2 = CONCAT44(in_register_20000004,piVar1);
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
          in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      piVar1 = piStack_17c;
      if ((piStack_17c != (int *)0x0) &&
         (iVar6 = piStack_17c[1], piStack_17c[1] = iVar6 + -1, iVar6 == 0)) {
        uVar2 = CONCAT44(in_register_20000004,piStack_17c);
        (**(code **)((ulonglong)*(uint *)(*piStack_17c + 8) * 4))(uVar2);
        in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar6 = piVar1[2];
        if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
          uVar2 = CONCAT44(in_register_20000004,piVar1);
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
          in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      uVar4 = auStack_188._4_4_;
      if (((int *)auStack_188._4_4_ != (int *)0x0) &&
         (iVar6 = *(int *)(auStack_188._4_4_ + 4), *(int *)(auStack_188._4_4_ + 4) = iVar6 + -1,
         iVar6 == 0)) {
        uVar2 = CONCAT44(in_register_20000004,auStack_188._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_188._4_4_ + 8) * 4))(uVar2);
        in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar6 = *(int *)(uVar4 + 8);
        if ((iVar6 == 0) || (*(int *)(uVar4 + 8) = iVar6 + -1, iVar6 == 0)) {
          uVar2 = CONCAT44(in_register_20000004,uVar4);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar2);
          in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      piVar1 = uStack_190._4_4_;
      if ((uStack_190._4_4_ != (int *)0x0) &&
         (iVar6 = uStack_190._4_4_[1], uStack_190._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
        uVar2 = CONCAT44(in_register_20000004,uStack_190._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_190._4_4_ + 8) * 4))(uVar2);
        in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar6 = piVar1[2];
        if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
          uVar2 = CONCAT44(in_register_20000004,piVar1);
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
          in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      if (iStack_1a8 < 0) {
        unnamed_function_14769((undefined4)uStack_1b0);
      }
      if (lStack_11c < 0) {
        unnamed_function_14769(puStack_120);
      }
      if (cStack_109 < '\0') {
        unnamed_function_14769(uStack_114);
      }
    }
    if (iStack_34 < 0) {
      unnamed_function_14769(uStack_3c);
    }
  }
  if ((piStack_4 != (int *)0x0) && (iVar6 = piStack_4[1], piStack_4[1] = iVar6 + -1, iVar6 == 0)) {
    uVar2 = CONCAT44(in_register_20000004,piStack_4);
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar2);
    in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar6 = piStack_4[2];
    if ((iVar6 == 0) || (piStack_4[2] = iVar6 + -1, iVar6 == 0)) {
      uVar2 = CONCAT44(in_register_20000004,piStack_4);
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(uVar2);
      in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  if ((piStack_c != (int *)0x0) && (iVar6 = piStack_c[1], piStack_c[1] = iVar6 + -1, iVar6 == 0)) {
    uVar2 = CONCAT44(in_register_20000004,piStack_c);
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar2);
    in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar6 = piStack_c[2];
    if ((iVar6 == 0) || (piStack_c[2] = iVar6 + -1, iVar6 == 0)) {
      uVar2 = CONCAT44(in_register_20000004,piStack_c);
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(uVar2);
      in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  if ((piStack_14 != (int *)0x0) && (iVar6 = piStack_14[1], piStack_14[1] = iVar6 + -1, iVar6 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))
              (CONCAT44(in_register_20000004,piStack_14));
    iVar6 = piStack_14[2];
    if ((iVar6 == 0) || (piStack_14[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
    }
  }
  auStack_1a0[1] = 5;
  auStack_1a0[0] = 0x145ee4;
  uStack_1e0 = 0x500145ee4;
  uVar4 = unnamed_function_7014(uVar3,&uStack_1e0);
  iVar6 = unnamed_function_7010(uVar4);
  if (iVar6 != 0) {
    uStack_24 = 5;
    uStack_28 = 0x145ee4;
    uStack_1e8 = 0x500145ee4;
    uVar3 = unnamed_function_7014(uVar3,&uStack_1e8);
    unnamed_function_5761(&uStack_e0,uVar3);
    unnamed_function_9296(&uStack_e0);
    if ((int)uStack_d8 < 0) {
      unnamed_function_14769((undefined4)uStack_e0);
    }
  }
  return;
}



/* F8866   WASM index 8866  Address 0x80891fd1 */

void unnamed_function_8866(undefined4 param1,undefined4 param2)

{
  undefined4 param2_00;
  undefined4 auStack_c [2];
  char cStack_1;
  
  param2_00 = unnamed_function_7012(param2,0);
  unnamed_function_5761(auStack_c,param2_00);
  unnamed_function_9296(auStack_c);
  if (cStack_1 < '\0') {
    unnamed_function_14769(auStack_c[0]);
  }
  return;
}



/* F8867   WASM index 8867  Address 0x80892015 */

void unnamed_function_8867(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  int iVar1;
  
  iVar1 = *param2;
  if ((*(int *)(iVar1 + 4) != 0) && (*(int *)(*(int *)(iVar1 + 4) + 4) != -1)) {
    (**(code **)((ulonglong)*(uint *)(iVar1 + 0x10) * 4))(iVar1 + 8,param3);
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F8868   WASM index 8868  Address 0x8089207c */

void unnamed_function_8868(undefined4 *param1)

{
  unnamed_function_8870(*param1,1);
  return;
}



/* F8869   WASM index 8869  Address 0x80892089 */

void unnamed_function_8869(undefined4 *param1)

{
  unnamed_function_8870(*param1,0);
  return;
}



/* F8870   WASM index 8870  Address 0x80892097 */

void unnamed_function_8870(undefined1 (*param1) [16],uint param2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 uStack_c0;
  undefined1 auStack_b8 [16];
  undefined4 uStack_a8;
  int *piStack_a4;
  undefined4 uStack_a0;
  int *piStack_9c;
  undefined4 uStack_98;
  int *piStack_94;
  undefined1 uStack_90;
  double dStack_88;
  undefined8 uStack_80;
  undefined1 auStack_78 [12];
  int *piStack_6c;
  undefined1 *puStack_68;
  undefined4 uStack_64;
  undefined1 auStack_60 [20];
  int *piStack_4c;
  int *piStack_44;
  int *piStack_3c;
  undefined8 *puStack_34;
  longlong lStack_30;
  undefined1 auStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  puStack_34 = (undefined8 *)export::_Znwm(0x10);
  *(undefined1 *)((int)puStack_34 + 0xe) = 0;
  *puStack_34 = CONCAT26(uRam00137877,uRam00137871);
  *(ulonglong *)((int)puStack_34 + 6) = CONCAT62(uRam00137879,uRam00137877);
  lStack_30 = -0x7fffffeffffffff2;
  auStack_b8 = *param1;
  uStack_a8 = *(undefined4 *)param1[1];
  piStack_a4 = *(int **)(param1[1] + 4);
  if (piStack_a4 != (int *)0x0) {
    piStack_a4[1] = piStack_a4[1] + 1;
  }
  uStack_a0 = *(undefined4 *)(param1[1] + 8);
  piStack_9c = *(int **)(param1[1] + 0xc);
  if (piStack_9c != (int *)0x0) {
    piStack_9c[1] = piStack_9c[1] + 1;
  }
  uStack_98 = *(undefined4 *)param1[2];
  piStack_94 = *(int **)(param1[2] + 4);
  if (piStack_94 != (int *)0x0) {
    piStack_94[1] = piStack_94[1] + 1;
  }
  uStack_64 = 2;
  uStack_80 = 0;
  uStack_90 = 1;
  _auStack_78 = ZEXT816(0);
  dStack_88 = (double)param2;
  puStack_68 = auStack_b8;
  uStack_c0 = CONCAT44(2,puStack_68);
  unnamed_function_5755(auStack_60,&uStack_c0);
  unnamed_function_8932(auStack_28,&puStack_34,auStack_60);
  if ((piStack_4 != (int *)0x0) && (iVar3 = piStack_4[1], piStack_4[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar3 = piStack_4[2];
    if ((iVar3 == 0) || (piStack_4[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
    }
  }
  if ((piStack_c != (int *)0x0) && (iVar3 = piStack_c[1], piStack_c[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
    iVar3 = piStack_c[2];
    if ((iVar3 == 0) || (piStack_c[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(piStack_c);
    }
  }
  if ((piStack_14 != (int *)0x0) && (iVar3 = piStack_14[1], piStack_14[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar3 = piStack_14[2];
    if ((iVar3 == 0) || (piStack_14[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
    }
  }
  if ((piStack_3c != (int *)0x0) && (iVar3 = piStack_3c[1], piStack_3c[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
    iVar3 = piStack_3c[2];
    if ((iVar3 == 0) || (piStack_3c[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_3c + 0x10) * 4))(piStack_3c);
    }
  }
  if ((piStack_44 != (int *)0x0) && (iVar3 = piStack_44[1], piStack_44[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
    iVar3 = piStack_44[2];
    if ((iVar3 == 0) || (piStack_44[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_44 + 0x10) * 4))(piStack_44);
    }
  }
  if ((piStack_4c != (int *)0x0) && (iVar3 = piStack_4c[1], piStack_4c[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
    iVar3 = piStack_4c[2];
    if ((iVar3 == 0) || (piStack_4c[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4c + 0x10) * 4))(piStack_4c);
    }
  }
  piVar1 = piStack_6c;
  if ((piStack_6c != (int *)0x0) && (iVar3 = piStack_6c[1], piStack_6c[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(piStack_6c);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  uVar2 = auStack_78._4_4_;
  if (((int *)auStack_78._4_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_78._4_4_ + 4), *(int *)(auStack_78._4_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_78._4_4_ + 8) * 4))(auStack_78._4_4_);
    iVar3 = *(int *)(uVar2 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar2 + 8) = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  piVar1 = uStack_80._4_4_;
  if ((uStack_80._4_4_ != (int *)0x0) &&
     (iVar3 = uStack_80._4_4_[1], uStack_80._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_80._4_4_ + 8) * 4))(uStack_80._4_4_);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piStack_94;
  if ((piStack_94 != (int *)0x0) && (iVar3 = piStack_94[1], piStack_94[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_94 + 8) * 4))(piStack_94);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piStack_9c;
  if ((piStack_9c != (int *)0x0) && (iVar3 = piStack_9c[1], piStack_9c[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_9c + 8) * 4))(piStack_9c);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piStack_a4;
  if ((piStack_a4 != (int *)0x0) && (iVar3 = piStack_a4[1], piStack_a4[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 8) * 4))(piStack_a4);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  if (lStack_30 < 0) {
    unnamed_function_14769(puStack_34);
  }
  return;
}



/* F8871   WASM index 8871  Address 0x808925f5 */

void unnamed_function_8871(undefined4 *param1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined8 uStack_110;
  undefined1 auStack_108 [16];
  undefined1 auStack_f8 [16];
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined1 auStack_d0 [8];
  undefined1 auStack_c8 [16];
  undefined1 auStack_b8 [4];
  undefined1 auStack_b4 [12];
  undefined8 *puStack_a8;
  longlong lStack_a4;
  undefined4 uStack_9c;
  undefined1 uStack_98;
  char cStack_91;
  undefined1 auStack_90 [8];
  undefined1 auStack_88 [16];
  undefined1 auStack_78 [12];
  int *piStack_6c;
  undefined1 *puStack_68;
  undefined4 uStack_64;
  undefined8 uStack_60;
  undefined1 auStack_58 [16];
  undefined1 auStack_48 [16];
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 auStack_30 [20];
  int *piStack_1c;
  int *piStack_14;
  int *piStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  puVar3 = (undefined4 *)*param1;
  uStack_4 = 0xf;
  uStack_8 = 0x1412bb;
  uStack_d8 = 0xf001412bb;
  iVar2 = unnamed_function_5358(*puVar3,&uStack_d8);
  if (iVar2 != 0) {
    uStack_34 = 0xf;
    uStack_38 = 0x1412bb;
    uStack_64 = 1;
    uVar4 = *puVar3;
    auStack_90[0] = 1;
    auStack_88 = ZEXT816(0);
    _auStack_78 = ZEXT816(0);
    puStack_68 = auStack_90;
    uStack_e0 = CONCAT44(1,puStack_68);
    unnamed_function_5755(&uStack_60,&uStack_e0);
    uStack_e8 = CONCAT44(uStack_34,uStack_38);
    uStack_110 = uStack_60;
    auStack_108 = auStack_58;
    auStack_f8 = auStack_48;
    unnamed_function_5359(auStack_30,uVar4,&uStack_e8,&uStack_110);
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
    if ((piStack_1c != (int *)0x0) &&
       (iVar2 = piStack_1c[1], piStack_1c[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
      iVar2 = piStack_1c[2];
      if ((iVar2 == 0) || (piStack_1c[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(piStack_1c);
      }
    }
    piVar1 = piStack_6c;
    if ((piStack_6c != (int *)0x0) &&
       (iVar2 = piStack_6c[1], piStack_6c[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(piStack_6c);
      iVar2 = piVar1[2];
      if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    uVar4 = auStack_78._4_4_;
    if (((int *)auStack_78._4_4_ != (int *)0x0) &&
       (iVar2 = *(int *)(auStack_78._4_4_ + 4), *(int *)(auStack_78._4_4_ + 4) = iVar2 + -1,
       iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_78._4_4_ + 8) * 4))(auStack_78._4_4_);
      iVar2 = *(int *)(uVar4 + 8);
      if ((iVar2 == 0) || (*(int *)(uVar4 + 8) = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
      }
    }
    uVar4 = auStack_88._12_4_;
    if (((int *)auStack_88._12_4_ != (int *)0x0) &&
       (iVar2 = *(int *)(auStack_88._12_4_ + 4), *(int *)(auStack_88._12_4_ + 4) = iVar2 + -1,
       iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_88._12_4_ + 8) * 4))(auStack_88._12_4_);
      iVar2 = *(int *)(uVar4 + 8);
      if ((iVar2 == 0) || (*(int *)(uVar4 + 8) = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
      }
    }
  }
  uStack_98 = 0;
  uStack_9c = 0x74616863;
  cStack_91 = '\x04';
  puStack_a8 = (undefined8 *)export::_Znwm(0x10);
  *(undefined1 *)((int)puStack_a8 + 0xc) = 0;
  *puStack_a8 = uRam0013cff3;
  *(undefined4 *)(puStack_a8 + 1) = uRam0013cffb;
  lStack_a4 = -0x7fffffeffffffff4;
  _auStack_b8 = ZEXT816(0);
  auStack_c8 = ZEXT816(0);
  auStack_d0[0] = 4;
  puVar3 = (undefined4 *)export::_Znwm(0x18);
  puVar3[5] = 0;
  *puVar3 = 0x1743b8;
  *(undefined1 (*) [16])(puVar3 + 1) = ZEXT816(0);
  auStack_b4._0_4_ = puVar3;
  auStack_b8 = (undefined1  [4])(puVar3 + 3);
  unnamed_function_8933(auStack_90,&uStack_9c,&puStack_a8,auStack_d0);
  piVar1 = piStack_6c;
  if ((piStack_6c != (int *)0x0) && (iVar2 = piStack_6c[1], piStack_6c[1] = iVar2 + -1, iVar2 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(piStack_6c);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  uVar4 = auStack_78._4_4_;
  if (((int *)auStack_78._4_4_ != (int *)0x0) &&
     (iVar2 = *(int *)(auStack_78._4_4_ + 4), *(int *)(auStack_78._4_4_ + 4) = iVar2 + -1,
     iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_78._4_4_ + 8) * 4))(auStack_78._4_4_);
    iVar2 = *(int *)(uVar4 + 8);
    if ((iVar2 == 0) || (*(int *)(uVar4 + 8) = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
    }
  }
  uVar4 = auStack_88._12_4_;
  if (((int *)auStack_88._12_4_ != (int *)0x0) &&
     (iVar2 = *(int *)(auStack_88._12_4_ + 4), *(int *)(auStack_88._12_4_ + 4) = iVar2 + -1,
     iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_88._12_4_ + 8) * 4))(auStack_88._12_4_);
    iVar2 = *(int *)(uVar4 + 8);
    if ((iVar2 == 0) || (*(int *)(uVar4 + 8) = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
    }
  }
  uVar4 = auStack_b4._8_4_;
  if (((int *)auStack_b4._8_4_ != (int *)0x0) &&
     (iVar2 = *(int *)(auStack_b4._8_4_ + 4), *(int *)(auStack_b4._8_4_ + 4) = iVar2 + -1,
     iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_b4._8_4_ + 8) * 4))(auStack_b4._8_4_);
    iVar2 = *(int *)(uVar4 + 8);
    if ((iVar2 == 0) || (*(int *)(uVar4 + 8) = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
    }
  }
  uVar4 = auStack_b4._0_4_;
  if (((int *)auStack_b4._0_4_ != (int *)0x0) &&
     (iVar2 = *(int *)(auStack_b4._0_4_ + 4), *(int *)(auStack_b4._0_4_ + 4) = iVar2 + -1,
     iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_b4._0_4_ + 8) * 4))(auStack_b4._0_4_);
    iVar2 = *(int *)(uVar4 + 8);
    if ((iVar2 == 0) || (*(int *)(uVar4 + 8) = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
    }
  }
  uVar4 = auStack_c8._12_4_;
  if (((int *)auStack_c8._12_4_ != (int *)0x0) &&
     (iVar2 = *(int *)(auStack_c8._12_4_ + 4), *(int *)(auStack_c8._12_4_ + 4) = iVar2 + -1,
     iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c8._12_4_ + 8) * 4))(auStack_c8._12_4_);
    iVar2 = *(int *)(uVar4 + 8);
    if ((iVar2 == 0) || (*(int *)(uVar4 + 8) = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
    }
  }
  if (lStack_a4 < 0) {
    unnamed_function_14769(puStack_a8);
  }
  if (cStack_91 < '\0') {
    unnamed_function_14769(uStack_9c);
  }
  return;
}



/* F8872   WASM index 8872  Address 0x80892c25 */

undefined1 (*) [16] unnamed_function_8872(void)

{
  undefined1 (*pauVar1) [16];
  
  pauVar1 = (undefined1 (*) [16])export::_Znwm(0x2c);
  *pauVar1 = ZEXT816(0);
  *(undefined4 *)(pauVar1[2] + 8) = 0;
  *(undefined8 *)pauVar1[2] = 0;
  pauVar1[1] = ZEXT816(0);
  *(undefined4 *)*pauVar1 = 0x1c7ad0;
  return pauVar1;
}



/* F8873   WASM index 8873  Address 0x80892c79 */

void unnamed_function_8873(int param1,undefined4 param2)

{
  undefined4 uVar1;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xe;
  uStack_8 = 0x13ab46;
  uStack_10 = 0xe0013ab46;
  uVar1 = unnamed_function_7014(param2,&uStack_10);
  uVar1 = unnamed_function_7010(uVar1);
  *(char *)(param1 + 0x29) = (char)uVar1;
  return;
}



/* F8874   WASM index 8874  Address 0x80892cb9 */

void unnamed_function_8874(undefined1 (*param1) [16],int param2,int *param3,undefined4 param4)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar4 = (int)*(char *)((int)param3 + 0xb);
  iVar2 = param3[1];
  if (-1 < iVar4) {
    iVar2 = iVar4;
  }
  if (iVar2 == 4) {
    piVar3 = (int *)*param3;
    if (-1 < iVar4) {
      piVar3 = param3;
    }
    if (*piVar3 == 0x7065656b) {
      uStack_4 = 2;
      uStack_8 = 0x13a1d1;
      uStack_10 = 0x20013a1d1;
      uVar1 = unnamed_function_7014(param4,&uStack_10);
      uVar1 = unnamed_function_7010(uVar1);
      *(undefined8 *)param1[1] = 0;
      *(undefined8 *)(*param1 + 8) = 0x3ff0000000000000;
      (*param1)[0] = 1;
      *(char *)(param2 + 0x29) = (char)uVar1;
      *(undefined1 (*) [16])(param1[1] + 8) = ZEXT816(0);
      return;
    }
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F8875   WASM index 8875  Address 0x80892d9f */

uint unnamed_function_8875(int param1)

{
  return (uint)*(byte *)(param1 + 0x29);
}



/* F8876   WASM index 8876  Address 0x80892da8 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void unnamed_function_8876(undefined4 param1,undefined4 param2)

{
  undefined8 *puVar1;
  uint uVar2;
  undefined8 *puVar3;
  int iVar4;
  undefined8 *puVar5;
  undefined8 *param1_00;
  uint uVar6;
  uint uVar7;
  undefined8 uStack_1c;
  undefined4 uStack_14;
  undefined8 *puStack_c;
  undefined8 *puStack_8;
  undefined1 uStack_4;
  
  if (cRam001f10f8 == '\0') {
    piRam001f10ec = &uRam001f10f0;
    uRam001f10f0 = 0;
    unnamed_function_14685(0x2674);
    cRam001f10f8 = '\x01';
  }
  uVar2 = unnamed_function_14745(param1);
  if (0x7fffffee < uVar2) {
    unnamed_function_209();
    do {
      halt_trap();
    } while( true );
  }
  if (uVar2 < 0xb) {
    uStack_14 = CONCAT13((char)uVar2,(undefined3)uStack_14);
    puVar3 = &uStack_1c;
  }
  else {
    puVar3 = (undefined8 *)export::_Znwm((uVar2 & 0x7ffffff0) + 0x10);
    uStack_14 = (uVar2 & 0x7ffffff0) + 0x80000010;
    uStack_1c = CONCAT44(uVar2,puVar3);
  }
  if (uVar2 != 0) {
    memory_copy(0,0,uVar2,param1,puVar3);
  }
  *(undefined1 *)(uVar2 + (int)puVar3) = 0;
  puStack_c = &uStack_1c;
  if ((undefined8 *)uRam001f10f0 == (undefined8 *)0x0) {
    puVar1 = &uRam001f10f0;
    puVar3 = &uRam001f10f0;
  }
  else {
    uVar6 = (uint)uStack_14._3_1_;
    uVar2 = uStack_1c._4_4_;
    if (-1 < (int)uVar6) {
      uVar2 = uVar6;
    }
    puVar5 = (undefined8 *)uRam001f10f0;
    param1_00 = (undefined8 *)uStack_1c;
    if (-1 < (int)uVar6) {
      param1_00 = puStack_c;
    }
    do {
      while( true ) {
        puVar3 = puVar5;
        uVar6 = (uint)*(char *)((int)puVar3 + 0x1b);
        puVar1 = *(undefined8 **)(puVar3 + 2);
        if (-1 < (int)uVar6) {
          puVar1 = puVar3 + 2;
        }
        uVar7 = *(uint *)((int)puVar3 + 0x14);
        if (-1 < (int)uVar6) {
          uVar7 = uVar6;
        }
        uVar6 = uVar7;
        if (uVar2 <= uVar7) {
          uVar6 = uVar2;
        }
        iVar4 = unnamed_function_14743(param1_00,puVar1,uVar6);
        if (iVar4 != 0) break;
        if (uVar7 == uVar2) {
          uStack_4 = 0;
          goto code_r0x80892fb4;
        }
        if (uVar7 <= uVar2) goto code_r0x80892f12;
code_r0x80892f25:
        puVar5 = *(undefined8 **)puVar3;
        puVar1 = puVar3;
        if (*(undefined8 **)puVar3 == (undefined8 *)0x0) goto code_r0x80892f34;
      }
      if (iVar4 < 0) goto code_r0x80892f25;
code_r0x80892f12:
      puVar5 = *(undefined8 **)((int)puVar3 + 4);
    } while (*(undefined8 **)((int)puVar3 + 4) != (undefined8 *)0x0);
    puVar1 = (undefined8 *)((int)puVar3 + 4);
  }
code_r0x80892f34:
  puVar5 = (undefined8 *)export::_Znwm(0x20);
  *(int *)(puVar5 + 3) = uStack_14;
  puVar5[2] = uStack_1c;
  uStack_1c = 0;
  uStack_14 = 0;
  *puVar5 = 0;
  *(undefined8 **)puVar1 = puVar5;
  *(undefined4 *)((int)puVar5 + 0x1c) = 0;
  *(undefined8 **)(puVar5 + 1) = puVar3;
  puVar3 = *(undefined8 **)piRam001f10ec;
  if (*(undefined8 **)piRam001f10ec == (undefined8 *)0x0) {
    puVar3 = piRam001f10ec;
  }
  piRam001f10ec = puVar3;
  unnamed_function_395((undefined8 *)uRam001f10f0,puVar5);
  uRam001f10f0 = CONCAT44(uRam001f10f0._4_4_ + 1,(undefined8 *)uRam001f10f0);
  uStack_4 = 1;
  puVar3 = puVar5;
code_r0x80892fb4:
  *(undefined4 *)((int)puVar3 + 0x1c) = param2;
  if (uStack_14 < 0) {
    puStack_8 = puVar3;
    unnamed_function_14769((undefined8 *)uStack_1c);
  }
  return;
}



/* F8877   WASM index 8877  Address 0x80892ff0 */

void unnamed_function_8877(undefined4 param1)

{
  undefined4 uStack_4;
  
  uStack_4 = 0x1f10ec;
  unnamed_function_8907(&uStack_4,uRam001f10f0);
  return;
}



/* F8878   WASM index 8878  Address 0x80893024 */

undefined4 unnamed_function_8878(int *param1)

{
  int *piVar1;
  int iVar2;
  int *param2;
  int param3;
  int iVar3;
  int iVar4;
  int iVar5;
  
  if (cRam001f1108 == '\0') {
    unnamed_function_14685(0x2675);
    cRam001f1108 = '\x01';
  }
  if (iRam001f1100 != 0) {
    iVar2 = iRam001f1100 << 2;
    iVar4 = (int)*(char *)((int)param1 + 0xb);
    param2 = (int *)*param1;
    if (-1 < iVar4) {
      param2 = param1;
    }
    piVar1 = piRam001f10fc;
    param3 = param1[1];
    if (-1 < iVar4) {
      param3 = iVar4;
    }
    do {
      iVar3 = *piVar1;
      iVar5 = (int)*(char *)(iVar3 + 0xf);
      iVar4 = *(int *)(iVar3 + 8);
      if (-1 < iVar5) {
        iVar4 = iVar5;
      }
      if (param3 == iVar4) {
        iVar4 = *(int *)(iVar3 + 4);
        if (-1 < iVar5) {
          iVar4 = iVar3 + 4;
        }
        iVar4 = unnamed_function_14743(iVar4,param2,param3);
        if (iVar4 == 0) {
          return iVar3;
        }
      }
      piVar1 = piVar1 + 1;
      iVar2 = iVar2 + -4;
    } while (iVar2 != 0);
  }
  return 0;
}



/* F8879   WASM index 8879  Address 0x808930d9 */

void unnamed_function_8879(undefined4 param1)

{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  
  piVar1 = piRam001f10fc;
  if (piRam001f10fc != (int *)0x0) {
    if (iRam001f1100 != 0) {
      piVar5 = piRam001f10fc + iRam001f1100;
      uVar2 = iRam001f1100 * 4 - 4;
      if ((uVar2 & 4) == 0) {
        piVar5 = piVar5 + -1;
        piVar3 = (int *)*piVar5;
        *piVar5 = 0;
        if (piVar3 != (int *)0x0) {
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 4) * 4))(piVar3);
        }
      }
      if (uVar2 != 0) {
        do {
          piVar3 = piVar5 + -2;
          piVar4 = (int *)piVar5[-1];
          piVar5[-1] = 0;
          if (piVar4 != (int *)0x0) {
            (**(code **)((ulonglong)*(uint *)(*piVar4 + 4) * 4))(piVar4);
          }
          piVar5 = (int *)*piVar3;
          *piVar3 = 0;
          if (piVar5 != (int *)0x0) {
            (**(code **)((ulonglong)*(uint *)(*piVar5 + 4) * 4))(piVar5);
          }
          piVar5 = piVar3;
        } while (piVar3 != piVar1);
      }
    }
    iRam001f1100 = (int)piVar1 - (int)piRam001f10fc >> 2;
    unnamed_function_14769(piRam001f10fc);
  }
  return;
}



/* F8880   WASM index 8880  Address 0x808931c5 */

undefined4 unnamed_function_8880(int param1,int param2,int param3)

{
  undefined4 ***pppuVar1;
  int *piVar2;
  int iVar3;
  undefined4 ****ppppuVar4;
  undefined4 uVar5;
  undefined4 **ppuVar6;
  undefined2 *puVar7;
  int iVar8;
  undefined1 uVar9;
  undefined1 uVar10;
  undefined2 uVar11;
  undefined4 *puStack_34;
  undefined4 ***pppuStack_30;
  undefined4 *puStack_2c;
  undefined1 auStack_28 [16];
  undefined8 uStack_18;
  int *piStack_10;
  int *piStack_c;
  undefined4 **ppuStack_4;
  
  iVar3 = unnamed_function_10541(0,param2);
  *(undefined2 *)(iVar3 + 0x4c) = 0x101;
  *(int *)(iVar3 + 0x104) = *(int *)(param1 + 0x14) + param3 * 1000;
  uStack_18 = 0;
  auStack_28 = ZEXT216(0);
  pppuStack_30 = (undefined4 ***)CONCAT31(pppuStack_30._1_3_,5);
  piStack_c = (int *)export::_Znwm(0x18);
  piStack_c[5] = 0;
  *piStack_c = 0x174360;
  *(undefined1 (*) [16])(piStack_c + 1) = ZEXT216(0);
  piStack_10 = piStack_c + 3;
  unnamed_function_240(iVar3 + 0x2c0,&pppuStack_30);
  piVar2 = piStack_c;
  if ((piStack_c != (int *)0x0) && (iVar8 = piStack_c[1], piStack_c[1] = iVar8 + -1, iVar8 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
    iVar8 = piVar2[2];
    if ((iVar8 == 0) || (piVar2[2] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = uStack_18._4_4_;
  if ((uStack_18._4_4_ != (int *)0x0) &&
     (iVar8 = uStack_18._4_4_[1], uStack_18._4_4_[1] = iVar8 + -1, iVar8 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_18._4_4_ + 8) * 4))(uStack_18._4_4_);
    iVar8 = piVar2[2];
    if ((iVar8 == 0) || (piVar2[2] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  uVar5 = auStack_28._12_4_;
  if (((int *)auStack_28._12_4_ != (int *)0x0) &&
     (iVar8 = *(int *)(auStack_28._12_4_ + 4), *(int *)(auStack_28._12_4_ + 4) = iVar8 + -1,
     iVar8 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_28._12_4_ + 8) * 4))(auStack_28._12_4_);
    iVar8 = *(int *)(uVar5 + 8);
    if ((iVar8 == 0) || (*(int *)(uVar5 + 8) = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar5);
    }
  }
  unnamed_function_11196(iVar3);
  puStack_34 = (undefined4 *)unnamed_function_10542(uRam001f10e8,iVar3);
  ppuStack_4 = (undefined4 **)(*(int *)(param1 + 0x1c) + *(int *)(param1 + 0x20) * 4);
  auStack_28._0_4_ = param1 + 0x1c;
  puStack_2c = &puStack_34;
  pppuStack_30 = &ppuStack_4;
  if (*(int *)(param1 + 0x20) == *(int *)(param1 + 0x24)) {
    unnamed_function_350(&pppuStack_30);
    uVar9 = SUB41(ppuStack_4,0);
    uVar10 = (undefined1)((uint)ppuStack_4 >> 8);
    uVar11 = (undefined2)((uint)ppuStack_4 >> 0x10);
  }
  else {
    *ppuStack_4 = puStack_34;
    pppuVar1 = (undefined4 ***)ppuStack_4 + 1;
    uVar9 = SUB41(pppuVar1,0);
    uVar10 = (undefined1)((uint)pppuVar1 >> 8);
    uVar11 = (undefined2)((uint)pppuVar1 >> 0x10);
  }
  iVar3 = CONCAT22(uVar11,CONCAT11(uVar10,uVar9)) - *(int *)(param1 + 0x1c);
  *(uint *)(param1 + 0x20) = CONCAT22((short)(iVar3 >> 0x12),(short)(iVar3 >> 2));
  iVar3 = CONCAT22(*(char *)(param2 + 0xb) >> 7,(short)*(char *)(param2 + 0xb));
  ppuVar6 = (undefined4 **)(iVar3 + 3);
  if (ppuVar6 < (undefined4 **)0x7fffffef) {
    if (ppuVar6 < (undefined4 **)0xb) {
      auStack_28[3] = (char)ppuVar6;
      ppppuVar4 = &pppuStack_30;
    }
    else {
      ppppuVar4 = (undefined4 ****)export::_Znwm(((uint)ppuVar6 & 0x7ffffff0) + 0x10);
      auStack_28._0_4_ = ((uint)ppuVar6 & 0x7ffffff0) + 0x80000010;
      pppuStack_30 = ppppuVar4;
      puStack_2c = ppuVar6;
    }
    if (iVar3 != 0) {
      memory_copy(0,0,iVar3,param2,ppppuVar4);
    }
    puVar7 = (undefined2 *)((int)ppppuVar4 + iVar3);
    *(undefined1 *)((int)puVar7 + 3) = 0;
    *(undefined1 *)(puVar7 + 1) = uRam0013a6ac;
    *puVar7 = uRam0013a6aa;
    iVar3 = unnamed_function_10541(0,&pppuStack_30);
    if (auStack_28[3] < '\0') {
      unnamed_function_14769(pppuStack_30);
    }
    *(undefined2 *)(iVar3 + 0x4c) = 0x101;
    uStack_18 = 0;
    auStack_28 = ZEXT216(0);
    pppuStack_30 = (undefined4 ***)CONCAT31(pppuStack_30._1_3_,5);
    piStack_c = (int *)export::_Znwm(0x18);
    piStack_c[5] = 0;
    *piStack_c = 0x174360;
    *(undefined1 (*) [16])(piStack_c + 1) = ZEXT216(0);
    piStack_10 = piStack_c + 3;
    unnamed_function_240(iVar3 + 0x2c0,&pppuStack_30);
    piVar2 = piStack_c;
    if ((piStack_c != (int *)0x0) && (iVar8 = piStack_c[1], piStack_c[1] = iVar8 + -1, iVar8 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
      iVar8 = piVar2[2];
      if ((iVar8 == 0) || (piVar2[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = uStack_18._4_4_;
    if ((uStack_18._4_4_ != (int *)0x0) &&
       (iVar8 = uStack_18._4_4_[1], uStack_18._4_4_[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_18._4_4_ + 8) * 4))(uStack_18._4_4_);
      iVar8 = piVar2[2];
      if ((iVar8 == 0) || (piVar2[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    uVar5 = auStack_28._12_4_;
    if (((int *)auStack_28._12_4_ != (int *)0x0) &&
       (iVar8 = *(int *)(auStack_28._12_4_ + 4), *(int *)(auStack_28._12_4_ + 4) = iVar8 + -1,
       iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_28._12_4_ + 8) * 4))(auStack_28._12_4_);
      iVar8 = *(int *)(uVar5 + 8);
      if ((iVar8 == 0) || (*(int *)(uVar5 + 8) = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar5);
      }
    }
    unnamed_function_11196(iVar3);
    uVar5 = unnamed_function_10542(puStack_34,iVar3);
    uRam001f2fd8 = 0;
    return uVar5;
  }
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F8881   WASM index 8881  Address 0x80893668 */

undefined4 unnamed_function_8881(undefined4 param1,undefined4 param2,undefined1 (*param3) [16])

{
  int *piVar1;
  int param1_00;
  undefined4 uVar2;
  int iVar3;
  undefined1 auStack_28 [8];
  undefined1 auStack_20 [16];
  undefined8 uStack_10;
  int *piStack_8;
  int *piStack_4;
  
  param1_00 = unnamed_function_10541(0,param2);
  *(undefined1 (*) [16])(param1_00 + 0x28) = param3[1];
  *(undefined1 (*) [16])(param1_00 + 0x18) = *param3;
  uStack_10 = 0;
  auStack_20 = ZEXT816(0);
  auStack_28[0] = 5;
  piStack_4 = (int *)export::_Znwm(0x18);
  piStack_4[5] = 0;
  *piStack_4 = 0x174360;
  *(undefined1 (*) [16])(piStack_4 + 1) = ZEXT816(0);
  piStack_8 = piStack_4 + 3;
  unnamed_function_240(param1_00 + 0x2c0,auStack_28);
  piVar1 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar3 = piStack_4[1], piStack_4[1] = iVar3 + -1, iVar3 == 0)) {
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
  uVar2 = auStack_20._12_4_;
  if (((int *)auStack_20._12_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_20._12_4_ + 4), *(int *)(auStack_20._12_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_20._12_4_ + 8) * 4))(auStack_20._12_4_);
    iVar3 = *(int *)(uVar2 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar2 + 8) = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  unnamed_function_11196(param1_00);
  uVar2 = unnamed_function_10542(param1,param1_00);
  return uVar2;
}



/* F8882   WASM index 8882  Address 0x8089381b */

undefined4
unnamed_function_8882(undefined4 param1,undefined4 param2,undefined1 (*param3) [16],int *param4)

{
  int param1_00;
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int *param2_00;
  int param3_00;
  undefined1 auStack_28 [8];
  undefined1 auStack_20 [16];
  undefined8 uStack_10;
  int *piStack_8;
  int *piStack_4;
  
  param1_00 = unnamed_function_10541(1,param2);
  *(undefined1 (*) [16])(param1_00 + 0x28) = param3[1];
  *(undefined1 (*) [16])(param1_00 + 0x18) = *param3;
  uStack_10 = 0;
  auStack_20 = ZEXT816(0);
  auStack_28[0] = 5;
  piStack_4 = (int *)export::_Znwm(0x18);
  piStack_4[5] = 0;
  *piStack_4 = 0x174360;
  *(undefined1 (*) [16])(piStack_4 + 1) = ZEXT816(0);
  piStack_8 = piStack_4 + 3;
  unnamed_function_240(param1_00 + 0x2c0,auStack_28);
  piVar2 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar3 = piStack_4[1], piStack_4[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = uStack_10._4_4_;
  if ((uStack_10._4_4_ != (int *)0x0) &&
     (iVar3 = uStack_10._4_4_[1], uStack_10._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_10._4_4_ + 8) * 4))(uStack_10._4_4_);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  uVar1 = auStack_20._12_4_;
  if (((int *)auStack_20._12_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_20._12_4_ + 4), *(int *)(auStack_20._12_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_20._12_4_ + 8) * 4))(auStack_20._12_4_);
    iVar3 = *(int *)(uVar1 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar1 + 8) = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  unnamed_function_11196(param1_00);
  piVar2 = (int *)(param1_00 + 0x218);
  if (piVar2 != param4) {
    iVar3 = (int)*(char *)((int)param4 + 0xb);
    if (*(char *)(param1_00 + 0x223) < '\0') {
      param2_00 = (int *)*param4;
      if (-1 < iVar3) {
        param2_00 = param4;
      }
      param3_00 = param4[1];
      if (-1 < iVar3) {
        param3_00 = iVar3;
      }
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                (piVar2,param2_00,param3_00);
    }
    else if (iVar3 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                (piVar2,*param4,param4[1]);
    }
    else {
      *(int *)(param1_00 + 0x220) = param4[2];
      *(undefined8 *)piVar2 = *(undefined8 *)param4;
    }
  }
  uVar1 = unnamed_function_10542(param1,param1_00);
  return uVar1;
}



/* F8883   WASM index 8883  Address 0x80893a3f */

undefined4
unnamed_function_8883
          (undefined4 param1,undefined4 param2,undefined4 param3,undefined4 param4,undefined4 param5
          )

{
  undefined4 uVar1;
  
  uVar1 = unnamed_function_11280(param2,param3,param4,param5);
  uVar1 = unnamed_function_10542(param1,uVar1);
  return uVar1;
}



/* F8884   WASM index 8884  Address 0x80893a53 */

void unnamed_function_8884
               (undefined1 *param1,double param2,undefined4 param3,undefined4 param4,
               undefined4 param5,int param6)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined8 uStack_1e0;
  undefined8 uStack_1d8;
  undefined8 uStack_1d0;
  undefined1 auStack_1c8 [16];
  undefined8 uStack_1b8;
  undefined1 auStack_1b0 [16];
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined1 auStack_180 [16];
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined1 auStack_150 [16];
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  double dStack_118;
  undefined8 uStack_110;
  undefined1 auStack_108 [16];
  undefined8 uStack_f8;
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
  undefined4 *puStack_b0;
  undefined4 *puStack_ac;
  undefined1 auStack_a8 [16];
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined1 uStack_90;
  undefined7 uStack_8f;
  undefined8 uStack_88;
  undefined4 *puStack_80;
  undefined4 *puStack_7c;
  undefined1 auStack_78 [16];
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined1 uStack_60;
  undefined7 uStack_5f;
  undefined8 uStack_58;
  undefined4 *puStack_50;
  undefined4 *puStack_4c;
  undefined1 auStack_48 [16];
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 uStack_30;
  undefined7 uStack_2f;
  double dStack_28;
  undefined8 uStack_20;
  undefined1 auStack_18 [16];
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  *(undefined8 *)(param1 + 0x18) = 0;
  *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  *param1 = 5;
  puVar1 = (undefined4 *)export::_Znwm(0x18);
  puVar1[5] = 0;
  *puVar1 = 0x174360;
  *(undefined1 (*) [16])(puVar1 + 1) = ZEXT816(0);
  *(undefined4 **)(param1 + 0x24) = puVar1;
  *(undefined4 **)(param1 + 0x20) = puVar1 + 3;
  uStack_4 = 4;
  uStack_8 = 0x140d53;
  uStack_30 = 2;
  uStack_20 = 0;
  auStack_18 = ZEXT816(0);
  uStack_110 = 0;
  auStack_108 = ZEXT816(0);
  uStack_f8 = 0x400140d53;
  uStack_120 = CONCAT71(uStack_2f,2);
  dStack_118 = param2;
  dStack_28 = param2;
  unnamed_function_7016(param1,&uStack_f8,&uStack_120);
  uStack_34 = 4;
  uStack_38 = 0x131a8f;
  uStack_58 = 0;
  uStack_60 = 3;
  puVar1 = (undefined4 *)export::_Znwm(0x18);
  *puVar1 = 0x174328;
  *(undefined8 *)(puVar1 + 1) = 0;
  uVar2 = unnamed_function_14745(param3);
  if (uVar2 < 0x7fffffef) {
    puVar4 = puVar1 + 3;
    if (uVar2 < 0xb) {
      *(char *)((int)puVar1 + 0x17) = (char)uVar2;
      puVar3 = puVar4;
    }
    else {
      puVar3 = (undefined4 *)export::_Znwm((uVar2 & 0x7ffffff0) + 0x10);
      puVar1[5] = (uVar2 & 0x7ffffff0) + 0x80000010;
      puVar1[4] = uVar2;
      puVar1[3] = puVar3;
    }
    if (uVar2 != 0) {
      memory_copy(0,0,uVar2,param3,puVar3);
    }
    *(undefined1 *)((int)puVar3 + uVar2) = 0;
    auStack_48 = ZEXT816(0);
    uStack_128 = CONCAT44(uStack_34,uStack_38);
    auStack_150._1_7_ = uStack_5f;
    auStack_150[0] = uStack_60;
    auStack_150._8_8_ = uStack_58;
    uStack_140 = CONCAT44(puVar1,puVar4);
    uStack_138 = 0;
    uStack_130 = 0;
    puStack_50 = puVar4;
    puStack_4c = puVar1;
    unnamed_function_7016(param1,&uStack_128,auStack_150);
    uStack_64 = 5;
    uStack_68 = 0x137288;
    uStack_88 = 0;
    uStack_90 = 3;
    puVar1 = (undefined4 *)export::_Znwm(0x18);
    *puVar1 = 0x174328;
    *(undefined8 *)(puVar1 + 1) = 0;
    uVar2 = unnamed_function_14745(param4);
    if (uVar2 < 0x7fffffef) {
      puVar4 = puVar1 + 3;
      if (uVar2 < 0xb) {
        *(char *)((int)puVar1 + 0x17) = (char)uVar2;
        puVar3 = puVar4;
      }
      else {
        puVar3 = (undefined4 *)export::_Znwm((uVar2 & 0x7ffffff0) + 0x10);
        puVar1[5] = (uVar2 & 0x7ffffff0) + 0x80000010;
        puVar1[4] = uVar2;
        puVar1[3] = puVar3;
      }
      if (uVar2 != 0) {
        memory_copy(0,0,uVar2,param4,puVar3);
      }
      *(undefined1 *)((int)puVar3 + uVar2) = 0;
      auStack_78 = ZEXT816(0);
      uStack_158 = CONCAT44(uStack_64,uStack_68);
      auStack_180._1_7_ = uStack_8f;
      auStack_180[0] = uStack_90;
      auStack_180._8_8_ = uStack_88;
      uStack_170 = CONCAT44(puVar1,puVar4);
      uStack_168 = 0;
      uStack_160 = 0;
      puStack_80 = puVar4;
      puStack_7c = puVar1;
      unnamed_function_7016(param1,&uStack_158,auStack_180);
      uStack_94 = 6;
      uStack_98 = 0x137620;
      uStack_b8 = 0;
      uStack_c0 = 3;
      puVar1 = (undefined4 *)export::_Znwm(0x18);
      *puVar1 = 0x174328;
      *(undefined8 *)(puVar1 + 1) = 0;
      uVar2 = unnamed_function_14745(param5);
      if (uVar2 < 0x7fffffef) {
        puVar4 = puVar1 + 3;
        if (uVar2 < 0xb) {
          *(char *)((int)puVar1 + 0x17) = (char)uVar2;
          puVar3 = puVar4;
        }
        else {
          puVar3 = (undefined4 *)export::_Znwm((uVar2 & 0x7ffffff0) + 0x10);
          puVar1[5] = (uVar2 & 0x7ffffff0) + 0x80000010;
          puVar1[4] = uVar2;
          puVar1[3] = puVar3;
        }
        if (uVar2 != 0) {
          memory_copy(0,0,uVar2,param5,puVar3);
        }
        *(undefined1 *)((int)puVar3 + uVar2) = 0;
        auStack_a8 = ZEXT816(0);
        uStack_188 = CONCAT44(uStack_94,uStack_98);
        auStack_1b0._1_7_ = uStack_bf;
        auStack_1b0[0] = uStack_c0;
        auStack_1b0._8_8_ = uStack_b8;
        uStack_1a0 = CONCAT44(puVar1,puVar4);
        uStack_198 = 0;
        uStack_190 = 0;
        puStack_b0 = puVar4;
        puStack_ac = puVar1;
        unnamed_function_7016(param1,&uStack_188,auStack_1b0);
        if (param6 != 0) {
          uStack_c4 = 4;
          uStack_c8 = 0x138d58;
          uStack_f0 = 1;
          uStack_e0 = 0;
          uStack_e8 = 0x3ff0000000000000;
          auStack_d8 = ZEXT816(0);
          uStack_1d8 = 0x3ff0000000000000;
          uStack_1d0 = 0;
          auStack_1c8 = ZEXT816(0);
          uStack_1b8 = 0x400138d58;
          uStack_1e0 = CONCAT71(uStack_ef,1);
          unnamed_function_7016(param1,&uStack_1b8,&uStack_1e0);
        }
        return;
      }
    }
  }
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F8885   WASM index 8885  Address 0x80893f83 */

void unnamed_function_8885(undefined1 *param1,double param2,double param3)

{
  undefined4 *puVar1;
  undefined8 uStack_c0;
  double dStack_b8;
  undefined8 uStack_b0;
  undefined1 auStack_a8 [16];
  undefined8 uStack_98;
  undefined8 uStack_90;
  double dStack_88;
  undefined8 uStack_80;
  undefined1 auStack_78 [16];
  undefined8 uStack_68;
  undefined1 uStack_60;
  undefined7 uStack_5f;
  double dStack_58;
  undefined8 uStack_50;
  undefined1 auStack_48 [16];
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 uStack_30;
  undefined7 uStack_2f;
  double dStack_28;
  undefined8 uStack_20;
  undefined1 auStack_18 [16];
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  *(undefined8 *)(param1 + 0x18) = 0;
  *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  *param1 = 5;
  puVar1 = (undefined4 *)export::_Znwm(0x18);
  puVar1[5] = 0;
  *puVar1 = 0x174360;
  *(undefined1 (*) [16])(puVar1 + 1) = ZEXT816(0);
  *(undefined4 **)(param1 + 0x24) = puVar1;
  *(undefined4 **)(param1 + 0x20) = puVar1 + 3;
  uStack_4 = 4;
  uStack_8 = 0x143393;
  uStack_30 = 2;
  uStack_20 = 0;
  auStack_18 = ZEXT816(0);
  uStack_80 = 0;
  auStack_78 = ZEXT816(0);
  uStack_68 = 0x400143393;
  uStack_90 = CONCAT71(uStack_2f,2);
  dStack_88 = param2;
  dStack_28 = param2;
  unnamed_function_7016(param1,&uStack_68,&uStack_90);
  uStack_34 = 8;
  uStack_38 = 0x143344;
  uStack_60 = 2;
  uStack_50 = 0;
  auStack_48 = ZEXT816(0);
  uStack_b0 = 0;
  auStack_a8 = ZEXT816(0);
  uStack_98 = 0x800143344;
  uStack_c0 = CONCAT71(uStack_5f,2);
  dStack_b8 = param3;
  dStack_58 = param3;
  unnamed_function_7016(param1,&uStack_98,&uStack_c0);
  return;
}



/* F8886   WASM index 8886  Address 0x80894119 */

void unnamed_function_8886
               (undefined1 *param1,double param2,double param3,double param4,double param5)

{
  undefined4 *puVar1;
  undefined8 uStack_140;
  double dStack_138;
  undefined8 uStack_130;
  undefined1 auStack_128 [16];
  undefined8 uStack_118;
  double dStack_110;
  undefined8 uStack_108;
  undefined1 auStack_100 [16];
  undefined8 uStack_f0;
  double dStack_e8;
  undefined8 uStack_e0;
  undefined1 auStack_d8 [16];
  undefined8 uStack_c8;
  double dStack_c0;
  undefined8 uStack_b8;
  undefined1 auStack_b0 [16];
  undefined1 uStack_a0;
  undefined7 uStack_9f;
  double dStack_98;
  undefined8 uStack_90;
  undefined1 auStack_88 [16];
  undefined1 uStack_78;
  undefined7 uStack_77;
  double dStack_70;
  undefined8 uStack_68;
  undefined1 auStack_60 [16];
  undefined1 uStack_50;
  undefined7 uStack_4f;
  double dStack_48;
  undefined8 uStack_40;
  undefined1 auStack_38 [16];
  undefined1 uStack_28;
  undefined7 uStack_27;
  double dStack_20;
  undefined8 uStack_18;
  undefined1 auStack_10 [16];
  
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  *param1 = 4;
  puVar1 = (undefined4 *)export::_Znwm(0x18);
  puVar1[5] = 0;
  *puVar1 = 0x1743b8;
  *(undefined1 (*) [16])(puVar1 + 1) = ZEXT816(0);
  *(undefined4 **)(param1 + 0x1c) = puVar1;
  *(undefined4 **)(param1 + 0x18) = puVar1 + 3;
  uStack_28 = 2;
  uStack_18 = 0;
  auStack_10 = ZEXT816(0);
  uStack_b8 = 0;
  auStack_b0 = ZEXT816(0);
  uStack_c8 = CONCAT71(uStack_27,2);
  dStack_c0 = param2;
  dStack_20 = param2;
  unnamed_function_7013(param1,&uStack_c8);
  uStack_50 = 2;
  uStack_40 = 0;
  auStack_38 = ZEXT816(0);
  uStack_e0 = 0;
  auStack_d8 = ZEXT816(0);
  uStack_f0 = CONCAT71(uStack_4f,2);
  dStack_e8 = param3;
  dStack_48 = param3;
  unnamed_function_7013(param1,&uStack_f0);
  uStack_78 = 2;
  uStack_68 = 0;
  auStack_60 = ZEXT816(0);
  uStack_108 = 0;
  auStack_100 = ZEXT816(0);
  uStack_118 = CONCAT71(uStack_77,2);
  dStack_110 = param4;
  dStack_70 = param4;
  unnamed_function_7013(param1,&uStack_118);
  uStack_a0 = 2;
  uStack_90 = 0;
  auStack_88 = ZEXT816(0);
  uStack_130 = 0;
  auStack_128 = ZEXT816(0);
  uStack_140 = CONCAT71(uStack_9f,2);
  dStack_138 = param5;
  dStack_98 = param5;
  unnamed_function_7013(param1,&uStack_140);
  return;
}



/* F8887   WASM index 8887  Address 0x80894359 */

undefined4
unnamed_function_8887
          (undefined4 param1,undefined4 param2,undefined1 (*param3) [16],int param4,
          undefined1 (*param5) [16])

{
  int *piVar1;
  int param1_00;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 auVar5 [16];
  undefined8 uStack_168;
  undefined1 auStack_160 [16];
  undefined1 auStack_150 [16];
  undefined8 uStack_140;
  undefined1 auStack_138 [16];
  undefined1 auStack_128 [16];
  undefined8 uStack_118;
  undefined1 auStack_110 [16];
  undefined1 auStack_100 [16];
  undefined8 uStack_f0;
  undefined1 auStack_e8 [16];
  undefined1 auStack_d8 [16];
  undefined1 uStack_c8;
  undefined7 uStack_c7;
  undefined8 uStack_c0;
  undefined4 uStack_b8;
  int *piStack_b4;
  undefined1 auStack_b0 [4];
  undefined1 auStack_ac [12];
  undefined1 uStack_a0;
  undefined7 uStack_9f;
  undefined1 auStack_98 [16];
  undefined1 auStack_88 [16];
  undefined1 uStack_78;
  undefined7 uStack_77;
  undefined1 auStack_70 [16];
  undefined1 auStack_60 [16];
  undefined1 uStack_50;
  undefined7 uStack_4f;
  undefined1 auStack_48 [16];
  undefined1 auStack_38 [16];
  undefined1 uStack_28;
  undefined7 uStack_27;
  undefined1 auStack_20 [16];
  undefined1 auStack_10 [8];
  undefined8 uStack_8;
  
  param1_00 = unnamed_function_10541(2,param2);
  *(undefined1 (*) [16])(param1_00 + 0x28) = param3[1];
  *(undefined1 (*) [16])(param1_00 + 0x18) = *param3;
  auVar5._8_8_ = 0;
  auVar5._0_8_ = uStack_8;
  _auStack_10 = auVar5 << 0x40;
  auStack_20 = ZEXT816(0);
  uStack_28 = 5;
  puVar2 = (undefined4 *)export::_Znwm(0x18);
  puVar2[5] = 0;
  *puVar2 = 0x174360;
  *(undefined1 (*) [16])(puVar2 + 1) = ZEXT816(0);
  uStack_8._0_4_ = puVar2 + 3;
  uStack_8._4_4_ = puVar2;
  unnamed_function_240(param1_00 + 0x2c0,&uStack_28);
  piVar1 = uStack_8._4_4_;
  if ((uStack_8._4_4_ != (int *)0x0) &&
     (iVar4 = uStack_8._4_4_[1], uStack_8._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_8._4_4_ + 8) * 4))(uStack_8._4_4_);
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  uVar3 = auStack_10._4_4_;
  if (((int *)auStack_10._4_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_10._4_4_ + 4), *(int *)(auStack_10._4_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_10._4_4_ + 8) * 4))(auStack_10._4_4_);
    iVar4 = *(int *)(uVar3 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar3 + 8) = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
    }
  }
  uVar3 = auStack_20._12_4_;
  if (((int *)auStack_20._12_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_20._12_4_ + 4), *(int *)(auStack_20._12_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_20._12_4_ + 8) * 4))(auStack_20._12_4_);
    iVar4 = *(int *)(uVar3 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar3 + 8) = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
    }
  }
  unnamed_function_11196(param1_00);
  *(undefined1 *)(param1_00 + 0x359) = 1;
  iVar4 = *(int *)(param4 + 4);
  if (-1 < *(char *)(param4 + 0xb)) {
    iVar4 = (int)*(char *)(param4 + 0xb);
  }
  if (iVar4 != 0) {
    if ((*param5)[0] == '\x04') {
      auVar5 = *param5;
      uStack_c8 = auVar5[0];
      uStack_c7 = auVar5._1_7_;
      uStack_c0 = auVar5._8_8_;
      uStack_b8 = *(undefined4 *)param5[1];
      piStack_b4 = *(int **)(param5[1] + 4);
      if (piStack_b4 != (int *)0x0) {
        piStack_b4[1] = piStack_b4[1] + 1;
      }
      iVar4 = *(int *)(param5[1] + 0xc);
      _auStack_b0 = *(undefined8 *)(param5[1] + 8);
      if (iVar4 != 0) {
        *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
      }
      auStack_ac._4_4_ = *(undefined4 *)param5[2];
      auStack_ac._8_4_ = *(undefined4 *)(param5[2] + 4);
      if (auStack_ac._8_4_ != 0) {
        *(int *)(auStack_ac._8_4_ + 4) = *(int *)(auStack_ac._8_4_ + 4) + 1;
      }
    }
    else {
      uStack_c0 = 0;
      uStack_b8 = 0;
      piStack_b4 = (int *)0x0;
      _auStack_b0 = ZEXT816(0);
      uStack_c8 = 4;
      puVar2 = (undefined4 *)export::_Znwm(0x18);
      puVar2[5] = 0;
      *puVar2 = 0x1743b8;
      *(undefined1 (*) [16])(puVar2 + 1) = ZEXT816(0);
      uStack_28 = 2;
      auStack_ac._0_4_ = puVar2;
      auStack_20 = ZEXT816(0);
      _auStack_10 = ZEXT816(0);
      auStack_d8 = ZEXT816(0);
      auStack_b0 = (undefined1  [4])(puVar2 + 3);
      auStack_e8 = ZEXT816(0);
      uStack_f0 = CONCAT71(uStack_27,2);
      unnamed_function_7013(&uStack_c8,&uStack_f0);
      uStack_50 = 2;
      auStack_48 = ZEXT816(0);
      auStack_38 = ZEXT816(0);
      auStack_110 = ZEXT816(0);
      auStack_100 = ZEXT816(0);
      uStack_118 = CONCAT71(uStack_4f,2);
      unnamed_function_7013(&uStack_c8,&uStack_118);
      uStack_78 = 2;
      auStack_70 = ZEXT816(0);
      auStack_60 = ZEXT816(0);
      auStack_138 = ZEXT816(0);
      auStack_128 = ZEXT816(0);
      uStack_140 = CONCAT71(uStack_77,2);
      unnamed_function_7013(&uStack_c8,&uStack_140);
      uStack_a0 = 2;
      auStack_98 = ZEXT816(0);
      auStack_88 = ZEXT816(0);
      auStack_160 = ZEXT816(0);
      auStack_150 = ZEXT816(0);
      uStack_168 = CONCAT71(uStack_9f,2);
      unnamed_function_7013(&uStack_c8,&uStack_168);
    }
    unnamed_function_11278(param1_00,param4,&uStack_c8);
    uVar3 = auStack_ac._8_4_;
    if (((int *)auStack_ac._8_4_ != (int *)0x0) &&
       (iVar4 = *(int *)(auStack_ac._8_4_ + 4), *(int *)(auStack_ac._8_4_ + 4) = iVar4 + -1,
       iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_ac._8_4_ + 8) * 4))(auStack_ac._8_4_);
      iVar4 = *(int *)(uVar3 + 8);
      if ((iVar4 == 0) || (*(int *)(uVar3 + 8) = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
      }
    }
    uVar3 = auStack_ac._0_4_;
    if (((int *)auStack_ac._0_4_ != (int *)0x0) &&
       (iVar4 = *(int *)(auStack_ac._0_4_ + 4), *(int *)(auStack_ac._0_4_ + 4) = iVar4 + -1,
       iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_ac._0_4_ + 8) * 4))(auStack_ac._0_4_);
      iVar4 = *(int *)(uVar3 + 8);
      if ((iVar4 == 0) || (*(int *)(uVar3 + 8) = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
      }
    }
    piVar1 = piStack_b4;
    if ((piStack_b4 != (int *)0x0) &&
       (iVar4 = piStack_b4[1], piStack_b4[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_b4 + 8) * 4))(piStack_b4);
      iVar4 = piVar1[2];
      if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
  }
  uVar3 = unnamed_function_10542(param1,param1_00);
  return uVar3;
}



/* F8888   WASM index 8888  Address 0x80894960 */

void unnamed_function_8888(int param1,int *param2)

{
  int iVar1;
  int *param1_00;
  int *piVar2;
  int iVar3;
  int param3;
  int param3_00;
  int *param2_00;
  int iVar4;
  
  if (param1 != 0) {
    param1_00 = (int *)(param1 + 0x218);
    iVar3 = (int)*(char *)(param1 + 0x223);
    iVar1 = *(int *)(param1 + 0x21c);
    if (-1 < iVar3) {
      iVar1 = iVar3;
    }
    param3 = param2[1];
    iVar4 = (int)*(char *)((int)param2 + 0xb);
    param3_00 = param3;
    if (-1 < iVar4) {
      param3_00 = iVar4;
    }
    if (iVar1 == param3_00) {
      piVar2 = (int *)*param1_00;
      if (-1 < iVar3) {
        piVar2 = param1_00;
      }
      param2_00 = (int *)*param2;
      if (-1 < iVar4) {
        param2_00 = param2;
      }
      iVar1 = unnamed_function_14743(piVar2,param2_00,iVar1);
      if (iVar1 == 0) {
        return;
      }
    }
    if (param2 != param1_00) {
      if (iVar3 < 0) {
        piVar2 = (int *)*param2;
        if (-1 < iVar4) {
          piVar2 = param2;
        }
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                  (param1_00,piVar2,param3_00);
      }
      else if (iVar4 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                  (param1_00,*param2,param3);
      }
      else {
        *(int *)(param1 + 0x220) = param2[2];
        *(undefined8 *)param1_00 = *(undefined8 *)param2;
      }
    }
    uRam001f2fd8 = 0;
  }
  return;
}



/* F8889   WASM index 8889  Address 0x80894a23 */

void unnamed_function_8889(int param1,int *param2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *param2_00;
  int iVar4;
  
  if (param1 != 0) {
    iVar3 = (int)*(char *)(param1 + 0x3b3);
    iVar1 = *(int *)(param1 + 0x3ac);
    if (-1 < iVar3) {
      iVar1 = iVar3;
    }
    iVar4 = (int)*(char *)((int)param2 + 0xb);
    iVar2 = param2[1];
    if (-1 < iVar4) {
      iVar2 = iVar4;
    }
    if (iVar1 == iVar2) {
      iVar2 = *(int *)(param1 + 0x3a8);
      if (-1 < iVar3) {
        iVar2 = param1 + 0x3a8;
      }
      param2_00 = (int *)*param2;
      if (-1 < iVar4) {
        param2_00 = param2;
      }
      iVar1 = unnamed_function_14743(iVar2,param2_00,iVar1);
      if (iVar1 == 0) {
        return;
      }
    }
    unnamed_function_10545(param1,param2);
  }
  return;
}



/* F8890   WASM index 8890  Address 0x80894a88 */

void unnamed_function_8890(int param1,double param2,double param3)

{
  if ((param1 != 0) &&
     ((param2 != *(double *)(param1 + 0x18) || (*(double *)(param1 + 0x20) != param3)))) {
    *(double *)(param1 + 0x20) = param3;
    *(double *)(param1 + 0x18) = param2;
    uRam001f2fd8 = 0;
  }
  return;
}



/* F8891   WASM index 8891  Address 0x80894ac0 */

void unnamed_function_8891(int param1,undefined1 (*param2) [16])

{
  if ((param1 != 0) &&
     ((((*(double *)(param1 + 0x18) != *(double *)*param2 ||
        (*(double *)(param1 + 0x20) != *(double *)(*param2 + 8))) ||
       (*(double *)(param1 + 0x28) != *(double *)param2[1])) ||
      (*(double *)(param1 + 0x30) != *(double *)(param2[1] + 8))))) {
    *(undefined1 (*) [16])(param1 + 0x28) = param2[1];
    *(undefined1 (*) [16])(param1 + 0x18) = *param2;
    uRam001f2fd8 = 0;
  }
  return;
}



/* F8892   WASM index 8892  Address 0x80894b29 */

void unnamed_function_8892(int param1)

{
  int iVar1;
  uint uVar2;
  
  if (param1 != 0) {
    *(undefined4 *)(param1 + 0x318) = 0x2676;
    *(undefined1 *)(param1 + 0x2a8) = 1;
    iVar1 = *(int *)(param1 + 0x31c);
    *(undefined4 *)(param1 + 0x31c) = 0x1c7aec;
    uVar2 = *(uint *)(iVar1 + 4);
    if (uVar2 != 0) {
      (**(code **)((ulonglong)uVar2 * 4))(*(undefined4 *)(param1 + 0x310));
    }
  }
  return;
}



/* F8893   WASM index 8893  Address 0x80894b6d */

/* WARNING: Restarted to delay deadcode elimination for space: ram */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

int **** unnamed_function_8893
                   (int ****param1,int ***param2,int ***param3,undefined4 param4,int ****param5)

{
  bool bVar1;
  undefined1 *puVar2;
  undefined1 (*pauVar3) [16];
  undefined1 (*pauVar4) [16];
  undefined1 (*pauVar5) [16];
  undefined8 *puVar6;
  int *******pppppppiVar7;
  int iVar8;
  int ***pppiVar9;
  undefined1 (*pauVar10) [16];
  undefined8 *puVar11;
  int ****ppppiVar12;
  uint uVar13;
  uint uVar14;
  undefined1 (*pauVar15) [16];
  undefined1 (*pauVar16) [16];
  uint uVar17;
  uint uVar18;
  undefined4 uVar19;
  int *piVar20;
  int ***pppiVar21;
  int ****param2_00;
  int ***pppiVar22;
  int iVar23;
  uint uVar24;
  uint uVar25;
  int ***pppiVar26;
  undefined8 uStack_48;
  int ****ppppiStack_3c;
  int ******ppppppiStack_38;
  int *****pppppiStack_34;
  undefined1 auStack_30 [16];
  undefined8 uStack_20;
  int *piStack_18;
  int *piStack_14;
  undefined4 uStack_c;
  undefined4 uStack_8;
  int ****ppppiStack_4;
  
  if (cRam001f10f8 == '\0') {
    uRam001f10ec = &uRam001f10f0;
    uRam001f10f0 = 0;
    unnamed_function_14685(0x2674);
    cRam001f10f8 = '\x01';
  }
  puVar6 = &uRam001f10f0;
  if ((undefined8 *)uRam001f10f0 != (undefined8 *)0x0) {
    pppiVar22 = (int ***)(int)*(char *)((int)param1 + 0xb);
    pppiVar9 = param1[1];
    if (-1 < (int)pppiVar22) {
      pppiVar9 = pppiVar22;
    }
    puVar11 = (undefined8 *)uRam001f10f0;
    ppppiVar12 = (int ****)*param1;
    if (-1 < (int)pppiVar22) {
      ppppiVar12 = param1;
    }
    do {
      while( true ) {
        pppiVar22 = (int ***)(int)*(char *)((int)puVar11 + 0x1b);
        puVar6 = *(undefined8 **)(puVar11 + 2);
        if (-1 < (int)pppiVar22) {
          puVar6 = puVar11 + 2;
        }
        pppiVar21 = *(int ****)((int)puVar11 + 0x14);
        if (-1 < (int)pppiVar22) {
          pppiVar21 = pppiVar22;
        }
        pppiVar22 = pppiVar21;
        if (pppiVar9 <= pppiVar21) {
          pppiVar22 = pppiVar9;
        }
        iVar8 = unnamed_function_14743(ppppiVar12,puVar6,pppiVar22);
        if (iVar8 == 0) break;
        if (-1 < iVar8) goto code_r0x80894c43;
code_r0x80894c4f:
        puVar11 = *(undefined8 **)puVar11;
        puVar6 = &uRam001f10f0;
        if (puVar11 == (undefined8 *)0x0) goto code_r0x80894c5e;
      }
      puVar6 = puVar11;
      if (pppiVar9 == pppiVar21) break;
      if (pppiVar9 < pppiVar21) goto code_r0x80894c4f;
code_r0x80894c43:
      puVar11 = *(undefined8 **)((int)puVar11 + 4);
      puVar6 = &uRam001f10f0;
    } while (puVar11 != (undefined8 *)0x0);
  }
code_r0x80894c5e:
  bVar1 = param5 == (int ****)0x0 && puVar6 == &uRam001f10f0;
  if (bVar1) {
    uStack_8 = 4;
    uStack_c = 0x12ff55;
    uStack_48 = 0x40012ff55;
    uVar19 = unnamed_function_7014(param4,&uStack_48);
    iVar8 = unnamed_function_7010(uVar19);
    if (cRam001f10f8 == '\0') {
      uRam001f10ec = &uRam001f10f0;
      uRam001f10f0 = 0;
      unnamed_function_14685(0x2674);
      cRam001f10f8 = '\x01';
    }
    if (iVar8 == 0) {
      return (int ****)0;
    }
  }
  unnamed_function_8894();
  if (cRam001f1108 == '\0') {
    unnamed_function_14685(0x2675);
    cRam001f1108 = '\x01';
  }
  if (uRam001f1100 != 0) {
    uVar17 = 0;
    iVar8 = *(int *)*pauRam001f10fc;
    pppiVar22 = (int ***)(int)*(char *)(iVar8 + 0xf);
    pppiVar9 = *(int ****)(iVar8 + 8);
    if (-1 < (int)pppiVar22) {
      pppiVar9 = pppiVar22;
    }
    pppiVar26 = (int ***)(int)*(char *)((int)param1 + 0xb);
    pppiVar21 = param1[1];
    if (-1 < (int)pppiVar26) {
      pppiVar21 = pppiVar26;
    }
    if (pppiVar9 == pppiVar21) {
      iVar23 = *(int *)(iVar8 + 4);
      if (-1 < (int)pppiVar22) {
        iVar23 = iVar8 + 4;
      }
      ppppiVar12 = (int ****)*param1;
      if (-1 < (int)pppiVar26) {
        ppppiVar12 = param1;
      }
      iVar8 = unnamed_function_14743(iVar23,ppppiVar12,pppiVar9);
      if (iVar8 == 0) {
code_r0x80894de9:
        unnamed_function_8895(uVar17);
        goto code_r0x80894df1;
      }
    }
    uVar13 = uRam001f1100;
    pauVar3 = pauRam001f10fc;
    for (uVar17 = 1; pauVar3 = (undefined1 (*) [16])(*pauVar3 + 4), uVar17 < uVar13;
        uVar17 = uVar17 + 1) {
      iVar8 = *(int *)*pauVar3;
      pppiVar22 = (int ***)(int)*(char *)(iVar8 + 0xf);
      pppiVar9 = *(int ****)(iVar8 + 8);
      if (-1 < (int)pppiVar22) {
        pppiVar9 = pppiVar22;
      }
      pppiVar26 = (int ***)(int)*(char *)((int)param1 + 0xb);
      pppiVar21 = param1[1];
      if (-1 < (int)pppiVar26) {
        pppiVar21 = pppiVar26;
      }
      if (pppiVar9 == pppiVar21) {
        iVar23 = *(int *)(iVar8 + 4);
        if (-1 < (int)pppiVar22) {
          iVar23 = iVar8 + 4;
        }
        ppppiVar12 = (int ****)*param1;
        if (-1 < (int)pppiVar26) {
          ppppiVar12 = param1;
        }
        iVar8 = unnamed_function_14743(iVar23,ppppiVar12,pppiVar9);
        if (iVar8 == 0) goto code_r0x80894de9;
      }
    }
  }
code_r0x80894df1:
  if (param5 == (int ****)0x0) {
    if (bVar1) {
      param5 = (int ****)unnamed_function_8872();
    }
    else {
      param5 = (int ****)(**(code **)((ulonglong)*(uint *)((int)puVar6 + 0x1c) * 4))();
    }
  }
  ppppiVar12 = param5 + 1;
  if (ppppiVar12 != param1) {
    pppiVar9 = (int ***)(int)*(char *)((int)param1 + 0xb);
    if (*(char *)((int)param5 + 0xf) < '\0') {
      param2_00 = (int ****)*param1;
      if (-1 < (int)pppiVar9) {
        param2_00 = param1;
      }
      pppiVar22 = param1[1];
      if (-1 < (int)pppiVar9) {
        pppiVar22 = pppiVar9;
      }
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                (ppppiVar12,param2_00,pppiVar22);
    }
    else if ((int)pppiVar9 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                (ppppiVar12,*param1,param1[1]);
    }
    else {
      param5[3] = param1[2];
      *(undefined8 *)ppppiVar12 = *(undefined8 *)param1;
    }
  }
  param5[6] = param3;
  param5[5] = param2;
  pppiVar22 = (int ***)(int)*(char *)((int)param1 + 0xb);
  pppiVar9 = param1[1];
  if (-1 < (int)pppiVar22) {
    pppiVar9 = pppiVar22;
  }
  pppiVar21 = pppiVar9 + 1;
  if ((int ***)0x7fffffee < pppiVar21) {
    unnamed_function_209();
    do {
      halt_trap();
    } while( true );
  }
  ppppiVar12 = (int ****)*param1;
  if (pppiVar21 < (int ***)0xb) {
    auStack_30[3] = (char)pppiVar21;
    pppppppiVar7 = &ppppppiStack_38;
  }
  else {
    pppppppiVar7 = (int *******)export::_Znwm(((uint)pppiVar21 & 0x7ffffff0) + 0x10);
    auStack_30._0_4_ = ((uint)pppiVar21 & 0x7ffffff0) + 0x80000010;
    ppppppiStack_38 = (int ******)pppppppiVar7;
    pppppiStack_34 = (int *****)pppiVar21;
  }
  *pppppppiVar7 = (int ******)0x2e647568;
  if (pppiVar9 != (int ***)0x0) {
    if (-1 < (int)pppiVar22) {
      ppppiVar12 = param1;
    }
    memory_copy(0,0,pppiVar9,ppppiVar12,pppppppiVar7 + 1);
  }
  *(undefined1 *)((int)(pppppppiVar7 + 1) + (int)pppiVar9) = 0;
  iVar8 = unnamed_function_10541(0,&ppppppiStack_38);
  if (auStack_30[3] < '\0') {
    unnamed_function_14769(ppppppiStack_38);
  }
  *(undefined2 *)(iVar8 + 0x4c) = 0x101;
  *(int ****)(iVar8 + 0x104) = param5[5] + (int)param5[6] * 0xfa;
  uStack_20 = 0;
  auStack_30 = ZEXT816(0);
  ppppppiStack_38 = (int ******)CONCAT31(ppppppiStack_38._1_3_,5);
  piStack_14 = (int *)export::_Znwm(0x18);
  piStack_14[5] = 0;
  *piStack_14 = 0x174360;
  *(undefined1 (*) [16])(piStack_14 + 1) = ZEXT816(0);
  piStack_18 = piStack_14 + 3;
  unnamed_function_240(iVar8 + 0x2c0,&ppppppiStack_38);
  piVar20 = piStack_14;
  if ((piStack_14 != (int *)0x0) &&
     (iVar23 = piStack_14[1], piStack_14[1] = iVar23 + -1, iVar23 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar23 = piVar20[2];
    if ((iVar23 == 0) || (piVar20[2] = iVar23 + -1, iVar23 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
    }
  }
  piVar20 = uStack_20._4_4_;
  if ((uStack_20._4_4_ != (int *)0x0) &&
     (iVar23 = uStack_20._4_4_[1], uStack_20._4_4_[1] = iVar23 + -1, iVar23 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_20._4_4_ + 8) * 4))(uStack_20._4_4_);
    iVar23 = piVar20[2];
    if ((iVar23 == 0) || (piVar20[2] = iVar23 + -1, iVar23 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
    }
  }
  uVar19 = auStack_30._12_4_;
  if (((int *)auStack_30._12_4_ != (int *)0x0) &&
     (iVar23 = *(int *)(auStack_30._12_4_ + 4), *(int *)(auStack_30._12_4_ + 4) = iVar23 + -1,
     iVar23 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_30._12_4_ + 8) * 4))(auStack_30._12_4_);
    iVar23 = *(int *)(uVar19 + 8);
    if ((iVar23 == 0) || (*(int *)(uVar19 + 8) = iVar23 + -1, iVar23 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar19 + 0x10) * 4))(uVar19);
    }
  }
  unnamed_function_11196(iVar8);
  pppiVar9 = (int ***)unnamed_function_10542(uRam001f10e8,iVar8);
  param5[4] = pppiVar9;
  if (cRam001f1108 == '\0') {
    unnamed_function_14685(0x2675);
    cRam001f1108 = '\x01';
  }
  uVar17 = uRam001f1100;
  ppppiStack_4 = (int ****)(*pauRam001f10fc + uRam001f1100 * 4);
  auStack_30._0_4_ = &pauRam001f10fc;
  pppppiStack_34 = &ppppiStack_3c;
  ppppppiStack_38 = (int ******)&ppppiStack_4;
  if (uRam001f1100 != uRam001f1104) {
    ppppiStack_3c = (int ****)0x0;
    *ppppiStack_4 = (int ***)param5;
    ppppiStack_4 = (int ****)((int *****)ppppiStack_4 + 1);
    goto code_r0x808953b5;
  }
  uVar13 = uRam001f1100 + 1;
  ppppiStack_3c = param5;
  if (0x3fffffff < uVar13) {
    unnamed_function_201();
    do {
      halt_trap();
    } while( true );
  }
  uVar18 = uRam001f1104 << 1;
  if (uRam001f1104 << 1 <= uVar13) {
    uVar18 = uVar13;
  }
  uVar14 = 0x3fffffff;
  if (uRam001f1104 < 0x1fffffff) {
    uVar14 = uVar18;
  }
  if (0x3fffffff < uVar14) {
    unnamed_function_197();
    do {
      halt_trap();
    } while( true );
  }
  pauVar10 = (undefined1 (*) [16])export::_Znwm(uVar14 << 2);
  ppppiVar12 = ppppiStack_3c;
  ppppiStack_3c = (int ****)0x0;
  iVar8 = uVar17 * 4;
  pauVar15 = (undefined1 (*) [16])(*pauVar10 + iVar8);
  *(int *****)*pauVar15 = ppppiVar12;
  pauVar3 = pauRam001f10fc;
  if (uVar17 != 0) {
    pauVar16 = (undefined1 (*) [16])(*pauRam001f10fc + iVar8);
    uVar17 = iVar8 - 4;
    pauVar4 = pauRam001f10fc;
    pauVar5 = pauVar10;
    if ((uVar17 < 0x1c) || (pauRam001f10fc < pauVar15 && pauVar10 < pauVar16)) {
code_r0x808952ba:
      do {
        uVar19 = *(undefined4 *)*pauVar4;
        *(undefined4 *)*pauVar4 = 0;
        *(undefined4 *)*pauVar5 = uVar19;
        pauVar5 = (undefined1 (*) [16])(*pauVar5 + 4);
        pauVar4 = (undefined1 (*) [16])(*pauVar4 + 4);
      } while (pauVar4 != pauVar16);
    }
    else {
      uVar24 = (uVar17 >> 2) + 1;
      uVar25 = uVar24 & 0x7ffffffc;
      puVar2 = *pauRam001f10fc;
      uVar18 = uVar25;
      do {
        *pauVar5 = *pauVar4;
        *pauVar4 = ZEXT816(0);
        pauVar4 = pauVar4 + 1;
        pauVar5 = pauVar5 + 1;
        uVar18 = uVar18 - 4;
      } while (uVar18 != 0);
      pauVar4 = (undefined1 (*) [16])(puVar2 + uVar25 * 4);
      pauVar5 = (undefined1 (*) [16])(*pauVar10 + uVar25 * 4);
      if (uVar25 != uVar24) goto code_r0x808952ba;
    }
    if ((uVar17 & 4) == 0) {
      piVar20 = *(int **)*pauVar3;
      *(undefined4 *)*pauVar3 = 0;
      if (piVar20 != (int *)0x0) {
        (**(code **)((ulonglong)*(uint *)(*piVar20 + 4) * 4))(piVar20);
      }
      pauVar3 = (undefined1 (*) [16])(*pauVar3 + 4);
    }
    if (uVar17 != 0) {
      do {
        piVar20 = *(int **)*pauVar3;
        *(undefined4 *)*pauVar3 = 0;
        if (piVar20 != (int *)0x0) {
          (**(code **)((ulonglong)*(uint *)(*piVar20 + 4) * 4))(piVar20);
        }
        piVar20 = *(int **)(*pauVar3 + 4);
        *(int *)(*pauVar3 + 4) = 0;
        if (piVar20 != (int *)0x0) {
          (**(code **)((ulonglong)*(uint *)(*piVar20 + 4) * 4))(piVar20);
        }
        pauVar3 = (undefined1 (*) [16])(*pauVar3 + 8);
      } while (pauVar3 != pauVar16);
    }
  }
  pauVar3 = pauRam001f10fc;
  bVar1 = pauRam001f10fc != (undefined1 (*) [16])0x0;
  pauRam001f10fc = pauVar10;
  uRam001f1104 = uVar14;
  if (bVar1) {
    uRam001f1100 = uVar13;
    unnamed_function_14769(pauVar3);
  }
  *ppppppiStack_38 = (int *****)(*pauVar15 + 4);
code_r0x808953b5:
  ppppiVar12 = ppppiStack_3c;
  uRam001f1100 = (int)ppppiStack_4 - (int)pauRam001f10fc >> 2;
  ppppiStack_3c = (int ****)0x0;
  if (ppppiVar12 != (int ****)0x0) {
    (**(code **)(ZEXT48((*ppppiVar12)[1]) * 4))(ppppiVar12);
  }
  (**(code **)(ZEXT48((*param5)[2]) * 4))(param5,param4);
  unnamed_function_8896();
  uRam001f2fd8 = 0;
  return param5;
}



/* F8894   WASM index 8894  Address 0x80895422 */

void unnamed_function_8894(void)

{
  int *piVar1;
  int param1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uStack_28;
  undefined1 auStack_20 [16];
  undefined8 uStack_10;
  int *piStack_8;
  int *piStack_4;
  
  if (iRam001f10e8 == 0) {
    auStack_20[3] = 3;
    uStack_28 = (uint)CONCAT12(uRam00145bdf,uRam00145bdd);
    param1 = unnamed_function_10541(0,&uStack_28);
    if (auStack_20[3] < '\0') {
      unnamed_function_14769(uStack_28);
    }
    *(undefined1 *)(param1 + 0x37a) = 1;
    *(undefined2 *)(param1 + 0x4c) = 0x101;
    uStack_10 = 0;
    auStack_20 = ZEXT216(0);
    uStack_28 = CONCAT31(uStack_28._1_3_,5);
    piStack_4 = (int *)export::_Znwm(0x18);
    piStack_4[5] = 0;
    *piStack_4 = 0x174360;
    *(undefined1 (*) [16])(piStack_4 + 1) = ZEXT216(0);
    piStack_8 = piStack_4 + 3;
    unnamed_function_240(param1 + 0x2c0,&uStack_28);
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
    uVar2 = auStack_20._12_4_;
    if (((int *)auStack_20._12_4_ != (int *)0x0) &&
       (iVar3 = *(int *)(auStack_20._12_4_ + 4), *(int *)(auStack_20._12_4_ + 4) = iVar3 + -1,
       iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_20._12_4_ + 8) * 4))(auStack_20._12_4_);
      iVar3 = *(int *)(uVar2 + 8);
      if ((iVar3 == 0) || (*(int *)(uVar2 + 8) = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
      }
    }
    unnamed_function_11196(param1);
    uVar2 = unnamed_function_10547(0);
    iRam001f10e8 = unnamed_function_10542(uVar2,param1);
    uRam001f2fd8 = 0;
  }
  return;
}



/* F8895   WASM index 8895  Address 0x80895634 */

void unnamed_function_8895(int param1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  
  if (cRam001f1108 == '\0') {
    unnamed_function_14685(0x2675);
    cRam001f1108 = '\x01';
  }
  piVar1 = (int *)(iRam001f10fc + param1 * 4);
  (**(code **)((ulonglong)*(uint *)(*(int *)*piVar1 + 0x18) * 4))((int *)*piVar1);
  iVar2 = *piVar1;
  if (*(int *)(iVar2 + 0x20) != 0) {
    iVar4 = *(int *)(iVar2 + 0x20) << 2;
    piVar3 = *(int **)(iVar2 + 0x1c);
    do {
      iVar2 = *(int *)(*piVar3 + 0x430);
      if (iVar2 != 0) {
        unnamed_function_10544(iVar2,*piVar3);
      }
      piVar3 = piVar3 + 1;
      iVar4 = iVar4 + -4;
    } while (iVar4 != 0);
    iVar2 = *piVar1;
  }
  *(undefined4 *)(iVar2 + 0x20) = 0;
  iVar2 = *(int *)(iVar2 + 0x10);
  if (iVar2 != 0) {
    for (iVar4 = unnamed_function_9285(); iVar4 != 0; iVar4 = *(int *)(iVar4 + 0x430)) {
      if (iVar4 == iVar2) {
        unnamed_function_9289(0);
        break;
      }
    }
    if (*(int *)(iVar2 + 0x430) != 0) {
      unnamed_function_10544(*(int *)(iVar2 + 0x430),iVar2);
    }
  }
  if (cRam001f1108 == '\0') {
    unnamed_function_14685(0x2675);
    cRam001f1108 = '\x01';
  }
  piVar3 = (int *)(iRam001f10fc + param1 * 4);
  piVar1 = piVar3;
  if (iRam001f1100 != param1 + 1) {
    iVar4 = iRam001f1100 * 4 + -4;
    iVar2 = iVar4 + param1 * -4;
    piVar1 = (int *)(iVar4 + iRam001f10fc);
    do {
      piVar6 = piVar3 + 1;
      iVar4 = *piVar6;
      *piVar6 = 0;
      piVar5 = (int *)*piVar3;
      *piVar3 = iVar4;
      if (piVar5 != (int *)0x0) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 4) * 4))(piVar5);
      }
      iVar2 = iVar2 + -4;
      piVar3 = piVar6;
    } while (iVar2 != 0);
  }
  piVar3 = (int *)(iRam001f10fc + iRam001f1100 * 4);
  while (piVar3 != piVar1) {
    piVar3 = piVar3 + -1;
    piVar6 = (int *)*piVar3;
    *piVar3 = 0;
    if (piVar6 != (int *)0x0) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 4) * 4))(piVar6);
    }
  }
  iRam001f1100 = (int)piVar1 - iRam001f10fc >> 2;
  uRam001f2fd8 = 0;
  return;
}



/* F8896   WASM index 8896  Address 0x8089582e */

void unnamed_function_8896(void)

{
  int *piVar1;
  byte bVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  
  if (iRam001f10e8 != 0) {
    bVar2 = ((bRam001f10e2 | bRam001f10e3) ^ 0xff) & 1;
    if (bVar2 != *(byte *)(iRam001f10e8 + 0x90)) {
      *(byte *)(iRam001f10e8 + 0x90) = bVar2;
      uRam001f2fd8 = 0;
    }
    if (cRam001f1108 == '\0') {
      unnamed_function_14685(0x2675);
      cRam001f1108 = '\x01';
    }
    if (iRam001f1100 != 0) {
      piVar3 = piRam001f10fc + iRam001f1100;
      piVar1 = piRam001f10fc;
      do {
        if ((cRam001f10e1 == '\x01') &&
           (iVar4 = (**(code **)((ulonglong)*(uint *)(*(int *)*piVar1 + 0x14) * 4))((int *)*piVar1),
           iVar4 == 0)) {
          iVar4 = *piVar1;
          bVar2 = 0;
        }
        else {
          iVar4 = *piVar1;
          bVar2 = *(byte *)(iVar4 + 0x28) ^ 1;
        }
        iVar5 = *(int *)(iVar4 + 0x10);
        if ((iVar5 != 0) && ((bVar2 & 1) != *(byte *)(iVar5 + 0x90))) {
          *(byte *)(iVar5 + 0x90) = bVar2 & 1;
          uRam001f2fd8 = 0;
          iVar4 = *piVar1;
        }
        if (*(int *)(iVar4 + 0x20) != 0) {
          iVar5 = *(int *)(iVar4 + 0x20) << 2;
          piVar6 = *(int **)(iVar4 + 0x1c);
          do {
            iVar4 = *piVar6;
            if ((iVar4 != 0) && (*(byte *)(iVar4 + 0x90) != (bVar2 & 1))) {
              *(byte *)(iVar4 + 0x90) = bVar2 & 1;
              uRam001f2fd8 = 0;
            }
            piVar6 = piVar6 + 1;
            iVar5 = iVar5 + -4;
          } while (iVar5 != 0);
        }
        piVar1 = piVar1 + 1;
      } while (piVar1 != piVar3);
    }
  }
  return;
}



/* F8897   WASM index 8897  Address 0x80895997 */

void unnamed_function_8897(int *param1)

{
  uint uVar1;
  uint param1_00;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int *param2;
  int iVar7;
  
  param1_00 = 0;
  if (cRam001f1108 == '\0') {
    unnamed_function_14685(0x2675);
    cRam001f1108 = '\x01';
  }
  if (uRam001f1100 == 0) {
    return;
  }
  iVar3 = *piRam001f10fc;
  iVar5 = (int)*(char *)(iVar3 + 0xf);
  iVar2 = *(int *)(iVar3 + 8);
  if (-1 < iVar5) {
    iVar2 = iVar5;
  }
  iVar7 = (int)*(char *)((int)param1 + 0xb);
  iVar4 = param1[1];
  if (-1 < iVar7) {
    iVar4 = iVar7;
  }
  if (iVar2 == iVar4) {
    iVar4 = *(int *)(iVar3 + 4);
    if (-1 < iVar5) {
      iVar4 = iVar3 + 4;
    }
    piVar6 = (int *)*param1;
    if (-1 < iVar7) {
      piVar6 = param1;
    }
    iVar2 = unnamed_function_14743(iVar4,piVar6,iVar2);
    if (iVar2 == 0) {
code_r0x80895aa9:
      unnamed_function_8895(param1_00);
      return;
    }
  }
  uVar1 = uRam001f1100;
  param1_00 = 1;
  piVar6 = piRam001f10fc;
  do {
    piVar6 = piVar6 + 1;
    if (uVar1 <= param1_00) {
      return;
    }
    iVar3 = *piVar6;
    iVar5 = (int)*(char *)(iVar3 + 0xf);
    iVar2 = *(int *)(iVar3 + 8);
    if (-1 < iVar5) {
      iVar2 = iVar5;
    }
    iVar7 = (int)*(char *)((int)param1 + 0xb);
    iVar4 = param1[1];
    if (-1 < iVar7) {
      iVar4 = iVar7;
    }
    if (iVar2 == iVar4) {
      iVar4 = *(int *)(iVar3 + 4);
      if (-1 < iVar5) {
        iVar4 = iVar3 + 4;
      }
      param2 = (int *)*param1;
      if (-1 < iVar7) {
        param2 = param1;
      }
      iVar2 = unnamed_function_14743(iVar4,param2,iVar2);
      if (iVar2 == 0) goto code_r0x80895aa9;
    }
    param1_00 = param1_00 + 1;
  } while( true );
}



/* F8898_ui_hud_open   WASM index 8898  Address 0x80895ab1 */

void unnamed_function_8898(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  undefined4 param1_00;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  unnamed_function_8894();
  uStack_4 = 5;
  uStack_8 = 0x1354f7;
  uStack_10 = 0x5001354f7;
  param1_00 = unnamed_function_7014(param3,&uStack_10);
  unnamed_function_8908(param1_00);
  *(undefined8 *)(param1 + 0x10) = 0;
  *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F8899_ui_hud_close   WASM index 8899  Address 0x80895b22 */

void unnamed_function_8899(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  bool bVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  int *piVar4;
  int *piVar5;
  undefined8 *puVar6;
  int iVar7;
  int *piVar8;
  undefined4 uStack_24;
  undefined8 *puStack_20;
  int iStack_1c;
  int iStack_18;
  undefined8 *puStack_14;
  undefined8 **ppuStack_10;
  int *piStack_c;
  undefined8 **ppuStack_8;
  
  iVar7 = 0;
  uStack_24 = 0x1f3c00;
  unnamed_function_522(&uStack_24,(undefined4)uRam001f3c04);
  uRam001f3c04 = 0;
  uRam001f3c00 = 0x1f3c04;
  puStack_20 = (undefined8 *)0x0;
  iStack_1c = 0;
  iStack_18 = 0;
  if (cRam001f4794 == '\0') {
    piRam001f4788 = (int *)0x1f478c;
    uRam001f478c = 0;
    unnamed_function_14685(0x345a);
    cRam001f4794 = '\x01';
  }
  piVar8 = piRam001f4788;
  puVar6 = (undefined8 *)0x0;
  if (piRam001f4788 != (int *)0x1f478c) {
    do {
      puStack_14 = (undefined8 *)((int)puVar6 + iVar7 * 0xc);
      piStack_c = piVar8 + 4;
      ppuStack_10 = &puStack_14;
      ppuStack_8 = &puStack_20;
      if (iStack_18 == iVar7) {
        unnamed_function_174(&ppuStack_10);
      }
      else {
        if (*(char *)((int)piVar8 + 0x1b) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (puStack_14,piVar8[4],piVar8[5]);
        }
        else {
          *(int *)(puStack_14 + 1) = piVar8[6];
          *puStack_14 = *(undefined8 *)piStack_c;
        }
        puStack_14 = (undefined8 *)((int)puStack_14 + 0xc);
      }
      puVar3 = puStack_14;
      iVar7 = ((int)puStack_14 - (int)puStack_20) / 0xc;
      piVar5 = piVar8;
      piVar4 = (int *)piVar8[1];
      if ((int *)piVar8[1] == (int *)0x0) {
        do {
          piVar8 = (int *)piVar5[2];
          bVar1 = piVar5 != (int *)*piVar8;
          piVar5 = piVar8;
        } while (bVar1);
      }
      else {
        do {
          piVar8 = piVar4;
          piVar4 = (int *)*piVar8;
        } while ((int *)*piVar8 != (int *)0x0);
      }
      puVar6 = puStack_20;
      iStack_1c = iVar7;
      puVar2 = puStack_20;
    } while (piVar8 != (int *)0x1f478c);
    for (; puStack_20 = puVar2, puVar6 != puVar3; puVar6 = (undefined8 *)((int)puVar6 + 0xc)) {
      unnamed_function_12920(puVar6);
      puVar2 = puStack_20;
    }
    if (puVar2 != (undefined8 *)0x0) {
      if (iStack_1c != 0) {
        iVar7 = iStack_1c * 0xc;
        do {
          if (*(char *)((int)puVar2 + iVar7 + -1) < '\0') {
            unnamed_function_14769(*(undefined4 *)((int)puVar2 + iVar7 + -0xc));
          }
          iVar7 = iVar7 + -0xc;
        } while (iVar7 != 0);
      }
      iStack_1c = ((int)puVar2 - (int)puStack_20) / 0xc;
      unnamed_function_14769(puStack_20);
    }
  }
  while( true ) {
    if (cRam001f1108 == '\0') {
      unnamed_function_14685(0x2675);
      cRam001f1108 = '\x01';
    }
    if (iRam001f1100 == 0) break;
    unnamed_function_8895(iRam001f1100 + -1);
  }
  if ((iRam001f10e8 != 0) && (*(int *)(iRam001f10e8 + 0x430) != 0)) {
    unnamed_function_10544(*(int *)(iRam001f10e8 + 0x430),iRam001f10e8);
  }
  iRam001f10e8 = 0;
  uRam001f2fd8 = 0;
  unnamed_function_10568();
  *(undefined8 *)(param1 + 0x10) = 0;
  *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}


