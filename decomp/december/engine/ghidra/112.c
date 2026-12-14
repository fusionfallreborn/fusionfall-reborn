
/* F11200   WASM index 11200  Address 0x80bc42bc */

void unnamed_function_11200(int param1,uint param2,int param3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  uVar2 = (uint)*(byte *)(param1 + 0x2ac);
  uVar3 = uVar2 | param2;
  if (param3 == 0) {
    uVar3 = uVar2 & (param2 ^ 0xffffffff);
  }
  if (uVar3 != uVar2) {
    *(char *)(param1 + 0x2ac) = (char)uVar3;
    if ((*(char *)(param1 + 0x2e8) == '\x05') &&
       (iVar1 = unnamed_function_7011(param1 + 0x2e8), iVar1 != 0)) {
      unnamed_function_11196(param1);
    }
    uRam001f2fd8 = 0;
  }
  return;
}



/* F11201   WASM index 11201  Address 0x80bc4311 */

void unnamed_function_11201(char *param1,int *param2)

{
  bool bVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  int iVar4;
  undefined4 param1_00;
  char *pcVar5;
  int iVar6;
  uint uVar7;
  longlong *plVar8;
  float *param1_01;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float *pfVar13;
  double dVar14;
  float fVar15;
  uint param2_00;
  double dVar16;
  double dVar17;
  float fVar34;
  float fVar18;
  double dVar19;
  double dVar20;
  undefined1 unaff_s2o [16];
  undefined1 auVar31 [12];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  float fVar32;
  float fVar33;
  undefined1 auStack_6c [11];
  undefined1 uStack_61;
  undefined8 uStack_60;
  undefined4 uStack_58;
  float afStack_50 [5];
  undefined8 uStack_3c;
  float fStack_34;
  float fStack_2c;
  undefined8 uStack_28;
  float fStack_20;
  float fStack_18;
  float fStack_8;
  
  param2_00 = 0;
  param2[1] = 0;
  if ((*param1 == '\x04') && (iVar4 = unnamed_function_7011(param1), iVar4 != 0)) {
    do {
      param1_00 = unnamed_function_7012(param1,param2_00);
      pcVar5 = (char *)unnamed_function_7012(param1_00,0);
      uStack_61 = 0;
      auStack_6c[0] = 0;
      auVar31 = unaff_s2o._4_12_;
      plVar8 = *(longlong **)(pcVar5 + 0x10);
      if (*pcVar5 != '\x03') {
        plVar8 = (longlong *)auStack_6c;
      }
      if (*(char *)((int)plVar8 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_60,(int)*plVar8,*(undefined4 *)((int)plVar8 + 4));
      }
      else {
        uStack_58 = (int)plVar8[1];
        uStack_60 = *plVar8;
      }
      iVar4 = uStack_60._4_4_;
      if (-1 < uStack_58._3_1_) {
        iVar4 = (int)uStack_58._3_1_;
      }
      if (iVar4 != 0) {
        pcVar5 = (char *)unnamed_function_7012(param1_00,1);
        bVar1 = -1 < uStack_58._3_1_;
        iVar4 = uStack_60._4_4_;
        if (bVar1) {
          iVar4 = (int)uStack_58._3_1_;
        }
        auVar21._8_8_ = unaff_s2o._8_8_;
        if (iVar4 == 10) {
          plVar8 = (longlong *)uStack_60;
          if (bVar1) {
            plVar8 = &uStack_60;
          }
          memory_fill(0,0x4c,0,(uint)afStack_50 | 4);
          fStack_20 = 1.0;
          fStack_8 = 1.0;
          uStack_3c = CONCAT44(0x3f800000,(undefined4)uStack_3c);
          afStack_50[0] = 1.0;
          dVar14 = 1.0;
          if (*plVar8 == 0x61746f722d657568 && (short)plVar8[1] == 0x6574) {
            dVar14 = 0.0;
          }
          dVar16 = *(double *)(pcVar5 + 8);
          if (1 < (byte)(*pcVar5 - 1U)) {
            dVar16 = dVar14;
          }
          plVar8 = (longlong *)uStack_60;
          if (bVar1) {
            plVar8 = &uStack_60;
          }
          auVar21._0_8_ = 0x7373;
          auVar31 = auVar21._4_12_;
          if (*plVar8 == 0x656e746867697262 && (short)plVar8[1] == 0x7373) {
            afStack_50[0] = (float)dVar16;
            uStack_3c = CONCAT44(afStack_50[0],(undefined4)uStack_3c);
            fStack_20 = afStack_50[0];
          }
          else {
            auVar22._8_8_ = auVar21._8_8_;
            auVar22._0_8_ = 0x6574;
            auVar31 = auVar22._4_12_;
            if (*plVar8 == 0x61746f722d657568 && (short)plVar8[1] == 0x6574) {
              dVar16 = (dVar16 * 3.141592653589793) / 180.0;
              dVar14 = unnamed_function_14710(dVar16);
              dVar17 = -dVar14;
              dVar16 = unnamed_function_14698(dVar16);
              dVar19 = -dVar16;
              dVar20 = dVar19 * 0.072 + 0.072;
              fStack_20 = (float)(dVar14 * 0.072 + dVar16 * 0.928 + 0.072);
              fStack_34 = (float)(dVar17 * 0.283 + dVar20);
              afStack_50[2] = (float)(dVar14 * 0.928 + dVar20);
              dVar20 = dVar19 * 0.715 + 0.715;
              afStack_50[0] = (float)(dVar17 * 0.213 + dVar16 * 0.787 + 0.213);
              afStack_50[1] = (float)(dVar17 * 0.715 + dVar20);
              dVar19 = dVar19 * 0.213 + 0.213;
              uStack_3c = CONCAT44((float)(dVar14 * 0.14 + dVar16 * 0.285 + 0.715),
                                   (float)(dVar14 * 0.143 + dVar19));
              auVar2[8] = SUB81(dVar20,0);
              auVar2._0_8_ = dVar19;
              auVar2[9] = (char)((ulonglong)dVar20 >> 8);
              auVar2[10] = (char)((ulonglong)dVar20 >> 0x10);
              auVar2[0xb] = (char)((ulonglong)dVar20 >> 0x18);
              auVar2[0xc] = (char)((ulonglong)dVar20 >> 0x20);
              auVar2[0xd] = (char)((ulonglong)dVar20 >> 0x28);
              auVar2[0xe] = (char)((ulonglong)dVar20 >> 0x30);
              auVar2[0xf] = (char)((ulonglong)dVar20 >> 0x38);
              dVar14 = dVar14 * 0.715 + auVar2._8_8_;
              auVar23._8_8_ = dVar14;
              auVar23._0_8_ = dVar14;
              auVar31 = auVar23._4_12_;
              uStack_28 = CONCAT44((float)dVar14,(float)(dVar17 * 0.787 + dVar19));
            }
          }
        }
        else {
          dVar14 = *(double *)(pcVar5 + 8);
          memory_fill(0,0x4c,0,(uint)afStack_50 | 4);
          fStack_20 = 1.0;
          fStack_8 = 1.0;
          uStack_3c = CONCAT44(0x3f800000,(undefined4)uStack_3c);
          afStack_50[0] = 1.0;
          if (1 < (byte)(*pcVar5 - 1U)) {
            dVar14 = 1.0;
          }
          if (iVar4 == 5) {
            plVar8 = (longlong *)uStack_60;
            if (bVar1) {
              plVar8 = &uStack_60;
            }
            if ((int)*plVar8 == 0x69706573 && *(char *)((int)plVar8 + 4) == 'a') {
              if (dVar14 <= 0.0) {
                dVar14 = 0.0;
              }
              if (1.0 <= dVar14) {
                dVar14 = 1.0;
              }
              dVar14 = 1.0 - dVar14;
              fStack_20 = (float)(dVar14 * 0.869 + 0.131);
              fStack_34 = (float)(dVar14 * -0.168 + 0.168);
              afStack_50[2] = (float)(dVar14 * -0.189 + 0.189);
              uStack_3c = CONCAT44((float)(dVar14 * 0.314 + 0.686),(float)(dVar14 * -0.349 + 0.349))
              ;
              afStack_50[0] = (float)(dVar14 * 0.607 + 0.393);
              afStack_50[1] = (float)(dVar14 * -0.769 + 0.769);
              fVar34 = (float)(dVar14 * -0.272 + 0.272);
              auVar24._4_4_ = fVar34;
              auVar24._8_4_ = fVar34;
              auVar24._12_4_ = fVar34;
              auVar25._8_8_ = auVar24._8_8_;
              auVar25._0_8_ = CONCAT44((float)(dVar14 * -0.534 + 0.534),fVar34);
              auVar31 = auVar25._4_12_;
              uStack_28 = auVar25._0_8_;
            }
          }
          else if (iVar4 == 6) {
            plVar8 = (longlong *)uStack_60;
            if (bVar1) {
              plVar8 = &uStack_60;
            }
            if ((int)*plVar8 == 0x65766e69 && *(short *)((int)plVar8 + 4) == 0x7472) {
              if (dVar14 <= 0.0) {
                dVar14 = 0.0;
              }
              if (1.0 <= dVar14) {
                dVar14 = 1.0;
              }
              afStack_50[4] = (float)dVar14;
              auVar26._0_8_ = 1.0 - (dVar14 + dVar14);
              auVar26._8_8_ = auVar21._8_8_;
              auVar31 = auVar26._4_12_;
              afStack_50[0] = (float)auVar26._0_8_;
              uStack_3c = CONCAT44(afStack_50[0],(undefined4)uStack_3c);
              fStack_2c = afStack_50[4];
              fStack_20 = afStack_50[0];
              fStack_18 = afStack_50[4];
            }
          }
          else if (iVar4 == 7) {
            plVar8 = (longlong *)uStack_60;
            if (bVar1) {
              plVar8 = &uStack_60;
            }
            if ((int)*plVar8 == 0x6361706f && *(int *)((int)plVar8 + 3) == 0x79746963) {
              if (dVar14 <= 0.0) {
                dVar14 = 0.0;
              }
              auVar27._8_8_ = auVar21._8_8_;
              auVar27._0_8_ = dVar14;
              if (1.0 <= dVar14) {
                auVar27._0_8_ = 0x3ff0000000000000;
              }
              auVar31 = auVar27._4_12_;
              fStack_8 = (float)auVar27._0_8_;
            }
          }
          else if (iVar4 == 8) {
            plVar8 = (longlong *)uStack_60;
            if (bVar1) {
              plVar8 = &uStack_60;
            }
            if (*plVar8 == 0x74736172746e6f63) {
              afStack_50[0] = (float)dVar14;
              uStack_3c = CONCAT44(afStack_50[0],(undefined4)uStack_3c);
              auVar28._0_8_ = dVar14 * -0.5 + 0.5;
              auVar28._8_8_ = auVar21._8_8_;
              auVar31 = auVar28._4_12_;
              afStack_50[4] = (float)auVar28._0_8_;
              fStack_2c = afStack_50[4];
              fStack_20 = afStack_50[0];
              fStack_18 = afStack_50[4];
            }
            else {
              auVar29._8_8_ = auVar21._8_8_;
              auVar29._0_8_ = 0x6574617275746173;
              auVar31 = auVar29._4_12_;
              if (*plVar8 == 0x6574617275746173) {
                if (dVar14 <= 0.0) {
                  dVar14 = 0.0;
                }
                dVar17 = 0.715;
                dVar19 = 0.072;
                dVar16 = 0.213;
code_r0x80bc4b04:
                fVar9 = (float)(dVar16 - dVar16 * dVar14);
                afStack_50[0] = (float)((1.0 - dVar16) * dVar14 + dVar16);
                fStack_20 = (float)((1.0 - dVar19) * dVar14 + dVar19);
                uStack_3c = CONCAT44((float)((1.0 - dVar17) * dVar14 + dVar17),fVar9);
                auVar30._0_8_ = dVar17 * dVar14;
                auVar30._8_8_ = dVar19 * dVar14;
                afStack_50[2] = (float)(dVar19 - auVar30._8_8_);
                afStack_50[1] = (float)(dVar17 - auVar30._0_8_);
                uStack_28 = CONCAT44(afStack_50[1],fVar9);
                auVar31 = auVar30._4_12_;
                fStack_34 = afStack_50[2];
              }
            }
          }
          else if (iVar4 == 9) {
            plVar8 = (longlong *)uStack_60;
            if (bVar1) {
              plVar8 = &uStack_60;
            }
            auVar3._8_8_ = 0;
            auVar3._0_8_ = auVar21._8_8_;
            auVar31 = SUB1612(auVar3 << 0x40,4);
            if (*plVar8 == 0x6c61637379617267 && (char)plVar8[1] == 'e') {
              if (dVar14 <= 0.0) {
                dVar14 = 0.0;
              }
              if (1.0 <= dVar14) {
                dVar14 = 1.0;
              }
              dVar14 = 1.0 - dVar14;
              dVar17 = 0.7152;
              dVar19 = 0.0722;
              dVar16 = 0.2126;
              goto code_r0x80bc4b04;
            }
          }
        }
        if (param2[1] == 0) {
          unnamed_function_642(param2,afStack_50,&stack0x00000000,0x14);
        }
        else {
          iVar4 = 0;
          iVar6 = export::_Znwm(0x50);
          memory_fill(0,0x50,0,iVar6);
          param1_01 = (float *)*param2;
          fVar9 = param1_01[0xf];
          fVar10 = param1_01[10];
          fVar11 = param1_01[5];
          fVar12 = *param1_01;
          do {
            pfVar13 = (float *)(iVar4 + iVar6);
            fVar15 = *(float *)((int)afStack_50 + iVar4 + 0xc);
            fVar18 = *(float *)((int)afStack_50 + iVar4 + 8);
            fVar32 = *(float *)((int)afStack_50 + iVar4 + 4);
            fVar33 = *(float *)((int)afStack_50 + iVar4);
            *pfVar13 = fVar15 * fVar9 + fVar18 * fVar10 + fVar32 * fVar11 + fVar33 * fVar12 + 0.0;
            pfVar13[1] = fVar15 * param1_01[0x10] +
                         fVar18 * param1_01[0xb] +
                         fVar32 * param1_01[6] + fVar33 * param1_01[1] + 0.0;
            pfVar13[2] = fVar15 * param1_01[0x11] +
                         fVar18 * param1_01[0xc] +
                         fVar32 * param1_01[7] + fVar33 * param1_01[2] + 0.0;
            pfVar13[3] = fVar15 * param1_01[0x12] +
                         fVar18 * param1_01[0xd] +
                         fVar32 * param1_01[8] + fVar33 * param1_01[3] + 0.0;
            pfVar13[4] = *(float *)((int)afStack_50 + iVar4 + 0x10) +
                         fVar15 * param1_01[0x13] +
                         fVar18 * param1_01[0xe] +
                         fVar32 * param1_01[9] + fVar33 * param1_01[4] + 0.0;
            iVar4 = iVar4 + 0x14;
          } while (iVar4 != 0x50);
          *param2 = iVar6;
          param2[1] = 0x14;
          param2[2] = 0x14;
          unnamed_function_14769(param1_01);
        }
      }
      if (uStack_58 < 0) {
        unnamed_function_14769((longlong *)uStack_60);
      }
      uVar7 = unnamed_function_7011(param1);
      unaff_s2o._4_12_ = auVar31;
      unaff_s2o._0_4_ = 1;
      param2_00 = param2_00 + 1;
    } while (param2_00 < uVar7);
  }
  return;
}



/* F11202   WASM index 11202  Address 0x80bc4d75 */

int unnamed_function_11202(undefined4 param1,uint param2,uint param3,int param4)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 param2_00;
  int iVar10;
  uint uVar11;
  double param3_00;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  undefined4 uStack_50;
  int aiStack_4c [2];
  undefined4 auStack_44 [3];
  undefined1 auStack_38 [16];
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined1 auStack_18 [16];
  undefined4 uStack_4;
  
  iVar7 = 0;
  if (((0 < (int)param2) && (0 < (int)param3)) && (iVar3 = unnamed_function_8567(), iVar3 != 0)) {
    piVar4 = (int *)unnamed_function_6905(uRam001f0e20);
    if (cRam001f3d88 == '\0') {
      auRam001f3d74 = ZEXT816(0);
      uRam001f3d84 = 0x3f800000;
      unnamed_function_14685(0x2e5f);
      cRam001f3d88 = '\x01';
    }
    auStack_38._0_4_ = 0x1f3d74;
    uStack_4 = param1;
    unnamed_function_176(&uStack_20,auStack_38,param1,&uStack_4);
    iVar3 = (int)uStack_20;
    iVar7 = *(int *)((int)uStack_20 + 0x14);
    if (iVar7 == 0) {
      puVar9 = (undefined4 *)export::_Znwm(0x80);
      *puVar9 = 0x17a468;
      *(undefined8 *)(puVar9 + 1) = 0;
      uVar5 = unnamed_function_6967(puVar9 + 4,param2,param3,4);
      *(undefined4 *)((int)uStack_20 + 0x14) = uVar5;
      piVar6 = *(int **)((int)uStack_20 + 0x18);
      *(undefined4 **)((int)uStack_20 + 0x18) = puVar9;
      if ((piVar6 != (int *)0x0) && (iVar7 = piVar6[1], piVar6[1] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
        iVar7 = piVar6[2];
        if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
    }
    else if ((param2 != *(uint *)(iVar7 + 4)) || (*(uint *)(iVar7 + 8) != param3)) {
      if ((param2 != *(uint *)(iVar7 + 4)) || (*(uint *)(iVar7 + 8) != param3)) {
        *(uint *)(iVar7 + 8) = param3;
        *(uint *)(iVar7 + 4) = param2;
        iVar8 = *(int *)(iVar7 + 0xc);
        *(uint *)(iVar8 + 0x24) = param3;
        *(uint *)(iVar8 + 0x20) = param2;
        piVar6 = (int *)unnamed_function_6877();
        if (piVar6[1] != 0) {
          iVar8 = piVar6[1] << 2;
          puVar9 = (undefined4 *)*piVar6;
          do {
            unnamed_function_6903(*puVar9,iVar7);
            puVar9 = puVar9 + 1;
            iVar8 = iVar8 + -4;
          } while (iVar8 != 0);
        }
      }
      *(undefined1 (*) [16])(iVar7 + 0x28) = ZEXT816(0);
      *(undefined1 (*) [16])(iVar7 + 0x48) = ZEXT816(0);
      *(double *)(iVar7 + 0x40) = (double)(int)param3;
      *(double *)(iVar7 + 0x38) = (double)(int)param2;
      *(double *)(iVar7 + 0x60) = (double)(int)param3;
      *(double *)(iVar7 + 0x58) = (double)(int)param2;
    }
    uStack_20 = *(undefined8 *)(*piVar4 + 0x438);
    auStack_18 = *(undefined1 (*) [16])(*piVar4 + 0x440);
    param3_00 = *(double *)(*piVar4 + 0x450);
    uStack_28 = 0;
    auStack_38 = ZEXT816(0);
    uVar5 = 0;
    unnamed_function_6890(piVar4,auStack_38,0.0);
    iVar7 = *(int *)(iVar3 + 0x14);
    *(undefined1 (*) [16])(iVar7 + 0x28) = ZEXT816(0);
    *(double *)(iVar7 + 0x40) = (double)param3;
    *(double *)(iVar7 + 0x38) = (double)param2;
    *(undefined1 (*) [16])(iVar7 + 0x48) = ZEXT816(0);
    *(undefined1 *)(iVar7 + 0x68) = 0;
    *(double *)(iVar7 + 0x60) = (double)param3;
    *(double *)(iVar7 + 0x58) = (double)param2;
    unnamed_function_6892(piVar4,iVar7);
    unnamed_function_6891(piVar4,1,1);
    param2_00 = *(undefined4 *)(iVar3 + 0x14);
    iVar7 = *piVar4;
    if (*(char *)(iVar7 + 4) == '\x01') {
      if (piVar4[0x20] != iRam001e486c) {
        import::g::cur(piVar4[0x20]);
        iRam001e486c = piVar4[0x20];
        iVar7 = *piVar4;
      }
      unnamed_function_6966(iVar7,param2_00);
    }
    uVar1 = *(undefined1 *)((int)piVar4 + 0x6e);
    *(undefined1 *)((int)piVar4 + 0x6e) = 1;
    iVar7 = (**(code **)((ulonglong)*(uint *)(param4 + 8) * 4))
                      (param4,piVar4,CONCAT44(uVar5,*(undefined4 *)(iVar3 + 0x14)));
    *(undefined1 *)((int)piVar4 + 0x6e) = uVar1;
    unnamed_function_6892(piVar4,0);
    unnamed_function_6890(piVar4,&uStack_20,param3_00);
    iVar8 = 0;
    iVar2 = 0;
    iVar10 = *piVar4;
    uVar11 = *(uint *)(iVar10 + 0x4d4);
    if ((uVar11 != 0) && (iVar8 = iVar2, *(int *)(iVar10 + 0x4dc) != 0)) {
      uVar12 = **(uint **)(*(int *)(iVar3 + 0x14) + 0xc);
      uVar13 = uVar12 & uVar11 - 1;
      uVar15 = popcnt(uVar11);
      if ((1 < uVar15) && (uVar13 = uVar12, uVar11 <= uVar12)) {
        uVar13 = uVar12 % uVar11;
      }
      piVar4 = *(int **)(*(int *)(iVar10 + 0x4d0) + uVar13 * 4);
      if ((piVar4 != (int *)0x0) && (piVar4 = (int *)*piVar4, piVar4 != (int *)0x0)) {
        do {
          uVar14 = piVar4[1];
          if (uVar12 == uVar14) {
            if (piVar4[2] == uVar12) {
              iVar8 = piVar4[5];
              break;
            }
          }
          else {
            if (uVar15 < 2) {
              uVar14 = uVar14 & uVar11 - 1;
            }
            else if (uVar11 <= uVar14) {
              uVar14 = uVar14 % uVar11;
            }
            if (uVar14 != uVar13) break;
          }
          piVar4 = (int *)*piVar4;
        } while (piVar4 != (int *)0x0);
      }
    }
    unnamed_function_8568();
    if (cRam001f0f68 == '\0') {
      auRam001f0f54 = ZEXT816(0);
      uRam001f0f64 = 0x3f800000;
      unnamed_function_14685(0x258a);
      cRam001f0f68 = '\x01';
    }
    auStack_44[0] = 0x1f0f54;
    uStack_50 = param1;
    unnamed_function_2959(aiStack_4c,auStack_44,param1,&uStack_50);
    *(uint *)(aiStack_4c[0] + 0x24) = param3;
    *(uint *)(aiStack_4c[0] + 0x20) = param2;
    *(int *)(aiStack_4c[0] + 0x14) = iVar8;
    *(undefined1 *)(aiStack_4c[0] + 0x2c) = 1;
    iVar3 = *(int *)(aiStack_4c[0] + 0x28) + 1;
    if (iVar7 == 0) {
      iVar3 = 0;
    }
    if (iVar8 == 0) {
      iVar3 = 0;
    }
    *(int *)(aiStack_4c[0] + 0x28) = iVar3;
    uRam001f2fd8 = 0;
  }
  return iVar7;
}



/* F11203   WASM index 11203  Address 0x80bc527b */

void unnamed_function_11203(undefined4 param1)

{
  unnamed_function_154(0x1f3d74);
  return;
}



/* F11204   WASM index 11204  Address 0x80bc5287 */

void unnamed_function_11204(int *param1,undefined4 param2,undefined4 param3)

{
  undefined1 auVar1 [16];
  undefined4 param1_00;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined1 *puStack_30;
  int **ppiStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  undefined1 auStack_20 [8];
  int iStack_18;
  undefined4 uStack_10;
  int *piStack_8;
  int *piStack_4;
  
  iVar2 = unnamed_function_8567();
  if (iVar2 != 0) {
    iVar2 = unnamed_function_6905(uRam001f0e20);
    if (iVar2 != 0) {
      unnamed_function_6894(iVar2,param2,param3);
      unnamed_function_8568();
      piVar3 = (int *)export::_Znwm(0x24);
      *piVar3 = 0x1ce5d4;
      piVar3[1] = 0;
      piVar3[2] = 0;
      *(undefined1 (*) [16])(piVar3 + 3) = ZEXT816(0);
      puVar4 = (undefined4 *)export::_Znwm(0x34);
      *puVar4 = 0x17439c;
      *(undefined1 (*) [16])(puVar4 + 1) = ZEXT816(0);
      *(undefined1 (*) [16])(puVar4 + 5) = ZEXT816(0);
      *(undefined1 (*) [16])(puVar4 + 9) = ZEXT816(0);
      piVar3[8] = (int)puVar4;
      piVar3[7] = (int)(puVar4 + 3);
      piStack_8 = piVar3 + 3;
      _auStack_20 = ZEXT816(0);
      uStack_10 = 0x3f800000;
      iStack_24 = 0x1ce5e8;
      uStack_28 = 0x2e60;
      ppiStack_2c = &piStack_8;
      puStack_30 = auStack_20;
      piStack_4 = piVar3;
      unnamed_function_6816(param2,&puStack_30);
      if (*(uint *)(iStack_24 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_24 + 4) * 4))(puStack_30);
      }
      unnamed_function_11206(&piStack_8);
      *param1 = piStack_8[4];
      iVar2 = piStack_8[5];
      param1[1] = iVar2;
      if (iVar2 != 0) {
        *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
      }
      piVar3 = (int *)iStack_18;
      while (piVar3 != (int *)0x0) {
        iVar2 = *piVar3;
        unnamed_function_14769(piVar3);
        piVar3 = (int *)iVar2;
      }
      param1_00 = auStack_20._0_4_;
      auVar1._12_4_ = 0;
      auVar1._0_12_ = stack0xffffffe4;
      _auStack_20 = auVar1 << 0x20;
      if (param1_00 != 0) {
        unnamed_function_14769(param1_00);
      }
      piVar3 = piStack_4;
      if (piStack_4 == (int *)0x0) {
        return;
      }
      iVar2 = piStack_4[1];
      piStack_4[1] = iVar2 + -1;
      if (iVar2 != 0) {
        return;
      }
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
      iVar2 = piVar3[2];
      if ((iVar2 != 0) && (piVar3[2] = iVar2 + -1, iVar2 != 0)) {
        return;
      }
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      return;
    }
    unnamed_function_8568();
  }
  puVar4 = (undefined4 *)export::_Znwm(0x34);
  *puVar4 = 0x17439c;
  *(undefined1 (*) [16])(puVar4 + 1) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar4 + 5) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar4 + 9) = ZEXT816(0);
  param1[1] = (int)puVar4;
  *param1 = (int)(puVar4 + 3);
  unnamed_function_192(param1);
  return;
}



/* F11205   WASM index 11205  Address 0x80bc5503 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void unnamed_function_11205(undefined4 *param1,int param2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int *piVar11;
  uint uVar12;
  uint uVar13;
  int iStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  uint uStack_34;
  undefined1 auStack_30 [8];
  int iStack_28;
  int *piStack_24;
  int *piStack_14;
  int **ppiStack_10;
  undefined1 *puStack_c;
  int *piStack_8;
  
  if (((byte)(*(char *)(param2 + 0x10) - 3U) < 6) && (*(int *)(param2 + 0x38c) != 0)) {
    iVar3 = *(int *)(param2 + 0x38c) << 3;
    piVar4 = *(int **)(param2 + 0x388);
    do {
      piStack_14 = (int *)*piVar4;
      if (piStack_14 != (int *)0x0) {
        ppiStack_10 = (int **)*param1;
        unnamed_function_776(auStack_30,&ppiStack_10,&piStack_14,&piStack_14);
        if (auStack_30[4] == '\x01') {
          if (*(int *)(param2 + 8) == 0) {
code_r0x80bc583d:
            unnamed_function_546();
            do {
              halt_trap();
            } while( true );
          }
          piVar5 = *(int **)param1[1];
          iVar6 = *(int *)(param2 + 4);
          iVar2 = export::_ZNSt3__219__shared_weak_count4lockEv(*(int *)(param2 + 8));
          if (iVar2 == 0) goto code_r0x80bc583d;
          iVar7 = *piVar4;
          iVar8 = piVar4[1];
          auStack_30 = *(undefined1 (*) [8])piVar4;
          if (iVar8 != 0) {
            *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
          }
          iStack_28 = iVar6;
          piStack_24 = (int *)iVar2;
          piStack_14 = (int *)(*piVar5 + piVar5[1] * 0x10);
          ppiStack_10 = &piStack_14;
          puStack_c = auStack_30;
          piStack_8 = piVar5;
          if (piVar5[2] == piVar5[1]) {
            iVar2 = piVar5[1];
            uVar9 = iVar2 + 1;
            if (0xfffffff < uVar9) {
              unnamed_function_201();
              do {
                halt_trap();
              } while( true );
            }
            uVar12 = piVar5[2];
            uVar13 = uVar12 << 1;
            if (uVar12 << 1 <= uVar9) {
              uVar13 = uVar9;
            }
            uVar10 = 0xfffffff;
            if (uVar12 < 0x7ffffff) {
              uVar10 = uVar13;
            }
            if (uVar10 == 0) {
              iVar6 = 0;
            }
            else {
              if (0xfffffff < uVar10) {
                unnamed_function_197();
                do {
                  halt_trap();
                } while( true );
              }
              iVar6 = export::_Znwm(uVar10 << 4);
            }
            iVar2 = iVar2 * 0x10;
            *(undefined1 (*) [16])(iVar6 + iVar2) = _auStack_30;
            _auStack_30 = ZEXT816(0);
            iStack_40 = *piVar5;
            if (iVar2 != 0) {
              memory_copy(0,0,iVar2,iStack_40,iVar6);
            }
            uStack_38 = 0;
            piVar5[1] = uVar9;
            *piVar5 = iVar6;
            piVar5[2] = uVar10;
            iStack_3c = iStack_40;
            uStack_34 = uVar12;
            unnamed_function_772(&iStack_40);
            *ppiStack_10 = (int *)((undefined1 (*) [16])(iVar6 + iVar2) + 1);
            piVar11 = piStack_14;
          }
          else {
            *piStack_14 = iVar7;
            auStack_30._4_4_ = (undefined4)((ulonglong)auStack_30 >> 0x20);
            piStack_14[1] = auStack_30._4_4_;
            piStack_14[3] = iVar2;
            piStack_14[2] = iVar6;
            _auStack_30 = ZEXT816(0);
            piVar11 = piStack_14 + 4;
          }
          piVar5[1] = (int)piVar11 - *piVar5 >> 4;
          piVar5 = piStack_24;
          if ((piStack_24 != (int *)0x0) &&
             (iVar2 = piStack_24[1], piStack_24[1] = iVar2 + -1, iVar2 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
            iVar2 = piVar5[2];
            if ((iVar2 == 0) || (piVar5[2] = iVar2 + -1, iVar2 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
            }
          }
          uVar1 = auStack_30._4_4_;
          if (((int *)auStack_30._4_4_ != (int *)0x0) &&
             (iVar2 = *(int *)(auStack_30._4_4_ + 4), *(int *)(auStack_30._4_4_ + 4) = iVar2 + -1,
             iVar2 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_30._4_4_ + 8) * 4))(auStack_30._4_4_);
            iVar2 = *(int *)(uVar1 + 8);
            if ((iVar2 == 0) || (*(int *)(uVar1 + 8) = iVar2 + -1, iVar2 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
            }
          }
        }
      }
      piVar4 = piVar4 + 2;
      iVar3 = iVar3 + -8;
    } while (iVar3 != 0);
  }
  return;
}



/* F11206   WASM index 11206  Address 0x80bc5844 */

void unnamed_function_11206(int *param1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  int *apiStack_10 [2];
  undefined4 uStack_8;
  int iStack_4;
  
  uVar5 = 0;
  iVar2 = unnamed_function_8567();
  if (iVar2 == 0) {
    piVar6 = (int *)*param1;
    iVar7 = *piVar6;
    iVar2 = iVar7;
    if (piVar6[1] != 0) {
      iVar2 = piVar6[1] << 4;
      do {
        piVar9 = *(int **)(iVar7 + iVar2 + -4);
        if ((piVar9 != (int *)0x0) && (iVar10 = piVar9[1], piVar9[1] = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
          iVar10 = piVar9[2];
          if ((iVar10 == 0) || (piVar9[2] = iVar10 + -1, iVar10 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
          }
        }
        piVar9 = *(int **)(iVar7 + iVar2 + -0xc);
        if ((piVar9 != (int *)0x0) && (iVar10 = piVar9[1], piVar9[1] = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
          iVar10 = piVar9[2];
          if ((iVar10 == 0) || (piVar9[2] = iVar10 + -1, iVar10 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
          }
        }
        iVar2 = iVar2 + -0x10;
      } while (iVar2 != 0);
      iVar2 = *piVar6;
    }
    piVar6[1] = iVar7 - iVar2 >> 4;
  }
  else {
    iVar2 = unnamed_function_6905(uRam001f0e20);
    piVar6 = (int *)*param1;
    if (piVar6[1] != 0) {
      do {
        if ((iVar2 == 0) ||
           (iVar7 = unnamed_function_6896(iVar2,*(undefined4 *)(*piVar6 + uVar5 * 0x10)), iVar7 != 0
           )) {
          iVar7 = piVar6[1];
          iVar10 = *piVar6;
          piVar9 = (int *)(iVar10 + uVar5 * 0x10);
          if (iVar7 * 0x10 != (int)piVar9 + (0x10 - iVar10)) {
            piVar1 = piVar9;
            do {
              piVar9 = piVar1 + 4;
              piVar9[0] = 0;
              piVar9[1] = 0;
              piVar3 = (int *)piVar1[1];
              *(undefined8 *)piVar1 = *(undefined8 *)piVar9;
              if ((piVar3 != (int *)0x0) && (iVar8 = piVar3[1], piVar3[1] = iVar8 + -1, iVar8 == 0))
              {
                (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
                iVar8 = piVar3[2];
                if ((iVar8 == 0) || (piVar3[2] = iVar8 + -1, iVar8 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
                }
              }
              piVar3 = piVar1 + 6;
              piVar3[0] = 0;
              piVar3[1] = 0;
              piVar4 = (int *)piVar1[3];
              *(undefined8 *)(piVar1 + 2) = *(undefined8 *)piVar3;
              if ((piVar4 != (int *)0x0) && (iVar8 = piVar4[1], piVar4[1] = iVar8 + -1, iVar8 == 0))
              {
                (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
                iVar8 = piVar4[2];
                if ((iVar8 == 0) || (piVar4[2] = iVar8 + -1, iVar8 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
                }
              }
              piVar1 = piVar9;
            } while (piVar9 != (int *)(iVar7 * 0x10 + iVar10 + -0x10));
            iVar7 = piVar6[1];
            iVar10 = *piVar6;
          }
          if (piVar9 != (int *)(iVar10 + iVar7 * 0x10)) {
            piVar1 = (int *)(iVar7 * 0x10 + iVar10 + -0xc);
            do {
              piVar3 = (int *)piVar1[2];
              if ((piVar3 != (int *)0x0) && (iVar7 = piVar3[1], piVar3[1] = iVar7 + -1, iVar7 == 0))
              {
                (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
                iVar7 = piVar3[2];
                if ((iVar7 == 0) || (piVar3[2] = iVar7 + -1, iVar7 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
                }
              }
              piVar3 = (int *)*piVar1;
              if ((piVar3 != (int *)0x0) && (iVar7 = piVar3[1], piVar3[1] = iVar7 + -1, iVar7 == 0))
              {
                (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
                iVar7 = piVar3[2];
                if ((iVar7 == 0) || (piVar3[2] = iVar7 + -1, iVar7 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
                }
              }
              piVar3 = piVar1 + -1;
              piVar1 = piVar1 + -4;
            } while (piVar3 != piVar9);
            iVar10 = *piVar6;
          }
          piVar6[1] = (int)piVar9 - iVar10 >> 4;
        }
        else {
          uVar5 = uVar5 + 1;
        }
      } while (uVar5 < (uint)piVar6[1]);
    }
    unnamed_function_8568();
  }
  iVar2 = *param1;
  if ((*(int *)(iVar2 + 4) == 0) ||
     (iVar7 = *(int *)(iVar2 + 0xc), *(int *)(iVar2 + 0xc) = iVar7 + 1, 299 < iVar7)) {
    unnamed_function_192(iVar2 + 0x10);
  }
  else {
    piVar6 = (int *)param1[1];
    if (piVar6 != (int *)0x0) {
      piVar6[1] = piVar6[1] + 1;
    }
    iStack_4 = 0x1ce5bc;
    uStack_8 = 0x2e61;
    apiStack_10[0] = (int *)export::_Znwm(8);
    apiStack_10[0][1] = (int)piVar6;
    *apiStack_10[0] = iVar2;
    if ((piVar6 != (int *)0x0) && (piVar6[1] == -1)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
      iVar2 = piVar6[2];
      if ((iVar2 == 0) || (piVar6[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
      }
    }
    unnamed_function_6984(apiStack_10,10.0);
    if (*(uint *)(iStack_4 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_4 + 4) * 4))(apiStack_10[0]);
    }
  }
  return;
}



/* F11207   WASM index 11207  Address 0x80bc5ce1 */

void unnamed_function_11207(undefined4 *param1)

{
  unnamed_function_11206(*param1);
  return;
}



/* F11208   WASM index 11208  Address 0x80bc5ced */

void unnamed_function_11208(undefined4 param1)

{
  int param2;
  int iVar1;
  
  if (cRam001f3d88 == '\0') {
    auRam001f3d74 = ZEXT816(0);
    uRam001f3d84 = 0x3f800000;
    unnamed_function_14685(0x2e5f);
    cRam001f3d88 = '\x01';
  }
  param2 = unnamed_function_169(0x1f3d74,param1);
  if (cRam001f3d88 == '\0') {
    auRam001f3d74 = ZEXT816(0);
    uRam001f3d84 = 0x3f800000;
    unnamed_function_14685(0x2e5f);
    cRam001f3d88 = '\x01';
  }
  if (param2 != 0) {
    iVar1 = unnamed_function_8567();
    if (cRam001f3d88 == '\0') {
      auRam001f3d74 = ZEXT816(0);
      uRam001f3d84 = 0x3f800000;
      unnamed_function_14685(0x2e5f);
      cRam001f3d88 = '\x01';
    }
    unnamed_function_175(0x1f3d74,param2);
    if (iVar1 != 0) {
      unnamed_function_8568();
    }
  }
  unnamed_function_8616(param1);
  return;
}



/* F11209   WASM index 11209  Address 0x80bc5df1 */

void unnamed_function_11209(int param1)

{
  int *piVar1;
  int iVar2;
  int iStack_4;
  
  piVar1 = *(int **)(param1 + 0x20);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  iStack_4 = param1 + 0xc;
  unnamed_function_526(&iStack_4);
  return;
}



/* F11210   WASM index 11210  Address 0x80bc5e6e */

/* WARNING: Removing unreachable block (ram,0x80bc614a) */

double unnamed_function_11210(int param1,int param2)

{
  int *param1_00;
  ulonglong uVar1;
  undefined4 *****pppppuVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  double dVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  undefined2 uVar9;
  uint param4;
  double dStack_60;
  undefined4 ****ppppuStack_58;
  uint uStack_54;
  undefined4 uStack_50;
  char cStack_19;
  undefined8 uStack_18;
  uint uStack_10;
  undefined1 auStack_c [8];
  undefined4 uStack_4;
  
  dVar6 = 0.0;
  uVar5 = CONCAT22(*(char *)(param2 + 0xb) >> 7,(short)*(char *)(param2 + 0xb));
  if (uVar5 != 0) {
    iVar3 = CONCAT22(*(char *)(param1 + 0xb) >> 7,(short)*(char *)(param1 + 0xb));
    uVar4 = iVar3 + 1;
    if (0x7fffffee < uVar4) {
      unnamed_function_209();
      do {
        halt_trap();
      } while( true );
    }
    if (uVar4 < 0xb) {
      uStack_50 = CONCAT13((char)uVar4,(undefined3)uStack_50);
      pppppuVar2 = &ppppuStack_58;
    }
    else {
      pppppuVar2 = (undefined4 *****)export::_Znwm((uVar4 & 0x7ffffff0) + 0x10);
      uStack_50 = (uVar4 & 0x7ffffff0) + 0x80000010;
      ppppuStack_58 = pppppuVar2;
      uStack_54 = uVar4;
    }
    if (iVar3 != 0) {
      memory_copy(0,0,iVar3,param1,pppppuVar2);
    }
    *(undefined2 *)(iVar3 + (int)pppppuVar2) = 10;
    iVar3 = (uStack_50 & 0x7fffffff) - 1;
    uVar7 = (undefined1)iVar3;
    uVar8 = (undefined1)((uint)iVar3 >> 8);
    uVar9 = (undefined2)((uint)iVar3 >> 0x10);
    uVar4 = (uint)uStack_50._3_1_;
    if (-1 < (int)uVar4) {
      uVar7 = 10;
      uVar8 = 0;
      uVar9 = 0;
    }
    param4 = uStack_54;
    if (-1 < (int)uVar4) {
      param4 = uVar4;
    }
    if (CONCAT22(uVar9,CONCAT11(uVar8,uVar7)) - param4 < uVar5) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                (&ppppuStack_58,CONCAT22(uVar9,CONCAT11(uVar8,uVar7)),
                 (uVar5 + param4) - CONCAT22(uVar9,CONCAT11(uVar8,uVar7)),param4,param4,0,uVar5,
                 param2);
    }
    else {
      pppppuVar2 = (undefined4 *****)ppppuStack_58;
      if (-1 < (int)uVar4) {
        pppppuVar2 = &ppppuStack_58;
      }
      if (uVar5 != 0) {
        memory_copy(0,0,uVar5,param2,param4 + (int)pppppuVar2);
      }
      uVar5 = uVar5 + param4;
      uVar4 = uVar5;
      if (-1 < (int)uStack_50) {
        uStack_50 = CONCAT13((char)uVar5,(undefined3)uStack_50) & 0x7fffffff;
        uVar4 = uStack_54;
      }
      uStack_54 = uVar4;
      *(undefined1 *)(uVar5 + (int)pppppuVar2) = 0;
    }
    uStack_10 = uStack_50;
    uStack_18 = CONCAT44(uStack_54,ppppuStack_58);
    if (cRam001f3dd0 == '\0') {
      _uRam001f3dbc = ZEXT216(0);
      uRam001f3dcc = 0x3f800000;
      unnamed_function_14685(0x2e67);
      cRam001f3dd0 = '\x01';
    }
    iVar3 = unnamed_function_169(0x1f3dbc,&uStack_18);
    if (cRam001f3dd0 == '\0') {
      _uRam001f3dbc = ZEXT216(0);
      uRam001f3dcc = 0x3f800000;
      unnamed_function_14685(0x2e67);
      cRam001f3dd0 = '\x01';
    }
    if (iVar3 == 0) {
      cStack_19 = '\0';
      unnamed_function_7600(&ppppuStack_58,param1,param2,&cStack_19);
      uVar7 = SUB41(ppppuStack_58,0);
      uVar8 = (undefined1)((uint)ppppuStack_58 >> 8);
      uVar9 = (undefined2)((uint)ppppuStack_58 >> 0x10);
      uVar5 = uStack_54;
      if (cStack_19 == '\0') {
        uVar7 = 0;
        uVar8 = 0;
        uVar9 = 0;
        uVar5 = 0;
      }
      dStack_60 = (double)CONCAT44(uVar5,CONCAT22(uVar9,CONCAT11(uVar8,uVar7)));
      if (cRam001f3dd0 == '\0') {
        _uRam001f3dbc = ZEXT216(0);
        uRam001f3dcc = 0x3f800000;
        unnamed_function_14685(0x2e67);
        cRam001f3dd0 = '\x01';
      }
      if (20000 < uRam001f3dc4._4_4_) {
        param1_00 = (int *)(int)uRam001f3dc4;
        uVar1 = uRam001f3dbc;
        while (param1_00 != (int *)0x0) {
          iVar3 = *param1_00;
          unnamed_function_14769(param1_00);
          param1_00 = (int *)iVar3;
          uVar1 = uRam001f3dbc;
        }
        uRam001f3dbc._4_4_ = (int)(uVar1 >> 0x20);
        if ((uRam001f3dbc._4_4_ != 0) && (uRam001f3dbc._4_4_ << 2 != 0)) {
          uRam001f3dbc._0_4_ = (undefined4)uVar1;
          memory_fill(0,uRam001f3dbc._4_4_ << 2,0,(undefined4)uRam001f3dbc);
        }
        uRam001f3dc4 = 0;
        uRam001f3dbc = uVar1;
        if (cRam001f3dd0 == '\0') {
          _uRam001f3dbc = ZEXT216(0);
          uRam001f3dcc = 0x3f800000;
          unnamed_function_14685(0x2e67);
          cRam001f3dd0 = '\x01';
        }
      }
      uStack_4 = 0x1f3dbc;
      unnamed_function_11212(auStack_c,&uStack_4,&uStack_18,&uStack_18,&dStack_60);
      dVar6 = dStack_60;
    }
    else {
      dVar6 = *(double *)(iVar3 + 0x18);
    }
    if ((int)uStack_10 < 0) {
      unnamed_function_14769((undefined4)uStack_18);
    }
  }
  return dVar6;
}



/* F11211   WASM index 11211  Address 0x80bc623e */

void unnamed_function_11211(undefined4 param1)

{
  int *param1_00;
  int param1_01;
  int iVar1;
  
  param1_00 = (int *)iRam001f3dc4;
  param1_01 = iRam001f3dbc;
  while (param1_00 != (int *)0x0) {
    iVar1 = *param1_00;
    iRam001f3dbc = param1_01;
    if (*(char *)((int)param1_00 + 0x13) < '\0') {
      unnamed_function_14769(param1_00[2]);
    }
    unnamed_function_14769(param1_00);
    param1_00 = (int *)iVar1;
    param1_01 = iRam001f3dbc;
  }
  iRam001f3dbc = 0;
  if (param1_01 != 0) {
    unnamed_function_14769(param1_01);
  }
  return;
}



/* F11212   WASM index 11212  Address 0x80bc62a2 */

void unnamed_function_11212
               (undefined4 *param1,int *param2,int *param3,undefined8 *param4,undefined8 *param5)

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
              goto code_r0x80bc65a9;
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
  *(undefined8 *)(piVar2 + 6) = *param5;
  if ((float)(param1_00[3] + 1) <= (float)param1_00[4] * (float)uVar4) goto code_r0x80bc650c;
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
code_r0x80bc64d0:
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
    if (uVar8 < uVar4) goto code_r0x80bc64d0;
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
code_r0x80bc650c:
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
code_r0x80bc65a9:
  *(undefined1 *)(param1 + 1) = uVar3;
  *param1 = piVar2;
  return;
}



/* F11213   WASM index 11213  Address 0x80bc65b6 */

void unnamed_function_11213(int param1,undefined8 *param2,undefined8 *param3)

{
  ulonglong uVar1;
  int iVar2;
  double dStack_68;
  undefined8 uStack_60;
  undefined1 auStack_58 [40];
  double dStack_30;
  double dStack_28;
  char cStack_19;
  undefined4 auStack_18 [2];
  char cStack_d;
  int aiStack_c [2];
  undefined4 uStack_4;
  
  if (cRam001f3da0 == '\0') {
    auRam001f3d8c = ZEXT816(0);
    uRam001f3d9c = 0x3f800000;
    unnamed_function_14685(0x2e68);
    cRam001f3da0 = '\x01';
  }
  unnamed_function_11195(auStack_18,param1);
  iVar2 = unnamed_function_169(0x1f3d8c,auStack_18);
  if (iVar2 == 0) {
    cStack_19 = '\0';
    uVar1 = (ulonglong)dStack_68 >> 0x10;
    dStack_68 = (double)CONCAT62((uint6)uVar1 & 0xffffffffff00,0x6748);
    uStack_60._0_4_ = CONCAT13(2,(undefined3)uStack_60);
    unnamed_function_7600(auStack_58,auStack_18,&dStack_68,&cStack_19);
    if (uStack_60._3_1_ < '\0') {
      unnamed_function_14769(dStack_68._0_4_);
    }
    if (cStack_19 != '\x01') {
      dStack_30 = *(double *)(param1 + 0x20) * 0.8;
    }
    if (cStack_19 == '\0') {
      dStack_28 = *(double *)(param1 + 0x20) * 0.2;
    }
    uStack_4 = 0x1f3d8c;
    dStack_68 = dStack_30;
    uStack_60 = dStack_28;
    unnamed_function_2070(aiStack_c,&uStack_4,auStack_18,auStack_18,&dStack_68);
    iVar2 = aiStack_c[0];
  }
  *param2 = *(undefined8 *)(iVar2 + 0x18);
  *param3 = *(undefined8 *)(iVar2 + 0x20);
  if (cStack_d < '\0') {
    unnamed_function_14769(auStack_18[0]);
  }
  return;
}



/* F11214   WASM index 11214  Address 0x80bc673a */

void unnamed_function_11214(undefined4 param1)

{
  int *param1_00;
  int param1_01;
  int iVar1;
  
  param1_00 = (int *)iRam001f3d94;
  param1_01 = iRam001f3d8c;
  while (param1_00 != (int *)0x0) {
    iVar1 = *param1_00;
    iRam001f3d8c = param1_01;
    if (*(char *)((int)param1_00 + 0x13) < '\0') {
      unnamed_function_14769(param1_00[2]);
    }
    unnamed_function_14769(param1_00);
    param1_00 = (int *)iVar1;
    param1_01 = iRam001f3d8c;
  }
  iRam001f3d8c = 0;
  if (param1_01 != 0) {
    unnamed_function_14769(param1_01);
  }
  return;
}



/* F11215   WASM index 11215  Address 0x80bc679e */

void unnamed_function_11215(int *param1,int param2,int *param3)

{
  undefined1 (*pauVar1) [16];
  undefined1 (*pauVar2) [16];
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  int iVar11;
  int iVar12;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined8 uStack_10;
  int iStack_8;
  int iStack_4;
  int iVar9;
  int iVar10;
  
  iVar11 = (int)*(char *)((int)param3 + 0xb);
  iStack_4 = param3[1];
  if (-1 < iVar11) {
    iStack_4 = iVar11;
  }
  iStack_8 = *param3;
  if (-1 < iVar11) {
    iStack_8 = (int)param3;
  }
  uStack_10 = CONCAT44(iStack_4,iStack_8);
  unnamed_function_7598(param1,&uStack_10);
  if ((*(char *)(param2 + 0x58) == '\x01') && (param1[1] != 0)) {
    pauVar2 = (undefined1 (*) [16])*param1;
    iVar11 = param1[1] * 4;
    uVar3 = iVar11 - 4;
    pauVar1 = pauVar2;
    if (0xb < uVar3) {
      uVar4 = (uVar3 >> 2) + 1;
      uVar5 = uVar4 & 0x7ffffffc;
      uVar3 = uVar5;
      do {
        auVar7 = *pauVar1;
        iVar12 = auVar7._0_4_;
        auVar8._0_4_ = iVar12 + -0x20;
        iVar6 = auVar7._4_4_;
        auVar8._4_4_ = iVar6 + -0x20;
        iVar9 = auVar7._8_4_;
        iVar10 = auVar7._12_4_;
        auVar8._8_4_ = iVar9 + -0x20;
        auVar8._12_4_ = iVar10 + -0x20;
        auVar13._8_8_ = 0x4900000049;
        auVar13._0_8_ = 0x4900000049;
        auVar18._8_8_ = 0x13100000131;
        auVar18._0_8_ = 0x13100000131;
        auVar15 = i32x4_eq(auVar18,auVar7);
        auVar13 = v128_bitselect(auVar15,auVar7,auVar13);
        auVar14._8_8_ = 0x6900000069;
        auVar14._0_8_ = 0x6900000069;
        auVar14 = i32x4_ne(auVar14,auVar7);
        auVar16._0_4_ = iVar12 + -0x61;
        auVar16._4_4_ = iVar6 + -0x61;
        auVar16._8_4_ = iVar9 + -0x61;
        auVar16._12_4_ = iVar10 + -0x61;
        auVar19._8_8_ = 0x1a0000001a;
        auVar19._0_8_ = 0x1a0000001a;
        auVar16 = i32x4_lt_u(auVar19,auVar16);
        auVar17._0_4_ = iVar12 + -0xff;
        auVar17._4_4_ = iVar6 + -0xff;
        auVar17._8_4_ = iVar9 + -0xff;
        auVar17._12_4_ = iVar10 + -0xff;
        auVar20._8_8_ = 0xffffffe1ffffffe1;
        auVar20._0_8_ = 0xffffffe1ffffffe1;
        auVar17 = i32x4_lt_u(auVar20,auVar17);
        auVar15._8_8_ = 0xf7000000f7;
        auVar15._0_8_ = 0xf7000000f7;
        auVar15 = i32x4_eq(auVar15,auVar7);
        auVar15 = v128_bitselect(auVar14 & auVar16 | ~(auVar17 | auVar16 | auVar15),auVar13,auVar8);
        auVar7._8_8_ = 0x4900000049;
        auVar7._0_8_ = 0x4900000049;
        auVar15 = v128_bitselect(auVar14,auVar7,auVar15);
        *pauVar1 = auVar15;
        pauVar1 = pauVar1 + 1;
        uVar3 = uVar3 - 4;
      } while (uVar3 != 0);
      pauVar1 = (undefined1 (*) [16])(*pauVar2 + uVar5 * 4);
      if (uVar5 == uVar4) {
        return;
      }
    }
    do {
      iVar12 = *(int *)*pauVar1;
      if (iVar12 == 0x69) {
        iVar6 = 0x49;
      }
      else {
        iVar6 = iVar12 + -0x20;
        if (0x19 < iVar12 - 0x61U) {
          if ((iVar12 == 0xf7) || (0x1e < iVar12 - 0xe0U)) {
            iVar6 = 0x49;
            if (iVar12 != 0x131) {
              iVar6 = iVar12;
            }
          }
          else {
            iVar6 = iVar12 + -0x20;
          }
        }
      }
      *(int *)*pauVar1 = iVar6;
      pauVar1 = (undefined1 (*) [16])(*pauVar1 + 4);
    } while (pauVar1 != (undefined1 (*) [16])(*pauVar2 + iVar11));
  }
  return;
}



/* F11216   WASM index 11216  Address 0x80bc69c0 */

void unnamed_function_11216(int param1,undefined4 param2,uint param3,uint param4,int *param5)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined8 *puVar6;
  double *pdVar7;
  double dStack_38;
  char cStack_2d;
  double dStack_28;
  undefined4 auStack_20 [2];
  char cStack_15;
  double *pdStack_14;
  double **ppdStack_10;
  double *pdStack_c;
  int *piStack_8;
  
  iVar4 = 0;
  unnamed_function_11195(auStack_20,param1);
  param5[1] = 0;
  if ((param3 < param4) && ((bRam001de720 & 1) != 0)) {
    unnamed_function_11217(&ppdStack_10,param2,param3,param4);
    piVar2 = (int *)unnamed_function_11218(auStack_20,&ppdStack_10);
    if ((int)piStack_8 < 0) {
      unnamed_function_14769(ppdStack_10);
    }
    if (piVar2[1] == (param4 - param3) + 1) {
      if (piVar2[1] != 0) {
        iVar3 = param5[1];
        iVar4 = *param5;
        iVar5 = 0;
        uVar1 = 0;
        do {
          dStack_38 = (double)uVar1 * *(double *)(param1 + 0x50) +
                      (*(double *)(*piVar2 + iVar5) - *(double *)*piVar2);
          pdVar7 = (double *)(iVar4 + iVar3 * 8);
          dStack_28 = (double)CONCAT44(dStack_28._4_4_,pdVar7);
          pdStack_c = &dStack_38;
          ppdStack_10 = (double **)&dStack_28;
          if (iVar3 == param5[2]) {
            piStack_8 = param5;
            unnamed_function_566(&ppdStack_10);
            pdVar7 = dStack_28._0_4_;
          }
          else {
            *pdVar7 = dStack_38;
            pdVar7 = pdVar7 + 1;
            piStack_8 = param5;
          }
          iVar4 = *param5;
          iVar3 = (int)pdVar7 - iVar4 >> 3;
          param5[1] = iVar3;
          iVar5 = iVar5 + 8;
          uVar1 = uVar1 + 1;
        } while (uVar1 < (uint)piVar2[1]);
      }
      goto code_r0x80bc6c52;
    }
    iVar4 = param5[1];
  }
  dStack_38 = 0.0;
  puVar6 = (undefined8 *)(*param5 + iVar4 * 8);
  dStack_28 = (double)CONCAT44(dStack_28._4_4_,puVar6);
  pdStack_c = &dStack_38;
  ppdStack_10 = (double **)&dStack_28;
  if (iVar4 == param5[2]) {
    piStack_8 = param5;
    unnamed_function_566(&ppdStack_10);
    pdVar7 = dStack_28._0_4_;
  }
  else {
    *puVar6 = 0;
    pdVar7 = (double *)(puVar6 + 1);
    piStack_8 = param5;
  }
  param5[1] = (int)pdVar7 - *param5 >> 3;
  if (param3 + 1 <= param4) {
    uVar1 = 1;
    do {
      unnamed_function_11217(&dStack_38,param2,param3,param3 + uVar1);
      dStack_28 = unnamed_function_11210(auStack_20,&dStack_38);
      dStack_28 = dStack_28 + (double)uVar1 * *(double *)(param1 + 0x50);
      pdStack_14 = (double *)(*param5 + param5[1] * 8);
      pdStack_c = &dStack_28;
      ppdStack_10 = &pdStack_14;
      if (param5[1] == param5[2]) {
        piStack_8 = param5;
        unnamed_function_566(&ppdStack_10);
        pdVar7 = pdStack_14;
      }
      else {
        *pdStack_14 = dStack_28;
        pdVar7 = pdStack_14 + 1;
        piStack_8 = param5;
      }
      param5[1] = (int)pdVar7 - *param5 >> 3;
      if (cStack_2d < '\0') {
        unnamed_function_14769(dStack_38._0_4_);
      }
      uVar1 = uVar1 + 1;
    } while (param3 + uVar1 <= param4);
  }
code_r0x80bc6c52:
  if (cStack_15 < '\0') {
    unnamed_function_14769(auStack_20[0]);
  }
  return;
}



/* F11217   WASM index 11217  Address 0x80bc6c75 */

void unnamed_function_11217(undefined8 *param1,int *param2,uint param3,uint param4)

{
  bool bVar1;
  undefined4 ****param8;
  int iVar2;
  int iVar3;
  uint param7;
  undefined8 *puVar4;
  int iVar5;
  int param2_00;
  undefined4 ***pppuStack_c;
  uint uStack_8;
  char cStack_1;
  
  *(undefined4 *)(param1 + 1) = 0;
  *param1 = 0;
  if (param3 < param4) {
    iVar2 = param3 << 2;
    iVar3 = param4 - param3;
    do {
      unnamed_function_7599(&pppuStack_c,*(undefined4 *)(*param2 + iVar2));
      param7 = uStack_8;
      param8 = (undefined4 ****)pppuStack_c;
      if (-1 < cStack_1) {
        param7 = (int)cStack_1;
        param8 = &pppuStack_c;
      }
      param2_00 = (*(uint *)(param1 + 1) & 0x7fffffff) - 1;
      bVar1 = -1 < *(char *)((int)param1 + 0xb);
      if (bVar1) {
        param2_00 = 10;
      }
      iVar5 = *(int *)((int)param1 + 4);
      if (bVar1) {
        iVar5 = (int)*(char *)((int)param1 + 0xb);
      }
      if ((uint)(param2_00 - iVar5) < param7) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                  (param1,param2_00,(param7 + iVar5) - param2_00,iVar5,iVar5,0,param7,param8);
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
      if (cStack_1 < '\0') {
        unnamed_function_14769(pppuStack_c);
      }
      iVar2 = iVar2 + 4;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  return;
}



/* F11218   WASM index 11218  Address 0x80bc6db7 */

/* WARNING: Removing unreachable block (ram,0x80bc6fe5) */

undefined4 ****** unnamed_function_11218(int param1,int *param2)

{
  ulonglong uVar1;
  undefined8 *puVar2;
  undefined4 ******ppppppuVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  undefined1 uVar7;
  char cVar8;
  undefined1 uVar9;
  char cVar10;
  undefined2 uVar11;
  short sVar12;
  int iVar13;
  undefined8 uStack_40;
  undefined4 *****pppppuStack_38;
  uint uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  char *pcStack_24;
  int *piStack_20;
  undefined8 uStack_1c;
  undefined4 uStack_14;
  ulonglong uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (cRam001f3de8 == '\0') {
    _uRam001f3dd4 = ZEXT216(0);
    uRam001f3de4 = 0x3f800000;
    unnamed_function_14685(0x2e69);
    cRam001f3de8 = '\x01';
  }
  iVar13 = CONCAT22(*(char *)(param1 + 0xb) >> 7,(short)*(char *)(param1 + 0xb));
  uVar4 = iVar13 + 1;
  if (uVar4 < 0x7fffffef) {
    if (uVar4 < 0xb) {
      uStack_14 = CONCAT13((char)uVar4,(undefined3)uStack_14);
      puVar2 = &uStack_1c;
    }
    else {
      puVar2 = (undefined8 *)export::_Znwm((uVar4 & 0x7ffffff0) + 0x10);
      uStack_14 = (uVar4 & 0x7ffffff0) + 0x80000010;
      uStack_1c = CONCAT44(uVar4,puVar2);
    }
    if (iVar13 != 0) {
      memory_copy(0,0,iVar13,param1,puVar2);
    }
    *(undefined2 *)((int)puVar2 + iVar13) = 10;
    cVar8 = *(char *)((int)param2 + 0xb);
    piVar5 = (int *)*param2;
    if (-1 < cVar8) {
      piVar5 = param2;
    }
    uVar4 = param2[1];
    if (-1 < cVar8) {
      uVar4 = CONCAT22(cVar8 >> 7,(short)cVar8);
    }
    iVar13 = (uStack_14 & 0x7fffffff) - 1;
    uVar7 = (undefined1)iVar13;
    uVar9 = (undefined1)((uint)iVar13 >> 8);
    uVar11 = (undefined2)((uint)iVar13 >> 0x10);
    iVar13 = (int)uStack_14._3_1_;
    if (-1 < iVar13) {
      uVar7 = 10;
      uVar9 = 0;
      uVar11 = 0;
    }
    iVar6 = uStack_1c._4_4_;
    if (-1 < iVar13) {
      iVar6 = iVar13;
    }
    if ((uint)(CONCAT22(uVar11,CONCAT11(uVar9,uVar7)) - iVar6) < uVar4) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                (&uStack_1c,CONCAT22(uVar11,CONCAT11(uVar9,uVar7)),
                 (uVar4 + iVar6) - CONCAT22(uVar11,CONCAT11(uVar9,uVar7)),iVar6,iVar6,0,uVar4,piVar5
                );
    }
    else if (uVar4 != 0) {
      puVar2 = (undefined8 *)uStack_1c;
      if (-1 < iVar13) {
        puVar2 = &uStack_1c;
      }
      if (uVar4 != 0) {
        memory_copy(0,0,uVar4,piVar5,iVar6 + (int)puVar2);
      }
      iVar6 = uVar4 + iVar6;
      if ((int)uStack_14 < 0) {
        uStack_1c = CONCAT44(iVar6,(undefined8 *)uStack_1c);
      }
      else {
        uStack_14 = CONCAT13((char)iVar6,(undefined3)uStack_14) & 0x7fffffff;
      }
      *(undefined1 *)(iVar6 + (int)puVar2) = 0;
    }
    uStack_8 = uStack_14;
    uStack_10 = uStack_1c;
    ppppppuVar3 = (undefined4 ******)unnamed_function_169(0x1f3dd4,&uStack_10);
    if (ppppppuVar3 == (undefined4 ******)0x0) {
      if (20000 < uRam001f3ddc._4_4_) {
        piVar5 = (int *)(int)uRam001f3ddc;
        uVar1 = uRam001f3dd4;
        while (piVar5 != (int *)0x0) {
          iVar13 = *piVar5;
          if (piVar5[5] != 0) {
            piVar5[6] = 0;
            unnamed_function_14769(piVar5[5]);
          }
          unnamed_function_14769(piVar5);
          piVar5 = (int *)iVar13;
          uVar1 = uRam001f3dd4;
        }
        uRam001f3dd4._4_4_ = (int)(uVar1 >> 0x20);
        if ((uRam001f3dd4._4_4_ != 0) && (uRam001f3dd4._4_4_ << 2 != 0)) {
          uRam001f3dd4._0_4_ = (undefined4)uVar1;
          memory_fill(0,uRam001f3dd4._4_4_ << 2,0,(undefined4)uRam001f3dd4);
        }
        uRam001f3ddc = 0;
        uRam001f3dd4 = uVar1;
      }
      uStack_1c = 0;
      uStack_14 = 0;
      iVar13 = CONCAT22(uStack_8._3_1_ >> 7,(short)uStack_8._3_1_);
      uVar4 = iVar13 + 2;
      if (0x7fffffee < uVar4) goto code_r0x80bc7273;
      if (uVar4 < 0xb) {
        uStack_30 = CONCAT13((char)uVar4,(undefined3)uStack_30);
        ppppppuVar3 = &pppppuStack_38;
      }
      else {
        ppppppuVar3 = (undefined4 ******)export::_Znwm((uVar4 & 0x7ffffff0) + 0x10);
        uStack_30 = (uVar4 & 0x7ffffff0) + 0x80000010;
        pppppuStack_38 = ppppppuVar3;
        uStack_34 = uVar4;
      }
      *(undefined2 *)ppppppuVar3 = 0xa70;
      if (iVar13 != 0) {
        memory_copy(0,0,iVar13,&uStack_10,(undefined2 *)((int)ppppppuVar3 + 2));
      }
      *(undefined1 *)((int)ppppppuVar3 + 2 + iVar13) = 0;
      cVar10 = (char)(uStack_34 >> 8);
      sVar12 = (short)(uStack_34 >> 0x10);
      cVar8 = (char)uStack_34;
      if (-1 < uStack_30) {
        cVar10 = uStack_30._3_1_ >> 7;
        sVar12 = (short)(uStack_30._3_1_ >> 7);
        cVar8 = uStack_30._3_1_;
      }
      uStack_28 = CONCAT22(sVar12,CONCAT11(cVar10,cVar8));
      uVar7 = SUB41(pppppuStack_38,0);
      uVar9 = (undefined1)((uint)pppppuStack_38 >> 8);
      uVar11 = (undefined2)((uint)pppppuStack_38 >> 0x10);
      if (-1 < uStack_30) {
        uVar7 = SUB41(&pppppuStack_38,0);
        uVar9 = (undefined1)((uint)&pppppuStack_38 >> 8);
        uVar11 = (undefined2)((uint)&pppppuStack_38 >> 0x10);
      }
      uStack_2c = CONCAT22(uVar11,CONCAT11(uVar9,uVar7));
      uStack_40 = CONCAT44(uStack_28,uStack_2c);
      unnamed_function_7004(&pcStack_24,6,&uStack_40,0,0);
      if (uStack_30 < 0) {
        unnamed_function_14769(pppppuStack_38);
      }
      if ((((*pcStack_24 == '\x01') && (pcStack_24[1] == '\0')) && (*(int *)(pcStack_24 + 4) != 0))
         && (uVar4 = *(uint *)(*(int *)(pcStack_24 + 4) + 4), 7 < uVar4)) {
        unnamed_function_4121(&uStack_1c,CONCAT22((ushort)(uVar4 >> 0x13),(short)(uVar4 >> 3)));
        if (uStack_1c._4_4_ << 3 != 0) {
          memory_copy(0,0,uStack_1c._4_4_ << 3,**(undefined4 **)(pcStack_24 + 4),
                      (undefined8 *)uStack_1c);
        }
      }
      uStack_4 = 0x1f3dd4;
      unnamed_function_2073(&pppppuStack_38,&uStack_4,&uStack_10,&uStack_10,&uStack_1c);
      ppppppuVar3 = (undefined4 ******)pppppuStack_38;
      if ((piStack_20 != (int *)0x0) &&
         (iVar13 = piStack_20[1], piStack_20[1] = iVar13 + -1, iVar13 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_20 + 8) * 4))(piStack_20);
        iVar13 = piStack_20[2];
        if ((iVar13 == 0) || (piStack_20[2] = iVar13 + -1, iVar13 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_20 + 0x10) * 4))(piStack_20);
        }
      }
      iVar13 = (int)(undefined8 *)uStack_1c;
      if ((undefined8 *)uStack_1c != (undefined8 *)0x0) {
        uStack_1c = uStack_1c & 0xffffffff;
        unnamed_function_14769(iVar13);
      }
    }
    if ((int)uStack_8 < 0) {
      unnamed_function_14769((undefined4)uStack_10);
    }
    return ppppppuVar3 + 5;
  }
code_r0x80bc7273:
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F11219   WASM index 11219  Address 0x80bc7279 */

void unnamed_function_11219(undefined4 param1)

{
  int *param1_00;
  int param1_01;
  int iVar1;
  
  param1_00 = (int *)iRam001f3ddc;
  param1_01 = iRam001f3dd4;
  while (param1_00 != (int *)0x0) {
    iVar1 = *param1_00;
    iRam001f3dd4 = param1_01;
    if (param1_00[5] != 0) {
      param1_00[6] = 0;
      unnamed_function_14769(param1_00[5]);
    }
    if (*(char *)((int)param1_00 + 0x13) < '\0') {
      unnamed_function_14769(param1_00[2]);
    }
    unnamed_function_14769(param1_00);
    param1_00 = (int *)iVar1;
    param1_01 = iRam001f3dd4;
  }
  iRam001f3dd4 = 0;
  if (param1_01 != 0) {
    unnamed_function_14769(param1_01);
  }
  return;
}



/* F11220   WASM index 11220  Address 0x80bc72f9 */

/* WARNING: Removing unreachable block (ram,0x80bc79b9) */
/* WARNING: Removing unreachable block (ram,0x80bc79ad) */
/* WARNING: Removing unreachable block (ram,0x80bc79d7) */
/* WARNING: Removing unreachable block (ram,0x80bc76bf) */

void unnamed_function_11220(undefined4 param1,int *param2,int param3,uint param4,int *param5)

{
  bool bVar1;
  ulonglong uVar2;
  undefined4 ****ppppuVar3;
  uint uVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  undefined4 *****pppppuVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  double dVar13;
  undefined1 uVar14;
  char cVar15;
  undefined1 uVar16;
  char cVar17;
  undefined2 uVar18;
  short sVar19;
  undefined4 ****ppppuStack_f8;
  int iStack_f4;
  char cStack_ed;
  undefined4 ****ppppuStack_ec;
  uint uStack_e8;
  undefined4 uStack_e4;
  undefined4 auStack_e0 [2];
  char cStack_d5;
  double dStack_d0;
  undefined8 uStack_a8;
  undefined4 uStack_a0;
  double dStack_98;
  undefined8 uStack_70;
  undefined4 uStack_68;
  double dStack_60;
  byte bStack_33;
  byte bStack_32;
  char cStack_31;
  double dStack_30;
  undefined8 uStack_28;
  uint uStack_20;
  undefined4 ****ppppuStack_1c;
  uint uStack_18;
  char cStack_11;
  undefined4 ****ppppuStack_10;
  uint uStack_c;
  char cStack_5;
  undefined4 uStack_4;
  
  uStack_70 = 0;
  uVar4 = param4 - param3;
  uVar14 = (undefined1)uVar4;
  uVar16 = (undefined1)(uVar4 >> 8);
  uVar18 = (undefined2)(uVar4 >> 0x10);
  if (param4 < uVar4) {
    uVar14 = 0;
    uVar16 = 0;
    uVar18 = 0;
  }
  unnamed_function_1055(param5,CONCAT22(uVar18,CONCAT11(uVar16,uVar14)),&uStack_70);
  uVar4 = param3 + 1;
  if (uVar4 < param4) {
    unnamed_function_11195(&ppppuStack_f8,param1);
    do {
      uVar5 = 0;
      piVar8 = (int *)(*param2 + uVar4 * 4);
      iVar9 = *piVar8;
      if ((((iVar9 != 10) && (iVar10 = piVar8[-1], iVar10 != 10)) && (iVar10 != 0x20)) &&
         (iVar9 != 0x20)) {
        if (cRam001f3e00 == '\0') {
          _uRam001f3dec = ZEXT216(0);
          uRam001f3dfc = 0x3f800000;
          unnamed_function_14685(0x2e6a);
          cRam001f3e00 = '\x01';
        }
        unnamed_function_7599(&ppppuStack_10,iVar10);
        unnamed_function_7599(&ppppuStack_1c,iVar9);
        cStack_d5 = '\x01';
        auStack_e0[0] = CONCAT22(auStack_e0[0]._2_2_,10);
        iVar9 = iStack_f4;
        pppppuVar7 = (undefined4 *****)ppppuStack_f8;
        if (-1 < cStack_ed) {
          iVar9 = (int)cStack_ed;
          pppppuVar7 = &ppppuStack_f8;
        }
        puVar6 = (undefined8 *)
                 export::
                 _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                           (auStack_e0,0,pppppuVar7,iVar9);
        uVar12 = *(uint *)(puVar6 + 1);
        uVar5 = *puVar6;
        *puVar6 = 0;
        *(undefined4 *)(puVar6 + 1) = 0;
        pppppuVar7 = (undefined4 *****)ppppuStack_10;
        if (-1 < cStack_5) {
          pppppuVar7 = &ppppuStack_10;
        }
        uVar11 = uStack_c;
        if (-1 < cStack_5) {
          uVar11 = CONCAT22(cStack_5 >> 7,(short)cStack_5);
        }
        iVar9 = (uVar12 & 0x7fffffff) - 1;
        uVar14 = (undefined1)iVar9;
        uVar16 = (undefined1)((uint)iVar9 >> 8);
        uVar18 = (undefined2)((uint)iVar9 >> 0x10);
        uStack_a0._3_1_ = (char)(uVar12 >> 0x18);
        bVar1 = -1 < uStack_a0._3_1_;
        if (bVar1) {
          uVar14 = 10;
          uVar16 = 0;
          uVar18 = 0;
        }
        uStack_a8._4_4_ = (int)((ulonglong)uVar5 >> 0x20);
        iVar9 = uStack_a8._4_4_;
        if (bVar1) {
          iVar9 = (int)uStack_a0._3_1_;
        }
        uStack_a8 = uVar5;
        uStack_a0 = uVar12;
        if ((uint)(CONCAT22(uVar18,CONCAT11(uVar16,uVar14)) - iVar9) < uVar11) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                    (&uStack_a8,CONCAT22(uVar18,CONCAT11(uVar16,uVar14)),
                     (uVar11 + iVar9) - CONCAT22(uVar18,CONCAT11(uVar16,uVar14)),iVar9,iVar9,0,
                     uVar11,pppppuVar7);
        }
        else if (uVar11 != 0) {
          uStack_a8._0_4_ = (undefined8 *)uVar5;
          puVar6 = (undefined8 *)uStack_a8;
          if (bVar1) {
            puVar6 = &uStack_a8;
          }
          if (uVar11 != 0) {
            memory_copy(0,0,uVar11,pppppuVar7,iVar9 + (int)puVar6);
          }
          iVar9 = uVar11 + iVar9;
          if ((int)uVar12 < 0) {
            uStack_a8 = CONCAT44(iVar9,(undefined8 *)uStack_a8);
          }
          else {
            uStack_a0._0_3_ = (undefined3)uVar12;
            uStack_a0 = CONCAT13((char)iVar9,(undefined3)uStack_a0) & 0x7fffffff;
          }
          *(undefined1 *)(iVar9 + (int)puVar6) = 0;
        }
        uVar12 = uStack_a0;
        uVar5 = uStack_a8;
        uStack_68 = uStack_a0;
        uStack_70 = uStack_a8;
        uStack_a8 = 0;
        uStack_a0 = 0;
        pppppuVar7 = (undefined4 *****)ppppuStack_1c;
        if (-1 < cStack_11) {
          pppppuVar7 = &ppppuStack_1c;
        }
        uVar11 = uStack_18;
        if (-1 < cStack_11) {
          uVar11 = CONCAT22(cStack_11 >> 7,(short)cStack_11);
        }
        iVar9 = (uVar12 & 0x7fffffff) - 1;
        uVar14 = (undefined1)iVar9;
        uVar16 = (undefined1)((uint)iVar9 >> 8);
        uVar18 = (undefined2)((uint)iVar9 >> 0x10);
        uStack_68._3_1_ = (char)(uVar12 >> 0x18);
        bVar1 = -1 < uStack_68._3_1_;
        if (bVar1) {
          uVar14 = 10;
          uVar16 = 0;
          uVar18 = 0;
        }
        uStack_70._4_4_ = (int)((ulonglong)uVar5 >> 0x20);
        iVar9 = uStack_70._4_4_;
        if (bVar1) {
          iVar9 = (int)uStack_68._3_1_;
        }
        uStack_70 = uVar5;
        uStack_68 = uVar12;
        if ((uint)(CONCAT22(uVar18,CONCAT11(uVar16,uVar14)) - iVar9) < uVar11) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                    (&uStack_70,CONCAT22(uVar18,CONCAT11(uVar16,uVar14)),
                     (uVar11 + iVar9) - CONCAT22(uVar18,CONCAT11(uVar16,uVar14)),iVar9,iVar9,0,
                     uVar11,pppppuVar7);
        }
        else if (uVar11 != 0) {
          uStack_70._0_4_ = (undefined8 *)uVar5;
          puVar6 = (undefined8 *)uStack_70;
          if (bVar1) {
            puVar6 = &uStack_70;
          }
          if (uVar11 != 0) {
            memory_copy(0,0,uVar11,pppppuVar7,iVar9 + (int)puVar6);
          }
          iVar9 = uVar11 + iVar9;
          if ((int)uVar12 < 0) {
            uStack_70 = CONCAT44(iVar9,(undefined8 *)uStack_70);
          }
          else {
            uStack_68._0_3_ = (undefined3)uVar12;
            uStack_68 = CONCAT13((char)iVar9,(undefined3)uStack_68) & 0x7fffffff;
          }
          *(undefined1 *)(iVar9 + (int)puVar6) = 0;
        }
        uStack_20 = uStack_68;
        uStack_28 = uStack_70;
        uStack_70 = 0;
        uStack_68 = 0;
        if ((int)uStack_a0 < 0) {
          unnamed_function_14769((undefined8 *)uStack_a8);
        }
        if (cStack_d5 < '\0') {
          unnamed_function_14769(auStack_e0[0]);
        }
        iVar9 = unnamed_function_169(0x1f3dec,&uStack_28);
        if (iVar9 == 0) {
          if (20000 < uRam001f3df4._4_4_) {
            piVar8 = (int *)(int)uRam001f3df4;
            uVar2 = uRam001f3dec;
            while (piVar8 != (int *)0x0) {
              iVar9 = *piVar8;
              unnamed_function_14769(piVar8);
              piVar8 = (int *)iVar9;
              uVar2 = uRam001f3dec;
            }
            uRam001f3dec._4_4_ = (int)(uVar2 >> 0x20);
            if ((uRam001f3dec._4_4_ != 0) && (uRam001f3dec._4_4_ << 2 != 0)) {
              uRam001f3dec._0_4_ = (undefined4)uVar2;
              memory_fill(0,uRam001f3dec._4_4_ << 2,0,(undefined4)uRam001f3dec);
            }
            uRam001f3df4 = 0;
            uRam001f3dec = uVar2;
          }
          ppppuVar3 = ppppuStack_10;
          dStack_30 = 0.0;
          cStack_31 = '\0';
          bStack_32 = 0;
          bStack_33 = 0;
          iVar9 = CONCAT22(cStack_11 >> 7,(short)cStack_11);
          cVar17 = (char)(uStack_c >> 8);
          sVar19 = (short)(uStack_c >> 0x10);
          bVar1 = -1 < cStack_5;
          cVar15 = (char)uStack_c;
          if (bVar1) {
            cVar17 = cStack_5 >> 7;
            sVar19 = (short)(cStack_5 >> 7);
            cVar15 = cStack_5;
          }
          iVar10 = CONCAT22(sVar19,CONCAT11(cVar17,cVar15));
          uVar12 = iVar9 + CONCAT22(sVar19,CONCAT11(cVar17,cVar15));
          if (0x7fffffee < uVar12) {
code_r0x80bc7ab3:
            unnamed_function_209();
            do {
              halt_trap();
            } while( true );
          }
          if (uVar12 < 0xb) {
            uStack_a0 = CONCAT13((char)uVar12,(undefined3)uStack_a0);
            puVar6 = &uStack_a8;
          }
          else {
            puVar6 = (undefined8 *)export::_Znwm((uVar12 & 0x7ffffff0) + 0x10);
            uStack_a0 = (uVar12 & 0x7ffffff0) + 0x80000010;
            uStack_a8 = CONCAT44(uVar12,puVar6);
          }
          if (iVar10 != 0) {
            uVar14 = SUB41(ppppuVar3,0);
            uVar16 = (undefined1)((uint)ppppuVar3 >> 8);
            uVar18 = (undefined2)((uint)ppppuVar3 >> 0x10);
            if (bVar1) {
              uVar14 = SUB41(&ppppuStack_10,0);
              uVar16 = (undefined1)((uint)&ppppuStack_10 >> 8);
              uVar18 = (undefined2)((uint)&ppppuStack_10 >> 0x10);
            }
            memory_copy(0,0,iVar10,CONCAT22(uVar18,CONCAT11(uVar16,uVar14)),puVar6);
          }
          iVar10 = (int)puVar6 + CONCAT22(sVar19,CONCAT11(cVar17,cVar15));
          if (iVar9 != 0) {
            memory_copy(0,0,iVar9,&ppppuStack_1c,iVar10);
          }
          *(undefined1 *)(iVar10 + iVar9) = 0;
          unnamed_function_7600(&uStack_70,&ppppuStack_f8,&uStack_a8,&cStack_31);
          if ((int)uStack_a0 < 0) {
            unnamed_function_14769((undefined8 *)uStack_a8);
          }
          unnamed_function_7600(&uStack_a8,&ppppuStack_f8,&ppppuStack_10,&bStack_32);
          unnamed_function_7600(auStack_e0,&ppppuStack_f8,&ppppuStack_1c,&bStack_33);
          ppppuVar3 = ppppuStack_10;
          iVar9 = CONCAT22(cStack_11 >> 7,(short)cStack_11);
          cVar17 = (char)(uStack_c >> 8);
          sVar19 = (short)(uStack_c >> 0x10);
          bVar1 = -1 < cStack_5;
          cVar15 = (char)uStack_c;
          if (bVar1) {
            cVar17 = cStack_5 >> 7;
            sVar19 = (short)(cStack_5 >> 7);
            cVar15 = cStack_5;
          }
          iVar10 = CONCAT22(sVar19,CONCAT11(cVar17,cVar15));
          uVar12 = iVar9 + CONCAT22(sVar19,CONCAT11(cVar17,cVar15));
          if (0x7fffffee < uVar12) goto code_r0x80bc7ab3;
          if (uVar12 < 0xb) {
            uStack_e4 = CONCAT13((char)uVar12,(undefined3)uStack_e4);
            pppppuVar7 = &ppppuStack_ec;
          }
          else {
            pppppuVar7 = (undefined4 *****)export::_Znwm((uVar12 & 0x7ffffff0) + 0x10);
            uStack_e4 = (uVar12 & 0x7ffffff0) + 0x80000010;
            ppppuStack_ec = pppppuVar7;
            uStack_e8 = uVar12;
          }
          if (iVar10 != 0) {
            uVar14 = SUB41(ppppuVar3,0);
            uVar16 = (undefined1)((uint)ppppuVar3 >> 8);
            uVar18 = (undefined2)((uint)ppppuVar3 >> 0x10);
            if (bVar1) {
              uVar14 = SUB41(&ppppuStack_10,0);
              uVar16 = (undefined1)((uint)&ppppuStack_10 >> 8);
              uVar18 = (undefined2)((uint)&ppppuStack_10 >> 0x10);
            }
            memory_copy(0,0,iVar10,CONCAT22(uVar18,CONCAT11(uVar16,uVar14)),pppppuVar7);
          }
          iVar10 = (int)pppppuVar7 + CONCAT22(sVar19,CONCAT11(cVar17,cVar15));
          if (iVar9 != 0) {
            memory_copy(0,0,iVar9,&ppppuStack_1c,iVar10);
          }
          *(undefined1 *)(iVar10 + iVar9) = 0;
          piVar8 = (int *)unnamed_function_11218(&ppppuStack_f8,&ppppuStack_ec);
          if (uStack_e4 < 0) {
            unnamed_function_14769(ppppuStack_ec);
          }
          dVar13 = dStack_30;
          if (((cStack_31 == '\x01') && ((bStack_32 & 1) != 0)) &&
             (((bStack_33 & 1) != 0 &&
              (((piVar8[1] == 3 && (dStack_98 + 0.01 < dStack_60)) &&
               (dVar13 = (dStack_60 - dStack_d0) - (((double *)*piVar8)[1] - *(double *)*piVar8),
               ABS(dVar13) < 0.2)))))) {
            dVar13 = dStack_30;
          }
          dStack_30 = dVar13;
          uStack_4 = 0x1f3dec;
          unnamed_function_11212(&ppppuStack_ec,&uStack_4,&uStack_28,&uStack_28,&dStack_30);
          uVar5 = *(undefined8 *)(ppppuStack_ec + 6);
        }
        else {
          uVar5 = *(undefined8 *)(iVar9 + 0x18);
        }
        if ((int)uStack_20 < 0) {
          unnamed_function_14769((undefined4)uStack_28);
        }
        if (cStack_11 < '\0') {
          unnamed_function_14769(ppppuStack_1c);
        }
        if (cStack_5 < '\0') {
          unnamed_function_14769(ppppuStack_10);
        }
      }
      *(undefined8 *)(*param5 + (uVar4 - param3) * 8) = uVar5;
      uVar4 = uVar4 + 1;
    } while (param4 != uVar4);
    if (cStack_ed < '\0') {
      unnamed_function_14769(ppppuStack_f8);
    }
  }
  return;
}



/* F11221   WASM index 11221  Address 0x80bc7adb */

void unnamed_function_11221(undefined4 param1)

{
  int *param1_00;
  int param1_01;
  int iVar1;
  
  param1_00 = (int *)iRam001f3df4;
  param1_01 = iRam001f3dec;
  while (param1_00 != (int *)0x0) {
    iVar1 = *param1_00;
    iRam001f3dec = param1_01;
    if (*(char *)((int)param1_00 + 0x13) < '\0') {
      unnamed_function_14769(param1_00[2]);
    }
    unnamed_function_14769(param1_00);
    param1_00 = (int *)iVar1;
    param1_01 = iRam001f3dec;
  }
  iRam001f3dec = 0;
  if (param1_01 != 0) {
    unnamed_function_14769(param1_01);
  }
  return;
}



/* F11222   WASM index 11222  Address 0x80bc7b3f */

double unnamed_function_11222(int param1,undefined4 param2,uint param3,uint param4)

{
  int *piVar1;
  double dVar2;
  double dVar3;
  uint uVar4;
  undefined4 auStack_18 [2];
  char cStack_d;
  undefined4 auStack_c [2];
  char cStack_1;
  
  if (param3 < param4) {
    if (cRam001de720 == '\0') {
      uVar4 = param4 - param3;
    }
    else {
      unnamed_function_11195(auStack_c,param1);
      unnamed_function_11217(auStack_18,param2,param3,param4);
      piVar1 = (int *)unnamed_function_11218(auStack_c,auStack_18);
      if (cStack_d < '\0') {
        unnamed_function_14769(auStack_18[0]);
      }
      if (cStack_1 < '\0') {
        unnamed_function_14769(auStack_c[0]);
      }
      uVar4 = param4 - param3;
      if (piVar1[1] == uVar4 + 1) {
        return (double)uVar4 * *(double *)(param1 + 0x50) +
               (((double *)*piVar1)[piVar1[1] + -1] - *(double *)*piVar1);
      }
    }
    unnamed_function_11195(auStack_c,param1);
    unnamed_function_11217(auStack_18,param2,param3,param4);
    dVar2 = unnamed_function_11210(auStack_c,auStack_18);
    dVar3 = *(double *)(param1 + 0x50);
    if (cStack_d < '\0') {
      unnamed_function_14769(auStack_18[0]);
    }
    if (cStack_1 < '\0') {
      unnamed_function_14769(auStack_c[0]);
    }
    dVar2 = (double)uVar4 * dVar3 + dVar2;
  }
  else {
    dVar2 = 0.0;
  }
  return dVar2;
}



/* F11223   WASM index 11223  Address 0x80bc7c7a */

void unnamed_function_11223(int param1,undefined8 *****param2,double param3,double param4)

{
  bool bVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined8 uVar4;
  undefined1 (*pauVar5) [16];
  char cVar6;
  ulonglong *puVar7;
  uint uVar8;
  undefined8 *****pppppuVar9;
  int iVar10;
  double dVar11;
  int iVar12;
  undefined8 *puVar13;
  undefined8 ****param7;
  undefined8 ******ppppppuVar14;
  int *piVar15;
  uint uVar16;
  ulonglong *puVar17;
  undefined4 uVar18;
  uint uVar19;
  uint uVar20;
  undefined4 *puVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  double dVar26;
  int param2_00;
  int iVar27;
  int *param2_01;
  double *param2_02;
  uint uVar28;
  uint uVar29;
  undefined8 ***pppuVar30;
  double dVar31;
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  int iVar34;
  undefined8 ****ppppuVar35;
  int iVar36;
  double *param3_00;
  undefined1 (**ppauVar37) [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined8 uStack_148;
  double dStack_140;
  double dStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  uint uStack_120;
  uint uStack_11c;
  uint uStack_118;
  uint uStack_114;
  uint uStack_110;
  undefined8 *****pppppuStack_100;
  undefined1 (**ppauStack_fc) [16];
  undefined8 uStack_f8;
  double dStack_f0;
  uint uStack_e8;
  int iStack_e4;
  undefined8 uStack_e0;
  uint uStack_d8;
  ulonglong uStack_d4;
  undefined4 uStack_cc;
  undefined8 uStack_c8;
  undefined4 uStack_c0;
  undefined8 uStack_bc;
  undefined4 uStack_b4;
  undefined8 uStack_b0;
  undefined4 uStack_a8;
  undefined8 uStack_a0;
  undefined4 uStack_98;
  undefined8 uStack_90;
  undefined4 uStack_88;
  undefined1 auStack_80 [108];
  undefined1 (*pauStack_14) [16];
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  uStack_128 = *(undefined8 *)(param1 + 0x1d4);
  uStack_120 = (uint)*(byte *)(param1 + 0x1dc);
  uStack_11c = (uint)*(byte *)(param1 + 0x1df);
  uStack_118 = (uint)*(byte *)(param1 + 0x1d0);
  uStack_114 = (uint)*(byte *)(param1 + 0x1dd);
  uStack_110 = (uint)*(byte *)(param1 + 0x1de);
  uStack_130 = *(undefined8 *)(param1 + 0x1e0);
  dStack_140 = param3;
  dStack_138 = param4;
  unnamed_function_14718(auStack_80,0x60,0x147a1b,&dStack_140);
  param2_00 = param1 + 0x178;
  unnamed_function_11195(&uStack_b0,param2_00);
  iVar12 = (uStack_a8 & 0x7fffffff) - 1;
  iVar34 = (int)uStack_a8._3_1_;
  if (-1 < iVar34) {
    iVar12 = 10;
  }
  iVar27 = uStack_b0._4_4_;
  if (-1 < iVar34) {
    iVar27 = iVar34;
  }
  uVar8 = unnamed_function_14745(auStack_80);
  if ((uint)(iVar12 - iVar27) < uVar8) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_b0,iVar12,(uVar8 + iVar27) - iVar12,iVar27,iVar27,0,uVar8,auStack_80);
  }
  else if (uVar8 != 0) {
    puVar13 = (ulonglong *)uStack_b0;
    if (-1 < iVar34) {
      puVar13 = &uStack_b0;
    }
    if (uVar8 != 0) {
      memory_copy(0,0,uVar8,auStack_80,iVar27 + (int)puVar13);
    }
    iVar27 = uVar8 + iVar27;
    if ((int)uStack_a8 < 0) {
      uStack_b0 = CONCAT44(iVar27,(ulonglong *)uStack_b0);
    }
    else {
      uStack_a8 = CONCAT13((char)iVar27,(undefined3)uStack_a8) & 0x7fffffff;
    }
    *(undefined1 *)(iVar27 + (int)puVar13) = 0;
  }
  uStack_98 = uStack_a8;
  uStack_a0 = uStack_b0;
  uStack_b0 = 0;
  uStack_a8 = 0;
  export::_ZNSt3__29to_stringEd(&uStack_bc,*(double *)(param1 + 0x1c8));
  uVar8 = (uint)uStack_b4._3_1_;
  ppppuVar35 = (undefined8 ****)uStack_bc;
  if (-1 < (int)uVar8) {
    ppppuVar35 = (undefined8 ****)&uStack_bc;
  }
  uVar16 = uStack_bc._4_4_;
  if (-1 < (int)uVar8) {
    uVar16 = uVar8;
  }
  iVar12 = (uStack_98 & 0x7fffffff) - 1;
  iVar34 = (int)uStack_98._3_1_;
  if (-1 < iVar34) {
    iVar12 = 10;
  }
  iVar27 = uStack_a0._4_4_;
  if (-1 < iVar34) {
    iVar27 = iVar34;
  }
  if ((uint)(iVar12 - iVar27) < uVar16) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_a0,iVar12,(uVar16 + iVar27) - iVar12,iVar27,iVar27,0,uVar16,ppppuVar35);
  }
  else if (uVar16 != 0) {
    puVar13 = (undefined8 *)(undefined1 (*) [16])uStack_a0;
    if (-1 < iVar34) {
      puVar13 = &uStack_a0;
    }
    if (uVar16 != 0) {
      memory_copy(0,0,uVar16,ppppuVar35,iVar27 + (int)puVar13);
    }
    iVar27 = uVar16 + iVar27;
    if ((int)uStack_98 < 0) {
      uStack_a0 = CONCAT44(iVar27,(undefined1 (*) [16])uStack_a0);
    }
    else {
      uStack_98 = CONCAT13((char)iVar27,(undefined3)uStack_98) & 0x7fffffff;
    }
    *(undefined1 *)(iVar27 + (int)puVar13) = 0;
  }
  uVar8 = uStack_98;
  uVar4 = uStack_a0;
  uStack_8 = uStack_98;
  uStack_10 = uStack_a0;
  uStack_a0 = 0;
  uStack_98 = 0;
  iVar12 = (uVar8 & 0x7fffffff) - 1;
  uStack_8._3_1_ = (char)(uVar8 >> 0x18);
  bVar1 = -1 < uStack_8._3_1_;
  if (bVar1) {
    iVar12 = 10;
  }
  uStack_10._4_4_ = (uint)((ulonglong)uVar4 >> 0x20);
  iVar34 = uStack_10._4_4_;
  if (bVar1) {
    iVar34 = (int)uStack_8._3_1_;
  }
  uStack_10 = uVar4;
  uStack_8 = uVar8;
  if (iVar12 == iVar34) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_10,iVar12,1,iVar12,iVar12,0,1,0x12d51f);
  }
  else {
    uStack_10._0_4_ = (undefined1 (*) [16])uVar4;
    pauVar5 = (undefined1 (*) [16])uStack_10;
    if (bVar1) {
      pauVar5 = (undefined1 (*) [16])&uStack_10;
    }
    *(undefined1 *)((int)*pauVar5 + iVar34) = 0x7c;
    iVar34 = iVar34 + 1;
    if ((int)uStack_8 < 0) {
      uStack_10 = CONCAT44(iVar34,(undefined1 (*) [16])uStack_10);
    }
    else {
      uStack_8 = CONCAT13((char)iVar34,(undefined3)uStack_8) & 0x7fffffff;
    }
    *(undefined1 *)((int)*pauVar5 + iVar34) = 0;
  }
  uVar8 = uStack_8;
  uStack_f8._0_4_ = (undefined8 *)uStack_8;
  pppppuStack_100 = (undefined8 *****)uStack_10;
  ppauStack_fc = (undefined1 (**) [16])(uStack_10 >> 0x20);
  uStack_10 = 0;
  uStack_8 = 0;
  ppppuVar35 = (undefined8 ****)(int)*(char *)((int)param2 + 0xb);
  pppppuVar9 = (undefined8 *****)*param2;
  if (-1 < (int)ppppuVar35) {
    pppppuVar9 = param2;
  }
  param7 = param2[1];
  if (-1 < (int)ppppuVar35) {
    param7 = ppppuVar35;
  }
  iVar12 = (uVar8 & 0x7fffffff) - 1;
  uStack_f8._3_1_ = (char)(uVar8 >> 0x18);
  iVar34 = (int)uStack_f8._3_1_;
  ppauVar37 = ppauStack_fc;
  if (-1 < iVar34) {
    iVar12 = 10;
    ppauVar37 = (undefined1 (**) [16])iVar34;
  }
  uStack_f8._0_4_ = (undefined8 *)uVar8;
  if ((undefined8 ****)(iVar12 - (int)ppauVar37) < param7) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&pppppuStack_100,iVar12,(int)param7 + ((int)ppauVar37 - iVar12),ppauVar37,ppauVar37,0
               ,param7,pppppuVar9);
  }
  else if (param7 != (undefined8 ****)0x0) {
    ppppppuVar14 = (undefined8 ******)pppppuStack_100;
    if (-1 < iVar34) {
      ppppppuVar14 = &pppppuStack_100;
    }
    if (param7 != (undefined8 ****)0x0) {
      memory_copy(0,0,param7,pppppuVar9,(int)ppauVar37 + (int)ppppppuVar14);
    }
    iVar12 = (int)param7 + (int)ppauVar37;
    ppauVar37 = (undefined1 (**) [16])iVar12;
    if (-1 < (int)uVar8) {
      uStack_f8._0_3_ = (undefined3)uVar8;
      uStack_f8._0_4_ = (undefined8 *)(CONCAT13((char)iVar12,(undefined3)uStack_f8) & 0x7fffffff);
      ppauVar37 = ppauStack_fc;
    }
    ppauStack_fc = ppauVar37;
    *(undefined1 *)(iVar12 + (int)ppppppuVar14) = 0;
  }
  uStack_88 = (uint)(undefined8 *)uStack_f8;
  uStack_90 = CONCAT44(ppauStack_fc,pppppuStack_100);
  pppppuStack_100 = (undefined8 *****)0x0;
  ppauStack_fc = (undefined1 (**) [16])0x0;
  uStack_f8._0_4_ = (undefined8 *)0x0;
  if ((int)uStack_8 < 0) {
    unnamed_function_14769((undefined1 (*) [16])uStack_10);
  }
  if ((int)uStack_b4 < 0) {
    unnamed_function_14769((undefined8 ****)uStack_bc);
  }
  if ((int)uStack_98 < 0) {
    unnamed_function_14769((undefined1 (*) [16])uStack_a0);
  }
  if ((int)uStack_a8 < 0) {
    unnamed_function_14769((ulonglong *)uStack_b0);
  }
  piVar15 = (int *)(param1 + 0x4e4);
  iVar12 = uStack_90._4_4_;
  cVar6 = uStack_88._3_1_;
  iVar27 = (int)uStack_88._3_1_;
  iVar34 = uStack_90._4_4_;
  if (-1 < iVar27) {
    iVar34 = iVar27;
  }
  iVar36 = (int)*(char *)(param1 + 0x4ef);
  iVar10 = *(int *)(param1 + 0x4e8);
  if (-1 < iVar36) {
    iVar10 = iVar36;
  }
  if (iVar34 == iVar10) {
    puVar13 = (undefined8 *)uStack_90;
    if (-1 < iVar27) {
      puVar13 = &uStack_90;
    }
    param2_01 = (int *)*piVar15;
    if (-1 < iVar36) {
      param2_01 = piVar15;
    }
    iVar10 = unnamed_function_14743(puVar13,param2_01,iVar34);
    dVar11 = (double)CONCAT44(uStack_f8._4_4_,(undefined8 *)uStack_f8);
    if (iVar10 == 0) goto code_r0x80bc9236;
  }
  if (iVar36 < 0) {
    puVar13 = (undefined8 *)uStack_90;
    if (-1 < iVar27) {
      puVar13 = &uStack_90;
    }
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
              (piVar15,puVar13,iVar34);
  }
  else if (iVar27 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
              (piVar15,(undefined8 *)uStack_90,iVar12);
  }
  else {
    *(uint *)(param1 + 0x4ec) = uStack_88;
    *(undefined8 *)piVar15 = uStack_90;
  }
  *(undefined4 *)(param1 + 0x4dc) = 0;
  *(undefined4 *)(param1 + 0x4d0) = 0;
  param2_02 = (double *)(param1 + 0x4f0);
  param3_00 = (double *)(param1 + 0x4f8);
  unnamed_function_11213(param2_00,param2_02,param3_00);
  ppauVar37 = (undefined1 (**) [16])(int)*(char *)((int)param2 + 0xb);
  ppauStack_fc = (undefined1 (**) [16])param2[1];
  if (-1 < (int)ppauVar37) {
    ppauStack_fc = ppauVar37;
  }
  pppppuStack_100 = (undefined8 *****)*param2;
  if (-1 < (int)ppauVar37) {
    pppppuStack_100 = param2;
  }
  uStack_148 = CONCAT44(ppauStack_fc,pppppuStack_100);
  unnamed_function_7598(&uStack_a0,&uStack_148);
  if ((*(char *)(param1 + 0x1d0) == '\x01') && (uStack_a0._4_4_ != 0)) {
    uVar8 = uStack_a0._4_4_ * 4 - 4;
    pauVar5 = (undefined1 (*) [16])uStack_a0;
    if (0xb < uVar8) {
      uVar16 = (uVar8 >> 2) + 1;
      uVar28 = uVar16 & 0x7ffffffc;
      uVar8 = uVar28;
      do {
        auVar32 = *pauVar5;
        iVar12 = auVar32._0_4_;
        auVar33._0_4_ = iVar12 + -0x20;
        iVar34 = auVar32._4_4_;
        auVar33._4_4_ = iVar34 + -0x20;
        iVar27 = auVar32._8_4_;
        iVar10 = auVar32._12_4_;
        auVar33._8_4_ = iVar27 + -0x20;
        auVar33._12_4_ = iVar10 + -0x20;
        auVar38._8_8_ = 0x4900000049;
        auVar38._0_8_ = 0x4900000049;
        auVar43._8_8_ = 0x13100000131;
        auVar43._0_8_ = 0x13100000131;
        auVar40 = i32x4_eq(auVar43,auVar32);
        auVar38 = v128_bitselect(auVar40,auVar32,auVar38);
        auVar39._8_8_ = 0x6900000069;
        auVar39._0_8_ = 0x6900000069;
        auVar39 = i32x4_ne(auVar39,auVar32);
        auVar41._0_4_ = iVar12 + -0x61;
        auVar41._4_4_ = iVar34 + -0x61;
        auVar41._8_4_ = iVar27 + -0x61;
        auVar41._12_4_ = iVar10 + -0x61;
        auVar44._8_8_ = 0x1a0000001a;
        auVar44._0_8_ = 0x1a0000001a;
        auVar41 = i32x4_lt_u(auVar44,auVar41);
        auVar42._0_4_ = iVar12 + -0xff;
        auVar42._4_4_ = iVar34 + -0xff;
        auVar42._8_4_ = iVar27 + -0xff;
        auVar42._12_4_ = iVar10 + -0xff;
        auVar45._8_8_ = 0xffffffe1ffffffe1;
        auVar45._0_8_ = 0xffffffe1ffffffe1;
        auVar42 = i32x4_lt_u(auVar45,auVar42);
        auVar40._8_8_ = 0xf7000000f7;
        auVar40._0_8_ = 0xf7000000f7;
        auVar40 = i32x4_eq(auVar40,auVar32);
        auVar40 = v128_bitselect(auVar39 & auVar41 | ~(auVar42 | auVar41 | auVar40),auVar38,auVar33)
        ;
        auVar32._8_8_ = 0x4900000049;
        auVar32._0_8_ = 0x4900000049;
        auVar40 = v128_bitselect(auVar39,auVar32,auVar40);
        *pauVar5 = auVar40;
        pauVar5 = pauVar5 + 1;
        uVar8 = uVar8 - 4;
      } while (uVar8 != 0);
      pauVar5 = (undefined1 (*) [16])(*(undefined1 (*) [16])uStack_a0 + uVar28 * 4);
      if (uVar28 == uVar16) goto code_r0x80bc8455;
    }
    do {
      iVar12 = *(int *)*pauVar5;
      if (iVar12 == 0x69) {
        iVar34 = 0x49;
      }
      else {
        iVar34 = iVar12 + -0x20;
        if ((0x19 < iVar12 - 0x61U) &&
           (((iVar12 == 0xf7 || (0x1e < iVar12 - 0xe0U)) && (iVar34 = 0x49, iVar12 != 0x131)))) {
          iVar34 = iVar12;
        }
      }
      *(int *)*pauVar5 = iVar34;
      pauVar5 = (undefined1 (*) [16])(*pauVar5 + 4);
    } while (pauVar5 != (undefined1 (*) [16])(*(undefined1 (*) [16])uStack_a0 + uStack_a0._4_4_ * 4)
            );
  }
code_r0x80bc8455:
  if (*(char *)(param1 + 0x1dd) == '\0') {
    if (uStack_a0._4_4_ == 0) {
      iVar34 = 0;
    }
    else {
      iVar34 = 0;
      iVar12 = uStack_a0._4_4_;
      pauVar5 = (undefined1 (*) [16])uStack_a0;
      do {
        if (((*(int *)*pauVar5 != 0x20) || (iVar34 == 0)) ||
           (*(int *)(((undefined1 (*) [16])uStack_a0)[-1] + iVar34 * 4 + 0xc) != 0x20)) {
          *(int *)(*(undefined1 (*) [16])uStack_a0 + iVar34 * 4) = *(int *)*pauVar5;
          iVar34 = iVar34 + 1;
        }
        pauVar5 = (undefined1 (*) [16])(*pauVar5 + 4);
        iVar12 = iVar12 + -1;
      } while (iVar12 != 0);
    }
    unnamed_function_404(&uStack_a0,iVar34);
  }
  uVar28 = 0;
  uStack_a8 = 0;
  uStack_b0 = 0;
  uVar16 = 0;
  iVar12 = 0;
  puVar7 = (ulonglong *)0x0;
  iVar34 = 0;
  uVar8 = uStack_a0._4_4_;
  do {
    if ((uVar16 == uVar8) || (*(int *)((int)(undefined1 (*) [16])uStack_a0 + iVar12) == 10)) {
      uStack_10 = CONCAT44(uVar16,iVar34);
      puVar7 = puVar7 + uVar28;
      uStack_bc = CONCAT44(uStack_bc._4_4_,puVar7);
      uStack_f8._0_4_ = &uStack_b0;
      ppauStack_fc = (undefined1 (**) [16])&uStack_10;
      pppppuStack_100 = (undefined8 *****)&uStack_bc;
      if (uVar28 == uStack_a8) {
        unnamed_function_853(&pppppuStack_100);
        ppppuVar35 = (undefined8 ****)uStack_bc;
      }
      else {
        *puVar7 = uStack_10;
        ppppuVar35 = (undefined8 ****)(puVar7 + 1);
      }
      uVar28 = (int)ppppuVar35 - (int)(ulonglong *)uStack_b0 >> 3;
      uStack_b0 = CONCAT44(uVar28,(ulonglong *)uStack_b0);
      iVar34 = uVar16 + 1;
      uVar8 = uStack_a0._4_4_;
      puVar7 = (ulonglong *)uStack_b0;
    }
    iVar12 = iVar12 + 4;
    uVar16 = uVar16 + 1;
  } while (uVar16 <= uVar8);
  if (uVar28 < 2) {
code_r0x80bc8622:
    ppppuVar35 = (undefined8 ****)0x0;
    uStack_b4 = 0;
    uStack_bc = 0;
    if (uVar28 != 0) goto code_r0x80bc863c;
code_r0x80bc8b35:
    uStack_10 = 0;
    uStack_c8 = CONCAT44(uStack_c8._4_4_,ppppuVar35);
    uStack_f8._0_4_ = &uStack_bc;
    ppauStack_fc = (undefined1 (**) [16])&uStack_10;
    pppppuStack_100 = (undefined8 *****)&uStack_c8;
    if (uStack_b4 == 0) {
      unnamed_function_853(&pppppuStack_100);
    }
    else {
      ppppuVar35[0] = (undefined8 ***)0x0;
      ppppuVar35[1] = (undefined8 ***)0x0;
      uStack_c8._0_4_ = (undefined1 (*) [16])(ppppuVar35 + 2);
    }
    uVar8 = (int)(undefined1 (*) [16])uStack_c8 - (int)(undefined8 ****)uStack_bc >> 3;
    uStack_bc = CONCAT44(uVar8,(undefined8 ****)uStack_bc);
  }
  else {
    if ((int)puVar7[uVar28 - 1] == *(int *)((int)puVar7 + uVar28 * 8 + -4)) {
      uVar28 = (int)(uVar28 * 8 + -8) >> 3;
      uStack_b0 = CONCAT44(uVar28,(ulonglong *)uStack_b0);
      goto code_r0x80bc8622;
    }
code_r0x80bc863c:
    uStack_b4 = 0;
    uStack_bc = 0;
    dVar11 = param3 + 0.01;
    puVar17 = puVar7 + uVar28;
    uVar8 = 0;
    ppppuVar35 = (undefined8 ****)0x0;
    do {
      uStack_10 = *puVar7;
      uVar16 = (uint)(uStack_10 >> 0x20);
      uVar28 = (uint)uStack_10;
      if (*(char *)(param1 + 0x1dc) == '\0') {
        if ((*(byte *)(param1 + 0x1dd) & 1) == 0) goto code_r0x80bc86a8;
code_r0x80bc8aa9:
        ppppuVar35 = ppppuVar35 + uVar8 * 2;
        uStack_c8 = CONCAT44(uStack_c8._4_4_,ppppuVar35);
        uStack_f8._0_4_ = &uStack_bc;
        ppauStack_fc = (undefined1 (**) [16])&uStack_10;
        pppppuStack_100 = (undefined8 *****)&uStack_c8;
        if (uStack_b4 == uVar8) {
          unnamed_function_853(&pppppuStack_100);
          pauVar5 = (undefined1 (*) [16])uStack_c8;
        }
        else {
          *(ulonglong *)ppppuVar35 = uStack_10;
          pauVar5 = (undefined1 (*) [16])(ppppuVar35 + 2);
        }
        uVar8 = (int)pauVar5 - (int)(undefined8 ****)uStack_bc >> 3;
        uStack_bc = CONCAT44(uVar8,(undefined8 ****)uStack_bc);
        ppppuVar35 = (undefined8 ****)uStack_bc;
      }
      else {
        if ((*(byte *)(param1 + 0x1dd) & 1) == 0) {
code_r0x80bc86a8:
          if (uVar28 < uVar16) {
            piVar15 = (int *)((int)(undefined1 (*) [16])uStack_a0 + uVar28 * 4);
            uVar19 = uVar28;
            do {
              uVar28 = uVar19;
              if (*piVar15 != 0x20) break;
              piVar15 = piVar15 + 1;
              uVar19 = uVar28 + 1;
              uVar28 = uVar16;
            } while (uVar16 != uVar19);
          }
          uStack_10 = (ulonglong)uVar28;
        }
        if (uVar28 < uVar16) {
          piVar15 = (int *)((int)(undefined1 (*) [16])uStack_a0 + uVar16 * 4);
          uVar19 = uVar16;
          do {
            uVar16 = uVar19;
            piVar15 = piVar15 + -1;
            if (*piVar15 != 0x20) break;
            uVar19 = uVar16 - 1;
            uVar16 = uVar28;
          } while (uVar28 < uVar19);
        }
        uStack_10 = CONCAT44(uVar16,(undefined1 (*) [16])uStack_10);
        if (((param3 <= 0.0) || (*(char *)(param1 + 0x1dc) == '\0')) || (uVar28 == uVar16))
        goto code_r0x80bc8aa9;
        if (uVar28 < uVar16) {
          do {
            uVar16 = 0;
            iVar12 = uVar28 << 2;
            uVar8 = uVar28;
            do {
              if (*(int *)((int)(undefined1 (*) [16])uStack_a0 + iVar12) == 0x20) {
                dVar22 = unnamed_function_11222(param2_00,&uStack_a0,uVar28,uVar8);
joined_r0x80bc8798:
                uVar19 = uVar8;
                if (dVar11 < dVar22) goto code_r0x80bc88a6;
              }
              else {
                uVar19 = uVar16;
                if ((uVar28 < uVar8) &&
                   (*(int *)((int)(undefined1 (*) [16])uStack_a0 + iVar12) - 0x2e80U < 0x7180)) {
                  dVar22 = unnamed_function_11222(param2_00,&uStack_a0,uVar28,uVar8);
                  goto joined_r0x80bc8798;
                }
              }
              uVar16 = uVar19;
              iVar12 = iVar12 + 4;
              uVar8 = uVar8 + 1;
            } while (uVar8 < uStack_10._4_4_);
            dVar22 = unnamed_function_11222(param2_00,&uStack_a0,uVar28,uStack_10._4_4_);
            if (dVar22 <= dVar11) {
              uStack_c8 = CONCAT44(uStack_10._4_4_,uVar28);
              ppppuVar35 = (undefined8 ****)uStack_bc + uStack_bc._4_4_ * 2;
              uStack_d4 = CONCAT44(uStack_d4._4_4_,ppppuVar35);
              uStack_f8._0_4_ = &uStack_bc;
              ppauStack_fc = (undefined1 (**) [16])&uStack_c8;
              pppppuStack_100 = (undefined8 *****)&uStack_d4;
              if (uStack_bc._4_4_ == uStack_b4) {
                unnamed_function_853(&pppppuStack_100);
                ppppuVar35 = (undefined8 ****)uStack_d4;
              }
              else {
                *(ulonglong *)ppppuVar35 = uStack_c8;
                ppppuVar35 = ppppuVar35 + 2;
              }
              uVar8 = (int)ppppuVar35 - (int)(undefined8 ****)uStack_bc >> 3;
              uStack_bc = CONCAT44(uVar8,(undefined8 ****)uStack_bc);
              ppppuVar35 = (undefined8 ****)uStack_bc;
              break;
            }
code_r0x80bc88a6:
            if (uVar16 <= uVar28) {
              if (*(char *)(param1 + 0x1de) == '\0') {
                uVar8 = uVar28 + 1;
                uVar16 = uVar8;
                if (uVar8 < uStack_10._4_4_) {
                  piVar15 = (int *)((int)(undefined1 (*) [16])uStack_a0 + uVar28 * 4);
                  do {
                    piVar15 = piVar15 + 1;
                    uVar16 = uVar8;
                    if ((*piVar15 == 0x20) || (*piVar15 - 0x2e80U < 0x7180)) break;
                    uVar8 = uVar8 + 1;
                    uVar16 = uStack_10._4_4_;
                  } while (uVar8 < uStack_10._4_4_);
                }
              }
              else {
                iVar12 = uVar28 * 4;
                uVar8 = uVar28 + 1;
                do {
                  uVar16 = uVar8;
                  iVar12 = iVar12 + 4;
                  if ((uStack_10._4_4_ <= uVar16) ||
                     (*(int *)((int)(undefined1 (*) [16])uStack_a0 + iVar12) == 0x20)) break;
                  dVar22 = unnamed_function_11222(param2_00,&uStack_a0,uVar28,uVar16 + 1);
                  uVar8 = uVar16 + 1;
                } while (dVar22 <= dVar11);
              }
            }
            uVar8 = uVar16;
            if (uVar28 <= uVar16) {
              uVar8 = uVar28;
            }
            uVar19 = uVar8;
            if (uVar28 < uVar16) {
              piVar15 = (int *)((int)(undefined1 (*) [16])uStack_a0 + uVar16 * 4);
              uVar29 = uVar16;
              do {
                piVar15 = piVar15 + -1;
                uVar19 = uVar29;
                if (*piVar15 != 0x20) break;
                uVar29 = uVar29 - 1;
                uVar19 = uVar8;
              } while (uVar28 < uVar29);
            }
            uStack_c8 = CONCAT44(uVar19,uVar28);
            ppppuVar35 = (undefined8 ****)uStack_bc + uStack_bc._4_4_ * 2;
            uStack_d4 = CONCAT44(uStack_d4._4_4_,ppppuVar35);
            uStack_f8._0_4_ = &uStack_bc;
            ppauStack_fc = (undefined1 (**) [16])&uStack_c8;
            pppppuStack_100 = (undefined8 *****)&uStack_d4;
            if (uStack_bc._4_4_ == uStack_b4) {
              unnamed_function_853(&pppppuStack_100);
              ppppuVar35 = (undefined8 ****)uStack_d4;
            }
            else {
              *(ulonglong *)ppppuVar35 = uStack_c8;
              ppppuVar35 = ppppuVar35 + 2;
            }
            uVar8 = (int)ppppuVar35 - (int)(undefined8 ****)uStack_bc >> 3;
            uStack_bc = CONCAT44(uVar8,(undefined8 ****)uStack_bc);
            uVar28 = uVar16;
            ppppuVar35 = (undefined8 ****)uStack_bc;
            if (uVar16 < uStack_10._4_4_) {
              piVar15 = (int *)((int)(undefined1 (*) [16])uStack_a0 + uVar16 * 4);
              while (uVar28 = uVar16, *piVar15 == 0x20) {
                piVar15 = piVar15 + 1;
                uVar16 = uVar16 + 1;
                if (uStack_10._4_4_ == uVar16) goto code_r0x80bc8b23;
              }
            }
            if (uStack_10._4_4_ <= uVar28) break;
          } while( true );
        }
      }
code_r0x80bc8b23:
      puVar7 = puVar7 + 1;
    } while (puVar7 != puVar17);
    if (uVar8 == 0) goto code_r0x80bc8b35;
  }
  dVar11 = (double)CONCAT44(uStack_f8._4_4_,(undefined8 *)uStack_f8);
  dVar22 = *(double *)(param1 + 0x1e0);
  if (dVar22 <= 0.0) {
    dVar22 = *param2_02 + *param3_00;
  }
  if (*(int *)(param1 + 0x1d8) == 1) {
    dVar23 = (param4 - dVar22 * (double)uVar8) * 0.5;
  }
  else {
    dVar23 = param4 - dVar22 * (double)uVar8;
    if (*(int *)(param1 + 0x1d8) != 2) {
      dVar23 = 0.0;
    }
  }
  dVar24 = *param3_00;
  dVar25 = *param2_02;
  uStack_c0 = 0;
  uStack_c8 = 0;
  uStack_cc = 0;
  uStack_d4 = 0;
  if (uVar8 != 0) {
    uVar8 = 0;
    do {
      pppuVar30 = ((undefined8 ****)uStack_bc)[uVar8 * 2];
      uStack_d8 = 0;
      uStack_e0 = 0;
      iVar12 = (int)((undefined8 ****)uStack_bc + uVar8 * 2)[1] * 4;
      iVar34 = (int)pppuVar30 * 4;
      if (iVar12 != iVar34) {
        iVar12 = iVar12 + (int)pppuVar30 * -4;
        uVar16 = iVar12 >> 2;
        if (0x3fffffff < uVar16) {
code_r0x80bc9259:
          uStack_f8 = dVar11;
          unnamed_function_201();
          do {
            halt_trap();
          } while( true );
        }
        iVar27 = (int)(undefined1 (*) [16])uStack_a0;
        uStack_f8 = dVar11;
        uVar18 = export::_Znwm(iVar12);
        if (iVar12 != 0) {
          memory_copy(0,0,iVar12,iVar34 + iVar27,uVar18);
        }
        uStack_e0 = CONCAT44(uVar16,uVar18);
        uStack_d8 = uVar16;
        dVar11 = uStack_f8;
      }
      uStack_f8 = dVar11;
      dVar11 = unnamed_function_11222(param2_00,&uStack_e0,0,uStack_d8);
      if ((((*(char *)(param1 + 0x1df) == '\x01') && (param3 + 0.01 < dVar11)) && (0.0 < param3)) &&
         ((*(byte *)(param1 + 0x1dc) & 1) == 0)) {
        pauStack_14 = (undefined1 (*) [16])0x2026;
        dVar11 = uStack_f8;
        do {
          uStack_f8._4_4_ = (undefined4)((ulonglong)dVar11 >> 0x20);
          if (uStack_e0._4_4_ == 0) {
            uVar16 = 0;
            goto code_r0x80bc8e46;
          }
          iVar12 = uStack_e0._4_4_ * 4 + -4;
          uVar16 = iVar12 >> 2;
          uVar18 = (int)uStack_e0;
          uStack_e0 = CONCAT44(uVar16,(int)uStack_e0);
          if (iVar12 == 0) {
            uVar16 = 0;
            iVar34 = 0;
            uVar28 = 1;
          }
          else {
            if (0x3fffffff < uVar16) goto code_r0x80bc9259;
            uStack_f8 = dVar11;
            iVar34 = export::_Znwm(iVar12);
            ppauStack_fc = (undefined1 (**) [16])0x0;
            if (iVar12 != 0) {
              memory_copy(0,0,iVar12,uVar18,iVar34);
            }
            uVar19 = iVar12 >> 1;
            if ((uint)(iVar12 >> 1) <= uVar16 + 1) {
              uVar19 = uVar16 + 1;
            }
            uVar28 = 0x3fffffff;
            dVar11 = uStack_f8;
            if (uVar16 < 0x1fffffff) {
              uVar28 = uVar19;
            }
          }
          uStack_f8 = dVar11;
          pppppuVar9 = (undefined8 *****)export::_Znwm(uVar28 << 2);
          pppppuVar9[uVar16] = (undefined8 ****)pauStack_14;
          if (uVar16 * 4 != 0) {
            memory_copy(0,0,uVar16 * 4,iVar34,pppppuVar9);
          }
          pppppuStack_100 = pppppuVar9;
          uStack_f8._0_4_ = (undefined8 *)uVar28;
          if (iVar34 != 0) {
            unnamed_function_14769(iVar34);
          }
          ppauStack_fc = (undefined1 (**) [16])(uVar16 + 1);
          dVar26 = unnamed_function_11222(param2_00,&pppppuStack_100,0,ppauStack_fc);
          ppauStack_fc = (undefined1 (**) [16])0x0;
          unnamed_function_14769(pppppuVar9);
          dVar11 = (double)CONCAT44(uStack_f8._4_4_,(undefined8 *)uStack_f8);
        } while (param3 + 0.01 < dVar26);
        uVar16 = uStack_e0._4_4_;
code_r0x80bc8e46:
        puVar21 = (undefined4 *)((int)uStack_e0 + uVar16 * 4);
        uStack_10 = CONCAT44(uStack_10._4_4_,puVar21);
        uStack_f8._0_4_ = &uStack_e0;
        ppauStack_fc = &pauStack_14;
        pppppuStack_100 = (undefined8 *****)&uStack_10;
        if (uVar16 == uStack_d8) {
          unnamed_function_350(&pppppuStack_100);
          pauVar5 = (undefined1 (*) [16])uStack_10;
        }
        else {
          *puVar21 = pauStack_14;
          pauVar5 = (undefined1 (*) [16])(puVar21 + 1);
        }
        iVar12 = (int)pauVar5 - (int)uStack_e0 >> 2;
        uStack_e0 = CONCAT44(iVar12,(int)uStack_e0);
        dVar11 = unnamed_function_11222(param2_00,&uStack_e0,0,iVar12);
      }
      unnamed_function_11216(param2_00,&uStack_e0,0,uStack_e0._4_4_,&uStack_c8);
      unnamed_function_11220(param2_00,&uStack_e0,0,uStack_e0._4_4_,&uStack_d4);
      if (*(int *)(param1 + 0x1d4) == 1) {
        dVar26 = (param3 - dVar11) * 0.5;
      }
      else {
        dVar26 = param3 - dVar11;
        if (*(int *)(param1 + 0x1d4) != 2) {
          dVar26 = 0.0;
        }
      }
      pppppuStack_100 = SUB84(dVar26,0);
      ppauStack_fc = (undefined1 (**) [16])((ulonglong)dVar26 >> 0x20);
      iStack_e4 = uStack_e0._4_4_;
      uVar16 = *(uint *)(param1 + 0x4d0);
      dVar31 = *(double *)(param1 + 0x4f0) +
               (dVar22 - (dVar25 + dVar24)) * 0.5 + (double)uVar8 * dVar22 + dVar23;
      dStack_f0 = dVar11;
      uStack_e8 = uVar16;
      dVar11 = dVar31;
      if (uStack_e0._4_4_ != 0) {
        iVar12 = *(int *)(param1 + 0x4cc);
        iVar27 = 0;
        iVar34 = 0;
        uVar28 = 0;
        uStack_f8 = dVar31;
        do {
          dVar11 = dVar26 + *(double *)(*(undefined1 (*) [16])uStack_c8 + iVar27) +
                   *(double *)((int)(undefined8 ****)uStack_d4 + iVar27);
          uVar18 = *(undefined4 *)((int)uStack_e0 + iVar34);
          if (*(uint *)(param1 + 0x4d4) == uVar16) {
            uVar19 = uVar16 + 1;
            if (0xaaaaaaa < uVar19) {
              unnamed_function_201();
              do {
                halt_trap();
              } while( true );
            }
            uVar29 = uVar16 << 1;
            if (uVar16 << 1 <= uVar19) {
              uVar29 = uVar19;
            }
            uVar20 = 0xaaaaaaa;
            if (uVar16 < 0x5555555) {
              uVar20 = uVar29;
            }
            if (uVar20 == 0) {
              iVar10 = 0;
            }
            else {
              if (0xaaaaaaa < uVar20) {
                unnamed_function_197();
                do {
                  halt_trap();
                } while( true );
              }
              iVar10 = export::_Znwm(uVar20 * 0x18);
            }
            iVar36 = uVar16 * 0x18;
            puVar21 = (undefined4 *)(iVar10 + iVar36);
            *(double *)(puVar21 + 4) = dVar31;
            *(double *)(puVar21 + 2) = dVar11;
            *puVar21 = uVar18;
            if (iVar36 != 0) {
              memory_copy(0,0,iVar36,iVar12,iVar10);
            }
            *(uint *)(param1 + 0x4d4) = uVar20;
            *(uint *)(param1 + 0x4d0) = uVar19;
            *(int *)(param1 + 0x4cc) = iVar10;
            if (iVar12 != 0) {
              unnamed_function_14769(iVar12);
            }
          }
          else {
            puVar21 = (undefined4 *)(iVar12 + uVar16 * 0x18);
            *(double *)(puVar21 + 4) = dVar31;
            *(double *)(puVar21 + 2) = dVar11;
            *puVar21 = uVar18;
            iVar10 = iVar12;
          }
          iVar12 = *(int *)(param1 + 0x4cc);
          uVar16 = (int)(((iVar10 + uVar16 * 0x18) - iVar12) + 0x18) / 0x18;
          *(uint *)(param1 + 0x4d0) = uVar16;
          iVar27 = iVar27 + 8;
          iVar34 = iVar34 + 4;
          uVar28 = uVar28 + 1;
          dVar11 = uStack_f8;
        } while (uVar28 < uStack_e0._4_4_);
      }
      uStack_f8._4_4_ = (undefined4)((ulonglong)dVar11 >> 0x20);
      uStack_f8._0_4_ = SUB84(dVar11,0);
      pauStack_14 = (undefined1 (*) [16])
                    (*(int *)(param1 + 0x4d8) + *(int *)(param1 + 0x4dc) * 0x20);
      uStack_10 = CONCAT44(&pppppuStack_100,&pauStack_14);
      uStack_8 = param1 + 0x4d8;
      if (*(int *)(param1 + 0x4dc) == *(int *)(param1 + 0x4e0)) {
        uStack_f8 = dVar11;
        unnamed_function_1120(&uStack_10);
        pauVar5 = pauStack_14;
        dVar11 = uStack_f8;
      }
      else {
        auVar3._8_4_ = uStack_e8;
        auVar3._0_8_ = dStack_f0;
        auVar3._12_4_ = iStack_e4;
        pauStack_14[1] = auVar3;
        auVar2._4_4_ = ppauStack_fc;
        auVar2._0_4_ = pppppuStack_100;
        auVar2._8_4_ = (undefined8 *)uStack_f8;
        auVar2._12_4_ = uStack_f8._4_4_;
        *pauStack_14 = auVar2;
        pauVar5 = pauStack_14 + 2;
      }
      *(int *)(param1 + 0x4dc) = (int)pauVar5 - *(int *)(param1 + 0x4d8) >> 5;
      iVar12 = (int)uStack_e0;
      if ((int)uStack_e0 != 0) {
        uStack_e0 = uStack_e0 & 0xffffffff;
        uStack_f8 = dVar11;
        unnamed_function_14769(iVar12);
        dVar11 = uStack_f8;
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < uStack_bc._4_4_);
    ppppuVar35 = (undefined8 ****)uStack_d4;
    if ((undefined8 ****)uStack_d4 != (undefined8 ****)0x0) {
      uStack_d4 = uStack_d4 & 0xffffffff;
      uStack_f8 = dVar11;
      unnamed_function_14769(ppppuVar35);
      dVar11 = uStack_f8;
    }
  }
  pauVar5 = (undefined1 (*) [16])uStack_c8;
  if ((undefined1 (*) [16])uStack_c8 != (undefined1 (*) [16])0x0) {
    uStack_c8 = uStack_c8 & 0xffffffff;
    uStack_f8 = dVar11;
    unnamed_function_14769(pauVar5);
    dVar11 = uStack_f8;
  }
  ppppuVar35 = (undefined8 ****)uStack_bc;
  if ((undefined8 ****)uStack_bc != (undefined8 ****)0x0) {
    uStack_bc = uStack_bc & 0xffffffff;
    uStack_f8 = dVar11;
    unnamed_function_14769(ppppuVar35);
    dVar11 = uStack_f8;
  }
  iVar12 = (int)(ulonglong *)uStack_b0;
  if ((ulonglong *)uStack_b0 != (ulonglong *)0x0) {
    uStack_b0 = uStack_b0 & 0xffffffff;
    uStack_f8 = dVar11;
    unnamed_function_14769(iVar12);
    dVar11 = uStack_f8;
  }
  iVar12 = (int)(undefined1 (*) [16])uStack_a0;
  if ((undefined1 (*) [16])uStack_a0 != (undefined1 (*) [16])0x0) {
    uStack_a0 = uStack_a0 & 0xffffffff;
    uStack_f8 = dVar11;
    unnamed_function_14769(iVar12);
    dVar11 = uStack_f8;
  }
  cVar6 = uStack_88._3_1_;
code_r0x80bc9236:
  if (cVar6 < '\0') {
    uStack_f8 = dVar11;
    unnamed_function_14769((undefined8 *)uStack_90);
  }
  return;
}



/* F11224   WASM index 11224  Address 0x80bc9260 */

int unnamed_function_11224(int param1,int *param2,double param3)

{
  ulonglong uVar1;
  undefined8 uVar2;
  undefined1 (*pauVar3) [16];
  int *piVar4;
  uint param4;
  uint uVar5;
  uint uVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  int iVar9;
  uint uVar10;
  double dVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  int iVar20;
  uint uVar21;
  uint uVar22;
  int iVar23;
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined8 uStack_b8;
  double dStack_b0;
  undefined8 uStack_a8;
  uint uStack_a0;
  undefined8 uStack_90;
  undefined4 uStack_88;
  undefined8 *puStack_84;
  int iStack_80;
  int iStack_7c;
  undefined8 uStack_78;
  undefined4 uStack_70;
  undefined1 (*pauStack_6c) [16];
  uint uStack_68;
  undefined8 uStack_60;
  undefined4 uStack_58;
  undefined8 uStack_50;
  uint uStack_48;
  undefined1 auStack_40 [60];
  undefined4 uStack_4;
  int iVar19;
  
  if (cRam001f3db8 == '\0') {
    _uRam001f3da4 = ZEXT816(0);
    uRam001f3db4 = 0x3f800000;
    unnamed_function_14685(0x2e6b);
    cRam001f3db8 = '\x01';
  }
  uStack_a8 = *(undefined8 *)(param1 + 0x50);
  uStack_a0 = (uint)*(byte *)(param1 + 0x58);
  dStack_b0 = param3;
  unnamed_function_14718(auStack_40,0x30,0x12d516,&dStack_b0);
  unnamed_function_11195(&uStack_60,param1);
  iVar9 = (uStack_58 & 0x7fffffff) - 1;
  iVar20 = (int)uStack_58._3_1_;
  if (-1 < iVar20) {
    iVar9 = 10;
  }
  iVar23 = uStack_60._4_4_;
  if (-1 < iVar20) {
    iVar23 = iVar20;
  }
  uVar6 = unnamed_function_14745(auStack_40);
  if ((uint)(iVar9 - iVar23) < uVar6) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_60,iVar9,(uVar6 + iVar23) - iVar9,iVar23,iVar23,0,uVar6,auStack_40);
  }
  else if (uVar6 != 0) {
    puVar8 = (undefined8 *)uStack_60;
    if (-1 < iVar20) {
      puVar8 = &uStack_60;
    }
    if (uVar6 != 0) {
      memory_copy(0,0,uVar6,auStack_40,iVar23 + (int)puVar8);
    }
    iVar23 = uVar6 + iVar23;
    if ((int)uStack_58 < 0) {
      uStack_60 = CONCAT44(iVar23,(undefined8 *)uStack_60);
    }
    else {
      uStack_58 = CONCAT13((char)iVar23,(undefined3)uStack_58) & 0x7fffffff;
    }
    *(undefined1 *)(iVar23 + (int)puVar8) = 0;
  }
  uVar6 = uStack_58;
  uVar2 = uStack_60;
  uStack_88 = uStack_58;
  uStack_90 = uStack_60;
  uStack_60._0_4_ = (undefined8 *)0x0;
  uStack_60._4_4_ = 0;
  uStack_58 = 0;
  uVar21 = (uint)*(char *)((int)param2 + 0xb);
  piVar4 = (int *)*param2;
  if (-1 < (int)uVar21) {
    piVar4 = param2;
  }
  uVar12 = param2[1];
  if (-1 < (int)uVar21) {
    uVar12 = uVar21;
  }
  iVar9 = (uVar6 & 0x7fffffff) - 1;
  uStack_88._3_1_ = (char)(uVar6 >> 0x18);
  iVar20 = (int)uStack_88._3_1_;
  if (-1 < iVar20) {
    iVar9 = 10;
  }
  uStack_90._4_4_ = (int)((ulonglong)uVar2 >> 0x20);
  iVar23 = uStack_90._4_4_;
  if (-1 < iVar20) {
    iVar23 = iVar20;
  }
  uStack_88 = uVar6;
  uStack_90 = uVar2;
  if ((uint)(iVar9 - iVar23) < uVar12) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_90,iVar9,(uVar12 + iVar23) - iVar9,iVar23,iVar23,0,uVar12,piVar4);
  }
  else if (uVar12 != 0) {
    uStack_90._0_4_ = (undefined8 *)uVar2;
    puVar8 = (undefined8 *)uStack_90;
    if (-1 < iVar20) {
      puVar8 = &uStack_90;
    }
    if (uVar12 != 0) {
      memory_copy(0,0,uVar12,piVar4,iVar23 + (int)puVar8);
    }
    iVar23 = uVar12 + iVar23;
    if ((int)uVar6 < 0) {
      uStack_90 = CONCAT44(iVar23,(undefined8 *)uStack_90);
    }
    else {
      uStack_88._0_3_ = (undefined3)uVar6;
      uStack_88 = CONCAT13((char)iVar23,(undefined3)uStack_88) & 0x7fffffff;
    }
    *(undefined1 *)(iVar23 + (int)puVar8) = 0;
  }
  uStack_48 = uStack_88;
  uStack_50 = uStack_90;
  uStack_90 = 0;
  uStack_88 = 0;
  if ((int)uStack_58 < 0) {
    unnamed_function_14769((undefined8 *)uStack_60);
  }
  iVar9 = unnamed_function_169(0x1f3da4,&uStack_50);
  if (iVar9 != 0) goto code_r0x80bc9d05;
  if (0x40 < uRam001f3dac._4_4_) {
    piVar4 = (int *)(int)uRam001f3dac;
    uVar1 = uRam001f3da4;
    while (piVar4 != (int *)0x0) {
      iVar9 = *piVar4;
      unnamed_function_11226(piVar4 + 2);
      unnamed_function_14769(piVar4);
      piVar4 = (int *)iVar9;
      uVar1 = uRam001f3da4;
    }
    uRam001f3da4._4_4_ = (int)(uVar1 >> 0x20);
    if ((uRam001f3da4._4_4_ != 0) && (uRam001f3da4._4_4_ << 2 != 0)) {
      uRam001f3da4._0_4_ = (undefined4)uVar1;
      memory_fill(0,uRam001f3da4._4_4_ << 2,0,(undefined4)uRam001f3da4);
    }
    uRam001f3dac = 0;
    uRam001f3da4 = uVar1;
  }
  uStack_60._0_4_ = (undefined8 *)0x0;
  uStack_60._4_4_ = 0;
  uStack_58 = 0;
  iVar20 = (int)*(char *)((int)param2 + 0xb);
  iVar9 = param2[1];
  if (-1 < iVar20) {
    iVar9 = iVar20;
  }
  piVar4 = (int *)*param2;
  if (-1 < iVar20) {
    piVar4 = param2;
  }
  uStack_90 = CONCAT44(iVar9,piVar4);
  uStack_b8 = uStack_90;
  unnamed_function_7598(&pauStack_6c,&uStack_b8);
  uVar6 = uStack_68;
  if (*(char *)(param1 + 0x58) != '\0') {
    if (uStack_68 == 0) {
      uVar6 = 0;
    }
    else {
      uVar21 = uStack_68 * 4 - 4;
      pauVar3 = pauStack_6c;
      if (0xb < uVar21) {
        uVar12 = (uVar21 >> 2) + 1;
        uVar10 = uVar12 & 0x7ffffffc;
        uVar21 = uVar10;
        do {
          auVar17 = *pauVar3;
          iVar9 = auVar17._0_4_;
          auVar18._0_4_ = iVar9 + -0x20;
          iVar20 = auVar17._4_4_;
          auVar18._4_4_ = iVar20 + -0x20;
          iVar23 = auVar17._8_4_;
          iVar19 = auVar17._12_4_;
          auVar18._8_4_ = iVar23 + -0x20;
          auVar18._12_4_ = iVar19 + -0x20;
          auVar24._8_8_ = 0x4900000049;
          auVar24._0_8_ = 0x4900000049;
          auVar29._8_8_ = 0x13100000131;
          auVar29._0_8_ = 0x13100000131;
          auVar26 = i32x4_eq(auVar29,auVar17);
          auVar24 = v128_bitselect(auVar26,auVar17,auVar24);
          auVar25._8_8_ = 0x6900000069;
          auVar25._0_8_ = 0x6900000069;
          auVar25 = i32x4_ne(auVar25,auVar17);
          auVar27._0_4_ = iVar9 + -0x61;
          auVar27._4_4_ = iVar20 + -0x61;
          auVar27._8_4_ = iVar23 + -0x61;
          auVar27._12_4_ = iVar19 + -0x61;
          auVar30._8_8_ = 0x1a0000001a;
          auVar30._0_8_ = 0x1a0000001a;
          auVar27 = i32x4_lt_u(auVar30,auVar27);
          auVar28._0_4_ = iVar9 + -0xff;
          auVar28._4_4_ = iVar20 + -0xff;
          auVar28._8_4_ = iVar23 + -0xff;
          auVar28._12_4_ = iVar19 + -0xff;
          auVar31._8_8_ = 0xffffffe1ffffffe1;
          auVar31._0_8_ = 0xffffffe1ffffffe1;
          auVar28 = i32x4_lt_u(auVar31,auVar28);
          auVar26._8_8_ = 0xf7000000f7;
          auVar26._0_8_ = 0xf7000000f7;
          auVar26 = i32x4_eq(auVar26,auVar17);
          auVar26 = v128_bitselect(auVar25 & auVar27 | ~(auVar28 | auVar27 | auVar26),auVar24,
                                   auVar18);
          auVar17._8_8_ = 0x4900000049;
          auVar17._0_8_ = 0x4900000049;
          auVar26 = v128_bitselect(auVar25,auVar17,auVar26);
          *pauVar3 = auVar26;
          pauVar3 = pauVar3 + 1;
          uVar21 = uVar21 - 4;
        } while (uVar21 != 0);
        pauVar3 = (undefined1 (*) [16])(*pauStack_6c + uVar10 * 4);
        if (uVar10 == uVar12) goto code_r0x80bc9794;
      }
      do {
        iVar9 = *(int *)*pauVar3;
        if (iVar9 == 0x69) {
          iVar20 = 0x49;
        }
        else {
          iVar20 = iVar9 + -0x20;
          if ((0x19 < iVar9 - 0x61U) &&
             (((iVar9 == 0xf7 || (0x1e < iVar9 - 0xe0U)) && (iVar20 = 0x49, iVar9 != 0x131)))) {
            iVar20 = iVar9;
          }
        }
        *(int *)*pauVar3 = iVar20;
        pauVar3 = (undefined1 (*) [16])(*pauVar3 + 4);
      } while (pauVar3 != (undefined1 (*) [16])(*pauStack_6c + uStack_68 * 4));
    }
  }
code_r0x80bc9794:
  uStack_70 = 0;
  uStack_78 = 0;
  uVar21 = 0;
  do {
    uVar12 = uVar21;
    if (uVar21 < uVar6) {
      piVar4 = (int *)(*pauStack_6c + uVar21 * 4);
      uVar10 = uVar21;
      do {
        uVar12 = uVar10;
        if (*piVar4 == 10) break;
        piVar4 = piVar4 + 1;
        uVar10 = uVar10 + 1;
        uVar12 = uVar6;
      } while (uVar6 != uVar10);
    }
    unnamed_function_11216(param1,&pauStack_6c,uVar21,uVar12,&uStack_78);
    uVar10 = uVar12 + 1;
    uVar6 = uVar21;
    do {
      param4 = uVar12;
      if (uVar6 < uVar12) {
        uVar13 = uStack_78._4_4_ - 1;
        uVar14 = uVar13;
        if (uVar6 - uVar21 <= uVar13) {
          uVar14 = uVar6 - uVar21;
        }
        uVar5 = 0;
        uVar16 = uVar6;
        piVar4 = (int *)(pauStack_6c[-1] + uVar6 * 4 + 0xc);
        do {
          iVar9 = piVar4[1];
          if (iVar9 != 0x20) {
            if (uVar6 < uVar16) {
              uVar15 = uVar16;
              if (*piVar4 != 0x20) {
                uVar15 = uVar5;
              }
              uVar5 = uVar16;
              if (0x717f < iVar9 - 0x2e80U) {
                uVar5 = uVar15;
              }
            }
            if (0.0 < param3) {
              if (uStack_78._4_4_ == 0) {
                dVar11 = 0.0;
              }
              else {
                uVar22 = uVar16 + (1 - uVar21);
                uVar15 = uVar13;
                if (uVar22 <= uVar13) {
                  uVar15 = uVar22;
                }
                dVar11 = *(double *)((int)uStack_78 + uVar15 * 8) -
                         *(double *)((int)uStack_78 + uVar14 * 8);
              }
              if (param3 + 0.01 < dVar11) {
                if (uVar16 <= uVar6 + 1) {
                  uVar16 = uVar6 + 1;
                }
                param4 = uVar5;
                if (uVar5 <= uVar6) {
                  param4 = uVar16;
                }
                break;
              }
            }
          }
          uVar16 = uVar16 + 1;
          piVar4 = piVar4 + 1;
        } while (uVar12 != uVar16);
      }
      iStack_7c = 0;
      puStack_84 = (undefined8 *)0x0;
      iStack_80 = 0;
      uStack_90 = CONCAT44(param4,uVar6);
      uStack_88 = uVar10;
      if (uVar12 != param4) {
        uStack_88 = param4;
      }
      unnamed_function_11216(param1,&pauStack_6c,uVar6,param4,&puStack_84);
      puVar8 = puStack_84;
      if (iStack_80 == 0) {
        if (iStack_7c == 0) {
          puVar7 = (undefined8 *)export::_Znwm(8);
          *puVar7 = 0;
          iStack_80 = 1;
          iStack_7c = 1;
          puStack_84 = puVar7;
          if (puVar8 != (undefined8 *)0x0) {
            unnamed_function_14769(puVar8);
          }
        }
        else {
          *puStack_84 = 0;
          puVar7 = puStack_84;
        }
        iStack_80 = (int)puVar7 + (8 - (int)puStack_84) >> 3;
      }
      iVar9 = iStack_7c;
      puVar8 = puStack_84;
      if (uStack_60._4_4_ == uStack_58) {
        puVar7 = (undefined8 *)unnamed_function_11227(&uStack_60,&uStack_90);
      }
      else {
        puVar7 = (undefined8 *)uStack_60 + uStack_60._4_4_ * 3;
        *(uint *)(puVar7 + 1) = uStack_88;
        *puVar7 = uStack_90;
        *(int *)(puVar7 + 2) = iStack_80;
        puStack_84 = (undefined8 *)0x0;
        *(undefined8 **)((int)puVar7 + 0xc) = puVar8;
        iStack_7c = 0;
        *(int *)((int)puVar7 + 0x14) = iVar9;
        puVar7 = puVar7 + 3;
      }
      uStack_60._4_4_ = ((int)puVar7 - (int)(undefined8 *)uStack_60) / 0x18;
      if (puStack_84 != (undefined8 *)0x0) {
        iStack_80 = 0;
        unnamed_function_14769(puStack_84);
      }
      uVar6 = param4;
    } while (param4 < uVar12);
    if (uStack_68 <= uVar12) goto code_r0x80bc9b5f;
    uVar6 = uStack_68;
    uVar21 = uVar10;
  } while (uVar10 != uStack_68);
  uStack_90 = CONCAT44(uVar10,uVar10);
  uStack_88 = uVar12 + 2;
  puVar8 = (undefined8 *)export::_Znwm(8);
  *puVar8 = 0;
  iStack_80 = 1;
  iStack_7c = 1;
  if (uStack_60._4_4_ == uStack_58) {
    puStack_84 = puVar8;
    puVar7 = (undefined8 *)unnamed_function_11227(&uStack_60,&uStack_90);
  }
  else {
    puVar7 = (undefined8 *)uStack_60 + uStack_60._4_4_ * 3;
    *(uint *)(puVar7 + 1) = uStack_88;
    *puVar7 = uStack_90;
    *(undefined4 *)(puVar7 + 2) = 1;
    puStack_84 = (undefined8 *)0x0;
    *(undefined8 **)((int)puVar7 + 0xc) = puVar8;
    iStack_7c = 0;
    *(undefined4 *)((int)puVar7 + 0x14) = 1;
    puVar7 = puVar7 + 3;
  }
  uStack_60._4_4_ = ((int)puVar7 - (int)(undefined8 *)uStack_60) / 0x18;
  if (puStack_84 != (undefined8 *)0x0) {
    iStack_80 = 0;
    unnamed_function_14769(puStack_84);
  }
code_r0x80bc9b5f:
  if (uStack_60._4_4_ == 0) {
    uStack_88 = 1;
    uStack_90 = 0;
    puVar8 = (undefined8 *)export::_Znwm(8);
    *puVar8 = 0;
    iStack_80 = 1;
    iStack_7c = 1;
    if (uStack_58 == 0) {
      puStack_84 = puVar8;
      puVar8 = (undefined8 *)unnamed_function_11227(&uStack_60,&uStack_90);
    }
    else {
      *(uint *)((undefined8 *)uStack_60 + 1) = uStack_88;
      *(undefined8 *)uStack_60 = uStack_90;
      *(undefined4 *)((undefined8 *)uStack_60 + 2) = 1;
      puStack_84 = (undefined8 *)0x0;
      *(undefined8 **)((int)(undefined8 *)uStack_60 + 0xc) = puVar8;
      iStack_7c = 0;
      *(undefined4 *)((int)(undefined8 *)uStack_60 + 0x14) = 1;
      puVar8 = (undefined8 *)uStack_60 + 3;
    }
    uStack_60._4_4_ = ((int)puVar8 - (int)(undefined8 *)uStack_60) / 0x18;
    if (puStack_84 != (undefined8 *)0x0) {
      iStack_80 = 0;
      unnamed_function_14769(puStack_84);
    }
  }
  uStack_4 = 0x1f3da4;
  unnamed_function_2073(&uStack_90,&uStack_4,&uStack_50,&uStack_50,&uStack_60);
  iVar9 = (int)(undefined8 *)uStack_90;
  iVar20 = (int)uStack_78;
  if ((int)uStack_78 != 0) {
    uStack_78 = uStack_78 & 0xffffffff;
    unnamed_function_14769(iVar20);
  }
  if (pauStack_6c != (undefined1 (*) [16])0x0) {
    uStack_68 = 0;
    unnamed_function_14769(pauStack_6c);
  }
  puVar8 = (undefined8 *)uStack_60;
  if ((undefined8 *)uStack_60 != (undefined8 *)0x0) {
    if (uStack_60._4_4_ != 0) {
      iVar20 = uStack_60._4_4_ * 0x18;
      do {
        iVar23 = *(int *)((int)puVar8 + iVar20 + -0xc);
        if (iVar23 != 0) {
          *(undefined4 *)((int)puVar8 + iVar20 + -8) = 0;
          unnamed_function_14769(iVar23);
        }
        iVar20 = iVar20 + -0x18;
      } while (iVar20 != 0);
    }
    uStack_60._4_4_ = ((int)puVar8 - (int)(undefined8 *)uStack_60) / 0x18;
    unnamed_function_14769((undefined8 *)uStack_60);
  }
code_r0x80bc9d05:
  if ((int)uStack_48 < 0) {
    unnamed_function_14769((undefined4)uStack_50);
  }
  return iVar9 + 0x14;
}



/* F11225   WASM index 11225  Address 0x80bc9d2d */

void unnamed_function_11225(undefined4 param1)

{
  int *param1_00;
  int param1_01;
  int iVar1;
  
  param1_00 = (int *)iRam001f3dac;
  param1_01 = iRam001f3da4;
  while (param1_00 != (int *)0x0) {
    iVar1 = *param1_00;
    iRam001f3da4 = param1_01;
    unnamed_function_11226(param1_00 + 2);
    unnamed_function_14769(param1_00);
    param1_00 = (int *)iVar1;
    param1_01 = iRam001f3da4;
  }
  iRam001f3da4 = 0;
  if (param1_01 != 0) {
    unnamed_function_14769(param1_01);
  }
  return;
}



/* F11226   WASM index 11226  Address 0x80bc9d80 */

void unnamed_function_11226(undefined4 *param1)

{
  int iVar1;
  int iVar2;
  int param1_00;
  
  iVar1 = param1[3];
  if (iVar1 != 0) {
    iVar2 = iVar1;
    if (param1[4] != 0) {
      iVar2 = param1[4] * 0x18;
      do {
        param1_00 = *(int *)(iVar2 + iVar1 + -0xc);
        if (param1_00 != 0) {
          *(undefined4 *)(iVar2 + iVar1 + -8) = 0;
          unnamed_function_14769(param1_00);
        }
        iVar2 = iVar2 + -0x18;
      } while (iVar2 != 0);
      iVar2 = param1[3];
    }
    param1[4] = (iVar1 - iVar2) / 0x18;
    unnamed_function_14769(iVar2);
  }
  if (*(char *)((int)param1 + 0xb) < '\0') {
    unnamed_function_14769(*param1);
  }
  return;
}



/* F11227   WASM index 11227  Address 0x80bc9e11 */

undefined1 * unnamed_function_11227(int *param1,undefined1 (*param2) [16])

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  int iVar3;
  uint uVar4;
  undefined1 (*pauVar5) [16];
  undefined8 *puVar6;
  undefined8 *param1_00;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  undefined8 uVar10;
  undefined1 auVar11 [16];
  uint uVar12;
  int iVar13;
  
  iVar13 = 0;
  iVar3 = param1[1];
  uVar4 = iVar3 + 1;
  if (0xaaaaaaa < uVar4) {
    unnamed_function_201();
    do {
      halt_trap();
    } while( true );
  }
  uVar12 = param1[2] << 1;
  if (uVar12 <= uVar4) {
    uVar12 = uVar4;
  }
  uVar4 = 0xaaaaaaa;
  if ((uint)param1[2] < 0x5555555) {
    uVar4 = uVar12;
  }
  if (uVar4 != 0) {
    if (0xaaaaaaa < uVar4) {
      unnamed_function_197();
      do {
        halt_trap();
      } while( true );
    }
    iVar13 = export::_Znwm(uVar4 * 0x18);
  }
  uVar10 = *(undefined8 *)param2[1];
  *(undefined8 *)param2[1] = 0;
  auVar11 = *param2;
  *(undefined4 *)(*param2 + 0xc) = 0;
  pauVar5 = (undefined1 (*) [16])(iVar13 + iVar3 * 0x18);
  *pauVar5 = auVar11;
  *(undefined8 *)pauVar5[1] = uVar10;
  iVar13 = param1[1];
  puVar6 = (undefined8 *)((int)pauVar5 + iVar13 * -0x18);
  param1_00 = (undefined8 *)*param1;
  if (iVar13 != 0) {
    iVar3 = iVar13 * 0x18;
    puVar1 = param1_00;
    puVar2 = puVar6;
    if (((iVar3 - 0x18U) / 0x18 & 1) == 0) {
      *(undefined4 *)(puVar6 + 1) = *(undefined4 *)(param1_00 + 1);
      *puVar6 = *param1_00;
      uVar10 = *(undefined8 *)((int)param1_00 + 0xc);
      *(undefined8 *)((int)param1_00 + 0xc) = 0;
      *(undefined8 *)((int)puVar6 + 0xc) = uVar10;
      uVar7 = *(undefined4 *)((int)param1_00 + 0x14);
      *(undefined4 *)((int)param1_00 + 0x14) = 0;
      *(undefined4 *)((int)puVar6 + 0x14) = uVar7;
      puVar1 = param1_00 + 3;
      puVar2 = puVar6 + 3;
    }
    if (0x17 < iVar3 - 0x18U) {
      do {
        *(undefined4 *)(puVar2 + 1) = *(undefined4 *)(puVar1 + 1);
        *puVar2 = *puVar1;
        uVar10 = *(undefined8 *)((int)puVar1 + 0xc);
        *(undefined8 *)((int)puVar1 + 0xc) = 0;
        *(undefined8 *)((int)puVar2 + 0xc) = uVar10;
        uVar7 = *(undefined4 *)((int)puVar1 + 0x14);
        *(undefined4 *)((int)puVar1 + 0x14) = 0;
        *(undefined4 *)((int)puVar2 + 0x14) = uVar7;
        *(undefined4 *)(puVar2 + 4) = *(undefined4 *)(puVar1 + 4);
        puVar2[3] = puVar1[3];
        uVar7 = *(undefined4 *)(puVar1 + 5);
        *(undefined4 *)(puVar1 + 5) = 0;
        *(undefined4 *)(puVar2 + 5) = uVar7;
        uVar7 = *(undefined4 *)((int)puVar1 + 0x24);
        *(undefined4 *)((int)puVar1 + 0x24) = 0;
        uVar8 = *(undefined4 *)((int)puVar1 + 0x2c);
        *(undefined4 *)((int)puVar1 + 0x2c) = 0;
        *(undefined4 *)((int)puVar2 + 0x24) = uVar7;
        *(undefined4 *)((int)puVar2 + 0x2c) = uVar8;
        puVar2 = puVar2 + 6;
        puVar1 = puVar1 + 6;
      } while (puVar1 != param1_00 + iVar13 * 3);
    }
    iVar9 = (int)param1_00 + 0x14;
    do {
      if (*(int *)(iVar9 + -8) != 0) {
        *(undefined4 *)(iVar9 + -4) = 0;
        unnamed_function_14769(*(int *)(iVar9 + -8));
      }
      iVar9 = iVar9 + 0x18;
      iVar3 = iVar3 + -0x18;
    } while (iVar3 != 0);
    param1_00 = (undefined8 *)*param1;
  }
  *param1 = (int)puVar6;
  param1[2] = uVar4;
  param1[1] = (iVar13 * 0x18 + 0x18) / 0x18;
  if (param1_00 != (undefined8 *)0x0) {
    unnamed_function_14769(param1_00);
  }
  return pauVar5[1] + 8;
}



/* F11228   WASM index 11228  Address 0x80bca091 */

void unnamed_function_11228(undefined4 param1)

{
  undefined4 uStack_4;
  
  uStack_4 = 0x1f3e04;
  unnamed_function_11229(&uStack_4,uRam001f3e08);
  return;
}



/* F11229   WASM index 11229  Address 0x80bca0c4 */

void unnamed_function_11229(undefined4 param1,undefined4 *param2)

{
  undefined4 param1_00;
  int param1_01;
  undefined4 *puVar1;
  
  while (param2 != (undefined4 *)0x0) {
    unnamed_function_11229(param1,(undefined4 *)*param2);
    param1_01 = param2[7];
    param2[7] = 0;
    puVar1 = (undefined4 *)param2[1];
    if (param1_01 != 0) {
      param1_00 = unnamed_function_11235(param1_01);
      unnamed_function_14769(param1_00);
    }
    if (*(char *)((int)param2 + 0x1b) < '\0') {
      unnamed_function_14769(param2[4]);
    }
    unnamed_function_14769(param2);
    param2 = puVar1;
  }
  return;
}



/* F11230   WASM index 11230  Address 0x80bca11e */

undefined4 unnamed_function_11230(int *param1)

{
  int iVar1;
  uint uVar2;
  int *param1_00;
  int *piVar3;
  uint uVar4;
  int *param2;
  uint uVar5;
  
  if (cRam001f3e10 == '\0') {
    uRam001f3e04 = 0x1f3e08;
    uRam001f3e08 = 0;
    unnamed_function_14685(0x2e6c);
    cRam001f3e10 = '\x01';
  }
  if ((int *)uRam001f3e08 == (int *)0x0) {
    return 0;
  }
  uVar4 = (uint)*(char *)((int)param1 + 0xb);
  uVar2 = param1[1];
  if (-1 < (int)uVar4) {
    uVar2 = uVar4;
  }
  piVar3 = (int *)uRam001f3e08;
  param1_00 = (int *)*param1;
  if (-1 < (int)uVar4) {
    param1_00 = param1;
  }
  do {
    while( true ) {
      uVar4 = (uint)*(char *)((int)piVar3 + 0x1b);
      param2 = (int *)piVar3[4];
      if (-1 < (int)uVar4) {
        param2 = piVar3 + 4;
      }
      uVar5 = piVar3[5];
      if (-1 < (int)uVar4) {
        uVar5 = uVar4;
      }
      uVar4 = uVar5;
      if (uVar2 <= uVar5) {
        uVar4 = uVar2;
      }
      iVar1 = unnamed_function_14743(param1_00,param2,uVar4);
      if (iVar1 != 0) break;
      if (uVar5 == uVar2) {
        if (piVar3 == (int *)0x1f3e08) {
          return 0;
        }
        if (*(char *)(piVar3[7] + 0x48) != '\0') {
          return 0;
        }
        return piVar3[7];
      }
      if (uVar2 < uVar5) goto code_r0x80bca1dc;
code_r0x80bca20b:
      piVar3 = (int *)piVar3[1];
      if (piVar3 == (int *)0x0) {
        return 0;
      }
    }
    if (-1 < iVar1) goto code_r0x80bca20b;
code_r0x80bca1dc:
    piVar3 = (int *)*piVar3;
    if (piVar3 == (int *)0x0) {
      return 0;
    }
  } while( true );
}



/* F11231   WASM index 11231  Address 0x80bca21d */

undefined4 unnamed_function_11231(undefined4 param1,int param2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = unnamed_function_11230(param1);
  if (iVar1 == 0) {
    return 0;
  }
  iVar2 = *(int *)(param2 + 4);
  if (-1 < *(char *)(param2 + 0xb)) {
    iVar2 = (int)*(char *)(param2 + 0xb);
  }
  if (iVar2 != 0) {
    iVar1 = unnamed_function_169(iVar1 + 0x14,param2);
    if (iVar1 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = *(undefined4 *)(iVar1 + 0x14);
    }
    return uVar3;
  }
  return *(undefined4 *)(iVar1 + 0xc);
}



/* F11232   WASM index 11232  Address 0x80bca264 */

int unnamed_function_11232(int *param1)

{
  bool bVar1;
  undefined4 ******param2;
  undefined4 uVar2;
  undefined4 *******pppppppuVar3;
  int iVar4;
  int iVar5;
  undefined4 *param2_00;
  undefined4 *******pppppppuVar6;
  undefined8 *puVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  int *piVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  undefined4 ******ppppppuStack_24;
  uint uStack_20;
  undefined4 uStack_1c;
  undefined8 uStack_18;
  undefined4 uStack_10;
  undefined4 ******ppppppuStack_c;
  uint uStack_8;
  undefined4 uStack_4;
  
  bVar1 = -1 < *(char *)((int)param1 + 0xb);
  uVar14 = param1[1];
  if (bVar1) {
    uVar14 = (int)*(char *)((int)param1 + 0xb);
  }
  if (uVar14 == 0) {
code_r0x80bca2ca:
    uVar2 = unnamed_function_10547(0);
    return uVar2;
  }
  if (((((uVar14 == 1) || (uVar14 == 2)) || (uVar14 == 3)) || ((uVar14 == 4 || (uVar14 == 5)))) ||
     (uVar14 != 6)) {
    piVar12 = (int *)*param1;
    if (bVar1) {
      piVar12 = param1;
    }
    uVar13 = uVar14;
    if (3 < uVar14) {
      uVar13 = 4;
    }
    piVar8 = (int *)((int)piVar12 + uVar13);
    bVar1 = true;
    if (3 >= uVar14) goto code_r0x80bca6bb;
  }
  else {
    piVar12 = (int *)*param1;
    if (bVar1) {
      piVar12 = param1;
    }
    piVar8 = piVar12 + 1;
    if (*piVar12 == 0x616f6223 && (short)*piVar8 == 0x6472) goto code_r0x80bca2ca;
  }
  bVar1 = false;
  piVar9 = (int *)((int)piVar12 + 3);
  if (piVar9 != piVar8) {
    piVar11 = piVar8 + -1;
    do {
      for (; piVar10 = (int *)((int)piVar11 + 3), *(char *)piVar10 == ':';
          piVar11 = (int *)((int)piVar11 + -1)) {
        if (((*(char *)((int)piVar11 + 2) == 'v') && (*(char *)((int)piVar11 + 1) == 'r')) &&
           ((char)*piVar11 == 's')) {
          if ((piVar11 != piVar8) && (piVar11 == piVar12)) {
            uVar14 = uVar14 - 4;
            if (0x7fffffee < uVar14) goto code_r0x80bcaadb;
            if (uVar14 < 0xb) {
              uStack_4 = CONCAT13((char)uVar14,(undefined3)uStack_4);
              pppppppuVar6 = &ppppppuStack_c;
            }
            else {
              pppppppuVar6 = (undefined4 *******)export::_Znwm((uVar14 & 0x7ffffff0) + 0x10);
              uStack_4 = (uVar14 & 0x7ffffff0) + 0x80000010;
              ppppppuStack_c = pppppppuVar6;
              uStack_8 = uVar14;
            }
            if (uVar14 != 0) {
              memory_copy(0,0,uVar14,piVar12 + 1,pppppppuVar6);
            }
            *(undefined1 *)((int)pppppppuVar6 + uVar14) = 0;
            uVar14 = uStack_8;
            param2 = ppppppuStack_c;
            uVar15 = (uint)uStack_4._3_1_;
            uVar13 = uStack_8;
            pppppppuVar6 = (undefined4 *******)ppppppuStack_c;
            if (-1 < (int)uVar15) {
              uVar13 = uVar15;
              pppppppuVar6 = &ppppppuStack_c;
            }
            iVar5 = unnamed_function_14742(pppppppuVar6,0x3a,uVar13);
            if ((iVar5 == 0) || (uVar17 = iVar5 - (int)pppppppuVar6, uVar17 == 0xffffffff)) {
              if (-1 < (int)uVar15) {
                uStack_10 = uStack_4;
                uStack_18 = CONCAT44(uStack_8,ppppppuStack_c);
              }
              else {
                export::
                _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                          (&uStack_18,param2,uVar14);
              }
              ppppppuStack_24 = (undefined4 ******)((uint)ppppppuStack_24 & 0xffffff00);
              uStack_1c = uStack_1c & 0xffffff;
            }
            else {
              uVar14 = uVar13;
              if (uVar17 <= uVar13) {
                uVar14 = uVar17;
              }
              if (0x7fffffee < uVar14) goto code_r0x80bcaadb;
              if (uVar14 < 0xb) {
                uStack_10 = CONCAT13((char)uVar14,(undefined3)uStack_10);
                puVar7 = &uStack_18;
              }
              else {
                puVar7 = (undefined8 *)export::_Znwm((uVar14 & 0x7ffffff0) + 0x10);
                uStack_10 = (uVar14 & 0x7ffffff0) + 0x80000010;
                uStack_18 = CONCAT44(uVar14,puVar7);
              }
              if (uVar14 != 0) {
                memory_copy(0,0,uVar14,pppppppuVar6,puVar7);
              }
              *(undefined1 *)(uVar14 + (int)puVar7) = 0;
              if (uVar13 <= uVar17) goto code_r0x80bcaae0;
              uVar13 = uVar13 - (uVar17 + 1);
              if (0x7fffffee < uVar13) goto code_r0x80bcaadb;
              if (uVar13 < 0xb) {
                uStack_1c = CONCAT13((char)uVar13,(undefined3)uStack_1c);
                pppppppuVar3 = &ppppppuStack_24;
              }
              else {
                pppppppuVar3 = (undefined4 *******)export::_Znwm((uVar13 & 0x7ffffff0) + 0x10);
                uStack_1c = (uVar13 & 0x7ffffff0) + 0x80000010;
                ppppppuStack_24 = pppppppuVar3;
                uStack_20 = uVar13;
              }
              if (uVar13 != 0) {
                memory_copy(0,0,uVar13,uVar17 + 1 + (int)pppppppuVar6,pppppppuVar3);
              }
              *(undefined1 *)((int)pppppppuVar3 + uVar13) = 0;
            }
            uVar2 = 0;
            iVar5 = unnamed_function_11015(&uStack_18);
            if (iVar5 == 0) {
              uVar2 = 0;
              goto code_r0x80bca66a;
            }
            uVar13 = (uint)uStack_1c._3_1_;
            uVar14 = uStack_20;
            if (-1 < (int)uVar13) {
              uVar14 = uVar13;
            }
            if (uVar14 == 0) {
              uVar2 = *(undefined4 *)(iVar5 + 0x10);
              goto code_r0x80bca66a;
            }
            piVar12 = *(int **)(iVar5 + 0x74);
            if (piVar12 == (int *)0x0) goto code_r0x80bca66a;
            pppppppuVar6 = (undefined4 *******)ppppppuStack_24;
            if (-1 < (int)uVar13) {
              pppppppuVar6 = &ppppppuStack_24;
            }
            goto code_r0x80bca5d5;
          }
          goto code_r0x80bca6bb;
        }
        if (piVar10 == piVar9) goto code_r0x80bca6bb;
      }
      piVar11 = (int *)((int)piVar11 + -1);
    } while (piVar10 != piVar9);
  }
code_r0x80bca6bb:
  if ((uVar14 == 5) && (*piVar12 == 0x67617023 && (char)piVar12[1] == 'e')) {
    uVar2 = unnamed_function_10547(1);
    return uVar2;
  }
  if ((!bVar1) && (piVar9 = (int *)((int)piVar12 + 3), piVar9 != piVar8)) {
    piVar11 = piVar8 + -1;
    do {
      for (; piVar10 = (int *)((int)piVar11 + 3), *(char *)piVar10 == ':';
          piVar11 = (int *)((int)piVar11 + -1)) {
        if (((*(char *)((int)piVar11 + 2) == 'd') && (*(char *)((int)piVar11 + 1) == 'u')) &&
           ((char)*piVar11 == 'h')) {
          if ((piVar11 != piVar8) && (piVar11 == piVar12)) {
            uVar13 = uVar14 - 4;
            iVar5 = unnamed_function_14742(piVar12,0x23,uVar14);
            iVar16 = iVar5 - (int)piVar12;
            if (iVar5 == 0) {
              iVar16 = -1;
            }
            uVar14 = uVar13;
            if (iVar16 - 4U <= uVar13) {
              uVar14 = iVar16 - 4U;
            }
            if (iVar16 != -1) {
              uVar13 = uVar14;
            }
            if (0x7fffffee < uVar13) goto code_r0x80bcaadb;
            if (uVar13 < 0xb) {
              uStack_4 = CONCAT13((char)uVar13,(undefined3)uStack_4);
              pppppppuVar6 = &ppppppuStack_c;
            }
            else {
              pppppppuVar6 = (undefined4 *******)export::_Znwm((uVar13 & 0x7ffffff0) + 0x10);
              uStack_4 = (uVar13 & 0x7ffffff0) + 0x80000010;
              ppppppuStack_c = pppppppuVar6;
              uStack_8 = uVar13;
            }
            if (uVar13 != 0) {
              memory_copy(0,0,uVar13,piVar12 + 1,pppppppuVar6);
            }
            *(undefined1 *)((int)pppppppuVar6 + uVar13) = 0;
            iVar5 = unnamed_function_8878(&ppppppuStack_c);
            if (uStack_4 < 0) {
              unnamed_function_14769(ppppppuStack_c);
            }
            if (iVar5 == 0) {
              return 0;
            }
            if (iVar16 == -1) {
              return *(int *)(iVar5 + 0x10);
            }
            if (*(int *)(iVar5 + 0x10) == 0) {
              return 0;
            }
            unnamed_function_2476(&ppppppuStack_c,param1,iVar16 + 1,0xffffffff);
            uVar14 = (uint)uStack_4._3_1_;
            iVar16 = *(int *)(*(int *)(iVar5 + 0x10) + 0x438);
            if (iVar16 == 0) goto code_r0x80bca8ee;
            iVar16 = iVar16 << 2;
            piVar12 = *(int **)(*(int *)(iVar5 + 0x10) + 0x434);
            uVar13 = uStack_8;
            pppppppuVar6 = (undefined4 *******)ppppppuStack_c;
            if (-1 < (int)uVar14) {
              uVar13 = uVar14;
              pppppppuVar6 = &ppppppuStack_c;
            }
            goto code_r0x80bca8a6;
          }
          goto code_r0x80bca90d;
        }
        if (piVar10 == piVar9) goto code_r0x80bca90d;
      }
      piVar11 = (int *)((int)piVar11 + -1);
    } while (piVar10 != piVar9);
  }
code_r0x80bca90d:
  iVar5 = unnamed_function_14742(piVar12,0x3a,uVar14);
  if ((iVar5 == 0) || (uVar13 = iVar5 - (int)piVar12, uVar13 == 0xffffffff)) {
    param2_00 = (undefined4 *)unnamed_function_547(&ppppppuStack_c,0x174302);
    uVar2 = unnamed_function_11231(param1,param2_00);
    if (-1 < *(char *)((int)param2_00 + 0xb)) {
      return uVar2;
    }
    unnamed_function_14769(*param2_00);
    return uVar2;
  }
  uVar15 = uVar14;
  if (uVar13 <= uVar14) {
    uVar15 = uVar13;
  }
  if (uVar15 < 0x7fffffef) {
    if (uVar15 < 0xb) {
      uStack_4 = CONCAT13((char)uVar15,(undefined3)uStack_4);
      pppppppuVar6 = &ppppppuStack_c;
    }
    else {
      pppppppuVar6 = (undefined4 *******)export::_Znwm((uVar15 & 0x7ffffff0) + 0x10);
      uStack_4 = (uVar15 & 0x7ffffff0) + 0x80000010;
      ppppppuStack_c = pppppppuVar6;
      uStack_8 = uVar15;
    }
    if (uVar15 != 0) {
      memory_copy(0,0,uVar15,piVar12,pppppppuVar6);
    }
    *(undefined1 *)(uVar15 + (int)pppppppuVar6) = 0;
    if (uVar14 <= uVar13) {
code_r0x80bcaae0:
      unnamed_function_655();
      do {
        halt_trap();
      } while( true );
    }
    uVar14 = uVar14 - (uVar13 + 1);
    if (uVar14 < 0x7fffffef) {
      if (uVar14 < 0xb) {
        uStack_10 = CONCAT13((char)uVar14,(undefined3)uStack_10);
        puVar7 = &uStack_18;
      }
      else {
        puVar7 = (undefined8 *)export::_Znwm((uVar14 & 0x7ffffff0) + 0x10);
        uStack_10 = (uVar14 & 0x7ffffff0) + 0x80000010;
        uStack_18 = CONCAT44(uVar14,puVar7);
      }
      if (uVar14 != 0) {
        memory_copy(0,0,uVar14,(char *)(uVar13 + 1 + (int)piVar12),puVar7);
      }
      uVar2 = 0;
      *(undefined1 *)(uVar14 + (int)puVar7) = 0;
      iVar5 = unnamed_function_11230(&ppppppuStack_c);
      if (iVar5 != 0) {
        iVar16 = uStack_18._4_4_;
        if (-1 < uStack_10._3_1_) {
          iVar16 = (int)uStack_10._3_1_;
        }
        if (iVar16 == 0) {
          uVar2 = *(undefined4 *)(iVar5 + 0xc);
        }
        else {
          iVar5 = unnamed_function_169(iVar5 + 0x14,&uStack_18);
          if (iVar5 != 0) {
            uVar2 = *(undefined4 *)(iVar5 + 0x14);
          }
        }
      }
      if (uStack_10 < 0) {
        unnamed_function_14769((undefined4)uStack_18);
      }
      if (-1 < uStack_4) {
        return uVar2;
      }
      unnamed_function_14769(ppppppuStack_c);
      return uVar2;
    }
  }
code_r0x80bcaadb:
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
code_r0x80bca5d5:
  uVar13 = (uint)*(char *)((int)piVar12 + 0x1b);
  piVar8 = (int *)piVar12[4];
  if (-1 < (int)uVar13) {
    piVar8 = piVar12 + 4;
  }
  uVar15 = piVar12[5];
  if (-1 < (int)uVar13) {
    uVar15 = uVar13;
  }
  uVar13 = uVar15;
  if (uVar14 <= uVar15) {
    uVar13 = uVar14;
  }
  iVar16 = unnamed_function_14743(pppppppuVar6,piVar8,uVar13);
  if (iVar16 == 0) {
    if (uVar14 == uVar15) {
      if (piVar12 == (int *)(iVar5 + 0x74)) {
        uVar2 = 0;
      }
      else {
        iVar5 = 0xb8;
        if (*(int *)(piVar12[7] + 0xb8) == 0) {
          iVar5 = 0xb4;
        }
        uVar2 = *(undefined4 *)(piVar12[7] + iVar5);
      }
      goto code_r0x80bca66a;
    }
    if (uVar15 <= uVar14) goto code_r0x80bca658;
code_r0x80bca623:
    piVar12 = (int *)*piVar12;
    if (piVar12 == (int *)0x0) {
      uVar2 = 0;
      goto code_r0x80bca66a;
    }
    goto code_r0x80bca5d5;
  }
  if (iVar16 < 0) goto code_r0x80bca623;
code_r0x80bca658:
  piVar12 = (int *)piVar12[1];
  if (piVar12 == (int *)0x0) {
    uVar2 = 0;
code_r0x80bca66a:
    if ((int)uStack_1c < 0) {
      unnamed_function_14769(ppppppuStack_24);
    }
    if (uStack_10 < 0) {
      unnamed_function_14769((undefined4)uStack_18);
    }
    if (-1 < uStack_4) {
      return uVar2;
    }
    unnamed_function_14769(ppppppuStack_c);
    return uVar2;
  }
  goto code_r0x80bca5d5;
code_r0x80bca8a6:
  do {
    iVar5 = *piVar12;
    uVar17 = (uint)*(char *)(iVar5 + 0xf);
    uVar15 = *(uint *)(iVar5 + 8);
    if (-1 < (int)uVar17) {
      uVar15 = uVar17;
    }
    if (uVar13 == uVar15) {
      iVar4 = *(int *)(iVar5 + 4);
      if (-1 < (int)uVar17) {
        iVar4 = iVar5 + 4;
      }
      iVar4 = unnamed_function_14743(iVar4,pppppppuVar6,uVar13);
      if (iVar4 == 0) goto code_r0x80bca8f3;
    }
    piVar12 = piVar12 + 1;
    iVar16 = iVar16 + -4;
  } while (iVar16 != 0);
code_r0x80bca8ee:
  iVar5 = 0;
code_r0x80bca8f3:
  if ((int)uVar14 < 0) {
    unnamed_function_14769(ppppppuStack_c);
  }
  return iVar5;
}



/* F11233   WASM index 11233  Address 0x80bcaae7 */

/* WARNING: Type propagation algorithm not settling */

undefined8 *
unnamed_function_11233
          (int *param1,int param2,undefined1 (*param3) [16],undefined4 param4,undefined4 param5,
          undefined1 (*param6) [16])

{
  undefined8 uVar1;
  undefined8 *param1_00;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  int *param1_01;
  int *piVar7;
  undefined1 auVar8 [16];
  int iVar9;
  uint uVar10;
  int *param2_00;
  int iVar11;
  uint uVar12;
  undefined1 auStack_130 [16];
  undefined8 uStack_120;
  undefined1 auStack_118 [16];
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined1 auStack_f8 [16];
  undefined1 auStack_e8 [16];
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined1 uStack_c8;
  undefined7 uStack_c7;
  undefined8 uStack_c0;
  undefined4 *puStack_b8;
  undefined4 *puStack_b4;
  undefined1 auStack_b0 [16];
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined8 uStack_98;
  undefined8 uStack_90;
  int iStack_88;
  int iStack_84;
  int iStack_80;
  int iStack_7c;
  int iStack_78;
  int iStack_74;
  int iStack_70;
  int iStack_6c;
  int aiStack_68 [2];
  undefined1 auStack_60 [16];
  undefined8 uStack_50;
  int *piStack_48;
  int *piStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  char cStack_38;
  undefined7 uStack_37;
  undefined8 uStack_30;
  undefined4 uStack_28;
  int *piStack_24;
  undefined8 uStack_20;
  int *piStack_18;
  int *piStack_14;
  int aiStack_8 [2];
  
  param1_00 = (undefined8 *)0x0;
  iVar2 = param1[1];
  if (-1 < *(char *)((int)param1 + 0xb)) {
    iVar2 = (int)*(char *)((int)param1 + 0xb);
  }
  if ((iVar2 != 0) && (unnamed_function_11234(param1), param2 != 0)) {
    param1_00 = (undefined8 *)export::_Znwm(0x5c);
    memory_fill(0,0x54,0,param1_00);
    *(undefined4 *)((int)param1_00 + 0x24) = 0x3f800000;
    *(undefined1 (*) [16])(param1_00 + 5) = ZEXT816(0);
    *(undefined8 *)((int)param1_00 + 0x3c) = 0;
    *(undefined4 *)(param1_00 + 7) = 0x3f800000;
    *(undefined8 *)((int)param1_00 + 0x41) = 0;
    *(undefined4 *)(param1_00 + 0xb) = 0x1743cc;
    *(undefined4 *)((int)param1_00 + 0x54) = 0x2e6d;
    if (param1 == (int *)param1_00) {
      iVar2 = 0x1743cc;
    }
    else if (*(char *)((int)param1 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                (param1_00,*param1,param1[1]);
      iVar2 = *(int *)(param1_00 + 0xb);
    }
    else {
      *(int *)(param1_00 + 1) = param1[2];
      *param1_00 = *(undefined8 *)param1;
      iVar2 = 0x1743cc;
    }
    *(undefined4 *)((int)param1_00 + 0x54) = 0;
    *(undefined4 *)(param1_00 + 0xb) = 0x1743cc;
    if (*(uint *)(iVar2 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iVar2 + 4) * 4))(*(undefined4 *)((int)param1_00 + 0x4c));
    }
    auVar8 = *param6;
    *(undefined4 *)(*param6 + 8) = 0;
    *(undefined4 *)(*param6 + 0xc) = 0x1743cc;
    *(undefined1 (*) [16])((int)param1_00 + 0x4c) = auVar8;
    if ((*param3)[0] == '\x05') {
      auVar8 = *param3;
      cStack_38 = auVar8[0];
      uStack_37 = auVar8._1_7_;
      uStack_30 = auVar8._8_8_;
      uStack_28 = *(undefined4 *)param3[1];
      piStack_24 = *(int **)(param3[1] + 4);
      if (piStack_24 != (int *)0x0) {
        piStack_24[1] = piStack_24[1] + 1;
      }
      iVar2 = *(int *)(param3[1] + 0xc);
      uStack_20 = *(undefined8 *)(param3[1] + 8);
      if (iVar2 != 0) {
        *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
      }
      piStack_18 = *(int **)param3[2];
      piStack_14 = *(int **)(param3[2] + 4);
      if (piStack_14 != (int *)0x0) {
        piStack_14[1] = piStack_14[1] + 1;
      }
    }
    else {
      uStack_20 = 0;
      uStack_30 = 0;
      uStack_28 = 0;
      piStack_24 = (int *)0x0;
      cStack_38 = '\x05';
      piStack_14 = (int *)export::_Znwm(0x18);
      piStack_14[5] = 0;
      *piStack_14 = 0x174360;
      *(undefined1 (*) [16])(piStack_14 + 1) = ZEXT816(0);
      piStack_18 = piStack_14 + 3;
    }
    uStack_3c = 4;
    uStack_40 = 0x1460d2;
    uStack_d0 = 0x4001460d2;
    iVar2 = unnamed_function_7015(&cStack_38,&uStack_d0);
    if (iVar2 == 0) {
      uStack_50 = 0;
      auStack_60 = ZEXT816(0);
      aiStack_68[0] = CONCAT31(aiStack_68[0]._1_3_,5);
      piStack_44 = (int *)export::_Znwm(0x18);
      piStack_44[5] = 0;
      *piStack_44 = 0x174360;
      *(undefined1 (*) [16])(piStack_44 + 1) = ZEXT816(0);
      piStack_48 = piStack_44 + 3;
      piVar7 = (int *)0x1c0b84;
      if (cStack_38 == '\x05') {
        piVar7 = piStack_18;
      }
      iVar2 = piVar7[1];
      if (iVar2 != 0) {
        iVar5 = *piVar7;
        iVar9 = 0;
        do {
          piVar7 = (int *)(iVar9 + iVar5);
          uStack_98 = SUB168(*(undefined1 (*) [16])(piVar7 + 4),0);
          uStack_90 = SUB168(*(undefined1 (*) [16])(piVar7 + 4),8);
          iStack_88 = piVar7[8];
          iStack_84 = piVar7[9];
          iVar11 = (int)*(char *)((int)piVar7 + 0xb);
          iStack_6c = piVar7[1];
          if (-1 < iVar11) {
            iStack_6c = iVar11;
          }
          iStack_70 = *piVar7;
          if (-1 < iVar11) {
            iStack_70 = (int)piVar7;
          }
          if (iStack_84 != 0) {
            *(int *)(iStack_84 + 4) = *(int *)(iStack_84 + 4) + 1;
          }
          iStack_80 = piVar7[10];
          iStack_7c = piVar7[0xb];
          uVar1 = *(undefined8 *)(piVar7 + 10);
          if (iStack_7c != 0) {
            *(int *)(iStack_7c + 4) = *(int *)(iStack_7c + 4) + 1;
          }
          iStack_78 = piVar7[0xc];
          iStack_74 = piVar7[0xd];
          if (iStack_74 != 0) {
            *(int *)(iStack_74 + 4) = *(int *)(iStack_74 + 4) + 1;
          }
          uStack_d8 = CONCAT44(iStack_6c,iStack_70);
          uStack_100 = uStack_98;
          auStack_f8._8_4_ = iStack_88;
          auStack_f8._0_8_ = uStack_90;
          auStack_f8._12_4_ = iStack_84;
          auStack_e8._8_4_ = iStack_78;
          auStack_e8._0_8_ = uVar1;
          auStack_e8._12_4_ = iStack_74;
          unnamed_function_7016(aiStack_68,&uStack_d8,&uStack_100);
          iVar9 = iVar9 + 0x38;
        } while (iVar2 * 0x38 != iVar9);
      }
      uStack_9c = 4;
      uStack_a0 = 0x1460d2;
      uStack_c0 = 0;
      uStack_c8 = 3;
      puStack_b4 = (undefined4 *)export::_Znwm(0x18);
      *(undefined1 *)((int)puStack_b4 + 0x17) = 5;
      *puStack_b4 = 0x174328;
      *(undefined8 *)(puStack_b4 + 1) = 0;
      *(undefined1 *)((int)puStack_b4 + 0x11) = 0;
      *(undefined1 *)(puStack_b4 + 4) = uRam001385c2;
      puStack_b4[3] = uRam001385be;
      puStack_b8 = puStack_b4 + 3;
      auStack_b0 = ZEXT816(0);
      auStack_118 = ZEXT816(0);
      uStack_120 = CONCAT44(puStack_b4,puStack_b8);
      auStack_130._1_7_ = uStack_c7;
      auStack_130[0] = uStack_c8;
      auStack_130._8_8_ = uStack_c0;
      uStack_108 = CONCAT44(uStack_9c,uStack_a0);
      unnamed_function_7016(aiStack_68,&uStack_108,auStack_130);
      unnamed_function_241(&cStack_38,aiStack_68);
      piVar7 = piStack_44;
      if ((piStack_44 != (int *)0x0) &&
         (iVar2 = piStack_44[1], piStack_44[1] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
        iVar2 = piVar7[2];
        if ((iVar2 == 0) || (piVar7[2] = iVar2 + -1, iVar2 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
        }
      }
      piVar7 = uStack_50._4_4_;
      if ((uStack_50._4_4_ != (int *)0x0) &&
         (iVar2 = uStack_50._4_4_[1], uStack_50._4_4_[1] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_50._4_4_ + 8) * 4))(uStack_50._4_4_);
        iVar2 = piVar7[2];
        if ((iVar2 == 0) || (piVar7[2] = iVar2 + -1, iVar2 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
        }
      }
      uVar3 = auStack_60._12_4_;
      if (((int *)auStack_60._12_4_ != (int *)0x0) &&
         (iVar2 = *(int *)(auStack_60._12_4_ + 4), *(int *)(auStack_60._12_4_ + 4) = iVar2 + -1,
         iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_60._12_4_ + 8) * 4))(auStack_60._12_4_);
        iVar2 = *(int *)(uVar3 + 8);
        if ((iVar2 == 0) || (*(int *)(uVar3 + 8) = iVar2 + -1, iVar2 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
        }
      }
    }
    if (cRam001f3e10 == '\0') {
      uRam001f3e04 = 0x1f3e08;
      uRam001f3e08 = 0;
      unnamed_function_14685(0x2e6c);
      cRam001f3e10 = '\x01';
    }
    aiStack_8[1] = 0x1f3e04;
    aiStack_8[0] = (int)param1;
    unnamed_function_1331(aiStack_68,aiStack_8 + 1,param1,aiStack_8);
    iVar2 = *(int *)(aiStack_68[0] + 0x1c);
    *(undefined8 **)(aiStack_68[0] + 0x1c) = param1_00;
    if (iVar2 != 0) {
      uVar3 = unnamed_function_11235(iVar2);
      unnamed_function_14769(uVar3);
    }
    puVar4 = (undefined4 *)unnamed_function_11236(param1_00,param2,&cStack_38,0xffffffff);
    if (puVar4 == (undefined4 *)0x0) {
      param1_00 = (undefined8 *)0x0;
      if (cRam001f3e10 == '\0') {
        uRam001f3e04 = 0x1f3e08;
        uRam001f3e08 = 0;
        unnamed_function_14685(0x2e6c);
        cRam001f3e10 = '\x01';
      }
      if ((int *)uRam001f3e08 != (int *)0x0) {
        uVar10 = (uint)*(char *)((int)param1 + 0xb);
        uVar6 = param1[1];
        if (-1 < (int)uVar10) {
          uVar6 = uVar10;
        }
        piVar7 = (int *)uRam001f3e08;
        param1_01 = (int *)*param1;
        if (-1 < (int)uVar10) {
          param1_01 = param1;
        }
        do {
          while( true ) {
            uVar10 = (uint)*(char *)((int)piVar7 + 0x1b);
            param2_00 = (int *)piVar7[4];
            if (-1 < (int)uVar10) {
              param2_00 = piVar7 + 4;
            }
            uVar12 = piVar7[5];
            if (-1 < (int)uVar10) {
              uVar12 = uVar10;
            }
            uVar10 = uVar12;
            if (uVar6 <= uVar12) {
              uVar10 = uVar6;
            }
            iVar2 = unnamed_function_14743(param1_01,param2_00,uVar10);
            if (iVar2 != 0) break;
            if (uVar12 == uVar6) {
              if (piVar7 != (int *)0x1f3e08) {
                unnamed_function_11237(piVar7);
              }
              goto code_r0x80bcb292;
            }
            if (uVar6 < uVar12) goto code_r0x80bcb231;
code_r0x80bcb24f:
            piVar7 = (int *)piVar7[1];
            if (piVar7 == (int *)0x0) goto code_r0x80bcb292;
          }
          if (-1 < iVar2) goto code_r0x80bcb24f;
code_r0x80bcb231:
          piVar7 = (int *)*piVar7;
        } while (piVar7 != (int *)0x0);
      }
    }
    else {
      *(undefined1 *)((int)puVar4 + 0x399) = 1;
      *(undefined1 *)(puVar4 + 0xdf) = (undefined1)param5;
      puVar4[0x41] = param4;
      *(undefined4 **)((int)param1_00 + 0xc) = puVar4;
      *(undefined4 *)(param1_00 + 2) = *puVar4;
      uRam001f2fd8 = 0;
    }
code_r0x80bcb292:
    piVar7 = piStack_14;
    if ((piStack_14 != (int *)0x0) &&
       (iVar2 = piStack_14[1], piStack_14[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
      iVar2 = piVar7[2];
      if ((iVar2 == 0) || (piVar7[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
      }
    }
    piVar7 = uStack_20._4_4_;
    if ((uStack_20._4_4_ != (int *)0x0) &&
       (iVar2 = uStack_20._4_4_[1], uStack_20._4_4_[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_20._4_4_ + 8) * 4))(uStack_20._4_4_);
      iVar2 = piVar7[2];
      if ((iVar2 == 0) || (piVar7[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
      }
    }
    piVar7 = piStack_24;
    if ((piStack_24 != (int *)0x0) &&
       (iVar2 = piStack_24[1], piStack_24[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
      iVar2 = piVar7[2];
      if ((iVar2 == 0) || (piVar7[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
      }
    }
  }
  return param1_00;
}



/* F11234   WASM index 11234  Address 0x80bcb39d */

void unnamed_function_11234(int *param1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *param1_00;
  int param2;
  int *param1_01;
  uint uVar4;
  int *param2_00;
  uint uVar5;
  
  if (cRam001f3e10 == '\0') {
    uRam001f3e04 = 0x1f3e08;
    uRam001f3e08 = 0;
    unnamed_function_14685(0x2e6c);
    cRam001f3e10 = '\x01';
  }
  if ((int *)uRam001f3e08 == (int *)0x0) {
    return;
  }
  uVar4 = (uint)*(char *)((int)param1 + 0xb);
  uVar3 = param1[1];
  if (-1 < (int)uVar4) {
    uVar3 = uVar4;
  }
  param1_01 = (int *)uRam001f3e08;
  param1_00 = (int *)*param1;
  if (-1 < (int)uVar4) {
    param1_00 = param1;
  }
  do {
    while( true ) {
      uVar4 = (uint)*(char *)((int)param1_01 + 0x1b);
      param2_00 = (int *)param1_01[4];
      if (-1 < (int)uVar4) {
        param2_00 = param1_01 + 4;
      }
      uVar5 = param1_01[5];
      if (-1 < (int)uVar4) {
        uVar5 = uVar4;
      }
      uVar4 = uVar5;
      if (uVar3 <= uVar5) {
        uVar4 = uVar3;
      }
      iVar1 = unnamed_function_14743(param1_00,param2_00,uVar4);
      if (iVar1 == 0) break;
      if (-1 < iVar1) goto code_r0x80bcb514;
code_r0x80bcb45b:
      param1_01 = (int *)*param1_01;
      if (param1_01 == (int *)0x0) {
        return;
      }
    }
    if (uVar5 == uVar3) {
      if (param1_01 == (int *)0x1f3e08) {
        return;
      }
      iVar1 = param1_01[7];
      if (((*(char *)(iVar1 + 0x48) != '\0') || (param2 = *(int *)(iVar1 + 0xc), param2 == 0)) ||
         (*(int *)(param2 + 0x430) == 0)) goto code_r0x80bcb502;
      iVar2 = unnamed_function_9285();
      if (iVar2 == 0) goto code_r0x80bcb4b9;
      break;
    }
    if (uVar3 < uVar5) goto code_r0x80bcb45b;
code_r0x80bcb514:
    param1_01 = (int *)param1_01[1];
    if (param1_01 == (int *)0x0) {
      return;
    }
  } while( true );
  while (iVar2 = *(int *)(iVar2 + 0x430), iVar2 != 0) {
    if (param2 == iVar2) {
      unnamed_function_9289(0);
      break;
    }
  }
code_r0x80bcb4b9:
  *(undefined1 *)(*(int *)(iVar1 + 0xc) + 0x399) = 0;
  unnamed_function_10544(*(undefined4 *)(param2 + 0x430),param2);
  if (cRam001f3e10 == '\0') {
    uRam001f3e04 = 0x1f3e08;
    uRam001f3e08 = 0;
    unnamed_function_14685(0x2e6c);
    cRam001f3e10 = '\x01';
  }
code_r0x80bcb502:
  unnamed_function_11237(param1_01);
  uRam001f2fd8 = 0;
  return;
}



/* F11235   WASM index 11235  Address 0x80bcb522 */

undefined4 * unnamed_function_11235(undefined4 *param1)

{
  int *piVar1;
  int iVar2;
  
  if (*(uint *)(param1[0x16] + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(param1[0x16] + 4) * 4))(param1[0x13]);
  }
  if (param1[0xf] != 0) {
    param1[0x10] = 0;
    unnamed_function_14769(param1[0xf]);
  }
  piVar1 = (int *)param1[0xc];
  while (piVar1 != (int *)0x0) {
    iVar2 = *piVar1;
    unnamed_function_11056(piVar1 + 3,0);
    unnamed_function_14769(piVar1);
    piVar1 = (int *)iVar2;
  }
  iVar2 = param1[10];
  param1[10] = 0;
  if (iVar2 != 0) {
    unnamed_function_14769(iVar2);
  }
  piVar1 = (int *)param1[7];
  while (piVar1 != (int *)0x0) {
    iVar2 = *piVar1;
    if (*(char *)((int)piVar1 + 0x13) < '\0') {
      unnamed_function_14769(piVar1[2]);
    }
    unnamed_function_14769(piVar1);
    piVar1 = (int *)iVar2;
  }
  iVar2 = param1[5];
  param1[5] = 0;
  if (iVar2 != 0) {
    unnamed_function_14769(iVar2);
  }
  if (*(char *)((int)param1 + 0xb) < '\0') {
    unnamed_function_14769(*param1);
  }
  return param1;
}



/* F11236   WASM index 11236  Address 0x80bcb60b */

int ******
unnamed_function_11236(ulonglong *param1,undefined4 param2,char *param3,undefined4 param4)

{
  bool bVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  longlong lVar7;
  char *pcVar8;
  int ******ppppppiVar9;
  undefined1 (*pauVar10) [16];
  undefined4 *puVar11;
  int ******ppppppiVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  int *****pppppiVar15;
  ulonglong *puVar16;
  undefined8 *puVar17;
  undefined4 *puVar18;
  int ****ppppiVar19;
  int iVar20;
  longlong *plVar21;
  longlong *plVar22;
  int iVar23;
  int *****pppppiVar24;
  int ******ppppppiVar25;
  int ****ppppiVar26;
  int ****ppppiVar27;
  int ****ppppiVar28;
  int ****ppppiVar29;
  int ****ppppiVar30;
  int ****ppppiVar31;
  undefined1 uVar32;
  uint uVar33;
  int iVar34;
  int iVar35;
  int ***pppiVar36;
  int ***pppiVar37;
  undefined1 *puVar38;
  uint uVar39;
  undefined8 uVar40;
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  int *piVar43;
  int iVar44;
  int *****pppppiVar45;
  double param5;
  double dVar46;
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
  undefined1 auStack_328 [16];
  undefined8 uStack_318;
  undefined1 auStack_310 [16];
  undefined8 uStack_300;
  undefined8 uStack_2f8;
  undefined1 auStack_2f0 [16];
  undefined1 auStack_2e0 [16];
  undefined8 uStack_2d0;
  undefined8 uStack_2c8;
  undefined8 uStack_2c0;
  undefined8 uStack_2b8;
  undefined8 uStack_2b0;
  undefined4 uStack_2a8;
  undefined4 uStack_2a4;
  undefined4 uStack_2a0;
  undefined4 uStack_29c;
  undefined4 uStack_298;
  undefined4 uStack_294;
  undefined4 uStack_290;
  undefined4 uStack_28c;
  undefined4 uStack_288;
  undefined4 uStack_284;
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
  ulonglong uStack_228;
  int ****ppppiStack_220;
  undefined1 uStack_218;
  undefined7 uStack_217;
  undefined8 uStack_210;
  undefined4 *puStack_208;
  undefined4 *puStack_204;
  undefined1 auStack_200 [16];
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  undefined8 uStack_1e8;
  undefined8 uStack_1e0;
  int iStack_1d8;
  int iStack_1d4;
  int iStack_1d0;
  int iStack_1cc;
  int iStack_1c8;
  int iStack_1c4;
  longlong *plStack_1c0;
  int iStack_1bc;
  undefined8 uStack_1b8;
  undefined1 auStack_1b0 [12];
  int *piStack_1a4;
  undefined8 uStack_1a0;
  int *piStack_198;
  int *piStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined8 uStack_180;
  int ****ppppiStack_178;
  undefined8 uStack_174;
  int ****ppppiStack_16c;
  undefined1 auStack_168 [16];
  int ***pppiStack_158;
  int ***pppiStack_154;
  int ***pppiStack_150;
  int ***pppiStack_14c;
  int ***pppiStack_148;
  int ***pppiStack_144;
  int ***pppiStack_140;
  undefined1 auStack_138 [4];
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined8 uStack_128;
  int ****ppppiStack_120;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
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
  undefined8 uStack_b8;
  int ****ppppiStack_b0;
  undefined8 uStack_ac;
  int iStack_a4;
  ulonglong *apuStack_a0 [2];
  undefined4 uStack_98;
  int iStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined8 uStack_70;
  undefined4 uStack_68;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined8 uStack_58;
  undefined4 uStack_50;
  int *****pppppiStack_48;
  int ****ppppiStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  int ****ppppiStack_34;
  undefined8 uStack_30;
  undefined8 uStack_28;
  int ***pppiStack_20;
  int ***pppiStack_1c;
  int ***pppiStack_18;
  int ***pppiStack_14;
  int ***pppiStack_10;
  int ***pppiStack_c;
  int ***pppiStack_8;
  
  uStack_5c = 2;
  uStack_60 = 0x146670;
  uStack_2b0 = 0x200146670;
  pcVar8 = (char *)unnamed_function_7014(param3,&uStack_2b0);
  uStack_40 = (int *****)((uint)uStack_40 & 0xffffff);
  pppppiStack_48 = (int *****)((uint)pppppiStack_48 & 0xffffff00);
  ppppppiVar9 = *(int *******)(pcVar8 + 0x10);
  if (*pcVar8 != '\x03') {
    ppppppiVar9 = &pppppiStack_48;
  }
  if (*(char *)((int)ppppppiVar9 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_58,*ppppppiVar9,ppppppiVar9[1]);
  }
  else {
    uStack_50 = ppppppiVar9[2];
    uStack_58 = *(undefined8 *)ppppppiVar9;
  }
  uVar33 = (uint)uStack_50._3_1_;
  uVar39 = uStack_58._4_4_;
  if (-1 < (int)uVar33) {
    uVar39 = uVar33;
  }
  if (uVar39 == 0) {
    uStack_70 = uStack_70 & 0xffffffffffffff00;
    uStack_68 = (int *****)((uint)uStack_68 & 0xffffff);
  }
  else {
    iVar34 = (int)*(char *)((int)param1 + 0xb);
    iVar35 = *(int *)((int)param1 + 4);
    if (-1 < iVar34) {
      iVar35 = iVar34;
    }
    pppppiVar15 = (int *****)(iVar35 + 1);
    if ((int *****)0x7fffffee < pppppiVar15) goto code_r0x80bce0c6;
    puVar16 = *(ulonglong **)param1;
    if (pppppiVar15 < (int *****)0xb) {
      uStack_40 = (int *****)CONCAT13((char)pppppiVar15,(undefined3)uStack_40);
      ppppppiVar9 = &pppppiStack_48;
    }
    else {
      ppppppiVar9 = (int ******)export::_Znwm(((uint)pppppiVar15 & 0x7ffffff0) + 0x10);
      uStack_40 = (int *****)(((uint)pppppiVar15 & 0x7ffffff0) + 0x80000010);
      pppppiStack_48 = (int *****)ppppppiVar9;
      ppppiStack_44 = (int ****)pppppiVar15;
    }
    if (iVar35 != 0) {
      if (-1 < iVar34) {
        puVar16 = param1;
      }
      memory_copy(0,0,iVar35,puVar16,ppppppiVar9);
    }
    *(undefined2 *)((int)ppppppiVar9 + iVar35) = 0x3a;
    puVar17 = (undefined8 *)uStack_58;
    if (-1 < (int)uVar33) {
      puVar17 = &uStack_58;
    }
    iVar35 = ((uint)uStack_40 & 0x7fffffff) - 1;
    pppppiVar45 = (int *****)(int)uStack_40._3_1_;
    pppppiVar15 = (int *****)ppppiStack_44;
    if (-1 < (int)pppppiVar45) {
      iVar35 = 10;
      pppppiVar15 = pppppiVar45;
    }
    if ((uint)(iVar35 - (int)pppppiVar15) < uVar39) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                (&pppppiStack_48,iVar35,(int)pppppiVar15 + (uVar39 - iVar35),pppppiVar15,pppppiVar15
                 ,0,uVar39,puVar17);
    }
    else {
      ppppppiVar9 = (int ******)pppppiStack_48;
      if (-1 < (int)pppppiVar45) {
        ppppppiVar9 = &pppppiStack_48;
      }
      if (uVar39 != 0) {
        memory_copy(0,0,uVar39,puVar17,(int)pppppiVar15 + (int)ppppppiVar9);
      }
      pppppiVar15 = (int *****)(uVar39 + (int)pppppiVar15);
      pppppiVar45 = pppppiVar15;
      if (-1 < (int)uStack_40) {
        uStack_40 = (int *****)(CONCAT13((char)pppppiVar15,(undefined3)uStack_40) & 0x7fffffff);
        pppppiVar45 = (int *****)ppppiStack_44;
      }
      ppppiStack_44 = (int ****)pppppiVar45;
      *(undefined1 *)((int)pppppiVar15 + (int)ppppppiVar9) = 0;
    }
    uStack_68 = uStack_40;
    uStack_70 = CONCAT44(ppppiStack_44,pppppiStack_48);
  }
  uStack_74 = 2;
  uStack_78 = 0x130236;
  uStack_2b8 = 0x200130236;
  pauVar10 = (undefined1 (*) [16])unnamed_function_7014(param3,&uStack_2b8);
  uStack_7c = 4;
  uStack_80 = 0x1460d2;
  uStack_2c0 = 0x4001460d2;
  pcVar8 = (char *)unnamed_function_7014(param3,&uStack_2c0);
  ppppiStack_178 = (int ****)((uint)ppppiStack_178 & 0xffffff);
  uStack_180 = uStack_180 & 0xffffffffffffff00;
  puVar17 = *(undefined8 **)(pcVar8 + 0x10);
  if (*pcVar8 != '\x03') {
    puVar17 = &uStack_180;
  }
  if (*(char *)((int)puVar17 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&pppppiStack_48,*(undefined4 *)puVar17,*(undefined4 *)((int)puVar17 + 4));
  }
  else {
    uStack_40 = *(int ******)(puVar17 + 1);
    pppppiStack_48 = (int *****)*puVar17;
    ppppiStack_44 = (int ****)((ulonglong)*puVar17 >> 0x20);
  }
  bVar1 = false;
  pppppiVar45 = (int *****)(int)uStack_40._3_1_;
  pppppiVar15 = (int *****)ppppiStack_44;
  if (-1 < (int)pppppiVar45) {
    pppppiVar15 = pppppiVar45;
  }
  if (pppppiVar15 == (int *****)0x3) {
    ppppppiVar9 = (int ******)pppppiStack_48;
    if (-1 < (int)pppppiVar45) {
      ppppppiVar9 = &pppppiStack_48;
    }
    bVar1 = *(short *)ppppppiVar9 == 0x6162 && *(char *)((int)ppppppiVar9 + 2) == 'r';
  }
  if ((int)pppppiVar45 < 0) {
    unnamed_function_14769(pppppiStack_48);
  }
  if (bVar1) {
    if (*(char *)((int)param1 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_180,(int)*param1,*(undefined4 *)((int)param1 + 4));
    }
    else {
      ppppiStack_178 = *(int *****)(param1 + 1);
      uStack_180 = *param1;
    }
    uStack_84 = 7;
    uStack_88 = 0x131e0a;
    uStack_3f8 = 0x700131e0a;
    pcVar8 = (char *)unnamed_function_7014(param3,&uStack_3f8);
    uStack_40 = (int *****)((uint)uStack_40 & 0xffffff);
    pppppiStack_48 = (int *****)((uint)pppppiStack_48 & 0xffffff00);
    ppppppiVar9 = *(int *******)(pcVar8 + 0x10);
    if (*pcVar8 != '\x03') {
      ppppppiVar9 = &pppppiStack_48;
    }
    if (*(char *)((int)ppppppiVar9 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_1b8,*ppppppiVar9,ppppppiVar9[1]);
    }
    else {
      auStack_1b0._0_4_ = ppppppiVar9[2];
      uStack_1b8 = *(undefined8 *)ppppppiVar9;
    }
    uStack_8c = 4;
    uStack_90 = 0x13393e;
    uStack_400 = 0x40013393e;
    uVar13 = unnamed_function_7014(param3,&uStack_400);
    unnamed_function_11277(&pppppiStack_48,uVar13);
    if ((int)ppppiStack_178 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_b8,(int ******)uStack_180,uStack_180._4_4_);
    }
    else {
      ppppiStack_b0 = ppppiStack_178;
      uStack_b8 = uStack_180;
    }
    if (auStack_1b0[3] < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_ac,(undefined1 *)uStack_1b8,uStack_1b8._4_4_);
    }
    else {
      iStack_a4 = auStack_1b0._0_4_;
      uStack_ac = uStack_1b8;
    }
    iStack_94 = 0x1ce5f8;
    uStack_98 = 0x2e6e;
    puVar16 = (ulonglong *)export::_Znwm(0x18);
    if ((int)ppppiStack_b0 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (puVar16,(undefined4)uStack_b8,uStack_b8._4_4_);
    }
    else {
      *(int *****)(puVar16 + 1) = ppppiStack_b0;
      *puVar16 = uStack_b8;
    }
    if (iStack_a4 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                ((undefined8 *)((int)puVar16 + 0xc),(undefined4)uStack_ac,uStack_ac._4_4_);
    }
    else {
      *(int *)((int)puVar16 + 0x14) = iStack_a4;
      *(undefined8 *)((int)puVar16 + 0xc) = uStack_ac;
    }
    apuStack_a0[0] = puVar16;
    puVar11 = (undefined4 *)unnamed_function_10986(param2,&uStack_70,&pppppiStack_48,apuStack_a0);
    if (*(uint *)(iStack_94 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_94 + 4) * 4))(apuStack_a0[0]);
    }
    if (iStack_a4 < 0) {
      unnamed_function_14769((undefined4)uStack_ac);
    }
    if ((int)ppppiStack_b0 < 0) {
      unnamed_function_14769((undefined4)uStack_b8);
    }
    uStack_bc = 5;
    uStack_c0 = 0x13c190;
    ppppppiVar9 = (int ******)*puVar11;
    uStack_408 = 0x50013c190;
    iVar35 = unnamed_function_7015(param3,&uStack_408);
    if (iVar35 != 0) {
      uStack_c4 = 5;
      uStack_c8 = 0x13c190;
      uStack_410 = 0x50013c190;
      pcVar8 = (char *)unnamed_function_7014(param3,&uStack_410);
      uStack_130._3_1_ = 0;
      auVar6[0xf] = 0;
      auVar6._0_15_ = stack0xfffffec9;
      _auStack_138 = auVar6 << 8;
      puVar17 = *(undefined8 **)(pcVar8 + 0x10);
      if (*pcVar8 != '\x03') {
        puVar17 = (undefined8 *)auStack_138;
      }
      if (*(char *)((int)puVar17 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&pppppiStack_48,*(undefined4 *)puVar17,*(undefined4 *)((int)puVar17 + 4));
      }
      else {
        uStack_40 = *(int ******)(puVar17 + 1);
        pppppiStack_48 = (int *****)*puVar17;
        ppppiStack_44 = (int ****)((ulonglong)*puVar17 >> 0x20);
      }
      iVar35 = unnamed_function_11230(param1);
      if (iVar35 == 0) {
        iVar34 = 0;
      }
      else {
        iVar34 = 0;
        pppppiVar15 = (int *****)ppppiStack_44;
        if (-1 < uStack_40._3_1_) {
          pppppiVar15 = (int *****)(int)uStack_40._3_1_;
        }
        if (pppppiVar15 == (int *****)0x0) {
          iVar34 = *(int *)(iVar35 + 0xc);
        }
        else {
          iVar35 = unnamed_function_169(iVar35 + 0x14,&pppppiStack_48);
          if (iVar35 != 0) {
            iVar34 = *(int *)(iVar35 + 0x14);
          }
        }
      }
      if ((int)uStack_40 < 0) {
        unnamed_function_14769(pppppiStack_48);
      }
      if (iVar34 != 0) {
        unnamed_function_10992(iVar34,puVar11);
      }
    }
    uStack_cc = 8;
    uStack_d0 = 0x152ecf;
    uStack_418 = 0x800152ecf;
    iVar35 = unnamed_function_7015(param3,&uStack_418);
    if (iVar35 != 0) {
      uStack_d4 = 8;
      uStack_d8 = 0x152ecf;
      uStack_420 = 0x800152ecf;
      pcVar8 = (char *)unnamed_function_7014(param3,&uStack_420);
      dVar46 = *(double *)(pcVar8 + 8);
      if (1 < (byte)(*pcVar8 - 1U)) {
        dVar46 = 0.0;
      }
      unnamed_function_10983(puVar11,dVar46);
    }
    iVar35 = uStack_58._4_4_;
    if (-1 < uStack_50._3_1_) {
      iVar35 = (int)uStack_50._3_1_;
    }
    if (iVar35 != 0) {
      uStack_128 = CONCAT44(uStack_128._4_4_,&uStack_58);
      auStack_138 = (undefined1  [4])((int)param1 + 0x14);
      unnamed_function_167(&pppppiStack_48,auStack_138,&uStack_58,&uStack_128);
      pppppiStack_48[5] = (int ****)ppppppiVar9;
    }
    if (auStack_1b0[3] < '\0') {
      unnamed_function_14769((undefined1 *)uStack_1b8);
    }
    if ((int)ppppiStack_178 < 0) {
      unnamed_function_14769((int ******)uStack_180);
    }
    goto code_r0x80bce082;
  }
  uStack_dc = 4;
  uStack_e0 = 0x1460d2;
  uStack_2c8 = 0x4001460d2;
  pcVar8 = (char *)unnamed_function_7014(param3,&uStack_2c8);
  ppppiStack_178 = (int ****)((uint)ppppiStack_178 & 0xffffff);
  uStack_180 = uStack_180 & 0xffffffffffffff00;
  puVar17 = *(undefined8 **)(pcVar8 + 0x10);
  if (*pcVar8 != '\x03') {
    puVar17 = &uStack_180;
  }
  if (*(char *)((int)puVar17 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&pppppiStack_48,*(undefined4 *)puVar17,*(undefined4 *)((int)puVar17 + 4));
  }
  else {
    uStack_40 = *(int ******)(puVar17 + 1);
    pppppiStack_48 = (int *****)*puVar17;
    ppppiStack_44 = (int ****)((ulonglong)*puVar17 >> 0x20);
  }
  bVar1 = false;
  pppppiVar45 = (int *****)(int)uStack_40._3_1_;
  pppppiVar15 = (int *****)ppppiStack_44;
  if (-1 < (int)pppppiVar45) {
    pppppiVar15 = pppppiVar45;
  }
  if (pppppiVar15 == (int *****)0x4) {
    ppppppiVar9 = (int ******)pppppiStack_48;
    if (-1 < (int)pppppiVar45) {
      ppppppiVar9 = &pppppiStack_48;
    }
    bVar1 = *ppppppiVar9 == (int *****)0x746f6c73;
  }
  if ((int)pppppiVar45 < 0) {
    unnamed_function_14769(pppppiStack_48);
  }
  if (bVar1) {
    ppppiVar26 = (int ****)export::_Znwm(0xe0);
    memory_fill(0,0xe0,0,ppppiVar26);
    auVar41._8_8_ = 0x4050c00000000000;
    auVar41._0_8_ = 0x4050c00000000000;
    *(undefined1 (*) [16])(ppppiVar26 + 0x20) = auVar41;
    auVar42._8_8_ = 0x3ff0000000000000;
    auVar42._0_8_ = 0x4050c00000000000;
    *(undefined1 (*) [16])(ppppiVar26 + 0x1c) = auVar42;
    *(undefined1 *)(ppppiVar26 + 0x24) = 1;
    memory_fill(0,0x45,0,ppppiVar26 + 0x25);
    ppppiVar26[0x37] = (int ***)0xffffffff;
    uStack_e4 = 4;
    uStack_e8 = 0x13393e;
    uStack_380 = 0x40013393e;
    uVar13 = unnamed_function_7014(param3,&uStack_380);
    unnamed_function_11277(&uStack_1b8,uVar13);
    pppppiStack_48 = (int *****)((uint)pppppiStack_48 & 0xffffff00);
    uStack_40 = (int *****)((uint)uStack_40 & 0xffffff);
    iVar35 = unnamed_function_10541(0,&pppppiStack_48);
    if ((int)uStack_40 < 0) {
      unnamed_function_14769(pppppiStack_48);
    }
    uStack_ec = 4;
    uStack_f0 = 0x140d53;
    uStack_388 = 0x400140d53;
    pcVar8 = (char *)unnamed_function_7014(param3,&uStack_388);
    uStack_f4 = 6;
    uStack_f8 = 0x146f31;
    uStack_390 = 0x600146f31;
    dVar46 = stack0xfffffe58;
    if (stack0xfffffe58 <= 0.0) {
      dVar46 = 67.0;
    }
    param5 = *(double *)(pcVar8 + 8);
    if (1 < (byte)(*pcVar8 - 1U)) {
      param5 = dVar46;
    }
    uVar13 = unnamed_function_7014(param3,&uStack_390);
    uVar13 = unnamed_function_7010(uVar13);
    unnamed_function_8923(ppppiVar26,iVar35,&uStack_70,&uStack_1b8,param5,uVar13);
    puVar18 = *(undefined4 **)(iVar35 + 0x434);
    uVar13 = *puVar18;
    *puVar18 = 0;
    puVar11 = puVar18;
    if (*(int *)(iVar35 + 0x438) != 0) {
      iVar34 = *(int *)(iVar35 + 0x438) << 2;
      do {
        piVar43 = (int *)((int)puVar18 + iVar34 + -4);
        iVar20 = *piVar43;
        *piVar43 = 0;
        if (iVar20 != 0) {
          uVar14 = unnamed_function_10540(iVar20);
          unnamed_function_14769(uVar14);
        }
        iVar34 = iVar34 + -4;
      } while (iVar34 != 0);
      puVar11 = *(undefined4 **)(iVar35 + 0x434);
    }
    *(int *)(iVar35 + 0x438) = (int)puVar18 - (int)puVar11 >> 2;
    ppppppiVar9 = (int ******)unnamed_function_11239(param2,uVar13,param4);
    uStack_fc = 3;
    uStack_100 = 0x132900;
    uStack_398 = 0x300132900;
    iVar34 = unnamed_function_7015(param3,&uStack_398);
    if (iVar34 == 0) {
      uVar32 = 1;
    }
    else {
      uStack_104 = 3;
      uStack_108 = 0x132900;
      uStack_3a0 = 0x300132900;
      uVar13 = unnamed_function_7014(param3,&uStack_3a0);
      uVar13 = unnamed_function_7010(uVar13);
      uVar32 = (undefined1)uVar13;
    }
    *(undefined1 *)(ppppppiVar9 + 0xaa) = uVar32;
    uStack_10c = 6;
    uStack_110 = 0x137168;
    uStack_3a8 = 0x600137168;
    iVar34 = unnamed_function_7015(param3,&uStack_3a8);
    if (iVar34 != 0) {
      uStack_114 = 6;
      uStack_118 = 0x137168;
      uStack_3b0 = 0x600137168;
      pcVar8 = (char *)unnamed_function_7014(param3,&uStack_3b0);
      ppppiStack_178 = (int ****)((uint)ppppiStack_178 & 0xffffff);
      uStack_180 = uStack_180 & 0xffffffffffffff00;
      puVar17 = *(undefined8 **)(pcVar8 + 0x10);
      if (*pcVar8 != '\x03') {
        puVar17 = &uStack_180;
      }
      if (*(char *)((int)puVar17 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&pppppiStack_48,*(undefined4 *)puVar17,*(undefined4 *)((int)puVar17 + 4));
      }
      else {
        uStack_40 = *(int ******)(puVar17 + 1);
        pppppiStack_48 = (int *****)*puVar17;
        ppppiStack_44 = (int ****)((ulonglong)*puVar17 >> 0x20);
      }
      if (*(char *)((int)ppppppiVar9 + 699) < '\0') {
        unnamed_function_14769(ppppppiVar9[0xac]);
      }
      ppppppiVar9[0xae] = uStack_40;
      *(ulonglong *)(ppppppiVar9 + 0xac) = CONCAT44(ppppiStack_44,pppppiStack_48);
    }
    auStack_138 = (undefined1  [4])ppppppiVar9;
    uStack_180 = CONCAT44(uStack_180._4_4_,param1 + 5);
    unnamed_function_3462(&pppppiStack_48,&uStack_180,ppppppiVar9,auStack_138);
    unnamed_function_11056(pppppiStack_48 + 3,ppppiVar26);
    if (*(char *)((int)param1 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_128,(int)*param1,*(undefined4 *)((int)param1 + 4));
    }
    else {
      ppppiStack_120 = *(int *****)(param1 + 1);
      uStack_128 = *param1;
    }
    _auStack_138 = *pauVar10;
    ppppiVar27 = *(int *****)pauVar10[1];
    ppppiVar28 = *(int *****)(pauVar10[1] + 4);
    if (ppppiVar28 != (int ****)0x0) {
      ppppiVar28[1] = (int ***)((int)ppppiVar28[1] + 1);
    }
    ppppiVar29 = *(int *****)(pauVar10[1] + 8);
    ppppiVar30 = *(int *****)(pauVar10[1] + 0xc);
    if (ppppiVar30 != (int ****)0x0) {
      ppppiVar30[1] = (int ***)((int)ppppiVar30[1] + 1);
    }
    ppppiVar31 = *(int *****)pauVar10[2];
    ppppiVar19 = *(int *****)(pauVar10[2] + 4);
    if (ppppiVar19 != (int ****)0x0) {
      ppppiVar19[1] = (int ***)((int)ppppiVar19[1] + 1);
    }
    if ((int)ppppiStack_120 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_180,(undefined4)uStack_128,uStack_128._4_4_);
    }
    else {
      ppppiStack_178 = ppppiStack_120;
      uStack_180 = uStack_128;
    }
    if ((int)uStack_50 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_174,(undefined8 *)uStack_58,uStack_58._4_4_);
    }
    else {
      ppppiStack_16c = (int ****)uStack_50;
      uStack_174 = uStack_58;
    }
    auStack_168 = _auStack_138;
    if (ppppiVar28 != (int ****)0x0) {
      ppppiVar28[1] = (int ***)((int)ppppiVar28[1] + 1);
    }
    if (ppppiVar30 != (int ****)0x0) {
      ppppiVar30[1] = (int ***)((int)ppppiVar30[1] + 1);
    }
    if (ppppiVar19 != (int ****)0x0) {
      ppppiVar19[1] = (int ***)((int)ppppiVar19[1] + 1);
    }
    pppiStack_158 = (int ***)ppppiVar27;
    pppiStack_154 = (int ***)ppppiVar28;
    pppiStack_150 = (int ***)ppppiVar29;
    pppiStack_14c = (int ***)ppppiVar30;
    pppiStack_148 = (int ***)ppppiVar31;
    pppiStack_144 = (int ***)ppppiVar19;
    pppiStack_140 = (int ***)ppppiVar26;
    if ((int)ppppiStack_178 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&pppppiStack_48,(int ******)uStack_180,uStack_180._4_4_);
    }
    else {
      uStack_40 = (int *****)ppppiStack_178;
      pppppiStack_48 = (int *****)(int ******)uStack_180;
      ppppiStack_44 = (int ****)uStack_180._4_4_;
    }
    if ((int)ppppiStack_16c < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_3c,(undefined4)uStack_174,uStack_174._4_4_);
    }
    else {
      ppppiStack_34 = ppppiStack_16c;
      uStack_3c = (undefined4)uStack_174;
      uStack_38 = uStack_174._4_4_;
    }
    pppiStack_20 = pppiStack_158;
    pppiStack_1c = pppiStack_154;
    uStack_30 = auStack_168._0_8_;
    uStack_28 = auStack_168._8_8_;
    if ((int ****)pppiStack_154 != (int ****)0x0) {
      pppiStack_154[1] = (int **)((int)pppiStack_154[1] + 1);
    }
    pppiStack_18 = pppiStack_150;
    pppiStack_14 = pppiStack_14c;
    if ((int ****)pppiStack_14c != (int ****)0x0) {
      pppiStack_14c[1] = (int **)((int)pppiStack_14c[1] + 1);
    }
    pppiStack_10 = pppiStack_148;
    pppiStack_c = pppiStack_144;
    if ((int ****)pppiStack_144 != (int ****)0x0) {
      pppiStack_144[1] = (int **)((int)pppiStack_144[1] + 1);
    }
    pppiStack_8 = pppiStack_140;
    pppppiVar15 = (int *****)export::_Znwm(0x48);
    if ((int)uStack_40 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (pppppiVar15,pppppiStack_48,ppppiStack_44);
    }
    else {
      pppppiVar15[2] = (int ****)uStack_40;
      *(ulonglong *)pppppiVar15 = CONCAT44(ppppiStack_44,pppppiStack_48);
    }
    if ((int)ppppiStack_34 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (pppppiVar15 + 3,uStack_3c,uStack_38);
    }
    else {
      pppppiVar15[5] = ppppiStack_34;
      *(ulonglong *)(pppppiVar15 + 3) = CONCAT44(uStack_38,uStack_3c);
    }
    pppppiVar15[10] = (int ****)pppiStack_20;
    pppppiVar15[0xb] = (int ****)pppiStack_1c;
    auVar4._8_8_ = uStack_28;
    auVar4._0_8_ = uStack_30;
    *(undefined1 (*) [16])(pppppiVar15 + 6) = auVar4;
    if ((int ****)pppiStack_1c != (int ****)0x0) {
      pppiStack_1c[1] = (int **)((int)pppiStack_1c[1] + 1);
    }
    pppppiVar15[0xc] = (int ****)pppiStack_18;
    pppppiVar15[0xd] = (int ****)pppiStack_14;
    if ((int ****)pppiStack_14 != (int ****)0x0) {
      pppiStack_14[1] = (int **)((int)pppiStack_14[1] + 1);
    }
    pppppiVar15[0xe] = (int ****)pppiStack_10;
    pppppiVar15[0xf] = (int ****)pppiStack_c;
    if ((int ****)pppiStack_c != (int ****)0x0) {
      pppiStack_c[1] = (int **)((int)pppiStack_c[1] + 1);
    }
    pppppiVar15[0x10] = (int ****)pppiStack_8;
    ppppppiVar9[0xc6] = (int *****)0x2e6f;
    pppppiVar45 = ppppppiVar9[0xc4];
    ppppppiVar9[0xc4] = pppppiVar15;
    pppppiVar15 = ppppppiVar9[199];
    ppppppiVar9[199] = (int *****)0x1ce618;
    if (pppppiVar15[1] != (int ****)0x0) {
      (**(code **)(ZEXT48(pppppiVar15[1]) * 4))(pppppiVar45);
    }
    pppiVar37 = pppiStack_c;
    if (((int ****)pppiStack_c != (int ****)0x0) &&
       (pppiVar36 = (int ***)pppiStack_c[1], pppiStack_c[1] = (int **)((int)pppiVar36 + -1),
       pppiVar36 == (int ***)0x0)) {
      (**(code **)(ZEXT48((*pppiStack_c)[2]) * 4))(pppiStack_c);
      pppiVar36 = (int ***)pppiVar37[2];
      if ((pppiVar36 == (int ***)0x0) ||
         (pppiVar37[2] = (int **)((int)pppiVar36 + -1), pppiVar36 == (int ***)0x0)) {
        (**(code **)(ZEXT48((*pppiVar37)[4]) * 4))(pppiVar37);
      }
    }
    pppiVar37 = pppiStack_14;
    if (((int ****)pppiStack_14 != (int ****)0x0) &&
       (pppiVar36 = (int ***)pppiStack_14[1], pppiStack_14[1] = (int **)((int)pppiVar36 + -1),
       pppiVar36 == (int ***)0x0)) {
      (**(code **)(ZEXT48((*pppiStack_14)[2]) * 4))(pppiStack_14);
      pppiVar36 = (int ***)pppiVar37[2];
      if ((pppiVar36 == (int ***)0x0) ||
         (pppiVar37[2] = (int **)((int)pppiVar36 + -1), pppiVar36 == (int ***)0x0)) {
        (**(code **)(ZEXT48((*pppiVar37)[4]) * 4))(pppiVar37);
      }
    }
    pppiVar37 = pppiStack_1c;
    if (((int ****)pppiStack_1c != (int ****)0x0) &&
       (pppiVar36 = (int ***)pppiStack_1c[1], pppiStack_1c[1] = (int **)((int)pppiVar36 + -1),
       pppiVar36 == (int ***)0x0)) {
      (**(code **)(ZEXT48((*pppiStack_1c)[2]) * 4))(pppiStack_1c);
      pppiVar36 = (int ***)pppiVar37[2];
      if ((pppiVar36 == (int ***)0x0) ||
         (pppiVar37[2] = (int **)((int)pppiVar36 + -1), pppiVar36 == (int ***)0x0)) {
        (**(code **)(ZEXT48((*pppiVar37)[4]) * 4))(pppiVar37);
      }
    }
    if ((int)ppppiStack_34 < 0) {
      unnamed_function_14769(uStack_3c);
    }
    if ((int)uStack_40 < 0) {
      unnamed_function_14769(pppppiStack_48);
    }
    pppiVar37 = pppiStack_144;
    if (((int ****)pppiStack_144 != (int ****)0x0) &&
       (pppiVar36 = (int ***)pppiStack_144[1], pppiStack_144[1] = (int **)((int)pppiVar36 + -1),
       pppiVar36 == (int ***)0x0)) {
      (**(code **)(ZEXT48((*pppiStack_144)[2]) * 4))(pppiStack_144);
      pppiVar36 = (int ***)pppiVar37[2];
      if ((pppiVar36 == (int ***)0x0) ||
         (pppiVar37[2] = (int **)((int)pppiVar36 + -1), pppiVar36 == (int ***)0x0)) {
        (**(code **)(ZEXT48((*pppiVar37)[4]) * 4))(pppiVar37);
      }
    }
    pppiVar37 = pppiStack_14c;
    if (((int ****)pppiStack_14c != (int ****)0x0) &&
       (pppiVar36 = (int ***)pppiStack_14c[1], pppiStack_14c[1] = (int **)((int)pppiVar36 + -1),
       pppiVar36 == (int ***)0x0)) {
      (**(code **)(ZEXT48((*pppiStack_14c)[2]) * 4))(pppiStack_14c);
      pppiVar36 = (int ***)pppiVar37[2];
      if ((pppiVar36 == (int ***)0x0) ||
         (pppiVar37[2] = (int **)((int)pppiVar36 + -1), pppiVar36 == (int ***)0x0)) {
        (**(code **)(ZEXT48((*pppiVar37)[4]) * 4))(pppiVar37);
      }
    }
    pppiVar37 = pppiStack_154;
    if (((int ****)pppiStack_154 != (int ****)0x0) &&
       (pppiVar36 = (int ***)pppiStack_154[1], pppiStack_154[1] = (int **)((int)pppiVar36 + -1),
       pppiVar36 == (int ***)0x0)) {
      (**(code **)(ZEXT48((*pppiStack_154)[2]) * 4))(pppiStack_154);
      pppiVar36 = (int ***)pppiVar37[2];
      if ((pppiVar36 == (int ***)0x0) ||
         (pppiVar37[2] = (int **)((int)pppiVar36 + -1), pppiVar36 == (int ***)0x0)) {
        (**(code **)(ZEXT48((*pppiVar37)[4]) * 4))(pppiVar37);
      }
    }
    if ((int)ppppiStack_16c < 0) {
      unnamed_function_14769((undefined4)uStack_174);
    }
    if ((int)ppppiStack_178 < 0) {
      unnamed_function_14769((int ******)uStack_180);
    }
    uStack_184 = 4;
    uStack_188 = 0x147e89;
    uStack_3b8 = 0x400147e89;
    iVar34 = unnamed_function_7015(param3,&uStack_3b8);
    if (iVar34 != 0) {
      uStack_18c = 4;
      uStack_190 = 0x147e89;
      uStack_3c0 = 0x400147e89;
      uVar13 = unnamed_function_7014(param3,&uStack_3c0);
      unnamed_function_8926(ppppiVar26,uVar13);
    }
    if ((ppppiVar19 != (int ****)0x0) &&
       (pppiVar37 = ppppiVar19[1], ppppiVar19[1] = (int ***)((int)pppiVar37 + -1),
       pppiVar37 == (int ***)0x0)) {
      (**(code **)(ZEXT48((*ppppiVar19)[2]) * 4))(ppppiVar19);
      pppiVar37 = ppppiVar19[2];
      if ((pppiVar37 == (int ***)0x0) ||
         (ppppiVar19[2] = (int ***)((int)pppiVar37 + -1), pppiVar37 == (int ***)0x0)) {
        (**(code **)(ZEXT48((*ppppiVar19)[4]) * 4))(ppppiVar19);
      }
    }
    if ((ppppiVar30 != (int ****)0x0) &&
       (pppiVar37 = ppppiVar30[1], ppppiVar30[1] = (int ***)((int)pppiVar37 + -1),
       pppiVar37 == (int ***)0x0)) {
      (**(code **)(ZEXT48((*ppppiVar30)[2]) * 4))(ppppiVar30);
      pppiVar37 = ppppiVar30[2];
      if ((pppiVar37 == (int ***)0x0) ||
         (ppppiVar30[2] = (int ***)((int)pppiVar37 + -1), pppiVar37 == (int ***)0x0)) {
        (**(code **)(ZEXT48((*ppppiVar30)[4]) * 4))(ppppiVar30);
      }
    }
    if ((ppppiVar28 != (int ****)0x0) &&
       (pppiVar37 = ppppiVar28[1], ppppiVar28[1] = (int ***)((int)pppiVar37 + -1),
       pppiVar37 == (int ***)0x0)) {
      (**(code **)(ZEXT48((*ppppiVar28)[2]) * 4))(ppppiVar28);
      pppiVar37 = ppppiVar28[2];
      if ((pppiVar37 == (int ***)0x0) ||
         (ppppiVar28[2] = (int ***)((int)pppiVar37 + -1), pppiVar37 == (int ***)0x0)) {
        (**(code **)(ZEXT48((*ppppiVar28)[4]) * 4))(ppppiVar28);
      }
    }
    if ((int)ppppiStack_120 < 0) {
      unnamed_function_14769((undefined4)uStack_128);
    }
    uVar13 = unnamed_function_10540(iVar35);
    unnamed_function_14769(uVar13);
    ppppppiVar25 = ppppppiVar9;
  }
  else {
    uStack_1a0 = 0;
    _auStack_1b0 = ZEXT816(0);
    uStack_1b8 = CONCAT71(uStack_1b8._1_7_,5);
    piStack_194 = (int *)export::_Znwm(0x18);
    piStack_194[5] = 0;
    *piStack_194 = 0x174360;
    *(undefined1 (*) [16])(piStack_194 + 1) = ZEXT816(0);
    piStack_198 = piStack_194 + 3;
    piVar43 = (int *)0x1c0b84;
    if (*param3 == '\x05') {
      piVar43 = *(int **)(param3 + 0x20);
    }
    iVar35 = piVar43[1];
    if (iVar35 != 0) {
      iVar20 = *piVar43;
      iVar34 = 0;
      do {
        plVar21 = (longlong *)(iVar34 + iVar20);
        iVar44 = (int)*(char *)((int)plVar21 + 0xb);
        plVar22 = *(longlong **)plVar21;
        if (-1 < iVar44) {
          plVar22 = plVar21;
        }
        iVar23 = *(int *)((int)plVar21 + 4);
        if (-1 < iVar44) {
          iVar23 = iVar44;
        }
        if ((iVar23 != 8) || (*plVar22 != 0x6e6572646c696863)) {
          uStack_1e8 = SUB168(*(undefined1 (*) [16])(plVar21 + 2),0);
          uStack_1e0 = SUB168(*(undefined1 (*) [16])(plVar21 + 2),8);
          iStack_1d8 = (int)plVar21[4];
          iStack_1d4 = *(int *)((int)plVar21 + 0x24);
          if (iStack_1d4 != 0) {
            *(int *)(iStack_1d4 + 4) = *(int *)(iStack_1d4 + 4) + 1;
          }
          iStack_1d0 = (int)plVar21[5];
          iStack_1cc = *(int *)((int)plVar21 + 0x2c);
          lVar7 = plVar21[5];
          if (iStack_1cc != 0) {
            *(int *)(iStack_1cc + 4) = *(int *)(iStack_1cc + 4) + 1;
          }
          iStack_1c8 = (int)plVar21[6];
          iStack_1c4 = *(int *)((int)plVar21 + 0x34);
          if (iStack_1c4 != 0) {
            *(int *)(iStack_1c4 + 4) = *(int *)(iStack_1c4 + 4) + 1;
          }
          uStack_2d0 = CONCAT44(iVar23,plVar22);
          uStack_2f8 = uStack_1e8;
          auStack_2f0._8_4_ = iStack_1d8;
          auStack_2f0._0_8_ = uStack_1e0;
          auStack_2f0._12_4_ = iStack_1d4;
          auStack_2e0._8_4_ = iStack_1c8;
          auStack_2e0._0_8_ = lVar7;
          auStack_2e0._12_4_ = iStack_1c4;
          plStack_1c0 = plVar22;
          iStack_1bc = iVar23;
          unnamed_function_7016(&uStack_1b8,&uStack_2d0,&uStack_2f8);
        }
        iVar34 = iVar34 + 0x38;
      } while (iVar35 * 0x38 != iVar34);
    }
    iVar34 = (int)uStack_68._3_1_;
    iVar35 = uStack_70._4_4_;
    if (-1 < iVar34) {
      iVar35 = iVar34;
    }
    if (iVar35 != 0) {
      uStack_1ec = 2;
      uStack_1f0 = 0x146670;
      if (-1 < iVar34) {
        ppppiStack_220 = (int ****)uStack_68;
        uStack_228 = uStack_70;
      }
      else {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_228,(undefined4)uStack_70,uStack_70._4_4_);
      }
      uStack_210 = 0;
      uStack_218 = 3;
      puStack_204 = (undefined4 *)export::_Znwm(0x18);
      *puStack_204 = 0x174328;
      *(undefined8 *)(puStack_204 + 1) = 0;
      puStack_204[5] = ppppiStack_220;
      *(ulonglong *)(puStack_204 + 3) = uStack_228;
      auStack_310 = ZEXT816(0);
      puStack_208 = puStack_204 + 3;
      uStack_228 = 0;
      ppppiStack_220 = (int ****)0x0;
      auStack_328._1_7_ = uStack_217;
      auStack_328[0] = uStack_218;
      auStack_328._8_8_ = uStack_210;
      uStack_300 = CONCAT44(uStack_1ec,uStack_1f0);
      uStack_318 = CONCAT44(puStack_204,puStack_208);
      auStack_200 = auStack_310;
      unnamed_function_7016(&uStack_1b8,&uStack_300,auStack_328);
      if ((int)ppppiStack_220 < 0) {
        unnamed_function_14769((undefined4)uStack_228);
      }
    }
    iVar35 = unnamed_function_8586(&uStack_1b8);
    piVar43 = piStack_194;
    if (iVar35 == 0) {
      if ((piStack_194 != (int *)0x0) &&
         (iVar35 = piStack_194[1], piStack_194[1] = iVar35 + -1, iVar35 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_194 + 8) * 4))(piStack_194);
        iVar35 = piVar43[2];
        if ((iVar35 == 0) || (piVar43[2] = iVar35 + -1, iVar35 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar43 + 0x10) * 4))(piVar43);
        }
      }
      piVar43 = uStack_1a0._4_4_;
      if ((uStack_1a0._4_4_ != (int *)0x0) &&
         (iVar35 = uStack_1a0._4_4_[1], uStack_1a0._4_4_[1] = iVar35 + -1, iVar35 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_1a0._4_4_ + 8) * 4))(uStack_1a0._4_4_);
        iVar35 = piVar43[2];
        if ((iVar35 == 0) || (piVar43[2] = iVar35 + -1, iVar35 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar43 + 0x10) * 4))(piVar43);
        }
      }
      piVar43 = piStack_1a4;
      if ((piStack_1a4 != (int *)0x0) &&
         (iVar35 = piStack_1a4[1], piStack_1a4[1] = iVar35 + -1, iVar35 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_1a4 + 8) * 4))(piStack_1a4);
        iVar35 = piVar43[2];
        if ((iVar35 == 0) || (piVar43[2] = iVar35 + -1, iVar35 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar43 + 0x10) * 4))(piVar43);
        }
      }
      ppppppiVar9 = (int ******)0x0;
      goto code_r0x80bce082;
    }
    ppppppiVar9 = (int ******)unnamed_function_11239(param2,iVar35,param4);
    pppppiVar45 = (int *****)(int)*(char *)((int)ppppppiVar9 + 0xf);
    pppppiVar15 = ppppppiVar9[2];
    if (-1 < (int)pppppiVar45) {
      pppppiVar15 = pppppiVar45;
    }
    pppppiVar24 = pppppiVar15 + 2;
    if ((int *****)0x7fffffee < pppppiVar24) {
code_r0x80bce0c6:
      unnamed_function_209();
      do {
        halt_trap();
      } while( true );
    }
    ppppppiVar25 = (int ******)ppppppiVar9[1];
    if (pppppiVar24 < (int *****)0xb) {
      uStack_40 = (int *****)CONCAT13((char)pppppiVar24,(undefined3)uStack_40);
      ppppppiVar12 = &pppppiStack_48;
    }
    else {
      ppppppiVar12 = (int ******)export::_Znwm(((uint)pppppiVar24 & 0x7ffffff0) + 0x10);
      uStack_40 = (int *****)(((uint)pppppiVar24 & 0x7ffffff0) + 0x80000010);
      pppppiStack_48 = (int *****)ppppppiVar12;
      ppppiStack_44 = (int ****)pppppiVar24;
    }
    if (pppppiVar15 != (int *****)0x0) {
      if (-1 < (int)pppppiVar45) {
        ppppppiVar25 = ppppppiVar9 + 1;
      }
      memory_copy(0,0,pppppiVar15,ppppppiVar25,ppppppiVar12);
    }
    *(undefined1 *)((undefined8 *)((int)ppppppiVar12 + (int)pppppiVar15) + 1) = 0;
    *(undefined8 *)((int)ppppppiVar12 + (int)pppppiVar15) = 0x746e65746e6f632e;
    ppppppiVar25 = (int ******)unnamed_function_10543(ppppppiVar9,&pppppiStack_48);
    if ((int)uStack_40 < 0) {
      unnamed_function_14769(pppppiStack_48);
    }
    if (ppppppiVar25 == (int ******)0x0) {
code_r0x80bcce98:
      ppppppiVar25 = ppppppiVar9;
    }
    else {
      pppppiVar15 = ppppppiVar9[2];
      if (-1 < *(char *)((int)ppppppiVar9 + 0xf)) {
        pppppiVar15 = (int *****)(int)*(char *)((int)ppppppiVar9 + 0xf);
      }
      if (pppppiVar15 == (int *****)0x0) goto code_r0x80bcce98;
    }
    uStack_22c = 2;
    uStack_230 = 0x140c0b;
    uStack_330 = 0x200140c0b;
    iVar35 = unnamed_function_7015(param3,&uStack_330);
    if (iVar35 != 0) {
      uStack_234 = 2;
      uStack_238 = 0x140c0b;
      uStack_338 = 0x200140c0b;
      uVar13 = unnamed_function_7014(param3,&uStack_338);
      unnamed_function_11201(uVar13,ppppppiVar9 + 0xe0);
    }
    uStack_23c = 8;
    uStack_240 = 0x134725;
    uStack_340 = 0x800134725;
    uVar13 = unnamed_function_7014(param3,&uStack_340);
    iVar35 = unnamed_function_7010(uVar13);
    if (iVar35 != 0) {
      *(undefined1 *)(ppppppiVar9 + 0xe6) = 1;
    }
    uStack_244 = 8;
    uStack_248 = 0x13074f;
    uStack_348 = 0x80013074f;
    uVar13 = unnamed_function_7014(param3,&uStack_348);
    iVar35 = unnamed_function_7010(uVar13);
    if (iVar35 != 0) {
      *(undefined1 *)((int)ppppppiVar9 + 0x37a) = 1;
    }
    uStack_24c = 6;
    uStack_250 = 0x137168;
    uStack_350 = 0x600137168;
    iVar35 = unnamed_function_7015(param3,&uStack_350);
    if (iVar35 != 0) {
      uStack_254 = 6;
      uStack_258 = 0x137168;
      uStack_358 = 0x600137168;
      pcVar8 = (char *)unnamed_function_7014(param3,&uStack_358);
      ppppiStack_178 = (int ****)((uint)ppppiStack_178 & 0xffffff);
      uStack_180 = uStack_180 & 0xffffffffffffff00;
      puVar17 = *(undefined8 **)(pcVar8 + 0x10);
      if (*pcVar8 != '\x03') {
        puVar17 = &uStack_180;
      }
      if (*(char *)((int)puVar17 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&pppppiStack_48,*(undefined4 *)puVar17,*(undefined4 *)((int)puVar17 + 4));
      }
      else {
        uStack_40 = *(int ******)(puVar17 + 1);
        pppppiStack_48 = (int *****)*puVar17;
        ppppiStack_44 = (int ****)((ulonglong)*puVar17 >> 0x20);
      }
      if (*(char *)((int)ppppppiVar9 + 699) < '\0') {
        unnamed_function_14769(ppppppiVar9[0xac]);
      }
      ppppppiVar9[0xae] = uStack_40;
      *(ulonglong *)(ppppppiVar9 + 0xac) = CONCAT44(ppppiStack_44,pppppiStack_48);
    }
    uStack_25c = 4;
    uStack_260 = 0x1400d4;
    uStack_360 = 0x4001400d4;
    uVar13 = unnamed_function_7014(param3,&uStack_360);
    iVar35 = unnamed_function_7010(uVar13);
    if (iVar35 != 0) {
      *(undefined1 *)((int)ppppppiVar9 + 0x2aa) = 1;
      *(undefined1 *)(ppppppiVar9 + 0xaa) = 1;
    }
    if (((*pauVar10)[0] == '\x04') && (iVar35 = unnamed_function_7011(pauVar10), iVar35 != 0)) {
      uStack_264 = 3;
      uStack_268 = 0x132900;
      uStack_368 = 0x300132900;
      iVar35 = unnamed_function_7015(param3,&uStack_368);
      if ((iVar35 == 0) && (ppppppiVar9[200] == (int *****)0x0)) {
        *(undefined1 *)(ppppppiVar9 + 0xaa) = 1;
      }
      if (*(char *)((int)param1 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_128,(int)*param1,*(undefined4 *)((int)param1 + 4));
      }
      else {
        ppppiStack_120 = *(int *****)(param1 + 1);
        uStack_128 = *param1;
      }
      _auStack_138 = *pauVar10;
      ppppiVar26 = *(int *****)pauVar10[1];
      ppppiVar27 = *(int *****)(pauVar10[1] + 4);
      if (ppppiVar27 != (int ****)0x0) {
        ppppiVar27[1] = (int ***)((int)ppppiVar27[1] + 1);
      }
      ppppiVar28 = *(int *****)(pauVar10[1] + 8);
      ppppiVar29 = *(int *****)(pauVar10[1] + 0xc);
      if (ppppiVar29 != (int ****)0x0) {
        ppppiVar29[1] = (int ***)((int)ppppiVar29[1] + 1);
      }
      ppppiVar30 = *(int *****)pauVar10[2];
      ppppiVar31 = *(int *****)(pauVar10[2] + 4);
      if (ppppiVar31 != (int ****)0x0) {
        ppppiVar31[1] = (int ***)((int)ppppiVar31[1] + 1);
      }
      uStack_26c = 4;
      uStack_270 = 0x1400d4;
      uStack_370 = 0x4001400d4;
      uVar13 = unnamed_function_7014(param3,&uStack_370);
      uVar13 = unnamed_function_7010(uVar13);
      if ((int)ppppiStack_120 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_180,(undefined4)uStack_128,uStack_128._4_4_);
      }
      else {
        ppppiStack_178 = ppppiStack_120;
        uStack_180 = uStack_128;
      }
      if ((int)uStack_50 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_174,(undefined8 *)uStack_58,uStack_58._4_4_);
      }
      else {
        ppppiStack_16c = (int ****)uStack_50;
        uStack_174 = uStack_58;
      }
      auStack_168 = _auStack_138;
      if (ppppiVar27 != (int ****)0x0) {
        ppppiVar27[1] = (int ***)((int)ppppiVar27[1] + 1);
      }
      if (ppppiVar29 != (int ****)0x0) {
        ppppiVar29[1] = (int ***)((int)ppppiVar29[1] + 1);
      }
      if (ppppiVar31 != (int ****)0x0) {
        ppppiVar31[1] = (int ***)((int)ppppiVar31[1] + 1);
      }
      pppiStack_140 = (int ***)CONCAT31(pppiStack_140._1_3_,(char)uVar13);
      pppiStack_158 = (int ***)ppppiVar26;
      pppiStack_154 = (int ***)ppppiVar27;
      pppiStack_150 = (int ***)ppppiVar28;
      pppiStack_14c = (int ***)ppppiVar29;
      pppiStack_148 = (int ***)ppppiVar30;
      pppiStack_144 = (int ***)ppppiVar31;
      if ((int)ppppiStack_178 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&pppppiStack_48,(int ******)uStack_180,uStack_180._4_4_);
      }
      else {
        uStack_40 = (int *****)ppppiStack_178;
        pppppiStack_48 = (int *****)(int ******)uStack_180;
        ppppiStack_44 = (int ****)uStack_180._4_4_;
      }
      if ((int)ppppiStack_16c < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_3c,(undefined4)uStack_174,uStack_174._4_4_);
      }
      else {
        ppppiStack_34 = ppppiStack_16c;
        uStack_3c = (undefined4)uStack_174;
        uStack_38 = uStack_174._4_4_;
      }
      pppiStack_20 = pppiStack_158;
      pppiStack_1c = pppiStack_154;
      uStack_30 = auStack_168._0_8_;
      uStack_28 = auStack_168._8_8_;
      if ((int ****)pppiStack_154 != (int ****)0x0) {
        pppiStack_154[1] = (int **)((int)pppiStack_154[1] + 1);
      }
      pppiStack_18 = pppiStack_150;
      pppiStack_14 = pppiStack_14c;
      if ((int ****)pppiStack_14c != (int ****)0x0) {
        pppiStack_14c[1] = (int **)((int)pppiStack_14c[1] + 1);
      }
      pppiStack_10 = pppiStack_148;
      pppiStack_c = pppiStack_144;
      if ((int ****)pppiStack_144 != (int ****)0x0) {
        pppiStack_144[1] = (int **)((int)pppiStack_144[1] + 1);
      }
      pppiStack_8 = (int ***)CONCAT31(pppiStack_8._1_3_,pppiStack_140._0_1_);
      pppppiVar15 = (int *****)export::_Znwm(0x48);
      if ((int)uStack_40 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (pppppiVar15,pppppiStack_48,ppppiStack_44);
      }
      else {
        pppppiVar15[2] = (int ****)uStack_40;
        *(ulonglong *)pppppiVar15 = CONCAT44(ppppiStack_44,pppppiStack_48);
      }
      if ((int)ppppiStack_34 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (pppppiVar15 + 3,uStack_3c,uStack_38);
      }
      else {
        pppppiVar15[5] = ppppiStack_34;
        *(ulonglong *)(pppppiVar15 + 3) = CONCAT44(uStack_38,uStack_3c);
      }
      pppppiVar15[10] = (int ****)pppiStack_20;
      pppppiVar15[0xb] = (int ****)pppiStack_1c;
      auVar5._8_8_ = uStack_28;
      auVar5._0_8_ = uStack_30;
      *(undefined1 (*) [16])(pppppiVar15 + 6) = auVar5;
      if ((int ****)pppiStack_1c != (int ****)0x0) {
        pppiStack_1c[1] = (int **)((int)pppiStack_1c[1] + 1);
      }
      pppppiVar15[0xc] = (int ****)pppiStack_18;
      pppppiVar15[0xd] = (int ****)pppiStack_14;
      if ((int ****)pppiStack_14 != (int ****)0x0) {
        pppiStack_14[1] = (int **)((int)pppiStack_14[1] + 1);
      }
      pppppiVar15[0xe] = (int ****)pppiStack_10;
      pppppiVar15[0xf] = (int ****)pppiStack_c;
      if ((int ****)pppiStack_c != (int ****)0x0) {
        pppiStack_c[1] = (int **)((int)pppiStack_c[1] + 1);
      }
      *(undefined1 *)(pppppiVar15 + 0x10) = pppiStack_8._0_1_;
      ppppppiVar9[0xc6] = (int *****)0x2e70;
      pppppiVar45 = ppppppiVar9[0xc4];
      ppppppiVar9[0xc4] = pppppiVar15;
      pppppiVar15 = ppppppiVar9[199];
      ppppppiVar9[199] = (int *****)0x1ce628;
      if (pppppiVar15[1] != (int ****)0x0) {
        (**(code **)(ZEXT48(pppppiVar15[1]) * 4))(pppppiVar45);
      }
      pppiVar37 = pppiStack_c;
      if (((int ****)pppiStack_c != (int ****)0x0) &&
         (pppiVar36 = (int ***)pppiStack_c[1], pppiStack_c[1] = (int **)((int)pppiVar36 + -1),
         pppiVar36 == (int ***)0x0)) {
        (**(code **)(ZEXT48((*pppiStack_c)[2]) * 4))(pppiStack_c);
        pppiVar36 = (int ***)pppiVar37[2];
        if ((pppiVar36 == (int ***)0x0) ||
           (pppiVar37[2] = (int **)((int)pppiVar36 + -1), pppiVar36 == (int ***)0x0)) {
          (**(code **)(ZEXT48((*pppiVar37)[4]) * 4))(pppiVar37);
        }
      }
      pppiVar37 = pppiStack_14;
      if (((int ****)pppiStack_14 != (int ****)0x0) &&
         (pppiVar36 = (int ***)pppiStack_14[1], pppiStack_14[1] = (int **)((int)pppiVar36 + -1),
         pppiVar36 == (int ***)0x0)) {
        (**(code **)(ZEXT48((*pppiStack_14)[2]) * 4))(pppiStack_14);
        pppiVar36 = (int ***)pppiVar37[2];
        if ((pppiVar36 == (int ***)0x0) ||
           (pppiVar37[2] = (int **)((int)pppiVar36 + -1), pppiVar36 == (int ***)0x0)) {
          (**(code **)(ZEXT48((*pppiVar37)[4]) * 4))(pppiVar37);
        }
      }
      pppiVar37 = pppiStack_1c;
      if (((int ****)pppiStack_1c != (int ****)0x0) &&
         (pppiVar36 = (int ***)pppiStack_1c[1], pppiStack_1c[1] = (int **)((int)pppiVar36 + -1),
         pppiVar36 == (int ***)0x0)) {
        (**(code **)(ZEXT48((*pppiStack_1c)[2]) * 4))(pppiStack_1c);
        pppiVar36 = (int ***)pppiVar37[2];
        if ((pppiVar36 == (int ***)0x0) ||
           (pppiVar37[2] = (int **)((int)pppiVar36 + -1), pppiVar36 == (int ***)0x0)) {
          (**(code **)(ZEXT48((*pppiVar37)[4]) * 4))(pppiVar37);
        }
      }
      if ((int)ppppiStack_34 < 0) {
        unnamed_function_14769(uStack_3c);
      }
      if ((int)uStack_40 < 0) {
        unnamed_function_14769(pppppiStack_48);
      }
      pppiVar37 = pppiStack_144;
      if (((int ****)pppiStack_144 != (int ****)0x0) &&
         (pppiVar36 = (int ***)pppiStack_144[1], pppiStack_144[1] = (int **)((int)pppiVar36 + -1),
         pppiVar36 == (int ***)0x0)) {
        (**(code **)(ZEXT48((*pppiStack_144)[2]) * 4))(pppiStack_144);
        pppiVar36 = (int ***)pppiVar37[2];
        if ((pppiVar36 == (int ***)0x0) ||
           (pppiVar37[2] = (int **)((int)pppiVar36 + -1), pppiVar36 == (int ***)0x0)) {
          (**(code **)(ZEXT48((*pppiVar37)[4]) * 4))(pppiVar37);
        }
      }
      pppiVar37 = pppiStack_14c;
      if (((int ****)pppiStack_14c != (int ****)0x0) &&
         (pppiVar36 = (int ***)pppiStack_14c[1], pppiStack_14c[1] = (int **)((int)pppiVar36 + -1),
         pppiVar36 == (int ***)0x0)) {
        (**(code **)(ZEXT48((*pppiStack_14c)[2]) * 4))(pppiStack_14c);
        pppiVar36 = (int ***)pppiVar37[2];
        if ((pppiVar36 == (int ***)0x0) ||
           (pppiVar37[2] = (int **)((int)pppiVar36 + -1), pppiVar36 == (int ***)0x0)) {
          (**(code **)(ZEXT48((*pppiVar37)[4]) * 4))(pppiVar37);
        }
      }
      pppiVar37 = pppiStack_154;
      if (((int ****)pppiStack_154 != (int ****)0x0) &&
         (pppiVar36 = (int ***)pppiStack_154[1], pppiStack_154[1] = (int **)((int)pppiVar36 + -1),
         pppiVar36 == (int ***)0x0)) {
        (**(code **)(ZEXT48((*pppiStack_154)[2]) * 4))(pppiStack_154);
        pppiVar36 = (int ***)pppiVar37[2];
        if ((pppiVar36 == (int ***)0x0) ||
           (pppiVar37[2] = (int **)((int)pppiVar36 + -1), pppiVar36 == (int ***)0x0)) {
          (**(code **)(ZEXT48((*pppiVar37)[4]) * 4))(pppiVar37);
        }
      }
      if ((int)ppppiStack_16c < 0) {
        unnamed_function_14769((undefined4)uStack_174);
      }
      if ((int)ppppiStack_178 < 0) {
        unnamed_function_14769((int ******)uStack_180);
      }
      iVar35 = unnamed_function_11242(pauVar10,0x13c190);
      if ((iVar35 != 0) && (ppppppiVar9[200] == (int *****)0x0)) {
        pppppiVar15 = (int *****)export::_Znwm(0x1c);
        pppppiVar15[1] = (int ****)0x0;
        pppppiVar15[2] = (int ****)0x0;
        *pppppiVar15 = (int ****)0x1ce640;
        *(undefined1 (*) [16])(pppppiVar15 + 3) = ZEXT816(0);
        unnamed_function_625(pppppiVar15 + 1,param1);
        unnamed_function_625(pppppiVar15 + 4,&uStack_58);
        pppppiVar45 = ppppppiVar9[200];
        ppppppiVar9[200] = pppppiVar15;
        if (pppppiVar45 != (int *****)0x0) {
          (**(code **)(ZEXT48((*pppppiVar45)[1]) * 4))(pppppiVar45);
        }
      }
      if ((ppppiVar31 != (int ****)0x0) &&
         (pppiVar37 = ppppiVar31[1], ppppiVar31[1] = (int ***)((int)pppiVar37 + -1),
         pppiVar37 == (int ***)0x0)) {
        (**(code **)(ZEXT48((*ppppiVar31)[2]) * 4))(ppppiVar31);
        pppiVar37 = ppppiVar31[2];
        if ((pppiVar37 == (int ***)0x0) ||
           (ppppiVar31[2] = (int ***)((int)pppiVar37 + -1), pppiVar37 == (int ***)0x0)) {
          (**(code **)(ZEXT48((*ppppiVar31)[4]) * 4))(ppppiVar31);
        }
      }
      if ((ppppiVar29 != (int ****)0x0) &&
         (pppiVar37 = ppppiVar29[1], ppppiVar29[1] = (int ***)((int)pppiVar37 + -1),
         pppiVar37 == (int ***)0x0)) {
        (**(code **)(ZEXT48((*ppppiVar29)[2]) * 4))(ppppiVar29);
        pppiVar37 = ppppiVar29[2];
        if ((pppiVar37 == (int ***)0x0) ||
           (ppppiVar29[2] = (int ***)((int)pppiVar37 + -1), pppiVar37 == (int ***)0x0)) {
          (**(code **)(ZEXT48((*ppppiVar29)[4]) * 4))(ppppiVar29);
        }
      }
      if ((ppppiVar27 != (int ****)0x0) &&
         (pppiVar37 = ppppiVar27[1], ppppiVar27[1] = (int ***)((int)pppiVar37 + -1),
         pppiVar37 == (int ***)0x0)) {
        (**(code **)(ZEXT48((*ppppiVar27)[2]) * 4))(ppppiVar27);
        pppiVar37 = ppppiVar27[2];
        if ((pppiVar37 == (int ***)0x0) ||
           (ppppiVar27[2] = (int ***)((int)pppiVar37 + -1), pppiVar37 == (int ***)0x0)) {
          (**(code **)(ZEXT48((*ppppiVar27)[4]) * 4))(ppppiVar27);
        }
      }
      if ((int)ppppiStack_120 < 0) {
        unnamed_function_14769((undefined4)uStack_128);
      }
    }
    else {
      uStack_274 = 4;
      uStack_278 = 0x1400d4;
      uStack_378 = 0x4001400d4;
      uVar13 = unnamed_function_7014(param3,&uStack_378);
      iVar35 = unnamed_function_7010(uVar13);
      if (iVar35 != 0) {
        if (*(char *)((int)param1 + 0xb) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (auStack_138,(int)*param1,*(undefined4 *)((int)param1 + 4));
        }
        else {
          uStack_130 = (int *****)(int)param1[1];
          _auStack_138 = *param1;
        }
        if (uStack_130._3_1_ < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_180,auStack_138,uStack_134);
        }
        else {
          ppppiStack_178 = (int ****)uStack_130;
          uStack_180 = _auStack_138;
        }
        if ((int)uStack_50 < 0) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_174,(undefined8 *)uStack_58,uStack_58._4_4_);
        }
        else {
          ppppiStack_16c = (int ****)uStack_50;
          uStack_174 = uStack_58;
        }
        if ((int)ppppiStack_178 < 0) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&pppppiStack_48,(int ******)uStack_180,uStack_180._4_4_);
        }
        else {
          uStack_40 = (int *****)ppppiStack_178;
          pppppiStack_48 = (int *****)(int ******)uStack_180;
          ppppiStack_44 = (int ****)uStack_180._4_4_;
        }
        if ((int)ppppiStack_16c < 0) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_3c,(undefined4)uStack_174,uStack_174._4_4_);
        }
        else {
          ppppiStack_34 = ppppiStack_16c;
          uStack_3c = (undefined4)uStack_174;
          uStack_38 = uStack_174._4_4_;
        }
        pppppiVar15 = (int *****)export::_Znwm(0x18);
        if ((int)uStack_40 < 0) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (pppppiVar15,pppppiStack_48,ppppiStack_44);
        }
        else {
          pppppiVar15[2] = (int ****)uStack_40;
          *(ulonglong *)pppppiVar15 = CONCAT44(ppppiStack_44,pppppiStack_48);
        }
        if ((int)ppppiStack_34 < 0) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (pppppiVar15 + 3,uStack_3c,uStack_38);
        }
        else {
          pppppiVar15[5] = ppppiStack_34;
          *(ulonglong *)(pppppiVar15 + 3) = CONCAT44(uStack_38,uStack_3c);
        }
        ppppppiVar9[0xc6] = (int *****)0x2e71;
        pppppiVar45 = ppppppiVar9[0xc4];
        ppppppiVar9[0xc4] = pppppiVar15;
        pppppiVar15 = ppppppiVar9[199];
        ppppppiVar9[199] = (int *****)0x1ce664;
        if (pppppiVar15[1] != (int ****)0x0) {
          (**(code **)(ZEXT48(pppppiVar15[1]) * 4))(pppppiVar45);
        }
        if ((int)ppppiStack_34 < 0) {
          unnamed_function_14769(uStack_3c);
        }
        if ((int)uStack_40 < 0) {
          unnamed_function_14769(pppppiStack_48);
        }
        if ((int)ppppiStack_16c < 0) {
          unnamed_function_14769((undefined4)uStack_174);
        }
        if ((int)ppppiStack_178 < 0) {
          unnamed_function_14769((int ******)uStack_180);
        }
        if (uStack_130._3_1_ < '\0') {
          unnamed_function_14769(auStack_138);
        }
      }
    }
    piVar43 = piStack_194;
    if ((piStack_194 != (int *)0x0) &&
       (iVar35 = piStack_194[1], piStack_194[1] = iVar35 + -1, iVar35 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_194 + 8) * 4))(piStack_194);
      iVar35 = piVar43[2];
      if ((iVar35 == 0) || (piVar43[2] = iVar35 + -1, iVar35 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar43 + 0x10) * 4))(piVar43);
      }
    }
    piVar43 = uStack_1a0._4_4_;
    if ((uStack_1a0._4_4_ != (int *)0x0) &&
       (iVar35 = uStack_1a0._4_4_[1], uStack_1a0._4_4_[1] = iVar35 + -1, iVar35 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_1a0._4_4_ + 8) * 4))(uStack_1a0._4_4_);
      iVar35 = piVar43[2];
      if ((iVar35 == 0) || (piVar43[2] = iVar35 + -1, iVar35 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar43 + 0x10) * 4))(piVar43);
      }
    }
    piVar43 = piStack_1a4;
    if ((piStack_1a4 != (int *)0x0) &&
       (iVar35 = piStack_1a4[1], piStack_1a4[1] = iVar35 + -1, iVar35 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1a4 + 8) * 4))(piStack_1a4);
      iVar35 = piVar43[2];
      if ((iVar35 == 0) || (piVar43[2] = iVar35 + -1, iVar35 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar43 + 0x10) * 4))(piVar43);
      }
    }
  }
  uStack_27c = 3;
  uStack_280 = 0x148023;
  uStack_3c8 = 0x300148023;
  iVar35 = unnamed_function_7015(param3,&uStack_3c8);
  if (iVar35 != 0) {
    uStack_284 = 3;
    uStack_288 = 0x148023;
    uStack_3d0 = 0x300148023;
    uVar13 = unnamed_function_7014(param3,&uStack_3d0);
    uStack_28c = 1;
    uStack_290 = 0x12f853;
    uStack_3d8 = 0x10012f853;
    pppppiStack_48 = (int *****)ppppppiVar9;
    pcVar8 = (char *)unnamed_function_7014(uVar13,&uStack_3d8);
    uStack_294 = 1;
    uStack_298 = 0x12f06b;
    uStack_3e0 = 0x10012f06b;
    uVar40 = *(undefined8 *)(pcVar8 + 8);
    if (1 < (byte)(*pcVar8 - 1U)) {
      uVar40 = 0;
    }
    uStack_40 = (int *****)uVar40;
    uStack_3c = (undefined4)((ulonglong)uVar40 >> 0x20);
    pcVar8 = (char *)unnamed_function_7014(uVar13,&uStack_3e0);
    uStack_29c = 6;
    uStack_2a0 = 0x145df5;
    uStack_3e8 = 0x600145df5;
    uVar40 = *(undefined8 *)(pcVar8 + 8);
    if (1 < (byte)(*pcVar8 - 1U)) {
      uVar40 = 0;
    }
    uStack_38 = (undefined4)uVar40;
    ppppiStack_34 = (int ****)((ulonglong)uVar40 >> 0x20);
    pcVar8 = (char *)unnamed_function_7014(uVar13,&uStack_3e8);
    uStack_30 = *(undefined8 *)(pcVar8 + 8);
    uStack_28 = 0;
    if (1 < (byte)(*pcVar8 - 1U)) {
      uStack_30 = 0x3ff0000000000000;
    }
    pauVar10 = (undefined1 (*) [16])(*(int *)((int)param1 + 0x3c) + (int)param1[8] * 0x28);
    uStack_1b8 = CONCAT44(uStack_1b8._4_4_,pauVar10);
    ppppiStack_178 = (int ****)((int)param1 + 0x3c);
    uStack_180 = CONCAT44(&pppppiStack_48,&uStack_1b8);
    if (*(int *)((int)param1 + 0x44) == (int)param1[8]) {
      unnamed_function_1160(&uStack_180);
      puVar38 = (undefined1 *)uStack_1b8;
    }
    else {
      *(undefined8 *)pauVar10[2] = 0;
      auVar3._4_4_ = ppppiStack_34;
      auVar3._0_4_ = uStack_38;
      auVar3._8_8_ = uStack_30;
      pauVar10[1] = auVar3;
      auVar2._4_4_ = ppppiStack_44;
      auVar2._0_4_ = pppppiStack_48;
      auVar2._8_4_ = uStack_40;
      auVar2._12_4_ = uStack_3c;
      *pauVar10 = auVar2;
      puVar38 = pauVar10[2] + 8;
    }
    *(int *)(param1 + 8) = ((int)puVar38 - *(int *)((int)param1 + 0x3c)) / 0x28;
  }
  iVar35 = uStack_58._4_4_;
  if (-1 < uStack_50._3_1_) {
    iVar35 = (int)uStack_50._3_1_;
  }
  if (iVar35 != 0) {
    uStack_1b8 = CONCAT44(uStack_1b8._4_4_,&uStack_58);
    uStack_180 = CONCAT44(uStack_180._4_4_,(int)param1 + 0x14);
    unnamed_function_167(&pppppiStack_48,&uStack_180,&uStack_58,&uStack_1b8);
    pppppiStack_48[5] = (int ****)ppppppiVar9;
  }
  uStack_2a4 = 8;
  uStack_2a8 = 0x13a7a7;
  uStack_3f0 = 0x80013a7a7;
  uVar13 = unnamed_function_7014(param3,&uStack_3f0);
  iVar35 = unnamed_function_7011(uVar13);
  if (iVar35 != 0) {
    uVar39 = 0;
    do {
      uVar14 = unnamed_function_7012(uVar13,uVar39);
      unnamed_function_11236(param1,ppppppiVar25,(char *)uVar14,0xffffffff);
      uVar33 = unnamed_function_7011(uVar13);
      uVar39 = uVar39 + 1;
    } while (uVar39 < uVar33);
  }
code_r0x80bce082:
  if ((int)uStack_68 < 0) {
    unnamed_function_14769((undefined4)uStack_70);
  }
  if ((int)uStack_50 < 0) {
    unnamed_function_14769((undefined8 *)uStack_58);
  }
  return ppppppiVar9;
}



/* F11237   WASM index 11237  Address 0x80bce0cd */

void unnamed_function_11237(int *param1)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  undefined4 param1_00;
  int param1_01;
  int *piVar4;
  
  piVar3 = param1;
  piVar2 = (int *)param1[1];
  if ((int *)param1[1] == (int *)0x0) {
    do {
      piVar4 = (int *)piVar3[2];
      bVar1 = piVar3 != (int *)*piVar4;
      piVar3 = piVar4;
    } while (bVar1);
  }
  else {
    do {
      piVar4 = piVar2;
      piVar2 = (int *)*piVar4;
    } while ((int *)*piVar4 != (int *)0x0);
  }
  if (param1 != piRam001f3e04) {
    piVar4 = piRam001f3e04;
  }
  piRam001f3e04 = piVar4;
  iRam001f3e0c = iRam001f3e0c + -1;
  unnamed_function_867(uRam001f3e08,param1);
  param1_01 = param1[7];
  param1[7] = 0;
  if (param1_01 != 0) {
    param1_00 = unnamed_function_11235(param1_01);
    unnamed_function_14769(param1_00);
  }
  if (*(char *)((int)param1 + 0x1b) < '\0') {
    unnamed_function_14769(param1[4]);
  }
  unnamed_function_14769(param1);
  return;
}



/* F11238   WASM index 11238  Address 0x80bce177 */

void unnamed_function_11238(int *param1,double param2)

{
  int iVar1;
  int param1_00;
  int iVar2;
  int *piVar3;
  
  param1_00 = *param1;
  iVar1 = unnamed_function_11230(param1_00);
  if (iVar1 != 0) {
    iVar2 = *(int *)(param1_00 + 0x10);
    if (-1 < *(char *)(param1_00 + 0x17)) {
      iVar2 = (int)*(char *)(param1_00 + 0x17);
    }
    if (iVar2 == 0) {
      piVar3 = (int *)(iVar1 + 0xc);
    }
    else {
      iVar1 = unnamed_function_169(iVar1 + 0x14,param1_00 + 0xc);
      if (iVar1 == 0) {
        return;
      }
      piVar3 = (int *)(iVar1 + 0x14);
    }
    if (*piVar3 != 0) {
      *(double *)(*piVar3 + 0x20) = -FLOOR(param2 + 0.5);
      uRam001f2fd8 = 0;
    }
  }
  return;
}



/* F11239   WASM index 11239  Address 0x80bce1e6 */

undefined4 unnamed_function_11239(int param1,int param2,int param3)

{
  int param1_00;
  undefined4 uVar1;
  undefined4 param1_01;
  int iStack_4;
  
  iStack_4 = param2;
  if ((param3 < 0) || (*(int *)(param1 + 0x438) <= param3)) {
    uVar1 = unnamed_function_10542(param1,param2);
  }
  else {
    *(int *)(param2 + 0x430) = param1;
    unnamed_function_10696(param1 + 0x434,param3 * 4 + *(int *)(param1 + 0x434),&iStack_4);
    param1_00 = iStack_4;
    uRam001f2fd8 = 0;
    uVar1 = *(undefined4 *)(*(int *)(param1 + 0x434) + param3 * 4);
    iStack_4 = 0;
    if (param1_00 != 0) {
      param1_01 = unnamed_function_10540(param1_00);
      unnamed_function_14769(param1_01);
    }
  }
  return uVar1;
}



/* F11240   WASM index 11240  Address 0x80bce280 */

void unnamed_function_11240(int *param1,undefined4 param2,uint *param3)

{
  char cVar1;
  int iVar2;
  uint *param2_00;
  int param1_00;
  uint uVar3;
  uint *puVar4;
  byte bVar5;
  uint uVar6;
  
  param2_00 = (uint *)*param3;
  param1_00 = *param1;
  cVar1 = *(char *)((int)param3 + 0xb);
  uVar6 = (uint)cVar1;
  uVar3 = param3[1];
  if (-1 < (int)uVar6) {
    uVar3 = uVar6;
  }
  if (uVar3 == 5) {
    puVar4 = param2_00;
    if (-1 < (int)uVar6) {
      puVar4 = param3;
    }
    bVar5 = (byte)puVar4[1] ^ 0x72;
    if (((*puVar4 ^ 0x65746e65) == 0 && bVar5 == 0) ||
       (*puVar4 == 0x7661656c && (byte)puVar4[1] == 0x65)) {
      unnamed_function_8925
                (*(undefined4 *)(param1_00 + 0x40),(uint)((*puVar4 ^ 0x65746e65) == 0 && bVar5 == 0)
                );
      param2_00 = (uint *)*param3;
      cVar1 = *(char *)((int)param3 + 0xb);
    }
  }
  if (-1 < cVar1) {
    param2_00 = param3;
  }
  iVar2 = unnamed_function_11242(param1_00 + 0x18,param2_00);
  if (iVar2 != 0) {
    unnamed_function_11263(param1_00,param1_00 + 0xc,param3);
  }
  return;
}



/* F11241   WASM index 11241  Address 0x80bce32a */

void unnamed_function_11241(int *param1,undefined4 param2,int *param3)

{
  bool bVar1;
  int iVar2;
  int param1_00;
  int *piVar3;
  
  param1_00 = *param1;
  piVar3 = (int *)*param3;
  if (-1 < *(char *)((int)param3 + 0xb)) {
    piVar3 = param3;
  }
  iVar2 = unnamed_function_11242(param1_00 + 0x18,piVar3);
  if (iVar2 == 0) {
    if (*(char *)(param1_00 + 0x40) != '\x01') {
      return;
    }
    bVar1 = -1 < *(char *)((int)param3 + 0xb);
    iVar2 = param3[1];
    if (bVar1) {
      iVar2 = (int)*(char *)((int)param3 + 0xb);
    }
    if (iVar2 == 2) {
      piVar3 = (int *)*param3;
      if (bVar1) {
        piVar3 = param3;
      }
      if ((short)*piVar3 != 0x7075) {
        return;
      }
    }
    else {
      if (iVar2 == 3) {
        return;
      }
      if (iVar2 != 4) {
        return;
      }
      piVar3 = (int *)*param3;
      if (bVar1) {
        piVar3 = param3;
      }
      if ((*piVar3 != 0x6e776f64) && (*piVar3 != 0x65766f6d)) {
        return;
      }
    }
  }
  unnamed_function_11263(param1_00,param1_00 + 0xc,param3);
  return;
}



/* F11242   WASM index 11242  Address 0x80bce3c8 */

undefined4 unnamed_function_11242(undefined4 param1,undefined4 param2)

{
  bool bVar1;
  int iVar2;
  char *pcVar3;
  int param3;
  uint uVar4;
  undefined8 *puVar5;
  uint param2_00;
  int iVar6;
  undefined1 auStack_1c [11];
  undefined1 uStack_11;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  param2_00 = 0;
  iVar2 = unnamed_function_7011(param1);
  if (iVar2 != 0) {
    do {
      pcVar3 = (char *)unnamed_function_7012(param1,param2_00);
      uStack_11 = 0;
      auStack_1c[0] = 0;
      puVar5 = *(undefined8 **)(pcVar3 + 0x10);
      if (*pcVar3 != '\x03') {
        puVar5 = (undefined8 *)auStack_1c;
      }
      if (*(char *)((int)puVar5 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_10,*(undefined4 *)puVar5,*(undefined4 *)((int)puVar5 + 4));
      }
      else {
        uStack_8 = *(undefined4 *)(puVar5 + 1);
        uStack_10 = *puVar5;
      }
      bVar1 = false;
      param3 = unnamed_function_14745(param2);
      iVar6 = (int)uStack_8._3_1_;
      iVar2 = uStack_10._4_4_;
      if (-1 < iVar6) {
        iVar2 = iVar6;
      }
      if (param3 == iVar2) {
        if (param3 == -1) {
          unnamed_function_655();
          do {
            halt_trap();
          } while( true );
        }
        puVar5 = (undefined8 *)uStack_10;
        if (-1 < iVar6) {
          puVar5 = &uStack_10;
        }
        iVar2 = unnamed_function_14743(puVar5,param2,param3);
        bVar1 = iVar2 == 0;
      }
      if (iVar6 < 0) {
        unnamed_function_14769((undefined8 *)uStack_10);
      }
      if (bVar1) {
        return 1;
      }
      uVar4 = unnamed_function_7011(param1);
      param2_00 = param2_00 + 1;
    } while (param2_00 < uVar4);
  }
  return 0;
}



/* F11243   WASM index 11243  Address 0x80bce4c9 */

void unnamed_function_11243(int *param1,undefined4 param2,int *param3)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  
  bVar1 = -1 < *(char *)((int)param3 + 0xb);
  iVar2 = param3[1];
  if (bVar1) {
    iVar2 = (int)*(char *)((int)param3 + 0xb);
  }
  if (iVar2 == 2) {
    piVar3 = (int *)*param3;
    if (bVar1) {
      piVar3 = param3;
    }
    if ((short)*piVar3 != 0x7075) {
      return;
    }
  }
  else {
    if (iVar2 == 3) {
      return;
    }
    if (iVar2 != 4) {
      return;
    }
    piVar3 = (int *)*param3;
    if (bVar1) {
      piVar3 = param3;
    }
    if ((*piVar3 != 0x6e776f64) && (*piVar3 != 0x65766f6d)) {
      return;
    }
  }
  unnamed_function_11263(*param1,*param1 + 0xc,param3);
  return;
}



/* F11244   WASM index 11244  Address 0x80bce545 */

undefined4 unnamed_function_11244(int param1,int param2,char *param3,undefined4 param4)

{
  undefined4 *******pppppppuVar1;
  int iVar2;
  undefined4 param3_00;
  uint uVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  undefined4 ******ppppppuStack_c;
  uint uStack_8;
  undefined4 uStack_4;
  
  piVar4 = (int *)(param1 + 0xc);
  iVar5 = *(int *)(param2 + 4);
  if (-1 < *(char *)(param2 + 0xb)) {
    iVar5 = (int)*(char *)(param2 + 0xb);
  }
  if (iVar5 != 0) {
    iVar5 = unnamed_function_11230(param1);
    if (iVar5 == 0) {
      return 0;
    }
    piVar4 = (int *)(iVar5 + 0xc);
    iVar2 = *(int *)(param2 + 4);
    if (-1 < *(char *)(param2 + 0xb)) {
      iVar2 = (int)*(char *)(param2 + 0xb);
    }
    if (iVar2 != 0) {
      iVar5 = unnamed_function_169(iVar5 + 0x14,param2);
      if (iVar5 == 0) {
        return 0;
      }
      piVar4 = (int *)(iVar5 + 0x14);
    }
  }
  iVar5 = *piVar4;
  if (iVar5 == 0) {
    return 0;
  }
  iVar8 = (int)*(char *)(iVar5 + 0xf);
  iVar2 = *(int *)(iVar5 + 8);
  if (-1 < iVar8) {
    iVar2 = iVar8;
  }
  uVar6 = iVar2 + 8;
  if (0x7fffffee < uVar6) {
    unnamed_function_209();
    do {
      halt_trap();
    } while( true );
  }
  iVar7 = *(int *)(iVar5 + 4);
  if (uVar6 < 0xb) {
    uStack_4 = CONCAT13((char)uVar6,(undefined3)uStack_4);
    pppppppuVar1 = &ppppppuStack_c;
  }
  else {
    pppppppuVar1 = (undefined4 *******)export::_Znwm((uVar6 & 0x7ffffff0) + 0x10);
    uStack_4 = (uVar6 & 0x7ffffff0) + 0x80000010;
    ppppppuStack_c = pppppppuVar1;
    uStack_8 = uVar6;
  }
  if (iVar2 != 0) {
    if (-1 < iVar8) {
      iVar7 = iVar5 + 4;
    }
    memory_copy(0,0,iVar2,iVar7,pppppppuVar1);
  }
  *(undefined1 *)((undefined8 *)((int)pppppppuVar1 + iVar2) + 1) = 0;
  *(undefined8 *)((int)pppppppuVar1 + iVar2) = 0x746e65746e6f632e;
  iVar2 = unnamed_function_10543(iVar5,&ppppppuStack_c);
  if (uStack_4 < 0) {
    unnamed_function_14769(ppppppuStack_c);
  }
  if (iVar2 != 0) {
    iVar8 = *(int *)(iVar5 + 8);
    if (-1 < *(char *)(iVar5 + 0xf)) {
      iVar8 = (int)*(char *)(iVar5 + 0xf);
    }
    if (iVar8 != 0) goto code_r0x80bce6a7;
  }
  iVar2 = iVar5;
code_r0x80bce6a7:
  if (*param3 == '\x04') {
    iVar5 = unnamed_function_7011(param3);
    if (iVar5 != 0) {
      uVar6 = 0;
      do {
        param3_00 = unnamed_function_7012(param3,uVar6);
        unnamed_function_11236(param1,iVar2,param3_00,0xffffffff);
        uVar3 = unnamed_function_7011(param3);
        uVar6 = uVar6 + 1;
      } while (uVar6 < uVar3);
      return 1;
    }
  }
  else {
    unnamed_function_11236(param1,iVar2,param3,param4);
  }
  return 1;
}



/* F11245   WASM index 11245  Address 0x80bce70b */

/* WARNING: Removing unreachable block (ram,0x80bd08ca) */
/* WARNING: Removing unreachable block (ram,0x80bcfec2) */
/* WARNING: Removing unreachable block (ram,0x80bd0727) */
/* WARNING: Type propagation algorithm not settling */

void unnamed_function_11245(int param1,int param2,char *param3)

{
  bool bVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  int *piVar7;
  int *piVar8;
  undefined4 in_register_20000014;
  undefined4 in_register_20000024;
  undefined8 uVar9;
  int iVar10;
  int *****pppppiVar11;
  int *******pppppppiVar12;
  undefined8 *puVar13;
  undefined4 *******pppppppuVar14;
  undefined1 (*pauVar15) [16];
  undefined4 *puVar16;
  undefined4 uVar17;
  uint uVar18;
  longlong *******ppppppplVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  char *pcVar22;
  char cVar23;
  uint *param1_00;
  int *param1_01;
  int *piVar24;
  uint *puVar25;
  uint *puVar26;
  undefined1 (*pauVar27) [16];
  int ******ppppppiVar28;
  int ****ppppiVar29;
  uint *puVar30;
  int ****ppppiVar31;
  int *****pppppiVar32;
  int iVar33;
  int *piVar34;
  byte bVar35;
  undefined4 ******ppppppuVar36;
  uint uVar37;
  uint uVar38;
  int iVar39;
  uint uVar40;
  undefined8 uVar41;
  double dVar42;
  undefined8 uVar43;
  undefined1 auVar44 [16];
  int ****ppppiVar45;
  uint uVar46;
  int iVar47;
  longlong *******ppppppplStack_2ec;
  uint uStack_2e8;
  undefined4 uStack_2e4;
  undefined1 auStack_2e0 [16];
  undefined8 uStack_2d0;
  undefined1 auStack_2c8 [16];
  undefined1 auStack_2b8 [16];
  undefined8 uStack_2a8;
  undefined8 uStack_2a0;
  undefined8 uStack_298;
  undefined8 uStack_290;
  undefined8 uStack_288;
  undefined8 uStack_280;
  undefined8 uStack_278;
  undefined8 uStack_270;
  undefined8 uStack_268;
  undefined8 uStack_260;
  undefined1 auStack_258 [16];
  undefined1 auStack_248 [16];
  undefined1 auStack_238 [16];
  undefined8 uStack_228;
  undefined1 auStack_220 [16];
  undefined1 auStack_210 [16];
  undefined8 uStack_200;
  undefined8 uStack_1f8;
  undefined1 auStack_1f0 [16];
  undefined1 auStack_1e0 [16];
  undefined8 uStack_1d0;
  undefined8 uStack_1c8;
  undefined1 auStack_1c0 [16];
  undefined1 auStack_1b0 [16];
  undefined8 uStack_1a0;
  undefined1 auStack_198 [16];
  undefined1 auStack_188 [16];
  undefined1 auStack_178 [16];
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
  undefined8 uStack_120;
  undefined8 uStack_118;
  int iStack_110;
  int iStack_10c;
  int iStack_108;
  int iStack_104;
  int iStack_100;
  int iStack_fc;
  int iStack_f8;
  int iStack_f4;
  undefined1 auStack_f0 [16];
  int *****pppppiStack_e0;
  undefined4 *******pppppppuStack_dc;
  int ****ppppiStack_d8;
  undefined4 uStack_d4;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  int iStack_c0;
  int iStack_bc;
  int iStack_b8;
  int iStack_b4;
  int iStack_b0;
  int iStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  int iStack_90;
  int iStack_8c;
  int iStack_88;
  int iStack_84;
  int iStack_80;
  int iStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined8 uStack_70;
  undefined8 uStack_68;
  int iStack_60;
  int iStack_5c;
  int iStack_58;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  int *******pppppppiStack_40;
  int *****pppppiStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  uint uStack_30;
  int *piStack_2c;
  undefined4 uStack_28;
  int *piStack_24;
  int *piStack_20;
  int *piStack_1c;
  undefined8 uStack_10;
  undefined4 uStack_8;
  int ******ppppppiStack_4;
  
  uVar9 = CONCAT44(in_register_20000024,param3);
  uVar43 = CONCAT44(in_register_20000014,param2);
  iVar10 = *(int *)(param2 + 4);
  if (-1 < *(char *)(param2 + 0xb)) {
    iVar10 = (int)*(char *)(param2 + 0xb);
  }
  if ((iVar10 != 0) || (param1_00 = *(uint **)(param1 + 0xc), param1_00 == (uint *)0x0)) {
    uVar43 = CONCAT44(in_register_20000014,param2);
    iVar10 = unnamed_function_169(param1 + 0x14,param2);
    if (iVar10 == 0) {
      return;
    }
    param1_00 = *(uint **)(iVar10 + 0x14);
    if (param1_00 == (uint *)0x0) {
      return;
    }
  }
  puVar16 = (undefined4 *)0x1c0b84;
  if (*param3 == '\x05') {
    puVar16 = *(undefined4 **)(param3 + 0x20);
  }
  if (puVar16[1] != 0) {
    param1_01 = (int *)*puVar16;
    piVar24 = param1_01 + puVar16[1] * 0xe;
    puVar25 = param1_00 + 0x7a;
    puVar26 = param1_00 + 0x9f;
    pauVar27 = (undefined1 (*) [16])(param1_00 + 0x42);
    do {
      uVar20 = (undefined4)((ulonglong)uVar9 >> 0x20);
      uVar17 = (undefined4)((ulonglong)uVar43 >> 0x20);
      pauVar15 = (undefined1 (*) [16])(param1_01 + 4);
      bVar1 = -1 < *(char *)((int)param1_01 + 0xb);
      iVar10 = param1_01[1];
      if (bVar1) {
        iVar10 = (int)*(char *)((int)param1_01 + 0xb);
      }
      if (iVar10 == 1) {
        piVar8 = (int *)*param1_01;
        if (bVar1) {
          piVar8 = param1_01;
        }
        cVar23 = (char)*piVar8;
        if (cVar23 == 'h') {
          uVar41 = *(undefined8 *)(param1_01 + 6);
          if (1 < (byte)((char)param1_01[4] - 1U)) {
            uVar41 = 0;
          }
          *(undefined8 *)(param1_00 + 0xc) = uVar41;
        }
        else if (((((cVar23 == 'i') || (cVar23 == 'j')) || (cVar23 == 'k')) ||
                 ((cVar23 == 'l' || (cVar23 == 'm')))) ||
                ((((cVar23 == 'n' || ((cVar23 == 'o' || (cVar23 == 'p')))) || (cVar23 == 'q')) ||
                 ((((cVar23 == 'r' || (cVar23 == 's')) || (cVar23 == 't')) ||
                  ((cVar23 == 'u' || (cVar23 == 'v')))))))) {
code_r0x80bcfc90:
          iVar10 = unnamed_function_677(param1_01,0x132795);
          if (iVar10 == 0) {
            uVar43 = CONCAT44(uVar17,0x132c37);
            iVar10 = unnamed_function_677(param1_01,0x132c37);
            if (iVar10 == 0) {
              uVar43 = CONCAT44((int)((ulonglong)uVar43 >> 0x20),0x12eef6);
              iVar10 = unnamed_function_677(param1_01,0x12eef6);
              if (iVar10 == 0) {
                uVar43 = CONCAT44((int)((ulonglong)uVar43 >> 0x20),0x131aa8);
                iVar10 = unnamed_function_677(param1_01,0x131aa8);
                uVar17 = (undefined4)((ulonglong)uVar43 >> 0x20);
                if (iVar10 == 0) {
                  iVar10 = unnamed_function_677(param1_01,0x13ba9a);
                  if (iVar10 == 0) {
                    uVar43 = CONCAT44(uVar17,0x12e198);
                    iVar10 = unnamed_function_677(param1_01,0x12e198);
                    if (iVar10 == 0) {
                      uVar43 = CONCAT44((int)((ulonglong)uVar43 >> 0x20),0x132900);
                      iVar10 = unnamed_function_677(param1_01,0x132900);
                      if (iVar10 == 0) {
                        uVar17 = (undefined4)((ulonglong)uVar43 >> 0x20);
                        iVar10 = unnamed_function_677(param1_01,0x137168);
                        uVar20 = (undefined4)((ulonglong)uVar9 >> 0x20);
                        if (iVar10 == 0) {
                          uVar43 = CONCAT44(uVar17,0x138c4c);
                          iVar10 = unnamed_function_677(param1_01,0x138c4c);
                          if (iVar10 == 0) {
                            uVar43 = CONCAT44((int)((ulonglong)uVar43 >> 0x20),0x1428a6);
                            iVar10 = unnamed_function_677(param1_01,0x1428a6);
                            if (iVar10 == 0) {
                              uVar17 = (undefined4)((ulonglong)uVar43 >> 0x20);
                              iVar10 = unnamed_function_677(param1_01,0x140c0b);
                              if (iVar10 == 0) {
                                uVar43 = CONCAT44(uVar17,0x147e89);
                                iVar10 = unnamed_function_677(param1_01,0x147e89);
                                if (iVar10 == 0) {
                                  uVar43 = CONCAT44((int)((ulonglong)uVar43 >> 0x20),0x1336c1);
                                  iVar10 = unnamed_function_677(param1_01,0x1336c1);
                                  uVar17 = (undefined4)((ulonglong)uVar43 >> 0x20);
                                  if (iVar10 == 0) {
                                    uVar43 = CONCAT44(uVar17,0x143d1f);
                                    iVar10 = unnamed_function_677(param1_01,0x143d1f);
                                    if (iVar10 == 0) {
                                      uVar17 = (undefined4)((ulonglong)uVar43 >> 0x20);
                                      iVar10 = unnamed_function_677(param1_01,0x133629);
                                      uVar20 = (undefined4)((ulonglong)uVar9 >> 0x20);
                                      if (iVar10 == 0) {
                                        uVar43 = CONCAT44(uVar17,0x13838f);
                                        iVar10 = unnamed_function_677(param1_01,0x13838f);
                                        if (iVar10 == 0) {
                                          uVar17 = (undefined4)((ulonglong)uVar43 >> 0x20);
                                          iVar10 = unnamed_function_677(param1_01,0x12fb87);
                                          if (iVar10 == 0) {
                                            iVar10 = unnamed_function_677(param1_01,0x13bac2);
                                            uVar20 = (undefined4)((ulonglong)uVar9 >> 0x20);
                                            if (iVar10 == 0) {
                                              uVar43 = CONCAT44(uVar17,0x1415a1);
                                              iVar10 = unnamed_function_677(param1_01,0x1415a1);
                                              if (iVar10 == 0) {
                                                uVar43 = CONCAT44((int)((ulonglong)uVar43 >> 0x20),
                                                                  0x13ab81);
                                                iVar10 = unnamed_function_677(param1_01,0x13ab81);
                                                if (iVar10 != 0) {
                                                  uVar17 = (undefined4)((ulonglong)uVar43 >> 0x20);
                                                  pcVar22 = (char *)unnamed_function_7012
                                                                              (pauVar15,0);
                                                  uVar43 = *(undefined8 *)(pcVar22 + 8);
                                                  if (1 < (byte)(*pcVar22 - 1U)) {
                                                    uVar43 = 0;
                                                  }
                                                  *(undefined8 *)(param1_00 + 0xa2) = uVar43;
                                                  uVar43 = CONCAT44(uVar17,1);
                                                  pcVar22 = (char *)unnamed_function_7012
                                                                              (pauVar15,1);
                                                  uVar41 = *(undefined8 *)(pcVar22 + 8);
                                                  if (1 < (byte)(*pcVar22 - 1U)) {
                                                    uVar41 = 0x3ff0000000000000;
                                                  }
                                                  *(undefined8 *)(param1_00 + 0xa4) = uVar41;
                                                }
                                              }
                                              else {
                                                param1_00[0xa7] = 0;
                                                if ((char)*(int *)*pauVar15 == '\x04') {
                                                  iVar10 = unnamed_function_7011(pauVar15);
                                                  uVar17 = (undefined4)((ulonglong)uVar9 >> 0x20);
                                                  if (iVar10 == 2) {
                                                    uVar20 = (undefined4)((ulonglong)uVar43 >> 0x20)
                                                    ;
                                                    uVar21 = unnamed_function_7012(pauVar15,0);
                                                    auStack_188 = ZEXT816(0);
                                                    auStack_238 = ZEXT816(0);
                                                    unnamed_function_11191
                                                              (&pppppppiStack_40,uVar21,auStack_238)
                                                    ;
                                                    unnamed_function_11247
                                                              (param1_00 + 0xa6,&pppppppiStack_40);
                                                    uVar21 = unnamed_function_7012(pauVar15,1);
                                                    auStack_198 = ZEXT816(0);
                                                    auStack_248 = ZEXT816(0);
                                                    uVar9 = CONCAT44(uVar17,auStack_248);
                                                    unnamed_function_11191
                                                              (&pppppppiStack_40,uVar21,auStack_248)
                                                    ;
                                                    uVar43 = CONCAT44(uVar20,&pppppppiStack_40);
                                                    unnamed_function_11247
                                                              (param1_00 + 0xa6,&pppppppiStack_40);
                                                  }
                                                }
                                              }
                                            }
                                            else {
                                              if ((char)*(int *)*pauVar15 == '\x03') {
                                                iVar10 = 0x1c0b90;
                                                if ((char)*(int *)*pauVar15 == '\x03') {
                                                  iVar10 = param1_01[8];
                                                }
                                                uVar43 = CONCAT44(uVar17,iVar10);
                                                unnamed_function_11190(&uStack_10,iVar10);
                                                uVar20 = (undefined4)((ulonglong)uVar9 >> 0x20);
                                                uVar17 = (undefined4)((ulonglong)uVar43 >> 0x20);
                                                (*pauVar27)[0] = 1;
                                                if (uStack_10._4_4_ == 0) goto code_r0x80bd07d4;
                                                auVar44 = *(undefined1 (*) [16])uStack_10;
                                                pppppppiStack_40 = auVar44._0_4_;
                                                pppppiStack_3c = auVar44._4_4_;
                                                uStack_38 = auVar44._8_4_;
                                                uStack_34 = auVar44._12_4_;
                                              }
                                              else {
                                                (*pauVar27)[0] = 1;
                                                uStack_8 = (undefined4 ******)0x0;
                                                uStack_10 = 0;
code_r0x80bd07d4:
                                                auStack_178 = ZEXT816(0);
                                                auStack_258 = ZEXT816(0);
                                                uVar43 = CONCAT44(uVar17,pauVar15);
                                                uVar9 = CONCAT44(uVar20,auStack_258);
                                                unnamed_function_11191
                                                          (&pppppppiStack_40,pauVar15,auStack_258);
                                              }
                                              auVar5._4_4_ = pppppiStack_3c;
                                              auVar5._0_4_ = pppppppiStack_40;
                                              auVar5._8_4_ = uStack_38;
                                              auVar5._12_4_ = uStack_34;
                                              *(undefined1 (*) [16])(param1_00 + 0x43) = auVar5;
                                              if (uStack_10._4_4_ < 2) {
                                                uStack_38 = (byte *)0x0;
                                                pppppppiStack_40 = (int *******)0x0;
                                                pppppiStack_3c = (int *****)0x0;
                                              }
                                              else {
                                                uVar43 = CONCAT44((int)((ulonglong)uVar43 >> 0x20),
                                                                  &uStack_10);
                                                unnamed_function_11246(&pppppppiStack_40,&uStack_10)
                                                ;
                                              }
                                              if (*puVar26 != 0) {
                                                param1_00[0xa0] = 0;
                                                unnamed_function_14769(*puVar26);
                                                param1_00[0xa1] = 0;
                                                puVar26[0] = 0;
                                                puVar26[1] = 0;
                                              }
                                              param1_00[0xa1] = (uint)uStack_38;
                                              *(ulonglong *)puVar26 =
                                                   CONCAT44(pppppiStack_3c,pppppppiStack_40);
                                              uStack_38 = (byte *)0x0;
                                              pppppppiStack_40 = (int *******)0x0;
                                              pppppiStack_3c = (int *****)0x0;
                                              uStack_38 = (byte *)0x0;
                                              pppppiStack_3c = (int *****)0x0;
                                              pppppppiStack_40 = (int *******)0x0;
                                              iVar10 = (int)(undefined1 (*) [16])uStack_10;
                                              if ((undefined1 (*) [16])uStack_10 !=
                                                  (undefined1 (*) [16])0x0) {
                                                uStack_10 = uStack_10 & 0xffffffff;
                                                unnamed_function_14769(iVar10);
                                              }
                                            }
                                          }
                                          else {
                                            uVar43 = CONCAT44(uVar17,pauVar15);
                                            unnamed_function_11193(&pppppppiStack_40,pauVar15);
                                            if (*puVar25 != 0) {
                                              param1_00[0x7b] = 0;
                                              unnamed_function_14769(*puVar25);
                                              param1_00[0x7c] = 0;
                                              puVar25[0] = 0;
                                              puVar25[1] = 0;
                                            }
                                            param1_00[0x7c] = (uint)uStack_38;
                                            *(ulonglong *)puVar25 =
                                                 CONCAT44(pppppiStack_3c,pppppppiStack_40);
                                            uStack_38 = (byte *)0x0;
                                            pppppppiStack_40 = (int *******)0x0;
                                            pppppiStack_3c = (int *****)0x0;
                                            uStack_38 = (byte *)0x0;
                                            pppppiStack_3c = (int *****)0x0;
                                            pppppppiStack_40 = (int *******)0x0;
                                            if (-1 < *(char *)((int)param1_00 + 0x4ef))
                                            goto code_r0x80bd075d;
                                            *(undefined1 *)param1_00[0x139] = 0;
                                            param1_00[0x13a] = 0;
                                          }
                                        }
                                        else {
                                          piVar8 = (int *)0x0;
                                          piVar34 = (int *)param1_00[200];
                                          if (piVar34 != (int *)0x0) {
                                            uVar17 = (**(code **)((ulonglong)*(uint *)(*piVar34 + 8)
                                                                 * 4))(piVar34);
                                            uVar18 = unnamed_function_14745(uVar17);
                                            if (0x7fffffee < uVar18) {
                                              unnamed_function_209();
                                              do {
                                                halt_trap();
                                              } while( true );
                                            }
                                            if (uVar18 < 0xb) {
                                              uStack_2e4 = CONCAT13((char)uVar18,
                                                                    (undefined3)uStack_2e4);
                                              ppppppplVar19 = (longlong *******)&ppppppplStack_2ec;
                                            }
                                            else {
                                              ppppppplVar19 =
                                                   (longlong *******)
                                                   export::_Znwm((uVar18 & 0x7ffffff0) + 0x10);
                                              uStack_2e4 = (uVar18 & 0x7ffffff0) + 0x80000010;
                                              uStack_2e8 = uVar18;
                                              ppppppplStack_2ec = ppppppplVar19;
                                            }
                                            if (uVar18 != 0) {
                                              memory_copy(0,0,uVar18,uVar17,ppppppplVar19);
                                            }
                                            *(undefined1 *)(uVar18 + (int)ppppppplVar19) = 0;
                                            bVar1 = true;
                                            uVar40 = (uint)uStack_2e4._3_1_;
                                            uVar18 = uStack_2e8;
                                            if (-1 < (int)uVar40) {
                                              uVar18 = uVar40;
                                            }
                                            if (uVar18 == 9) {
                                              ppppppplVar19 = ppppppplStack_2ec;
                                              if (-1 < (int)uVar40) {
                                                ppppppplVar19 = (longlong *******)&ppppppplStack_2ec
                                                ;
                                              }
                                              bVar1 = *(longlong *)ppppppplVar19 !=
                                                      0x61626c6c6f726373 ||
                                                      *(char *)(ppppppplVar19 + 2) != 'r';
                                            }
                                            if ((int)uVar40 < 0) {
                                              unnamed_function_14769(ppppppplStack_2ec);
                                            }
                                            piVar8 = (int *)0x0;
                                            if (!bVar1) {
                                              piVar8 = (int *)(param1_00[200] + 8);
                                            }
                                          }
                                          if (piVar8 != (int *)0x0) {
                                            uStack_124 = 4;
                                            uStack_128 = 0x13393e;
                                            uStack_260 = 0x40013393e;
                                            uVar17 = (undefined4)((ulonglong)uVar43 >> 0x20);
                                            iVar10 = unnamed_function_7015(pauVar15,&uStack_260);
                                            if (iVar10 != 0) {
                                              uStack_12c = 4;
                                              uStack_130 = 0x13393e;
                                              uStack_268 = 0x40013393e;
                                              uVar20 = unnamed_function_7014(pauVar15,&uStack_268);
                                              unnamed_function_11277(&pppppppiStack_40,uVar20);
                                              unnamed_function_10984(piVar8,&pppppppiStack_40);
                                            }
                                            uStack_134 = 6;
                                            uStack_138 = 0x13ab32;
                                            uStack_270 = 0x60013ab32;
                                            iVar10 = unnamed_function_7015(pauVar15,&uStack_270);
                                            if (iVar10 != 0) {
                                              uStack_13c = 6;
                                              uStack_140 = 0x13ab32;
                                              uStack_278 = 0x60013ab32;
                                              uVar20 = unnamed_function_7014(pauVar15,&uStack_278);
                                              uVar20 = unnamed_function_7010(uVar20);
                                              *(char *)(piVar8 + 0x1a) = (char)uVar20;
                                            }
                                            uStack_144 = 7;
                                            uStack_148 = 0x131e0a;
                                            uStack_280 = 0x700131e0a;
                                            iVar10 = unnamed_function_7015(pauVar15,&uStack_280);
                                            if (iVar10 != 0) {
                                              uStack_14c = 7;
                                              uStack_150 = 0x131e0a;
                                              uStack_288 = 0x700131e0a;
                                              pcVar22 = (char *)unnamed_function_7014
                                                                          (pauVar15,&uStack_288);
                                              dVar42 = *(double *)(pcVar22 + 8);
                                              if (1 < (byte)(*pcVar22 - 1U)) {
                                                dVar42 = 0.0;
                                              }
                                              unnamed_function_10983(piVar8,dVar42);
                                              uVar17 = (undefined4)((ulonglong)dVar42 >> 0x20);
                                            }
                                            uStack_154 = 5;
                                            uStack_158 = 0x14147f;
                                            uStack_290 = 0x50014147f;
                                            iVar10 = unnamed_function_7015(pauVar15,&uStack_290);
                                            if (iVar10 != 0) {
                                              uStack_15c = 5;
                                              uStack_160 = 0x14147f;
                                              uStack_298 = 0x50014147f;
                                              pcVar22 = (char *)unnamed_function_7014
                                                                          (pauVar15,&uStack_298);
                                              dVar42 = *(double *)(pcVar22 + 8);
                                              if (1 < (byte)(*pcVar22 - 1U)) {
                                                dVar42 = 0.0;
                                              }
                                              unnamed_function_10982(piVar8,dVar42);
                                              uVar17 = (undefined4)((ulonglong)dVar42 >> 0x20);
                                            }
                                            uStack_164 = 6;
                                            uStack_168 = 0x13ab32;
                                            uStack_2a0 = 0x60013ab32;
                                            uVar43 = CONCAT44(uVar17,&uStack_2a0);
                                            iVar10 = unnamed_function_7015(pauVar15,&uStack_2a0);
                                            if (iVar10 != 0) {
                                              if (0.0 < *(double *)(piVar8 + 8)) {
                                                bVar35 = *(byte *)(piVar8 + 0x1a) ^ 1;
                                              }
                                              else {
                                                bVar35 = 0;
                                              }
                                              *(byte *)(*piVar8 + 0x90) = bVar35 & 1;
                                            }
                                          }
                                        }
                                      }
                                      else {
                                        puVar16 = (undefined4 *)
                                                  unnamed_function_547(&uStack_10,0x174302);
                                        uVar43 = CONCAT44(uVar17,pauVar15);
                                        uVar9 = CONCAT44(uVar20,puVar16);
                                        unnamed_function_2287(&pppppppiStack_40,pauVar15,puVar16);
                                        if (*(char *)((int)param1_00 + 0x367) < '\0') {
                                          unnamed_function_14769(param1_00[0xd7]);
                                        }
                                        param1_00[0xd9] = (uint)uStack_38;
                                        *(ulonglong *)(param1_00 + 0xd7) =
                                             CONCAT44(pppppiStack_3c,pppppppiStack_40);
                                        uStack_38 = (byte *)((uint)uStack_38 & 0xffffff);
                                        pppppppiStack_40 =
                                             (int *******)((uint)pppppppiStack_40 & 0xffffff00);
                                        if ((int)uStack_8 < 0) {
                                          unnamed_function_14769(*puVar16);
                                        }
                                      }
                                    }
                                    else {
                                      piVar8 = (int *)0x1c0b84;
                                      if ((char)*(int *)*pauVar15 == '\x05') {
                                        piVar8 = (int *)param1_01[0xc];
                                      }
                                      iVar10 = piVar8[1];
                                      if (iVar10 != 0) {
                                        iVar33 = *piVar8;
                                        iVar39 = 0;
                                        do {
                                          piVar8 = (int *)(iVar39 + iVar33);
                                          uStack_120 = SUB168(*(undefined1 (*) [16])(piVar8 + 4),0);
                                          uStack_118 = SUB168(*(undefined1 (*) [16])(piVar8 + 4),8);
                                          iStack_110 = piVar8[8];
                                          iStack_10c = piVar8[9];
                                          iVar47 = (int)*(char *)((int)piVar8 + 0xb);
                                          iStack_f4 = piVar8[1];
                                          if (-1 < iVar47) {
                                            iStack_f4 = iVar47;
                                          }
                                          iStack_f8 = *piVar8;
                                          if (-1 < iVar47) {
                                            iStack_f8 = (int)piVar8;
                                          }
                                          if (iStack_10c != 0) {
                                            *(int *)(iStack_10c + 4) = *(int *)(iStack_10c + 4) + 1;
                                          }
                                          iStack_108 = piVar8[10];
                                          iStack_104 = piVar8[0xb];
                                          uVar41 = *(undefined8 *)(piVar8 + 10);
                                          if (iStack_104 != 0) {
                                            *(int *)(iStack_104 + 4) = *(int *)(iStack_104 + 4) + 1;
                                          }
                                          iStack_100 = piVar8[0xc];
                                          iStack_fc = piVar8[0xd];
                                          if (iStack_fc != 0) {
                                            *(int *)(iStack_fc + 4) = *(int *)(iStack_fc + 4) + 1;
                                          }
                                          uStack_2a8 = CONCAT44(iStack_f4,iStack_f8);
                                          uStack_2d0 = uStack_120;
                                          auStack_2c8._8_4_ = iStack_110;
                                          auStack_2c8._0_8_ = uStack_118;
                                          auStack_2c8._12_4_ = iStack_10c;
                                          auStack_2b8._8_4_ = iStack_100;
                                          auStack_2b8._0_8_ = uVar41;
                                          auStack_2b8._12_4_ = iStack_fc;
                                          uVar43 = CONCAT44((int)((ulonglong)uVar43 >> 0x20),
                                                            &uStack_2a8);
                                          uVar9 = CONCAT44((int)((ulonglong)uVar9 >> 0x20),
                                                           &uStack_2d0);
                                          unnamed_function_7016
                                                    (param1_00 + 0xb0,&uStack_2a8,&uStack_2d0);
                                          iVar39 = iVar39 + 0x38;
                                        } while (iVar10 * 0x38 != iVar39);
                                      }
                                      unnamed_function_11196(param1_00);
                                    }
                                  }
                                  else {
                                    piVar8 = (int *)param1_00[200];
                                    if (piVar8 != (int *)0x0) {
                                      uVar43 = CONCAT44(uVar17,param1_00);
                                      uVar9 = CONCAT44((int)((ulonglong)uVar9 >> 0x20),pauVar15);
                                      (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))
                                                (piVar8,uVar43,uVar9);
                                    }
                                  }
                                }
                                else {
                                  piVar8 = piRam001f3e04;
                                  if (cRam001f3e10 == '\0') {
                                    piRam001f3e04 = (int *)0x1f3e08;
                                    uRam001f3e08 = 0;
                                    unnamed_function_14685(0x2e6c);
                                    cRam001f3e10 = '\x01';
                                    piVar8 = piRam001f3e04;
                                  }
                                  while (iVar10 = 0, piVar8 != (int *)0x1f3e08) {
                                    iVar10 = piVar8[7];
                                    uVar18 = *(uint *)(iVar10 + 0x2c);
                                    if ((uVar18 != 0) && (*(int *)(iVar10 + 0x34) != 0)) {
                                      uVar37 = *param1_00;
                                      uVar40 = uVar37 & uVar18 - 1;
                                      uVar46 = popcnt(uVar18);
                                      if ((1 < uVar46) && (uVar40 = uVar37, uVar18 <= uVar37)) {
                                        uVar40 = uVar37 % uVar18;
                                      }
                                      piVar34 = *(int **)(*(int *)(iVar10 + 0x28) + uVar40 * 4);
                                      if ((piVar34 != (int *)0x0) &&
                                         (piVar34 = (int *)*piVar34, piVar34 != (int *)0x0)) {
                                        do {
                                          uVar38 = piVar34[1];
                                          if (uVar37 == uVar38) {
                                            if (piVar34[2] == uVar37) {
                                              iVar10 = piVar34[3];
                                              goto code_r0x80bd014c;
                                            }
                                          }
                                          else {
                                            if (1 < uVar46) {
                                              if (uVar18 <= uVar38) {
                                                uVar38 = uVar38 % uVar18;
                                              }
                                            }
                                            else {
                                              uVar38 = uVar38 & uVar18 - 1;
                                            }
                                            if (uVar38 != uVar40) break;
                                          }
                                          piVar34 = (int *)*piVar34;
                                        } while (piVar34 != (int *)0x0);
                                      }
                                    }
                                    piVar34 = piVar8;
                                    piVar7 = (int *)piVar8[1];
                                    if ((int *)piVar8[1] == (int *)0x0) {
                                      do {
                                        piVar8 = (int *)piVar34[2];
                                        bVar1 = piVar34 != (int *)*piVar8;
                                        piVar34 = piVar8;
                                      } while (bVar1);
                                    }
                                    else {
                                      do {
                                        piVar8 = piVar7;
                                        piVar7 = (int *)*piVar8;
                                      } while ((int *)*piVar8 != (int *)0x0);
                                    }
                                  }
code_r0x80bd014c:
                                  if (iVar10 != 0) {
                                    uVar43 = CONCAT44((int)((ulonglong)uVar43 >> 0x20),pauVar15);
                                    unnamed_function_8926(iVar10,pauVar15);
                                  }
                                }
                              }
                              else {
                                uVar43 = CONCAT44(uVar17,param1_00 + 0xe0);
                                unnamed_function_11201(pauVar15,param1_00 + 0xe0);
                              }
                            }
                            else {
                              uVar17 = unnamed_function_7010(pauVar15);
                              *(char *)((int)param1_00 + 0x2aa) = (char)uVar17;
                            }
                          }
                          else {
                            uVar17 = unnamed_function_7010(pauVar15);
                            *(char *)(param1_00 + 0x40) = (char)uVar17;
                          }
                        }
                        else {
                          puVar16 = (undefined4 *)unnamed_function_547(&uStack_10,0x174302);
                          uVar43 = CONCAT44(uVar17,pauVar15);
                          uVar9 = CONCAT44(uVar20,puVar16);
                          unnamed_function_2287(&pppppppiStack_40,pauVar15,puVar16);
                          if (*(char *)((int)param1_00 + 699) < '\0') {
                            unnamed_function_14769(param1_00[0xac]);
                          }
                          param1_00[0xae] = (uint)uStack_38;
                          *(ulonglong *)(param1_00 + 0xac) =
                               CONCAT44(pppppiStack_3c,pppppppiStack_40);
                          uStack_38 = (byte *)((uint)uStack_38 & 0xffffff);
                          pppppppiStack_40 = (int *******)((uint)pppppppiStack_40 & 0xffffff00);
                          if ((int)uStack_8 < 0) {
                            unnamed_function_14769(*puVar16);
                          }
                        }
                      }
                      else {
                        uVar17 = unnamed_function_7010(pauVar15);
                        *(char *)(param1_00 + 0xaa) = (char)uVar17;
                      }
                    }
                    else {
                      uVar18 = (uint)(longlong)*(double *)(param1_01 + 6);
                      if (1 < (byte)((char)param1_01[4] - 1U)) {
                        uVar18 = 0;
                      }
                      param1_00[0x41] = uVar18;
                    }
                  }
                  else {
                    uVar43 = CONCAT44(uVar17,pauVar15);
                    unnamed_function_11192(&pppppppiStack_40,pauVar15);
                    param1_00[0x46] = uStack_30;
                    auVar4._4_4_ = pppppiStack_3c;
                    auVar4._0_4_ = pppppppiStack_40;
                    auVar4._8_4_ = uStack_38;
                    auVar4._12_4_ = uStack_34;
                    *pauVar27 = auVar4;
                    if (param1_00[0x47] != 0) {
                      param1_00[0x48] = 0;
                      unnamed_function_14769(param1_00[0x47]);
                      param1_00[0x49] = 0;
                      param1_00[0x47] = 0;
                      param1_00[0x48] = 0;
                    }
                    param1_00[0x49] = (uint)piStack_24;
                    *(ulonglong *)(param1_00 + 0x47) = CONCAT44(uStack_28,piStack_2c);
                    *(ulonglong *)(param1_00 + 0x4a) = CONCAT44(piStack_1c,piStack_20);
                    piStack_24 = (int *)0x0;
                    piStack_2c = (int *)0x0;
                    uStack_28 = 0;
                  }
                }
                else {
                  if ((char)*(int *)*pauVar15 == '\0') {
                    pppppppiStack_40 = (int *******)0x3f800000;
                    pppppiStack_3c = (int *****)0x3f800000;
                    uStack_38 = (byte *)0x3f800000;
                    uStack_34 = 0x3f800000;
                  }
                  else {
                    auStack_2e0._8_8_ = 0x3f8000003f800000;
                    auStack_2e0._0_8_ = 0x3f8000003f800000;
                    auStack_f0._8_8_ = 0x3f8000003f800000;
                    auStack_f0._0_8_ = 0x3f8000003f800000;
                    uVar43 = CONCAT44(uVar17,pauVar15);
                    uVar9 = CONCAT44((int)((ulonglong)uVar9 >> 0x20),auStack_2e0);
                    unnamed_function_11191(&pppppppiStack_40,pauVar15,auStack_2e0);
                  }
                  auVar3._4_4_ = pppppiStack_3c;
                  auVar3._0_4_ = pppppppiStack_40;
                  auVar3._8_4_ = uStack_38;
                  auVar3._12_4_ = uStack_34;
                  *(undefined1 (*) [16])(param1_00 + 0x28) = auVar3;
                }
              }
              else {
                uVar41 = *(undefined8 *)(param1_01 + 6);
                if (1 < (byte)((char)param1_01[4] - 1U)) {
                  uVar41 = 0;
                }
                *(undefined8 *)(param1_00 + 0x2e) = uVar41;
              }
            }
            else {
              uVar41 = *(undefined8 *)(param1_01 + 6);
              if (1 < (byte)((char)param1_01[4] - 1U)) {
                uVar41 = 0x3ff0000000000000;
              }
              *(undefined8 *)(param1_00 + 0x2c) = uVar41;
            }
          }
          else {
            pcVar22 = (char *)unnamed_function_7012(pauVar15,0);
            uVar43 = *(undefined8 *)(pcVar22 + 8);
            if (1 < (byte)(*pcVar22 - 1U)) {
              uVar43 = 0;
            }
            *(undefined8 *)(param1_00 + 0xce) = uVar43;
            pcVar22 = (char *)unnamed_function_7012(pauVar15,1);
            uVar43 = *(undefined8 *)(pcVar22 + 8);
            if (1 < (byte)(*pcVar22 - 1U)) {
              uVar43 = 0;
            }
            *(undefined8 *)(param1_00 + 0xd0) = uVar43;
            pcVar22 = (char *)unnamed_function_7012(pauVar15,2);
            uVar43 = *(undefined8 *)(pcVar22 + 8);
            if (1 < (byte)(*pcVar22 - 1U)) {
              uVar43 = 0x3ff0000000000000;
            }
            *(undefined8 *)(param1_00 + 0xd2) = uVar43;
            uVar43 = CONCAT44(uVar17,3);
            pcVar22 = (char *)unnamed_function_7012(pauVar15,3);
            uVar41 = *(undefined8 *)(pcVar22 + 8);
            if (1 < (byte)(*pcVar22 - 1U)) {
              uVar41 = 0;
            }
            *(undefined8 *)(param1_00 + 0xd4) = uVar41;
          }
        }
        else if (cVar23 == 'w') {
          uVar41 = *(undefined8 *)(param1_01 + 6);
          if (1 < (byte)((char)param1_01[4] - 1U)) {
            uVar41 = 0;
          }
          *(undefined8 *)(param1_00 + 10) = uVar41;
        }
        else if (cVar23 == 'x') {
          uVar41 = *(undefined8 *)(param1_01 + 6);
          if (1 < (byte)((char)param1_01[4] - 1U)) {
            uVar41 = 0;
          }
          *(undefined8 *)*(undefined1 (*) [16])(param1_00 + 6) = uVar41;
        }
        else {
          if (cVar23 != 'y') goto code_r0x80bcfc90;
          uVar41 = *(undefined8 *)(param1_01 + 6);
          if (1 < (byte)((char)param1_01[4] - 1U)) {
            uVar41 = 0;
          }
          *(undefined8 *)(param1_00 + 8) = uVar41;
        }
      }
      else if (iVar10 == 2) {
        piVar8 = (int *)*param1_01;
        if (bVar1) {
          piVar8 = param1_01;
        }
        if ((short)*piVar8 == 0x7874) {
          uVar41 = *(undefined8 *)(param1_01 + 6);
          if (1 < (byte)((char)param1_01[4] - 1U)) {
            uVar41 = 0;
          }
          *(undefined8 *)(param1_00 + 0x30) = uVar41;
        }
        else {
          if ((short)*piVar8 != 0x7974) goto code_r0x80bcfc90;
          uVar41 = *(undefined8 *)(param1_01 + 6);
          if (1 < (byte)((char)param1_01[4] - 1U)) {
            uVar41 = 0;
          }
          *(undefined8 *)(param1_00 + 0x32) = uVar41;
        }
      }
      else if (iVar10 == 3) {
        piVar8 = (int *)*param1_01;
        if (bVar1) {
          piVar8 = param1_01;
        }
        if ((short)*piVar8 != 0x7261 || *(char *)((int)piVar8 + 2) != 't') goto code_r0x80bcfc90;
        uStack_8 = (undefined4 ******)((uint)uStack_8 & 0xffffff);
        uStack_10 = (ulonglong)uStack_10._1_7_ << 8;
        puVar13 = (undefined8 *)param1_01[8];
        if ((char)param1_01[4] != '\x03') {
          puVar13 = &uStack_10;
        }
        if (*(char *)((int)puVar13 + 0xb) < '\0') {
          uVar43 = CONCAT44(uVar17,*(undefined4 *)puVar13);
          uVar9 = CONCAT44(uVar20,*(undefined4 *)((int)puVar13 + 4));
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&pppppppiStack_40,*(undefined4 *)puVar13,*(undefined4 *)((int)puVar13 + 4));
        }
        else {
          uStack_38 = *(byte **)(puVar13 + 1);
          pppppppiStack_40 = (int *******)*puVar13;
          pppppiStack_3c = (int *****)((ulonglong)*puVar13 >> 0x20);
        }
        if (*(char *)((int)param1_00 + 0x223) < '\0') {
          unnamed_function_14769(param1_00[0x86]);
        }
        param1_00[0x88] = (uint)uStack_38;
        *(ulonglong *)(param1_00 + 0x86) = CONCAT44(pppppiStack_3c,pppppppiStack_40);
      }
      else if (iVar10 == 4) {
        piVar8 = (int *)*param1_01;
        if (bVar1) {
          piVar8 = param1_01;
        }
        if (*piVar8 == 0x79737562) {
          uVar17 = unnamed_function_7010(pauVar15);
          *(char *)((int)param1_00 + 0x39a) = (char)uVar17;
        }
        else if (*piVar8 == 0x74636572) {
          pppppppiVar12 = (int *******)&pppppppiStack_40;
          uVar43 = CONCAT44(uVar17,pauVar15);
          unnamed_function_11277(pppppppiVar12,pauVar15);
          auVar6._4_4_ = piStack_2c;
          auVar6._0_4_ = uStack_30;
          auVar6._8_4_ = uStack_28;
          auVar6._12_4_ = piStack_24;
          *(undefined1 (*) [16])(param1_00 + 10) = auVar6;
          auVar44._4_4_ = pppppiStack_3c;
          auVar44._0_4_ = pppppppiStack_40;
          auVar44._8_4_ = uStack_38;
          auVar44._12_4_ = uStack_34;
          *(undefined1 (*) [16])(param1_00 + 6) = auVar44;
          piVar8 = (int *)param1_00[200];
          if (piVar8 != (int *)0x0) {
            uVar17 = (**(code **)((ulonglong)*(uint *)(*piVar8 + 8) * 4))(piVar8);
            pppppiVar11 = (int *****)unnamed_function_14745(uVar17);
            if ((int *****)0x7fffffee < pppppiVar11) goto code_r0x80bd0a36;
            if (pppppiVar11 < (int *****)0xb) {
              uStack_38 = (byte *)CONCAT13((char)pppppiVar11,(undefined3)uStack_38);
            }
            else {
              pppppppiVar12 = (int *******)export::_Znwm(((uint)pppppiVar11 & 0x7ffffff0) + 0x10);
              uStack_38 = _type_ram_80000008.type_0.param_types +
                          ((uint)pppppiVar11 & 0x7ffffff0) + 1;
              pppppiStack_3c = pppppiVar11;
              pppppppiStack_40 = pppppppiVar12;
            }
            if (pppppiVar11 != (int *****)0x0) {
              memory_copy(0,0,pppppiVar11,uVar17,pppppppiVar12);
            }
            *(undefined1 *)((int)pppppiVar11 + (int)pppppppiVar12) = 0;
            pppppiVar32 = (int *****)(int)uStack_38._3_1_;
            pppppiVar11 = pppppiStack_3c;
            if (-1 < (int)pppppiVar32) {
              pppppiVar11 = pppppiVar32;
            }
            if (pppppiVar11 == (int *****)0x6) {
              pppppppiVar12 = pppppppiStack_40;
              if (-1 < (int)pppppiVar32) {
                pppppppiVar12 = (int *******)&pppppppiStack_40;
              }
              if (*pppppppiVar12 != (int ******)0x74747562 ||
                  *(short *)(pppppppiVar12 + 1) != 0x6e6f) goto code_r0x80bce9e4;
              bVar1 = true;
            }
            else {
code_r0x80bce9e4:
              uVar17 = (**(code **)((ulonglong)*(uint *)(*(int *)param1_00[200] + 8) * 4))
                                 ((int *)param1_00[200]);
              uVar18 = unnamed_function_14745(uVar17);
              if (0x7fffffee < uVar18) {
code_r0x80bd0a36:
                unnamed_function_209();
                do {
                  halt_trap();
                } while( true );
              }
              if (uVar18 < 0xb) {
                uStack_8 = (undefined4 ******)CONCAT13((char)uVar18,(undefined3)uStack_8);
                puVar13 = &uStack_10;
              }
              else {
                puVar13 = (undefined8 *)export::_Znwm((uVar18 & 0x7ffffff0) + 0x10);
                uStack_8 = (undefined4 ******)((uVar18 & 0x7ffffff0) + 0x80000010);
                uStack_10 = CONCAT44(uVar18,puVar13);
              }
              if (uVar18 != 0) {
                memory_copy(0,0,uVar18,uVar17,puVar13);
              }
              bVar1 = false;
              *(undefined1 *)((int)puVar13 + uVar18) = 0;
              iVar39 = (int)uStack_8._3_1_;
              iVar10 = uStack_10._4_4_;
              if (-1 < iVar39) {
                iVar10 = iVar39;
              }
              if (iVar10 == 6) {
                piVar8 = (int *)(undefined1 (*) [16])uStack_10;
                if (-1 < iVar39) {
                  piVar8 = (int *)&uStack_10;
                }
                bVar1 = *piVar8 == 0x65706572 && (short)piVar8[1] == 0x7461;
              }
              if (iVar39 < 0) {
                unnamed_function_14769((undefined1 (*) [16])uStack_10);
              }
            }
            if ((int)pppppiVar32 < 0) {
              unnamed_function_14769(pppppppiStack_40);
            }
            uVar20 = (undefined4)((ulonglong)uVar9 >> 0x20);
            uVar17 = (undefined4)((ulonglong)uVar43 >> 0x20);
            if (bVar1) {
              uStack_28 = 0;
              piStack_24 = (int *)0x0;
              uStack_38 = (byte *)0x0;
              uStack_34 = 0;
              uStack_30 = 0;
              piStack_2c = (int *)0x0;
              pppppppiStack_40 = (int *******)CONCAT31(pppppppiStack_40._1_3_,5);
              piStack_1c = (int *)export::_Znwm(0x18);
              piStack_1c[5] = 0;
              *piStack_1c = 0x174360;
              *(undefined1 (*) [16])(piStack_1c + 1) = ZEXT816(0);
              piStack_20 = piStack_1c + 3;
              uStack_44 = 4;
              uStack_48 = 0x13393e;
              iStack_60 = param1_01[8];
              iStack_5c = param1_01[9];
              uStack_70 = SUB168(*pauVar15,0);
              uStack_68 = SUB168(*pauVar15,8);
              if (iStack_5c != 0) {
                *(int *)(iStack_5c + 4) = *(int *)(iStack_5c + 4) + 1;
              }
              iStack_58 = param1_01[10];
              iStack_54 = param1_01[0xb];
              uVar43 = *(undefined8 *)(param1_01 + 10);
              if (iStack_54 != 0) {
                *(int *)(iStack_54 + 4) = *(int *)(iStack_54 + 4) + 1;
              }
              iStack_50 = param1_01[0xc];
              iStack_4c = param1_01[0xd];
              if (iStack_4c != 0) {
                *(int *)(iStack_4c + 4) = *(int *)(iStack_4c + 4) + 1;
              }
              uStack_200 = 0x40013393e;
              uStack_228 = uStack_70;
              auStack_220._8_4_ = iStack_60;
              auStack_220._0_8_ = uStack_68;
              auStack_220._12_4_ = iStack_5c;
              auStack_210._8_4_ = iStack_50;
              auStack_210._0_8_ = uVar43;
              auStack_210._12_4_ = iStack_4c;
              unnamed_function_7016(&pppppppiStack_40,&uStack_200,&uStack_228);
              uVar43 = CONCAT44(uVar17,param1_00);
              uVar9 = CONCAT44(uVar20,&pppppppiStack_40);
              (**(code **)((ulonglong)*(uint *)(*(int *)param1_00[200] + 0x10) * 4))
                        ((int *)param1_00[200],uVar43,uVar9);
              piVar8 = piStack_1c;
              if ((piStack_1c != (int *)0x0) &&
                 (iVar10 = piStack_1c[1], piStack_1c[1] = iVar10 + -1, iVar10 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
                iVar10 = piVar8[2];
                if ((iVar10 == 0) || (piVar8[2] = iVar10 + -1, iVar10 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
                }
              }
              piVar8 = piStack_24;
              if ((piStack_24 != (int *)0x0) &&
                 (iVar10 = piStack_24[1], piStack_24[1] = iVar10 + -1, iVar10 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
                iVar10 = piVar8[2];
                if ((iVar10 == 0) || (piVar8[2] = iVar10 + -1, iVar10 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
                }
              }
              piVar8 = piStack_2c;
              if ((piStack_2c != (int *)0x0) &&
                 (iVar10 = piStack_2c[1], piStack_2c[1] = iVar10 + -1, iVar10 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
                iVar10 = piVar8[2];
                if ((iVar10 == 0) || (piVar8[2] = iVar10 + -1, iVar10 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
                }
              }
            }
          }
        }
        else if (*piVar8 == 0x74786574) {
          if (param1_00[200] == 0) {
            uStack_8 = (undefined4 ******)((uint)uStack_8 & 0xffffff);
            uStack_10 = (ulonglong)uStack_10._1_7_ << 8;
            puVar13 = (undefined8 *)param1_01[8];
            if ((char)param1_01[4] != '\x03') {
              puVar13 = &uStack_10;
            }
            if (*(char *)((int)puVar13 + 0xb) < '\0') {
              uVar9 = CONCAT44(uVar20,*(undefined4 *)((int)puVar13 + 4));
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                        (&pppppppiStack_40,*(undefined4 *)puVar13,*(undefined4 *)((int)puVar13 + 4))
              ;
            }
            else {
              uStack_38 = *(byte **)(puVar13 + 1);
              pppppppiStack_40 = (int *******)*puVar13;
              pppppiStack_3c = (int *****)((ulonglong)*puVar13 >> 0x20);
            }
            uVar43 = CONCAT44(uVar17,&pppppppiStack_40);
            unnamed_function_10545(param1_00,&pppppppiStack_40);
            if ((int)uStack_38 < 0) {
              unnamed_function_14769(pppppppiStack_40);
            }
          }
          else {
            uStack_28 = 0;
            piStack_24 = (int *)0x0;
            uStack_38 = (byte *)0x0;
            uStack_34 = 0;
            uStack_30 = 0;
            piStack_2c = (int *)0x0;
            pppppppiStack_40 = (int *******)CONCAT31(pppppppiStack_40._1_3_,5);
            piStack_1c = (int *)export::_Znwm(0x18);
            piStack_1c[5] = 0;
            *piStack_1c = 0x174360;
            *(undefined1 (*) [16])(piStack_1c + 1) = ZEXT816(0);
            piStack_20 = piStack_1c + 3;
            uStack_74 = 4;
            uStack_78 = 0x130738;
            iStack_90 = param1_01[8];
            iStack_8c = param1_01[9];
            uStack_a0 = SUB168(*pauVar15,0);
            uStack_98 = SUB168(*pauVar15,8);
            if (iStack_8c != 0) {
              *(int *)(iStack_8c + 4) = *(int *)(iStack_8c + 4) + 1;
            }
            iStack_88 = param1_01[10];
            iStack_84 = param1_01[0xb];
            uVar43 = *(undefined8 *)(param1_01 + 10);
            if (iStack_84 != 0) {
              *(int *)(iStack_84 + 4) = *(int *)(iStack_84 + 4) + 1;
            }
            iStack_80 = param1_01[0xc];
            iStack_7c = param1_01[0xd];
            if (iStack_7c != 0) {
              *(int *)(iStack_7c + 4) = *(int *)(iStack_7c + 4) + 1;
            }
            uStack_1d0 = 0x400130738;
            uStack_1f8 = uStack_a0;
            auStack_1f0._8_4_ = iStack_90;
            auStack_1f0._0_8_ = uStack_98;
            auStack_1f0._12_4_ = iStack_8c;
            auStack_1e0._8_4_ = iStack_80;
            auStack_1e0._0_8_ = uVar43;
            auStack_1e0._12_4_ = iStack_7c;
            unnamed_function_7016(&pppppppiStack_40,&uStack_1d0,&uStack_1f8);
            uVar43 = CONCAT44(uVar17,param1_00);
            uVar9 = CONCAT44(uVar20,&pppppppiStack_40);
            (**(code **)((ulonglong)*(uint *)(*(int *)param1_00[200] + 0x10) * 4))
                      ((int *)param1_00[200],uVar43,uVar9);
            piVar8 = piStack_1c;
            if ((piStack_1c != (int *)0x0) &&
               (iVar10 = piStack_1c[1], piStack_1c[1] = iVar10 + -1, iVar10 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
              iVar10 = piVar8[2];
              if ((iVar10 == 0) || (piVar8[2] = iVar10 + -1, iVar10 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
              }
            }
            piVar8 = piStack_24;
            if ((piStack_24 != (int *)0x0) &&
               (iVar10 = piStack_24[1], piStack_24[1] = iVar10 + -1, iVar10 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
              iVar10 = piVar8[2];
              if ((iVar10 == 0) || (piVar8[2] = iVar10 + -1, iVar10 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
              }
            }
            piVar8 = piStack_2c;
            if ((piStack_2c != (int *)0x0) &&
               (iVar10 = piStack_2c[1], piStack_2c[1] = iVar10 + -1, iVar10 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
              iVar10 = piVar8[2];
              if ((iVar10 == 0) || (piVar8[2] = iVar10 + -1, iVar10 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
              }
            }
          }
        }
        else {
          if (*piVar8 != 0x736e7572) goto code_r0x80bcfc90;
          uStack_10 = 0;
          uStack_8 = (undefined4 ******)0x0;
          uVar40 = (uint)*(char *)((int)param1_00 + 0xf);
          uVar18 = param1_00[2];
          if (-1 < (int)uVar40) {
            uVar18 = uVar40;
          }
          ppppiVar29 = (int ****)(uVar18 + 4);
          if ((int ****)0x7fffffee < ppppiVar29) goto code_r0x80bd0a36;
          puVar30 = (uint *)param1_00[1];
          if (ppppiVar29 < (int ****)0xb) {
            uStack_d4 = CONCAT13((char)ppppiVar29,(undefined3)uStack_d4);
            pppppppuVar14 = &pppppppuStack_dc;
          }
          else {
            pppppppuVar14 =
                 (undefined4 *******)export::_Znwm(((uint)ppppiVar29 & 0x7ffffff0) + 0x10);
            uStack_d4 = ((uint)ppppiVar29 & 0x7ffffff0) + 0x80000010;
            pppppppuStack_dc = pppppppuVar14;
            ppppiStack_d8 = ppppiVar29;
          }
          uVar20 = (undefined4)((ulonglong)uVar9 >> 0x20);
          uVar17 = (undefined4)((ulonglong)uVar43 >> 0x20);
          if (uVar18 != 0) {
            if (-1 < (int)uVar40) {
              puVar30 = param1_00 + 1;
            }
            memory_copy(0,0,uVar18,puVar30,pppppppuVar14);
          }
          *(undefined1 *)((undefined4 *)((int)pppppppuVar14 + uVar18) + 1) = 0;
          *(undefined4 *)((int)pppppppuVar14 + uVar18) = 0x6e75722e;
          ppppiVar29 = (int ****)(int)uStack_d4._3_1_;
          cVar23 = uStack_d4._3_1_;
          if (param1_00[0x10e] != 0) {
            ppppiVar31 = ppppiStack_d8;
            if (-1 < (int)ppppiVar29) {
              ppppiVar31 = ppppiVar29;
            }
            if (ppppiVar31 == (int ****)0xffffffff) {
              unnamed_function_655();
              do {
                halt_trap();
              } while( true );
            }
            iVar10 = param1_00[0x10e] << 2;
            piVar8 = (int *)param1_00[0x10d];
            pppppppuVar14 = pppppppuStack_dc;
            if (-1 < (int)ppppiVar29) {
              pppppppuVar14 = &pppppppuStack_dc;
            }
            iVar39 = 0;
            ppppppuVar36 = (undefined4 ******)0x0;
            do {
              pppppiVar32 = (int *****)*piVar8;
              ppppiVar29 = (int ****)(int)*(char *)((int)pppppiVar32 + 0xf);
              pppppiVar11 = (int *****)pppppiVar32[1];
              if (-1 < (int)ppppiVar29) {
                pppppiVar11 = pppppiVar32 + 1;
              }
              ppppiVar45 = pppppiVar32[2];
              if (-1 < (int)ppppiVar29) {
                ppppiVar45 = ppppiVar29;
              }
              ppppiVar29 = ppppiVar45;
              if (ppppiVar31 <= ppppiVar45) {
                ppppiVar29 = ppppiVar31;
              }
              uVar43 = CONCAT44((int)((ulonglong)uVar43 >> 0x20),pppppppuVar14);
              uVar9 = CONCAT44((int)((ulonglong)uVar9 >> 0x20),ppppiVar29);
              iVar33 = unnamed_function_14743(pppppiVar11,pppppppuVar14,ppppiVar29);
              if ((ppppiVar31 <= ppppiVar45) && (iVar33 == 0)) {
                ppppppiStack_4 = (int ******)(iVar39 + (int)ppppppuVar36 * 4);
                uStack_38 = (byte *)&uStack_10;
                pppppiStack_3c = (int *****)&pppppiStack_e0;
                pppppppiStack_40 = &ppppppiStack_4;
                pppppiStack_e0 = pppppiVar32;
                if (ppppppuVar36 == uStack_8) {
                  unnamed_function_350(&pppppppiStack_40);
                  ppppppiVar28 = ppppppiStack_4;
                }
                else {
                  *ppppppiStack_4 = pppppiVar32;
                  ppppppiVar28 = ppppppiStack_4 + 1;
                }
                ppppppuVar36 = (undefined4 ******)
                               ((int)ppppppiVar28 - (int)(undefined1 (*) [16])uStack_10 >> 2);
                uStack_10 = CONCAT44(ppppppuVar36,(undefined1 (*) [16])uStack_10);
                iVar39 = (int)(undefined1 (*) [16])uStack_10;
              }
              uVar20 = (undefined4)((ulonglong)uVar9 >> 0x20);
              uVar17 = (undefined4)((ulonglong)uVar43 >> 0x20);
              piVar8 = piVar8 + 1;
              iVar10 = iVar10 + -4;
            } while (iVar10 != 0);
            cVar23 = uStack_d4._3_1_;
          }
          uVar43 = CONCAT44(uVar17,&uStack_10);
          uVar9 = CONCAT44(uVar20,pauVar15);
          unnamed_function_11001(param1_00,&uStack_10,pauVar15);
          if (cVar23 < '\0') {
            unnamed_function_14769(pppppppuStack_dc);
          }
          iVar10 = (int)(undefined1 (*) [16])uStack_10;
          if ((undefined1 (*) [16])uStack_10 != (undefined1 (*) [16])0x0) {
            uStack_10 = uStack_10 & 0xffffffff;
            unnamed_function_14769(iVar10);
          }
        }
      }
      else if (iVar10 == 5) {
        piVar8 = (int *)*param1_01;
        if (bVar1) {
          piVar8 = param1_01;
        }
        if (*piVar8 == 0x6f6c6f63 && (char)piVar8[1] == 'r') {
          piVar8 = (int *)param1_00[200];
          if (piVar8 != (int *)0x0) {
            uVar20 = (**(code **)((ulonglong)*(uint *)(*piVar8 + 8) * 4))(piVar8);
            pppppiVar11 = (int *****)unnamed_function_14745(uVar20);
            if ((int *****)0x7fffffee < pppppiVar11) goto code_r0x80bd0a36;
            if (pppppiVar11 < (int *****)0xb) {
              uStack_38 = (byte *)CONCAT13((char)pppppiVar11,(undefined3)uStack_38);
              pppppppiVar12 = (int *******)&pppppppiStack_40;
            }
            else {
              pppppppiVar12 = (int *******)export::_Znwm(((uint)pppppiVar11 & 0x7ffffff0) + 0x10);
              uStack_38 = _type_ram_80000008.type_0.param_types +
                          ((uint)pppppiVar11 & 0x7ffffff0) + 1;
              pppppiStack_3c = pppppiVar11;
              pppppppiStack_40 = pppppppiVar12;
            }
            if (pppppiVar11 != (int *****)0x0) {
              memory_copy(0,0,pppppiVar11,uVar20,pppppppiVar12);
            }
            *(undefined1 *)((int)pppppiVar11 + (int)pppppppiVar12) = 0;
            bVar1 = uStack_38._3_1_ < 0;
            pppppiVar11 = pppppiStack_3c;
            if (!bVar1) {
              pppppiVar11 = (int *****)(int)uStack_38._3_1_;
            }
            if (pppppiVar11 == (int *****)0x5) {
              pppppppiVar12 = pppppppiStack_40;
              if (!bVar1) {
                pppppppiVar12 = (int *******)&pppppppiStack_40;
              }
              ppppppiVar28 = *pppppppiVar12;
              cVar23 = *(char *)(pppppppiVar12 + 1);
              if (bVar1) {
                unnamed_function_14769(pppppppiStack_40);
              }
              uVar20 = (undefined4)((ulonglong)uVar9 >> 0x20);
              if (ppppppiVar28 == (int ******)0x6562616c && cVar23 == 'l') {
                uStack_28 = 0;
                piStack_24 = (int *)0x0;
                uStack_38 = (byte *)0x0;
                uStack_34 = 0;
                uStack_30 = 0;
                piStack_2c = (int *)0x0;
                pppppppiStack_40 = (int *******)CONCAT31(pppppppiStack_40._1_3_,5);
                piStack_1c = (int *)export::_Znwm(0x18);
                piStack_1c[5] = 0;
                *piStack_1c = 0x174360;
                *(undefined1 (*) [16])(piStack_1c + 1) = ZEXT816(0);
                piStack_20 = piStack_1c + 3;
                uStack_a4 = 5;
                uStack_a8 = 0x137288;
                iStack_c0 = param1_01[8];
                iStack_bc = param1_01[9];
                uStack_d0 = SUB168(*pauVar15,0);
                uStack_c8 = SUB168(*pauVar15,8);
                if (iStack_bc != 0) {
                  *(int *)(iStack_bc + 4) = *(int *)(iStack_bc + 4) + 1;
                }
                iStack_b8 = param1_01[10];
                iStack_b4 = param1_01[0xb];
                uVar43 = *(undefined8 *)(param1_01 + 10);
                if (iStack_b4 != 0) {
                  *(int *)(iStack_b4 + 4) = *(int *)(iStack_b4 + 4) + 1;
                }
                iStack_b0 = param1_01[0xc];
                iStack_ac = param1_01[0xd];
                if (iStack_ac != 0) {
                  *(int *)(iStack_ac + 4) = *(int *)(iStack_ac + 4) + 1;
                }
                uStack_1a0 = 0x500137288;
                uStack_1c8 = uStack_d0;
                auStack_1c0._8_4_ = iStack_c0;
                auStack_1c0._0_8_ = uStack_c8;
                auStack_1c0._12_4_ = iStack_bc;
                auStack_1b0._8_4_ = iStack_b0;
                auStack_1b0._0_8_ = uVar43;
                auStack_1b0._12_4_ = iStack_ac;
                unnamed_function_7016(&pppppppiStack_40,&uStack_1a0,&uStack_1c8);
                uVar43 = CONCAT44(uVar17,param1_00);
                uVar9 = CONCAT44(uVar20,&pppppppiStack_40);
                (**(code **)((ulonglong)*(uint *)(*(int *)param1_00[200] + 0x10) * 4))
                          ((int *)param1_00[200],uVar43,uVar9);
                piVar8 = piStack_1c;
                if ((piStack_1c != (int *)0x0) &&
                   (iVar10 = piStack_1c[1], piStack_1c[1] = iVar10 + -1, iVar10 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
                  iVar10 = piVar8[2];
                  if ((iVar10 == 0) || (piVar8[2] = iVar10 + -1, iVar10 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
                  }
                }
                piVar8 = piStack_24;
                if ((piStack_24 != (int *)0x0) &&
                   (iVar10 = piStack_24[1], piStack_24[1] = iVar10 + -1, iVar10 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
                  iVar10 = piVar8[2];
                  if ((iVar10 == 0) || (piVar8[2] = iVar10 + -1, iVar10 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
                  }
                }
                piVar8 = piStack_2c;
                if ((piStack_2c != (int *)0x0) &&
                   (iVar10 = piStack_2c[1], piStack_2c[1] = iVar10 + -1, iVar10 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
                  iVar10 = piVar8[2];
                  if ((iVar10 == 0) || (piVar8[2] = iVar10 + -1, iVar10 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
                  }
                }
                goto code_r0x80bd0a8b;
              }
            }
            else if (bVar1) {
              unnamed_function_14769(pppppppiStack_40);
            }
          }
          uVar43 = CONCAT44(uVar17,pauVar15);
          unnamed_function_11192(&pppppppiStack_40,pauVar15);
          param1_00[0x6c] = uStack_30;
          auVar2._4_4_ = pppppiStack_3c;
          auVar2._0_4_ = pppppppiStack_40;
          auVar2._8_4_ = uStack_38;
          auVar2._12_4_ = uStack_34;
          *(undefined1 (*) [16])(param1_00 + 0x68) = auVar2;
          if (param1_00[0x6d] != 0) {
            param1_00[0x6e] = 0;
            unnamed_function_14769(param1_00[0x6d]);
          }
          param1_00[0x6d] = (uint)piStack_2c;
          *(ulonglong *)(param1_00 + 0x6e) = CONCAT44(piStack_24,uStack_28);
          *(ulonglong *)(param1_00 + 0x70) = CONCAT44(piStack_1c,piStack_20);
          if (*(char *)((int)param1_00 + 0x4ef) < '\0') {
            *(undefined1 *)param1_00[0x139] = 0;
            param1_00[0x13a] = 0;
          }
          else {
code_r0x80bd075d:
            *(undefined1 *)((int)param1_00 + 0x4ef) = 0;
            *(undefined1 *)(param1_00 + 0x139) = 0;
          }
        }
        else {
          if (*piVar8 != 0x6c616373 || (char)piVar8[1] != 'e') goto code_r0x80bcfc90;
          cVar23 = (char)*(int *)*pauVar15;
          if (cVar23 == '\x04') {
            pcVar22 = (char *)unnamed_function_7012(pauVar15,0);
            uVar43 = *(undefined8 *)(pcVar22 + 8);
            if (1 < (byte)(*pcVar22 - 1U)) {
              uVar43 = 0x3ff0000000000000;
            }
            *(undefined8 *)(param1_00 + 0x38) = uVar43;
            uVar43 = CONCAT44(uVar17,1);
            pcVar22 = (char *)unnamed_function_7012(pauVar15,1);
            uVar41 = *(undefined8 *)(pcVar22 + 8);
            if (1 < (byte)(*pcVar22 - 1U)) {
              uVar41 = 0x3ff0000000000000;
            }
            *(undefined8 *)(param1_00 + 0x3a) = uVar41;
          }
          else {
            uVar41 = *(undefined8 *)(param1_01 + 6);
            if (1 < (byte)(cVar23 - 1U)) {
              uVar41 = 0x3ff0000000000000;
            }
            *(undefined8 *)(param1_00 + 0x38) = uVar41;
            *(undefined8 *)(param1_00 + 0x3a) = uVar41;
          }
        }
      }
      else if (iVar10 == 6) {
        piVar8 = (int *)*param1_01;
        if (bVar1) {
          piVar8 = param1_01;
        }
        piVar34 = piVar8 + 1;
        if (*piVar8 == 0x63696c73 && (short)*piVar34 == 0x6465) {
          pcVar22 = (char *)unnamed_function_7012(pauVar15,0);
          uStack_d4 = uStack_d4 & 0xffffff;
          pppppppuStack_dc = (undefined4 *******)((uint)pppppppuStack_dc & 0xffffff00);
          pppppppuVar14 = *(undefined4 ********)(pcVar22 + 0x10);
          if (*pcVar22 != '\x03') {
            pppppppuVar14 = &pppppppuStack_dc;
          }
          if (*(char *)((int)pppppppuVar14 + 0xb) < '\0') {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (&uStack_10,*pppppppuVar14,pppppppuVar14[1]);
          }
          else {
            uStack_8 = pppppppuVar14[2];
            uStack_10 = *(ulonglong *)pppppppuVar14;
          }
          pcVar22 = (char *)unnamed_function_7012(pauVar15,1);
          if (*pcVar22 == '\x04') {
            pauVar15 = (undefined1 (*) [16])unnamed_function_7012(pauVar15,1);
            auVar44 = *pauVar15;
            pppppppiStack_40 = auVar44._0_4_;
            pppppiStack_3c = auVar44._4_4_;
            uStack_38 = auVar44._8_4_;
            uStack_34 = auVar44._12_4_;
            uStack_30 = *(uint *)pauVar15[1];
            piStack_2c = *(int **)(pauVar15[1] + 4);
            if (piStack_2c != (int *)0x0) {
              piStack_2c[1] = piStack_2c[1] + 1;
            }
            uStack_28 = *(undefined4 *)(pauVar15[1] + 8);
            piStack_24 = *(int **)(pauVar15[1] + 0xc);
            if (piStack_24 != (int *)0x0) {
              piStack_24[1] = piStack_24[1] + 1;
            }
            piStack_20 = *(int **)pauVar15[2];
            piStack_1c = *(int **)(pauVar15[2] + 4);
            if (piStack_1c != (int *)0x0) {
              piStack_1c[1] = piStack_1c[1] + 1;
            }
          }
          else {
            uVar17 = 0;
            uVar20 = 0;
            unnamed_function_8886(&pppppppiStack_40,0.0,0.0,0.0,0.0);
          }
          uVar43 = CONCAT44(uVar17,&uStack_10);
          uVar9 = CONCAT44(uVar20,&pppppppiStack_40);
          unnamed_function_11278(param1_00,&uStack_10,&pppppppiStack_40);
          piVar8 = piStack_1c;
          if ((piStack_1c != (int *)0x0) &&
             (iVar10 = piStack_1c[1], piStack_1c[1] = iVar10 + -1, iVar10 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
            iVar10 = piVar8[2];
            if ((iVar10 == 0) || (piVar8[2] = iVar10 + -1, iVar10 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
            }
          }
          piVar8 = piStack_24;
          if ((piStack_24 != (int *)0x0) &&
             (iVar10 = piStack_24[1], piStack_24[1] = iVar10 + -1, iVar10 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
            iVar10 = piVar8[2];
            if ((iVar10 == 0) || (piVar8[2] = iVar10 + -1, iVar10 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
            }
          }
          piVar8 = piStack_2c;
          if ((piStack_2c != (int *)0x0) &&
             (iVar10 = piStack_2c[1], piStack_2c[1] = iVar10 + -1, iVar10 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
            iVar10 = piVar8[2];
            if ((iVar10 == 0) || (piVar8[2] = iVar10 + -1, iVar10 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
            }
          }
          if ((int)uStack_8 < 0) {
            unnamed_function_14769((undefined1 (*) [16])uStack_10);
          }
        }
        else if (*piVar8 == 0x6769726f && (short)*piVar34 == 0x6e69) {
          pcVar22 = (char *)unnamed_function_7012(pauVar15,0);
          uVar43 = *(undefined8 *)(pcVar22 + 8);
          if (1 < (byte)(*pcVar22 - 1U)) {
            uVar43 = 0x3fe0000000000000;
          }
          *(undefined8 *)(param1_00 + 0x3c) = uVar43;
          uVar43 = CONCAT44(uVar17,1);
          pcVar22 = (char *)unnamed_function_7012(pauVar15,1);
          uVar41 = *(undefined8 *)(pcVar22 + 8);
          if (1 < (byte)(*pcVar22 - 1U)) {
            uVar41 = 0x3fe0000000000000;
          }
          *(undefined8 *)(param1_00 + 0x3e) = uVar41;
        }
        else {
          if (*piVar8 != 0x61746f72 || (short)*piVar34 != 0x6574) goto code_r0x80bcfc90;
          uVar41 = *(undefined8 *)(param1_01 + 6);
          if (1 < (byte)((char)param1_01[4] - 1U)) {
            uVar41 = 0;
          }
          *(undefined8 *)(param1_00 + 0x34) = uVar41;
        }
      }
      else {
        if (iVar10 != 7) goto code_r0x80bcfc90;
        piVar8 = (int *)*param1_01;
        if (bVar1) {
          piVar8 = param1_01;
        }
        piVar34 = (int *)((int)piVar8 + 3);
        if (*piVar8 == 0x69736976 && *piVar34 == 0x656c6269) {
          uVar17 = unnamed_function_7010(pauVar15);
          *(char *)(param1_00 + 0x24) = (char)uVar17;
        }
        else if (*piVar8 == 0x68576f6e && *piVar34 == 0x6c656568) {
          uVar17 = unnamed_function_7010(pauVar15);
          *(char *)((int)param1_00 + 0x39b) = (char)uVar17;
        }
        else {
          if (*piVar8 != 0x6361706f || *piVar34 != 0x79746963) goto code_r0x80bcfc90;
          uVar41 = *(undefined8 *)(param1_01 + 6);
          if (1 < (byte)((char)param1_01[4] - 1U)) {
            uVar41 = 0x3ff0000000000000;
          }
          *(undefined8 *)(param1_00 + 0x26) = uVar41;
        }
      }
code_r0x80bd0a8b:
      param1_01 = param1_01 + 0xe;
    } while (param1_01 != piVar24);
  }
  uRam001f2fd8 = 0;
  return;
}



/* F11246   WASM index 11246  Address 0x80bd0aae */

undefined8 * unnamed_function_11246(undefined8 *param1,undefined4 *param2)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 uVar3;
  int param1_00;
  
  *param1 = 0;
  *(undefined4 *)(param1 + 1) = 0;
  uVar2 = param2[1];
  if (uVar2 != 0) {
    if (0xfffffff < uVar2) {
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    uVar3 = *param2;
    param1_00 = uVar2 << 4;
    uVar1 = export::_Znwm(param1_00);
    *(uint *)(param1 + 1) = uVar2;
    *(undefined4 *)((int)param1 + 4) = 0;
    *(undefined4 *)param1 = uVar1;
    if (param1_00 != 0) {
      memory_copy(0,0,param1_00,uVar3,uVar1);
    }
    *(uint *)((int)param1 + 4) = uVar2;
  }
  return param1;
}



/* F11247   WASM index 11247  Address 0x80bd0b1f */

void unnamed_function_11247(int *param1,undefined1 (*param2) [16])

{
  undefined1 (*pauStack_14) [16];
  undefined1 (**ppauStack_10) [16];
  undefined1 (*pauStack_c) [16];
  int *piStack_8;
  
  pauStack_14 = (undefined1 (*) [16])(*param1 + param1[1] * 0x10);
  ppauStack_10 = &pauStack_14;
  if (param1[1] == param1[2]) {
    pauStack_c = param2;
    piStack_8 = param1;
    unnamed_function_1202(&ppauStack_10);
  }
  else {
    *pauStack_14 = *param2;
    pauStack_14 = pauStack_14 + 1;
  }
  param1[1] = (int)pauStack_14 - *param1 >> 4;
  return;
}



/* F11248   WASM index 11248  Address 0x80bd0ba4 */

void unnamed_function_11248(int param1,uint *param2)

{
  int iVar1;
  undefined1 (*pauVar2) [16];
  undefined1 (*pauVar3) [16];
  undefined4 *puVar4;
  uint uVar5;
  undefined1 (*pauVar6) [16];
  undefined1 (*pauVar7) [16];
  int *piVar8;
  int *piVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  int aiStack_1c [2];
  char cStack_14;
  int aiStack_c [2];
  char cStack_4;
  
  if (param2[0x10e] != 0) {
    iVar13 = param2[0x10e] << 2;
    puVar4 = (undefined4 *)param2[0x10d];
    do {
      unnamed_function_11248(param1,(uint *)*puVar4);
      puVar4 = puVar4 + 1;
      iVar13 = iVar13 + -4;
    } while (iVar13 != 0);
  }
  uVar5 = *(uint *)(param1 + 0x2c);
  if ((uVar5 != 0) && (*(int *)(param1 + 0x34) != 0)) {
    uVar10 = *param2;
    uVar11 = uVar10 & uVar5 - 1;
    uVar14 = popcnt(uVar5);
    if ((1 < uVar14) && (uVar11 = uVar10, uVar5 <= uVar10)) {
      uVar11 = uVar10 % uVar5;
    }
    piVar9 = *(int **)(*(int *)(param1 + 0x28) + uVar11 * 4);
    if ((piVar9 != (int *)0x0) && (piVar9 = (int *)*piVar9, piVar9 != (int *)0x0)) {
      do {
        uVar12 = piVar9[1];
        if (uVar10 == uVar12) {
          if (piVar9[2] == uVar10) {
            unnamed_function_170(aiStack_1c,(int *)(param1 + 0x28),piVar9);
            iVar13 = aiStack_1c[0];
            aiStack_1c[0] = 0;
            if (iVar13 != 0) {
              if (cStack_14 == '\x01') {
                unnamed_function_11056(iVar13 + 0xc,0);
              }
              unnamed_function_14769(iVar13);
            }
            break;
          }
        }
        else {
          if (uVar14 < 2) {
            uVar12 = uVar12 & uVar5 - 1;
          }
          else if (uVar5 <= uVar12) {
            uVar12 = uVar12 % uVar5;
          }
          if (uVar12 != uVar11) break;
        }
        piVar9 = (int *)*piVar9;
      } while (piVar9 != (int *)0x0);
    }
  }
  pauVar6 = *(undefined1 (**) [16])(param1 + 0x3c);
  iVar13 = *(int *)(param1 + 0x40);
  pauVar7 = (undefined1 (*) [16])((int)pauVar6 + iVar13 * 0x28);
  pauVar3 = pauVar6;
  if (iVar13 == 0) {
code_r0x80bd0d3f:
    if ((pauVar3 != pauVar7) &&
       (pauVar2 = (undefined1 (*) [16])(pauVar3[2] + 8), pauVar2 != pauVar7)) {
      do {
        if (param2 != *(uint **)*pauVar2) {
          *(undefined8 *)pauVar3[2] = *(undefined8 *)pauVar2[2];
          pauVar3[1] = pauVar2[1];
          *pauVar3 = *pauVar2;
          pauVar3 = (undefined1 (*) [16])(pauVar3[2] + 8);
        }
        pauVar2 = (undefined1 (*) [16])(pauVar2[2] + 8);
      } while (pauVar2 != pauVar7);
      iVar13 = *(int *)(param1 + 0x40);
      pauVar6 = *(undefined1 (**) [16])(param1 + 0x3c);
    }
  }
  else {
    iVar1 = 0;
    do {
      pauVar3 = (undefined1 (*) [16])(*pauVar6 + iVar1);
      if (*(uint **)*(undefined1 (*) [16])(*pauVar6 + iVar1) == param2) goto code_r0x80bd0d3f;
      iVar1 = iVar1 + 0x28;
      pauVar3 = pauVar7;
    } while (iVar13 * 0x28 != iVar1);
  }
  if ((undefined1 (*) [16])((int)pauVar6 + iVar13 * 0x28) != pauVar3) {
    *(int *)(param1 + 0x40) = ((int)pauVar3 - (int)pauVar6) / 0x28;
  }
  if (*(int **)(param1 + 0x1c) != (int *)0x0) {
    piVar9 = *(int **)(param1 + 0x1c);
    do {
      while (param2 == (uint *)piVar9[5]) {
        piVar8 = (int *)*piVar9;
        unnamed_function_170(aiStack_c,param1 + 0x14,piVar9);
        iVar13 = aiStack_c[0];
        aiStack_c[0] = 0;
        if (iVar13 != 0) {
          if ((cStack_4 == '\x01') && (*(char *)(iVar13 + 0x13) < '\0')) {
            unnamed_function_14769(*(undefined4 *)(iVar13 + 8));
          }
          unnamed_function_14769(iVar13);
        }
        piVar9 = piVar8;
        if (piVar8 == (int *)0x0) {
          return;
        }
      }
      piVar9 = (int *)*piVar9;
    } while (piVar9 != (int *)0x0);
  }
  return;
}



/* F11249   WASM index 11249  Address 0x80bd0e48 */

void unnamed_function_11249(undefined1 *param1,int param2)

{
  char cVar1;
  bool bVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int ****ppppiVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  undefined4 uVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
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
  undefined8 uStack_1f0;
  double dStack_1e8;
  undefined8 uStack_1e0;
  undefined8 uStack_1d8;
  undefined8 uStack_1d0;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  double dStack_1b8;
  undefined8 uStack_1b0;
  undefined1 auStack_1a8 [16];
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined1 auStack_148 [16];
  undefined8 uStack_138;
  undefined1 uStack_130;
  undefined7 uStack_12f;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined1 auStack_118 [16];
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined1 uStack_100;
  undefined7 uStack_ff;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined1 auStack_e8 [16];
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined1 uStack_d0;
  undefined7 uStack_cf;
  double dStack_c8;
  undefined8 uStack_c0;
  undefined1 auStack_b8 [16];
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined1 uStack_a0;
  undefined7 uStack_9f;
  double dStack_98;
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
  undefined1 uStack_40;
  undefined7 uStack_3f;
  double dStack_38;
  undefined8 uStack_30;
  undefined1 auStack_28 [16];
  undefined4 uStack_14;
  undefined4 uStack_10;
  int ***pppiStack_c;
  uint uStack_8;
  undefined4 uStack_4;
  
  unnamed_function_10554();
  if (*(char *)(param2 + 0x4c8) == '\0') {
    unnamed_function_10555();
  }
  *(undefined8 *)(param1 + 0x18) = 0;
  *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  *param1 = 5;
  puVar3 = (undefined4 *)export::_Znwm(0x18);
  puVar3[5] = 0;
  *puVar3 = 0x174360;
  *(undefined1 (*) [16])(puVar3 + 1) = ZEXT816(0);
  *(undefined4 **)(param1 + 0x24) = puVar3;
  *(undefined4 **)(param1 + 0x20) = puVar3 + 3;
  if (*(char *)(param2 + 0x10) == '\x03') {
code_r0x80bd0fd5:
    dVar14 = *(double *)(param2 + 0x450);
    if (dVar14 <= 0.0) {
      dVar14 = *(double *)(param2 + 0x28);
    }
    if (*(char *)(param2 + 0x1dc) == '\0') {
      dVar14 = 0.0;
    }
    unnamed_function_11223(param2,param2 + 0x3a8,dVar14,0.0);
    dVar14 = *(double *)(param2 + 0x1e0);
    if (dVar14 <= 0.0) {
      dVar14 = *(double *)(param2 + 0x4f0) + *(double *)(param2 + 0x4f8);
    }
    dStack_1b8 = 0.0;
    uVar7 = *(uint *)(param2 + 0x4dc);
    if (uVar7 != 0) {
      iVar8 = *(int *)(param2 + 0x4d8);
      uVar9 = uVar7 * 0x20 - 0x20;
      uVar10 = (uVar9 >> 5) + 1 & 7;
      iVar12 = iVar8;
      if (uVar10 != 0) {
        iVar11 = uVar10 << 5;
        do {
          dVar17 = *(double *)(iVar12 + 0x10);
          if (*(double *)(iVar12 + 0x10) <= dStack_1b8) {
            dVar17 = dStack_1b8;
          }
          dStack_1b8 = dVar17;
          iVar12 = iVar12 + 0x20;
          iVar11 = iVar11 + -0x20;
        } while (iVar11 != 0);
      }
      if (0xdf < uVar9) {
        do {
          dVar17 = *(double *)(iVar12 + 0xd0);
          uVar4 = SUB84(dVar17,0);
          uVar13 = (undefined4)((ulonglong)dVar17 >> 0x20);
          dVar16 = *(double *)(iVar12 + 0x10);
          if (*(double *)(iVar12 + 0x10) <= dStack_1b8) {
            dVar16 = dStack_1b8;
          }
          dVar15 = *(double *)(iVar12 + 0x30);
          if (*(double *)(iVar12 + 0x30) <= dVar16) {
            dVar15 = dVar16;
          }
          dVar16 = *(double *)(iVar12 + 0x50);
          if (*(double *)(iVar12 + 0x50) <= dVar15) {
            dVar16 = dVar15;
          }
          dVar15 = *(double *)(iVar12 + 0x70);
          if (*(double *)(iVar12 + 0x70) <= dVar16) {
            dVar15 = dVar16;
          }
          dVar16 = *(double *)(iVar12 + 0x90);
          if (*(double *)(iVar12 + 0x90) <= dVar15) {
            dVar16 = dVar15;
          }
          dVar15 = *(double *)(iVar12 + 0xb0);
          if (*(double *)(iVar12 + 0xb0) <= dVar16) {
            dVar15 = dVar16;
          }
          if (dVar17 <= dVar15) {
            uVar4 = SUB84(dVar15,0);
            uVar13 = (undefined4)((ulonglong)dVar15 >> 0x20);
          }
          dStack_1b8 = *(double *)(iVar12 + 0xf0);
          if (*(double *)(iVar12 + 0xf0) <= (double)CONCAT44(uVar13,uVar4)) {
            dStack_1b8 = (double)CONCAT44(uVar13,uVar4);
          }
          iVar12 = iVar12 + 0x100;
        } while (iVar12 != iVar8 + uVar7 * 0x20);
      }
    }
    uStack_10 = 1;
    uStack_14 = 0x130162;
    uStack_40 = 2;
    uStack_30 = 0;
    auStack_28 = ZEXT816(0);
    iVar12 = *(int *)(param2 + 0x3ac);
    cVar1 = *(char *)(param2 + 0x3b3);
    uStack_1b0 = 0;
    auStack_1a8 = ZEXT816(0);
    uStack_198 = 0x100130162;
    uStack_1c0 = CONCAT71(uStack_3f,2);
    dStack_38 = dStack_1b8;
    unnamed_function_7016(param1,&uStack_198,&uStack_1c0);
    auStack_58 = ZEXT816(0);
    uStack_70 = 2;
    uStack_44 = 1;
    uStack_48 = 0x13daef;
    uStack_60 = 0;
    uStack_1d0 = 0;
    uStack_1e0 = 0;
    uStack_1d8 = 0;
    uVar9 = 1;
    if (1 < uVar7) {
      uVar9 = uVar7;
    }
    dVar17 = (double)uVar9;
    if (-1 < cVar1) {
      iVar12 = (int)cVar1;
    }
    if (iVar12 == 0) {
      dVar17 = 0.0;
    }
    dStack_1e8 = *(double *)(param2 + 0x368) + dVar14 * dVar17;
    uStack_1f0 = CONCAT71(uStack_6f,2);
    uStack_1c8 = 0x10013daef;
    dStack_68 = dStack_1e8;
    unnamed_function_7016(param1,&uStack_1c8,&uStack_1f0);
    uStack_74 = 5;
    uStack_78 = 0x135932;
    uStack_a0 = 2;
    uStack_90 = 0;
    auStack_88 = ZEXT816(0);
    uStack_210 = 0;
    auStack_208 = ZEXT816(0);
    uStack_1f8 = 0x500135932;
    uStack_220 = CONCAT71(uStack_9f,2);
    dStack_218 = dVar17;
    dStack_98 = dVar17;
    unnamed_function_7016(param1,&uStack_1f8,&uStack_220);
    uStack_a4 = 4;
    uStack_a8 = 0x143393;
    uStack_d0 = 2;
    uStack_c0 = 0;
    auStack_b8 = ZEXT816(0);
    uStack_240 = 0;
    auStack_238 = ZEXT816(0);
    uStack_228 = 0x400143393;
    uStack_250 = CONCAT71(uStack_cf,2);
    dStack_248 = dVar14;
    dStack_c8 = dVar14;
    unnamed_function_7016(param1,&uStack_228,&uStack_250);
  }
  else {
    piVar6 = *(int **)(param2 + 800);
    if (piVar6 != (int *)0x0) {
      uVar4 = (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
      uVar7 = unnamed_function_14745(uVar4);
      if (0x7fffffee < uVar7) {
        unnamed_function_209();
        do {
          halt_trap();
        } while( true );
      }
      if (uVar7 < 0xb) {
        uStack_4 = CONCAT13((char)uVar7,(undefined3)uStack_4);
        ppppiVar5 = &pppiStack_c;
      }
      else {
        ppppiVar5 = (int ****)export::_Znwm((uVar7 & 0x7ffffff0) + 0x10);
        uStack_4 = (uVar7 & 0x7ffffff0) + 0x80000010;
        uStack_8 = uVar7;
        pppiStack_c = (int ***)ppppiVar5;
      }
      if (uVar7 != 0) {
        memory_copy(0,0,uVar7,uVar4,ppppiVar5);
      }
      bVar2 = false;
      *(undefined1 *)(uVar7 + (int)ppppiVar5) = 0;
      uVar9 = (uint)uStack_4._3_1_;
      uVar7 = uStack_8;
      if (-1 < (int)uVar9) {
        uVar7 = uVar9;
      }
      if (uVar7 == 5) {
        ppppiVar5 = (int ****)pppiStack_c;
        if (-1 < (int)uVar9) {
          ppppiVar5 = &pppiStack_c;
        }
        bVar2 = *ppppiVar5 == (int ***)0x6562616c && *(char *)(ppppiVar5 + 1) == 'l';
      }
      if ((int)uVar9 < 0) {
        unnamed_function_14769(pppiStack_c);
      }
      if (bVar2) goto code_r0x80bd0fd5;
    }
    uStack_100 = 2;
    uStack_d4 = 1;
    uStack_d8 = 0x130162;
    uStack_f0 = 0;
    auStack_e8 = ZEXT816(0);
    uStack_158 = *(undefined8 *)(param2 + 0x450);
    auStack_148 = ZEXT816(0);
    uStack_150 = 0;
    uStack_160 = CONCAT71(uStack_ff,2);
    uStack_138 = 0x100130162;
    uStack_f8 = uStack_158;
    unnamed_function_7016(param1,&uStack_138,&uStack_160);
    auStack_118 = ZEXT816(0);
    uStack_130 = 2;
    uStack_104 = 1;
    uStack_108 = 0x13daef;
    uStack_120 = 0;
    uStack_188 = *(undefined8 *)(param2 + 0x458);
    uStack_170 = 0;
    uStack_180 = 0;
    uStack_178 = 0;
    uStack_190 = CONCAT71(uStack_12f,2);
    uStack_168 = 0x10013daef;
    uStack_128 = uStack_188;
    unnamed_function_7016(param1,&uStack_168,&uStack_190);
  }
  return;
}



/* F11250   WASM index 11250  Address 0x80bd1535 */

void unnamed_function_11250(undefined1 *param1,int param2)

{
  double dVar1;
  double dVar2;
  undefined4 *puVar3;
  double dVar4;
  double dVar7;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  double dVar8;
  double dVar10;
  undefined1 auVar9 [16];
  double dVar11;
  double dVar12;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined1 auStack_128 [16];
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined1 auStack_100 [16];
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined1 auStack_d8 [16];
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined1 auStack_b0 [16];
  undefined1 uStack_a0;
  undefined7 uStack_9f;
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
  undefined8 uStack_18;
  undefined1 auStack_10 [16];
  
  unnamed_function_10554();
  if (*(char *)(param2 + 0x4c8) == '\0') {
    unnamed_function_10555();
  }
  *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *param1 = 4;
  dVar1 = *(double *)(param2 + 0x450);
  dVar2 = *(double *)(param2 + 0x458);
  puVar3 = (undefined4 *)export::_Znwm(0x18);
  puVar3[5] = 0;
  *puVar3 = 0x1743b8;
  *(undefined1 (*) [16])(puVar3 + 1) = ZEXT816(0);
  *(undefined4 **)(param1 + 0x1c) = puVar3;
  *(undefined4 **)(param1 + 0x18) = puVar3 + 3;
  uStack_28 = 2;
  uStack_18 = 0;
  auStack_10 = ZEXT816(0);
  uStack_b8 = 0;
  auStack_b0 = ZEXT816(0);
  uStack_c8 = CONCAT71(uStack_27,2);
  dVar8 = SUB168(*(undefined1 (*) [16])(param2 + 0x460),0);
  dVar10 = SUB168(*(undefined1 (*) [16])(param2 + 0x460),8);
  dVar11 = SUB168(*(undefined1 (*) [16])(param2 + 0x470),0);
  dVar12 = SUB168(*(undefined1 (*) [16])(param2 + 0x470),8);
  dVar4 = SUB168(*(undefined1 (*) [16])(param2 + 0x480),0);
  dVar7 = SUB168(*(undefined1 (*) [16])(param2 + 0x480),8);
  auVar6._0_8_ = dVar4 + dVar8 * 0.0 + dVar11 * 0.0;
  auVar6._8_8_ = dVar7 + dVar10 * 0.0 + dVar12 * 0.0;
  auVar9._0_8_ = dVar4 + dVar8 * dVar1 + dVar11 * dVar2;
  auVar9._8_8_ = dVar7 + dVar10 * dVar1 + dVar12 * dVar2;
  auVar5 = f64x2_pmin(auVar9,auVar6);
  uStack_c0 = auVar5._0_8_;
  uStack_20 = uStack_c0;
  unnamed_function_7013(param1,&uStack_c8);
  uStack_50 = 2;
  uStack_40 = 0;
  auStack_38 = ZEXT816(0);
  uStack_e0 = 0;
  auStack_d8 = ZEXT816(0);
  uStack_f0 = CONCAT71(uStack_4f,2);
  uStack_e8 = auVar5._8_8_;
  uStack_48 = auVar5._8_8_;
  unnamed_function_7013(param1,&uStack_f0);
  uStack_78 = 2;
  uStack_68 = 0;
  auStack_60 = ZEXT816(0);
  auVar5._0_8_ = auVar9._0_8_ - auVar6._0_8_;
  auVar5._8_8_ = auVar9._8_8_ - auVar6._8_8_;
  auVar6 = f64x2_abs(auVar5);
  uStack_110 = auVar6._0_8_;
  uStack_108 = 0;
  auStack_100 = ZEXT816(0);
  uStack_118 = CONCAT71(uStack_77,2);
  uStack_70 = uStack_110;
  unnamed_function_7013(param1,&uStack_118);
  uStack_a0 = 2;
  uStack_90 = 0;
  auStack_88 = ZEXT816(0);
  uStack_130 = 0;
  auStack_128 = ZEXT816(0);
  uStack_140 = CONCAT71(uStack_9f,2);
  uStack_138 = auVar6._8_8_;
  uStack_98 = auVar6._8_8_;
  unnamed_function_7013(param1,&uStack_140);
  return;
}



/* F11251   WASM index 11251  Address 0x80bd1827 */

void unnamed_function_11251(int param1)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  
  piVar6 = piRam001f3e04;
  if (cRam001f3e10 == '\0') {
    piRam001f3e04 = (int *)0x1f3e08;
    uRam001f3e08 = 0;
    unnamed_function_14685(0x2e6c);
    cRam001f3e10 = '\x01';
    piVar6 = piRam001f3e04;
  }
  while (piVar6 != (int *)0x1f3e08) {
    iVar5 = piVar6[7];
    if (param1 == *(int *)(iVar5 + 0x10)) {
      *(undefined4 *)(iVar5 + 0xc) = 0;
      *(undefined1 *)(iVar5 + 0x48) = 1;
      if (*(int *)(iVar5 + 0x20) != 0) {
        piVar2 = (int *)*(int *)(iVar5 + 0x1c);
        while (piVar2 != (int *)0x0) {
          iVar4 = *piVar2;
          if (*(char *)((int)piVar2 + 0x13) < '\0') {
            unnamed_function_14769(piVar2[2]);
          }
          unnamed_function_14769(piVar2);
          piVar2 = (int *)iVar4;
        }
        *(undefined4 *)(iVar5 + 0x1c) = 0;
        if ((*(int *)(iVar5 + 0x18) != 0) && (iVar4 = *(int *)(iVar5 + 0x18) << 2, iVar4 != 0)) {
          memory_fill(0,iVar4,0,*(undefined4 *)(iVar5 + 0x14));
        }
        *(undefined4 *)(iVar5 + 0x20) = 0;
        iVar5 = piVar6[7];
      }
      if (*(int *)(iVar5 + 0x34) != 0) {
        piVar2 = (int *)*(int *)(iVar5 + 0x30);
        while (piVar2 != (int *)0x0) {
          iVar4 = *piVar2;
          unnamed_function_11056(piVar2 + 3,0);
          unnamed_function_14769(piVar2);
          piVar2 = (int *)iVar4;
        }
        *(undefined4 *)(iVar5 + 0x30) = 0;
        if ((*(int *)(iVar5 + 0x2c) != 0) && (iVar4 = *(int *)(iVar5 + 0x2c) << 2, iVar4 != 0)) {
          memory_fill(0,iVar4,0,*(undefined4 *)(iVar5 + 0x28));
        }
        *(undefined4 *)(iVar5 + 0x34) = 0;
        iVar5 = piVar6[7];
      }
      *(undefined4 *)(iVar5 + 0x40) = 0;
    }
    piVar2 = (int *)piVar6[1];
    piVar3 = piVar6;
    if ((int *)piVar6[1] == (int *)0x0) {
      do {
        piVar6 = (int *)piVar3[2];
        bVar1 = piVar3 != (int *)*piVar6;
        piVar3 = piVar6;
      } while (bVar1);
    }
    else {
      do {
        piVar6 = piVar2;
        piVar2 = (int *)*piVar6;
      } while ((int *)*piVar6 != (int *)0x0);
    }
  }
  return;
}



/* F11252_ui_draw2d   WASM index 11252  Address 0x80bd19ae */

void unnamed_function_11252(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  char cVar1;
  char cVar2;
  uint uVar3;
  char *pcVar4;
  undefined1 (*param1_00) [16];
  undefined4 param2_00;
  uint *puVar5;
  int iVar6;
  int *piVar7;
  double param3_00;
  double param4;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  uint auStack_2c [2];
  undefined1 uStack_21;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined8 uStack_18;
  undefined4 uStack_10;
  undefined8 *puStack_8;
  undefined4 uStack_4;
  
  uStack_1c = 6;
  uStack_20 = 0x133629;
  uStack_48 = 0x600133629;
  pcVar4 = (char *)unnamed_function_7014(param3,&uStack_48);
  uStack_21 = 0;
  auStack_2c[0] = auStack_2c[0] & 0xffffff00;
  puVar5 = *(uint **)(pcVar4 + 0x10);
  if (*pcVar4 != '\x03') {
    puVar5 = auStack_2c;
  }
  if (*(char *)((int)puVar5 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_18,*puVar5,puVar5[1]);
  }
  else {
    uStack_10 = puVar5[2];
    uStack_18 = *(undefined8 *)puVar5;
  }
  iVar6 = uStack_18._4_4_;
  if (-1 < uStack_10._3_1_) {
    iVar6 = (int)uStack_10._3_1_;
  }
  if (iVar6 == 0) {
    *param1 = 1;
    *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
    *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
    goto code_r0x80bd1cb5;
  }
  uStack_30 = 1;
  uStack_34 = 0x130162;
  uStack_50 = 0x100130162;
  pcVar4 = (char *)unnamed_function_7014(param3,&uStack_50);
  uStack_38 = 1;
  uStack_3c = 0x13daef;
  param3_00 = *(double *)(pcVar4 + 8);
  cVar1 = *pcVar4;
  uStack_58 = 0x10013daef;
  pcVar4 = (char *)unnamed_function_7014(param3,&uStack_58);
  cVar2 = *pcVar4;
  param4 = *(double *)(pcVar4 + 8);
  if (cRam001f3e20 == '\0') {
    uRam001f3e14 = 0x1f3e18;
    uRam001f3e18 = 0;
    unnamed_function_14685(0x2e7e);
    cRam001f3e20 = '\x01';
  }
  if (1 < (byte)(cVar1 - 1U)) {
    param3_00 = 0.0;
  }
  if (1 < (byte)(cVar2 - 1U)) {
    param4 = 0.0;
  }
  puStack_8 = &uStack_18;
  uStack_4 = 0x1f3e14;
  unnamed_function_1331(auStack_2c,&uStack_4,puStack_8,&puStack_8);
  uVar3 = auStack_2c[0];
  iVar6 = *(int *)(auStack_2c[0] + 0x1c);
  if (iVar6 == 0) {
code_r0x80bd1bb1:
    param1_00 = (undefined1 (*) [16])export::_Znwm(0x40);
    param1_00[3] = ZEXT816(0);
    param1_00[2] = ZEXT816(0);
    param1_00[1] = ZEXT816(0);
    *param1_00 = ZEXT816(0);
    piVar7 = (int *)(uVar3 + 0x1c);
    iVar6 = *piVar7;
    *piVar7 = (int)param1_00;
    if (iVar6 != 0) {
      unnamed_function_10792(iVar6);
      param1_00 = (undefined1 (*) [16])*piVar7;
    }
    unnamed_function_8825(param1_00,&uStack_18,param3_00,param4);
    iVar6 = *piVar7;
  }
  else if ((param3_00 != *(double *)(iVar6 + 0x10)) || (*(double *)(iVar6 + 0x18) != param4)) {
    unnamed_function_8829(iVar6);
    goto code_r0x80bd1bb1;
  }
  auStack_2c[1] = 3;
  auStack_2c[0] = 0x134abb;
  uStack_60 = 0x300134abb;
  param2_00 = unnamed_function_7014(param3,&uStack_60);
  unnamed_function_8827(iVar6,param2_00);
  *(undefined8 *)(param1 + 0x10) = 0;
  *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
code_r0x80bd1cb5:
  if (uStack_10._3_1_ < '\0') {
    unnamed_function_14769((undefined4)uStack_18);
  }
  return;
}



/* F11253_ui_draw2d_drop   WASM index 11253  Address 0x80bd1cd7 */

void unnamed_function_11253(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  char *pcVar4;
  undefined8 *puVar5;
  uint uVar6;
  uint uVar7;
  int *piVar8;
  int iVar9;
  int *piVar10;
  uint uVar11;
  uint uVar12;
  undefined8 uStack_30;
  undefined1 auStack_24 [11];
  undefined1 uStack_19;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  if (cRam001f3e20 == '\0') {
    piRam001f3e14 = (int *)0x1f3e18;
    uRam001f3e18 = 0;
    unnamed_function_14685(0x2e7e);
    cRam001f3e20 = '\x01';
  }
  uStack_14 = 6;
  uStack_18 = 0x133629;
  uStack_30 = 0x600133629;
  pcVar4 = (char *)unnamed_function_7014(param3,&uStack_30);
  uStack_19 = 0;
  auStack_24[0] = 0;
  puVar5 = *(undefined8 **)(pcVar4 + 0x10);
  if (*pcVar4 != '\x03') {
    puVar5 = (undefined8 *)auStack_24;
  }
  if (*(char *)((int)puVar5 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_10,*(undefined4 *)puVar5,*(undefined4 *)((int)puVar5 + 4));
  }
  else {
    uStack_8 = *(undefined4 *)(puVar5 + 1);
    uStack_10 = *puVar5;
  }
  piVar2 = (int *)0x1f3e18;
  uVar6 = (uint)uStack_8._3_1_;
  piVar3 = piVar2;
  if ((int *)uRam001f3e18 != (int *)0x0) {
    uVar7 = uStack_10._4_4_;
    if (-1 < (int)uVar6) {
      uVar7 = uVar6;
    }
    piVar8 = (int *)uRam001f3e18;
    puVar5 = (undefined8 *)uStack_10;
    if (-1 < (int)uVar6) {
      puVar5 = &uStack_10;
    }
    do {
      while( true ) {
        uVar12 = (uint)*(char *)((int)piVar8 + 0x1b);
        piVar3 = (int *)piVar8[4];
        if (-1 < (int)uVar12) {
          piVar3 = piVar8 + 4;
        }
        uVar11 = piVar8[5];
        if (-1 < (int)uVar12) {
          uVar11 = uVar12;
        }
        uVar12 = uVar11;
        if (uVar7 <= uVar11) {
          uVar12 = uVar7;
        }
        iVar9 = unnamed_function_14743(puVar5,piVar3,uVar12);
        if (iVar9 != 0) break;
        piVar3 = piVar8;
        if (uVar11 == uVar7) goto code_r0x80bd1e43;
        if (uVar11 <= uVar7) goto code_r0x80bd1e2c;
code_r0x80bd1e38:
        piVar8 = (int *)*piVar8;
        piVar3 = piVar2;
        if (piVar8 == (int *)0x0) goto code_r0x80bd1e43;
      }
      if (iVar9 < 0) goto code_r0x80bd1e38;
code_r0x80bd1e2c:
      piVar8 = (int *)piVar8[1];
      piVar3 = piVar2;
    } while (piVar8 != (int *)0x0);
  }
code_r0x80bd1e43:
  if ((int)uVar6 < 0) {
    unnamed_function_14769((undefined8 *)uStack_10);
  }
  if (cRam001f3e20 == '\0') {
    piRam001f3e14 = (int *)0x1f3e18;
    uRam001f3e18 = 0;
    unnamed_function_14685(0x2e7e);
    cRam001f3e20 = '\x01';
  }
  if (piVar3 == (int *)0x1f3e18) {
    *param1 = 1;
    *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  }
  else {
    unnamed_function_8829(piVar3[7]);
    if (cRam001f3e20 == '\0') {
      piRam001f3e14 = (int *)0x1f3e18;
      uRam001f3e18 = 0;
      unnamed_function_14685(0x2e7e);
      cRam001f3e20 = '\x01';
    }
    piVar2 = piVar3;
    piVar8 = (int *)piVar3[1];
    if ((int *)piVar3[1] == (int *)0x0) {
      do {
        piVar10 = (int *)piVar2[2];
        bVar1 = piVar2 != (int *)*piVar10;
        piVar2 = piVar10;
      } while (bVar1);
    }
    else {
      do {
        piVar10 = piVar8;
        piVar8 = (int *)*piVar10;
      } while ((int *)*piVar10 != (int *)0x0);
    }
    if (piVar3 != piRam001f3e14) {
      piVar10 = piRam001f3e14;
    }
    piRam001f3e14 = piVar10;
    uRam001f3e18 = CONCAT44(uRam001f3e18._4_4_ + -1,(int *)uRam001f3e18);
    unnamed_function_867((int *)uRam001f3e18,piVar3);
    iVar9 = piVar3[7];
    piVar3[7] = 0;
    if (iVar9 != 0) {
      unnamed_function_10792(iVar9);
    }
    if (*(char *)((int)piVar3 + 0x1b) < '\0') {
      unnamed_function_14769(piVar3[4]);
    }
    unnamed_function_14769(piVar3);
    *(undefined8 *)(param1 + 0x10) = 0;
    *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
    *param1 = 1;
  }
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F11254_ui_view_create   WASM index 11254  Address 0x80bd1fd9 */

void unnamed_function_11254(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  undefined4 uVar5;
  ulonglong *puVar6;
  undefined4 param4;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  ulonglong uStack_58;
  uint uStack_50;
  int iStack_4c;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined2 uStack_28;
  undefined1 uStack_26;
  undefined1 uStack_25;
  undefined1 uStack_21;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  ulonglong uStack_10;
  undefined4 uStack_8;
  
  uStack_14 = 1;
  uStack_18 = 0x1305f1;
  uStack_60 = 0x1001305f1;
  pcVar1 = (char *)unnamed_function_7014(param3,&uStack_60);
  uStack_50 = uStack_50 & 0xffffff;
  uStack_58 = uStack_58 & 0xffffffffffffff00;
  puVar6 = *(ulonglong **)(pcVar1 + 0x10);
  if (*pcVar1 != '\x03') {
    puVar6 = &uStack_58;
  }
  if (*(char *)((int)puVar6 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_10,(int)*puVar6,*(undefined4 *)((int)puVar6 + 4));
  }
  else {
    uStack_8 = (int)puVar6[1];
    uStack_10 = *puVar6;
  }
  if (CONCAT22(uStack_8._3_1_ >> 7,(short)uStack_8._3_1_) == 0) {
    *param1 = 1;
    *(undefined1 (*) [16])(param1 + 8) = ZEXT216(0);
    goto code_r0x80bd2305;
  }
  unnamed_function_11234(&uStack_10);
  uStack_1c = 6;
  uStack_20 = 0x131e61;
  uStack_68 = 0x600131e61;
  pcVar1 = (char *)unnamed_function_7014(param3,&uStack_68);
  uStack_21 = 6;
  uStack_26 = 0;
  uStack_2c = uRam00145d20;
  uStack_28 = uRam00145d24;
  puVar6 = *(ulonglong **)(pcVar1 + 0x10);
  if (*pcVar1 != '\x03') {
    puVar6 = (ulonglong *)&uStack_2c;
  }
  if (*(char *)((int)puVar6 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_58,(int)*puVar6,*(undefined4 *)((int)puVar6 + 4));
  }
  else {
    uStack_50 = (uint)puVar6[1];
    uStack_58 = *puVar6;
  }
  iVar2 = unnamed_function_11232(&uStack_58);
  if ((int)uStack_50 < 0) {
    unnamed_function_14769((undefined4)uStack_58);
  }
  if (iVar2 == 0) {
    *param1 = 1;
    *(undefined1 (*) [16])(param1 + 8) = ZEXT216(0);
    goto code_r0x80bd2305;
  }
  uStack_28 = 2;
  uStack_26 = 0;
  uStack_25 = 0;
  uStack_2c = 0x13c3ac;
  uStack_70 = 0x20013c3ac;
  pcVar1 = (char *)unnamed_function_7014(param3,&uStack_70);
  uStack_30 = 1;
  uStack_34 = 0x12e198;
  uStack_78 = 0x10012e198;
  iVar3 = unnamed_function_7015(param3,&uStack_78);
  if (iVar3 == 0) {
    if (*pcVar1 == '\x05') {
      uStack_38 = 1;
      uStack_3c = 0x12e198;
      uStack_80 = 0x10012e198;
      pcVar4 = (char *)unnamed_function_7014(pcVar1,&uStack_80);
      goto code_r0x80bd223b;
    }
    param4 = 0;
  }
  else {
    uStack_38 = 1;
    uStack_3c = 0x12e198;
    uStack_88 = 0x10012e198;
    pcVar4 = (char *)unnamed_function_7014(param3,&uStack_88);
code_r0x80bd223b:
    param4 = (undefined4)(longlong)*(double *)(pcVar4 + 8);
    if (1 < (byte)(*pcVar4 - 1U)) {
      param4 = 0;
    }
  }
  uStack_40 = 6;
  uStack_44 = 0x13b26a;
  uStack_90 = 0x60013b26a;
  uVar5 = unnamed_function_7014(param3,&uStack_90);
  uVar5 = unnamed_function_7010(uVar5);
  iStack_4c = 0x1743cc;
  uStack_50 = 0x2e6d;
  iVar2 = unnamed_function_11233(&uStack_10,iVar2,pcVar1,param4,uVar5,&uStack_58);
  if (*(uint *)(iStack_4c + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_4c + 4) * 4))((undefined4)uStack_58);
  }
  if (iVar2 == 0) {
    *param1 = 1;
    *(undefined1 (*) [16])(param1 + 8) = ZEXT216(0);
  }
  else {
    unnamed_function_10568();
    *(undefined8 *)(param1 + 0x10) = 0;
    *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
    *param1 = 1;
  }
code_r0x80bd2305:
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT216(0);
  if (uStack_8 < 0) {
    unnamed_function_14769((undefined4)uStack_10);
  }
  return;
}



/* F11255_ui_view_add   WASM index 11255  Address 0x80bd2344 */

void unnamed_function_11255(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  char *pcVar1;
  int param1_00;
  undefined4 param3_00;
  uint uVar2;
  undefined8 *puVar3;
  undefined4 param4;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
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
  int iStack_8;
  
  uStack_14 = 1;
  uStack_18 = 0x1305f1;
  uStack_48 = 0x1001305f1;
  pcVar1 = (char *)unnamed_function_7014(param3,&uStack_48);
  uStack_19 = 0;
  auStack_24[0] = 0;
  puVar3 = *(undefined8 **)(pcVar1 + 0x10);
  if (*pcVar1 != '\x03') {
    puVar3 = (undefined8 *)auStack_24;
  }
  if (*(char *)((int)puVar3 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_10,*(undefined4 *)puVar3,*(undefined4 *)((int)puVar3 + 4));
  }
  else {
    iStack_8 = *(int *)(puVar3 + 1);
    uStack_10 = *puVar3;
  }
  param1_00 = unnamed_function_11230(&uStack_10);
  if (iStack_8 < 0) {
    unnamed_function_14769((undefined4)uStack_10);
  }
  if (param1_00 == 0) {
    *param1 = 1;
    *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
    *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  }
  else {
    uStack_28 = 5;
    uStack_2c = 0x137f49;
    uStack_50 = 0x500137f49;
    pcVar1 = (char *)unnamed_function_7014(param3,&uStack_50);
    uStack_19 = 0;
    auStack_24[0] = 0;
    puVar3 = *(undefined8 **)(pcVar1 + 0x10);
    if (*pcVar1 != '\x03') {
      puVar3 = (undefined8 *)auStack_24;
    }
    if (*(char *)((int)puVar3 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_10,*(undefined4 *)puVar3,*(undefined4 *)((int)puVar3 + 4));
    }
    else {
      iStack_8 = *(int *)(puVar3 + 1);
      uStack_10 = *puVar3;
    }
    uStack_34 = 0x13c3ac;
    uStack_30 = 2;
    uStack_58 = 0x20013c3ac;
    param3_00 = unnamed_function_7014(param3,&uStack_58);
    uStack_38 = 6;
    uStack_3c = 0x142a66;
    uStack_60 = 0x600142a66;
    pcVar1 = (char *)unnamed_function_7014(param3,&uStack_60);
    param4 = 0xffffffff;
    if ((byte)(*pcVar1 - 1U) < 2) {
      param4 = (int)(longlong)*(double *)(pcVar1 + 8);
    }
    uVar2 = unnamed_function_11244(param1_00,&uStack_10,param3_00,param4);
    *(undefined8 *)(param1 + 0x10) = 0;
    *param1 = 1;
    *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
    *(double *)(param1 + 8) = (double)uVar2;
    if (iStack_8 < 0) {
      unnamed_function_14769((undefined4)uStack_10);
    }
  }
  return;
}



/* F11256_ui_view_patch   WASM index 11256  Address 0x80bd2578 */

void unnamed_function_11256(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  uint param2_00;
  char *pcVar1;
  int param1_00;
  undefined4 param1_01;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined8 *puVar5;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined1 auStack_24 [11];
  undefined1 uStack_19;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined8 uStack_10;
  int iStack_8;
  
  uStack_14 = 1;
  uStack_18 = 0x1305f1;
  uStack_38 = 0x1001305f1;
  pcVar1 = (char *)unnamed_function_7014(param3,&uStack_38);
  uStack_19 = 0;
  auStack_24[0] = 0;
  puVar5 = *(undefined8 **)(pcVar1 + 0x10);
  if (*pcVar1 != '\x03') {
    puVar5 = (undefined8 *)auStack_24;
  }
  if (*(char *)((int)puVar5 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_10,*(undefined4 *)puVar5,*(undefined4 *)((int)puVar5 + 4));
  }
  else {
    iStack_8 = *(int *)(puVar5 + 1);
    uStack_10 = *puVar5;
  }
  param1_00 = unnamed_function_11230(&uStack_10);
  if (iStack_8 < 0) {
    unnamed_function_14769((undefined4)uStack_10);
  }
  if (param1_00 == 0) {
    *param1 = 1;
    *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  }
  else {
    uStack_28 = 3;
    uStack_2c = 0x134abb;
    uStack_40 = 0x300134abb;
    param1_01 = unnamed_function_7014(param3,&uStack_40);
    iVar2 = unnamed_function_7011(param1_01);
    if (iVar2 != 0) {
      param2_00 = 0;
      do {
        uVar3 = unnamed_function_7012(param1_01,param2_00);
        pcVar1 = (char *)unnamed_function_7012(uVar3,0);
        uStack_19 = 0;
        auStack_24[0] = 0;
        puVar5 = *(undefined8 **)(pcVar1 + 0x10);
        if (*pcVar1 != '\x03') {
          puVar5 = (undefined8 *)auStack_24;
        }
        if (*(char *)((int)puVar5 + 0xb) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_10,*(undefined4 *)puVar5,*(undefined4 *)((int)puVar5 + 4));
        }
        else {
          iStack_8 = *(int *)(puVar5 + 1);
          uStack_10 = *puVar5;
        }
        uVar3 = unnamed_function_7012(param1_01,param2_00);
        uVar3 = unnamed_function_7012(uVar3,1);
        unnamed_function_11245(param1_00,&uStack_10,uVar3);
        if (iStack_8 < 0) {
          unnamed_function_14769((undefined4)uStack_10);
        }
        uVar4 = unnamed_function_7011(param1_01);
        param2_00 = param2_00 + 1;
      } while (param2_00 < uVar4);
    }
    unnamed_function_10568();
    *(undefined8 *)(param1 + 0x10) = 0;
    *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
    *param1 = 1;
  }
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F11257_ui_view_remove   WASM index 11257  Address 0x80bd2765 */

void unnamed_function_11257(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  undefined8 uVar1;
  char *pcVar2;
  int param1_00;
  int iVar3;
  undefined8 *puVar4;
  int iVar5;
  int *piVar6;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined1 auStack_24 [11];
  undefined1 uStack_19;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  uVar1 = 0;
  uStack_14 = 1;
  uStack_18 = 0x1305f1;
  uStack_38 = 0x1001305f1;
  pcVar2 = (char *)unnamed_function_7014(param3,&uStack_38);
  uStack_19 = 0;
  auStack_24[0] = 0;
  puVar4 = *(undefined8 **)(pcVar2 + 0x10);
  if (*pcVar2 != '\x03') {
    puVar4 = (undefined8 *)auStack_24;
  }
  if (*(char *)((int)puVar4 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_10,*(undefined4 *)puVar4,*(undefined4 *)((int)puVar4 + 4));
  }
  else {
    uStack_8 = *(int *)(puVar4 + 1);
    uStack_10 = *puVar4;
  }
  param1_00 = unnamed_function_11230(&uStack_10);
  if (uStack_8 < 0) {
    unnamed_function_14769((undefined4)uStack_10);
  }
  if (param1_00 == 0) {
    *param1 = 1;
    *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
    *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
    return;
  }
  uStack_28 = 2;
  uStack_2c = 0x146670;
  uStack_40 = 0x200146670;
  pcVar2 = (char *)unnamed_function_7014(param3,&uStack_40);
  uStack_19 = 0;
  auStack_24[0] = 0;
  puVar4 = *(undefined8 **)(pcVar2 + 0x10);
  if (*pcVar2 != '\x03') {
    puVar4 = (undefined8 *)auStack_24;
  }
  if (*(char *)((int)puVar4 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_10,*(undefined4 *)puVar4,*(undefined4 *)((int)puVar4 + 4));
  }
  else {
    uStack_8 = *(int *)(puVar4 + 1);
    uStack_10 = *puVar4;
  }
  iVar3 = unnamed_function_11230(param1_00);
  if (iVar3 != 0) {
    iVar5 = uStack_10._4_4_;
    if (-1 < uStack_8._3_1_) {
      iVar5 = (int)uStack_8._3_1_;
    }
    if (iVar5 == 0) {
      piVar6 = (int *)(iVar3 + 0xc);
    }
    else {
      iVar3 = unnamed_function_169(iVar3 + 0x14,&uStack_10);
      if (iVar3 == 0) goto code_r0x80bd2947;
      piVar6 = (int *)(iVar3 + 0x14);
    }
    iVar3 = *piVar6;
    if (((iVar3 != 0) && (iVar3 != *(int *)(param1_00 + 0xc))) && (*(int *)(iVar3 + 0x430) != 0)) {
      unnamed_function_11248(param1_00,iVar3);
      unnamed_function_10544(*(undefined4 *)(iVar3 + 0x430),iVar3);
      uVar1 = 0x3ff0000000000000;
    }
  }
code_r0x80bd2947:
  *(undefined8 *)(param1 + 0x10) = 0;
  *(undefined8 *)(param1 + 8) = uVar1;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  if (uStack_8 < 0) {
    unnamed_function_14769((undefined4)uStack_10);
  }
  return;
}



/* F11258_ui_view_measure   WASM index 11258  Address 0x80bd2997 */

void unnamed_function_11258(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  uint param2_00;
  char *pcVar1;
  int param1_00;
  undefined4 *puVar2;
  undefined4 param1_01;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined8 *puVar6;
  int iVar7;
  ulonglong *puVar8;
  undefined8 uStack_a0;
  undefined1 auStack_98 [16];
  undefined1 auStack_88 [16];
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  int iStack_58;
  undefined1 auStack_54 [12];
  undefined1 auStack_48 [16];
  undefined8 *puStack_34;
  int iStack_30;
  undefined1 auStack_2c [11];
  undefined1 uStack_21;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined8 uStack_18;
  undefined4 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 1;
  uStack_8 = 0x1305f1;
  uStack_68 = 0x1001305f1;
  pcVar1 = (char *)unnamed_function_7014(param3,&uStack_68);
  uStack_10 = uStack_10 & 0xffffff;
  uStack_18 = uStack_18 & 0xffffffffffffff00;
  puVar6 = *(undefined8 **)(pcVar1 + 0x10);
  if (*pcVar1 != '\x03') {
    puVar6 = &uStack_18;
  }
  if (*(char *)((int)puVar6 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_60,*(undefined4 *)puVar6,*(undefined4 *)((int)puVar6 + 4));
  }
  else {
    iStack_58 = *(int *)(puVar6 + 1);
    uStack_60 = *puVar6;
  }
  param1_00 = unnamed_function_11230(&uStack_60);
  if (iStack_58 < 0) {
    unnamed_function_14769((undefined4)uStack_60);
  }
  *(undefined8 *)(param1 + 0x18) = 0;
  *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  *param1 = 5;
  puVar2 = (undefined4 *)export::_Znwm(0x18);
  puVar2[5] = 0;
  *puVar2 = 0x174360;
  *(undefined1 (*) [16])(puVar2 + 1) = ZEXT816(0);
  *(undefined4 **)(param1 + 0x24) = puVar2;
  *(undefined4 **)(param1 + 0x20) = puVar2 + 3;
  if (param1_00 != 0) {
    uStack_1c = 3;
    uStack_20 = 0x136068;
    uStack_70 = 0x300136068;
    param1_01 = unnamed_function_7014(param3,&uStack_70);
    iVar3 = unnamed_function_7011(param1_01);
    if (iVar3 != 0) {
      param2_00 = 0;
      do {
        pcVar1 = (char *)unnamed_function_7012(param1_01,param2_00);
        uStack_21 = 0;
        auStack_2c[0] = 0;
        puVar8 = *(ulonglong **)(pcVar1 + 0x10);
        if (*pcVar1 != '\x03') {
          puVar8 = (ulonglong *)auStack_2c;
        }
        if (*(char *)((int)puVar8 + 0xb) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_18,(int)*puVar8,*(undefined4 *)((int)puVar8 + 4));
        }
        else {
          uStack_10 = (uint)puVar8[1];
          uStack_18 = *puVar8;
        }
        iVar3 = 0;
        iVar4 = unnamed_function_11230(param1_00);
        if (iVar4 != 0) {
          iVar7 = uStack_18._4_4_;
          if (-1 < uStack_10._3_1_) {
            iVar7 = (int)uStack_10._3_1_;
          }
          if (iVar7 == 0) {
            iVar3 = *(int *)(iVar4 + 0xc);
          }
          else {
            iVar4 = unnamed_function_169(iVar4 + 0x14,&uStack_18);
            if (iVar4 != 0) {
              iVar3 = *(int *)(iVar4 + 0x14);
            }
          }
        }
        if ((int)uStack_10 < 0) {
          unnamed_function_14769((undefined8 *)uStack_18);
        }
        if (iVar3 != 0) {
          pcVar1 = (char *)unnamed_function_7012(param1_01,param2_00);
          uStack_21 = 0;
          auStack_2c[0] = 0;
          puVar8 = *(ulonglong **)(pcVar1 + 0x10);
          if (*pcVar1 != '\x03') {
            puVar8 = (ulonglong *)auStack_2c;
          }
          if (*(char *)((int)puVar8 + 0xb) < '\0') {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (&uStack_18,(int)*puVar8,*(undefined4 *)((int)puVar8 + 4));
          }
          else {
            uStack_10 = (uint)puVar8[1];
            uStack_18 = *puVar8;
          }
          iVar4 = (int)uStack_10._3_1_;
          iStack_30 = uStack_18._4_4_;
          if (-1 < iVar4) {
            iStack_30 = iVar4;
          }
          puStack_34 = (undefined8 *)uStack_18;
          if (-1 < iVar4) {
            puStack_34 = &uStack_18;
          }
          unnamed_function_11249(&uStack_60,iVar3);
          uStack_78 = CONCAT44(iStack_30,puStack_34);
          uStack_a0 = uStack_60;
          auStack_98._4_12_ = auStack_54;
          auStack_98._0_4_ = iStack_58;
          auStack_88 = auStack_48;
          unnamed_function_7016(param1,&uStack_78,&uStack_a0);
          if ((int)uStack_10 < 0) {
            unnamed_function_14769((undefined8 *)uStack_18);
          }
        }
        uVar5 = unnamed_function_7011(param1_01);
        param2_00 = param2_00 + 1;
      } while (param2_00 < uVar5);
    }
  }
  return;
}



/* F11259_ui_view_widget   WASM index 11259  Address 0x80bd2cce */

void unnamed_function_11259(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  undefined8 *puVar4;
  int iVar5;
  int *piVar6;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined1 auStack_44 [11];
  undefined1 uStack_39;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined8 uStack_30;
  undefined4 uStack_28;
  undefined1 auStack_24 [11];
  undefined1 uStack_19;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined8 uStack_10;
  int iStack_8;
  
  uStack_14 = 1;
  uStack_18 = 0x1305f1;
  uStack_50 = 0x1001305f1;
  pcVar2 = (char *)unnamed_function_7014(param3,&uStack_50);
  uStack_19 = 0;
  auStack_24[0] = 0;
  puVar4 = *(undefined8 **)(pcVar2 + 0x10);
  if (*pcVar2 != '\x03') {
    puVar4 = (undefined8 *)auStack_24;
  }
  if (*(char *)((int)puVar4 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_10,*(undefined4 *)puVar4,*(undefined4 *)((int)puVar4 + 4));
  }
  else {
    iStack_8 = *(int *)(puVar4 + 1);
    uStack_10 = *puVar4;
  }
  uStack_34 = 2;
  uStack_38 = 0x146670;
  uStack_58 = 0x200146670;
  pcVar2 = (char *)unnamed_function_7014(param3,&uStack_58);
  uStack_39 = 0;
  auStack_44[0] = 0;
  puVar4 = *(undefined8 **)(pcVar2 + 0x10);
  if (*pcVar2 != '\x03') {
    puVar4 = (undefined8 *)auStack_44;
  }
  if (*(char *)((int)puVar4 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_30,*(undefined4 *)puVar4,*(undefined4 *)((int)puVar4 + 4));
  }
  else {
    uStack_28 = *(int *)(puVar4 + 1);
    uStack_30 = *puVar4;
  }
  iVar3 = unnamed_function_11230(&uStack_10);
  if (iVar3 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = 0;
    iVar5 = uStack_30._4_4_;
    if (-1 < uStack_28._3_1_) {
      iVar5 = (int)uStack_28._3_1_;
    }
    if (iVar5 == 0) {
      iVar1 = *(int *)(iVar3 + 0xc);
    }
    else {
      iVar3 = unnamed_function_169(iVar3 + 0x14,&uStack_30);
      if (iVar3 != 0) {
        iVar1 = *(int *)(iVar3 + 0x14);
      }
    }
  }
  if (uStack_28 < 0) {
    unnamed_function_14769((undefined4)uStack_30);
  }
  if (iStack_8 < 0) {
    unnamed_function_14769((undefined4)uStack_10);
  }
  if ((iVar1 == 0) || (piVar6 = *(int **)(iVar1 + 800), piVar6 == (int *)0x0)) {
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
  }
  else {
    (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x14) * 4))(param1,piVar6,iVar1);
  }
  return;
}



/* F11260_ui_view_rect   WASM index 11260  Address 0x80bd2ec8 */

void unnamed_function_11260(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  int param2_00;
  char *pcVar1;
  int iVar2;
  undefined8 *puVar3;
  int iVar4;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined1 auStack_44 [11];
  undefined1 uStack_39;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined8 uStack_30;
  undefined4 uStack_28;
  undefined1 auStack_24 [11];
  undefined1 uStack_19;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined8 uStack_10;
  int iStack_8;
  
  uStack_14 = 1;
  uStack_18 = 0x1305f1;
  uStack_50 = 0x1001305f1;
  pcVar1 = (char *)unnamed_function_7014(param3,&uStack_50);
  uStack_19 = 0;
  auStack_24[0] = 0;
  puVar3 = *(undefined8 **)(pcVar1 + 0x10);
  if (*pcVar1 != '\x03') {
    puVar3 = (undefined8 *)auStack_24;
  }
  if (*(char *)((int)puVar3 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_10,*(undefined4 *)puVar3,*(undefined4 *)((int)puVar3 + 4));
  }
  else {
    iStack_8 = *(int *)(puVar3 + 1);
    uStack_10 = *puVar3;
  }
  uStack_34 = 2;
  uStack_38 = 0x146670;
  uStack_58 = 0x200146670;
  pcVar1 = (char *)unnamed_function_7014(param3,&uStack_58);
  uStack_39 = 0;
  auStack_44[0] = 0;
  puVar3 = *(undefined8 **)(pcVar1 + 0x10);
  if (*pcVar1 != '\x03') {
    puVar3 = (undefined8 *)auStack_44;
  }
  if (*(char *)((int)puVar3 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_30,*(undefined4 *)puVar3,*(undefined4 *)((int)puVar3 + 4));
  }
  else {
    uStack_28 = *(int *)(puVar3 + 1);
    uStack_30 = *puVar3;
  }
  iVar2 = unnamed_function_11230(&uStack_10);
  if (iVar2 == 0) {
    param2_00 = 0;
  }
  else {
    param2_00 = 0;
    iVar4 = uStack_30._4_4_;
    if (-1 < uStack_28._3_1_) {
      iVar4 = (int)uStack_28._3_1_;
    }
    if (iVar4 == 0) {
      param2_00 = *(int *)(iVar2 + 0xc);
    }
    else {
      iVar2 = unnamed_function_169(iVar2 + 0x14,&uStack_30);
      if (iVar2 != 0) {
        param2_00 = *(int *)(iVar2 + 0x14);
      }
    }
  }
  if (uStack_28 < 0) {
    unnamed_function_14769((undefined4)uStack_30);
  }
  if (iStack_8 < 0) {
    unnamed_function_14769((undefined4)uStack_10);
  }
  if (param2_00 == 0) {
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
  }
  else {
    unnamed_function_11250(param1,param2_00);
  }
  return;
}



/* F11261_ui_view_drop   WASM index 11261  Address 0x80bd30ab */

void unnamed_function_11261(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  char *pcVar1;
  undefined8 *puVar2;
  undefined8 uStack_30;
  undefined1 auStack_24 [11];
  undefined1 uStack_19;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined8 uStack_10;
  int iStack_8;
  
  uStack_14 = 1;
  uStack_18 = 0x1305f1;
  uStack_30 = 0x1001305f1;
  pcVar1 = (char *)unnamed_function_7014(param3,&uStack_30);
  uStack_19 = 0;
  auStack_24[0] = 0;
  puVar2 = *(undefined8 **)(pcVar1 + 0x10);
  if (*pcVar1 != '\x03') {
    puVar2 = (undefined8 *)auStack_24;
  }
  if (*(char *)((int)puVar2 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_10,*(undefined4 *)puVar2,*(undefined4 *)((int)puVar2 + 4));
  }
  else {
    iStack_8 = *(int *)(puVar2 + 1);
    uStack_10 = *puVar2;
  }
  unnamed_function_11234(&uStack_10);
  if (iStack_8 < 0) {
    unnamed_function_14769((undefined4)uStack_10);
  }
  unnamed_function_10568();
  *(undefined8 *)(param1 + 0x10) = 0;
  *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F11262_ui_view_list   WASM index 11262  Address 0x80bd3193 */

void unnamed_function_11262(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *piVar5;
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
  puVar4 = (undefined4 *)export::_Znwm(0x18);
  puVar4[5] = 0;
  *puVar4 = 0x1743b8;
  *(undefined1 (*) [16])(puVar4 + 1) = ZEXT816(0);
  *(undefined4 **)(param1 + 0x1c) = puVar4;
  *(undefined4 **)(param1 + 0x18) = puVar4 + 3;
  piVar5 = piRam001f3e04;
  if (cRam001f3e10 == '\0') {
    piRam001f3e04 = (int *)0x1f3e08;
    uRam001f3e08 = 0;
    unnamed_function_14685(0x2e6c);
    cRam001f3e10 = '\x01';
    piVar5 = piRam001f3e04;
  }
  while (piVar5 != (int *)0x1f3e08) {
    if (*(char *)(piVar5[7] + 0x48) == '\0') {
      if (*(char *)((int)piVar5 + 0x1b) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_38,piVar5[4],piVar5[5]);
      }
      else {
        iStack_30 = piVar5[6];
        uStack_38 = *(undefined8 *)(piVar5 + 4);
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
    }
    piVar3 = piVar5;
    piVar2 = (int *)piVar5[1];
    if ((int *)piVar5[1] == (int *)0x0) {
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
  }
  return;
}



/* F11263   WASM index 11263  Address 0x80bd33a5 */

void unnamed_function_11263(undefined8 *param1,undefined8 *param2,int *param3)

{
  undefined8 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined1 auStack_430 [16];
  undefined1 auStack_420 [16];
  undefined8 uStack_410;
  undefined8 uStack_408;
  undefined8 uStack_400;
  undefined8 uStack_3f8;
  undefined1 auStack_3f0 [16];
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
  undefined1 auStack_390 [16];
  undefined8 uStack_380;
  undefined8 uStack_378;
  undefined8 uStack_370;
  undefined8 uStack_368;
  undefined1 auStack_360 [16];
  undefined8 uStack_350;
  undefined8 uStack_348;
  double dStack_340;
  undefined8 uStack_338;
  undefined1 auStack_330 [16];
  undefined8 uStack_320;
  undefined1 auStack_318 [16];
  undefined8 uStack_308;
  undefined1 auStack_300 [16];
  undefined8 uStack_2f0;
  undefined1 auStack_2e8 [16];
  undefined8 uStack_2d8;
  undefined1 auStack_2d0 [16];
  undefined8 uStack_2c0;
  undefined1 auStack_2b8 [16];
  undefined8 uStack_2a8;
  undefined1 auStack_2a0 [16];
  undefined8 uStack_290;
  undefined1 auStack_288 [16];
  undefined4 uStack_278;
  int *piStack_274;
  undefined4 uStack_270;
  int *piStack_26c;
  int *piStack_268;
  int *piStack_264;
  undefined1 uStack_260;
  undefined7 uStack_25f;
  undefined8 uStack_258;
  undefined8 uStack_250;
  undefined1 auStack_248 [16];
  undefined4 uStack_238;
  undefined4 uStack_234;
  undefined1 uStack_230;
  undefined7 uStack_22f;
  undefined8 uStack_228;
  undefined8 uStack_220;
  undefined1 auStack_218 [16];
  undefined4 uStack_208;
  undefined4 uStack_204;
  undefined1 uStack_200;
  undefined7 uStack_1ff;
  undefined8 uStack_1f8;
  undefined8 uStack_1f0;
  undefined1 auStack_1e8 [16];
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined1 uStack_1d0;
  undefined7 uStack_1cf;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined1 auStack_1b8 [16];
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined1 uStack_1a0;
  undefined7 uStack_19f;
  double dStack_198;
  undefined8 uStack_190;
  undefined1 auStack_188 [16];
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined8 uStack_170;
  int iStack_168;
  undefined1 uStack_160;
  undefined7 uStack_15f;
  undefined8 uStack_158;
  undefined4 *puStack_150;
  undefined4 *puStack_14c;
  undefined1 auStack_148 [16];
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined8 uStack_130;
  int iStack_128;
  undefined1 uStack_120;
  undefined7 uStack_11f;
  undefined8 uStack_118;
  undefined4 *puStack_110;
  undefined4 *puStack_10c;
  undefined1 auStack_108 [16];
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined8 uStack_f0;
  int iStack_e8;
  undefined1 uStack_e0;
  undefined7 uStack_df;
  undefined8 uStack_d8;
  undefined4 *puStack_d0;
  undefined4 *puStack_cc;
  undefined1 auStack_c8 [16];
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined8 uStack_b0;
  int iStack_a8;
  undefined8 uStack_a0;
  int iStack_98;
  undefined8 uStack_94;
  int iStack_8c;
  undefined1 auStack_88 [16];
  undefined1 auStack_78 [16];
  char cStack_68;
  undefined8 *apuStack_60 [2];
  undefined4 uStack_58;
  int iStack_54;
  undefined8 uStack_50;
  undefined4 uStack_48;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int *piStack_2c;
  int iStack_28;
  int *piStack_24;
  int *piStack_20;
  int *piStack_1c;
  undefined8 uStack_18;
  undefined8 uStack_10;
  char cStack_8;
  
  iVar2 = unnamed_function_11230(param1);
  if ((iVar2 == 0) || (*(char *)(*(int *)(iVar2 + 0x58) + 8) != '\0')) {
    iStack_28 = 0;
    piStack_24 = (int *)0x0;
    iStack_38 = 0;
    uStack_34 = 0;
    uStack_30 = 0;
    piStack_2c = (int *)0x0;
    uStack_40 = CONCAT31(uStack_40._1_3_,5);
    piStack_1c = (int *)export::_Znwm(0x18);
    piStack_1c[5] = 0;
    *piStack_1c = 0x174360;
    *(undefined1 (*) [16])(piStack_1c + 1) = ZEXT816(0);
    uStack_b4 = 1;
    uStack_b8 = 0x1305f1;
    piStack_20 = piStack_1c + 3;
    if (*(char *)((int)param1 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_f0,*(undefined4 *)param1,*(undefined4 *)((int)param1 + 4));
    }
    else {
      iStack_e8 = *(int *)(param1 + 1);
      uStack_f0 = *param1;
    }
    uStack_d8 = 0;
    uStack_e0 = 3;
    puStack_cc = (undefined4 *)export::_Znwm(0x18);
    *puStack_cc = 0x174328;
    *(undefined8 *)(puStack_cc + 1) = 0;
    puStack_cc[5] = iStack_e8;
    *(undefined8 *)(puStack_cc + 3) = uStack_f0;
    auStack_2a0 = ZEXT816(0);
    puStack_d0 = puStack_cc + 3;
    uStack_f0 = 0;
    iStack_e8 = 0;
    auStack_2b8._1_7_ = uStack_df;
    auStack_2b8[0] = uStack_e0;
    auStack_2b8._8_8_ = uStack_d8;
    uStack_290 = CONCAT44(uStack_b4,uStack_b8);
    uStack_2a8 = CONCAT44(puStack_cc,puStack_d0);
    auStack_c8 = auStack_2a0;
    unnamed_function_7016(&uStack_40,&uStack_290,auStack_2b8);
    if (iStack_e8 < 0) {
      unnamed_function_14769((undefined4)uStack_f0);
    }
    uStack_f4 = 2;
    uStack_f8 = 0x146670;
    if (*(char *)((int)param2 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_130,*(undefined4 *)param2,*(undefined4 *)((int)param2 + 4));
    }
    else {
      iStack_128 = *(int *)(param2 + 1);
      uStack_130 = *param2;
    }
    uStack_118 = 0;
    uStack_120 = 3;
    puStack_10c = (undefined4 *)export::_Znwm(0x18);
    *puStack_10c = 0x174328;
    *(undefined8 *)(puStack_10c + 1) = 0;
    puStack_10c[5] = iStack_128;
    *(undefined8 *)(puStack_10c + 3) = uStack_130;
    auStack_2d0 = ZEXT816(0);
    puStack_110 = puStack_10c + 3;
    uStack_130 = 0;
    iStack_128 = 0;
    auStack_2e8._1_7_ = uStack_11f;
    auStack_2e8[0] = uStack_120;
    auStack_2e8._8_8_ = uStack_118;
    uStack_2c0 = CONCAT44(uStack_f4,uStack_f8);
    uStack_2d8 = CONCAT44(puStack_10c,puStack_110);
    auStack_108 = auStack_2d0;
    unnamed_function_7016(&uStack_40,&uStack_2c0,auStack_2e8);
    if (iStack_128 < 0) {
      unnamed_function_14769((undefined4)uStack_130);
    }
    uStack_134 = 4;
    uStack_138 = 0x142bfb;
    if (*(char *)((int)param3 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_170,*param3,param3[1]);
    }
    else {
      iStack_168 = param3[2];
      uStack_170 = *(undefined8 *)param3;
    }
    uStack_158 = 0;
    uStack_160 = 3;
    puStack_14c = (undefined4 *)export::_Znwm(0x18);
    *puStack_14c = 0x174328;
    *(undefined8 *)(puStack_14c + 1) = 0;
    puStack_14c[5] = iStack_168;
    *(undefined8 *)(puStack_14c + 3) = uStack_170;
    auStack_300 = ZEXT816(0);
    puStack_150 = puStack_14c + 3;
    uStack_170 = 0;
    iStack_168 = 0;
    auStack_318._1_7_ = uStack_15f;
    auStack_318[0] = uStack_160;
    auStack_318._8_8_ = uStack_158;
    uStack_2f0 = CONCAT44(uStack_134,uStack_138);
    uStack_308 = CONCAT44(puStack_14c,puStack_150);
    auStack_148 = auStack_300;
    unnamed_function_7016(&uStack_40,&uStack_2f0,auStack_318);
    if (iStack_168 < 0) {
      unnamed_function_14769((undefined4)uStack_170);
    }
    uStack_1a0 = 2;
    uStack_178 = 0x148168;
    uStack_190 = 0;
    auStack_188 = ZEXT816(0);
    auStack_330 = ZEXT816(0);
    uStack_338 = 0;
    dStack_340 = (double)iRam001f11e0;
    uStack_348 = CONCAT71(uStack_19f,2);
    uStack_174 = 1;
    uStack_320 = 0x100148168;
    dStack_198 = dStack_340;
    unnamed_function_7016(&uStack_40,&uStack_320,&uStack_348);
    if (cRam001f11e4 == '\x01') {
      uStack_1a4 = 5;
      uStack_1a8 = 0x13d860;
      uStack_1d0 = 1;
      uStack_1c0 = 0;
      uStack_1c8 = 0x3ff0000000000000;
      auStack_1b8 = ZEXT816(0);
      uStack_370 = 0x3ff0000000000000;
      uStack_368 = 0;
      auStack_360 = ZEXT816(0);
      uStack_350 = 0x50013d860;
      uStack_378 = CONCAT71(uStack_1cf,1);
      unnamed_function_7016(&uStack_40,&uStack_350,&uStack_378);
    }
    uStack_200 = 2;
    uStack_1d4 = 1;
    uStack_1d8 = 0x12f853;
    uStack_1f0 = 0;
    auStack_1e8 = ZEXT816(0);
    uStack_3a0 = uRam001f11d0;
    auStack_390 = ZEXT816(0);
    uStack_398 = 0;
    uStack_1f8 = uRam001f11d0;
    uStack_3a8 = CONCAT71(uStack_1ff,2);
    uStack_380 = 0x10012f853;
    unnamed_function_7016(&uStack_40,&uStack_380,&uStack_3a8);
    auStack_218 = ZEXT816(0);
    uStack_230 = 2;
    uStack_204 = 1;
    uStack_208 = 0x12f06b;
    uStack_220 = 0;
    uStack_3d0 = uRam001f11d8;
    uStack_3b8 = 0;
    uStack_3c8 = 0;
    uStack_228 = uRam001f11d8;
    uStack_3c0 = 0;
    uStack_3d8 = CONCAT71(uStack_22f,2);
    uStack_3b0 = 0x10012f06b;
    unnamed_function_7016(&uStack_40,&uStack_3b0,&uStack_3d8);
    iVar4 = (int)*(char *)((int)param3 + 0xb);
    iVar2 = param3[1];
    if (-1 < iVar4) {
      iVar2 = iVar4;
    }
    if (iVar2 == 5) {
      piVar3 = (int *)*param3;
      if (-1 < iVar4) {
        piVar3 = param3;
      }
      if (*piVar3 == 0x65656877 && (char)piVar3[1] == 'l') {
        uStack_234 = 2;
        uStack_238 = 0x12edee;
        uStack_260 = 2;
        uStack_258 = uRam001f11c8;
        uStack_250 = 0;
        auStack_248 = ZEXT816(0);
        uStack_400 = uRam001f11c8;
        uStack_3f8 = 0;
        auStack_3f0 = ZEXT816(0);
        uStack_3e0 = 0x20012edee;
        uStack_408 = CONCAT71(uStack_25f,2);
        unnamed_function_7016(&uStack_40,&uStack_3e0,&uStack_408);
      }
    }
    uStack_48._3_1_ = '\a';
    auStack_430._4_4_ = uStack_3c;
    auStack_430._0_4_ = uStack_40;
    auStack_430._8_4_ = iStack_38;
    auStack_430._12_4_ = uStack_34;
    uStack_278 = uStack_30;
    piStack_274 = piStack_2c;
    uStack_50 = (ulonglong)CONCAT43(CONCAT31(uRam0012ff56,uRam0012ff52._3_1_),(int3)uRam0012ff52);
    if (piStack_2c != (int *)0x0) {
      piStack_2c[1] = piStack_2c[1] + 1;
    }
    uStack_270 = iStack_28;
    piStack_26c = piStack_24;
    if (piStack_24 != (int *)0x0) {
      piStack_24[1] = piStack_24[1] + 1;
    }
    piStack_268 = piStack_20;
    piStack_264 = piStack_1c;
    if (piStack_1c != (int *)0x0) {
      piStack_1c[1] = piStack_1c[1] + 1;
    }
    uStack_410 = CONCAT44(piStack_1c,piStack_20);
    auStack_420._4_4_ = piStack_2c;
    auStack_420._0_4_ = uStack_30;
    auStack_420._8_4_ = iStack_28;
    auStack_420._12_4_ = piStack_24;
    auStack_288 = auStack_430;
    unnamed_function_10563(&uStack_50,auStack_430);
    if (uStack_48._3_1_ < '\0') {
      unnamed_function_14769((undefined4)uStack_50);
    }
    piVar3 = piStack_1c;
    if ((piStack_1c != (int *)0x0) &&
       (iVar2 = piStack_1c[1], piStack_1c[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
      iVar2 = piVar3[2];
      if ((iVar2 == 0) || (piVar3[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    piVar3 = piStack_24;
    if ((piStack_24 != (int *)0x0) &&
       (iVar2 = piStack_24[1], piStack_24[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
      iVar2 = piVar3[2];
      if ((iVar2 == 0) || (piVar3[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    piVar3 = piStack_2c;
    if (piStack_2c == (int *)0x0) {
      return;
    }
    iVar2 = piStack_2c[1];
    piStack_2c[1] = iVar2 + -1;
    if (iVar2 != 0) {
      return;
    }
    (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
    iVar2 = piVar3[2];
    if ((iVar2 != 0) && (piVar3[2] = iVar2 + -1, iVar2 != 0)) {
      return;
    }
    (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    return;
  }
  iStack_28 = 0;
  uStack_30 = 0;
  piStack_2c = (int *)0x0;
  uStack_40 = 0;
  uStack_3c = 0;
  iStack_38 = 0;
  uStack_34 = 0;
  piStack_20 = (int *)0x0;
  piStack_1c = (int *)0x0;
  uStack_18 = 0;
  uStack_10 = 0;
  cStack_8 = 0;
  if (*(char *)((int)param2 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
              (&uStack_40,*(undefined4 *)param2,*(undefined4 *)((int)param2 + 4));
    iVar2 = (int)*(char *)((int)param3 + 0xb);
    if ((int)piStack_2c < 0) {
      piVar3 = (int *)*param3;
      if (-1 < iVar2) {
        piVar3 = param3;
      }
      iVar4 = param3[1];
      if (-1 < iVar2) {
        iVar4 = iVar2;
      }
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                (&uStack_34,piVar3,iVar4);
      goto code_r0x80bd3e44;
    }
    if (iVar2 < 0) goto code_r0x80bd34b3;
  }
  else {
    iStack_38 = *(int *)(param2 + 1);
    uStack_40 = (undefined4)*param2;
    uStack_3c = (undefined4)((ulonglong)*param2 >> 0x20);
    if (*(char *)((int)param3 + 0xb) < '\0') {
code_r0x80bd34b3:
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                (&uStack_34,*param3,param3[1]);
      goto code_r0x80bd3e44;
    }
  }
  piStack_2c = (int *)param3[2];
  uStack_34 = (undefined4)*(undefined8 *)param3;
  uStack_30 = (undefined4)((ulonglong)*(undefined8 *)param3 >> 0x20);
code_r0x80bd3e44:
  iStack_28 = iRam001f11e0;
  cStack_8 = cRam001f11e4;
  piStack_20 = (int *)uRam001f11d0;
  piStack_1c = (int *)((ulonglong)uRam001f11d0 >> 0x20);
  uStack_18 = uRam001f11d8;
  iVar4 = (int)*(char *)((int)param3 + 0xb);
  iVar2 = param3[1];
  if (-1 < iVar4) {
    iVar2 = iVar4;
  }
  if (iVar2 == 5) {
    piVar3 = (int *)*param3;
    if (-1 < iVar4) {
      piVar3 = param3;
    }
    if (*piVar3 == 0x65656877 && (char)piVar3[1] == 'l') {
      uStack_10 = uRam001f11c8;
    }
  }
  if (*(char *)((int)param1 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_50,*(undefined4 *)param1,*(undefined4 *)((int)param1 + 4));
  }
  else {
    uStack_48 = *(int *)(param1 + 1);
    uStack_50 = *param1;
  }
  if (uStack_48 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_b0,(undefined4)uStack_50,uStack_50._4_4_);
  }
  else {
    iStack_a8 = uStack_48;
    uStack_b0 = uStack_50;
  }
  if (iStack_38 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_a0,uStack_40,uStack_3c);
  }
  else {
    iStack_98 = iStack_38;
    uStack_a0 = CONCAT44(uStack_3c,uStack_40);
  }
  if ((int)piStack_2c < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_94,uStack_34,uStack_30);
  }
  else {
    iStack_8c = (int)piStack_2c;
    uStack_94 = CONCAT44(uStack_30,uStack_34);
  }
  iStack_54 = 0x1ce608;
  uStack_58 = 0x2e7f;
  cStack_68 = cStack_8;
  auStack_78._8_8_ = uStack_10;
  auStack_78._0_8_ = uStack_18;
  auStack_88._4_4_ = piStack_24;
  auStack_88._0_4_ = iStack_28;
  auStack_88._8_4_ = piStack_20;
  auStack_88._12_4_ = piStack_1c;
  apuStack_60[0] = (undefined8 *)export::_Znwm(0x50);
  if (iStack_a8 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (apuStack_60[0],(undefined4)uStack_b0,uStack_b0._4_4_);
  }
  else {
    *(int *)(apuStack_60[0] + 1) = iStack_a8;
    *apuStack_60[0] = uStack_b0;
  }
  iVar2 = iStack_8c;
  uVar1 = uStack_94;
  *(int *)(apuStack_60[0] + 3) = iStack_98;
  apuStack_60[0][2] = uStack_a0;
  uStack_a0 = 0;
  iStack_98 = 0;
  uStack_94 = 0;
  *(undefined8 *)((int)apuStack_60[0] + 0x1c) = uVar1;
  iStack_8c = 0;
  *(int *)((int)apuStack_60[0] + 0x24) = iVar2;
  *(undefined1 (*) [16])(apuStack_60[0] + 5) = auStack_88;
  *(undefined1 (*) [16])(apuStack_60[0] + 7) = auStack_78;
  *(char *)(apuStack_60[0] + 9) = cStack_68;
  unnamed_function_10567(apuStack_60);
  if (*(uint *)(iStack_54 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_54 + 4) * 4))(apuStack_60[0]);
  }
  if (iStack_8c < 0) {
    unnamed_function_14769((undefined4)uStack_94);
  }
  if (iStack_98 < 0) {
    unnamed_function_14769((undefined4)uStack_a0);
  }
  if (iStack_a8 < 0) {
    unnamed_function_14769((undefined4)uStack_b0);
  }
  if (uStack_48 < 0) {
    unnamed_function_14769((undefined4)uStack_50);
  }
  if ((int)piStack_2c < 0) {
    unnamed_function_14769(uStack_34);
  }
  if (iStack_38 < 0) {
    unnamed_function_14769(uStack_40);
  }
  return;
}



/* F11264   WASM index 11264  Address 0x80bd4188 */

void unnamed_function_11264(int *param1)

{
  int iVar1;
  int param1_00;
  
  param1_00 = *param1;
  iVar1 = unnamed_function_11230(param1_00);
  if ((iVar1 != 0) && (*(char *)(*(int *)(iVar1 + 0x58) + 8) == '\0')) {
    (**(code **)((ulonglong)*(uint *)(iVar1 + 0x54) * 4))(iVar1 + 0x4c,param1_00 + 0x10);
  }
  return;
}



/* F11265   WASM index 11265  Address 0x80bd41bd */

undefined8 * unnamed_function_11265(undefined8 *param1)

{
  undefined8 *param1_00;
  
  param1_00 = (undefined8 *)export::_Znwm(0x50);
  if (*(char *)((int)param1 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (param1_00,*(undefined4 *)param1,*(undefined4 *)((int)param1 + 4));
  }
  else {
    *(undefined4 *)(param1_00 + 1) = *(undefined4 *)(param1 + 1);
    *param1_00 = *param1;
  }
  if (*(char *)((int)param1 + 0x1b) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (param1_00 + 2,*(undefined4 *)(param1 + 2),*(undefined4 *)((int)param1 + 0x14));
  }
  else {
    *(undefined4 *)(param1_00 + 3) = *(undefined4 *)(param1 + 3);
    param1_00[2] = param1[2];
  }
  if (*(char *)((int)param1 + 0x27) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              ((undefined8 *)((int)param1_00 + 0x1c),*(undefined4 *)((int)param1 + 0x1c),
               *(undefined4 *)(param1 + 4));
  }
  else {
    *(undefined4 *)((int)param1_00 + 0x24) = *(undefined4 *)((int)param1 + 0x24);
    *(undefined8 *)((int)param1_00 + 0x1c) = *(undefined8 *)((int)param1 + 0x1c);
  }
  *(undefined1 *)(param1_00 + 9) = *(undefined1 *)(param1 + 9);
  *(undefined1 (*) [16])(param1_00 + 7) = *(undefined1 (*) [16])(param1 + 7);
  *(undefined1 (*) [16])(param1_00 + 5) = *(undefined1 (*) [16])(param1 + 5);
  return param1_00;
}



/* F11266   WASM index 11266  Address 0x80bd429f */

void unnamed_function_11266(undefined4 *param1)

{
  if (param1 != (undefined4 *)0x0) {
    if (*(char *)((int)param1 + 0x27) < '\0') {
      unnamed_function_14769(param1[7]);
    }
    if (*(char *)((int)param1 + 0x1b) < '\0') {
      unnamed_function_14769(param1[4]);
    }
    if (*(char *)((int)param1 + 0xb) < '\0') {
      unnamed_function_14769(*param1);
    }
    unnamed_function_14769(param1);
  }
  return;
}



/* F11267   WASM index 11267  Address 0x80bd42f8 */

undefined8 * unnamed_function_11267(undefined8 *param1)

{
  undefined8 *param1_00;
  int iVar1;
  
  param1_00 = (undefined8 *)export::_Znwm(0x48);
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
  *(undefined4 *)(param1_00 + 8) = *(undefined4 *)(param1 + 8);
  return param1_00;
}



/* F11268   WASM index 11268  Address 0x80bd4408 */

undefined8 * unnamed_function_11268(undefined8 *param1)

{
  undefined8 *param1_00;
  int iVar1;
  
  param1_00 = (undefined8 *)export::_Znwm(0x48);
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
  *(undefined1 *)(param1_00 + 8) = *(undefined1 *)(param1 + 8);
  return param1_00;
}



/* F11269   WASM index 11269  Address 0x80bd4517 */

undefined4 * unnamed_function_11269(undefined4 *param1)

{
  *param1 = 0x1ce640;
  if (*(char *)((int)param1 + 0x1b) < '\0') {
    unnamed_function_14769(param1[4]);
  }
  if (*(char *)((int)param1 + 0xf) < '\0') {
    unnamed_function_14769(param1[1]);
  }
  return param1;
}



/* F11270   WASM index 11270  Address 0x80bd4558 */

void unnamed_function_11270(undefined4 *param1)

{
  *param1 = 0x1ce640;
  if (*(char *)((int)param1 + 0x1b) < '\0') {
    unnamed_function_14769(param1[4]);
  }
  if (*(char *)((int)param1 + 0xf) < '\0') {
    unnamed_function_14769(param1[1]);
  }
  unnamed_function_14769(param1);
  return;
}



/* F11271   WASM index 11271  Address 0x80bd459c */

undefined4 unnamed_function_11271(undefined4 param1)

{
  return 0x13c179;
}



/* F11272   WASM index 11272  Address 0x80bd45a4 */

undefined4 unnamed_function_11272(int param1,undefined4 param2,undefined4 param3)

{
  undefined4 uStack_c;
  undefined1 uStack_8;
  undefined1 uStack_7;
  char cStack_1;
  
  cStack_1 = '\x05';
  uStack_7 = 0;
  uStack_c = uRam0013c190;
  uStack_8 = uRam0013c194;
  unnamed_function_11263(param1 + 4,param1 + 0x10,&uStack_c);
  if (cStack_1 < '\0') {
    unnamed_function_14769(uStack_c);
  }
  return 1;
}



/* F11273   WASM index 11273  Address 0x80bd460c */

void unnamed_function_11273(undefined4 param1)

{
  undefined4 uStack_4;
  
  uStack_4 = 0x1f3e14;
  unnamed_function_11274(&uStack_4,uRam001f3e18);
  return;
}



/* F11274   WASM index 11274  Address 0x80bd463f */

void unnamed_function_11274(undefined4 param1,undefined4 *param2)

{
  int param1_00;
  undefined4 *puVar1;
  
  while (param2 != (undefined4 *)0x0) {
    unnamed_function_11274(param1,(undefined4 *)*param2);
    param1_00 = param2[7];
    param2[7] = 0;
    puVar1 = (undefined4 *)param2[1];
    if (param1_00 != 0) {
      unnamed_function_10792(param1_00);
    }
    if (*(char *)((int)param2 + 0x1b) < '\0') {
      unnamed_function_14769(param2[4]);
    }
    unnamed_function_14769(param2);
    param2 = puVar1;
  }
  return;
}



/* F11275   WASM index 11275  Address 0x80bd4696 */

/* WARNING: Removing unreachable block (ram,0x80bd4b2e) */
/* WARNING: Removing unreachable block (ram,0x80bd4b35) */
/* WARNING: Removing unreachable block (ram,0x80bd4b56) */
/* WARNING: Removing unreachable block (ram,0x80bd4b54) */
/* WARNING: Removing unreachable block (ram,0x80bd4b33) */
/* WARNING: Removing unreachable block (ram,0x80bd4754) */
/* WARNING: Removing unreachable block (ram,0x80bd475b) */
/* WARNING: Removing unreachable block (ram,0x80bd47ae) */
/* WARNING: Removing unreachable block (ram,0x80bd4759) */
/* WARNING: Removing unreachable block (ram,0x80bd4bb4) */
/* WARNING: Heritage AFTER dead removal. Example location: s0xffffffe0 : 0x80bd5011 */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void unnamed_function_11275(undefined8 *param1,char *param2,double param3)

{
  char *pcVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  char *pcVar7;
  int *piVar8;
  int iVar9;
  undefined2 *puVar10;
  int iVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  uint uVar14;
  char *pcVar15;
  char *pcVar16;
  char cVar17;
  undefined1 uVar18;
  char cVar19;
  undefined1 uVar20;
  undefined1 uVar21;
  short sVar22;
  undefined2 uVar23;
  undefined2 uVar24;
  undefined8 uStack_40;
  undefined4 uStack_38;
  undefined8 uStack_30;
  undefined4 uStack_28;
  char cStack_21;
  undefined8 uStack_20;
  undefined4 uStack_18;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  *param1 = 0;
  *(undefined8 *)((int)param1 + 0x1c) = 0;
  *(undefined1 (*) [16])(param1 + 1) = ZEXT216(0);
  *(undefined1 *)(param1 + 3) = 0;
  if (*param2 == '\x03') {
    puVar12 = *(undefined8 **)(param2 + 0x10);
    if (*(char *)((int)puVar12 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_10,*(undefined4 *)puVar12,*(undefined4 *)((int)puVar12 + 4));
    }
    else {
      uStack_8 = *(int *)(puVar12 + 1);
      uStack_10 = *puVar12;
    }
  }
  else {
    uStack_8 = 0;
    uStack_10 = 0;
  }
  iVar9 = CONCAT22(uStack_8._3_1_ >> 7,(short)uStack_8._3_1_);
  if (iVar9 == 0) {
    if (1e-09 <= ABS(param3 - (double)iRam001c33b0)) {
      if (1e-09 <= ABS(param3 - (double)iRam001c33c0)) {
        if (1e-09 <= ABS(param3 - (double)iRam001c33d0)) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_externalEPKc
                    (param1,uRam001c33a4);
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_externalEPKc
                    ((int)param1 + 0xc,uRam001c33ac);
          goto joined_r0x80bd519f;
        }
        piVar8 = &iRam001c33d0;
      }
      else {
        piVar8 = &iRam001c33c0;
      }
    }
    else {
      piVar8 = &iRam001c33b0;
    }
    *(undefined1 *)(param1 + 3) = 1;
    *(undefined8 *)((int)param1 + 0x1c) = *(undefined8 *)(piVar8 + 2);
    export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_externalEPKc
              (param1,piVar8[1]);
    uStack_40 = CONCAT62(uStack_40._2_6_,0x22);
    uStack_38 = CONCAT13(1,(undefined3)uStack_38);
    iVar9 = piVar8[1];
    uVar5 = unnamed_function_14745(iVar9);
    if (uVar5 < 10) {
      if (uVar5 != 0) {
        if (uVar5 != 0) {
          memory_copy(0,0,uVar5,iVar9,(uint)&uStack_40 | 1);
        }
        iVar9 = uVar5 + 1;
        if ((int)uStack_38 < 0) {
          uStack_40 = CONCAT44(iVar9,(undefined4)uStack_40);
        }
        else {
          uStack_38 = CONCAT13((char)iVar9,(undefined3)uStack_38);
        }
        *(undefined1 *)(iVar9 + (int)&uStack_40) = 0;
      }
    }
    else {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                (&uStack_40,10,uVar5 - 9,1,1,0,uVar5,iVar9);
    }
    uVar5 = uStack_38;
    uVar3 = uStack_40;
    uStack_28 = uStack_38;
    uStack_30 = uStack_40;
    uStack_40 = 0;
    uStack_38 = 0;
    iVar9 = (uVar5 & 0x7fffffff) - 1;
    uStack_28._3_1_ = (char)(uVar5 >> 0x18);
    sVar22 = (short)((ulonglong)uVar3 >> 0x30);
    cVar19 = (char)((ulonglong)uVar3 >> 0x28);
    cVar17 = (char)((ulonglong)uVar3 >> 0x20);
    if (-1 < (int)uVar5) {
      iVar9 = 10;
      cVar19 = uStack_28._3_1_ >> 7;
      sVar22 = (short)(uStack_28._3_1_ >> 7);
      cVar17 = uStack_28._3_1_;
    }
    iVar11 = CONCAT22(sVar22,CONCAT11(cVar19,cVar17));
    uStack_28 = uVar5;
    if ((uint)(iVar9 - CONCAT22(sVar22,CONCAT11(cVar19,cVar17))) < 3) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                (&uStack_30,iVar9,(iVar11 - iVar9) + 3,iVar11,iVar11,0,3,&uRam0016e552);
    }
    else {
      uStack_30._0_4_ = (undefined8 *)uVar3;
      puVar12 = (undefined8 *)uStack_30;
      if (-1 < (int)uVar5) {
        puVar12 = &uStack_30;
      }
      puVar10 = (undefined2 *)((int)puVar12 + CONCAT22(sVar22,CONCAT11(cVar19,cVar17)));
      *(undefined1 *)(puVar10 + 1) = uRam0016e554;
      uStack_30 = uVar3;
      *puVar10 = uRam0016e552;
      iVar11 = iVar11 + 3;
      if ((int)uStack_28 < 0) {
        uStack_30 = CONCAT44(iVar11,(undefined8 *)uStack_30);
      }
      else {
        uStack_28 = CONCAT13((char)iVar11,(undefined3)uStack_28) & 0x7fffffff;
      }
      *(undefined1 *)(iVar11 + (int)puVar12) = 0;
    }
    uVar5 = uStack_28;
    uVar3 = uStack_30;
    uVar2 = uRam001c33ac;
    uStack_18 = uStack_28;
    uStack_20 = uStack_30;
    uStack_30 = 0;
    uStack_28 = 0;
    iVar9 = (uVar5 & 0x7fffffff) - 1;
    uStack_18._3_1_ = (char)(uVar5 >> 0x18);
    sVar22 = (short)((ulonglong)uVar3 >> 0x30);
    cVar19 = (char)((ulonglong)uVar3 >> 0x28);
    cVar17 = (char)((ulonglong)uVar3 >> 0x20);
    if (-1 < (int)uVar5) {
      iVar9 = 10;
      cVar19 = uStack_18._3_1_ >> 7;
      sVar22 = (short)(uStack_18._3_1_ >> 7);
      cVar17 = uStack_18._3_1_;
    }
    iVar11 = CONCAT22(sVar22,CONCAT11(cVar19,cVar17));
    uStack_18 = uVar5;
    uVar6 = unnamed_function_14745(uRam001c33ac);
    if ((uint)(iVar9 - CONCAT22(sVar22,CONCAT11(cVar19,cVar17))) < uVar6) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                (&uStack_20,iVar9,(uVar6 + iVar11) - iVar9,iVar11,iVar11,0,uVar6,uVar2);
    }
    else if (uVar6 != 0) {
      puVar12 = (undefined8 *)uStack_20;
      if (-1 < (int)uVar5) {
        puVar12 = &uStack_20;
      }
      if (uVar6 != 0) {
        memory_copy(0,0,uVar6,uVar2,iVar11 + (int)puVar12);
      }
      iVar9 = uVar6 + CONCAT22(sVar22,CONCAT11(cVar19,cVar17));
      if ((int)uStack_18 < 0) {
        uStack_20 = CONCAT44(iVar9,(undefined8 *)uStack_20);
      }
      else {
        uStack_18 = CONCAT13((char)iVar9,(undefined3)uStack_18) & 0x7fffffff;
      }
      *(undefined1 *)(iVar9 + (int)puVar12) = 0;
    }
    uVar5 = uStack_18;
    uVar4 = uStack_20._4_4_;
    uVar2 = (undefined8 *)uStack_20;
    uStack_20 = 0;
    uStack_18 = 0;
    if (*(char *)((int)param1 + 0x17) < '\0') {
      unnamed_function_14769(*(undefined4 *)((int)param1 + 0xc));
      *(uint *)((int)param1 + 0x14) = uVar5;
      *(undefined4 *)(param1 + 2) = uVar4;
      *(undefined4 *)((int)param1 + 0xc) = uVar2;
      if ((int)uStack_18 < 0) {
        unnamed_function_14769((undefined8 *)uStack_20);
      }
    }
    else {
      *(uint *)((int)param1 + 0x14) = uVar5;
      *(undefined4 *)(param1 + 2) = uVar4;
      *(undefined4 *)((int)param1 + 0xc) = uVar2;
    }
    if ((int)uStack_28 < 0) {
      unnamed_function_14769((undefined8 *)uStack_30);
    }
    if ((int)uStack_38 < 0) {
      unnamed_function_14769((undefined4)uStack_40);
    }
joined_r0x80bd519f:
    if (uStack_8 < 0) {
      unnamed_function_14769((undefined4)uStack_10);
    }
    return;
  }
  puVar12 = (undefined8 *)((int)param1 + 0xc);
  if (puVar12 != &uStack_10) {
    if (*(char *)((int)param1 + 0x17) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                (puVar12,&uStack_10,iVar9);
    }
    else {
      *(int *)((int)param1 + 0x14) = uStack_8;
      *puVar12 = uStack_10;
    }
  }
  uVar5 = CONCAT22(uStack_8._3_1_ >> 7,(short)uStack_8._3_1_);
  iVar9 = unnamed_function_14742(&uStack_10,0x2c,uVar5);
  uVar6 = iVar9 - (int)&uStack_10;
  uVar14 = uVar5;
  if (uVar6 <= uVar5) {
    uVar14 = uVar6;
  }
  if (iVar9 == 0) {
    uVar14 = uVar5;
  }
  if (0x7fffffee < uVar14) {
    unnamed_function_209();
    do {
      halt_trap();
    } while( true );
  }
  if (uVar14 < 0xb) {
    uStack_18 = CONCAT13((char)uVar14,(undefined3)uStack_18);
    puVar12 = &uStack_20;
  }
  else {
    puVar12 = (undefined8 *)export::_Znwm((uVar14 & 0x7ffffff0) + 0x10);
    uStack_18 = (uVar14 & 0x7ffffff0) + 0x80000010;
    uStack_20 = CONCAT44(uVar14,puVar12);
  }
  if (uVar14 != 0) {
    memory_copy(0,0,uVar14,&uStack_10,puVar12);
  }
  *(undefined1 *)(uVar14 + (int)puVar12) = 0;
  puVar12 = (undefined8 *)uStack_20;
  uVar5 = (uint)uStack_18._3_1_;
  puVar13 = (undefined8 *)uStack_20;
  if (-1 < (int)uVar5) {
    puVar13 = &uStack_20;
  }
  uVar6 = uStack_20._4_4_;
  uVar14 = uStack_20._4_4_;
  if (-1 < (int)uVar5) {
    uVar14 = uVar5;
  }
  pcVar7 = (char *)unnamed_function_14742(puVar13,0x22,uVar14);
  pcVar1 = (char *)(uVar14 + (int)puVar13);
  pcVar16 = pcVar7;
  if (pcVar7 == (char *)0x0) {
    pcVar16 = pcVar1;
  }
  if ((pcVar16 != pcVar1) && (pcVar15 = pcVar16 + 1, pcVar15 != pcVar1)) {
    uVar18 = SUB41(pcVar7,0);
    uVar20 = (undefined1)((uint)pcVar7 >> 8);
    uVar23 = (short)((uint)pcVar7 >> 0x10);
    if (pcVar7 == (char *)0x0) {
      uVar18 = SUB41(pcVar1,0);
      uVar20 = (undefined1)((uint)pcVar1 >> 8);
      uVar23 = (short)((uint)pcVar1 >> 0x10);
    }
    for (uVar5 = (uint)(pcVar1 + (CONCAT22(uVar23,CONCAT11(uVar20,uVar18)) ^ 0xffffffff)) & 3;
        uVar5 != 0; uVar5 = uVar5 - 1) {
      if (*pcVar15 != '\"') {
        *pcVar16 = *pcVar15;
        pcVar16 = pcVar16 + 1;
      }
      pcVar15 = pcVar15 + 1;
    }
    if ((char *)0x2 < pcVar1 + (-2 - CONCAT22(uVar23,CONCAT11(uVar20,uVar18)))) {
      do {
        if (*pcVar15 != '\"') {
          *pcVar16 = *pcVar15;
          pcVar16 = pcVar16 + 1;
        }
        if (pcVar15[1] != '\"') {
          *pcVar16 = pcVar15[1];
          pcVar16 = pcVar16 + 1;
        }
        if (pcVar15[2] != '\"') {
          *pcVar16 = pcVar15[2];
          pcVar16 = pcVar16 + 1;
        }
        if (pcVar15[3] != '\"') {
          *pcVar16 = pcVar15[3];
          pcVar16 = pcVar16 + 1;
        }
        pcVar15 = pcVar15 + 4;
      } while (pcVar15 != pcVar1);
    }
    uVar5 = uStack_18 >> 0x18;
    puVar12 = (undefined8 *)uStack_20;
    uVar6 = uStack_20._4_4_;
  }
  uVar18 = SUB41(puVar12,0);
  uVar20 = (undefined1)((uint)puVar12 >> 8);
  uVar23 = (undefined2)((uint)puVar12 >> 0x10);
  cVar17 = (char)uVar5;
  if (-1 < cVar17) {
    uVar18 = SUB41(&uStack_20,0);
    uVar20 = (undefined1)((uint)&uStack_20 >> 8);
    uVar23 = (undefined2)((uint)&uStack_20 >> 0x10);
  }
  uVar14 = (int)pcVar16 - CONCAT22(uVar23,CONCAT11(uVar20,uVar18));
  uVar21 = (undefined1)(uVar6 >> 8);
  uVar24 = (undefined2)(uVar6 >> 0x10);
  cVar19 = (char)uVar6;
  if (-1 < cVar17) {
    uVar21 = (undefined1)(uVar5 >> 8);
    uVar24 = (undefined2)(uVar5 >> 0x10);
    cVar19 = cVar17;
  }
  if (uVar14 <= CONCAT22(uVar24,CONCAT11(uVar21,cVar19))) {
    iVar9 = (CONCAT22(uVar24,CONCAT11(uVar21,cVar19)) + CONCAT22(uVar23,CONCAT11(uVar20,uVar18))) -
            (int)pcVar16;
    if (iVar9 == -1) {
      if (cVar17 < '\0') {
        uStack_20 = CONCAT44(uVar14,(undefined8 *)uStack_20);
      }
      else {
        uStack_18 = CONCAT13((char)uVar14,(undefined3)uStack_18) & 0x7fffffff;
        puVar12 = &uStack_20;
      }
      *(undefined1 *)(uVar14 + (int)puVar12) = 0;
    }
    else {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE26__erase_external_with_moveEmm
                (&uStack_20,uVar14,iVar9);
    }
    puVar12 = (undefined8 *)uStack_20;
    uVar5 = (uint)uStack_18._3_1_;
    puVar13 = (undefined8 *)uStack_20;
    if (-1 < (int)uVar5) {
      puVar13 = &uStack_20;
    }
    uVar6 = uStack_20._4_4_;
    uVar14 = uStack_20._4_4_;
    if (-1 < (int)uVar5) {
      uVar14 = uVar5;
    }
    pcVar7 = (char *)unnamed_function_14742(puVar13,0x27,uVar14);
    pcVar1 = (char *)(uVar14 + (int)puVar13);
    pcVar16 = pcVar7;
    if (pcVar7 == (char *)0x0) {
      pcVar16 = pcVar1;
    }
    if ((pcVar16 != pcVar1) && (pcVar15 = pcVar16 + 1, pcVar15 != pcVar1)) {
      uVar18 = SUB41(pcVar7,0);
      uVar20 = (undefined1)((uint)pcVar7 >> 8);
      uVar23 = (short)((uint)pcVar7 >> 0x10);
      if (pcVar7 == (char *)0x0) {
        uVar18 = SUB41(pcVar1,0);
        uVar20 = (undefined1)((uint)pcVar1 >> 8);
        uVar23 = (short)((uint)pcVar1 >> 0x10);
      }
      for (uVar5 = (uint)(pcVar1 + (CONCAT22(uVar23,CONCAT11(uVar20,uVar18)) ^ 0xffffffff)) & 3;
          uVar5 != 0; uVar5 = uVar5 - 1) {
        if (*pcVar15 != '\'') {
          *pcVar16 = *pcVar15;
          pcVar16 = pcVar16 + 1;
        }
        pcVar15 = pcVar15 + 1;
      }
      if ((char *)0x2 < pcVar1 + (-2 - CONCAT22(uVar23,CONCAT11(uVar20,uVar18)))) {
        do {
          if (*pcVar15 != '\'') {
            *pcVar16 = *pcVar15;
            pcVar16 = pcVar16 + 1;
          }
          if (pcVar15[1] != '\'') {
            *pcVar16 = pcVar15[1];
            pcVar16 = pcVar16 + 1;
          }
          if (pcVar15[2] != '\'') {
            *pcVar16 = pcVar15[2];
            pcVar16 = pcVar16 + 1;
          }
          if (pcVar15[3] != '\'') {
            *pcVar16 = pcVar15[3];
            pcVar16 = pcVar16 + 1;
          }
          pcVar15 = pcVar15 + 4;
        } while (pcVar15 != pcVar1);
      }
      uVar5 = uStack_18 >> 0x18;
      puVar12 = (undefined8 *)uStack_20;
      uVar6 = uStack_20._4_4_;
    }
    uVar18 = SUB41(puVar12,0);
    uVar20 = (undefined1)((uint)puVar12 >> 8);
    uVar23 = (undefined2)((uint)puVar12 >> 0x10);
    cVar17 = (char)uVar5;
    if (-1 < cVar17) {
      uVar18 = SUB41(&uStack_20,0);
      uVar20 = (undefined1)((uint)&uStack_20 >> 8);
      uVar23 = (undefined2)((uint)&uStack_20 >> 0x10);
    }
    uVar14 = (int)pcVar16 - CONCAT22(uVar23,CONCAT11(uVar20,uVar18));
    uVar21 = (undefined1)(uVar6 >> 8);
    uVar24 = (undefined2)(uVar6 >> 0x10);
    cVar19 = (char)uVar6;
    if (-1 < cVar17) {
      uVar21 = (undefined1)(uVar5 >> 8);
      uVar24 = (undefined2)(uVar5 >> 0x10);
      cVar19 = cVar17;
    }
    if (uVar14 <= CONCAT22(uVar24,CONCAT11(uVar21,cVar19))) {
      iVar9 = (CONCAT22(uVar24,CONCAT11(uVar21,cVar19)) + CONCAT22(uVar23,CONCAT11(uVar20,uVar18)))
              - (int)pcVar16;
      if (iVar9 == -1) {
        if (cVar17 < '\0') {
          uStack_20 = CONCAT44(uVar14,(undefined8 *)uStack_20);
        }
        else {
          uStack_18 = CONCAT13((char)uVar14,(undefined3)uStack_18) & 0x7fffffff;
          puVar12 = &uStack_20;
        }
        *(undefined1 *)(uVar14 + (int)puVar12) = 0;
      }
      else {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE26__erase_external_with_moveEmm
                  (&uStack_20,uVar14,iVar9);
      }
      iVar9 = CONCAT22(uStack_18._3_1_ >> 7,(short)uStack_18._3_1_);
      iVar11 = uStack_20._4_4_;
      if (CONCAT22(uStack_18._3_1_ >> 7,(short)uStack_18._3_1_) != 0) {
        while (iVar11 = uStack_20._4_4_, (char)uStack_20 == ' ') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE26__erase_external_with_moveEmm
                    (&uStack_20,0,1);
          iVar9 = CONCAT22(uStack_18._3_1_ >> 7,(short)uStack_18._3_1_);
          iVar11 = uStack_20._4_4_;
          if (CONCAT22(uStack_18._3_1_ >> 7,(short)uStack_18._3_1_) == 0) break;
        }
      }
      uVar5 = 0;
      if (iVar9 == 0) {
code_r0x80bd5101:
        iVar9 = 0;
      }
      else {
        cVar17 = (&cStack_21)[iVar9];
        puVar12 = (undefined8 *)uStack_20;
        while (cVar17 == ' ') {
          iVar9 = iVar9 + -1;
          if (uVar5 == 0) {
            uStack_18 = CONCAT13((char)iVar9,(undefined3)uStack_18) & 0x7fffffff;
            puVar12 = &uStack_20;
          }
          else {
            uStack_20 = CONCAT44(iVar9,(undefined8 *)uStack_20);
          }
          *(undefined1 *)(iVar9 + (int)puVar12) = 0;
          uVar6 = (uint)uStack_18._3_1_;
          uVar5 = uVar6 >> 0x1f;
          iVar9 = uStack_20._4_4_;
          if (-1 < (int)uVar6) {
            iVar9 = CONCAT22(uStack_18._3_1_ >> 7,(short)uStack_18._3_1_);
          }
          iVar11 = uStack_20._4_4_;
          if (iVar9 == 0) goto code_r0x80bd5101;
          puVar12 = (undefined8 *)uStack_20;
          if (-1 < (int)uVar6) {
            puVar12 = &uStack_20;
          }
          cVar17 = *(char *)((int)puVar12 + iVar9 + -1);
          puVar12 = (undefined8 *)uStack_20;
        }
      }
      if (param1 != &uStack_20) {
        if (*(char *)((int)param1 + 0xb) < '\0') {
          uVar18 = (undefined1)uStack_20;
          uVar20 = (undefined1)((ulonglong)uStack_20 >> 8);
          uVar23 = (undefined2)((ulonglong)uStack_20 >> 0x10);
          if (uVar5 == 0) {
            uVar18 = SUB41(&uStack_20,0);
            uVar20 = (undefined1)((uint)&uStack_20 >> 8);
            uVar23 = (undefined2)((uint)&uStack_20 >> 0x10);
          }
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                    (param1,CONCAT22(uVar23,CONCAT11(uVar20,uVar18)),iVar9);
        }
        else if (uVar5 == 0) {
          *(uint *)(param1 + 1) = uStack_18;
          *param1 = uStack_20;
        }
        else {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                    (param1,(undefined8 *)uStack_20,iVar11);
        }
      }
      if ((int)uStack_18 < 0) {
        unnamed_function_14769((undefined8 *)uStack_20);
      }
      goto joined_r0x80bd519f;
    }
  }
  unnamed_function_655();
  do {
    halt_trap();
  } while( true );
}



/* F11276   WASM index 11276  Address 0x80bd51c6 */

/* WARNING: Removing unreachable block (ram,0x80bd5216) */
/* WARNING: Removing unreachable block (ram,0x80bd5567) */

void unnamed_function_11276
               (int param1,int *param2,double param3,int param4,double param5,double param6,
               double param7,undefined8 *param8)

{
  uint uVar1;
  char *pcVar2;
  undefined8 uVar3;
  char *pcVar4;
  int *piVar5;
  int *piVar6;
  uint uVar7;
  undefined8 *puVar8;
  double dVar9;
  int *piVar10;
  uint uVar11;
  int iVar12;
  char *pcVar13;
  char *pcVar14;
  undefined1 uVar15;
  char cVar16;
  undefined1 uVar17;
  char cVar18;
  undefined2 uVar19;
  short sVar20;
  uint uVar21;
  int iVar22;
  double adStack_70 [2];
  undefined8 uStack_60;
  undefined4 uStack_58;
  undefined8 uStack_50;
  undefined4 uStack_48;
  undefined8 uStack_40;
  undefined4 uStack_38;
  undefined8 uStack_30;
  uint uStack_28;
  undefined1 auStack_20 [32];
  
  if (CONCAT22(*(char *)((int)param8 + 0xb) >> 7,(short)*(char *)((int)param8 + 0xb)) == 0) {
    uStack_60 = uRam00133325;
    uStack_58 = CONCAT22(0xa00,uRam0013332d);
  }
  else {
    uStack_58 = *(int *)(param8 + 1);
    uStack_60 = *param8;
  }
  *(undefined1 (*) [16])(param1 + 0x368) = ZEXT216(0);
  if ((0.0 < param5) && (CONCAT22(*(char *)(param4 + 0xb) >> 7,(short)*(char *)(param4 + 0xb)) != 0)
     ) {
    uVar7 = CONCAT22(uStack_58._3_1_ >> 7,(short)uStack_58._3_1_);
    if (5 < uVar7) {
      piVar10 = (int *)((int)&uStack_60 + uVar7);
      uVar11 = uVar7;
      piVar5 = (int *)&uStack_60;
      while (piVar5 = (int *)unnamed_function_14742(piVar5,0x43,uVar11 - 5), piVar5 != (int *)0x0) {
        if (*piVar5 == 0x746e6543 && (short)piVar5[1] == 0x7265) {
          if ((piVar5 != piVar10) &&
             (piVar6 = (int *)&uStack_60, (int)piVar5 - (int)&uStack_60 != -1))
          goto code_r0x80bd5315;
          break;
        }
        piVar5 = (int *)((int)piVar5 + 1);
        uVar11 = (int)piVar10 - (int)piVar5;
        if ((int)uVar11 < 6) break;
      }
    }
  }
  goto code_r0x80bd5686;
  while( true ) {
    if (*piVar6 == 0x746e6543 && (short)piVar6[1] == 0x7265) {
      if (piVar6 == (int *)&uStack_60) goto code_r0x80bd5686;
      break;
    }
    piVar6 = (int *)((int)piVar6 + 1);
    uVar7 = (int)piVar10 - (int)piVar6;
    if ((int)uVar7 < 6) break;
code_r0x80bd5315:
    piVar6 = (int *)unnamed_function_14742(piVar6,0x43,uVar7 - 5);
    if (piVar6 == (int *)0x0) break;
  }
  adStack_70[0] = param3;
  unnamed_function_14718(auStack_20,0x20,0x16d66d,adStack_70);
  uVar7 = unnamed_function_14745(auStack_20);
  if (0x7fffffee < uVar7) {
code_r0x80bd57b8:
    unnamed_function_209();
    do {
      halt_trap();
    } while( true );
  }
  if (uVar7 < 0xb) {
    uStack_48 = CONCAT13((char)uVar7,(undefined3)uStack_48);
    puVar8 = &uStack_50;
  }
  else {
    puVar8 = (undefined8 *)export::_Znwm((uVar7 & 0x7ffffff0) + 0x10);
    uStack_48 = (uVar7 & 0x7ffffff0) + 0x80000010;
    uStack_50 = CONCAT44(uVar7,puVar8);
  }
  if (uVar7 != 0) {
    memory_copy(0,0,uVar7,auStack_20,puVar8);
  }
  *(undefined1 *)(uVar7 + (int)puVar8) = 0;
  cVar16 = *(char *)((int)param2 + 0xb);
  piVar5 = (int *)*param2;
  if (-1 < cVar16) {
    piVar5 = param2;
  }
  uVar7 = param2[1];
  if (-1 < cVar16) {
    uVar7 = CONCAT22(cVar16 >> 7,(short)cVar16);
  }
  iVar22 = (uStack_48 & 0x7fffffff) - 1;
  uVar15 = (undefined1)iVar22;
  uVar17 = (undefined1)((uint)iVar22 >> 8);
  uVar19 = (undefined2)((uint)iVar22 >> 0x10);
  iVar22 = (int)uStack_48._3_1_;
  if (-1 < iVar22) {
    uVar15 = 10;
    uVar17 = 0;
    uVar19 = 0;
  }
  iVar12 = uStack_50._4_4_;
  if (-1 < iVar22) {
    iVar12 = iVar22;
  }
  if ((uint)(CONCAT22(uVar19,CONCAT11(uVar17,uVar15)) - iVar12) < uVar7) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_50,CONCAT22(uVar19,CONCAT11(uVar17,uVar15)),
               (uVar7 + iVar12) - CONCAT22(uVar19,CONCAT11(uVar17,uVar15)),iVar12,iVar12,0,uVar7,
               piVar5);
  }
  else if (uVar7 != 0) {
    puVar8 = (undefined8 *)uStack_50;
    if (-1 < iVar22) {
      puVar8 = &uStack_50;
    }
    if (uVar7 != 0) {
      memory_copy(0,0,uVar7,piVar5,iVar12 + (int)puVar8);
    }
    iVar12 = uVar7 + iVar12;
    if ((int)uStack_48 < 0) {
      uStack_50 = CONCAT44(iVar12,(undefined8 *)uStack_50);
    }
    else {
      uStack_48 = CONCAT13((char)iVar12,(undefined3)uStack_48) & 0x7fffffff;
    }
    *(undefined1 *)(iVar12 + (int)puVar8) = 0;
  }
  uVar11 = uStack_48;
  uVar3 = uStack_50;
  uStack_38 = uStack_48;
  uStack_40 = uStack_50;
  uStack_50 = 0;
  uStack_48 = 0;
  uVar7 = (uVar11 & 0x7fffffff) - 1;
  uStack_38._3_1_ = (char)(uVar11 >> 0x18);
  sVar20 = (short)((ulonglong)uVar3 >> 0x30);
  cVar18 = (char)((ulonglong)uVar3 >> 0x28);
  cVar16 = (char)((ulonglong)uVar3 >> 0x20);
  if (-1 < (int)uVar11) {
    uVar7 = 10;
    cVar18 = uStack_38._3_1_ >> 7;
    sVar20 = (short)(uStack_38._3_1_ >> 7);
    cVar16 = uStack_38._3_1_;
  }
  uStack_38 = uVar11;
  if (uVar7 == CONCAT22(sVar20,CONCAT11(cVar18,cVar16))) {
    if (0x7fffffed < (int)uVar7) goto code_r0x80bd57b8;
    uVar1 = uVar7 + 1;
    uVar15 = (undefined1)uVar1;
    uVar17 = (undefined1)(uVar1 >> 8);
    uVar19 = (undefined2)(uVar1 >> 0x10);
    uVar21 = uVar7 << 1;
    if (uVar1 <= uVar21) {
      uVar15 = (undefined1)uVar21;
      uVar17 = (undefined1)(uVar21 >> 8);
      uVar19 = (undefined2)(uVar21 >> 0x10);
    }
    uVar21 = 0x7ffffff0;
    if (uVar7 < 0x3fffffe8) {
      uVar21 = (CONCAT22(uVar19,CONCAT11(uVar17,uVar15)) & 0x7ffffff0) + 0x10;
    }
    iVar22 = export::_Znwm(uVar21);
    if (uVar7 != 0) {
      uVar15 = (undefined1)uStack_40;
      uVar17 = (undefined1)((ulonglong)uStack_40 >> 8);
      uVar19 = (undefined2)((ulonglong)uStack_40 >> 0x10);
      if (-1 < (int)uVar11) {
        uVar15 = SUB41(&uStack_40,0);
        uVar17 = (undefined1)((uint)&uStack_40 >> 8);
        uVar19 = (undefined2)((uint)&uStack_40 >> 0x10);
      }
      memory_copy(0,0,uVar7,CONCAT22(uVar19,CONCAT11(uVar17,uVar15)),iVar22);
    }
    *(undefined1 *)(iVar22 + uVar1) = 0;
    *(undefined1 *)(uVar7 + iVar22) = 0x22;
    if ((int)uVar11 < 0) {
      unnamed_function_14769((undefined8 *)uStack_40);
    }
    uStack_40 = CONCAT44(uVar1,iVar22);
    uStack_38 = uVar21 | 0x80000000;
  }
  else {
    uStack_40._0_4_ = (undefined8 *)uVar3;
    puVar8 = (undefined8 *)uStack_40;
    if (-1 < (int)uVar11) {
      puVar8 = &uStack_40;
    }
    uStack_40 = uVar3;
    *(undefined1 *)((int)puVar8 + CONCAT22(sVar20,CONCAT11(cVar18,cVar16))) = 0x22;
    iVar22 = CONCAT22(sVar20,CONCAT11(cVar18,cVar16)) + 1;
    if ((int)uStack_38 < 0) {
      uStack_40 = CONCAT44(iVar22,(undefined8 *)uStack_40);
    }
    else {
      uStack_38 = CONCAT13((char)iVar22,(undefined3)uStack_38) & 0x7fffffff;
    }
    *(undefined1 *)(iVar22 + (int)puVar8) = 0;
  }
  uStack_28 = uStack_38;
  uStack_30 = uStack_40;
  dVar9 = unnamed_function_11210(&uStack_30,param4);
  if ((int)uStack_28 < 0) {
    unnamed_function_14769((undefined4)uStack_30);
  }
  if ((int)uStack_48 < 0) {
    unnamed_function_14769((undefined8 *)uStack_50);
  }
  if (((longlong)ABS(FLOOR((param5 - dVar9) + 0.5)) & 1U) != 0) {
    *(undefined8 *)(param1 + 0x370) = 0x3ff0000000000000;
  }
code_r0x80bd5686:
  if (0.0 < param6) {
    uVar7 = uStack_60._4_4_;
    if (-1 < uStack_58) {
      uVar7 = CONCAT22(uStack_58._3_1_ >> 7,(short)uStack_58._3_1_);
    }
    if (5 < uVar7) {
      pcVar13 = (char *)uStack_60;
      if (-1 < uStack_58) {
        pcVar13 = (char *)&uStack_60;
      }
      pcVar14 = pcVar13 + 5;
      if (pcVar14 != pcVar13 + 6) {
        pcVar4 = pcVar13;
        do {
          for (; pcVar2 = pcVar4 + 5, *pcVar2 == 'e'; pcVar4 = pcVar4 + -1) {
            if ((((pcVar4[4] == 'l') && (pcVar4[3] == 'd')) && (pcVar4[2] == 'd')) &&
               ((pcVar4[1] == 'i' && (*pcVar4 == 'M')))) {
              if ((pcVar4 != pcVar13 + 6) &&
                 ((pcVar13 == pcVar4 && (((longlong)ABS(FLOOR((param6 - param7) + 0.5)) & 1U) != 0))
                 )) {
                *(undefined8 *)(param1 + 0x368) = 0x3ff0000000000000;
              }
              goto code_r0x80bd5798;
            }
            if (pcVar2 == pcVar14) goto code_r0x80bd5798;
          }
          pcVar4 = pcVar4 + -1;
        } while (pcVar2 != pcVar14);
      }
    }
  }
code_r0x80bd5798:
  if (uStack_58 < 0) {
    unnamed_function_14769((char *)uStack_60);
  }
  return;
}



/* F11277   WASM index 11277  Address 0x80bd57bf */

void unnamed_function_11277(undefined1 (*param1) [16],char *param2)

{
  undefined8 uVar1;
  undefined1 auVar2 [16];
  undefined8 *puVar3;
  char *pcVar4;
  char cVar8;
  char cVar9;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined1 uVar10;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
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
  
  if (*param2 == '\x04') {
    puVar3 = (undefined8 *)unnamed_function_7012(param2,0);
    uVar1 = *puVar3;
    uVar5 = puVar3[1];
    pcVar4 = (char *)unnamed_function_7012(param2,1);
    uVar6 = *(undefined8 *)(pcVar4 + 8);
    cVar8 = *pcVar4;
    pcVar4 = (char *)unnamed_function_7012(param2,2);
    cVar9 = *pcVar4;
    uVar7 = *(undefined8 *)(pcVar4 + 8);
    pcVar4 = (char *)unnamed_function_7012(param2,3);
    auVar11[0] = (char)uVar1 + -1;
    auVar11[1] = cVar8 + -1;
    auVar11[2] = cVar9 + -1;
    auVar11[3] = *pcVar4 + -1;
    auVar11[4] = (char)((ulonglong)uVar1 >> 0x20) + -1;
    auVar11[5] = (char)((ulonglong)uVar1 >> 0x28) + -1;
    auVar11[6] = (char)((ulonglong)uVar1 >> 0x30) + -1;
    auVar11[7] = (char)((ulonglong)uVar1 >> 0x38) + -1;
    auVar11[8] = 0xff;
    auVar11[9] = 0xff;
    auVar11[10] = 0xff;
    auVar11[0xb] = 0xff;
    auVar11[0xc] = 0xff;
    auVar11[0xd] = 0xff;
    auVar11[0xe] = 0xff;
    auVar11[0xf] = 0xff;
    auVar14._8_8_ = 0x202020202020202;
    auVar14._0_8_ = 0x202020202020202;
    auVar12 = i8x16_lt_u(auVar14,auVar11);
    auVar13 = i16x8_extend_low_i8x16_s(auVar12);
    auVar13 = i32x4_extend_low_i16x8_s(auVar13);
    auVar13 = i64x2_extend_low_i32x4_s(auVar13);
    auVar15._8_8_ = uVar6;
    auVar15._0_8_ = uVar5;
    *param1 = auVar13 & auVar15;
    uVar10 = auVar12[0];
    auVar2[2] = uVar10;
    auVar2._0_2_ = auVar12._2_2_;
    auVar2[3] = uVar10;
    auVar2[4] = uVar10;
    auVar2[5] = uVar10;
    auVar2[6] = uVar10;
    auVar2[7] = uVar10;
    auVar2[8] = uVar10;
    auVar2[9] = uVar10;
    auVar2[10] = uVar10;
    auVar2[0xb] = uVar10;
    auVar2[0xc] = uVar10;
    auVar2[0xd] = uVar10;
    auVar2[0xe] = uVar10;
    auVar2[0xf] = uVar10;
    auVar12 = i16x8_extend_low_i8x16_s(auVar2);
    auVar12 = i32x4_extend_low_i16x8_s(auVar12);
    auVar12 = i64x2_extend_low_i32x4_s(auVar12);
    auVar16._8_8_ = *(undefined8 *)(pcVar4 + 8);
    auVar16._0_8_ = uVar7;
    param1[1] = auVar12 & auVar16;
  }
  else if (*param2 == '\x05') {
    uStack_4 = 1;
    uStack_8 = 0x12f853;
    uStack_28 = 0x10012f853;
    puVar3 = (undefined8 *)unnamed_function_7014(param2,&uStack_28);
    uStack_c = 1;
    uStack_10 = 0x12f06b;
    uVar5 = puVar3[1];
    uVar1 = *puVar3;
    uStack_30 = 0x10012f06b;
    pcVar4 = (char *)unnamed_function_7014(param2,&uStack_30);
    uStack_14 = 1;
    uStack_18 = 0x130162;
    cVar8 = *pcVar4;
    uVar6 = *(undefined8 *)(pcVar4 + 8);
    uStack_38 = 0x100130162;
    pcVar4 = (char *)unnamed_function_7014(param2,&uStack_38);
    uStack_1c = 1;
    uStack_20 = 0x13daef;
    cVar9 = *pcVar4;
    uVar7 = *(undefined8 *)(pcVar4 + 8);
    uStack_40 = 0x10013daef;
    pcVar4 = (char *)unnamed_function_7014(param2,&uStack_40);
    auVar13[0] = (char)uVar1 + -1;
    auVar13[1] = cVar8 + -1;
    auVar13[2] = cVar9 + -1;
    auVar13[3] = *pcVar4 + -1;
    auVar13[4] = (char)((ulonglong)uVar1 >> 0x20) + -1;
    auVar13[5] = (char)((ulonglong)uVar1 >> 0x28) + -1;
    auVar13[6] = (char)((ulonglong)uVar1 >> 0x30) + -1;
    auVar13[7] = (char)((ulonglong)uVar1 >> 0x38) + -1;
    auVar13[8] = 0xff;
    auVar13[9] = 0xff;
    auVar13[10] = 0xff;
    auVar13[0xb] = 0xff;
    auVar13[0xc] = 0xff;
    auVar13[0xd] = 0xff;
    auVar13[0xe] = 0xff;
    auVar13[0xf] = 0xff;
    auVar17._8_8_ = 0x202020202020202;
    auVar17._0_8_ = 0x202020202020202;
    auVar13 = i8x16_lt_u(auVar17,auVar13);
    auVar12 = i16x8_extend_low_i8x16_s(auVar13);
    auVar12 = i32x4_extend_low_i16x8_s(auVar12);
    auVar12 = i64x2_extend_low_i32x4_s(auVar12);
    auVar18._8_8_ = uVar6;
    auVar18._0_8_ = uVar5;
    *param1 = auVar12 & auVar18;
    uVar10 = auVar13[0];
    auVar12[2] = uVar10;
    auVar12._0_2_ = auVar13._2_2_;
    auVar12[3] = uVar10;
    auVar12[4] = uVar10;
    auVar12[5] = uVar10;
    auVar12[6] = uVar10;
    auVar12[7] = uVar10;
    auVar12[8] = uVar10;
    auVar12[9] = uVar10;
    auVar12[10] = uVar10;
    auVar12[0xb] = uVar10;
    auVar12[0xc] = uVar10;
    auVar12[0xd] = uVar10;
    auVar12[0xe] = uVar10;
    auVar12[0xf] = uVar10;
    auVar12 = i16x8_extend_low_i8x16_s(auVar12);
    auVar12 = i32x4_extend_low_i16x8_s(auVar12);
    auVar12 = i64x2_extend_low_i32x4_s(auVar12);
    auVar19._8_8_ = *(undefined8 *)(pcVar4 + 8);
    auVar19._0_8_ = uVar7;
    param1[1] = auVar12 & auVar19;
  }
  else {
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
  }
  return;
}



/* F11278   WASM index 11278  Address 0x80bd5a3f */

void unnamed_function_11278(int param1,int *param2,undefined4 param3)

{
  char cVar1;
  char cVar2;
  undefined8 uVar3;
  char *pcVar4;
  undefined8 *puVar5;
  int iVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined1 uVar11;
  int *param2_00;
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  int param3_00;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  
  puVar5 = (undefined8 *)(param1 + 0x218);
  if ((int *)puVar5 != param2) {
    iVar6 = (int)*(char *)((int)param2 + 0xb);
    if (*(char *)(param1 + 0x223) < '\0') {
      param2_00 = (int *)*param2;
      if (-1 < iVar6) {
        param2_00 = param2;
      }
      param3_00 = param2[1];
      if (-1 < iVar6) {
        param3_00 = iVar6;
      }
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                (puVar5,param2_00,param3_00);
    }
    else if (iVar6 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                (puVar5,*param2,param2[1]);
    }
    else {
      *(int *)(param1 + 0x220) = param2[2];
      *puVar5 = *(undefined8 *)param2;
    }
  }
  pcVar4 = (char *)unnamed_function_7012(param3,0);
  uVar7 = *(undefined8 *)(pcVar4 + 8);
  cVar1 = *pcVar4;
  pcVar4 = (char *)unnamed_function_7012(param3,1);
  cVar2 = *pcVar4;
  uVar8 = *(undefined8 *)(pcVar4 + 8);
  puVar5 = (undefined8 *)unnamed_function_7012(param3,2);
  uVar3 = *puVar5;
  uVar9 = puVar5[1];
  pcVar4 = (char *)unnamed_function_7012(param3,3);
  uVar10 = *(undefined8 *)(pcVar4 + 8);
  auVar14._8_8_ = 0xbff0000000000000;
  auVar14._0_8_ = 0xbff0000000000000;
  *(undefined1 (*) [16])(param1 + 0x268) = auVar14;
  auVar12._8_8_ = 0xbff0000000000000;
  auVar12._0_8_ = 0xbff0000000000000;
  *(undefined1 (*) [16])(param1 + 600) = auVar12;
  *(undefined1 *)(param1 + 0x2a4) = 1;
  *(undefined1 *)(param1 + 0x278) = 1;
  auVar13[0] = (char)uVar3 + -1;
  auVar13[1] = cVar2 + -1;
  auVar13[2] = *pcVar4 + -1;
  auVar13[3] = cVar1 + -1;
  auVar13[4] = (char)((ulonglong)uVar3 >> 0x20) + -1;
  auVar13[5] = (char)((ulonglong)uVar3 >> 0x28) + -1;
  auVar13[6] = (char)((ulonglong)uVar3 >> 0x30) + -1;
  auVar13[7] = (char)((ulonglong)uVar3 >> 0x38) + -1;
  auVar13[8] = 0xff;
  auVar13[9] = 0xff;
  auVar13[10] = 0xff;
  auVar13[0xb] = 0xff;
  auVar13[0xc] = 0xff;
  auVar13[0xd] = 0xff;
  auVar13[0xe] = 0xff;
  auVar13[0xf] = 0xff;
  auVar16._8_8_ = 0x202020202020202;
  auVar16._0_8_ = 0x202020202020202;
  auVar14 = i8x16_lt_u(auVar16,auVar13);
  auVar15 = i16x8_extend_low_i8x16_s(auVar14);
  auVar15 = i32x4_extend_low_i16x8_s(auVar15);
  auVar15 = i64x2_extend_low_i32x4_s(auVar15);
  auVar17._8_8_ = uVar8;
  auVar17._0_8_ = uVar9;
  *(undefined1 (*) [16])(param1 + 0x238) = auVar15 & auVar17;
  uVar11 = auVar14[0];
  auVar15[2] = uVar11;
  auVar15._0_2_ = auVar14._2_2_;
  auVar15[3] = uVar11;
  auVar15[4] = uVar11;
  auVar15[5] = uVar11;
  auVar15[6] = uVar11;
  auVar15[7] = uVar11;
  auVar15[8] = uVar11;
  auVar15[9] = uVar11;
  auVar15[10] = uVar11;
  auVar15[0xb] = uVar11;
  auVar15[0xc] = uVar11;
  auVar15[0xd] = uVar11;
  auVar15[0xe] = uVar11;
  auVar15[0xf] = uVar11;
  auVar15 = i16x8_extend_low_i8x16_s(auVar15);
  auVar15 = i32x4_extend_low_i16x8_s(auVar15);
  auVar15 = i64x2_extend_low_i32x4_s(auVar15);
  auVar18._8_8_ = uVar7;
  auVar18._0_8_ = uVar10;
  *(undefined1 (*) [16])(param1 + 0x248) = auVar15 & auVar18;
  uRam001f2fd8 = 0;
  return;
}



/* F11279   WASM index 11279  Address 0x80bd5bde */

void unnamed_function_11279(int param1,undefined8 *param2,undefined1 (*param3) [16])

{
  int *piVar1;
  int iVar2;
  undefined1 auVar3 [16];
  undefined1 auStack_168 [16];
  undefined1 auStack_158 [16];
  undefined8 uStack_148;
  undefined1 auStack_140 [16];
  undefined8 uStack_130;
  undefined1 auStack_128 [16];
  undefined8 uStack_118;
  undefined1 auStack_110 [16];
  undefined8 uStack_100;
  undefined1 auStack_f8 [16];
  undefined8 uStack_e8;
  undefined1 auStack_e0 [16];
  undefined4 uStack_d0;
  int *piStack_cc;
  undefined4 uStack_c8;
  int iStack_c4;
  int *piStack_c0;
  int *piStack_bc;
  undefined8 uStack_b8;
  undefined1 uStack_b0;
  char cStack_ad;
  undefined8 uStack_a8;
  int iStack_a0;
  undefined1 uStack_98;
  undefined7 uStack_97;
  undefined8 uStack_90;
  undefined4 *puStack_88;
  undefined4 *puStack_84;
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
  undefined1 uStack_28;
  undefined7 uStack_27;
  undefined8 uStack_20;
  undefined4 uStack_18;
  int *piStack_14;
  undefined8 uStack_10;
  int *piStack_8;
  int *piStack_4;
  
  if (*(char *)(*(int *)(param1 + 0x31c) + 8) == '\0') {
    (**(code **)((ulonglong)*(uint *)(param1 + 0x318) * 4))(param1 + 0x310,param1,param2);
  }
  else {
    iVar2 = *(int *)(param1 + 8);
    if (-1 < *(char *)(param1 + 0xf)) {
      iVar2 = (int)*(char *)(param1 + 0xf);
    }
    if (iVar2 != 0) {
      if ((*param3)[0] == '\x05') {
        auVar3 = *param3;
        uStack_28 = auVar3[0];
        uStack_27 = auVar3._1_7_;
        uStack_20 = auVar3._8_8_;
        uStack_18 = *(undefined4 *)param3[1];
        piStack_14 = *(int **)(param3[1] + 4);
        if (piStack_14 != (int *)0x0) {
          piStack_14[1] = piStack_14[1] + 1;
        }
        iVar2 = *(int *)(param3[1] + 0xc);
        uStack_10 = *(undefined8 *)(param3[1] + 8);
        if (iVar2 != 0) {
          *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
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
      uStack_30 = 0x146670;
      if (*(char *)(param1 + 0xf) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_68,*(undefined4 *)(param1 + 4),*(undefined4 *)(param1 + 8));
      }
      else {
        iStack_60 = *(int *)(param1 + 0xc);
        uStack_68 = *(undefined8 *)(param1 + 4);
      }
      uStack_50 = 0;
      uStack_58 = 3;
      puStack_44 = (undefined4 *)export::_Znwm(0x18);
      *puStack_44 = 0x174328;
      *(undefined8 *)(puStack_44 + 1) = 0;
      puStack_44[5] = iStack_60;
      *(undefined8 *)(puStack_44 + 3) = uStack_68;
      auStack_f8 = ZEXT816(0);
      puStack_48 = puStack_44 + 3;
      uStack_68 = 0;
      iStack_60 = 0;
      auStack_110._1_7_ = uStack_57;
      auStack_110[0] = uStack_58;
      auStack_110._8_8_ = uStack_50;
      uStack_e8 = CONCAT44(uStack_2c,uStack_30);
      uStack_100 = CONCAT44(puStack_44,puStack_48);
      auStack_40 = auStack_f8;
      unnamed_function_7016(&uStack_28,&uStack_e8,auStack_110);
      if (iStack_60 < 0) {
        unnamed_function_14769((undefined4)uStack_68);
      }
      uStack_6c = 4;
      uStack_70 = 0x142bfb;
      if (*(char *)((int)param2 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_a8,*(undefined4 *)param2,*(undefined4 *)((int)param2 + 4));
      }
      else {
        iStack_a0 = *(int *)(param2 + 1);
        uStack_a8 = *param2;
      }
      uStack_90 = 0;
      uStack_98 = 3;
      puStack_84 = (undefined4 *)export::_Znwm(0x18);
      *puStack_84 = 0x174328;
      *(undefined8 *)(puStack_84 + 1) = 0;
      puStack_84[5] = iStack_a0;
      *(undefined8 *)(puStack_84 + 3) = uStack_a8;
      auStack_128 = ZEXT816(0);
      puStack_88 = puStack_84 + 3;
      uStack_a8 = 0;
      iStack_a0 = 0;
      auStack_140._1_7_ = uStack_97;
      auStack_140[0] = uStack_98;
      auStack_140._8_8_ = uStack_90;
      uStack_118 = CONCAT44(uStack_6c,uStack_70);
      uStack_130 = CONCAT44(puStack_84,puStack_88);
      auStack_80 = auStack_128;
      unnamed_function_7016(&uStack_28,&uStack_118,auStack_140);
      if (iStack_a0 < 0) {
        unnamed_function_14769((undefined4)uStack_a8);
      }
      uStack_b0 = 0;
      uStack_b8 = 0x746e6576652e6975;
      cStack_ad = '\b';
      auStack_168._1_7_ = uStack_27;
      auStack_168[0] = uStack_28;
      auStack_168._8_8_ = uStack_20;
      uStack_d0 = uStack_18;
      piStack_cc = piStack_14;
      if (piStack_14 != (int *)0x0) {
        piStack_14[1] = piStack_14[1] + 1;
      }
      uStack_c8 = (undefined4)uStack_10;
      iStack_c4 = (int)uStack_10._4_4_;
      if (uStack_10._4_4_ != (int *)0x0) {
        *(int *)((int)uStack_10._4_4_ + 4) = *(int *)((int)uStack_10._4_4_ + 4) + 1;
      }
      piStack_c0 = piStack_8;
      piStack_bc = piStack_4;
      if (piStack_4 != (int *)0x0) {
        piStack_4[1] = piStack_4[1] + 1;
      }
      uStack_148 = CONCAT44(piStack_4,piStack_8);
      auStack_158._4_4_ = piStack_14;
      auStack_158._0_4_ = uStack_18;
      auStack_158._8_4_ = (undefined4)uStack_10;
      auStack_158._12_4_ = uStack_10._4_4_;
      auStack_e0 = auStack_168;
      unnamed_function_10563(&uStack_b8,auStack_168);
      if (cStack_ad < '\0') {
        unnamed_function_14769((undefined4)uStack_b8);
      }
      piVar1 = piStack_4;
      if ((piStack_4 != (int *)0x0) && (iVar2 = piStack_4[1], piStack_4[1] = iVar2 + -1, iVar2 == 0)
         ) {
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
  }
  piVar1 = *(int **)(param3[2] + 4);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = *(int **)(param3[1] + 0xc);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = *(int **)(param3[1] + 4);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F11280   WASM index 11280  Address 0x80bd6286 */

int unnamed_function_11280(undefined4 param1,double *param2,int *param3,undefined4 param4)

{
  char cVar1;
  bool bVar2;
  bool bVar3;
  int param1_00;
  char *pcVar4;
  undefined4 uVar5;
  char *pcVar6;
  undefined1 (*pauVar7) [16];
  undefined8 *puVar8;
  int *piVar9;
  int iVar10;
  uint uVar11;
  char *pcVar12;
  char *pcVar13;
  char *pcVar14;
  double param3_00;
  double dVar15;
  double dVar16;
  double param5;
  double dVar17;
  double dVar18;
  double dVar19;
  int *param2_00;
  int iVar20;
  uint uVar21;
  char *pcVar22;
  char *pcVar23;
  double dVar24;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined1 auStack_d8 [16];
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  double dStack_a8;
  double dStack_a0;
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
  undefined8 uStack_60;
  undefined4 uStack_58;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 auStack_38 [2];
  undefined1 auStack_30 [15];
  char cStack_21;
  undefined8 uStack_20;
  int *piStack_18;
  int *piStack_14;
  undefined1 auStack_10 [16];
  
  param1_00 = unnamed_function_10541(3,param1);
  uStack_20 = 0;
  _auStack_30 = ZEXT816(0);
  auStack_38[0] = CONCAT31(auStack_38[0]._1_3_,5);
  piStack_14 = (int *)export::_Znwm(0x18);
  piStack_14[5] = 0;
  *piStack_14 = 0x174360;
  *(undefined1 (*) [16])(piStack_14 + 1) = ZEXT816(0);
  piStack_18 = piStack_14 + 3;
  unnamed_function_240(param1_00 + 0x2c0,auStack_38);
  piVar9 = piStack_14;
  if ((piStack_14 != (int *)0x0) &&
     (iVar10 = piStack_14[1], piStack_14[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar10 = piVar9[2];
    if ((iVar10 == 0) || (piVar9[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
  }
  piVar9 = uStack_20._4_4_;
  if ((uStack_20._4_4_ != (int *)0x0) &&
     (iVar10 = uStack_20._4_4_[1], uStack_20._4_4_[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_20._4_4_ + 8) * 4))(uStack_20._4_4_);
    iVar10 = piVar9[2];
    if ((iVar10 == 0) || (piVar9[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
  }
  piVar9 = stack0xffffffdc;
  if ((stack0xffffffdc != (int *)0x0) &&
     (iVar10 = stack0xffffffdc[1], stack0xffffffdc[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*stack0xffffffdc + 8) * 4))(stack0xffffffdc);
    iVar10 = piVar9[2];
    if ((iVar10 == 0) || (piVar9[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
  }
  unnamed_function_11196(param1_00);
  uStack_3c = 4;
  uStack_40 = 0x140d53;
  uStack_b8 = 0x400140d53;
  pcVar4 = (char *)unnamed_function_7014(param4,&uStack_b8);
  uStack_44 = 4;
  uStack_48 = 0x131a8f;
  param3_00 = *(double *)(pcVar4 + 8);
  cVar1 = *pcVar4;
  uStack_c0 = 0x400131a8f;
  uVar5 = unnamed_function_7014(param4,&uStack_c0);
  if (1 < (byte)(cVar1 - 1U)) {
    param3_00 = 15.0;
  }
  unnamed_function_11275(auStack_38,uVar5,param3_00);
  unnamed_function_11281(param1_00,auStack_38,param3_00);
  unnamed_function_11282(param1_00,param4);
  uStack_4c = 5;
  uStack_50 = 0x137288;
  uStack_c8 = 0x500137288;
  pcVar4 = (char *)unnamed_function_7014(param4,&uStack_c8);
  *(undefined1 *)(param1_00 + 0x1a0) = 1;
  if (*pcVar4 == '\x03') {
    iVar20 = (int)*(char *)(*(int *)(pcVar4 + 0x10) + 0xb);
    iVar10 = *(int *)(*(int *)(pcVar4 + 0x10) + 4);
    if (-1 < iVar20) {
      iVar10 = iVar20;
    }
    if (iVar10 == 0) goto code_r0x80bd653d;
    auStack_d8 = auRam001ce724;
    unnamed_function_11191(auStack_10,pcVar4,auStack_d8);
  }
  else {
code_r0x80bd653d:
    auStack_10 = auRam001ce724;
  }
  *(undefined1 (*) [16])(param1_00 + 0x1a4) = auStack_10;
  *(undefined4 *)(param1_00 + 0x1b8) = 0;
  uStack_64 = 6;
  uStack_68 = 0x137620;
  uStack_e0 = 0x600137620;
  pcVar4 = (char *)unnamed_function_7014(param4,&uStack_e0);
  auStack_10._10_2_ = 0xa00;
  auStack_10._8_2_ = uRam0013332d;
  auStack_10._0_8_ = uRam00133325;
  puVar8 = *(undefined8 **)(pcVar4 + 0x10);
  if (*pcVar4 != '\x03') {
    puVar8 = (undefined8 *)auStack_10;
  }
  if (*(char *)((int)puVar8 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_60,*(undefined4 *)puVar8,*(undefined4 *)((int)puVar8 + 4));
  }
  else {
    uStack_58 = *(int *)(puVar8 + 1);
    uStack_60 = *puVar8;
  }
  uStack_6c = 0xb;
  uStack_70 = 0x13fdf9;
  uStack_e8 = 0xb0013fdf9;
  pcVar4 = (char *)unnamed_function_7014(param4,&uStack_e8);
  dVar24 = *(double *)(pcVar4 + 8);
  if (1 < (byte)(*pcVar4 - 1U)) {
    dVar24 = 1.0;
  }
  if (dVar24 <= 0.0) {
    dVar24 = 1.0;
  }
  dVar24 = FLOOR(param3_00 * 1.15 * dVar24 + 0.5);
  if ((char)uStack_20 == '\x01') {
    if (((longlong)(dVar24 - (double)(int)uStack_20._4_4_) & 1U) != 0) {
      dVar24 = dVar24 + 1.0;
    }
  }
  *(double *)(param1_00 + 0x1e0) = dVar24;
  uStack_74 = 4;
  uStack_78 = 0x138d58;
  uStack_f0 = 0x400138d58;
  uVar5 = unnamed_function_7014(param4,&uStack_f0);
  uVar5 = unnamed_function_7010(uVar5);
  *(char *)(param1_00 + 0x1dc) = (char)uVar5;
  uStack_7c = 3;
  uStack_80 = 0x1429de;
  uStack_f8 = 0x3001429de;
  uVar5 = unnamed_function_7014(param4,&uStack_f8);
  uVar5 = unnamed_function_7010(uVar5);
  *(char *)(param1_00 + 0x1dd) = (char)uVar5;
  uStack_84 = 9;
  uStack_88 = 0x145c78;
  uStack_100 = 0x900145c78;
  uVar5 = unnamed_function_7014(param4,&uStack_100);
  uVar5 = unnamed_function_7010(uVar5);
  *(char *)(param1_00 + 0x1de) = (char)uVar5;
  unnamed_function_11283(&uStack_60,param1_00 + 0x178);
  piVar9 = (int *)(param1_00 + 0x3a8);
  if (piVar9 != param3) {
    iVar10 = (int)*(char *)((int)param3 + 0xb);
    if (*(char *)(param1_00 + 0x3b3) < '\0') {
      param2_00 = (int *)*param3;
      if (-1 < iVar10) {
        param2_00 = param3;
      }
      iVar20 = param3[1];
      if (-1 < iVar10) {
        iVar20 = iVar10;
      }
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                (piVar9,param2_00,iVar20);
    }
    else if (iVar10 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                (piVar9,*param3,param3[1]);
    }
    else {
      *(int *)(param1_00 + 0x3b0) = param3[2];
      *(undefined8 *)piVar9 = *(undefined8 *)param3;
    }
  }
  dVar15 = *param2;
  if ((char)uStack_20 == '\x01') {
    dVar15 = FLOOR(dVar15 + 0.5);
    dVar16 = FLOOR(param2[1] + 0.5);
  }
  else {
    dVar16 = param2[1];
  }
  uStack_8c = 7;
  uStack_90 = 0x1361d0;
  param5 = param2[2];
  dVar17 = param2[3];
  uStack_108 = 0x7001361d0;
  pcVar4 = (char *)unnamed_function_7014(param4,&uStack_108);
  if (*pcVar4 == '\x05') {
    if ((uStack_20 & 1) == 0) {
      uStack_94 = 4;
      uStack_98 = 0x143393;
      uStack_110 = 0x400143393;
      pcVar6 = (char *)unnamed_function_7014(pcVar4,&uStack_110);
      dVar18 = *(double *)(pcVar6 + 8);
      if (1 < (byte)(*pcVar6 - 1U)) {
        dVar18 = dVar24;
      }
      if ((char)uStack_20 == '\x01') goto code_r0x80bd68b5;
      unnamed_function_11213(param1_00 + 0x178,&dStack_a0,&dStack_a8);
    }
    else {
      dVar18 = (double)(int)uStack_20._4_4_;
code_r0x80bd68b5:
      dStack_a0 = (double)(int)piStack_18;
      dStack_a8 = (double)((int)uStack_20._4_4_ - (int)piStack_18);
    }
    if (0.0 < dStack_a0) {
      iVar20 = (int)uStack_58._3_1_;
      iVar10 = uStack_60._4_4_;
      if (-1 < iVar20) {
        iVar10 = iVar20;
      }
      if (iVar10 == 0) {
        auStack_10._10_2_ = 0xa00;
        auStack_10._8_2_ = uRam0013332d;
        auStack_10._0_8_ = uRam00133325;
      }
      else if (-1 < iVar20) {
        auStack_10._8_4_ = uStack_58;
        auStack_10._0_8_ = uStack_60;
      }
      else {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (auStack_10,(undefined4)uStack_60,uStack_60._4_4_);
      }
      uVar21 = (uint)auStack_10[0xb];
      uVar11 = auStack_10._4_4_;
      if (-1 < (int)uVar21) {
        uVar11 = uVar21;
      }
      if (4 < uVar11) {
        pcVar22 = (char *)auStack_10._0_4_;
        pcVar6 = (char *)(auStack_10._0_4_ + 4);
        if (-1 < (int)uVar21) {
          pcVar22 = auStack_10;
          pcVar6 = (char *)((uint)auStack_10 | 4);
        }
        pcVar23 = pcVar22 + 5;
        bVar2 = pcVar6 != pcVar23;
        bVar3 = bVar2;
        pcVar13 = pcVar22;
        while (pcVar14 = pcVar22, bVar3) {
          for (; pcVar12 = pcVar13 + 4, *pcVar12 == 'r'; pcVar13 = pcVar13 + -1) {
            if ((((pcVar13[3] == 'e') && (pcVar13[2] == 'p')) && (pcVar13[1] == 'p')) &&
               (*pcVar13 == 'U')) {
              if ((pcVar13 == pcVar23) || (pcVar13 != pcVar22)) goto joined_r0x80bd6a62;
              dVar24 = 0.0;
              goto code_r0x80bd6b00;
            }
            if (pcVar6 == pcVar12) goto joined_r0x80bd6a62;
          }
          pcVar13 = pcVar13 + -1;
          bVar3 = pcVar6 != pcVar12;
        }
joined_r0x80bd6a62:
        do {
          if (!bVar2) break;
          for (; pcVar13 = pcVar14 + 4, *pcVar13 == 'r'; pcVar14 = pcVar14 + -1) {
            if (((pcVar14[3] == 'e') && (pcVar14[2] == 'w')) &&
               ((pcVar14[1] == 'o' && (*pcVar14 == 'L')))) {
              if ((pcVar14 == pcVar23) || (pcVar14 != pcVar22)) goto code_r0x80bd6af0;
              dVar24 = dVar17 - dVar18;
              goto code_r0x80bd6b00;
            }
            if (pcVar6 == pcVar13) goto code_r0x80bd6af0;
          }
          bVar2 = pcVar6 != pcVar13;
          pcVar14 = pcVar14 + -1;
        } while( true );
      }
code_r0x80bd6af0:
      dVar24 = (dVar17 - dVar18) * 0.5;
code_r0x80bd6b00:
      if ((int)uVar21 < 0) {
        unnamed_function_14769(auStack_10._0_4_);
      }
      uStack_ac = 8;
      uStack_b0 = 0x143344;
      uStack_118 = 0x800143344;
      pcVar4 = (char *)unnamed_function_7014(pcVar4,&uStack_118);
      dVar19 = *(double *)(pcVar4 + 8);
      *(double *)(param1_00 + 0x1e0) = dVar18;
      *(undefined4 *)(param1_00 + 0x1d8) = 0;
      dVar17 = dVar17 - dVar24;
      if (dVar17 <= 0.0) {
        dVar17 = 0.0;
      }
      *(double *)(param1_00 + 0x30) = dVar17;
      *(double *)(param1_00 + 0x28) = param5;
      *(double *)(param1_00 + 0x18) = dVar15;
      if (1 < (byte)(*pcVar4 - 1U)) {
        dVar19 = 0.0;
      }
      *(double *)(param1_00 + 0x20) =
           FLOOR(((dVar16 + dVar24 + dVar19) -
                 (dStack_a0 + (dVar18 - (dStack_a0 + dStack_a8)) * 0.5)) + 0.5);
      if (((char)uStack_20 == '\x01') && (*(char *)(param1_00 + 0x1dc) == '\0')) {
        unnamed_function_11276(param1_00,auStack_38,param3_00,param3,param5,0.0,0.0,&uStack_60);
      }
      goto code_r0x80bd6c81;
    }
    *(double *)(param1_00 + 0x30) = dVar17;
    *(double *)(param1_00 + 0x28) = param5;
    *(double *)(param1_00 + 0x20) = dVar16;
    *(double *)(param1_00 + 0x18) = dVar15;
    if ((char)uStack_20 == '\0') goto code_r0x80bd6c81;
  }
  else {
    *(double *)(param1_00 + 0x30) = dVar17;
    *(double *)(param1_00 + 0x28) = param5;
    *(double *)(param1_00 + 0x20) = dVar16;
    *(double *)(param1_00 + 0x18) = dVar15;
    if ((uStack_20 & 1) == 0) goto code_r0x80bd6c81;
  }
  if (*(char *)(param1_00 + 0x1dc) == '\0') {
    unnamed_function_11276(param1_00,auStack_38,param3_00,param3,param5,dVar17,dVar24,&uStack_60);
  }
code_r0x80bd6c81:
  pauVar7 = (undefined1 (*) [16])export::_Znwm(0x30);
  *pauVar7 = ZEXT816(0);
  pauVar7[1] = ZEXT816(0);
  pauVar7[2] = ZEXT816(0);
  *(undefined4 *)*pauVar7 = 0x1ce930;
  piVar9 = *(int **)(param1_00 + 800);
  *(undefined1 (**) [16])(param1_00 + 800) = pauVar7;
  if (piVar9 != (int *)0x0) {
    (**(code **)((ulonglong)*(uint *)(*piVar9 + 4) * 4))(piVar9);
    pauVar7 = *(undefined1 (**) [16])(param1_00 + 800);
  }
  unnamed_function_241(*pauVar7 + 8,param4);
  if (uStack_58 < 0) {
    unnamed_function_14769((undefined4)uStack_60);
  }
  if (cStack_21 < '\0') {
    unnamed_function_14769(auStack_30._4_4_);
  }
  if (auStack_30[3] < '\0') {
    unnamed_function_14769(auStack_38[0]);
  }
  return param1_00;
}



/* F11281   WASM index 11281  Address 0x80bd6d6c */

void unnamed_function_11281(int param1,int *param2,double param3)

{
  undefined8 *param1_00;
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *param2_00;
  int iVar4;
  
  param1_00 = (undefined8 *)(param1 + 0x178);
  if ((int *)param1_00 != param2) {
    iVar2 = (int)*(char *)((int)param2 + 0xb);
    if (*(char *)(param1 + 0x183) < '\0') {
      piVar1 = (int *)*param2;
      if (-1 < iVar2) {
        piVar1 = param2;
      }
      iVar4 = param2[1];
      if (-1 < iVar2) {
        iVar4 = iVar2;
      }
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                (param1_00,piVar1,iVar4);
    }
    else if (iVar2 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                (param1_00,*param2,param2[1]);
    }
    else {
      *(int *)(param1 + 0x180) = param2[2];
      *param1_00 = *(undefined8 *)param2;
    }
  }
  piVar1 = (int *)(param1 + 0x184);
  piVar3 = param2 + 3;
  if (piVar1 != piVar3) {
    iVar2 = (int)*(char *)((int)param2 + 0x17);
    if (*(char *)(param1 + 399) < '\0') {
      param2_00 = (int *)param2[3];
      if (-1 < iVar2) {
        param2_00 = piVar3;
      }
      iVar4 = param2[4];
      if (-1 < iVar2) {
        iVar4 = iVar2;
      }
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                (piVar1,param2_00,iVar4);
      *(double *)(param1 + 0x198) = param3;
      return;
    }
    if (iVar2 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                (piVar1,param2[3],param2[4]);
      *(double *)(param1 + 0x198) = param3;
      return;
    }
    *(int *)(param1 + 0x18c) = param2[5];
    *(undefined8 *)piVar1 = *(undefined8 *)piVar3;
  }
  *(double *)(param1 + 0x198) = param3;
  return;
}



/* F11282   WASM index 11282  Address 0x80bd6e6f */

void unnamed_function_11282(int param1,undefined4 param2)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  longlong *plVar5;
  int iVar6;
  undefined8 uVar7;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined1 auStack_3c [11];
  undefined1 uStack_31;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined8 uStack_28;
  undefined4 uStack_20;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  bVar1 = false;
  uStack_4 = 4;
  uStack_8 = 0x1464ae;
  uStack_58 = 0x4001464ae;
  uVar2 = unnamed_function_7014(param2,&uStack_58);
  iVar3 = unnamed_function_7010(uVar2);
  if (iVar3 != 0) {
    *(undefined4 *)(param1 + 400) = 700;
  }
  uStack_c = 9;
  uStack_10 = 0x1432cb;
  uStack_60 = 0x9001432cb;
  uVar2 = unnamed_function_7014(param2,&uStack_60);
  uVar2 = unnamed_function_7010(uVar2);
  *(char *)(param1 + 0x378) = (char)uVar2;
  uStack_14 = 6;
  uStack_18 = 0x144c8e;
  uStack_68 = 0x600144c8e;
  uVar2 = unnamed_function_7014(param2,&uStack_68);
  uVar2 = unnamed_function_7010(uVar2);
  *(char *)(param1 + 0x379) = (char)uVar2;
  uStack_2c = 9;
  uStack_30 = 0x13af26;
  uStack_70 = 0x90013af26;
  pcVar4 = (char *)unnamed_function_7014(param2,&uStack_70);
  uStack_31 = 0;
  auStack_3c[0] = 0;
  plVar5 = *(longlong **)(pcVar4 + 0x10);
  if (*pcVar4 != '\x03') {
    plVar5 = (longlong *)auStack_3c;
  }
  if (*(char *)((int)plVar5 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_28,(int)*plVar5,*(undefined4 *)((int)plVar5 + 4));
  }
  else {
    uStack_20 = (int)plVar5[1];
    uStack_28 = *plVar5;
  }
  iVar6 = (int)uStack_20._3_1_;
  iVar3 = uStack_28._4_4_;
  if (-1 < iVar6) {
    iVar3 = iVar6;
  }
  if (iVar3 == 9) {
    plVar5 = (longlong *)uStack_28;
    if (-1 < iVar6) {
      plVar5 = &uStack_28;
    }
    bVar1 = *plVar5 == 0x7361637265707075 && (char)plVar5[1] == 'e';
  }
  if (iVar6 < 0) {
    unnamed_function_14769((longlong *)uStack_28);
  }
  if (bVar1) {
    *(undefined1 *)(param1 + 0x1d0) = 1;
  }
  uStack_40 = 0xd;
  uStack_44 = 0x13fdeb;
  uStack_78 = 0xd0013fdeb;
  iVar3 = unnamed_function_7015(param2,&uStack_78);
  if (iVar3 != 0) {
    uStack_48 = 0xd;
    uStack_4c = 0x13fdeb;
    uStack_80 = 0xd0013fdeb;
    pcVar4 = (char *)unnamed_function_7014(param2,&uStack_80);
    uVar7 = *(undefined8 *)(pcVar4 + 8);
    if (1 < (byte)(*pcVar4 - 1U)) {
      uVar7 = 0;
    }
    *(undefined8 *)(param1 + 0x1c8) = uVar7;
  }
  return;
}



/* F11283   WASM index 11283  Address 0x80bd7071 */

void unnamed_function_11283(undefined8 *param1,int param2)

{
  bool bVar1;
  char *param1_00;
  int *piVar2;
  int iVar3;
  char *pcVar4;
  int *piVar5;
  char *pcVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  undefined4 uVar10;
  char *pcVar11;
  char *pcVar12;
  char *pcVar13;
  uint uVar14;
  undefined4 uVar15;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  iVar7 = (int)*(char *)((int)param1 + 0xb);
  iVar3 = *(int *)((int)param1 + 4);
  if (-1 < iVar7) {
    iVar3 = iVar7;
  }
  if (iVar3 == 0) {
    uStack_10 = uRam00133325;
    uStack_8 = CONCAT22(0xa00,uRam0013332d);
  }
  else if (-1 < iVar7) {
    uStack_8 = *(undefined4 *)(param1 + 1);
    uStack_10 = *param1;
  }
  else {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_10,*(undefined4 *)param1,*(int *)((int)param1 + 4));
  }
  param1_00 = (char *)uStack_10;
  uVar14 = (uint)uStack_8._3_1_;
  pcVar4 = (char *)uStack_10;
  if (-1 < (int)uVar14) {
    pcVar4 = (char *)&uStack_10;
  }
  uVar8 = uStack_10._4_4_;
  if (-1 < (int)uVar14) {
    uVar8 = uVar14;
  }
  piVar5 = (int *)(pcVar4 + uVar8);
  uVar9 = uVar8;
  pcVar11 = pcVar4;
  if (5 < (int)uVar8) {
    while (piVar2 = (int *)unnamed_function_14742(pcVar11,0x43,uVar9 - 5), piVar2 != (int *)0x0) {
      if (*piVar2 == 0x746e6543 && (short)piVar2[1] == 0x7265) {
        if ((piVar2 != piVar5) && ((int)piVar2 - (int)pcVar4 != -1)) {
          uVar10 = 1;
          goto code_r0x80bd71eb;
        }
        break;
      }
      pcVar11 = (char *)((int)piVar2 + 1);
      uVar9 = (int)piVar5 - (int)pcVar11;
      if ((int)uVar9 < 6) break;
    }
  }
  uVar9 = uVar8;
  pcVar11 = pcVar4;
  if (4 < (int)uVar8) {
    while (piVar2 = (int *)unnamed_function_14742(pcVar11,0x52,uVar9 - 4), piVar2 != (int *)0x0) {
      if (*piVar2 == 0x68676952 && (char)piVar2[1] == 't') {
        if ((piVar2 != piVar5) && ((int)piVar2 - (int)pcVar4 != -1)) {
          uVar10 = 2;
          goto code_r0x80bd71eb;
        }
        break;
      }
      pcVar11 = (char *)((int)piVar2 + 1);
      uVar9 = (int)piVar5 - (int)pcVar11;
      if ((int)uVar9 < 5) break;
    }
  }
  uVar10 = 0;
code_r0x80bd71eb:
  *(undefined4 *)(param2 + 0x5c) = uVar10;
  bVar1 = 4 < uVar8;
  if (bVar1) {
    uVar8 = 5;
  }
  pcVar6 = pcVar4 + uVar8;
  pcVar11 = pcVar6;
  if (bVar1) {
    pcVar11 = pcVar6 + -5;
    do {
      for (; pcVar12 = pcVar11 + 4, *pcVar12 == 'r'; pcVar11 = pcVar11 + -1) {
        if ((((pcVar11[3] == 'e') && (pcVar11[2] == 'p')) && (pcVar11[1] == 'p')) &&
           (*pcVar11 == 'U')) {
          if ((pcVar11 != pcVar6) && (pcVar11 == pcVar4)) {
            uVar10 = 0;
            goto code_r0x80bd7335;
          }
          goto code_r0x80bd729c;
        }
        if (pcVar12 == pcVar4 + 4) goto code_r0x80bd729c;
      }
      pcVar11 = pcVar11 + -1;
    } while (pcVar12 != pcVar4 + 4);
code_r0x80bd729c:
    pcVar12 = pcVar6;
    do {
      pcVar13 = pcVar12 + -5;
      while (pcVar12 = pcVar13 + 4, *pcVar12 != 'r') {
        pcVar13 = pcVar13 + -1;
        pcVar11 = pcVar6;
        if (pcVar4 + 4 == pcVar12) goto code_r0x80bd7322;
      }
    } while ((((pcVar13[3] != 'e') || (pcVar13[2] != 'w')) ||
             ((pcVar13[1] != 'o' || (pcVar11 = pcVar13, *pcVar13 != 'L')))) &&
            (pcVar11 = pcVar6, pcVar4 + 4 != pcVar12));
  }
code_r0x80bd7322:
  uVar15 = 2;
  if (pcVar11 != pcVar4) {
    uVar15 = 1;
  }
  uVar10 = 1;
  if (pcVar11 != pcVar6) {
    uVar10 = uVar15;
  }
code_r0x80bd7335:
  *(undefined4 *)(param2 + 0x60) = uVar10;
  if ((int)uVar14 < 0) {
    unnamed_function_14769(param1_00);
  }
  return;
}



/* F11285   WASM index 11285  Address 0x80bdfbb6 */

int unnamed_function_11285
              (int *param1,undefined1 (*param2) [16],int *param3,undefined4 param4,int param5)

{
  int param1_00;
  undefined4 ****ppppuVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  undefined4 *puVar5;
  uint uVar6;
  int *piVar7;
  undefined4 *puVar8;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  int iVar11;
  int *param2_00;
  int param3_00;
  undefined8 uStack_38;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 ***pppuStack_28;
  uint uStack_24;
  undefined1 auStack_20 [16];
  undefined8 uStack_10;
  int *piStack_8;
  int *piStack_4;
  
  param1_00 = unnamed_function_10541(0,param1);
  auVar9 = *param2;
  auVar10 = param2[1];
  *(undefined1 *)(param1_00 + 0x2aa) = 1;
  *(undefined1 *)(param1_00 + 0x2a8) = 1;
  *(undefined1 (*) [16])(param1_00 + 0x28) = auVar10;
  *(undefined1 (*) [16])(param1_00 + 0x18) = auVar9;
  if (*(char *)(param1_00 + 699) < '\0') {
    *(undefined4 *)(param1_00 + 0x2b4) = 7;
    puVar5 = *(undefined4 **)(param1_00 + 0x2b0);
  }
  else {
    *(undefined1 *)(param1_00 + 699) = 7;
    puVar5 = (undefined4 *)(param1_00 + 0x2b0);
  }
  *(undefined1 *)((int)puVar5 + 7) = 0;
  *(uint *)((int)puVar5 + 3) = CONCAT31(uRam00137b7d,uRam00137b79._3_1_);
  *puVar5 = uRam00137b79;
  uStack_10 = 0;
  auStack_20 = ZEXT816(0);
  pppuStack_28 = (undefined4 ***)CONCAT31(pppuStack_28._1_3_,5);
  piStack_4 = (int *)export::_Znwm(0x18);
  piStack_4[5] = 0;
  *piStack_4 = 0x174360;
  *(undefined1 (*) [16])(piStack_4 + 1) = ZEXT816(0);
  piStack_8 = piStack_4 + 3;
  unnamed_function_240(param1_00 + 0x2c0,&pppuStack_28);
  piVar7 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar2 = piStack_4[1], piStack_4[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar2 = piVar7[2];
    if ((iVar2 == 0) || (piVar7[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
  piVar7 = uStack_10._4_4_;
  if ((uStack_10._4_4_ != (int *)0x0) &&
     (iVar2 = uStack_10._4_4_[1], uStack_10._4_4_[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_10._4_4_ + 8) * 4))(uStack_10._4_4_);
    iVar2 = piVar7[2];
    if ((iVar2 == 0) || (piVar7[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
  uVar3 = auStack_20._12_4_;
  if (((int *)auStack_20._12_4_ != (int *)0x0) &&
     (iVar2 = *(int *)(auStack_20._12_4_ + 4), *(int *)(auStack_20._12_4_ + 4) = iVar2 + -1,
     iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_20._12_4_ + 8) * 4))(auStack_20._12_4_);
    iVar2 = *(int *)(uVar3 + 8);
    if ((iVar2 == 0) || (*(int *)(uVar3 + 8) = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
    }
  }
  unnamed_function_11196(param1_00);
  puVar5 = (undefined4 *)export::_Znwm(0x68);
  memory_fill(0,0x68,0,puVar5);
  puVar5[0x18] = 0;
  *puVar5 = 0x1ce73c;
  memory_fill(0,0x47,0,puVar5 + 4);
  unnamed_function_241(puVar5 + 2,param4);
  *(char *)(puVar5 + 0x14) = (char)param5;
  *(undefined1 (*) [16])(puVar5 + 0x10) = param2[1];
  *(undefined1 (*) [16])(puVar5 + 0xc) = *param2;
  iVar11 = (int)*(char *)((int)param1 + 0xb);
  iVar2 = param1[1];
  if (-1 < iVar11) {
    iVar2 = iVar11;
  }
  uVar6 = iVar2 + 4;
  if (uVar6 < 0x7fffffef) {
    piVar7 = (int *)*param1;
    if (uVar6 < 0xb) {
      auStack_20[3] = (char)uVar6;
      ppppuVar1 = &pppuStack_28;
    }
    else {
      ppppuVar1 = (undefined4 ****)export::_Znwm((uVar6 & 0x7ffffff0) + 0x10);
      auStack_20._0_4_ = (uVar6 & 0x7ffffff0) + 0x80000010;
      pppuStack_28 = ppppuVar1;
      uStack_24 = uVar6;
    }
    if (iVar2 != 0) {
      if (-1 < iVar11) {
        piVar7 = param1;
      }
      memory_copy(0,0,iVar2,piVar7,ppppuVar1);
    }
    *(undefined1 *)((undefined4 *)((int)ppppuVar1 + iVar2) + 1) = 0;
    *(undefined4 *)((int)ppppuVar1 + iVar2) = 0x7472612e;
    iVar2 = unnamed_function_10541(2,&pppuStack_28);
    if (auStack_20[3] < '\0') {
      unnamed_function_14769(pppuStack_28);
    }
    *(undefined1 *)(iVar2 + 0x359) = 1;
    *(undefined2 *)(iVar2 + 0x4c) = 0x101;
    uVar3 = unnamed_function_10542(param1_00,iVar2);
    puVar5[0x16] = uVar3;
    if (param5 == 0) {
      uStack_2c = 4;
      uStack_30 = 0x13a0d4;
      uStack_38 = 0x40013a0d4;
      pcVar4 = (char *)unnamed_function_7014(param4,&uStack_38);
      if (*pcVar4 == '\x05') {
        iVar11 = (int)*(char *)((int)param1 + 0xb);
        iVar2 = param1[1];
        if (-1 < iVar11) {
          iVar2 = iVar11;
        }
        uVar6 = iVar2 + 5;
        if (0x7fffffee < uVar6) goto code_r0x80be01b1;
        piVar7 = (int *)*param1;
        if (uVar6 < 0xb) {
          auStack_20[3] = (char)uVar6;
          ppppuVar1 = &pppuStack_28;
        }
        else {
          ppppuVar1 = (undefined4 ****)export::_Znwm((uVar6 & 0x7ffffff0) + 0x10);
          auStack_20._0_4_ = (uVar6 & 0x7ffffff0) + 0x80000010;
          pppuStack_28 = ppppuVar1;
          uStack_24 = uVar6;
        }
        if (iVar2 != 0) {
          if (-1 < iVar11) {
            piVar7 = param1;
          }
          memory_copy(0,0,iVar2,piVar7,ppppuVar1);
        }
        puVar8 = (undefined4 *)(iVar2 + (int)ppppuVar1);
        *(undefined1 *)((int)puVar8 + 5) = 0;
        *(undefined1 *)(puVar8 + 1) = uRam0013a0d7;
        *puVar8 = uRam0013a0d3;
        iVar2 = unnamed_function_10541(2,&pppuStack_28);
        if (auStack_20[3] < '\0') {
          unnamed_function_14769(pppuStack_28);
        }
        *(undefined1 *)(iVar2 + 0x359) = 1;
        uVar3 = unnamed_function_10542(param1_00,iVar2);
        puVar5[0x17] = uVar3;
      }
    }
    iVar11 = (int)*(char *)((int)param1 + 0xb);
    iVar2 = param1[1];
    if (-1 < iVar11) {
      iVar2 = iVar11;
    }
    uVar6 = iVar2 + 6;
    if (uVar6 < 0x7fffffef) {
      piVar7 = (int *)*param1;
      if (uVar6 < 0xb) {
        auStack_20[3] = (char)uVar6;
        ppppuVar1 = &pppuStack_28;
      }
      else {
        ppppuVar1 = (undefined4 ****)export::_Znwm((uVar6 & 0x7ffffff0) + 0x10);
        auStack_20._0_4_ = (uVar6 & 0x7ffffff0) + 0x80000010;
        pppuStack_28 = ppppuVar1;
        uStack_24 = uVar6;
      }
      if (iVar2 != 0) {
        if (-1 < iVar11) {
          piVar7 = param1;
        }
        memory_copy(0,0,iVar2,piVar7,ppppuVar1);
      }
      puVar8 = (undefined4 *)(iVar2 + (int)ppppuVar1);
      *(undefined1 *)((int)puVar8 + 6) = 0;
      *(undefined2 *)(puVar8 + 1) = uRam0013c24d;
      *puVar8 = uRam0013c249;
      iVar2 = unnamed_function_10541(3,&pppuStack_28);
      if (auStack_20[3] < '\0') {
        unnamed_function_14769(pppuStack_28);
      }
      piVar7 = (int *)(iVar2 + 0x3a8);
      if (piVar7 != param3) {
        iVar11 = (int)*(char *)((int)param3 + 0xb);
        if (*(char *)(iVar2 + 0x3b3) < '\0') {
          param2_00 = (int *)*param3;
          if (-1 < iVar11) {
            param2_00 = param3;
          }
          param3_00 = param3[1];
          if (-1 < iVar11) {
            param3_00 = iVar11;
          }
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                    (piVar7,param2_00,param3_00);
        }
        else if (iVar11 < 0) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                    (piVar7,*param3,param3[1]);
        }
        else {
          *(int *)(iVar2 + 0x3b0) = param3[2];
          *(undefined8 *)piVar7 = *(undefined8 *)param3;
        }
      }
      uVar3 = unnamed_function_10542(param1_00,iVar2);
      puVar5[0x18] = uVar3;
      piVar7 = *(int **)(param1_00 + 800);
      *(undefined4 **)(param1_00 + 800) = puVar5;
      if (piVar7 != (int *)0x0) {
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 4) * 4))(piVar7);
      }
      unnamed_function_11290(puVar5,param1_00);
      unnamed_function_11291(puVar5,param1_00);
      return param1_00;
    }
  }
code_r0x80be01b1:
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F11286   WASM index 11286  Address 0x80be01b8 */

void unnamed_function_11286(int param1,undefined4 param2)

{
  char *pcVar1;
  undefined4 param3;
  undefined8 *puVar2;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined1 auStack_24 [11];
  undefined1 uStack_19;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined8 uStack_10;
  int iStack_8;
  
  if (*(char *)(param1 + 0x30) == '\x01') {
    if ((*(byte *)(param1 + 0x31) & 1) == 0) {
      uStack_18 = 0x1379fb;
      if (*(char *)(param1 + 0x32) == '\0') {
        uStack_18 = 0x13c48c;
      }
    }
    else {
      uStack_18 = 0x1411e2;
    }
  }
  else if ((*(byte *)(param1 + 0x31) & 1) == 0) {
    uStack_18 = 0x1379e0;
    if (*(char *)(param1 + 0x32) == '\0') {
      uStack_18 = 0x13c477;
    }
  }
  else {
    uStack_18 = 0x141179;
  }
  uStack_14 = unnamed_function_14745(uStack_18);
  uStack_38 = CONCAT44(uStack_14,uStack_18);
  pcVar1 = (char *)unnamed_function_7014(param1 + 8,&uStack_38);
  uStack_19 = 0;
  auStack_24[0] = 0;
  puVar2 = *(undefined8 **)(pcVar1 + 0x10);
  if (*pcVar1 != '\x03') {
    puVar2 = (undefined8 *)auStack_24;
  }
  if (*(char *)((int)puVar2 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_10,*(undefined4 *)puVar2,*(undefined4 *)((int)puVar2 + 4));
  }
  else {
    iStack_8 = *(int *)(puVar2 + 1);
    uStack_10 = *puVar2;
  }
  uStack_28 = 5;
  uStack_2c = 0x1459b0;
  uStack_40 = 0x5001459b0;
  param3 = unnamed_function_7014(param1 + 8,&uStack_40);
  unnamed_function_11278(param2,&uStack_10,param3);
  if (iStack_8 < 0) {
    unnamed_function_14769((undefined4)uStack_10);
  }
  return;
}



/* F11287   WASM index 11287  Address 0x80be02e6 */

void unnamed_function_11287(int *param1,int *param2)

{
  undefined4 param1_00;
  int iVar1;
  int param1_01;
  
  iVar1 = *param2;
  *param2 = 0;
  param1_01 = *param1;
  *param1 = iVar1;
  if (param1_01 != 0) {
    param1_00 = unnamed_function_10540(param1_01);
    unnamed_function_14769(param1_00);
  }
  return;
}



/* F11288   WASM index 11288  Address 0x80be0315 */

void unnamed_function_11288(undefined1 *param1)

{
  undefined4 *puVar1;
  undefined1 auStack_c8 [16];
  undefined1 auStack_b8 [16];
  undefined8 uStack_a8;
  undefined1 auStack_a0 [16];
  undefined1 auStack_90 [16];
  undefined8 uStack_80;
  undefined1 auStack_78 [16];
  undefined1 auStack_68 [16];
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined1 auStack_48 [16];
  undefined1 auStack_38 [16];
  undefined1 uStack_28;
  undefined7 uStack_27;
  undefined8 uStack_20;
  undefined8 uStack_18;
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
  uStack_28 = 2;
  uStack_20 = 0;
  uStack_18 = 0;
  uStack_10 = 0;
  uStack_8 = 0;
  auStack_38 = ZEXT816(0);
  auStack_48 = ZEXT816(0);
  uStack_50 = CONCAT71(uStack_27,2);
  unnamed_function_7013(param1,&uStack_50);
  uStack_58 = uStack_8;
  auStack_68._8_8_ = uStack_10;
  auStack_68._0_8_ = uStack_18;
  auStack_78._1_7_ = uStack_27;
  auStack_78[0] = uStack_28;
  auStack_78._8_8_ = uStack_20;
  unnamed_function_7013(param1,auStack_78);
  uStack_80 = uStack_8;
  auStack_90._8_8_ = uStack_10;
  auStack_90._0_8_ = uStack_18;
  auStack_a0._1_7_ = uStack_27;
  auStack_a0[0] = uStack_28;
  auStack_a0._8_8_ = uStack_20;
  unnamed_function_7013(param1,auStack_a0);
  uStack_a8 = uStack_8;
  auStack_b8._8_8_ = uStack_10;
  auStack_b8._0_8_ = uStack_18;
  auStack_c8._1_7_ = uStack_27;
  auStack_c8[0] = uStack_28;
  auStack_c8._8_8_ = uStack_20;
  unnamed_function_7013(param1,auStack_c8);
  return;
}



/* F11289   WASM index 11289  Address 0x80be04b4 */

int unnamed_function_11289
              (undefined4 param1,undefined1 (*param2) [16],undefined4 param3,undefined4 param4)

{
  undefined4 uVar1;
  int *piVar2;
  int param1_00;
  int iVar3;
  undefined1 auStack_28 [8];
  undefined1 auStack_20 [16];
  undefined8 uStack_10;
  int *piStack_8;
  int *piStack_4;
  
  param1_00 = unnamed_function_10541(2,param1);
  *(undefined1 (*) [16])(param1_00 + 0x28) = param2[1];
  *(undefined1 (*) [16])(param1_00 + 0x18) = *param2;
  *(undefined1 *)(param1_00 + 0x359) = 1;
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
  unnamed_function_11278(param1_00,param3,param4);
  return param1_00;
}



/* F11290   WASM index 11290  Address 0x80be0673 */

void unnamed_function_11290(int param1,int param2)

{
  char cVar1;
  char cVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  undefined4 uVar6;
  char *pcVar7;
  undefined4 *puVar8;
  char *pcVar9;
  undefined8 *puVar10;
  int param1_00;
  int iVar11;
  undefined8 **ppuVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  undefined8 uStack_1d0;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  undefined1 auStack_1b0 [16];
  undefined1 auStack_1a0 [16];
  undefined8 uStack_190;
  undefined1 auStack_188 [16];
  undefined1 auStack_178 [16];
  undefined8 uStack_168;
  undefined1 auStack_160 [16];
  undefined1 auStack_150 [16];
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined1 auStack_130 [16];
  undefined1 auStack_120 [16];
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined8 uStack_b0;
  undefined1 auStack_a8 [16];
  undefined1 auStack_98 [4];
  undefined1 auStack_94 [16];
  undefined1 auStack_84 [11];
  undefined1 uStack_79;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined8 *puStack_70;
  undefined4 uStack_6c;
  int iStack_68;
  undefined4 uStack_60;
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
  int iStack_20;
  undefined4 uStack_1c;
  undefined7 uStack_18;
  char cStack_11;
  undefined4 uStack_10;
  int iStack_c;
  undefined8 uStack_8;
  
  dVar17 = 0.0;
  dVar3 = 0.0;
  dVar4 = 0.0;
  dVar5 = 0.0;
  uStack_2c = 7;
  uStack_30 = 0x13fdb3;
  uStack_d8 = 0x70013fdb3;
  param1_00 = param1 + 8;
  uVar6 = unnamed_function_7014(param1_00,&uStack_d8);
  if (*(char *)(param1 + 0x50) == '\0') {
    pcVar9 = (char *)unnamed_function_7012(uVar6,0);
    dVar4 = *(double *)(pcVar9 + 8);
    if (1 < (byte)(*pcVar9 - 1U)) {
      dVar4 = 0.0;
    }
    if (*(char *)(param1 + 0x50) == '\0') {
      pcVar9 = (char *)unnamed_function_7012(uVar6,1);
      dVar5 = *(double *)(pcVar9 + 8);
      if (1 < (byte)(*pcVar9 - 1U)) {
        dVar5 = 0.0;
      }
      if (*(char *)(param1 + 0x50) == '\0') {
        pcVar9 = (char *)unnamed_function_7012(uVar6,2);
        dVar3 = *(double *)(pcVar9 + 8);
        if (1 < (byte)(*pcVar9 - 1U)) {
          dVar3 = 0.0;
        }
        if (*(char *)(param1 + 0x50) == '\0') {
          pcVar9 = (char *)unnamed_function_7012(uVar6,3);
          dVar18 = *(double *)(pcVar9 + 8);
          if (1 < (byte)(*pcVar9 - 1U)) {
            dVar18 = 0.0;
          }
        }
        else {
          dVar18 = 0.0;
        }
      }
      else {
        dVar18 = 0.0;
      }
    }
    else {
      dVar18 = 0.0;
    }
  }
  else {
    dVar18 = 0.0;
  }
  if (*(int *)(param1 + 0x5c) != 0) {
    uStack_34 = 4;
    uStack_38 = 0x13a0d4;
    uStack_e0 = 0x40013a0d4;
    pcVar9 = (char *)unnamed_function_7014(param1_00,&uStack_e0);
    if (*pcVar9 == '\x05') {
      uStack_3c = 1;
      uStack_40 = 0x130162;
      uStack_e8 = 0x100130162;
      pcVar7 = (char *)unnamed_function_7014(pcVar9,&uStack_e8);
      uStack_44 = 7;
      uStack_48 = 0x138fb4;
      dVar17 = *(double *)(pcVar7 + 8);
      cVar2 = *pcVar7;
      uStack_f0 = 0x700138fb4;
      pcVar7 = (char *)unnamed_function_7014(param1_00,&uStack_f0);
      dVar15 = *(double *)(pcVar7 + 8);
      cVar1 = *pcVar9;
      *(bool *)(*(int *)(param1 + 0x5c) + 0x90) = cVar1 == '\x05';
      if (1 < (byte)(cVar2 - 1U)) {
        dVar17 = 0.0;
      }
      if (1 < (byte)(*pcVar7 - 1U)) {
        dVar15 = 0.0;
      }
      dVar17 = dVar17 + dVar15;
      if (cVar1 == '\x05') {
        uStack_4c = 1;
        uStack_50 = 0x13daef;
        dVar15 = *(double *)(param1 + 0x48);
        uStack_f8 = 0x10013daef;
        pcVar7 = (char *)unnamed_function_7014(pcVar9,&uStack_f8);
        uStack_54 = 1;
        uStack_58 = 0x130162;
        dVar16 = *(double *)(pcVar7 + 8);
        cVar2 = *pcVar7;
        uStack_100 = 0x100130162;
        pcVar7 = (char *)unnamed_function_7014(pcVar9,&uStack_100);
        uStack_5c = 1;
        uStack_60 = 0x13daef;
        uVar13 = *(undefined8 *)(pcVar7 + 8);
        cVar1 = *pcVar7;
        uStack_108 = 0x10013daef;
        pcVar7 = (char *)unnamed_function_7014(pcVar9,&uStack_108);
        uVar14 = *(undefined8 *)(pcVar7 + 8);
        iVar11 = *(int *)(param1 + 0x5c);
        if (1 < (byte)(cVar1 - 1U)) {
          uVar13 = 0;
        }
        *(undefined8 *)(iVar11 + 0x28) = uVar13;
        if (1 < (byte)(cVar2 - 1U)) {
          dVar16 = 0.0;
        }
        *(double *)(iVar11 + 0x20) = dVar3 + (((dVar15 - dVar3) - dVar18) - dVar16) * 0.5;
        *(double *)(iVar11 + 0x18) = dVar4;
        if (1 < (byte)(*pcVar7 - 1U)) {
          uVar14 = 0;
        }
        *(undefined8 *)(iVar11 + 0x30) = uVar14;
        uStack_74 = 7;
        uStack_78 = 0x1427cf;
        uStack_110 = 0x7001427cf;
        pcVar9 = (char *)unnamed_function_7014(pcVar9,&uStack_110);
        uStack_79 = 0;
        auStack_84[0] = 0;
        puVar10 = *(undefined8 **)(pcVar9 + 0x10);
        if (*pcVar9 != '\x03') {
          puVar10 = (undefined8 *)auStack_84;
        }
        if (*(char *)((int)puVar10 + 0xb) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&puStack_70,*(undefined4 *)puVar10,*(undefined4 *)((int)puVar10 + 4));
        }
        else {
          iStack_68 = *(int *)(puVar10 + 1);
          puStack_70 = (undefined8 *)*puVar10;
          uStack_6c = (undefined4)((ulonglong)*puVar10 >> 0x20);
        }
        auStack_a8 = ZEXT816(0);
        _auStack_98 = ZEXT816(0);
        uStack_b0 = CONCAT71(uStack_b0._1_7_,4);
        puVar8 = (undefined4 *)export::_Znwm(0x18);
        puVar8[5] = 0;
        *puVar8 = 0x1743b8;
        *(undefined1 (*) [16])(puVar8 + 1) = ZEXT816(0);
        uStack_28 = CONCAT31(uStack_28._1_3_,2);
        auStack_94._0_4_ = puVar8;
        iStack_20 = 0;
        uStack_1c = 0;
        uStack_18 = 0;
        cStack_11 = '\0';
        uStack_10 = 0;
        iStack_c = 0;
        uStack_8 = 0;
        auStack_120 = ZEXT816(0);
        auStack_98 = (undefined1  [4])(puVar8 + 3);
        auStack_130 = ZEXT816(0);
        uStack_138 = CONCAT44(uStack_24,uStack_28);
        unnamed_function_7013(&uStack_b0,&uStack_138);
        uStack_140 = uStack_8;
        auStack_150[7] = cStack_11;
        auStack_150._0_7_ = uStack_18;
        auStack_150._8_4_ = uStack_10;
        auStack_150._12_4_ = iStack_c;
        auStack_160._4_4_ = uStack_24;
        auStack_160._0_4_ = uStack_28;
        auStack_160._8_4_ = iStack_20;
        auStack_160._12_4_ = uStack_1c;
        unnamed_function_7013(&uStack_b0,auStack_160);
        uStack_168 = uStack_8;
        auStack_178[7] = cStack_11;
        auStack_178._0_7_ = uStack_18;
        auStack_178._8_4_ = uStack_10;
        auStack_178._12_4_ = iStack_c;
        auStack_188._4_4_ = uStack_24;
        auStack_188._0_4_ = uStack_28;
        auStack_188._8_4_ = iStack_20;
        auStack_188._12_4_ = uStack_1c;
        unnamed_function_7013(&uStack_b0,auStack_188);
        uStack_190 = uStack_8;
        auStack_1a0[7] = cStack_11;
        auStack_1a0._0_7_ = uStack_18;
        auStack_1a0._8_4_ = uStack_10;
        auStack_1a0._12_4_ = iStack_c;
        auStack_1b0._4_4_ = uStack_24;
        auStack_1b0._0_4_ = uStack_28;
        auStack_1b0._8_4_ = iStack_20;
        auStack_1b0._12_4_ = uStack_1c;
        unnamed_function_7013(&uStack_b0,auStack_1b0);
        unnamed_function_11278(iVar11,&puStack_70,&uStack_b0);
        uVar6 = auStack_94._8_4_;
        if (((int *)auStack_94._8_4_ != (int *)0x0) &&
           (iVar11 = *(int *)(auStack_94._8_4_ + 4), *(int *)(auStack_94._8_4_ + 4) = iVar11 + -1,
           iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_94._8_4_ + 8) * 4))(auStack_94._8_4_);
          iVar11 = *(int *)(uVar6 + 8);
          if ((iVar11 == 0) || (*(int *)(uVar6 + 8) = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar6);
          }
        }
        uVar6 = auStack_94._0_4_;
        if (((int *)auStack_94._0_4_ != (int *)0x0) &&
           (iVar11 = *(int *)(auStack_94._0_4_ + 4), *(int *)(auStack_94._0_4_ + 4) = iVar11 + -1,
           iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_94._0_4_ + 8) * 4))(auStack_94._0_4_);
          iVar11 = *(int *)(uVar6 + 8);
          if ((iVar11 == 0) || (*(int *)(uVar6 + 8) = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar6);
          }
        }
        uVar6 = auStack_a8._12_4_;
        if (((int *)auStack_a8._12_4_ != (int *)0x0) &&
           (iVar11 = *(int *)(auStack_a8._12_4_ + 4), *(int *)(auStack_a8._12_4_ + 4) = iVar11 + -1,
           iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_a8._12_4_ + 8) * 4))(auStack_a8._12_4_);
          iVar11 = *(int *)(uVar6 + 8);
          if ((iVar11 == 0) || (*(int *)(uVar6 + 8) = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar6);
          }
        }
        if (iStack_68 < 0) {
          unnamed_function_14769(puStack_70);
        }
      }
    }
    else {
      *(undefined1 *)(*(int *)(param1 + 0x5c) + 0x90) = 0;
    }
  }
  dVar15 = *(double *)(param2 + 0x28);
  dVar16 = *(double *)(param2 + 0x30);
  iVar11 = *(int *)(param1 + 0x60);
  *(double *)(iVar11 + 0x20) = dVar3;
  *(double *)(iVar11 + 0x18) = dVar4 + dVar17;
  *(double *)(iVar11 + 0x30) = (dVar16 - dVar3) - dVar18;
  *(double *)(iVar11 + 0x28) = ((dVar15 - dVar4) - dVar17) - dVar5;
  uStack_b4 = 8;
  uStack_b8 = 0x140dd5;
  uStack_1b8 = 0x800140dd5;
  pcVar9 = (char *)unnamed_function_7014(param1_00,&uStack_1b8);
  uStack_bc = 4;
  uStack_c0 = 0x131a8f;
  dVar17 = *(double *)(pcVar9 + 8);
  cVar2 = *pcVar9;
  uStack_1c0 = 0x400131a8f;
  uVar6 = unnamed_function_7014(param1_00,&uStack_1c0);
  if (1 < (byte)(cVar2 - 1U)) {
    dVar17 = 0.0;
  }
  unnamed_function_11275(&uStack_28,uVar6,dVar17);
  unnamed_function_11281(*(undefined4 *)(param1 + 0x60),&uStack_28,dVar17);
  iVar11 = *(int *)(param1 + 0x60);
  *(undefined1 *)(iVar11 + 0x1d0) = 0;
  *(undefined4 *)(iVar11 + 400) = 400;
  *(undefined8 *)(iVar11 + 0x1c8) = 0;
  if (*(char *)(param1 + 0x50) == '\0') {
    unnamed_function_11282(iVar11,param1_00);
  }
  uStack_c4 = 6;
  uStack_c8 = 0x137620;
  uStack_1c8 = 0x600137620;
  pcVar9 = (char *)unnamed_function_7014(param1_00,&uStack_1c8);
  puVar10 = (undefined8 *)export::_Znwm(0x10);
  *(undefined1 *)((int)puVar10 + 0xc) = 0;
  *(undefined4 *)(puVar10 + 1) = uRam00137ba1;
  *puVar10 = uRam00137b99;
  uStack_6c = 0xc;
  iStack_68 = 0x80000010;
  puStack_70 = puVar10;
  ppuVar12 = *(undefined8 ***)(pcVar9 + 0x10);
  if (*pcVar9 != '\x03') {
    ppuVar12 = &puStack_70;
  }
  if (*(char *)((int)ppuVar12 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_b0,*ppuVar12,ppuVar12[1]);
  }
  else {
    auStack_a8._0_4_ = ppuVar12[2];
    uStack_b0 = *(undefined8 *)ppuVar12;
  }
  unnamed_function_11283(&uStack_b0,*(int *)(param1 + 0x60) + 0x178);
  if (auStack_a8[3] < '\0') {
    unnamed_function_14769((undefined4)uStack_b0);
  }
  unnamed_function_14769(puVar10);
  iVar11 = *(int *)(param1 + 0x60);
  *(undefined8 *)(iVar11 + 0x1e0) = 0;
  *(undefined1 (*) [16])(iVar11 + 0x368) = ZEXT816(0);
  if ((char)uStack_10 == '\x01') {
    dVar16 = (double)iStack_c;
    *(double *)(iVar11 + 0x1e0) = dVar16;
    dVar15 = *(double *)(param1 + 0x40);
    if (*(char *)(param1 + 0x50) == '\x01') {
      dVar18 = *(double *)(param1 + 0x48);
    }
    else {
      dVar15 = (dVar15 - dVar4) - dVar5;
      dVar18 = (*(double *)(param1 + 0x48) - dVar3) - dVar18;
    }
    uStack_cc = 6;
    uStack_d0 = 0x137620;
    uStack_1d0 = 0x600137620;
    pcVar9 = (char *)unnamed_function_7014(param1_00,&uStack_1d0);
    puVar10 = (undefined8 *)export::_Znwm(0x10);
    *(undefined1 *)((int)puVar10 + 0xc) = 0;
    *(undefined4 *)(puVar10 + 1) = uRam00137ba1;
    *puVar10 = uRam00137b99;
    uStack_6c = 0xc;
    iStack_68 = 0x80000010;
    puStack_70 = puVar10;
    ppuVar12 = *(undefined8 ***)(pcVar9 + 0x10);
    if (*pcVar9 != '\x03') {
      ppuVar12 = &puStack_70;
    }
    if (*(char *)((int)ppuVar12 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_b0,*ppuVar12,ppuVar12[1]);
    }
    else {
      auStack_a8._0_4_ = ppuVar12[2];
      uStack_b0 = *(undefined8 *)ppuVar12;
    }
    unnamed_function_11276(iVar11,&uStack_28,dVar17,iVar11 + 0x3a8,dVar15,dVar18,dVar16,&uStack_b0);
    if (auStack_a8[3] < '\0') {
      unnamed_function_14769((undefined4)uStack_b0);
    }
    unnamed_function_14769(puVar10);
    iVar11 = *(int *)(param1 + 0x60);
  }
  if (*(char *)(iVar11 + 0x4ef) < '\0') {
    **(undefined1 **)(iVar11 + 0x4e4) = 0;
    *(undefined4 *)(iVar11 + 0x4e8) = 0;
  }
  else {
    *(undefined1 *)(iVar11 + 0x4ef) = 0;
    *(undefined1 *)(iVar11 + 0x4e4) = 0;
  }
  uRam001f2fd8 = 0;
  if (cStack_11 < '\0') {
    unnamed_function_14769(uStack_1c);
  }
  if (iStack_20 < 0) {
    unnamed_function_14769(uStack_28);
  }
  return;
}



/* F11291   WASM index 11291  Address 0x80be10e6 */

void unnamed_function_11291(int param1,int param2)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  char *pcVar3;
  undefined4 uVar4;
  char *pcVar5;
  byte bVar6;
  undefined8 *puVar7;
  undefined4 param1_00;
  int iVar8;
  int *piVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  double dVar12;
  undefined8 uVar13;
  float fVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined1 auStack_108 [16];
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined1 uStack_9c;
  undefined1 uStack_9b;
  undefined1 uStack_95;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 auStack_8c [2];
  undefined4 auStack_84 [2];
  undefined4 auStack_7c [2];
  undefined4 auStack_74 [2];
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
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
  undefined1 auStack_34 [11];
  undefined1 uStack_29;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined8 uStack_20;
  int iStack_18;
  undefined1 auStack_10 [6];
  undefined1 auStack_a [5];
  char cStack_5;
  undefined4 uStack_4;
  
  if (*(char *)(param1 + 0x53) == '\0') {
    if (*(char *)(param1 + 0x51) == '\0') {
      bVar6 = *(byte *)(param1 + 0x52);
    }
    else {
      bVar6 = 1;
    }
  }
  else {
    bVar6 = 0;
  }
  iStack_18 = 0;
  uStack_20 = 0;
  if ((*(char *)(param1 + 0x54) == '\x01') && (*(char *)(param1 + 0x50) == '\0')) {
    uStack_24 = 6;
    uStack_28 = 0x141179;
    uStack_b0 = 0x600141179;
    pcVar3 = (char *)unnamed_function_7014(param1 + 8,&uStack_b0);
    uStack_29 = 0;
    auStack_34[0] = 0;
    puVar7 = *(undefined8 **)(pcVar3 + 0x10);
    if (*pcVar3 != '\x03') {
      puVar7 = (undefined8 *)auStack_34;
    }
    if (*(char *)((int)puVar7 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (auStack_10,*(undefined4 *)puVar7,*(undefined4 *)((int)puVar7 + 4));
    }
    else {
      stack0xfffffff8 = *(undefined4 *)(puVar7 + 1);
      _auStack_10 = *puVar7;
    }
  }
  else if (*(char *)(param1 + 0x53) == '\0') {
    if (*(char *)(param1 + 0x51) == '\x01') {
      uStack_40 = 6;
      uStack_44 = 0x141179;
      uStack_c8 = 0x600141179;
      pcVar3 = (char *)unnamed_function_7014(param1 + 8,&uStack_c8);
      uStack_29 = 0;
      auStack_34[0] = 0;
      puVar7 = *(undefined8 **)(pcVar3 + 0x10);
      if (*pcVar3 != '\x03') {
        puVar7 = (undefined8 *)auStack_34;
      }
      if (*(char *)((int)puVar7 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (auStack_10,*(undefined4 *)puVar7,*(undefined4 *)((int)puVar7 + 4));
      }
      else {
        stack0xfffffff8 = *(undefined4 *)(puVar7 + 1);
        _auStack_10 = *puVar7;
      }
    }
    else if (*(char *)(param1 + 0x52) == '\x01') {
      uStack_48 = 5;
      uStack_4c = 0x1379e0;
      uStack_c0 = 0x5001379e0;
      pcVar3 = (char *)unnamed_function_7014(param1 + 8,&uStack_c0);
      uStack_29 = 0;
      auStack_34[0] = 0;
      puVar7 = *(undefined8 **)(pcVar3 + 0x10);
      if (*pcVar3 != '\x03') {
        puVar7 = (undefined8 *)auStack_34;
      }
      if (*(char *)((int)puVar7 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (auStack_10,*(undefined4 *)puVar7,*(undefined4 *)((int)puVar7 + 4));
      }
      else {
        stack0xfffffff8 = *(undefined4 *)(puVar7 + 1);
        _auStack_10 = *puVar7;
      }
    }
    else {
      uStack_50 = 6;
      uStack_54 = 0x13c477;
      uStack_b8 = 0x60013c477;
      pcVar3 = (char *)unnamed_function_7014(param1 + 8,&uStack_b8);
      uStack_29 = 0;
      auStack_34[0] = 0;
      puVar7 = *(undefined8 **)(pcVar3 + 0x10);
      if (*pcVar3 != '\x03') {
        puVar7 = (undefined8 *)auStack_34;
      }
      if (*(char *)((int)puVar7 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (auStack_10,*(undefined4 *)puVar7,*(undefined4 *)((int)puVar7 + 4));
      }
      else {
        stack0xfffffff8 = *(undefined4 *)(puVar7 + 1);
        _auStack_10 = *puVar7;
      }
    }
  }
  else {
    uStack_38 = 6;
    uStack_3c = 0x13c477;
    uStack_d0 = 0x60013c477;
    pcVar3 = (char *)unnamed_function_7014(param1 + 8,&uStack_d0);
    uStack_29 = 0;
    auStack_34[0] = 0;
    puVar7 = *(undefined8 **)(pcVar3 + 0x10);
    if (*pcVar3 != '\x03') {
      puVar7 = (undefined8 *)auStack_34;
    }
    if (*(char *)((int)puVar7 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (auStack_10,*(undefined4 *)puVar7,*(undefined4 *)((int)puVar7 + 4));
    }
    else {
      stack0xfffffff8 = *(undefined4 *)(puVar7 + 1);
      _auStack_10 = *puVar7;
    }
  }
  if (iStack_18 < 0) {
    unnamed_function_14769((undefined4)uStack_20);
  }
  iStack_18 = stack0xfffffff8;
  uStack_20 = _auStack_10;
  uStack_58 = 5;
  uStack_5c = 0x1459b0;
  param1_00 = *(undefined4 *)(param1 + 0x58);
  uStack_d8 = 0x5001459b0;
  iVar17 = param1 + 8;
  uVar4 = unnamed_function_7014(iVar17,&uStack_d8);
  unnamed_function_11278(param1_00,&uStack_20,uVar4);
  uStack_60 = 9;
  uStack_64 = 0x131c30;
  uStack_e0 = 0x900131c30;
  pcVar3 = (char *)unnamed_function_7014(iVar17,&uStack_e0);
  if (*pcVar3 == '\x04') {
    if (((*(char *)(param1 + 0x53) == '\0') && (*(char *)(param1 + 0x52) == '\x01')) &&
       (*(char *)(param1 + 0x51) == '\0')) {
      auVar1._12_4_ = 0;
      auVar1._0_12_ = stack0xfffffff4;
      _auStack_10 = auVar1 << 0x20;
      unnamed_function_510(*(int *)(param1 + 0x58) + 0x380,0x14,auStack_10);
      pcVar5 = (char *)unnamed_function_7012(pcVar3,0);
      fVar14 = (float)*(double *)(pcVar5 + 8);
      if (1 < (byte)(*pcVar5 - 1U)) {
        fVar14 = 1.0;
      }
      **(float **)(*(int *)(param1 + 0x58) + 0x380) = fVar14;
      pcVar5 = (char *)unnamed_function_7012(pcVar3,1);
      fVar14 = (float)*(double *)(pcVar5 + 8);
      if (1 < (byte)(*pcVar5 - 1U)) {
        fVar14 = 1.0;
      }
      *(float *)(*(int *)(*(int *)(param1 + 0x58) + 0x380) + 0x18) = fVar14;
      pcVar3 = (char *)unnamed_function_7012(pcVar3,2);
      dVar12 = *(double *)(pcVar3 + 8);
      iVar8 = *(int *)(*(int *)(param1 + 0x58) + 0x380);
      *(undefined4 *)(iVar8 + 0x48) = 0x3f800000;
      fVar14 = (float)dVar12;
      if (1 < (byte)(*pcVar3 - 1U)) {
        fVar14 = 1.0;
      }
      *(float *)(iVar8 + 0x30) = fVar14;
    }
    else {
      *(undefined4 *)(*(int *)(param1 + 0x58) + 900) = 0;
    }
  }
  if (*(char *)(param1 + 0x54) == '\x01') {
    uVar4 = 0x11;
    uStack_68 = 0x11;
    uStack_6c = 0x137338;
    uStack_e8 = 0x1100137338;
    iVar8 = unnamed_function_7015(iVar17,&uStack_e8);
    if (iVar8 == 0) goto code_r0x80be15ed;
    auStack_74[0] = 0x137338;
    puVar7 = (undefined8 *)auStack_74;
  }
  else {
code_r0x80be15ed:
    auStack_7c[0] = 0x13730d;
    uVar4 = 0xe;
    puVar7 = (undefined8 *)auStack_7c;
  }
  *(undefined4 *)((int)puVar7 + 4) = uVar4;
  uStack_f0 = *puVar7;
  pcVar3 = (char *)unnamed_function_7014(iVar17,&uStack_f0);
  if ((*(char *)(param1 + 0x53) == '\0') && (*(char *)(param1 + 0x51) == '\x01')) {
    auStack_84[0] = 0x137328;
    uVar4 = 0xf;
    puVar7 = (undefined8 *)auStack_84;
code_r0x80be166c:
    *(undefined4 *)((int)puVar7 + 4) = uVar4;
    uStack_f8 = *puVar7;
    pcVar3 = (char *)unnamed_function_7014(iVar17,&uStack_f8);
  }
  else if ((bVar6 & 1) == 0) {
    auStack_8c[0] = 0x137303;
    uVar4 = 9;
    puVar7 = (undefined8 *)auStack_8c;
    goto code_r0x80be166c;
  }
  iVar8 = *(int *)(param1 + 0x60);
  *(undefined1 *)(iVar8 + 0x1a0) = 1;
  if (*pcVar3 == '\x03') {
    iVar15 = (int)*(char *)(*(int *)(pcVar3 + 0x10) + 0xb);
    iVar16 = *(int *)(*(int *)(pcVar3 + 0x10) + 4);
    if (-1 < iVar15) {
      iVar16 = iVar15;
    }
    if (iVar16 == 0) goto code_r0x80be16eb;
    auStack_108 = auRam001ce724;
    unnamed_function_11191(auStack_10,pcVar3,auStack_108);
  }
  else {
code_r0x80be16eb:
    _auStack_10 = auRam001ce724;
  }
  *(undefined1 (*) [16])(iVar8 + 0x1a4) = _auStack_10;
  *(undefined4 *)(iVar8 + 0x1b8) = 0;
  if (*(char *)(param1 + 0x50) == '\x01') {
    cStack_5 = 5;
    auVar2._10_6_ = 0;
    auVar2._0_10_ = _auStack_a;
    _auStack_10 = auVar2 << 0x30;
    auStack_10[4] = uRam00144c53;
    auStack_10._0_4_ = uRam00144c4f;
  }
  else {
    uStack_90 = 0xb;
    uStack_94 = 0x133ae5;
    uStack_110 = 0xb00133ae5;
    pcVar3 = (char *)unnamed_function_7014(iVar17,&uStack_110);
    uStack_95 = 5;
    uStack_9b = 0;
    uStack_a0 = uRam00144c4f;
    uStack_9c = uRam00144c53;
    puVar7 = *(undefined8 **)(pcVar3 + 0x10);
    if (*pcVar3 != '\x03') {
      puVar7 = (undefined8 *)&uStack_a0;
    }
    if (*(char *)((int)puVar7 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (auStack_10,*(undefined4 *)puVar7,*(undefined4 *)((int)puVar7 + 4));
    }
    else {
      stack0xfffffff8 = *(undefined4 *)(puVar7 + 1);
      _auStack_10 = *puVar7;
    }
  }
  if ((*(char *)(param1 + 0x53) == '\0') && (*(char *)(param1 + 0x51) == '\x01')) {
    iVar16 = (int)cStack_5;
    iVar8 = stack0xfffffff4;
    if (-1 < iVar16) {
      iVar8 = iVar16;
    }
    if (iVar8 == 4) {
      uStack_a4 = 10;
      uStack_a8 = 0x13317a;
      piVar9 = (int *)auStack_10._0_4_;
      if (-1 < iVar16) {
        piVar9 = (int *)auStack_10;
      }
      iVar8 = *piVar9;
      uStack_120 = 0xa0013317a;
      uVar4 = unnamed_function_7014(iVar17,&uStack_120);
      if (iVar8 == 0x656e6f4e) goto code_r0x80be196d;
    }
    else {
      uStack_a4 = 10;
      uStack_a8 = 0x13317a;
      uStack_118 = 0xa0013317a;
      uVar4 = unnamed_function_7014(iVar17,&uStack_118);
    }
    pcVar3 = (char *)unnamed_function_7012(uVar4,0);
    uVar13 = *(undefined8 *)(pcVar3 + 8);
    if (1 < (byte)(*pcVar3 - 1U)) {
      uVar13 = 0x3ff0000000000000;
    }
    *(undefined8 *)(param2 + 0xc0) = uVar13;
    pcVar3 = (char *)unnamed_function_7012(uVar4,1);
    uVar13 = *(undefined8 *)(pcVar3 + 8);
    if (1 < (byte)(*pcVar3 - 1U)) {
      uVar13 = 0x4000000000000000;
    }
    *(undefined8 *)(param2 + 200) = uVar13;
    iVar8 = (int)cStack_5;
    iVar17 = stack0xfffffff4;
    if (-1 < iVar8) {
      iVar17 = iVar8;
    }
    if (iVar17 == 4) {
      uVar13 = 0x3ff0000000000000;
      piVar9 = (int *)auStack_10._0_4_;
      if (-1 < iVar8) {
        piVar9 = (int *)auStack_10;
      }
      if (*piVar9 != 0x6e776f44) {
        uVar13 = 0x3fef5c28f5c28f5c;
      }
    }
    else {
      uVar13 = 0x3fef5c28f5c28f5c;
    }
  }
  else {
    uStack_a4 = 10;
    uStack_a8 = 0x13317a;
    uStack_128 = 0xa0013317a;
    unnamed_function_7014(iVar17,&uStack_128);
code_r0x80be196d:
    *(undefined1 (*) [16])(param2 + 0xc0) = ZEXT816(0);
    uVar13 = 0x3ff0000000000000;
  }
  *(undefined8 *)(param2 + 0xf8) = 0x3fe0000000000000;
  *(undefined8 *)(param2 + 0xe0) = uVar13;
  *(undefined8 *)(param2 + 0xe8) = uVar13;
  *(undefined8 *)(param2 + 0xf0) = 0x3fe0000000000000;
  uVar13 = 0x3fe0000000000000;
  if (*(char *)(param1 + 0x55) == '\0') {
    uVar13 = 0x3ff0000000000000;
  }
  *(undefined8 *)(param2 + 0x98) = uVar13;
  puVar10 = (undefined4 *)0x132771;
  if (*(char *)(param1 + 0x53) == '\0') {
    puVar10 = (undefined4 *)0x137b79;
  }
  if (*(char *)(param2 + 699) < '\0') {
    *(undefined4 *)(param2 + 0x2b4) = 7;
    puVar11 = *(undefined4 **)(param2 + 0x2b0);
  }
  else {
    *(undefined1 *)(param2 + 699) = 7;
    puVar11 = (undefined4 *)(param2 + 0x2b0);
  }
  *(undefined1 *)((int)puVar11 + 7) = 0;
  *(undefined4 *)((int)puVar11 + 3) = *(undefined4 *)((int)puVar10 + 3);
  *puVar11 = *puVar10;
  unnamed_function_11200(param2,8,(uint)*(byte *)(param1 + 0x53));
  uRam001f2fd8 = 0;
  if (cStack_5 < '\0') {
    unnamed_function_14769(auStack_10._0_4_);
  }
  if (iStack_18 < 0) {
    unnamed_function_14769((undefined4)uStack_20);
  }
  return;
}



/* F11292   WASM index 11292  Address 0x80be1a93 */

void unnamed_function_11292(int param1)

{
  int *piVar1;
  char *pcVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 (*pauVar5) [16];
  undefined4 *puVar6;
  undefined8 *puVar7;
  int param1_00;
  double dVar8;
  double dVar9;
  double dVar10;
  undefined1 auVar11 [16];
  double dVar12;
  undefined8 uStack_200;
  undefined8 uStack_1f8;
  undefined1 auStack_1f0 [16];
  undefined1 auStack_1e0 [16];
  undefined8 uStack_1d0;
  undefined1 auStack_1c8 [16];
  undefined1 auStack_1b8 [16];
  undefined8 uStack_1a8;
  undefined1 auStack_1a0 [16];
  undefined1 auStack_190 [16];
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined1 auStack_170 [16];
  undefined1 auStack_160 [16];
  undefined8 uStack_150;
  undefined1 auStack_148 [16];
  undefined1 auStack_138 [16];
  undefined8 uStack_128;
  undefined1 auStack_120 [16];
  undefined1 auStack_110 [16];
  undefined8 uStack_100;
  undefined1 auStack_f8 [16];
  undefined1 auStack_e8 [16];
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined1 auStack_c8 [16];
  undefined1 auStack_b8 [16];
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined1 uStack_78;
  undefined7 uStack_77;
  undefined8 uStack_70;
  undefined4 uStack_68;
  int *piStack_64;
  undefined1 auStack_60 [4];
  undefined1 auStack_5c [12];
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined8 uStack_38;
  int iStack_30;
  undefined1 uStack_28;
  undefined7 uStack_27;
  uint uStack_20;
  undefined4 uStack_1c;
  undefined8 uStack_18;
  undefined8 uStack_10;
  undefined8 uStack_8;
  
  if ((*(char *)(param1 + 0x69) == '\0') && ((*(byte *)(param1 + 0x68) & 1) == 0)) {
    uStack_44 = 5;
    uStack_48 = 0x148030;
    uStack_98 = 0x500148030;
    pcVar2 = (char *)unnamed_function_7014(param1 + 8,&uStack_98);
    uStack_20 = uStack_20 & 0xffffff;
    uStack_28 = 0;
    puVar7 = *(undefined8 **)(pcVar2 + 0x10);
    if (*pcVar2 != '\x03') {
      puVar7 = (undefined8 *)&uStack_28;
    }
    if (*(char *)((int)puVar7 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_38,*(undefined4 *)puVar7,*(undefined4 *)((int)puVar7 + 4));
    }
    else {
      iStack_30 = *(int *)(puVar7 + 1);
      uStack_38 = *puVar7;
    }
  }
  else {
    uStack_3c = 10;
    uStack_40 = 0x137a03;
    uStack_a0 = 0xa00137a03;
    pcVar2 = (char *)unnamed_function_7014(param1 + 8,&uStack_a0);
    uStack_20 = uStack_20 & 0xffffff;
    uStack_28 = 0;
    puVar7 = *(undefined8 **)(pcVar2 + 0x10);
    if (*pcVar2 != '\x03') {
      puVar7 = (undefined8 *)&uStack_28;
    }
    if (*(char *)((int)puVar7 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_38,*(undefined4 *)puVar7,*(undefined4 *)((int)puVar7 + 4));
    }
    else {
      iStack_30 = *(int *)(puVar7 + 1);
      uStack_38 = *puVar7;
    }
  }
  uStack_4c = 6;
  uStack_50 = 0x147457;
  uStack_a8 = 0x600147457;
  param1_00 = param1 + 8;
  uVar3 = unnamed_function_7014(param1_00,&uStack_a8);
  iVar4 = unnamed_function_7010(uVar3);
  uVar3 = *(undefined4 *)(param1 + 0x6c);
  if (iVar4 == 0) {
    uStack_70 = 0;
    uStack_68 = 0;
    piStack_64 = (int *)0x0;
    _auStack_60 = ZEXT816(0);
    uStack_78 = 4;
    puVar6 = (undefined4 *)export::_Znwm(0x18);
    puVar6[5] = 0;
    *puVar6 = 0x1743b8;
    *(undefined1 (*) [16])(puVar6 + 1) = ZEXT816(0);
    uStack_28 = 2;
    auStack_5c._0_4_ = puVar6;
    uStack_20 = 0;
    uStack_1c = 0;
    uStack_18 = 0;
    uStack_10 = 0;
    uStack_8 = 0;
    auStack_b8 = ZEXT816(0);
    auStack_60 = (undefined1  [4])(puVar6 + 3);
    auStack_c8 = ZEXT816(0);
    uStack_d0 = CONCAT71(uStack_27,2);
    unnamed_function_7013(&uStack_78,&uStack_d0);
    uStack_d8 = uStack_8;
    auStack_e8._8_8_ = uStack_10;
    auStack_e8._0_8_ = uStack_18;
    auStack_f8._1_7_ = uStack_27;
    auStack_f8[0] = uStack_28;
    auStack_f8._8_4_ = uStack_20;
    auStack_f8._12_4_ = uStack_1c;
    unnamed_function_7013(&uStack_78,auStack_f8);
    uStack_100 = uStack_8;
    auStack_110._8_8_ = uStack_10;
    auStack_110._0_8_ = uStack_18;
    auStack_120._1_7_ = uStack_27;
    auStack_120[0] = uStack_28;
    auStack_120._8_4_ = uStack_20;
    auStack_120._12_4_ = uStack_1c;
    unnamed_function_7013(&uStack_78,auStack_120);
    uStack_128 = uStack_8;
    auStack_138._8_8_ = uStack_10;
    auStack_138._0_8_ = uStack_18;
    auStack_148._1_7_ = uStack_27;
    auStack_148[0] = uStack_28;
    auStack_148._8_4_ = uStack_20;
    auStack_148._12_4_ = uStack_1c;
    unnamed_function_7013(&uStack_78,auStack_148);
    unnamed_function_11278(uVar3,&uStack_38,&uStack_78);
    uVar3 = auStack_5c._8_4_;
    if (((int *)auStack_5c._8_4_ != (int *)0x0) &&
       (iVar4 = *(int *)(auStack_5c._8_4_ + 4), *(int *)(auStack_5c._8_4_ + 4) = iVar4 + -1,
       iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_5c._8_4_ + 8) * 4))(auStack_5c._8_4_);
      iVar4 = *(int *)(uVar3 + 8);
      if ((iVar4 == 0) || (*(int *)(uVar3 + 8) = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
      }
    }
    uVar3 = auStack_5c._0_4_;
    if (((int *)auStack_5c._0_4_ != (int *)0x0) &&
       (iVar4 = *(int *)(auStack_5c._0_4_ + 4), *(int *)(auStack_5c._0_4_ + 4) = iVar4 + -1,
       iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_5c._0_4_ + 8) * 4))(auStack_5c._0_4_);
      iVar4 = *(int *)(uVar3 + 8);
      if ((iVar4 == 0) || (*(int *)(uVar3 + 8) = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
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
  }
  else {
    uStack_7c = 10;
    uStack_80 = 0x1459ec;
    uStack_150 = 0xa001459ec;
    iVar4 = unnamed_function_7015(param1_00,&uStack_150);
    if (iVar4 == 0) {
      uStack_70 = 0;
      uStack_68 = 0;
      piStack_64 = (int *)0x0;
      _auStack_60 = ZEXT816(0);
      uStack_78 = 4;
      puVar6 = (undefined4 *)export::_Znwm(0x18);
      puVar6[5] = 0;
      *puVar6 = 0x1743b8;
      *(undefined1 (*) [16])(puVar6 + 1) = ZEXT816(0);
      uStack_28 = 2;
      auStack_5c._0_4_ = puVar6;
      uStack_20 = 0;
      uStack_1c = 0;
      uStack_18 = 0;
      uStack_10 = 0;
      uStack_8 = 0;
      auStack_160 = ZEXT816(0);
      auStack_60 = (undefined1  [4])(puVar6 + 3);
      auStack_170 = ZEXT816(0);
      uStack_178 = CONCAT71(uStack_27,2);
      unnamed_function_7013(&uStack_78,&uStack_178);
      uStack_180 = uStack_8;
      auStack_190._8_8_ = uStack_10;
      auStack_190._0_8_ = uStack_18;
      auStack_1a0._1_7_ = uStack_27;
      auStack_1a0[0] = uStack_28;
      auStack_1a0._8_4_ = uStack_20;
      auStack_1a0._12_4_ = uStack_1c;
      unnamed_function_7013(&uStack_78,auStack_1a0);
      uStack_1a8 = uStack_8;
      auStack_1b8._8_8_ = uStack_10;
      auStack_1b8._0_8_ = uStack_18;
      auStack_1c8._1_7_ = uStack_27;
      auStack_1c8[0] = uStack_28;
      auStack_1c8._8_4_ = uStack_20;
      auStack_1c8._12_4_ = uStack_1c;
      unnamed_function_7013(&uStack_78,auStack_1c8);
      uStack_1d0 = uStack_8;
      auStack_1e0._8_8_ = uStack_10;
      auStack_1e0._0_8_ = uStack_18;
      auStack_1f0._1_7_ = uStack_27;
      auStack_1f0[0] = uStack_28;
      auStack_1f0._8_4_ = uStack_20;
      auStack_1f0._12_4_ = uStack_1c;
      unnamed_function_7013(&uStack_78,auStack_1f0);
    }
    else {
      uStack_84 = 10;
      uStack_88 = 0x1459ec;
      uStack_1f8 = 0xa001459ec;
      pauVar5 = (undefined1 (*) [16])unnamed_function_7014(param1_00,&uStack_1f8);
      auVar11 = *pauVar5;
      uStack_78 = auVar11[0];
      uStack_77 = auVar11._1_7_;
      uStack_70 = auVar11._8_8_;
      uStack_68 = *(undefined4 *)pauVar5[1];
      piStack_64 = *(int **)(pauVar5[1] + 4);
      if (piStack_64 != (int *)0x0) {
        piStack_64[1] = piStack_64[1] + 1;
      }
      iVar4 = *(int *)(pauVar5[1] + 0xc);
      _auStack_60 = *(undefined8 *)(pauVar5[1] + 8);
      if (iVar4 != 0) {
        *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
      }
      auStack_5c._4_4_ = *(undefined4 *)pauVar5[2];
      auStack_5c._8_4_ = *(undefined4 *)(pauVar5[2] + 4);
      if (auStack_5c._8_4_ != 0) {
        *(int *)(auStack_5c._8_4_ + 4) = *(int *)(auStack_5c._8_4_ + 4) + 1;
      }
    }
    unnamed_function_11278(uVar3,&uStack_38,&uStack_78);
    uVar3 = auStack_5c._8_4_;
    if (((int *)auStack_5c._8_4_ != (int *)0x0) &&
       (iVar4 = *(int *)(auStack_5c._8_4_ + 4), *(int *)(auStack_5c._8_4_ + 4) = iVar4 + -1,
       iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_5c._8_4_ + 8) * 4))(auStack_5c._8_4_);
      iVar4 = *(int *)(uVar3 + 8);
      if ((iVar4 == 0) || (*(int *)(uVar3 + 8) = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
      }
    }
    uVar3 = auStack_5c._0_4_;
    if (((int *)auStack_5c._0_4_ != (int *)0x0) &&
       (iVar4 = *(int *)(auStack_5c._0_4_ + 4), *(int *)(auStack_5c._0_4_ + 4) = iVar4 + -1,
       iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_5c._0_4_ + 8) * 4))(auStack_5c._0_4_);
      iVar4 = *(int *)(uVar3 + 8);
      if ((iVar4 == 0) || (*(int *)(uVar3 + 8) = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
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
  }
  uStack_8c = 10;
  uStack_90 = 0x13d431;
  dVar8 = *(double *)(param1 + 0x40);
  dVar9 = *(double *)(param1 + 0x50);
  uStack_200 = 0xa0013d431;
  pcVar2 = (char *)unnamed_function_7014(param1_00,&uStack_200);
  dVar10 = *(double *)(pcVar2 + 8);
  if (1 < (byte)(*pcVar2 - 1U)) {
    dVar10 = 0.0;
  }
  dVar12 = *(double *)(param1 + 0x58);
  if (dVar12 < *(double *)(param1 + 0x60)) {
    dVar9 = (dVar9 - dVar12) / (*(double *)(param1 + 0x60) - dVar12);
  }
  else {
    dVar9 = 0.0;
  }
  *(double *)(*(int *)(param1 + 0x6c) + 0x18) = (dVar8 - dVar10) * dVar9;
  uRam001f2fd8 = 0;
  if (iStack_30 < 0) {
    unnamed_function_14769((undefined4)uStack_38);
  }
  return;
}



/* F11293   WASM index 11293  Address 0x80be2300 */

void unnamed_function_11293(int param1,int param2)

{
  char cVar1;
  undefined4 uVar2;
  char *pcVar3;
  int iVar4;
  undefined8 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined8 uVar10;
  byte bVar11;
  undefined1 auStack_58 [16];
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined4 auStack_34 [2];
  undefined4 auStack_2c [2];
  undefined1 auStack_24 [11];
  undefined1 uStack_19;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined1 auStack_10 [16];
  
  uStack_18 = 0x1379fb;
  bVar11 = *(byte *)(param1 + 0x31) & (*(byte *)(param1 + 0x32) ^ 0xff) & 1;
  if (bVar11 == 0) {
    uStack_18 = 0x13c48c;
  }
  uVar2 = 0x1379e0;
  if (bVar11 == 0) {
    uVar2 = 0x13c477;
  }
  if (*(char *)(param1 + 0x30) == '\0') {
    uStack_18 = uVar2;
  }
  uStack_14 = unnamed_function_14745(uStack_18);
  uStack_40 = CONCAT44(uStack_14,uStack_18);
  pcVar3 = (char *)unnamed_function_7014(param1 + 8,&uStack_40);
  uStack_19 = 0;
  auStack_24[0] = 0;
  puVar5 = *(undefined8 **)(pcVar3 + 0x10);
  if (*pcVar3 != '\x03') {
    puVar5 = (undefined8 *)auStack_24;
  }
  if (*(char *)((int)puVar5 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (auStack_10,*(undefined4 *)puVar5,*(undefined4 *)((int)puVar5 + 4));
  }
  else {
    auStack_10._8_4_ = *(undefined4 *)(puVar5 + 1);
    auStack_10._0_8_ = *puVar5;
  }
  iVar4 = *(int *)(param1 + 0x34);
  if (*(char *)(iVar4 + 0x223) < '\0') {
    unnamed_function_14769(*(undefined4 *)(iVar4 + 0x218));
  }
  *(undefined4 *)(iVar4 + 0x220) = auStack_10._8_4_;
  *(undefined8 *)(iVar4 + 0x218) = auStack_10._0_8_;
  iVar4 = *(int *)(param1 + 0x38);
  if (*(char *)(param1 + 0x30) == '\x01') {
    auStack_2c[0] = 0x13731c;
    uVar2 = 0xb;
    puVar5 = (undefined8 *)auStack_2c;
  }
  else {
    auStack_34[0] = 0x137303;
    uVar2 = 9;
    puVar5 = (undefined8 *)auStack_34;
  }
  *(undefined4 *)((int)puVar5 + 4) = uVar2;
  uStack_48 = *puVar5;
  pcVar3 = (char *)unnamed_function_7014(param1 + 8,&uStack_48);
  *(undefined1 *)(iVar4 + 0x1a0) = 1;
  if (*pcVar3 == '\x03') {
    iVar8 = (int)*(char *)(*(int *)(pcVar3 + 0x10) + 0xb);
    iVar6 = *(int *)(*(int *)(pcVar3 + 0x10) + 4);
    if (-1 < iVar8) {
      iVar6 = iVar8;
    }
    if (iVar6 != 0) {
      auStack_58 = auRam001ce724;
      unnamed_function_11191(auStack_10,pcVar3,auStack_58);
      goto code_r0x80be24c5;
    }
  }
  auStack_10 = auRam001ce724;
code_r0x80be24c5:
  *(undefined1 (*) [16])(iVar4 + 0x1a4) = auStack_10;
  *(undefined4 *)(iVar4 + 0x1b8) = 0;
  uVar10 = 0x3fe0000000000000;
  cVar1 = *(char *)(param1 + 0x32);
  if (cVar1 == '\0') {
    uVar10 = 0x3ff0000000000000;
  }
  *(undefined8 *)(param2 + 0x98) = uVar10;
  if (*(char *)(param2 + 699) < '\0') {
    *(undefined4 *)(param2 + 0x2b4) = 7;
    puVar7 = *(undefined4 **)(param2 + 0x2b0);
  }
  else {
    *(undefined1 *)(param2 + 699) = 7;
    puVar7 = (undefined4 *)(param2 + 0x2b0);
  }
  *(undefined1 *)((int)puVar7 + 7) = 0;
  puVar9 = (undefined4 *)0x132771;
  if (cVar1 == '\0') {
    puVar9 = (undefined4 *)0x137b79;
  }
  *(undefined4 *)((int)puVar7 + 3) = *(undefined4 *)((int)puVar9 + 3);
  *puVar7 = *puVar9;
  uRam001f2fd8 = 0;
  return;
}



/* F11294   WASM index 11294  Address 0x80be2564 */

void unnamed_function_11294(int param1,undefined4 param2,undefined4 param3)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  double param3_00;
  int iVar4;
  undefined1 auStack_88 [16];
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 auStack_3c [2];
  char cStack_31;
  undefined4 uStack_30;
  char cStack_25;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined1 auStack_10 [16];
  
  uStack_14 = 4;
  uStack_18 = 0x140d53;
  uStack_60 = 0x400140d53;
  pcVar2 = (char *)unnamed_function_7014(param2,&uStack_60);
  uStack_40 = 4;
  uStack_44 = 0x131a8f;
  param3_00 = *(double *)(pcVar2 + 8);
  cVar1 = *pcVar2;
  uStack_68 = 0x400131a8f;
  iVar3 = unnamed_function_7015(param2,&uStack_68);
  if (iVar3 != 0) {
    uStack_48 = 4;
    uStack_4c = 0x131a8f;
    uStack_70 = 0x400131a8f;
    param3 = unnamed_function_7014(param2,&uStack_70);
  }
  if (1 < (byte)(cVar1 - 1U)) {
    param3_00 = 15.0;
  }
  unnamed_function_11275(auStack_3c,param3,param3_00);
  unnamed_function_11281(param1,auStack_3c,param3_00);
  unnamed_function_11282(param1,param2);
  uStack_50 = 5;
  uStack_54 = 0x137288;
  uStack_78 = 0x500137288;
  pcVar2 = (char *)unnamed_function_7014(param2,&uStack_78);
  *(undefined1 *)(param1 + 0x1a0) = 1;
  if (*pcVar2 == '\x03') {
    iVar4 = (int)*(char *)(*(int *)(pcVar2 + 0x10) + 0xb);
    iVar3 = *(int *)(*(int *)(pcVar2 + 0x10) + 4);
    if (-1 < iVar4) {
      iVar3 = iVar4;
    }
    if (iVar3 != 0) {
      auStack_88 = auRam001ce724;
      unnamed_function_11191(auStack_10,pcVar2,auStack_88);
      goto code_r0x80be26c1;
    }
  }
  auStack_10 = auRam001ce724;
code_r0x80be26c1:
  *(undefined1 (*) [16])(param1 + 0x1a4) = auStack_10;
  *(undefined8 *)(param1 + 0x1d4) = 0x100000000;
  *(undefined4 *)(param1 + 0x1b8) = 0;
  if (cStack_25 < '\0') {
    unnamed_function_14769(uStack_30);
  }
  if (cStack_31 < '\0') {
    unnamed_function_14769(auStack_3c[0]);
  }
  return;
}



/* F11295   WASM index 11295  Address 0x80be2720 */

void unnamed_function_11295(int *param1,int param2,int *param3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined1 auStack_1d8 [16];
  undefined1 auStack_1c8 [16];
  undefined8 uStack_1b8;
  undefined1 auStack_1b0 [16];
  undefined8 uStack_1a0;
  undefined1 auStack_198 [16];
  undefined8 uStack_188;
  undefined1 auStack_180 [16];
  undefined8 uStack_170;
  undefined1 auStack_168 [16];
  undefined8 uStack_158;
  undefined1 auStack_150 [16];
  undefined8 uStack_140;
  undefined1 auStack_138 [16];
  undefined8 uStack_128;
  undefined1 auStack_120 [16];
  undefined4 uStack_110;
  int *piStack_10c;
  undefined4 uStack_108;
  int iStack_104;
  int *piStack_100;
  int *piStack_fc;
  undefined8 uStack_f8;
  undefined1 uStack_f0;
  char cStack_ed;
  undefined8 uStack_e8;
  int iStack_e0;
  undefined1 uStack_d8;
  undefined7 uStack_d7;
  undefined8 uStack_d0;
  undefined4 *puStack_c8;
  undefined4 *puStack_c4;
  undefined1 auStack_c0 [16];
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined8 uStack_a8;
  int iStack_a0;
  undefined1 uStack_98;
  undefined7 uStack_97;
  undefined8 uStack_90;
  undefined4 *puStack_88;
  undefined4 *puStack_84;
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
  undefined1 uStack_28;
  undefined7 uStack_27;
  undefined8 uStack_20;
  undefined4 uStack_18;
  int *piStack_14;
  undefined8 uStack_10;
  int *piStack_8;
  int *piStack_4;
  
  piVar1 = (int *)*param1;
  iVar3 = (int)*(char *)((int)param3 + 0xb);
  iVar4 = param3[1];
  if (-1 < iVar3) {
    iVar4 = iVar3;
  }
  if (iVar4 == 5) {
    piVar2 = (int *)*param3;
    if (-1 < iVar3) {
      piVar2 = param3;
    }
    if (*piVar2 == 0x75706e69 && (char)piVar2[1] == 't') {
      iVar4 = *(int *)(*piVar1 + 8);
      if (iVar4 != 0) {
        iVar3 = *(int *)(*piVar1 + 4);
        iVar5 = (int)*(char *)(iVar3 + 0x3b3);
        iVar3 = *(int *)(iVar3 + 0x3ac);
        if (-1 < iVar5) {
          iVar3 = iVar5;
        }
        *(bool *)(iVar4 + 0x90) = iVar3 == 0;
        uRam001f2fd8 = 0;
      }
    }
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
  piStack_8 = piStack_4 + 3;
  uStack_2c = 2;
  uStack_30 = 0x146670;
  if (*(char *)((int)piVar1 + 0xf) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_68,piVar1[1],piVar1[2]);
  }
  else {
    iStack_60 = piVar1[3];
    uStack_68 = *(undefined8 *)(piVar1 + 1);
  }
  uStack_50 = 0;
  uStack_58 = 3;
  puStack_44 = (undefined4 *)export::_Znwm(0x18);
  *puStack_44 = 0x174328;
  *(undefined8 *)(puStack_44 + 1) = 0;
  puStack_44[5] = iStack_60;
  *(undefined8 *)(puStack_44 + 3) = uStack_68;
  auStack_138 = ZEXT816(0);
  puStack_48 = puStack_44 + 3;
  uStack_68 = 0;
  iStack_60 = 0;
  auStack_150._1_7_ = uStack_57;
  auStack_150[0] = uStack_58;
  auStack_150._8_8_ = uStack_50;
  uStack_128 = CONCAT44(uStack_2c,uStack_30);
  uStack_140 = CONCAT44(puStack_44,puStack_48);
  auStack_40 = auStack_138;
  unnamed_function_7016(&uStack_28,&uStack_128,auStack_150);
  if (iStack_60 < 0) {
    unnamed_function_14769((undefined4)uStack_68);
  }
  uStack_6c = 4;
  uStack_70 = 0x142bfb;
  if (*(char *)((int)param3 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_a8,*param3,param3[1]);
  }
  else {
    iStack_a0 = param3[2];
    uStack_a8 = *(undefined8 *)param3;
  }
  uStack_90 = 0;
  uStack_98 = 3;
  puStack_84 = (undefined4 *)export::_Znwm(0x18);
  *puStack_84 = 0x174328;
  *(undefined8 *)(puStack_84 + 1) = 0;
  puStack_84[5] = iStack_a0;
  *(undefined8 *)(puStack_84 + 3) = uStack_a8;
  auStack_168 = ZEXT816(0);
  puStack_88 = puStack_84 + 3;
  uStack_a8 = 0;
  iStack_a0 = 0;
  auStack_180._1_7_ = uStack_97;
  auStack_180[0] = uStack_98;
  auStack_180._8_8_ = uStack_90;
  uStack_158 = CONCAT44(uStack_6c,uStack_70);
  uStack_170 = CONCAT44(puStack_84,puStack_88);
  auStack_80 = auStack_168;
  unnamed_function_7016(&uStack_28,&uStack_158,auStack_180);
  if (iStack_a0 < 0) {
    unnamed_function_14769((undefined4)uStack_a8);
  }
  uStack_ac = 5;
  uStack_b0 = 0x14147f;
  if (*(char *)(param2 + 0x3b3) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_e8,*(undefined4 *)(param2 + 0x3a8),*(undefined4 *)(param2 + 0x3ac));
  }
  else {
    iStack_e0 = *(undefined4 *)(param2 + 0x3b0);
    uStack_e8 = *(undefined8 *)(param2 + 0x3a8);
  }
  uStack_d0 = 0;
  uStack_d8 = 3;
  puStack_c4 = (undefined4 *)export::_Znwm(0x18);
  *puStack_c4 = 0x174328;
  *(undefined8 *)(puStack_c4 + 1) = 0;
  puStack_c4[5] = iStack_e0;
  *(undefined8 *)(puStack_c4 + 3) = uStack_e8;
  auStack_198 = ZEXT816(0);
  puStack_c8 = puStack_c4 + 3;
  uStack_e8 = 0;
  iStack_e0 = 0;
  auStack_1b0._1_7_ = uStack_d7;
  auStack_1b0[0] = uStack_d8;
  auStack_1b0._8_8_ = uStack_d0;
  uStack_188 = CONCAT44(uStack_ac,uStack_b0);
  uStack_1a0 = CONCAT44(puStack_c4,puStack_c8);
  auStack_c0 = auStack_198;
  unnamed_function_7016(&uStack_28,&uStack_188,auStack_1b0);
  if (iStack_e0 < 0) {
    unnamed_function_14769((undefined4)uStack_e8);
  }
  uStack_f0 = 0;
  uStack_f8 = 0x746e6576652e6975;
  cStack_ed = '\b';
  auStack_1d8._1_7_ = uStack_27;
  auStack_1d8[0] = uStack_28;
  auStack_1d8._8_8_ = uStack_20;
  uStack_110 = uStack_18;
  piStack_10c = piStack_14;
  if (piStack_14 != (int *)0x0) {
    piStack_14[1] = piStack_14[1] + 1;
  }
  uStack_108 = (undefined4)uStack_10;
  iStack_104 = (int)uStack_10._4_4_;
  if (uStack_10._4_4_ != (int *)0x0) {
    *(int *)((int)uStack_10._4_4_ + 4) = *(int *)((int)uStack_10._4_4_ + 4) + 1;
  }
  piStack_100 = piStack_8;
  piStack_fc = piStack_4;
  if (piStack_4 != (int *)0x0) {
    piStack_4[1] = piStack_4[1] + 1;
  }
  uStack_1b8 = CONCAT44(piStack_4,piStack_8);
  auStack_1c8._4_4_ = piStack_14;
  auStack_1c8._0_4_ = uStack_18;
  auStack_1c8._8_4_ = (undefined4)uStack_10;
  auStack_1c8._12_4_ = uStack_10._4_4_;
  auStack_120 = auStack_1d8;
  unnamed_function_10563(&uStack_f8,auStack_1d8);
  if (cStack_ed < '\0') {
    unnamed_function_14769((undefined4)uStack_f8);
  }
  piVar1 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar4 = piStack_4[1], piStack_4[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = uStack_10._4_4_;
  if ((uStack_10._4_4_ != (int *)0x0) &&
     (iVar4 = uStack_10._4_4_[1], uStack_10._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_10._4_4_ + 8) * 4))(uStack_10._4_4_);
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piStack_14;
  if ((piStack_14 != (int *)0x0) && (iVar4 = piStack_14[1], piStack_14[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F11296   WASM index 11296  Address 0x80be2dab */

void unnamed_function_11296(int param1)

{
  int iVar1;
  undefined8 *param1_00;
  int iVar2;
  undefined1 auVar3 [16];
  int *piVar4;
  int *param2;
  double dVar5;
  undefined1 auVar6 [16];
  
  auVar3 = *(undefined1 (*) [16])(param1 + 0x18);
  iVar1 = *(int *)(param1 + 0x50);
  dVar5 = *(double *)(param1 + 0x48);
  *(double *)(iVar1 + 0x20) = dVar5;
  *(double *)(iVar1 + 0x18) = dVar5;
  auVar6._0_8_ = auVar3._0_8_ + (-dVar5 - dVar5);
  auVar6._8_8_ = auVar3._8_8_ + (-dVar5 - dVar5);
  *(undefined1 (*) [16])(iVar1 + 0x28) = auVar6;
  param1_00 = (undefined8 *)(iVar1 + 0x218);
  iVar2 = 0x38;
  if ((*(byte *)(param1 + 0x28) & 1) == 0) {
    iVar2 = 0x2c;
  }
  if (*(char *)(param1 + 0x2a) == '\0') {
    iVar2 = 0x2c;
  }
  piVar4 = (int *)(param1 + iVar2);
  if ((int *)param1_00 != piVar4) {
    iVar2 = (int)*(char *)((int)piVar4 + 0xb);
    if (*(char *)(iVar1 + 0x223) < '\0') {
      param2 = (int *)*piVar4;
      if (-1 < iVar2) {
        param2 = piVar4;
      }
      iVar1 = piVar4[1];
      if (-1 < iVar2) {
        iVar1 = iVar2;
      }
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                (param1_00,param2,iVar1);
      uRam001f2fd8 = 0;
      return;
    }
    if (iVar2 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                (param1_00,*piVar4,piVar4[1]);
      uRam001f2fd8 = 0;
      return;
    }
    *(int *)(iVar1 + 0x220) = piVar4[2];
    *param1_00 = *(undefined8 *)piVar4;
  }
  uRam001f2fd8 = 0;
  return;
}



/* F11297   WASM index 11297  Address 0x80be2e8c */

void unnamed_function_11297(int *param1,undefined4 param2,int *param3)

{
  double dVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  char cVar6;
  
  uVar5 = (uint)*(char *)((int)param3 + 0xb);
  uVar2 = param3[1];
  if (-1 < (int)uVar5) {
    uVar2 = uVar5;
  }
  if (uVar2 == 4) {
    piVar3 = (int *)*param3;
    if (-1 < (int)uVar5) {
      piVar3 = param3;
    }
    if (*piVar3 == 0x6e776f64) {
      if (iRam001f11e0 == 0) {
        iVar4 = *param1;
        *(double *)(iVar4 + 0x60) = *(double *)(iVar4 + 0x60) + -10.0;
        unnamed_function_11303(iVar4);
        iVar4 = *param1;
        *(undefined1 *)(iVar4 + 0xa0) = 1;
        *(undefined8 *)(iVar4 + 0x90) = 0xc024000000000000;
        dVar1 = unnamed_function_10562();
        *(double *)(iVar4 + 0x98) = dVar1 + 250.0;
        return;
      }
      uVar5 = (uint)*(byte *)((int)param3 + 0xb);
    }
  }
  cVar6 = (char)uVar5;
  uVar2 = param3[1];
  if (-1 < cVar6) {
    uVar2 = uVar5;
  }
  if (uVar2 == 2) {
    piVar3 = (int *)*param3;
    if (-1 < cVar6) {
      piVar3 = param3;
    }
    if ((short)*piVar3 != 0x7075) {
      return;
    }
  }
  else {
    if (uVar2 == 3) {
      return;
    }
    if (uVar2 == 4) {
      return;
    }
    if (uVar2 == 5) {
      return;
    }
    if (uVar2 != 6) {
      return;
    }
    piVar3 = (int *)*param3;
    if (-1 < cVar6) {
      piVar3 = param3;
    }
    if (*piVar3 != 0x636e6163 || (short)piVar3[1] != 0x6c65) {
      return;
    }
  }
  *(undefined1 *)(*param1 + 0xa0) = 0;
  return;
}



/* F11298   WASM index 11298  Address 0x80be2f9b */

void unnamed_function_11298(int *param1,undefined4 param2,int *param3)

{
  double dVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  char cVar6;
  
  uVar5 = (uint)*(char *)((int)param3 + 0xb);
  uVar2 = param3[1];
  if (-1 < (int)uVar5) {
    uVar2 = uVar5;
  }
  if (uVar2 == 4) {
    piVar3 = (int *)*param3;
    if (-1 < (int)uVar5) {
      piVar3 = param3;
    }
    if (*piVar3 == 0x6e776f64) {
      if (iRam001f11e0 == 0) {
        iVar4 = *param1;
        *(double *)(iVar4 + 0x60) = *(double *)(iVar4 + 0x60) + 10.0;
        unnamed_function_11303(iVar4);
        iVar4 = *param1;
        *(undefined1 *)(iVar4 + 0xa0) = 1;
        *(undefined8 *)(iVar4 + 0x90) = 0x4024000000000000;
        dVar1 = unnamed_function_10562();
        *(double *)(iVar4 + 0x98) = dVar1 + 250.0;
        return;
      }
      uVar5 = (uint)*(byte *)((int)param3 + 0xb);
    }
  }
  cVar6 = (char)uVar5;
  uVar2 = param3[1];
  if (-1 < cVar6) {
    uVar2 = uVar5;
  }
  if (uVar2 == 2) {
    piVar3 = (int *)*param3;
    if (-1 < cVar6) {
      piVar3 = param3;
    }
    if ((short)*piVar3 != 0x7075) {
      return;
    }
  }
  else {
    if (uVar2 == 3) {
      return;
    }
    if (uVar2 == 4) {
      return;
    }
    if (uVar2 == 5) {
      return;
    }
    if (uVar2 != 6) {
      return;
    }
    piVar3 = (int *)*param3;
    if (-1 < cVar6) {
      piVar3 = param3;
    }
    if (*piVar3 != 0x636e6163 || (short)piVar3[1] != 0x6c65) {
      return;
    }
  }
  *(undefined1 *)(*param1 + 0xa0) = 0;
  return;
}



/* F11299   WASM index 11299  Address 0x80be30ab */

void unnamed_function_11299(int *param1,undefined4 param2,int *param3)

{
  double dVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  char cVar6;
  double dStack_10;
  undefined1 auStack_8 [8];
  
  uVar5 = (uint)*(char *)((int)param3 + 0xb);
  uVar2 = param3[1];
  if (-1 < (int)uVar5) {
    uVar2 = uVar5;
  }
  if (uVar2 == 4) {
    piVar3 = (int *)*param3;
    if (-1 < (int)uVar5) {
      piVar3 = param3;
    }
    if (*piVar3 == 0x6e776f64) {
      if (iRam001f11e0 == 0) {
        unnamed_function_10558(param2,dRam001f11d0,dRam001f11d8,auStack_8,&dStack_10);
        iVar4 = *param1;
        dVar1 = -*(double *)(iVar4 + 0x20);
        if (*(double *)(*(int *)(iVar4 + 0x88) + 0x20) <= dStack_10) {
          dVar1 = *(double *)(iVar4 + 0x20);
        }
        *(double *)(iVar4 + 0x60) = dVar1 + *(double *)(iVar4 + 0x60);
        unnamed_function_11303(iVar4);
        iVar4 = *param1;
        *(undefined1 *)(iVar4 + 0xa0) = 1;
        *(double *)(iVar4 + 0x90) = dVar1;
        dVar1 = unnamed_function_10562();
        *(double *)(iVar4 + 0x98) = dVar1 + 250.0;
        return;
      }
      uVar5 = (uint)*(byte *)((int)param3 + 0xb);
    }
  }
  cVar6 = (char)uVar5;
  uVar2 = param3[1];
  if (-1 < cVar6) {
    uVar2 = uVar5;
  }
  if (uVar2 == 2) {
    piVar3 = (int *)*param3;
    if (-1 < cVar6) {
      piVar3 = param3;
    }
    if ((short)*piVar3 != 0x7075) {
      return;
    }
  }
  else {
    if (uVar2 == 3) {
      return;
    }
    if (uVar2 == 4) {
      return;
    }
    if (uVar2 == 5) {
      return;
    }
    if (uVar2 != 6) {
      return;
    }
    piVar3 = (int *)*param3;
    if (-1 < cVar6) {
      piVar3 = param3;
    }
    if (*piVar3 != 0x636e6163 || (short)piVar3[1] != 0x6c65) {
      return;
    }
  }
  *(undefined1 *)(*param1 + 0xa0) = 0;
  return;
}


