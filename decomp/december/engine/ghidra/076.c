
/* F7600   WASM index 7600  Address 0x807ae539 */

void unnamed_function_7600(undefined1 (*param1) [16],int *param2,int *param3,int param4)

{
  bool bVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  uint param7;
  int iVar8;
  undefined1 (*pauVar9) [16];
  uint uVar10;
  undefined8 uStack_40;
  undefined8 *puStack_38;
  int iStack_34;
  undefined8 uStack_30;
  undefined4 uStack_28;
  undefined8 uStack_20;
  undefined4 uStack_18;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  *(undefined8 *)param1[3] = 0;
  param1[2] = ZEXT816(0);
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  iVar8 = (int)*(char *)((int)param2 + 0xb);
  iVar6 = param2[1];
  if (-1 < iVar8) {
    iVar6 = iVar8;
  }
  uVar4 = iVar6 + 2;
  if (uVar4 < 0x7fffffef) {
    piVar5 = (int *)*param2;
    if (uVar4 < 0xb) {
      uStack_28 = CONCAT13((char)uVar4,(undefined3)uStack_28);
      puVar3 = &uStack_30;
    }
    else {
      puVar3 = (undefined8 *)export::_Znwm((uVar4 & 0x7ffffff0) + 0x10);
      uStack_28 = (uVar4 & 0x7ffffff0) + 0x80000010;
      uStack_30 = CONCAT44(uVar4,puVar3);
    }
    *(undefined2 *)puVar3 = 0xa6d;
    if (iVar6 != 0) {
      if (-1 < iVar8) {
        piVar5 = param2;
      }
      memory_copy(0,0,iVar6,piVar5,(undefined2 *)((int)puVar3 + 2));
    }
    *(undefined1 *)((int)puVar3 + 2 + iVar6) = 0;
    iVar6 = (uStack_28 & 0x7fffffff) - 1;
    iVar8 = (int)uStack_28._3_1_;
    if (-1 < iVar8) {
      iVar6 = 10;
    }
    iVar7 = uStack_30._4_4_;
    if (-1 < iVar8) {
      iVar7 = iVar8;
    }
    if (iVar6 == iVar7) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                (&uStack_30,iVar6,1,iVar6,iVar6,0,1,0x174301);
    }
    else {
      puVar3 = (undefined8 *)uStack_30;
      if (-1 < iVar8) {
        puVar3 = &uStack_30;
      }
      *(undefined1 *)((int)puVar3 + iVar7) = 10;
      iVar7 = iVar7 + 1;
      if ((int)uStack_28 < 0) {
        uStack_30 = CONCAT44(iVar7,(undefined8 *)uStack_30);
      }
      else {
        uStack_28 = CONCAT13((char)iVar7,(undefined3)uStack_28) & 0x7fffffff;
      }
      *(undefined1 *)(iVar7 + (int)puVar3) = 0;
    }
    uVar4 = uStack_28;
    uVar2 = uStack_30;
    uStack_18 = uStack_28;
    uStack_20 = uStack_30;
    uStack_30 = 0;
    uStack_28 = 0;
    uVar10 = (uint)*(char *)((int)param3 + 0xb);
    piVar5 = (int *)*param3;
    if (-1 < (int)uVar10) {
      piVar5 = param3;
    }
    param7 = param3[1];
    if (-1 < (int)uVar10) {
      param7 = uVar10;
    }
    iVar6 = (uVar4 & 0x7fffffff) - 1;
    uStack_18._3_1_ = (char)(uVar4 >> 0x18);
    iVar8 = (int)uStack_18._3_1_;
    if (-1 < iVar8) {
      iVar6 = 10;
    }
    uStack_20._4_4_ = (int *)((ulonglong)uVar2 >> 0x20);
    iVar7 = (int)uStack_20._4_4_;
    if (-1 < iVar8) {
      iVar7 = iVar8;
    }
    uStack_20 = uVar2;
    uStack_18 = uVar4;
    if ((uint)(iVar6 - iVar7) < param7) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                (&uStack_20,iVar6,(param7 + iVar7) - iVar6,iVar7,iVar7,0,param7,piVar5);
    }
    else if (param7 != 0) {
      uStack_20._0_4_ = (char *)uVar2;
      puVar3 = (undefined8 *)(char *)uStack_20;
      if (-1 < iVar8) {
        puVar3 = &uStack_20;
      }
      if (param7 != 0) {
        memory_copy(0,0,param7,piVar5,iVar7 + (int)puVar3);
      }
      iVar7 = param7 + iVar7;
      if ((int)uVar4 < 0) {
        uStack_20 = CONCAT44(iVar7,(char *)uStack_20);
      }
      else {
        uStack_18._0_3_ = (undefined3)uVar4;
        uStack_18 = CONCAT13((char)iVar7,(undefined3)uStack_18) & 0x7fffffff;
      }
      *(undefined1 *)(iVar7 + (int)puVar3) = 0;
    }
    uStack_8 = uStack_18;
    uStack_10 = uStack_20;
    uStack_20 = 0;
    bVar1 = false;
    uStack_18 = 0;
    if ((int)uStack_28 < 0) {
      unnamed_function_14769((undefined8 *)uStack_30);
    }
    iVar6 = (int)uStack_8._3_1_;
    iStack_34 = uStack_10._4_4_;
    if (-1 < iVar6) {
      iStack_34 = iVar6;
    }
    puStack_38 = (undefined8 *)uStack_10;
    if (-1 < iVar6) {
      puStack_38 = &uStack_10;
    }
    uStack_40 = CONCAT44(iStack_34,puStack_38);
    unnamed_function_7004(&uStack_20,6,&uStack_40,0,0);
    if (((*(char *)uStack_20 == '\x01') && (((char *)uStack_20)[1] == '\0')) &&
       (*(int *)((char *)uStack_20 + 4) != 0)) {
      bVar1 = 0x37 < *(uint *)(*(int *)((char *)uStack_20 + 4) + 4);
    }
    if (param4 != 0) {
      *(bool *)param4 = bVar1;
    }
    if (bVar1) {
      pauVar9 = (undefined1 (*) [16])**(int **)((char *)uStack_20 + 4);
      param1[2] = pauVar9[2];
      param1[1] = pauVar9[1];
      *param1 = *pauVar9;
      *(undefined8 *)param1[3] = *(undefined8 *)pauVar9[3];
    }
    piVar5 = uStack_20._4_4_;
    if ((uStack_20._4_4_ != (int *)0x0) &&
       (iVar6 = uStack_20._4_4_[1], uStack_20._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_20._4_4_ + 8) * 4))(uStack_20._4_4_);
      iVar6 = piVar5[2];
      if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    if ((int)uStack_8 < 0) {
      unnamed_function_14769((undefined8 *)uStack_10);
    }
    return;
  }
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F7601   WASM index 7601  Address 0x807ae939 */

void unnamed_function_7601(int *param1,int param2,undefined8 *param3)

{
  undefined1 auVar1 [16];
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  
  puVar2 = (undefined4 *)export::_Znwm(0x188);
  *puVar2 = 0x198200;
  *(undefined8 *)(puVar2 + 1) = 0;
  memory_fill(0,0x178,0,puVar2 + 4);
  iVar3 = unnamed_function_6861(puVar2 + 4);
  param1[1] = (int)puVar2;
  *param1 = iVar3;
  *(undefined1 *)(puVar2 + 8) = 0;
  if (puVar2[9] != 0) {
    puVar2[10] = 0;
    unnamed_function_14769(puVar2[9]);
  }
  puVar2[0x1d] = 1;
  *(undefined1 *)(puVar2 + 0x1c) = 0;
  auVar1._8_8_ = 0x3f100000404;
  auVar1._0_8_ = 0x3ee000003ee;
  *(undefined1 (*) [16])(puVar2 + 0x16) = auVar1;
  puVar2[9] = *(undefined4 *)param3;
  *(undefined4 *)(param3 + 1) = 0;
  *(undefined8 *)(puVar2 + 10) = *(undefined8 *)((int)param3 + 4);
  *param3 = 0;
  uVar5 = *(undefined4 *)(param2 + 0x20);
  puVar2[0xd] = uVar5;
  puVar2[0xc] = uVar5;
  puVar2[0x43] = puVar2[0x43] + 1;
  iVar4 = puVar2[0x59];
  if (puVar2[0x59] == 0) {
    iVar4 = iVar3;
  }
  if (*(char *)(iVar4 + 0x174) == '\0') {
    *(int *)(iVar4 + 0x15c) = *(int *)(iVar4 + 0x15c) + 1;
  }
  return;
}



/* F7602   WASM index 7602  Address 0x807aea33 */

void unnamed_function_7602(undefined4 *param1)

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
  if (0x9249249 < uVar3) {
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
  uVar5 = 0x9249249;
  if ((uint)piVar1[2] < 0x4924924) {
    uVar5 = uVar8;
  }
  if (uVar5 == 0) {
    iVar6 = 0;
  }
  else {
    if (0x9249249 < uVar5) {
      unnamed_function_197();
      do {
        halt_trap();
      } while( true );
    }
    iVar6 = export::_Znwm(uVar5 * 0x1c);
  }
  iVar2 = iVar2 * 0x1c;
  pauVar7 = (undefined1 (*) [16])(iVar6 + iVar2);
  *(undefined4 *)(pauVar7[1] + 8) = *(undefined4 *)(pauVar4[1] + 8);
  *(undefined8 *)pauVar7[1] = *(undefined8 *)pauVar4[1];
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
  *(undefined1 **)*param1 = pauVar7[1] + 0xc;
  return;
}



/* F7603   WASM index 7603  Address 0x807aeb13 */

/* WARNING: Removing unreachable block (ram,0x807afa51) */
/* WARNING: Removing unreachable block (ram,0x807af583) */
/* WARNING: Removing unreachable block (ram,0x807af324) */
/* WARNING: Removing unreachable block (ram,0x807af7ea) */
/* WARNING: Removing unreachable block (ram,0x807afcbb) */

int * unnamed_function_7603(int *param1,uint param2)

{
  bool bVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined4 ****ppppuVar7;
  undefined8 ****param8;
  undefined8 uVar8;
  double *pdVar9;
  double *pdVar10;
  undefined8 *puVar11;
  int *piVar12;
  uint uVar13;
  int *param1_00;
  uint uVar14;
  int iVar15;
  int param2_00;
  int param2_01;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int *piVar21;
  byte *pbVar22;
  double *param1_01;
  double *param1_02;
  int iVar23;
  int param2_02;
  double dVar24;
  undefined1 auVar25 [16];
  int iVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  undefined1 (*pauVar30) [16];
  int iVar31;
  uint uVar32;
  uint uVar33;
  undefined4 *puVar34;
  int *piVar35;
  double dVar36;
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar42 [12];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  uint uVar43;
  uint uStack_1bc;
  uint uStack_1b8;
  uint uStack_1b4;
  uint uStack_1b0;
  undefined8 uStack_1ac;
  undefined4 uStack_1a4;
  int iStack_1a0;
  int iStack_19c;
  int iStack_198;
  undefined1 (*pauStack_194) [16];
  undefined1 (**ppauStack_190) [16];
  uint *puStack_18c;
  int *piStack_188;
  undefined8 uStack_180;
  double dStack_178;
  double dStack_170;
  double dStack_168;
  undefined1 auStack_160 [16];
  undefined4 ***pppuStack_13c;
  uint uStack_138;
  char cStack_131;
  undefined4 ***pppuStack_130;
  uint uStack_12c;
  char cStack_125;
  undefined4 ***pppuStack_124;
  uint uStack_120;
  char cStack_119;
  undefined4 ***pppuStack_118;
  uint uStack_114;
  char cStack_10d;
  undefined8 ***pppuStack_10c;
  uint uStack_108;
  char cStack_101;
  undefined8 uStack_100;
  undefined4 uStack_f8;
  undefined8 uStack_f0;
  undefined4 uStack_e8;
  undefined8 uStack_e0;
  undefined4 uStack_d8;
  undefined8 uStack_d0;
  undefined4 uStack_c8;
  undefined8 uStack_c0;
  undefined4 uStack_b8;
  undefined8 uStack_b0;
  undefined4 uStack_a8;
  undefined8 uStack_a0;
  undefined4 uStack_98;
  undefined8 uStack_90;
  undefined4 uStack_88;
  undefined8 uStack_80;
  undefined4 uStack_78;
  undefined8 uStack_70;
  undefined4 uStack_68;
  undefined8 uStack_60;
  undefined4 uStack_58;
  double dStack_50;
  undefined1 uStack_48;
  undefined7 uStack_47;
  undefined1 auStack_40 [16];
  undefined1 auStack_30 [16];
  undefined1 auStack_20 [16];
  uint uStack_10;
  int *piStack_4;
  
  piVar35 = (int *)0x0;
  param1_00 = param1 + 3;
  uVar14 = param1[4];
  if ((uVar14 != 0) && (param1[6] != 0)) {
    uVar13 = uVar14 - 1 & param2;
    uVar32 = popcnt(uVar14);
    if ((1 < uVar32) && (uVar13 = param2, uVar14 <= param2)) {
      uVar13 = param2 % uVar14;
    }
    puVar34 = *(undefined4 **)(*param1_00 + uVar13 * 4);
    if ((puVar34 != (undefined4 *)0x0) && (piVar12 = (int *)*puVar34, piVar12 != (int *)0x0)) {
      do {
        uVar33 = piVar12[1];
        if (param2 == uVar33) {
          if (piVar12[2] == param2) goto code_r0x807b0836;
        }
        else {
          if (uVar32 < 2) {
            uVar33 = uVar33 & uVar14 - 1;
          }
          else if (uVar14 <= uVar33) {
            uVar33 = uVar33 % uVar14;
          }
          if (uVar33 != uVar13) break;
        }
        piVar12 = (int *)*piVar12;
      } while (piVar12 != (int *)0x0);
    }
  }
  uStack_10 = param2;
  unnamed_function_7599(&pppuStack_13c,param2);
  unnamed_function_7600(&dStack_178,param1,&pppuStack_13c,0);
  uStack_48 = 0;
  auStack_40 = ZEXT816(0);
  auStack_30 = ZEXT816(0);
  auStack_20 = ZEXT816(0);
  dStack_50 = dStack_178 * 0.015625;
  dVar24 = CEIL(dStack_168);
  if (0.0 <= dStack_168 && dStack_168 <= 0.0) {
    dVar24 = 0.0;
  }
  dVar36 = FLOOR(-dStack_170);
  if (0.0 <= dStack_170 && dStack_170 <= 0.0) {
    dVar36 = -0.0;
  }
  iVar26 = (int)dVar36;
  if (0 < ((int)dVar24 - iVar26) + 2) {
    auVar25 = f64x2_gt(ZEXT816(0),auStack_160);
    auVar37 = f64x2_lt(ZEXT816(0),auStack_160);
    auVar38 = f64x2_ceil(auStack_160);
    auVar38 = (auVar25 | auVar37) & auVar38;
    auVar42 = auVar38._4_12_;
    iVar15 = (int)auVar38._8_8_ + (int)auVar38._0_8_;
    if ((0 < iVar15 + 2) && ((char)param1[0x10] == '\0')) {
      iVar15 = iVar15 + 0x12;
      param2_00 = 0xc0;
      if (iVar15 < 0xc0) {
        param2_00 = iVar15;
      }
      iVar27 = ((int)dVar24 - iVar26) + 0x12;
      param2_01 = 0xc0;
      if (iVar27 < 0xc0) {
        param2_01 = iVar27;
      }
      do {
        iVar16 = param1[0xe];
        if (iVar16 != 0) {
          iVar17 = param1[0xd];
          iVar28 = 0;
code_r0x807aed87:
          piVar12 = (int *)(iVar28 + iVar17);
          if (piVar12[2] < param2_01) goto code_r0x807aee50;
          iVar18 = piVar12[4];
          if (piVar12[2] < iVar18 + param2_01) {
            iVar18 = 0;
            piVar12[4] = 0;
            iVar20 = piVar12[6];
            piVar12[6] = 0;
            iVar20 = iVar20 + piVar12[5] + 1;
            piVar12[5] = iVar20;
          }
          else {
            iVar20 = piVar12[5];
          }
          if (piVar12[3] < iVar20 + param2_00) goto code_r0x807aee50;
          piVar12[4] = param2_01 + iVar18 + 1;
          if (piVar12[6] < param2_00) {
            piVar12[6] = param2_00;
          }
          iVar28 = (int)*(char *)((int)param1 + 0xb);
          iVar16 = param1[1];
          if (-1 < iVar28) {
            iVar16 = iVar28;
          }
          uVar14 = iVar16 + 2;
          if (0x7fffffee < uVar14) {
code_r0x807b0548:
            unnamed_function_209();
            do {
              halt_trap();
            } while( true );
          }
          iVar17 = *piVar12;
          iVar19 = piVar12[1];
          piVar12 = (int *)*param1;
          if (uVar14 < 0xb) {
            uStack_f8 = CONCAT13((char)uVar14,(undefined3)uStack_f8);
            puVar11 = &uStack_100;
          }
          else {
            puVar11 = (undefined8 *)export::_Znwm((uVar14 & 0x7ffffff0) + 0x10);
            uStack_f8 = (uVar14 & 0x7ffffff0) + 0x80000010;
            uStack_100 = CONCAT44(uVar14,puVar11);
          }
          *(undefined2 *)puVar11 = 0xa72;
          if (iVar16 != 0) {
            if (-1 < iVar28) {
              piVar12 = param1;
            }
            memory_copy(0,0,iVar16,piVar12,(undefined2 *)((int)puVar11 + 2));
          }
          *(undefined1 *)((int)puVar11 + 2 + iVar16) = 0;
          uVar14 = (uStack_f8 & 0x7fffffff) - 1;
          uVar13 = (uint)uStack_f8._3_1_;
          if (-1 < (int)uVar13) {
            uVar14 = 10;
          }
          uVar32 = uStack_100._4_4_;
          if (-1 < (int)uVar13) {
            uVar32 = uVar13;
          }
          if (uVar14 == uVar32) {
            if (0x7fffffed < (int)uVar14) goto code_r0x807b0548;
            uVar33 = uVar14 + 1;
            uVar32 = uVar33;
            if (uVar33 <= uVar14 << 1) {
              uVar32 = uVar14 << 1;
            }
            uVar43 = 0x7ffffff0;
            if (uVar14 < 0x3fffffe8) {
              uVar43 = (uVar32 & 0x7ffffff0) + 0x10;
            }
            iVar16 = export::_Znwm(uVar43);
            if (uVar14 != 0) {
              puVar11 = (undefined8 *)uStack_100;
              if (-1 < (int)uVar13) {
                puVar11 = &uStack_100;
              }
              memory_copy(0,0,uVar14,puVar11,iVar16);
            }
            *(undefined1 *)(iVar16 + uVar33) = 0;
            *(undefined1 *)(iVar16 + uVar14) = 10;
            if ((int)uVar13 < 0) {
              unnamed_function_14769((undefined8 *)uStack_100);
            }
            uStack_100 = CONCAT44(uVar33,iVar16);
            uStack_f8 = uVar43 | 0x80000000;
          }
          else {
            puVar11 = (undefined8 *)uStack_100;
            if (-1 < (int)uVar13) {
              puVar11 = &uStack_100;
            }
            *(undefined1 *)((int)puVar11 + uVar32) = 10;
            iVar16 = uVar32 + 1;
            if ((int)uStack_f8 < 0) {
              uStack_100 = CONCAT44(iVar16,(undefined8 *)uStack_100);
            }
            else {
              uStack_f8 = CONCAT13((char)iVar16,(undefined3)uStack_f8) & 0x7fffffff;
            }
            *(undefined1 *)((int)puVar11 + iVar16) = 0;
          }
          uVar14 = uStack_f8;
          uVar8 = uStack_100;
          uStack_e8 = uStack_f8;
          uStack_f0 = uStack_100;
          uStack_100 = 0;
          uStack_f8 = 0;
          ppppuVar7 = (undefined4 ****)pppuStack_13c;
          if (-1 < cStack_131) {
            uStack_138 = (int)cStack_131;
            ppppuVar7 = &pppuStack_13c;
          }
          iVar16 = (uVar14 & 0x7fffffff) - 1;
          uStack_e8._3_1_ = (char)(uVar14 >> 0x18);
          iVar28 = (int)uStack_e8._3_1_;
          if (-1 < iVar28) {
            iVar16 = 10;
          }
          uStack_f0._4_4_ = (int)((ulonglong)uVar8 >> 0x20);
          iVar29 = uStack_f0._4_4_;
          if (-1 < iVar28) {
            iVar29 = iVar28;
          }
          uStack_f0 = uVar8;
          uStack_e8 = uVar14;
          if ((uint)(iVar16 - iVar29) < uStack_138) {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                      (&uStack_f0,iVar16,(iVar29 + uStack_138) - iVar16,iVar29,iVar29,0,uStack_138,
                       ppppuVar7);
          }
          else if (uStack_138 != 0) {
            uStack_f0._0_4_ = (undefined8 *)uVar8;
            puVar11 = (undefined8 *)uStack_f0;
            if (-1 < iVar28) {
              puVar11 = &uStack_f0;
            }
            if (uStack_138 != 0) {
              memory_copy(0,0,uStack_138,ppppuVar7,(int)puVar11 + iVar29);
            }
            iVar29 = iVar29 + uStack_138;
            if ((int)uVar14 < 0) {
              uStack_f0 = CONCAT44(iVar29,(undefined8 *)uStack_f0);
            }
            else {
              uStack_e8._0_3_ = (undefined3)uVar14;
              uStack_e8 = CONCAT13((char)iVar29,(undefined3)uStack_e8) & 0x7fffffff;
            }
            *(undefined1 *)((int)puVar11 + iVar29) = 0;
          }
          uVar14 = uStack_e8;
          uVar8 = uStack_f0;
          uStack_d8 = uStack_e8;
          uStack_e0 = uStack_f0;
          uStack_f0 = 0;
          uStack_e8 = 0;
          uVar13 = (uVar14 & 0x7fffffff) - 1;
          uStack_d8._3_1_ = (char)(uVar14 >> 0x18);
          uVar32 = (uint)uStack_d8._3_1_;
          bVar1 = -1 < (int)uVar32;
          if (bVar1) {
            uVar13 = 10;
          }
          uStack_e0._4_4_ = (uint)((ulonglong)uVar8 >> 0x20);
          uVar33 = uStack_e0._4_4_;
          if (bVar1) {
            uVar33 = uVar32;
          }
          uStack_e0 = uVar8;
          uStack_d8 = uVar14;
          if (uVar13 == uVar33) {
            if (0x7fffffed < (int)uVar13) goto code_r0x807b0548;
            uVar33 = uVar13 + 1;
            uVar14 = uVar33;
            if (uVar33 <= uVar13 << 1) {
              uVar14 = uVar13 << 1;
            }
            uVar43 = 0x7ffffff0;
            if (uVar13 < 0x3fffffe8) {
              uVar43 = (uVar14 & 0x7ffffff0) + 0x10;
            }
            iVar16 = export::_Znwm(uVar43);
            if (uVar13 != 0) {
              puVar11 = (undefined8 *)uStack_e0;
              if (-1 < (int)uVar32) {
                puVar11 = &uStack_e0;
              }
              memory_copy(0,0,uVar13,puVar11,iVar16);
            }
            *(undefined1 *)(iVar16 + uVar33) = 0;
            *(undefined1 *)(iVar16 + uVar13) = 10;
            if ((int)uVar32 < 0) {
              unnamed_function_14769((undefined8 *)uStack_e0);
            }
            uStack_e0 = CONCAT44(uVar33,iVar16);
            uStack_d8 = uVar43 | 0x80000000;
          }
          else {
            uStack_e0._0_4_ = (undefined8 *)uVar8;
            puVar11 = (undefined8 *)uStack_e0;
            if (bVar1) {
              puVar11 = &uStack_e0;
            }
            *(undefined1 *)((int)puVar11 + uVar33) = 10;
            iVar16 = uVar33 + 1;
            if ((int)uStack_d8 < 0) {
              uStack_e0 = CONCAT44(iVar16,(undefined8 *)uStack_e0);
            }
            else {
              uStack_d8 = CONCAT13((char)iVar16,(undefined3)uStack_d8) & 0x7fffffff;
            }
            *(undefined1 *)((int)puVar11 + iVar16) = 0;
          }
          uStack_c8 = uStack_d8;
          uStack_d0 = uStack_e0;
          uStack_e0 = 0;
          uStack_d8 = 0;
          export::_ZNSt3__29to_stringEi(&pppuStack_10c,param2_01);
          param8 = (undefined8 ****)pppuStack_10c;
          if (-1 < cStack_101) {
            uStack_108 = (int)cStack_101;
            param8 = &pppuStack_10c;
          }
          iVar16 = (uStack_c8 & 0x7fffffff) - 1;
          iVar28 = (int)uStack_c8._3_1_;
          if (-1 < iVar28) {
            iVar16 = 10;
          }
          iVar29 = uStack_d0._4_4_;
          if (-1 < iVar28) {
            iVar29 = iVar28;
          }
          if ((uint)(iVar16 - iVar29) < uStack_108) {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                      (&uStack_d0,iVar16,(iVar29 + uStack_108) - iVar16,iVar29,iVar29,0,uStack_108,
                       param8);
          }
          else if (uStack_108 != 0) {
            puVar11 = (undefined8 *)uStack_d0;
            if (-1 < iVar28) {
              puVar11 = &uStack_d0;
            }
            if (uStack_108 != 0) {
              memory_copy(0,0,uStack_108,param8,(int)puVar11 + iVar29);
            }
            iVar29 = iVar29 + uStack_108;
            if ((int)uStack_c8 < 0) {
              uStack_d0 = CONCAT44(iVar29,(undefined8 *)uStack_d0);
            }
            else {
              uStack_c8 = CONCAT13((char)iVar29,(undefined3)uStack_c8) & 0x7fffffff;
            }
            *(undefined1 *)((int)puVar11 + iVar29) = 0;
          }
          uVar14 = uStack_c8;
          uVar8 = uStack_d0;
          uStack_b8 = uStack_c8;
          uStack_c0 = uStack_d0;
          uStack_d0 = 0;
          uStack_c8 = 0;
          uVar13 = (uVar14 & 0x7fffffff) - 1;
          uStack_b8._3_1_ = (char)(uVar14 >> 0x18);
          uVar32 = (uint)uStack_b8._3_1_;
          bVar1 = -1 < (int)uVar32;
          if (bVar1) {
            uVar13 = 10;
          }
          uStack_c0._4_4_ = (uint)((ulonglong)uVar8 >> 0x20);
          uVar33 = uStack_c0._4_4_;
          if (bVar1) {
            uVar33 = uVar32;
          }
          uStack_c0 = uVar8;
          uStack_b8 = uVar14;
          if (uVar13 == uVar33) {
            if (0x7fffffed < (int)uVar13) goto code_r0x807b0548;
            uVar33 = uVar13 + 1;
            uVar14 = uVar33;
            if (uVar33 <= uVar13 << 1) {
              uVar14 = uVar13 << 1;
            }
            uVar43 = 0x7ffffff0;
            if (uVar13 < 0x3fffffe8) {
              uVar43 = (uVar14 & 0x7ffffff0) + 0x10;
            }
            iVar16 = export::_Znwm(uVar43);
            if (uVar13 != 0) {
              puVar11 = (undefined8 *)uStack_c0;
              if (-1 < (int)uVar32) {
                puVar11 = &uStack_c0;
              }
              memory_copy(0,0,uVar13,puVar11,iVar16);
            }
            *(undefined1 *)(iVar16 + uVar33) = 0;
            *(undefined1 *)(iVar16 + uVar13) = 10;
            if ((int)uVar32 < 0) {
              unnamed_function_14769((undefined8 *)uStack_c0);
            }
            uStack_c0 = CONCAT44(uVar33,iVar16);
            uStack_b8 = uVar43 | 0x80000000;
          }
          else {
            uStack_c0._0_4_ = (undefined8 *)uVar8;
            puVar11 = (undefined8 *)uStack_c0;
            if (bVar1) {
              puVar11 = &uStack_c0;
            }
            *(undefined1 *)((int)puVar11 + uVar33) = 10;
            iVar16 = uVar33 + 1;
            if ((int)uStack_b8 < 0) {
              uStack_c0 = CONCAT44(iVar16,(undefined8 *)uStack_c0);
            }
            else {
              uStack_b8 = CONCAT13((char)iVar16,(undefined3)uStack_b8) & 0x7fffffff;
            }
            *(undefined1 *)((int)puVar11 + iVar16) = 0;
          }
          uStack_a8 = uStack_b8;
          uStack_b0 = uStack_c0;
          uStack_c0 = 0;
          uStack_b8 = 0;
          export::_ZNSt3__29to_stringEi(&pppuStack_118,param2_00);
          ppppuVar7 = (undefined4 ****)pppuStack_118;
          if (-1 < cStack_10d) {
            uStack_114 = (int)cStack_10d;
            ppppuVar7 = &pppuStack_118;
          }
          iVar16 = (uStack_a8 & 0x7fffffff) - 1;
          iVar28 = (int)uStack_a8._3_1_;
          if (-1 < iVar28) {
            iVar16 = 10;
          }
          iVar29 = uStack_b0._4_4_;
          if (-1 < iVar28) {
            iVar29 = iVar28;
          }
          if ((uint)(iVar16 - iVar29) < uStack_114) {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                      (&uStack_b0,iVar16,(iVar29 + uStack_114) - iVar16,iVar29,iVar29,0,uStack_114,
                       ppppuVar7);
          }
          else if (uStack_114 != 0) {
            puVar11 = (undefined8 *)uStack_b0;
            if (-1 < iVar28) {
              puVar11 = &uStack_b0;
            }
            if (uStack_114 != 0) {
              memory_copy(0,0,uStack_114,ppppuVar7,(int)puVar11 + iVar29);
            }
            iVar29 = iVar29 + uStack_114;
            if ((int)uStack_a8 < 0) {
              uStack_b0 = CONCAT44(iVar29,(undefined8 *)uStack_b0);
            }
            else {
              uStack_a8 = CONCAT13((char)iVar29,(undefined3)uStack_a8) & 0x7fffffff;
            }
            *(undefined1 *)((int)puVar11 + iVar29) = 0;
          }
          uVar14 = uStack_a8;
          uVar8 = uStack_b0;
          uStack_98 = uStack_a8;
          uStack_a0 = uStack_b0;
          uStack_b0 = 0;
          uStack_a8 = 0;
          uVar13 = (uVar14 & 0x7fffffff) - 1;
          uStack_98._3_1_ = (char)(uVar14 >> 0x18);
          uVar32 = (uint)uStack_98._3_1_;
          bVar1 = -1 < (int)uVar32;
          if (bVar1) {
            uVar13 = 10;
          }
          uStack_a0._4_4_ = (uint)((ulonglong)uVar8 >> 0x20);
          uVar33 = uStack_a0._4_4_;
          if (bVar1) {
            uVar33 = uVar32;
          }
          uStack_a0 = uVar8;
          uStack_98 = uVar14;
          if (uVar13 == uVar33) {
            if (0x7fffffed < (int)uVar13) goto code_r0x807b0548;
            uVar33 = uVar13 + 1;
            uVar14 = uVar33;
            if (uVar33 <= uVar13 << 1) {
              uVar14 = uVar13 << 1;
            }
            uVar43 = 0x7ffffff0;
            if (uVar13 < 0x3fffffe8) {
              uVar43 = (uVar14 & 0x7ffffff0) + 0x10;
            }
            iVar16 = export::_Znwm(uVar43);
            if (uVar13 != 0) {
              puVar11 = (undefined8 *)uStack_a0;
              if (-1 < (int)uVar32) {
                puVar11 = &uStack_a0;
              }
              memory_copy(0,0,uVar13,puVar11,iVar16);
            }
            *(undefined1 *)(iVar16 + uVar33) = 0;
            *(undefined1 *)(iVar16 + uVar13) = 10;
            if ((int)uVar32 < 0) {
              unnamed_function_14769((undefined8 *)uStack_a0);
            }
            uStack_a0 = CONCAT44(uVar33,iVar16);
            uStack_98 = uVar43 | 0x80000000;
          }
          else {
            uStack_a0._0_4_ = (undefined8 *)uVar8;
            puVar11 = (undefined8 *)uStack_a0;
            if (bVar1) {
              puVar11 = &uStack_a0;
            }
            *(undefined1 *)((int)puVar11 + uVar33) = 10;
            iVar16 = uVar33 + 1;
            if ((int)uStack_98 < 0) {
              uStack_a0 = CONCAT44(iVar16,(undefined8 *)uStack_a0);
            }
            else {
              uStack_98 = CONCAT13((char)iVar16,(undefined3)uStack_98) & 0x7fffffff;
            }
            *(undefined1 *)((int)puVar11 + iVar16) = 0;
          }
          uStack_88 = uStack_98;
          uStack_90 = uStack_a0;
          uStack_a0 = 0;
          uStack_98 = 0;
          export::_ZNSt3__29to_stringEi(&pppuStack_124,9 - iVar26);
          ppppuVar7 = (undefined4 ****)pppuStack_124;
          if (-1 < cStack_119) {
            uStack_120 = (int)cStack_119;
            ppppuVar7 = &pppuStack_124;
          }
          iVar16 = (uStack_88 & 0x7fffffff) - 1;
          iVar28 = (int)uStack_88._3_1_;
          if (-1 < iVar28) {
            iVar16 = 10;
          }
          iVar29 = uStack_90._4_4_;
          if (-1 < iVar28) {
            iVar29 = iVar28;
          }
          if ((uint)(iVar16 - iVar29) < uStack_120) {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                      (&uStack_90,iVar16,(iVar29 + uStack_120) - iVar16,iVar29,iVar29,0,uStack_120,
                       ppppuVar7);
          }
          else if (uStack_120 != 0) {
            puVar11 = (undefined8 *)uStack_90;
            if (-1 < iVar28) {
              puVar11 = &uStack_90;
            }
            if (uStack_120 != 0) {
              memory_copy(0,0,uStack_120,ppppuVar7,(int)puVar11 + iVar29);
            }
            iVar29 = iVar29 + uStack_120;
            if ((int)uStack_88 < 0) {
              uStack_90 = CONCAT44(iVar29,(undefined8 *)uStack_90);
            }
            else {
              uStack_88 = CONCAT13((char)iVar29,(undefined3)uStack_88) & 0x7fffffff;
            }
            *(undefined1 *)((int)puVar11 + iVar29) = 0;
          }
          uVar14 = uStack_88;
          uVar8 = uStack_90;
          uStack_78 = uStack_88;
          uStack_80 = uStack_90;
          uStack_90 = 0;
          uStack_88 = 0;
          uVar13 = (uVar14 & 0x7fffffff) - 1;
          uStack_78._3_1_ = (char)(uVar14 >> 0x18);
          uVar32 = (uint)uStack_78._3_1_;
          bVar1 = -1 < (int)uVar32;
          if (bVar1) {
            uVar13 = 10;
          }
          uStack_80._4_4_ = (uint)((ulonglong)uVar8 >> 0x20);
          uVar33 = uStack_80._4_4_;
          if (bVar1) {
            uVar33 = uVar32;
          }
          uStack_80 = uVar8;
          uStack_78 = uVar14;
          if (uVar13 == uVar33) {
            if (0x7fffffed < (int)uVar13) goto code_r0x807b0548;
            uVar33 = uVar13 + 1;
            uVar14 = uVar33;
            if (uVar33 <= uVar13 << 1) {
              uVar14 = uVar13 << 1;
            }
            uVar43 = 0x7ffffff0;
            if (uVar13 < 0x3fffffe8) {
              uVar43 = (uVar14 & 0x7ffffff0) + 0x10;
            }
            iVar16 = export::_Znwm(uVar43);
            if (uVar13 != 0) {
              puVar11 = (undefined8 *)uStack_80;
              if (-1 < (int)uVar32) {
                puVar11 = &uStack_80;
              }
              memory_copy(0,0,uVar13,puVar11,iVar16);
            }
            *(undefined1 *)(iVar16 + uVar33) = 0;
            *(undefined1 *)(iVar16 + uVar13) = 10;
            if ((int)uVar32 < 0) {
              unnamed_function_14769((undefined8 *)uStack_80);
            }
            uStack_80 = CONCAT44(uVar33,iVar16);
            uStack_78 = uVar43 | 0x80000000;
          }
          else {
            uStack_80._0_4_ = (undefined8 *)uVar8;
            puVar11 = (undefined8 *)uStack_80;
            if (bVar1) {
              puVar11 = &uStack_80;
            }
            *(undefined1 *)((int)puVar11 + uVar33) = 10;
            iVar16 = uVar33 + 1;
            if ((int)uStack_78 < 0) {
              uStack_80 = CONCAT44(iVar16,(undefined8 *)uStack_80);
            }
            else {
              uStack_78 = CONCAT13((char)iVar16,(undefined3)uStack_78) & 0x7fffffff;
            }
            *(undefined1 *)((int)puVar11 + iVar16) = 0;
          }
          uStack_68 = uStack_78;
          uStack_70 = uStack_80;
          uStack_80 = 0;
          uStack_78 = 0;
          iVar16 = (int)auVar38._0_8_ + 9;
          export::_ZNSt3__29to_stringEi(&pppuStack_130,iVar16);
          ppppuVar7 = (undefined4 ****)pppuStack_130;
          if (-1 < cStack_125) {
            uStack_12c = (int)cStack_125;
            ppppuVar7 = &pppuStack_130;
          }
          iVar28 = (uStack_68 & 0x7fffffff) - 1;
          iVar29 = (int)uStack_68._3_1_;
          if (-1 < iVar29) {
            iVar28 = 10;
          }
          iVar23 = (int)uStack_70._4_4_;
          if (-1 < iVar29) {
            iVar23 = iVar29;
          }
          if ((uint)(iVar28 - iVar23) < uStack_12c) {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                      (&uStack_70,iVar28,(iVar23 + uStack_12c) - iVar28,iVar23,iVar23,0,uStack_12c,
                       ppppuVar7);
          }
          else if (uStack_12c != 0) {
            puVar11 = (undefined8 *)(char *)uStack_70;
            if (-1 < iVar29) {
              puVar11 = &uStack_70;
            }
            if (uStack_12c != 0) {
              memory_copy(0,0,uStack_12c,ppppuVar7,(int)puVar11 + iVar23);
            }
            iVar23 = iVar23 + uStack_12c;
            if ((int)uStack_68 < 0) {
              uStack_70 = CONCAT44(iVar23,(char *)uStack_70);
            }
            else {
              uStack_68 = CONCAT13((char)iVar23,(undefined3)uStack_68) & 0x7fffffff;
            }
            *(undefined1 *)((int)puVar11 + iVar23) = 0;
          }
          uStack_58 = uStack_68;
          uStack_60 = uStack_70;
          auVar38._8_8_ = 0;
          auVar38._0_8_ = auVar42._4_8_;
          uStack_70 = 0;
          auVar42 = SUB1612(auVar38 << 0x40,4);
          uStack_68 = 0;
          auVar25._12_4_ = 0;
          auVar25._0_12_ = auVar42;
          auVar25 = auVar25 << 0x20;
          if (cStack_125 < '\0') {
            unnamed_function_14769(pppuStack_130);
            auVar37._12_4_ = 0;
            auVar37._0_12_ = auVar42;
            auVar25 = auVar37 << 0x20;
            if ((int)uStack_68 < 0) {
              unnamed_function_14769((char *)uStack_70);
            }
          }
          if (cStack_119 < '\0') {
            unnamed_function_14769(pppuStack_124);
          }
          if ((int)uStack_88 < 0) {
            unnamed_function_14769((undefined8 *)uStack_90);
          }
          if (cStack_10d < '\0') {
            unnamed_function_14769(pppuStack_118);
          }
          if ((int)uStack_a8 < 0) {
            unnamed_function_14769((undefined8 *)uStack_b0);
          }
          if (cStack_101 < '\0') {
            unnamed_function_14769(pppuStack_10c);
          }
          if ((int)uStack_c8 < 0) {
            unnamed_function_14769((undefined8 *)uStack_d0);
          }
          if ((int)uStack_e8 < 0) {
            unnamed_function_14769((undefined8 *)uStack_f0);
          }
          uVar14 = (uint)uStack_58._3_1_;
          uStack_108 = uStack_60._4_4_;
          if (-1 < (int)uVar14) {
            uStack_108 = uVar14;
          }
          pppuStack_10c = (undefined8 ***)(undefined8 ****)uStack_60;
          if (-1 < (int)uVar14) {
            pppuStack_10c = (undefined8 ***)&uStack_60;
          }
          auVar39._8_8_ = auVar25._8_8_;
          uStack_180 = CONCAT44(uStack_108,pppuStack_10c);
          auVar39._0_8_ = uStack_180;
          auVar42 = auVar39._4_12_;
          unnamed_function_7004(&uStack_70,6,&uStack_180,0,0);
          if ((((*(char *)uStack_70 == '\x01') && (((char *)uStack_70)[1] == '\0')) &&
              (piVar12 = *(int **)((char *)uStack_70 + 4), piVar12 != (int *)0x0)) &&
             ((uint)(param2_01 * param2_00) <= (uint)piVar12[1])) {
            piVar35 = *(int **)((char *)uStack_70 + 8);
            if (piVar35 == (int *)0x0) {
              piVar35 = (int *)0x0;
            }
            else {
              piVar35[1] = piVar35[1] + 1;
            }
          }
          else {
            piVar12 = (int *)0x0;
          }
          piVar21 = uStack_70._4_4_;
          if ((uStack_70._4_4_ != (int *)0x0) &&
             (iVar28 = uStack_70._4_4_[1], uStack_70._4_4_[1] = iVar28 + -1, iVar28 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*uStack_70._4_4_ + 8) * 4))(uStack_70._4_4_);
            iVar28 = piVar21[2];
            if ((iVar28 == 0) || (piVar21[2] = iVar28 + -1, iVar28 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar21 + 0x10) * 4))(piVar21);
            }
          }
          if ((int)uStack_58 < 0) {
            unnamed_function_14769((undefined8 ****)uStack_60);
          }
          param1_01 = (double *)param1[0x14];
          param1_02 = (double *)param1[0x11];
          if (0 < param2_01 * param2_00) {
            iVar28 = 0;
            pdVar9 = param1_02;
            pdVar10 = param1_01;
            do {
              auVar40._8_8_ = auVar42._4_8_;
              if (piVar12 == (int *)0x0) {
                dVar24 = 0.0;
              }
              else {
                dVar24 = (double)*(byte *)(*piVar12 + iVar28);
              }
              dVar24 = dVar24 / 255.0;
              if (dVar24 == 1.0) {
                *pdVar9 = 0.0;
                auVar40._0_8_ = 1e+20;
              }
              else if (dVar24 == 0.0) {
                *pdVar9 = 1e+20;
                auVar3._8_8_ = 0;
                auVar3._0_8_ = auVar40._8_8_;
                auVar40 = auVar3 << 0x40;
              }
              else {
                dVar36 = 0.5 - dVar24;
                if (dVar36 <= 0.0) {
                  dVar36 = 0.0;
                }
                *pdVar9 = dVar36 * dVar36;
                dVar24 = dVar24 + -0.5;
                if (dVar24 <= 0.0) {
                  dVar24 = 0.0;
                }
                auVar40._0_8_ = dVar24 * dVar24;
              }
              *pdVar10 = auVar40._0_8_;
              auVar42 = auVar40._4_12_;
              pdVar9 = pdVar9 + 1;
              pdVar10 = pdVar10 + 1;
              iVar28 = iVar28 + 1;
            } while (param2_01 * param2_00 != iVar28);
          }
          iVar28 = param1[0x1a];
          iVar29 = param1[0x1d];
          iVar23 = param1[0x17];
          if (0 < iVar27) {
            iVar31 = 0;
            do {
              unnamed_function_7597(param1_02,iVar31,param2_01,param2_00,iVar23,iVar29,iVar28);
              iVar31 = iVar31 + 1;
            } while (param2_01 != iVar31);
          }
          if (0 < iVar15) {
            param2_02 = 0;
            iVar31 = param2_00;
            do {
              unnamed_function_7597(param1_02,param2_02,1,param2_01,iVar23,iVar29,iVar28);
              param2_02 = param2_02 + param2_01;
              iVar31 = iVar31 + -1;
            } while (iVar31 != 0);
          }
          iVar28 = param1[0x1a];
          iVar29 = param1[0x1d];
          iVar23 = param1[0x17];
          if (0 < iVar27) {
            iVar31 = 0;
            do {
              unnamed_function_7597(param1_01,iVar31,param2_01,param2_00,iVar23,iVar29,iVar28);
              iVar31 = iVar31 + 1;
            } while (param2_01 != iVar31);
          }
          iVar18 = iVar18 + iVar17;
          iVar20 = iVar20 + iVar19;
          if (iVar15 < 1) {
code_r0x807b03ab:
            iVar15 = param1[9];
            iVar28 = *(int *)(iVar15 + 0x8c);
          }
          else {
            iVar17 = 0;
            iVar15 = param2_00;
            do {
              unnamed_function_7597(param1_01,iVar17,1,param2_01,iVar23,iVar29,iVar28);
              iVar17 = iVar17 + param2_01;
              iVar15 = iVar15 + -1;
            } while (iVar15 != 0);
            iVar15 = param1[9];
            iVar28 = *(int *)(iVar15 + 0x8c);
            if (0 < iVar27) {
              iVar27 = param1[8];
              iVar15 = 0;
              do {
                iVar19 = (iVar20 + iVar15) * iVar27 + iVar18;
                pdVar9 = param1_01;
                iVar17 = param2_01;
                pdVar10 = param1_02;
                do {
                  auVar41._8_8_ = auVar42._4_8_;
                  auVar2._8_8_ = 0;
                  auVar2._0_8_ = auVar41._8_8_;
                  dVar36 = (SQRT(*pdVar10) - SQRT(*pdVar9)) * -0.0625 + 0.5;
                  dVar24 = 1.0;
                  if (dVar36 <= 1.0) {
                    dVar24 = dVar36;
                  }
                  auVar25 = auVar2 << 0x40;
                  if (0.0 <= dVar36) {
                    auVar41._0_8_ = dVar24 * 255.0;
                    auVar25 = auVar41;
                  }
                  auVar42 = auVar25._4_12_;
                  *(char *)(*(int *)(iVar28 + 0x14) + iVar19) = (char)(int)auVar25._0_8_;
                  pdVar9 = pdVar9 + 1;
                  pdVar10 = pdVar10 + 1;
                  iVar19 = iVar19 + 1;
                  iVar17 = iVar17 + -1;
                } while (iVar17 != 0);
                param1_01 = param1_01 + param2_01;
                param1_02 = param1_02 + param2_01;
                iVar15 = iVar15 + 1;
              } while (iVar15 != param2_00);
              goto code_r0x807b03ab;
            }
          }
          piVar12 = *(int **)(iVar15 + 0x90);
          if (piVar12 != (int *)0x0) {
            piVar12[1] = piVar12[1] + 1;
          }
          *(int *)(iVar28 + 0xfc) = *(int *)(iVar28 + 0xfc) + 1;
          iVar15 = *(int *)(iVar28 + 0x154);
          if (*(int *)(iVar28 + 0x154) == 0) {
            iVar15 = iVar28;
          }
          if (*(char *)(iVar15 + 0x174) == '\0') {
            *(int *)(iVar15 + 0x15c) = *(int *)(iVar15 + 0x15c) + 1;
          }
          if ((piVar12 != (int *)0x0) &&
             (iVar15 = piVar12[1], piVar12[1] = iVar15 + -1, iVar15 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar12 + 8) * 4))(piVar12);
            iVar15 = piVar12[2];
            if ((iVar15 == 0) || (piVar12[2] = iVar15 + -1, iVar15 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
            }
          }
          auStack_20._8_4_ = iVar20;
          auStack_20._0_4_ = iVar18;
          uStack_48 = 1;
          auStack_20._12_4_ = iVar20 + param2_00;
          auStack_20._4_4_ = param2_01 + iVar18;
          auStack_30._0_8_ = (double)iVar16 * 0.015625;
          auStack_30._8_8_ = (double)(iVar16 - param2_00) * 0.015625;
          auStack_40._0_8_ = (double)(iVar26 + -9) * 0.015625;
          auStack_40._8_8_ = (double)(iVar26 + -9 + param2_01) * 0.015625;
          if ((piVar35 != (int *)0x0) &&
             (iVar26 = piVar35[1], piVar35[1] = iVar26 + -1, iVar26 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar35 + 8) * 4))(piVar35);
            iVar26 = piVar35[2];
            if ((iVar26 == 0) || (piVar35[2] = iVar26 + -1, iVar26 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar35 + 0x10) * 4))(piVar35);
            }
          }
          goto code_r0x807b0524;
        }
code_r0x807aee60:
        iVar16 = 0;
        iVar28 = 0;
        uVar14 = 0;
        uVar13 = param1[8];
        if ((int)uVar13 < 0x1000) {
          iVar17 = uVar13 * 2;
          iVar18 = iVar17 * iVar17;
          if (iVar18 != 0) {
            if (iVar18 < 0) {
              unnamed_function_201();
              do {
                halt_trap();
              } while( true );
            }
            iVar16 = export::_Znwm(iVar18);
            memory_fill(0,iVar18,0,iVar16);
          }
          iVar19 = param1[9];
          iVar20 = *(int *)(iVar19 + 0x8c);
          if (0 < (int)uVar13) {
            if (uVar13 == 1) {
code_r0x807aef29:
              memory_copy(0,0,uVar13,*(int *)(iVar20 + 0x14) + uVar13 * uVar14,
                          iVar16 + uVar14 * iVar17);
            }
            else {
              iVar29 = iVar16;
              do {
                memory_copy(0,0,uVar13,*(int *)(iVar20 + 0x14) + iVar28,iVar29);
                memory_copy(0,0,uVar13,*(int *)(iVar20 + 0x14) + uVar13 + iVar28,iVar29 + iVar17);
                iVar28 = iVar17 + iVar28;
                iVar29 = iVar29 + uVar13 * 4;
                uVar14 = uVar14 + 2;
              } while ((uVar13 & 0x7ffffffe) != uVar14);
              if ((uVar13 & 1) != 0) goto code_r0x807aef29;
            }
            iVar20 = *(int *)(iVar19 + 0x8c);
          }
          param1[8] = iVar17;
          piVar12 = *(int **)(iVar19 + 0x90);
          if (piVar12 != (int *)0x0) {
            piVar12[1] = piVar12[1] + 1;
          }
          iStack_1a0 = iVar16;
          iStack_19c = iVar18;
          iStack_198 = iVar18;
          unnamed_function_7601(&uStack_1bc,param1,&iStack_1a0);
          piVar21 = *(int **)(param1[9] + 0x90);
          *(ulonglong *)(param1[9] + 0x8c) = CONCAT44(uStack_1b8,uStack_1bc);
          if ((piVar21 != (int *)0x0) &&
             (iVar16 = piVar21[1], piVar21[1] = iVar16 + -1, iVar16 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar21 + 8) * 4))(piVar21);
            iVar16 = piVar21[2];
            if ((iVar16 == 0) || (piVar21[2] = iVar16 + -1, iVar16 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar21 + 0x10) * 4))(piVar21);
            }
          }
          if (iStack_1a0 != 0) {
            unnamed_function_14769(iStack_1a0);
          }
          pbVar22 = (byte *)param1[0xb];
          *(double *)(pbVar22 + 8) = (double)iVar17;
          if ((*pbVar22 & 0xfe) == 2) {
            *(int *)(pbVar22 + 0x88) = iVar17;
          }
          unnamed_function_6945(iVar20);
          uStack_1a4 = 0;
          uStack_1ac = 0;
          uStack_1b8 = 0;
          pauStack_194 = (undefined1 (*) [16])(param1[0xd] + param1[0xe] * 0x1c);
          piVar21 = param1 + 0xd;
          puStack_18c = &uStack_1bc;
          ppauStack_190 = &pauStack_194;
          if (param1[0xf] == param1[0xe]) {
            uStack_1bc = uVar13;
            uStack_1b4 = uVar13;
            uStack_1b0 = uVar13;
            piStack_188 = piVar21;
            unnamed_function_7602(&ppauStack_190);
          }
          else {
            *(undefined4 *)(pauStack_194[1] + 8) = 0;
            *(undefined8 *)pauStack_194[1] = 0;
            auVar4._4_4_ = 0;
            auVar4._0_4_ = uVar13;
            auVar4._8_4_ = uVar13;
            auVar4._12_4_ = uVar13;
            *pauStack_194 = auVar4;
            pauStack_194 = (undefined1 (*) [16])(pauStack_194[1] + 0xc);
          }
          iVar16 = ((int)pauStack_194 - param1[0xd]) / 0x1c;
          param1[0xe] = iVar16;
          uStack_1bc = 0;
          uStack_1ac = 0;
          uStack_1a4 = 0;
          puStack_18c = &uStack_1bc;
          ppauStack_190 = &pauStack_194;
          uStack_1b8 = uVar13;
          uStack_1b4 = iVar17;
          if (param1[0xf] == iVar16) {
            uStack_1b0 = uVar13;
            piStack_188 = piVar21;
            unnamed_function_7602(&ppauStack_190);
            pauVar30 = pauStack_194;
          }
          else {
            *(undefined4 *)(pauStack_194[1] + 8) = 0;
            *(undefined8 *)pauStack_194[1] = 0;
            auVar6._4_4_ = iVar17;
            auVar6._0_4_ = uVar13;
            auVar6._8_4_ = uVar13;
            auVar6._12_4_ = 0;
            *pauStack_194 = auVar6 << 0x20;
            pauVar30 = (undefined1 (*) [16])(pauStack_194[1] + 0xc);
            uStack_1b0 = uVar13;
            piStack_188 = piVar21;
          }
          auVar42 = (undefined1  [12])0x0;
          param1[0xe] = ((int)pauVar30 - param1[0xd]) / 0x1c;
          if (piVar12 != (int *)0x0) {
            iVar16 = piVar12[1];
            auVar42 = (undefined1  [12])0x0;
            piVar12[1] = iVar16 + -1;
            if (iVar16 == 0) {
              (**(code **)((ulonglong)*(uint *)(*piVar12 + 8) * 4))(piVar12);
              iVar16 = piVar12[2];
              if (iVar16 != 0) {
                auVar42 = (undefined1  [12])0x0;
                piVar12[2] = iVar16 + -1;
                if (iVar16 != 0) goto code_r0x807af1e4;
              }
              auVar42 = (undefined1  [12])0x0;
              (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
            }
          }
        }
code_r0x807af1e4:
      } while ((int)uVar13 < 0x1000);
      *(undefined1 *)(param1 + 0x10) = 1;
    }
  }
code_r0x807b0524:
  if (cStack_131 < '\0') {
    unnamed_function_14769(pppuStack_13c);
  }
  uVar14 = uStack_10;
  uVar13 = 0;
  uVar32 = param1[4];
  if (uVar32 != 0) {
    uVar13 = uVar32 - 1 & uStack_10;
    uVar33 = popcnt(uVar32);
    if ((1 < uVar33) && (uVar13 = uStack_10, uVar32 <= uStack_10)) {
      uVar13 = uStack_10 % uVar32;
    }
    puVar34 = *(undefined4 **)(*param1_00 + uVar13 * 4);
    if ((puVar34 != (undefined4 *)0x0) && (piVar12 = (int *)*puVar34, piVar12 != (int *)0x0)) {
      do {
        uVar43 = piVar12[1];
        if (uStack_10 == uVar43) {
          if (piVar12[2] == uStack_10) goto code_r0x807b0836;
        }
        else {
          if (uVar33 < 2) {
            uVar43 = uVar43 & uVar32 - 1;
          }
          else if (uVar32 <= uVar43) {
            uVar43 = uVar43 % uVar32;
          }
          if (uVar13 != uVar43) break;
        }
        piVar12 = (int *)*piVar12;
      } while (piVar12 != (int *)0x0);
    }
  }
  piStack_4 = param1_00;
  piVar12 = (int *)export::_Znwm(0x50);
  *(undefined1 (*) [16])(piVar12 + 0x10) = auStack_20;
  *(undefined1 (*) [16])(piVar12 + 0xc) = auStack_30;
  *(undefined1 (*) [16])(piVar12 + 8) = auStack_40;
  auVar5[8] = uStack_48;
  auVar5._0_8_ = dStack_50;
  auVar5._9_7_ = uStack_47;
  *(undefined1 (*) [16])(piVar12 + 4) = auVar5;
  piVar12[1] = uVar14;
  *piVar12 = 0;
  piVar12[2] = uStack_10;
  if ((float)(param1[6] + 1) <= (float)param1[7] * (float)uVar32) goto code_r0x807b0787;
  uVar13 = 2;
  uVar33 = (uint)((uVar32 & uVar32 - 1) != 0 || uVar32 < 3) | uVar32 << 1;
  uVar43 = (uint)CEIL((float)(param1[6] + 1) / (float)param1[7]);
  if (uVar33 <= uVar43) {
    uVar33 = uVar43;
  }
  if ((uVar33 != 1) && (uVar13 = uVar33, (uVar33 & uVar33 - 1) != 0)) {
    uVar13 = export::_ZNSt3__212__next_primeEm(uVar33);
    uVar32 = param1[4];
  }
  if (uVar32 < uVar13) {
code_r0x807b074b:
    unnamed_function_207(param1_00,uVar13);
  }
  else if (uVar13 < uVar32) {
    uVar33 = (uint)CEIL((float)(uint)param1[6] / (float)param1[7]);
    if ((uVar32 < 3) || (uVar43 = popcnt(uVar32), 1 < uVar43)) {
      uVar33 = export::_ZNSt3__212__next_primeEm(uVar33);
    }
    else {
      iVar26 = clz(uVar33 - 1);
      if (1 < uVar33) {
        uVar33 = 1 << (0x20U - iVar26 & 0x1f);
      }
    }
    if (uVar13 <= uVar33) {
      uVar13 = uVar33;
    }
    if (uVar13 < uVar32) goto code_r0x807b074b;
  }
  uVar32 = param1[4];
  if ((uVar32 & uVar32 - 1) == 0) {
    uVar13 = uVar32 - 1 & uVar14;
  }
  else {
    uVar13 = uVar14;
    if (uVar32 <= uVar14) {
      uVar13 = uVar14 % uVar32;
    }
  }
code_r0x807b0787:
  iVar26 = *param1_00;
  puVar34 = (undefined4 *)(iVar26 + uVar13 * 4);
  piVar35 = (int *)*puVar34;
  if (piVar35 == (int *)0x0) {
    *piVar12 = param1[5];
    param1[5] = (int)piVar12;
    *puVar34 = param1 + 5;
    if (*piVar12 != 0) {
      uVar14 = *(uint *)(*piVar12 + 4);
      if ((uVar32 & uVar32 - 1) == 0) {
        uVar14 = uVar32 - 1 & uVar14;
      }
      else if (uVar32 <= uVar14) {
        uVar14 = uVar14 % uVar32;
      }
      *(int **)(iVar26 + uVar14 * 4) = piVar12;
    }
  }
  else {
    *piVar12 = *piVar35;
    *piVar35 = (int)piVar12;
  }
  param1[6] = param1[6] + 1;
code_r0x807b0836:
  return piVar12 + 4;
code_r0x807aee50:
  iVar28 = iVar28 + 0x1c;
  if (iVar16 * 0x1c == iVar28) goto code_r0x807aee60;
  goto code_r0x807aed87;
}



/* F7604   WASM index 7604  Address 0x807b0846 */

undefined4 unnamed_function_7604(int *param1,int param2)

{
  bool bVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  ulonglong uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined4 ****ppppuVar11;
  undefined8 *puVar12;
  undefined1 (*pauVar13) [16];
  undefined4 *puVar14;
  uint uVar15;
  int *piVar16;
  undefined4 ***pppuVar17;
  uint param7;
  undefined1 *puVar18;
  int iVar19;
  undefined4 uVar20;
  int iVar21;
  int iVar22;
  undefined1 auVar23 [16];
  uint uVar24;
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 (*pauVar27) [16];
  undefined1 auVar28 [16];
  undefined1 auStack_c0 [8];
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined4 uStack_a8;
  undefined1 auStack_a4 [12];
  undefined1 auStack_98 [16];
  int aiStack_7c [3];
  undefined8 uStack_70;
  undefined4 ***pppuStack_68;
  uint uStack_64;
  char cStack_5d;
  undefined4 ***pppuStack_5c;
  int iStack_58;
  undefined4 uStack_54;
  undefined8 uStack_50;
  undefined4 uStack_48;
  undefined8 uStack_40;
  undefined4 uStack_38;
  undefined1 (*pauStack_30) [16];
  undefined4 ***pppuStack_2c;
  uint uStack_28;
  char cStack_21;
  undefined8 uStack_20;
  undefined4 uStack_18;
  undefined8 uStack_10;
  uint uStack_8;
  
  if (cRam001ecc7c == '\0') {
    auRam001ecc68 = ZEXT816(0);
    uRam001ecc78 = 0x3f800000;
    unnamed_function_14685(0x226d);
    cRam001ecc7c = '\x01';
  }
  iVar21 = (int)*(char *)((int)param1 + 0xb);
  iVar22 = param1[1];
  if (-1 < iVar21) {
    iVar22 = iVar21;
  }
  uVar15 = iVar22 + 1;
  if (uVar15 < 0x7fffffef) {
    piVar16 = (int *)*param1;
    if (uVar15 < 0xb) {
      uStack_18 = CONCAT13((char)uVar15,(undefined3)uStack_18);
      puVar12 = &uStack_20;
    }
    else {
      puVar12 = (undefined8 *)export::_Znwm((uVar15 & 0x7ffffff0) + 0x10);
      uStack_18 = (uVar15 & 0x7ffffff0) + 0x80000010;
      uStack_20 = CONCAT44(uVar15,puVar12);
    }
    if (iVar22 != 0) {
      if (-1 < iVar21) {
        piVar16 = param1;
      }
      memory_copy(0,0,iVar22,piVar16,puVar12);
    }
    *(undefined2 *)((int)puVar12 + iVar22) = 0x2f;
    if (param2 == 0) {
      param2 = 400;
    }
    export::_ZNSt3__29to_stringEi(&pppuStack_2c,param2);
    ppppuVar11 = (undefined4 ****)pppuStack_2c;
    if (-1 < cStack_21) {
      uStack_28 = (int)cStack_21;
      ppppuVar11 = &pppuStack_2c;
    }
    iVar22 = (uStack_18 & 0x7fffffff) - 1;
    iVar21 = (int)uStack_18._3_1_;
    if (-1 < iVar21) {
      iVar22 = 10;
    }
    iVar19 = uStack_20._4_4_;
    if (-1 < iVar21) {
      iVar19 = iVar21;
    }
    if ((uint)(iVar22 - iVar19) < uStack_28) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                (&uStack_20,iVar22,(iVar19 + uStack_28) - iVar22,iVar19,iVar19,0,uStack_28,
                 ppppuVar11);
    }
    else if (uStack_28 != 0) {
      puVar12 = (undefined8 *)uStack_20;
      if (-1 < iVar21) {
        puVar12 = &uStack_20;
      }
      if (uStack_28 != 0) {
        memory_copy(0,0,uStack_28,ppppuVar11,(int)puVar12 + iVar19);
      }
      iVar19 = iVar19 + uStack_28;
      if ((int)uStack_18 < 0) {
        uStack_20 = CONCAT44(iVar19,(undefined8 *)uStack_20);
      }
      else {
        uStack_18 = CONCAT13((char)iVar19,(undefined3)uStack_18) & 0x7fffffff;
      }
      *(undefined1 *)((int)puVar12 + iVar19) = 0;
    }
    uStack_8 = uStack_18;
    uStack_10 = uStack_20;
    uStack_20 = 0;
    uStack_18 = 0;
    if ((cStack_21 < '\0') && (unnamed_function_14769(pppuStack_2c), (int)uStack_18 < 0)) {
      unnamed_function_14769((undefined8 *)uStack_20);
    }
    iVar22 = unnamed_function_169(0x1ecc68,&uStack_10);
    if (iVar22 == 0) {
      pauVar13 = (undefined1 (*) [16])export::_Znwm(0x90);
      *(undefined8 *)pauVar13[1] = 0;
      *pauVar13 = ZEXT816(0);
      *(undefined8 *)(pauVar13[2] + 4) = 0;
      *(undefined8 *)(pauVar13[1] + 8) = 0x3f80000000000000;
      *(undefined1 (*) [16])(pauVar13[2] + 0xc) = ZEXT816(0);
      *(undefined8 *)(pauVar13[3] + 9) = 0;
      memory_fill(0,0x4c,0,pauVar13[4] + 4);
      ppppuVar11 = (undefined4 ****)&uStack_50;
      if ((param2 != 0) && (param2 != 400)) {
        export::_ZNSt3__29to_stringEi(&pppuStack_5c,param2);
        iVar22 = (uStack_54 & 0x7fffffff) - 1;
        iVar19 = (int)uStack_54._3_1_;
        iVar21 = iStack_58;
        if (-1 < iVar19) {
          iVar22 = 10;
          iVar21 = iVar19;
        }
        if (iVar22 == iVar21) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                    (&pppuStack_5c,iVar22,1,iVar22,iVar22,0,1,0x16e88f);
        }
        else {
          ppppuVar11 = (undefined4 ****)pppuStack_5c;
          if (-1 < iVar19) {
            ppppuVar11 = &pppuStack_5c;
          }
          *(undefined1 *)((int)ppppuVar11 + iVar21) = 0x20;
          iVar21 = iVar21 + 1;
          iVar22 = iVar21;
          if (-1 < (int)uStack_54) {
            uStack_54 = CONCAT13((char)iVar21,(undefined3)uStack_54) & 0x7fffffff;
            iVar22 = iStack_58;
          }
          iStack_58 = iVar22;
          *(undefined1 *)((int)ppppuVar11 + iVar21) = 0;
        }
        uStack_48 = uStack_54;
        uStack_50 = CONCAT44(iStack_58,pppuStack_5c);
        ppppuVar11 = &pppuStack_5c;
      }
      ppppuVar11[2] = (undefined4 ***)0x0;
      ppppuVar11[0] = (undefined4 ***)0x0;
      ppppuVar11[1] = (undefined4 ***)0x0;
      export::_ZNSt3__29to_stringEi(&pppuStack_68,0x40);
      ppppuVar11 = (undefined4 ****)pppuStack_68;
      if (-1 < cStack_5d) {
        uStack_64 = (int)cStack_5d;
        ppppuVar11 = &pppuStack_68;
      }
      iVar22 = (uStack_48 & 0x7fffffff) - 1;
      iVar21 = (int)uStack_48._3_1_;
      if (-1 < iVar21) {
        iVar22 = 10;
      }
      iVar19 = uStack_50._4_4_;
      if (-1 < iVar21) {
        iVar19 = iVar21;
      }
      if ((uint)(iVar22 - iVar19) < uStack_64) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                  (&uStack_50,iVar22,(iVar19 + uStack_64) - iVar22,iVar19,iVar19,0,uStack_64,
                   ppppuVar11);
      }
      else if (uStack_64 != 0) {
        pppuVar17 = (undefined4 ***)uStack_50;
        if (-1 < iVar21) {
          pppuVar17 = (undefined4 ***)&uStack_50;
        }
        if (uStack_64 != 0) {
          memory_copy(0,0,uStack_64,ppppuVar11,(int)pppuVar17 + iVar19);
        }
        iVar19 = iVar19 + uStack_64;
        if ((int)uStack_48 < 0) {
          uStack_50 = CONCAT44(iVar19,(undefined4 ***)uStack_50);
        }
        else {
          uStack_48 = CONCAT13((char)iVar19,(undefined3)uStack_48) & 0x7fffffff;
        }
        *(undefined1 *)((int)pppuVar17 + iVar19) = 0;
      }
      uVar15 = uStack_48;
      uVar9 = uStack_50;
      uStack_38 = (undefined1 *)uStack_48;
      uStack_40 = uStack_50;
      uStack_50 = 0;
      uStack_48 = 0;
      iVar22 = (uVar15 & 0x7fffffff) - 1;
      uStack_38._3_1_ = (char)(uVar15 >> 0x18);
      bVar1 = -1 < uStack_38._3_1_;
      if (bVar1) {
        iVar22 = 10;
      }
      uStack_40._4_4_ = (int)((ulonglong)uVar9 >> 0x20);
      iVar21 = uStack_40._4_4_;
      if (bVar1) {
        iVar21 = (int)uStack_38._3_1_;
      }
      uStack_40 = uVar9;
      uStack_38 = (undefined1 *)uVar15;
      if ((uint)(iVar22 - iVar21) < 3) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                  (&uStack_40,iVar22,(iVar21 - iVar22) + 3,iVar21,iVar21,0,3,0x16da1f);
      }
      else {
        uStack_40._0_4_ = (undefined8 *)uVar9;
        puVar12 = (undefined8 *)uStack_40;
        if (bVar1) {
          puVar12 = &uStack_40;
        }
        *(undefined1 *)((undefined2 *)((int)puVar12 + iVar21) + 1) = uRam0016da21;
        *(undefined2 *)((int)puVar12 + iVar21) = uRam0016da1f;
        iVar21 = iVar21 + 3;
        if ((int)uStack_38 < 0) {
          uStack_40 = CONCAT44(iVar21,(undefined8 *)uStack_40);
        }
        else {
          uStack_38 = (undefined1 *)(CONCAT13((char)iVar21,(undefined3)uStack_38) & 0x7fffffff);
        }
        *(undefined1 *)(iVar21 + (int)puVar12) = 0;
      }
      uVar15 = (uint)uStack_38;
      uVar10 = uStack_40;
      uVar20 = uStack_b8._4_4_;
      uStack_b8._0_4_ = uStack_38;
      uVar9 = uStack_b8;
      auStack_c0 = (undefined1  [8])uStack_40;
      auVar26 = _auStack_c0;
      uStack_40 = 0;
      uStack_38 = (undefined1 *)0x0;
      uVar24 = (uint)*(char *)((int)param1 + 0xb);
      piVar16 = (int *)*param1;
      if (-1 < (int)uVar24) {
        piVar16 = param1;
      }
      param7 = param1[1];
      if (-1 < (int)uVar24) {
        param7 = uVar24;
      }
      iVar22 = (uVar15 & 0x7fffffff) - 1;
      uStack_b8._3_1_ = (char)(uVar15 >> 0x18);
      iVar21 = (int)uStack_b8._3_1_;
      if (-1 < iVar21) {
        iVar22 = 10;
      }
      auStack_c0._4_4_ = (undefined4)((ulonglong)uVar10 >> 0x20);
      iVar19 = auStack_c0._4_4_;
      if (-1 < iVar21) {
        iVar19 = iVar21;
      }
      if ((uint)(iVar22 - iVar19) < param7) {
        _auStack_c0 = auVar26;
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                  (auStack_c0,iVar22,(param7 + iVar19) - iVar22,iVar19,iVar19,0,param7,piVar16);
      }
      else {
        _auStack_c0 = auVar26;
        if (param7 != 0) {
          auStack_c0._0_4_ = (undefined4)uVar10;
          puVar18 = (undefined1 *)auStack_c0._0_4_;
          if (-1 < iVar21) {
            puVar18 = auStack_c0;
          }
          if (param7 != 0) {
            memory_copy(0,0,param7,piVar16,puVar18 + iVar19);
          }
          iVar19 = param7 + iVar19;
          if ((int)uVar15 < 0) {
            auStack_c0._4_4_ = iVar19;
            _auStack_c0 = CONCAT88(uVar9,auStack_c0);
          }
          else {
            _auStack_c0 = auVar26._0_11_;
            uStack_b8._3_1_ = (byte)iVar19 & 0x7f;
            _auStack_c0 = CONCAT412(uVar20,_auStack_c0);
          }
          puVar18[iVar19] = 0;
        }
      }
      uVar7 = auStack_c0._4_4_;
      uVar20 = auStack_c0._0_4_;
      uVar8 = (undefined4)uStack_b8;
      _auStack_c0 = ZEXT812(0);
      if ((char)(*pauVar13)[0xb] < '\0') {
        unnamed_function_14769(*(undefined4 *)*pauVar13);
        *(undefined4 *)(*pauVar13 + 8) = uVar8;
        *(undefined4 *)(*pauVar13 + 4) = uVar7;
        *(undefined4 *)*pauVar13 = uVar20;
        if (uStack_b8._3_1_ < '\0') {
          unnamed_function_14769(auStack_c0._0_4_);
        }
      }
      else {
        *(undefined4 *)(*pauVar13 + 8) = uVar8;
        *(undefined4 *)(*pauVar13 + 4) = uVar7;
        *(undefined4 *)*pauVar13 = uVar20;
      }
      if ((int)uStack_38 < 0) {
        unnamed_function_14769((undefined8 *)uStack_40);
      }
      if (cStack_5d < '\0') {
        unnamed_function_14769(pppuStack_68);
      }
      if ((int)uStack_48 < 0) {
        unnamed_function_14769((undefined4 ***)uStack_50);
      }
      if (((param2 != 0) && (param2 != 400)) && ((int)uStack_54 < 0)) {
        unnamed_function_14769(pppuStack_5c);
      }
      *(undefined4 *)pauVar13[2] = 0x400;
      aiStack_7c[0] = export::_Znwm(0x100000);
      aiStack_7c[2] = 0x100000;
      memory_fill(0,0x100000,0,aiStack_7c[0]);
      aiStack_7c[1] = 0x100000;
      unnamed_function_7601(&uStack_70,pauVar13,aiStack_7c);
      puVar14 = (undefined4 *)export::_Znwm(0xd0);
      *puVar14 = 0x175b6c;
      *(undefined8 *)(puVar14 + 1) = 0;
      memory_fill(0,0xc0,0,puVar14 + 4);
      *(undefined8 *)(puVar14 + 0x27) = uStack_70;
      *(undefined1 *)(puVar14 + 4) = 10;
      *(undefined4 **)(pauVar13[2] + 4) = puVar14 + 4;
      piVar16 = *(int **)(pauVar13[2] + 8);
      *(undefined4 **)(pauVar13[2] + 8) = puVar14;
      if ((piVar16 != (int *)0x0) && (iVar22 = piVar16[1], piVar16[1] = iVar22 + -1, iVar22 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 8) * 4))(piVar16);
        iVar22 = piVar16[2];
        if ((iVar22 == 0) || (piVar16[2] = iVar22 + -1, iVar22 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
        }
      }
      if (aiStack_7c[0] != 0) {
        unnamed_function_14769(aiStack_7c[0]);
      }
      puVar14 = (undefined4 *)export::_Znwm(0xd0);
      *puVar14 = 0x175b6c;
      *(undefined8 *)(puVar14 + 1) = 0;
      memory_fill(0,0xc0,0,puVar14 + 4);
      *(undefined8 *)(puVar14 + 6) = 0x4090000000000000;
      *(undefined1 *)(puVar14 + 4) = 1;
      *(undefined4 **)(pauVar13[2] + 0xc) = puVar14 + 4;
      piVar16 = *(int **)pauVar13[3];
      *(undefined4 **)pauVar13[3] = puVar14;
      if ((piVar16 != (int *)0x0) && (iVar22 = piVar16[1], piVar16[1] = iVar22 + -1, iVar22 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 8) * 4))(piVar16);
        iVar22 = piVar16[2];
        if ((iVar22 == 0) || (piVar16[2] = iVar22 + -1, iVar22 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
        }
      }
      uStack_a8 = 0;
      uStack_b0 = 0;
      _auStack_c0 = ZEXT816(0x40000000400) << 0x40;
      pauVar27 = (undefined1 (*) [16])(*(int *)(pauVar13[3] + 4) + *(int *)(pauVar13[3] + 8) * 0x1c)
      ;
      uStack_50 = CONCAT44(uStack_50._4_4_,pauVar27);
      uStack_40 = CONCAT44(auStack_c0,&uStack_50);
      uStack_38 = pauVar13[3] + 4;
      if (*(int *)(pauVar13[3] + 0xc) == *(int *)(pauVar13[3] + 8)) {
        unnamed_function_7602(&uStack_40);
        pppuVar17 = (undefined4 ***)uStack_50;
      }
      else {
        *(undefined4 *)(pauVar27[1] + 8) = 0;
        *(undefined8 *)pauVar27[1] = 0;
        *pauVar27 = _auStack_c0;
        pppuVar17 = (undefined4 ***)(pauVar27[1] + 0xc);
      }
      *(int *)(pauVar13[3] + 8) = ((int)pppuVar17 - *(int *)(pauVar13[3] + 4)) / 0x1c;
      pauVar13[4][0] = 0;
      auVar26._8_8_ = 0;
      auVar26._0_8_ = uStack_b8;
      _auStack_c0 = auVar26 << 0x40;
      unnamed_function_1055(pauVar13[4] + 4,0x9000,auStack_c0);
      auVar28._8_8_ = 0;
      auVar28._0_8_ = uStack_b8;
      _auStack_c0 = auVar28 << 0x40;
      unnamed_function_1055(pauVar13 + 5,0x9000,auStack_c0);
      auVar3._8_8_ = 0;
      auVar3._0_8_ = uStack_b8;
      _auStack_c0 = auVar3 << 0x40;
      unnamed_function_1055(pauVar13[5] + 0xc,0xc0,auStack_c0);
      auVar4._12_4_ = 0;
      auVar4._0_12_ = stack0xffffff44;
      _auStack_c0 = auVar4 << 0x20;
      unnamed_function_1119(pauVar13[7] + 4,0xc0,auStack_c0);
      auVar5._8_8_ = 0;
      auVar5._0_8_ = uStack_b8;
      _auStack_c0 = auVar5 << 0x40;
      unnamed_function_1055(pauVar13[6] + 8,0xc1,auStack_c0);
      uVar6 = (ulonglong)uStack_40 >> 0x10;
      uStack_40 = CONCAT62((uint6)uVar6 & 0xffffffffff00,0x6748);
      uStack_38 = (undefined1 *)CONCAT13(2,(undefined3)uStack_38);
      unnamed_function_7600(auStack_c0,pauVar13,&uStack_40,0);
      if ((int)uStack_38 < 0) {
        unnamed_function_14769((undefined8 *)uStack_40);
      }
      auVar2._4_12_ = auStack_a4;
      auVar2._0_4_ = uStack_a8;
      auVar26 = f64x2_gt(ZEXT816(0),auStack_98);
      auVar28 = f64x2_lt(ZEXT816(0),auStack_98);
      auVar26 = v128_bitselect(auVar26 | auVar28,auVar2,auStack_98);
      auVar23._0_8_ = auVar26._0_8_ * 0.015625;
      auVar23._8_8_ = auVar26._8_8_ * 0.015625;
      auVar25._8_8_ = 0x3fc999999999999a;
      auVar25._0_8_ = 0x3fe999999999999a;
      auVar28 = f64x2_gt(ZEXT816(0),auVar26);
      auVar26 = f64x2_lt(ZEXT816(0),auVar26);
      auVar26 = v128_bitselect(auVar28 | auVar26,auVar25,auVar23);
      pauVar13[8] = auVar26;
      pppuStack_2c = (undefined4 ****)0x1ecc68;
      pauStack_30 = pauVar13;
      unnamed_function_7606(&uStack_20,&pppuStack_2c,&uStack_10,&uStack_10,&pauStack_30);
      pauVar13 = pauStack_30;
      pauStack_30 = (undefined1 (*) [16])0x0;
      iVar22 = (int)(undefined8 *)uStack_20;
      if (pauVar13 != (undefined1 (*) [16])0x0) {
        uVar20 = unnamed_function_7607(pauVar13);
        unnamed_function_14769(uVar20);
      }
    }
    uVar20 = *(undefined4 *)(iVar22 + 0x14);
    if ((int)uStack_8 < 0) {
      unnamed_function_14769((undefined4)uStack_10);
    }
    return uVar20;
  }
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F7605   WASM index 7605  Address 0x807b13aa */

void unnamed_function_7605(undefined4 param1)

{
  int *param1_00;
  undefined4 param1_01;
  int param1_02;
  int iVar1;
  
  param1_00 = (int *)iRam001ecc70;
  iVar1 = iRam001ecc68;
  while (param1_00 != (int *)0x0) {
    param1_02 = param1_00[5];
    iRam001ecc68 = iVar1;
    param1_00[5] = 0;
    iVar1 = *param1_00;
    if (param1_02 != 0) {
      param1_01 = unnamed_function_7607(param1_02);
      unnamed_function_14769(param1_01);
    }
    if (*(char *)((int)param1_00 + 0x13) < '\0') {
      unnamed_function_14769(param1_00[2]);
    }
    unnamed_function_14769(param1_00);
    param1_00 = (int *)iVar1;
    iVar1 = iRam001ecc68;
  }
  iRam001ecc68 = 0;
  if (iVar1 != 0) {
    unnamed_function_14769(iVar1);
  }
  return;
}



/* F7606   WASM index 7606  Address 0x807b1429 */

void unnamed_function_7606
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
              goto code_r0x807b1737;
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
  piVar2 = (int *)export::_Znwm(0x18);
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
  piVar2[5] = *param5;
  *param5 = 0;
  if ((float)(param1_00[3] + 1) <= (float)param1_00[4] * (float)uVar4) goto code_r0x807b169a;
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
code_r0x807b165e:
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
    if (uVar8 < uVar4) goto code_r0x807b165e;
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
code_r0x807b169a:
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
code_r0x807b1737:
  *(undefined1 *)(param1 + 1) = uVar3;
  *param1 = piVar2;
  return;
}



/* F7607   WASM index 7607  Address 0x807b1744 */

undefined4 * unnamed_function_7607(undefined4 *param1)

{
  int *piVar1;
  int iVar2;
  
  if (param1[0x1d] != 0) {
    param1[0x1e] = 0;
    unnamed_function_14769(param1[0x1d]);
  }
  if (param1[0x1a] != 0) {
    param1[0x1b] = 0;
    unnamed_function_14769(param1[0x1a]);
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
  if (param1[0xd] != 0) {
    param1[0xe] = 0;
    unnamed_function_14769(param1[0xd]);
  }
  piVar1 = (int *)param1[0xc];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[10];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[5];
  while (piVar1 != (int *)0x0) {
    iVar2 = *piVar1;
    unnamed_function_14769(piVar1);
    piVar1 = (int *)iVar2;
  }
  iVar2 = param1[3];
  param1[3] = 0;
  if (iVar2 != 0) {
    unnamed_function_14769(iVar2);
  }
  if (*(char *)((int)param1 + 0xb) < '\0') {
    unnamed_function_14769(*param1);
  }
  return param1;
}



/* F7608   WASM index 7608  Address 0x807b18f0 */

void unnamed_function_7608(undefined4 param1)

{
  int *param1_00;
  int iVar1;
  int *piVar2;
  int iVar3;
  
  param1_00 = (int *)iRam001ecc88;
  iVar3 = iRam001ecc80;
  while (param1_00 != (int *)0x0) {
    iVar1 = *param1_00;
    piVar2 = (int *)param1_00[4];
    iRam001ecc80 = iVar3;
    if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    unnamed_function_14769(param1_00);
    param1_00 = (int *)iVar1;
    iVar3 = iRam001ecc80;
  }
  iRam001ecc80 = 0;
  if (iVar3 != 0) {
    unnamed_function_14769(iVar3);
  }
  return;
}



/* F7609   WASM index 7609  Address 0x807b1994 */

void unnamed_function_7609(int *param1,uint param2)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  
  if ((uRam001ecc84 != 0) && (iRam001ecc8c != 0)) {
    uVar2 = uRam001ecc84 - 1 & param2;
    uVar5 = popcnt(uRam001ecc84);
    if ((1 < uVar5) && (uVar2 = param2, uRam001ecc84 <= param2)) {
      uVar2 = param2 % uRam001ecc84;
    }
    piVar1 = *(int **)(iRam001ecc80 + uVar2 * 4);
    if ((piVar1 != (int *)0x0) && (piVar1 = (int *)*piVar1, piVar1 != (int *)0x0)) {
      do {
        uVar3 = piVar1[1];
        if (param2 == uVar3) {
          if (piVar1[2] == param2) {
            *param1 = piVar1[3];
            iVar4 = piVar1[4];
            param1[1] = iVar4;
            if (iVar4 != 0) {
              *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
            }
            return;
          }
        }
        else {
          if (uVar5 < 2) {
            uVar3 = uVar3 & uRam001ecc84 - 1;
          }
          else if (uRam001ecc84 <= uVar3) {
            uVar3 = uVar3 % uRam001ecc84;
          }
          if (uVar3 != uVar2) break;
        }
        piVar1 = (int *)*piVar1;
      } while (piVar1 != (int *)0x0);
    }
  }
  param1[0] = 0;
  param1[1] = 0;
  return;
}



/* F7610_text_constants   WASM index 7610  Address 0x807b1a8a */

void unnamed_function_7610(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  int iVar8;
  undefined8 uStack_498;
  undefined1 auStack_490 [16];
  undefined1 auStack_480 [16];
  undefined8 uStack_470;
  undefined8 uStack_468;
  undefined1 auStack_460 [16];
  undefined1 auStack_450 [16];
  undefined8 uStack_440;
  undefined8 uStack_438;
  undefined1 auStack_430 [16];
  undefined1 auStack_420 [16];
  undefined8 uStack_410;
  undefined8 uStack_408;
  undefined1 auStack_400 [16];
  undefined1 auStack_3f0 [16];
  undefined8 uStack_3e0;
  undefined8 uStack_3d8;
  undefined1 auStack_3d0 [16];
  undefined1 auStack_3c0 [16];
  undefined8 uStack_3b0;
  undefined8 uStack_3a8;
  undefined1 auStack_3a0 [16];
  undefined1 auStack_390 [16];
  undefined8 uStack_380;
  undefined8 uStack_378;
  undefined1 auStack_370 [16];
  undefined1 auStack_360 [16];
  undefined8 uStack_350;
  undefined1 auStack_348 [16];
  undefined8 uStack_338;
  undefined8 uStack_330;
  undefined8 uStack_328;
  undefined8 uStack_320;
  undefined1 auStack_318 [16];
  undefined8 uStack_308;
  undefined8 uStack_300;
  undefined8 uStack_2f8;
  undefined8 uStack_2f0;
  undefined1 auStack_2e8 [16];
  undefined8 uStack_2d8;
  undefined8 uStack_2d0;
  undefined8 uStack_2c8;
  undefined8 uStack_2c0;
  undefined1 auStack_2b8 [16];
  undefined8 uStack_2a8;
  undefined8 uStack_2a0;
  undefined8 uStack_298;
  undefined8 uStack_290;
  undefined8 uStack_288;
  undefined8 uStack_280;
  undefined4 uStack_278;
  int *piStack_274;
  undefined4 uStack_270;
  int iStack_26c;
  int *piStack_268;
  int *piStack_264;
  undefined4 uStack_260;
  undefined4 uStack_25c;
  undefined4 ***pppuStack_258;
  int iStack_254;
  undefined4 uStack_250;
  undefined4 uStack_24c;
  undefined4 uStack_248;
  int *piStack_244;
  undefined4 uStack_240;
  int iStack_23c;
  int *piStack_238;
  int *piStack_234;
  undefined4 uStack_230;
  undefined4 uStack_22c;
  undefined4 uStack_228;
  undefined4 uStack_224;
  undefined8 uStack_220;
  undefined8 uStack_218;
  undefined4 uStack_210;
  int *piStack_20c;
  undefined4 uStack_208;
  int *piStack_204;
  int *piStack_200;
  int *piStack_1fc;
  undefined4 ***pppuStack_1f8;
  int iStack_1f4;
  undefined1 uStack_1f0;
  undefined7 uStack_1ef;
  double dStack_1e8;
  undefined8 uStack_1e0;
  undefined1 auStack_1d8 [16];
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined1 uStack_1c0;
  undefined7 uStack_1bf;
  double dStack_1b8;
  undefined8 uStack_1b0;
  undefined1 auStack_1a8 [16];
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined1 uStack_190;
  undefined7 uStack_18f;
  undefined8 uStack_188;
  undefined4 *puStack_180;
  undefined4 *puStack_17c;
  undefined1 auStack_178 [16];
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined1 uStack_160;
  undefined7 uStack_15f;
  undefined8 uStack_158;
  undefined4 uStack_150;
  int *piStack_14c;
  undefined4 uStack_148;
  int *piStack_144;
  int *piStack_140;
  int *piStack_13c;
  undefined1 uStack_138;
  undefined7 uStack_137;
  undefined8 uStack_130;
  undefined4 uStack_128;
  int *piStack_124;
  undefined8 uStack_120;
  int *piStack_118;
  int *piStack_114;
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
  undefined8 uStack_98;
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
  
  *(undefined8 *)(param1 + 0x18) = 0;
  *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  *param1 = 5;
  puVar3 = (undefined4 *)export::_Znwm(0x18);
  puVar3[5] = 0;
  *puVar3 = 0x174360;
  *(undefined1 (*) [16])(puVar3 + 1) = ZEXT816(0);
  *(undefined4 **)(param1 + 0x24) = puVar3;
  *(undefined4 **)(param1 + 0x20) = puVar3 + 3;
  uStack_10 = 0;
  uStack_20 = 0;
  uStack_18 = 0;
  piStack_14 = (int *)0x0;
  uStack_28 = 5;
  piStack_4 = (int *)export::_Znwm(0x18);
  piStack_4[5] = 0;
  *piStack_4 = 0x174360;
  *(undefined1 (*) [16])(piStack_4 + 1) = ZEXT816(0);
  uVar7 = uRam001c33a0;
  uStack_2c = 4;
  uStack_30 = 0x12ebad;
  uStack_50 = 0;
  uStack_58 = 3;
  piStack_8 = piStack_4 + 3;
  puVar3 = (undefined4 *)export::_Znwm(0x18);
  *puVar3 = 0x174328;
  *(undefined8 *)(puVar3 + 1) = 0;
  uVar4 = unnamed_function_14745(uVar7);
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
      memory_copy(0,0,uVar4,uVar7,puVar5);
    }
    *(undefined1 *)((int)puVar5 + uVar4) = 0;
    auStack_40 = ZEXT816(0);
    uStack_290 = CONCAT44(uStack_2c,uStack_30);
    auStack_2b8._1_7_ = uStack_57;
    auStack_2b8[0] = uStack_58;
    auStack_2b8._8_8_ = uStack_50;
    uStack_2a8 = CONCAT44(puVar3,puVar6);
    uStack_2a0 = 0;
    uStack_298 = 0;
    puStack_48 = puVar6;
    puStack_44 = puVar3;
    unnamed_function_7016(&uStack_28,&uStack_290,auStack_2b8);
    uVar7 = uRam001c33a4;
    uStack_5c = 7;
    uStack_60 = 0x12ef47;
    uStack_80 = 0;
    uStack_88 = 3;
    puVar3 = (undefined4 *)export::_Znwm(0x18);
    *puVar3 = 0x174328;
    *(undefined8 *)(puVar3 + 1) = 0;
    uVar4 = unnamed_function_14745(uVar7);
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
        memory_copy(0,0,uVar4,uVar7,puVar5);
      }
      *(undefined1 *)((int)puVar5 + uVar4) = 0;
      auStack_70 = ZEXT816(0);
      uStack_2c0 = CONCAT44(uStack_5c,uStack_60);
      auStack_2e8._1_7_ = uStack_87;
      auStack_2e8[0] = uStack_88;
      auStack_2e8._8_8_ = uStack_80;
      uStack_2d8 = CONCAT44(puVar3,puVar6);
      uStack_2d0 = 0;
      uStack_2c8 = 0;
      puStack_78 = puVar6;
      puStack_74 = puVar3;
      unnamed_function_7016(&uStack_28,&uStack_2c0,auStack_2e8);
      uStack_98 = 0;
      uStack_a8 = 0;
      uStack_a0 = 0;
      piStack_9c = (int *)0x0;
      uStack_b0 = 5;
      piStack_8c = (int *)export::_Znwm(0x18);
      piStack_8c[5] = 0;
      *piStack_8c = 0x174360;
      *(undefined1 (*) [16])(piStack_8c + 1) = ZEXT816(0);
      uVar7 = uRam001c33a8;
      uStack_b4 = 4;
      uStack_b8 = 0x12ebad;
      uStack_d8 = 0;
      uStack_e0 = 3;
      piStack_90 = piStack_8c + 3;
      puVar3 = (undefined4 *)export::_Znwm(0x18);
      *puVar3 = 0x174328;
      *(undefined8 *)(puVar3 + 1) = 0;
      uVar4 = unnamed_function_14745(uVar7);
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
          memory_copy(0,0,uVar4,uVar7,puVar5);
        }
        *(undefined1 *)((int)puVar5 + uVar4) = 0;
        auStack_c8 = ZEXT816(0);
        uStack_2f0 = CONCAT44(uStack_b4,uStack_b8);
        auStack_318._1_7_ = uStack_df;
        auStack_318[0] = uStack_e0;
        auStack_318._8_8_ = uStack_d8;
        uStack_308 = CONCAT44(puVar3,puVar6);
        uStack_300 = 0;
        uStack_2f8 = 0;
        puStack_d0 = puVar6;
        puStack_cc = puVar3;
        unnamed_function_7016(&uStack_b0,&uStack_2f0,auStack_318);
        uVar7 = uRam001c33ac;
        uStack_e4 = 7;
        uStack_e8 = 0x12ef47;
        uStack_108 = 0;
        uStack_110 = 3;
        puVar3 = (undefined4 *)export::_Znwm(0x18);
        *puVar3 = 0x174328;
        *(undefined8 *)(puVar3 + 1) = 0;
        uVar4 = unnamed_function_14745(uVar7);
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
            memory_copy(0,0,uVar4,uVar7,puVar5);
          }
          *(undefined1 *)((int)puVar5 + uVar4) = 0;
          auStack_f8 = ZEXT816(0);
          uStack_320 = CONCAT44(uStack_e4,uStack_e8);
          auStack_348._1_7_ = uStack_10f;
          auStack_348[0] = uStack_110;
          auStack_348._8_8_ = uStack_108;
          uStack_338 = CONCAT44(puVar3,puVar6);
          uStack_330 = 0;
          uStack_328 = 0;
          puStack_100 = puVar6;
          puStack_fc = puVar3;
          unnamed_function_7016(&uStack_b0,&uStack_320,auStack_348);
          uStack_120 = 0;
          uStack_130 = 0;
          uStack_128 = 0;
          piStack_124 = (int *)0x0;
          uStack_138 = 5;
          piStack_114 = (int *)export::_Znwm(0x18);
          piStack_114[5] = 0;
          *piStack_114 = 0x174360;
          *(undefined1 (*) [16])(piStack_114 + 1) = ZEXT816(0);
          piStack_118 = piStack_114 + 3;
          iVar2 = -0x30;
          while( true ) {
            uStack_148 = 0;
            piStack_144 = (int *)0x0;
            uStack_158 = 0;
            uStack_150 = 0;
            piStack_14c = (int *)0x0;
            uStack_160 = 5;
            piStack_13c = (int *)export::_Znwm(0x18);
            piStack_13c[5] = 0;
            *piStack_13c = 0x174360;
            *(undefined1 (*) [16])(piStack_13c + 1) = ZEXT816(0);
            uStack_164 = 6;
            uStack_168 = 0x12e990;
            uStack_188 = 0;
            uStack_190 = 3;
            piStack_140 = piStack_13c + 3;
            uVar7 = *(undefined4 *)(iVar2 + 0x1c33e4);
            puVar3 = (undefined4 *)export::_Znwm(0x18);
            *puVar3 = 0x174328;
            *(undefined8 *)(puVar3 + 1) = 0;
            uVar4 = unnamed_function_14745(uVar7);
            if (0x7fffffee < uVar4) break;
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
              memory_copy(0,0,uVar4,uVar7,puVar5);
            }
            *(undefined1 *)((int)puVar5 + uVar4) = 0;
            auStack_360 = ZEXT816(0);
            uStack_378 = CONCAT71(uStack_18f,uStack_190);
            auStack_370._8_4_ = puVar6;
            auStack_370._0_8_ = uStack_188;
            auStack_370._12_4_ = puVar3;
            uStack_350 = CONCAT44(uStack_164,uStack_168);
            puStack_180 = puVar6;
            puStack_17c = puVar3;
            auStack_178 = auStack_360;
            unnamed_function_7016(&uStack_160,&uStack_350,&uStack_378);
            uStack_1b0 = 0;
            auStack_390 = ZEXT816(0);
            uStack_1c0 = 2;
            uStack_194 = 4;
            uStack_198 = 0x143393;
            dStack_1b8 = (double)*(int *)(iVar2 + 0x1c33e8);
            uStack_3a8 = CONCAT71(uStack_1bf,2);
            uStack_380 = 0x400143393;
            auStack_3a0._8_8_ = 0;
            auStack_3a0._0_8_ = dStack_1b8;
            auStack_1a8 = auStack_390;
            unnamed_function_7016(&uStack_160,&uStack_380,&uStack_3a8);
            uStack_1e0 = 0;
            auStack_3c0 = ZEXT816(0);
            uStack_1f0 = 2;
            uStack_1c4 = 8;
            uStack_1c8 = 0x143344;
            dStack_1e8 = (double)*(int *)(iVar2 + 0x1c33ec);
            uStack_3d8 = CONCAT71(uStack_1ef,2);
            uStack_3b0 = 0x800143344;
            auStack_3d0._8_8_ = 0;
            auStack_3d0._0_8_ = dStack_1e8;
            auStack_1d8 = auStack_3c0;
            unnamed_function_7016(&uStack_160,&uStack_3b0,&uStack_3d8);
            export::_ZNSt3__29to_stringEi(&pppuStack_258,*(undefined4 *)(iVar2 + 0x1c33e0));
            uStack_408 = CONCAT71(uStack_15f,uStack_160);
            uStack_218 = uStack_158;
            uStack_210 = uStack_150;
            piStack_20c = piStack_14c;
            pppuStack_1f8 = pppuStack_258;
            iStack_1f4 = iStack_254;
            if (-1 < uStack_250._3_1_) {
              pppuStack_1f8 = &pppuStack_258;
              iStack_1f4 = (int)uStack_250._3_1_;
            }
            if (piStack_14c != (int *)0x0) {
              piStack_14c[1] = piStack_14c[1] + 1;
            }
            uStack_208 = uStack_148;
            piStack_204 = piStack_144;
            if (piStack_144 != (int *)0x0) {
              piStack_144[1] = piStack_144[1] + 1;
            }
            piStack_200 = piStack_140;
            piStack_1fc = piStack_13c;
            if (piStack_13c != (int *)0x0) {
              piStack_13c[1] = piStack_13c[1] + 1;
            }
            uStack_3e0 = CONCAT44(iStack_1f4,pppuStack_1f8);
            auStack_400._8_4_ = uStack_150;
            auStack_400._0_8_ = uStack_158;
            auStack_400._12_4_ = piStack_14c;
            auStack_3f0._4_4_ = piStack_144;
            auStack_3f0._0_4_ = uStack_148;
            auStack_3f0._8_4_ = piStack_140;
            auStack_3f0._12_4_ = piStack_13c;
            uStack_220 = uStack_408;
            unnamed_function_7016(&uStack_138,&uStack_3e0,&uStack_408);
            if (uStack_250 < 0) {
              unnamed_function_14769(pppuStack_258);
            }
            piVar1 = piStack_13c;
            if ((piStack_13c != (int *)0x0) &&
               (iVar8 = piStack_13c[1], piStack_13c[1] = iVar8 + -1, iVar8 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_13c + 8) * 4))(piStack_13c);
              iVar8 = piVar1[2];
              if ((iVar8 == 0) || (piVar1[2] = iVar8 + -1, iVar8 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
              }
            }
            piVar1 = piStack_144;
            if ((piStack_144 != (int *)0x0) &&
               (iVar8 = piStack_144[1], piStack_144[1] = iVar8 + -1, iVar8 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_144 + 8) * 4))(piStack_144);
              iVar8 = piVar1[2];
              if ((iVar8 == 0) || (piVar1[2] = iVar8 + -1, iVar8 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
              }
            }
            piVar1 = piStack_14c;
            if ((piStack_14c != (int *)0x0) &&
               (iVar8 = piStack_14c[1], piStack_14c[1] = iVar8 + -1, iVar8 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_14c + 8) * 4))(piStack_14c);
              iVar8 = piVar1[2];
              if ((iVar8 == 0) || (piVar1[2] = iVar8 + -1, iVar8 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
              }
            }
            iVar2 = iVar2 + 0x10;
            if (iVar2 == 0) {
              uStack_224 = 5;
              uStack_228 = 0x150d4b;
              uStack_438 = CONCAT71(uStack_27,uStack_28);
              uStack_160 = uStack_28;
              uStack_158 = uStack_20;
              uStack_150 = uStack_18;
              piStack_14c = piStack_14;
              if (piStack_14 != (int *)0x0) {
                piStack_14[1] = piStack_14[1] + 1;
              }
              uStack_148 = (undefined4)uStack_10;
              piStack_144 = uStack_10._4_4_;
              if (uStack_10._4_4_ != (int *)0x0) {
                *(int *)((int)uStack_10._4_4_ + 4) = *(int *)((int)uStack_10._4_4_ + 4) + 1;
              }
              piStack_140 = piStack_8;
              piStack_13c = piStack_4;
              if (piStack_4 != (int *)0x0) {
                piStack_4[1] = piStack_4[1] + 1;
              }
              uStack_410 = 0x500150d4b;
              auStack_430._8_4_ = uStack_18;
              auStack_430._0_8_ = uStack_20;
              auStack_430._12_4_ = piStack_14;
              auStack_420._8_4_ = piStack_8;
              auStack_420._0_8_ = uStack_10;
              auStack_420._12_4_ = piStack_4;
              unnamed_function_7016(param1,&uStack_410,&uStack_438);
              uStack_22c = 10;
              uStack_230 = 0x152e72;
              uStack_468 = CONCAT71(uStack_af,uStack_b0);
              pppuStack_258 = (undefined4 ***)uStack_468;
              iStack_254 = (int)((uint7)uStack_af >> 0x18);
              uStack_250 = (int)uStack_a8;
              uStack_24c = (undefined4)((ulonglong)uStack_a8 >> 0x20);
              uStack_248 = uStack_a0;
              piStack_244 = piStack_9c;
              if (piStack_9c != (int *)0x0) {
                piStack_9c[1] = piStack_9c[1] + 1;
              }
              uStack_240 = (undefined4)uStack_98;
              iStack_23c = (int)uStack_98._4_4_;
              if (uStack_98._4_4_ != (int *)0x0) {
                *(int *)((int)uStack_98._4_4_ + 4) = *(int *)((int)uStack_98._4_4_ + 4) + 1;
              }
              piStack_238 = piStack_90;
              piStack_234 = piStack_8c;
              if (piStack_8c != (int *)0x0) {
                piStack_8c[1] = piStack_8c[1] + 1;
              }
              uStack_440 = 0xa00152e72;
              auStack_460._8_4_ = uStack_a0;
              auStack_460._0_8_ = uStack_a8;
              auStack_460._12_4_ = piStack_9c;
              auStack_450._8_4_ = piStack_90;
              auStack_450._0_8_ = uStack_98;
              auStack_450._12_4_ = piStack_8c;
              unnamed_function_7016(param1,&uStack_440,&uStack_468);
              uStack_25c = 0xd;
              uStack_260 = 0x150205;
              uStack_498 = CONCAT71(uStack_137,uStack_138);
              uStack_280 = uStack_130;
              uStack_278 = uStack_128;
              piStack_274 = piStack_124;
              if (piStack_124 != (int *)0x0) {
                piStack_124[1] = piStack_124[1] + 1;
              }
              uStack_270 = (undefined4)uStack_120;
              iStack_26c = (int)uStack_120._4_4_;
              if (uStack_120._4_4_ != (int *)0x0) {
                *(int *)((int)uStack_120._4_4_ + 4) = *(int *)((int)uStack_120._4_4_ + 4) + 1;
              }
              piStack_268 = piStack_118;
              piStack_264 = piStack_114;
              if (piStack_114 != (int *)0x0) {
                piStack_114[1] = piStack_114[1] + 1;
              }
              uStack_470 = 0xd00150205;
              auStack_490._8_4_ = uStack_128;
              auStack_490._0_8_ = uStack_130;
              auStack_490._12_4_ = piStack_124;
              auStack_480._8_4_ = piStack_118;
              auStack_480._0_8_ = uStack_120;
              auStack_480._12_4_ = piStack_114;
              uStack_288 = uStack_498;
              unnamed_function_7016(param1,&uStack_470,&uStack_498);
              piVar1 = piStack_114;
              if ((piStack_114 != (int *)0x0) &&
                 (iVar2 = piStack_114[1], piStack_114[1] = iVar2 + -1, iVar2 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piStack_114 + 8) * 4))(piStack_114);
                iVar2 = piVar1[2];
                if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
                }
              }
              piVar1 = uStack_120._4_4_;
              if ((uStack_120._4_4_ != (int *)0x0) &&
                 (iVar2 = uStack_120._4_4_[1], uStack_120._4_4_[1] = iVar2 + -1, iVar2 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*uStack_120._4_4_ + 8) * 4))(uStack_120._4_4_);
                iVar2 = piVar1[2];
                if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
                }
              }
              piVar1 = piStack_124;
              if ((piStack_124 != (int *)0x0) &&
                 (iVar2 = piStack_124[1], piStack_124[1] = iVar2 + -1, iVar2 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piStack_124 + 8) * 4))(piStack_124);
                iVar2 = piVar1[2];
                if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
                }
              }
              piVar1 = piStack_8c;
              if ((piStack_8c != (int *)0x0) &&
                 (iVar2 = piStack_8c[1], piStack_8c[1] = iVar2 + -1, iVar2 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piStack_8c + 8) * 4))(piStack_8c);
                iVar2 = piVar1[2];
                if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
                }
              }
              piVar1 = uStack_98._4_4_;
              if ((uStack_98._4_4_ != (int *)0x0) &&
                 (iVar2 = uStack_98._4_4_[1], uStack_98._4_4_[1] = iVar2 + -1, iVar2 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*uStack_98._4_4_ + 8) * 4))(uStack_98._4_4_);
                iVar2 = piVar1[2];
                if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
                }
              }
              piVar1 = piStack_9c;
              if ((piStack_9c != (int *)0x0) &&
                 (iVar2 = piStack_9c[1], piStack_9c[1] = iVar2 + -1, iVar2 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piStack_9c + 8) * 4))(piStack_9c);
                iVar2 = piVar1[2];
                if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
                }
              }
              piVar1 = piStack_4;
              if ((piStack_4 != (int *)0x0) &&
                 (iVar2 = piStack_4[1], piStack_4[1] = iVar2 + -1, iVar2 == 0)) {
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
              return;
            }
          }
        }
      }
    }
  }
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F7611_text_ready   WASM index 7611  Address 0x807b2c0f */

/* WARNING: Removing unreachable block (ram,0x807b3635) */
/* WARNING: Removing unreachable block (ram,0x807b363e) */
/* WARNING: Removing unreachable block (ram,0x807b3650) */
/* WARNING: Removing unreachable block (ram,0x807b364e) */
/* WARNING: Removing unreachable block (ram,0x807b3665) */
/* WARNING: Removing unreachable block (ram,0x807b3672) */
/* WARNING: Removing unreachable block (ram,0x807b3670) */
/* WARNING: Removing unreachable block (ram,0x807b3687) */
/* WARNING: Removing unreachable block (ram,0x807b3694) */
/* WARNING: Removing unreachable block (ram,0x807b3692) */
/* WARNING: Removing unreachable block (ram,0x807b36a9) */
/* WARNING: Removing unreachable block (ram,0x807b36bd) */
/* WARNING: Removing unreachable block (ram,0x807b36ba) */

void unnamed_function_7611(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  bool bVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined4 *****param4;
  ulonglong uVar4;
  undefined8 uVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined1 uVar8;
  char *pcVar9;
  int *piVar10;
  char *pcVar11;
  undefined4 *puVar12;
  uint uVar13;
  int iVar14;
  undefined8 *puVar15;
  int iVar16;
  undefined4 uVar17;
  int iVar18;
  undefined8 *puVar19;
  uint uVar20;
  undefined8 *puVar21;
  undefined8 *puVar22;
  undefined8 *puVar23;
  undefined8 *puVar24;
  uint uVar25;
  int iVar26;
  int iVar27;
  undefined8 uStack_2e0;
  undefined4 uStack_2d8;
  undefined8 uStack_2d0;
  undefined4 uStack_2c8;
  undefined8 uStack_2c4;
  undefined4 uStack_2bc;
  undefined1 (*pauStack_2b8) [16];
  uint uStack_2b4;
  uint uStack_2b0;
  char cStack_2ad;
  undefined8 uStack_2ac;
  undefined2 uStack_2a4;
  short sStack_2a2;
  undefined4 uStack_2a0;
  char cStack_295;
  undefined1 (*pauStack_294) [16];
  longlong lStack_290;
  undefined8 uStack_288;
  undefined1 uStack_280;
  undefined1 uStack_27f;
  char cStack_27d;
  undefined4 uStack_27c;
  char cStack_271;
  undefined8 *puStack_270;
  longlong lStack_26c;
  undefined8 uStack_264;
  undefined8 uStack_258;
  undefined1 auStack_250 [16];
  undefined1 auStack_240 [16];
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
  undefined1 auStack_1c0 [16];
  undefined1 auStack_1b0 [16];
  undefined8 uStack_1a0;
  undefined4 *puStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  int iStack_18c;
  undefined4 *puStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  int iStack_17c;
  undefined4 uStack_174;
  undefined4 uStack_170;
  char *pcStack_16c;
  int *piStack_168;
  undefined4 ****ppppuStack_164;
  int iStack_160;
  char cStack_159;
  undefined1 auStack_158 [16];
  undefined4 uStack_148;
  int *piStack_144;
  undefined4 uStack_140;
  int iStack_13c;
  int *piStack_138;
  int *piStack_134;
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
  undefined1 uStack_a0;
  undefined7 uStack_9f;
  undefined8 uStack_98;
  undefined4 *puStack_90;
  undefined4 *puStack_8c;
  undefined1 auStack_88 [16];
  undefined4 uStack_78;
  undefined4 uStack_74;
  int iStack_70;
  int iStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  int *piStack_5c;
  undefined8 uStack_58;
  int *piStack_50;
  int *piStack_4c;
  undefined1 auStack_48 [8];
  undefined1 auStack_40 [16];
  undefined1 auStack_30 [4];
  undefined1 auStack_2c [20];
  undefined4 auStack_18 [2];
  undefined4 uStack_10;
  int iStack_c;
  char *pcStack_8;
  int *piStack_4;
  
  iVar16 = 0;
  iVar26 = 0;
  if (cRam001ecc64 == '\0') {
    cRam001ecc64 = '\x01';
    _auStack_30 = ZEXT816(0);
    auStack_40 = ZEXT816(0);
    auStack_48[0] = 4;
    puVar12 = (undefined4 *)export::_Znwm(0x18);
    puVar12[5] = 0;
    *puVar12 = 0x1743b8;
    *(undefined1 (*) [16])(puVar12 + 1) = ZEXT816(0);
    uVar8 = uRam00167098;
    uVar7 = uRam00167096;
    uVar6 = uRam0013c8cc;
    uVar5 = uRam0013c8c4;
    auStack_2c._0_4_ = puVar12;
    auStack_30 = (undefined1  [4])(puVar12 + 3);
    if (cRam001ecc58 == '\0') {
      uStack_2bc = CONCAT13(3,(undefined3)uStack_2bc);
      uVar4 = uStack_2c4 >> 0x18;
      uStack_2d0 = uRam0013c8c4;
      uStack_2c8 = CONCAT22(0xa00,uRam0013c8cc);
      uStack_2c4._0_3_ = CONCAT12(uRam00167098,uRam00167096);
      uStack_2c4 = CONCAT53((int5)uVar4,(uint3)uStack_2c4) & 0xffffffff00ffffff;
      pauStack_2b8 = (undefined1 (*) [16])export::_Znwm(0x20);
      pauStack_2b8[1][6] = 0;
      auVar2._14_2_ = uRam0014047c;
      auVar2._0_14_ = auRam0014046e;
      *pauStack_2b8 = auVar2;
      *(ulonglong *)(*pauStack_2b8 + 0xe) = CONCAT62(uRam0014047e,uRam0014047c);
      uStack_2b4 = 0x16;
      uStack_2b0 = -0x7fffffe0;
      cStack_295 = '\x03';
      sStack_2a2 = 0xa00;
      uStack_2ac = uVar5;
      uStack_2a4 = uVar6;
      uStack_2a0 = (uint)CONCAT12(uRam00167094,uRam00167092);
      pauStack_294 = (undefined1 (*) [16])export::_Znwm(0x20);
      pauStack_294[1][3] = 0;
      auVar3[0xf] = (undefined1)uRam00140494;
      auVar3._0_15_ = auRam00140485;
      *pauStack_294 = auVar3;
      *(undefined4 *)(*pauStack_294 + 0xf) = uRam00140494;
      lStack_290 = -0x7fffffdfffffffed;
      cStack_27d = '\t';
      cStack_271 = '\x03';
      uStack_27f = 0;
      uStack_288 = uRam00135c88;
      uStack_280 = uRam00135c90;
      uStack_27c = (uint)CONCAT12(uVar8,uVar7);
      puStack_270 = (undefined8 *)export::_Znwm(0x10);
      *(undefined1 *)((int)puStack_270 + 0xd) = 0;
      *puStack_270 = CONCAT35(uRam00140465,uRam00140460);
      *(ulonglong *)((int)puStack_270 + 5) = CONCAT53(uRam00140468,uRam00140465);
      lStack_26c = -0x7fffffeffffffff3;
      puVar15 = (undefined8 *)export::_Znwm(0x6c);
      uRam001ecc50 = 0x300000000;
      puRam001ecc4c = puVar15;
      if (&uStack_2d0 != &uStack_264) {
        do {
          puVar19 = (undefined8 *)(iVar16 + (int)puVar15);
          puVar21 = (undefined8 *)(iVar16 + (int)&uStack_2d0);
          if (*(char *)((int)&uStack_2c8 + iVar16 + 3) < '\0') {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (puVar19,*(undefined4 *)puVar21,*(undefined4 *)((int)&uStack_2d0 + iVar16 + 4)
                      );
          }
          else {
            *(undefined4 *)(puVar19 + 1) = *(undefined4 *)((int)&uStack_2c8 + iVar16);
            *puVar19 = *puVar21;
          }
          if (*(char *)((int)&uStack_2bc + iVar16 + 3) < '\0') {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      ((undefined8 *)((int)puVar19 + 0xc),*(undefined4 *)((int)&uStack_2c4 + iVar16)
                       ,*(undefined4 *)((int)&uStack_2c4 + iVar16 + 4));
          }
          else {
            *(undefined4 *)((int)puVar19 + 0x14) = *(undefined4 *)((int)&uStack_2bc + iVar16);
            *(undefined8 *)((int)puVar19 + 0xc) = *(undefined8 *)((int)&uStack_2c4 + iVar16);
          }
          if ((&cStack_2ad)[iVar16] < '\0') {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (puVar19 + 3,*(undefined4 *)((int)&pauStack_2b8 + iVar16),
                       *(undefined4 *)((int)&uStack_2b4 + iVar16));
          }
          else {
            *(undefined4 *)(puVar19 + 4) = *(undefined4 *)((int)&stack0xfffffd50 + iVar16);
            puVar19[3] = *(undefined8 *)((int)&pauStack_2b8 + iVar16);
          }
          iVar16 = iVar16 + 0x24;
        } while ((undefined8 *)((int)&uStack_2d0 + iVar16) != &uStack_264);
        puVar15 = (undefined8 *)(iVar16 + (int)puVar15);
      }
      uRam001ecc50 = CONCAT44(uRam001ecc50._4_4_,((int)puVar15 - (int)puRam001ecc4c) / 0x24);
      if (lStack_26c < 0) {
        unnamed_function_14769(puStack_270);
      }
      if (cStack_271 < '\0') {
        unnamed_function_14769(uStack_27c);
      }
      if (cStack_27d < '\0') {
        unnamed_function_14769((undefined4)uStack_288);
      }
      if (lStack_290 < 0) {
        unnamed_function_14769(pauStack_294);
      }
      if (cStack_295 < '\0') {
        unnamed_function_14769(uStack_2a0);
      }
      if (sStack_2a2 < 0) {
        unnamed_function_14769((undefined4)uStack_2ac);
      }
      if ((int)uStack_2b0 < 0) {
        unnamed_function_14769(pauStack_2b8);
      }
      if (uStack_2bc < 0) {
        unnamed_function_14769((uint)uStack_2c4);
      }
      if (uStack_2c8 < 0) {
        unnamed_function_14769((undefined4)uStack_2d0);
      }
      iVar16 = 4;
      do {
        uVar17 = *(undefined4 *)(iVar16 + 0x1c33b0);
        uVar13 = unnamed_function_14745(uVar17);
        if (0x7fffffee < uVar13) {
code_r0x807b3787:
          unnamed_function_209();
          do {
            halt_trap();
          } while( true );
        }
        if (uVar13 < 0xb) {
          uStack_2c8 = CONCAT13((char)uVar13,(undefined3)uStack_2c8);
          puVar15 = &uStack_2d0;
        }
        else {
          puVar15 = (undefined8 *)export::_Znwm((uVar13 & 0x7ffffff0) + 0x10);
          uStack_2c8 = (uVar13 & 0x7ffffff0) + 0x80000010;
          uStack_2d0 = CONCAT44(uVar13,puVar15);
        }
        if (uVar13 != 0) {
          memory_copy(0,0,uVar13,uVar17,puVar15);
        }
        *(undefined1 *)((int)puVar15 + uVar13) = 0;
        uStack_2c4._0_3_ = CONCAT12(uRam00167098,uRam00167096);
        uStack_2bc = CONCAT13(3,(undefined3)uStack_2bc);
        uStack_2c4._0_4_ = (uint)(uint3)uStack_2c4;
        uVar13 = unnamed_function_14745(uVar17);
        if (0x7fffffee < uVar13) goto code_r0x807b3787;
        if (uVar13 < 0xb) {
          uStack_2d8 = CONCAT13((char)uVar13,(undefined3)uStack_2d8);
          puVar15 = &uStack_2e0;
        }
        else {
          puVar15 = (undefined8 *)export::_Znwm((uVar13 & 0x7ffffff0) + 0x10);
          uStack_2d8 = (uVar13 & 0x7ffffff0) + 0x80000010;
          uStack_2e0 = CONCAT44(uVar13,puVar15);
        }
        if (uVar13 != 0) {
          memory_copy(0,0,uVar13,uVar17,puVar15);
        }
        *(undefined1 *)((int)puVar15 + uVar13) = 0;
        iVar27 = (uStack_2d8 & 0x7fffffff) - 1;
        bVar1 = -1 < uStack_2d8._3_1_;
        if (bVar1) {
          iVar27 = 10;
        }
        iVar18 = uStack_2e0._4_4_;
        if (bVar1) {
          iVar18 = (int)uStack_2d8._3_1_;
        }
        if ((uint)(iVar27 - iVar18) < 4) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                    (&uStack_2e0,iVar27,(iVar18 - iVar27) + 4,iVar18,iVar18,0,4,0x140494);
        }
        else {
          puVar15 = (undefined8 *)uStack_2e0;
          if (bVar1) {
            puVar15 = &uStack_2e0;
          }
          *(undefined4 *)((int)puVar15 + iVar18) = 0x6674742e;
          iVar18 = iVar18 + 4;
          if ((int)uStack_2d8 < 0) {
            uStack_2e0 = CONCAT44(iVar18,(undefined8 *)uStack_2e0);
          }
          else {
            uStack_2d8 = CONCAT13((char)iVar18,(undefined3)uStack_2d8) & 0x7fffffff;
          }
          *(undefined1 *)(iVar18 + (int)puVar15) = 0;
        }
        uVar20 = uStack_2d8;
        uVar5 = uStack_2e0;
        uStack_2b0 = uStack_2d8;
        pauStack_2b8 = (undefined1 (*) [16])uStack_2e0;
        uStack_2b4 = (uint)((ulonglong)uStack_2e0 >> 0x20);
        uStack_2e0 = 0;
        uStack_2d8 = 0;
        uVar13 = (uint)uRam001ecc50;
        if ((uint)uRam001ecc50 == uRam001ecc50._4_4_) {
          uVar20 = (uint)uRam001ecc50 + 1;
          if (0x71c71c7 < uVar20) {
            unnamed_function_201();
            do {
              halt_trap();
            } while( true );
          }
          uVar25 = uRam001ecc50._4_4_ << 1;
          if (uRam001ecc50._4_4_ << 1 <= uVar20) {
            uVar25 = uVar20;
          }
          uVar20 = 0x71c71c7;
          if (uRam001ecc50._4_4_ < 0x38e38e3) {
            uVar20 = uVar25;
          }
          if (0x71c71c7 < uVar20) {
            unnamed_function_197();
            do {
              halt_trap();
            } while( true );
          }
          iVar14 = export::_Znwm(uVar20 * 0x24);
          iVar18 = uStack_2bc;
          uVar4 = uStack_2c4;
          iVar27 = uStack_2c8;
          uVar5 = uStack_2d0;
          uStack_2d0 = 0;
          puVar15 = (undefined8 *)(iVar14 + uVar13 * 0x24);
          *puVar15 = uVar5;
          uStack_2c8 = 0;
          *(int *)(puVar15 + 1) = iVar27;
          uStack_2c4 = 0;
          *(ulonglong *)((int)puVar15 + 0xc) = uVar4;
          uStack_2bc = 0;
          *(int *)((int)puVar15 + 0x14) = iVar18;
          puVar15[3] = CONCAT44(uStack_2b4,pauStack_2b8);
          *(uint *)(puVar15 + 4) = uStack_2b0;
          puVar19 = puRam001ecc4c;
          uStack_2b0 = 0;
          pauStack_2b8 = (undefined1 (*) [16])0x0;
          uStack_2b4 = 0;
          puVar21 = (undefined8 *)((int)puVar15 + (uint)uRam001ecc50 * -0x24);
          if ((uint)uRam001ecc50 != 0) {
            iVar27 = (uint)uRam001ecc50 * 0x24;
            puVar22 = (undefined8 *)((int)puRam001ecc4c + iVar27);
            puVar24 = puRam001ecc4c;
            puVar23 = puVar21;
            do {
              *(undefined4 *)(puVar23 + 1) = *(undefined4 *)(puVar24 + 1);
              *puVar23 = *puVar24;
              *puVar24 = 0;
              *(undefined4 *)(puVar24 + 1) = 0;
              *(undefined4 *)((int)puVar23 + 0x14) = *(undefined4 *)((int)puVar24 + 0x14);
              *(undefined8 *)((int)puVar23 + 0xc) = *(undefined8 *)((int)puVar24 + 0xc);
              *(undefined8 *)((int)puVar24 + 0xc) = 0;
              *(undefined4 *)((int)puVar24 + 0x14) = 0;
              *(undefined4 *)(puVar23 + 4) = *(undefined4 *)(puVar24 + 4);
              puVar23[3] = puVar24[3];
              puVar24[3] = 0;
              *(undefined4 *)(puVar24 + 4) = 0;
              puVar23 = (undefined8 *)((int)puVar23 + 0x24);
              puVar24 = (undefined8 *)((int)puVar24 + 0x24);
            } while (puVar24 != puVar22);
            iVar18 = 0;
            do {
              puVar12 = (undefined4 *)(iVar18 + (int)puVar19);
              if (*(char *)((int)puVar12 + 0x23) < '\0') {
                unnamed_function_14769(puVar12[6]);
              }
              if (*(char *)((int)puVar12 + 0x17) < '\0') {
                unnamed_function_14769(puVar12[3]);
              }
              if (*(char *)((int)puVar12 + 0xb) < '\0') {
                unnamed_function_14769(*puVar12);
              }
              iVar18 = iVar18 + 0x24;
            } while (iVar27 != iVar18);
          }
          puVar19 = puRam001ecc4c;
          uRam001ecc50._0_4_ = ((int)puVar15 + (0x24 - (int)puVar21)) / 0x24;
          bVar1 = puRam001ecc4c != (undefined8 *)0x0;
          puRam001ecc4c = puVar21;
          uRam001ecc50._4_4_ = uVar20;
          if (bVar1) {
            unnamed_function_14769(puVar19);
          }
        }
        else {
          puVar15 = (undefined8 *)((int)puRam001ecc4c + (uint)uRam001ecc50 * 0x24);
          *(int *)(puVar15 + 1) = uStack_2c8;
          *puVar15 = uStack_2d0;
          uStack_2d0 = 0;
          uStack_2c8 = 0;
          *(int *)((int)puVar15 + 0x14) = uStack_2bc;
          *(ulonglong *)((int)puVar15 + 0xc) = uStack_2c4;
          uStack_2c4 = 0;
          uStack_2bc = 0;
          *(uint *)(puVar15 + 4) = uVar20;
          puVar15[3] = uVar5;
          pauStack_2b8 = (undefined1 (*) [16])0x0;
          uStack_2b4 = 0;
          uStack_2b0 = 0;
        }
        uRam001ecc50 = CONCAT44(uRam001ecc50._4_4_,
                                ((int)puVar15 + (0x24 - (int)puRam001ecc4c)) / 0x24);
        if ((int)uStack_2b0 < 0) {
          unnamed_function_14769(pauStack_2b8);
        }
        if (uStack_2bc < 0) {
          unnamed_function_14769((uint)uStack_2c4);
        }
        if (uStack_2c8 < 0) {
          unnamed_function_14769((undefined4)uStack_2d0);
        }
        if ((int)uStack_2d8 < 0) {
          unnamed_function_14769((undefined8 *)uStack_2e0);
        }
        iVar16 = iVar16 + 0x10;
      } while (iVar16 != 0x34);
      unnamed_function_14685(0x225d);
      cRam001ecc58 = '\x01';
    }
    puVar15 = puRam001ecc4c;
    if ((uint)uRam001ecc50 != 0) {
      iVar16 = (uint)uRam001ecc50 * 0x24;
      do {
        uStack_58 = 0;
        uStack_68 = 0;
        uStack_64 = 0;
        uStack_60 = 0;
        piStack_5c = (int *)0x0;
        iStack_70 = CONCAT31(iStack_70._1_3_,5);
        piStack_4c = (int *)export::_Znwm(0x18);
        piStack_4c[5] = 0;
        *piStack_4c = 0x174360;
        *(undefined1 (*) [16])(piStack_4c + 1) = ZEXT816(0);
        piStack_50 = piStack_4c + 3;
        uStack_74 = 6;
        uStack_78 = 0x12e990;
        puVar19 = (undefined8 *)((int)puVar15 + iVar26);
        if (*(char *)((int)puVar19 + 0xb) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_b0,*(undefined4 *)puVar19,*(undefined4 *)((int)puVar19 + 4));
        }
        else {
          iStack_a8 = *(int *)(puVar19 + 1);
          uStack_b0 = *puVar19;
        }
        uStack_98 = 0;
        uStack_a0 = 3;
        puStack_8c = (undefined4 *)export::_Znwm(0x18);
        *puStack_8c = 0x174328;
        *(undefined8 *)(puStack_8c + 1) = 0;
        auStack_1b0 = ZEXT816(0);
        puStack_8c[5] = iStack_a8;
        *(undefined8 *)(puStack_8c + 3) = uStack_b0;
        puStack_90 = puStack_8c + 3;
        uStack_b0 = 0;
        iStack_a8 = 0;
        uStack_1a0 = CONCAT44(uStack_74,uStack_78);
        auStack_1c0._8_4_ = puStack_90;
        auStack_1c0._0_8_ = uStack_98;
        auStack_1c0._12_4_ = puStack_8c;
        uStack_1c8 = CONCAT71(uStack_9f,uStack_a0);
        auStack_88 = auStack_1b0;
        unnamed_function_7016(&iStack_70,&uStack_1a0,&uStack_1c8);
        if (iStack_a8 < 0) {
          unnamed_function_14769((undefined4)uStack_b0);
        }
        uStack_b4 = 6;
        uStack_b8 = 0x132d06;
        if (*(char *)((int)puVar19 + 0x17) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_f0,*(undefined4 *)((int)puVar19 + 0xc),*(undefined4 *)(puVar19 + 2));
        }
        else {
          iStack_e8 = *(int *)((int)puVar19 + 0x14);
          uStack_f0 = *(undefined8 *)((int)puVar19 + 0xc);
        }
        uStack_d8 = 0;
        uStack_e0 = 3;
        puStack_cc = (undefined4 *)export::_Znwm(0x18);
        *puStack_cc = 0x174328;
        *(undefined8 *)(puStack_cc + 1) = 0;
        auStack_1e0 = ZEXT816(0);
        puStack_cc[5] = iStack_e8;
        *(undefined8 *)(puStack_cc + 3) = uStack_f0;
        puStack_d0 = puStack_cc + 3;
        uStack_f0 = 0;
        iStack_e8 = 0;
        uStack_1d0 = CONCAT44(uStack_b4,uStack_b8);
        auStack_1f0._8_4_ = puStack_d0;
        auStack_1f0._0_8_ = uStack_d8;
        auStack_1f0._12_4_ = puStack_cc;
        uStack_1f8 = CONCAT71(uStack_df,uStack_e0);
        auStack_c8 = auStack_1e0;
        unnamed_function_7016(&iStack_70,&uStack_1d0,&uStack_1f8);
        if (iStack_e8 < 0) {
          unnamed_function_14769((undefined4)uStack_f0);
        }
        uStack_f4 = 4;
        uStack_f8 = 0x144147;
        if (*(char *)((int)puVar19 + 0x23) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_130,*(undefined4 *)(puVar19 + 3),*(undefined4 *)((int)puVar19 + 0x1c));
        }
        else {
          iStack_128 = *(int *)(puVar19 + 4);
          uStack_130 = puVar19[3];
        }
        uStack_118 = 0;
        uStack_120 = 3;
        puStack_10c = (undefined4 *)export::_Znwm(0x18);
        *puStack_10c = 0x174328;
        *(undefined8 *)(puStack_10c + 1) = 0;
        auStack_210 = ZEXT816(0);
        puStack_10c[5] = iStack_128;
        *(undefined8 *)(puStack_10c + 3) = uStack_130;
        puStack_110 = puStack_10c + 3;
        uStack_130 = 0;
        iStack_128 = 0;
        uStack_200 = CONCAT44(uStack_f4,uStack_f8);
        auStack_220._8_4_ = puStack_110;
        auStack_220._0_8_ = uStack_118;
        auStack_220._12_4_ = puStack_10c;
        uStack_228 = CONCAT71(uStack_11f,uStack_120);
        auStack_108 = auStack_210;
        unnamed_function_7016(&iStack_70,&uStack_200,&uStack_228);
        if (iStack_128 < 0) {
          unnamed_function_14769((undefined4)uStack_130);
        }
        auStack_250._4_4_ = iStack_6c;
        auStack_250._0_4_ = iStack_70;
        auStack_250._8_4_ = uStack_68;
        auStack_250._12_4_ = uStack_64;
        uStack_148 = uStack_60;
        piStack_144 = piStack_5c;
        if (piStack_5c != (int *)0x0) {
          piStack_5c[1] = piStack_5c[1] + 1;
        }
        uStack_140 = (undefined4)uStack_58;
        iStack_13c = (int)uStack_58._4_4_;
        if (uStack_58._4_4_ != (int *)0x0) {
          *(int *)((int)uStack_58._4_4_ + 4) = *(int *)((int)uStack_58._4_4_ + 4) + 1;
        }
        piStack_138 = piStack_50;
        piStack_134 = piStack_4c;
        if (piStack_4c != (int *)0x0) {
          piStack_4c[1] = piStack_4c[1] + 1;
        }
        uStack_230 = CONCAT44(piStack_4c,piStack_50);
        auStack_240._4_4_ = piStack_5c;
        auStack_240._0_4_ = uStack_60;
        auStack_240._8_4_ = (undefined4)uStack_58;
        auStack_240._12_4_ = uStack_58._4_4_;
        auStack_158 = auStack_250;
        unnamed_function_7013(auStack_48,auStack_250);
        piVar10 = piStack_4c;
        if ((piStack_4c != (int *)0x0) &&
           (iVar27 = piStack_4c[1], piStack_4c[1] = iVar27 + -1, iVar27 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
          iVar27 = piVar10[2];
          if ((iVar27 == 0) || (piVar10[2] = iVar27 + -1, iVar27 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
          }
        }
        piVar10 = uStack_58._4_4_;
        if ((uStack_58._4_4_ != (int *)0x0) &&
           (iVar27 = uStack_58._4_4_[1], uStack_58._4_4_[1] = iVar27 + -1, iVar27 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_58._4_4_ + 8) * 4))(uStack_58._4_4_);
          iVar27 = piVar10[2];
          if ((iVar27 == 0) || (piVar10[2] = iVar27 + -1, iVar27 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
          }
        }
        piVar10 = piStack_5c;
        if ((piStack_5c != (int *)0x0) &&
           (iVar27 = piStack_5c[1], piStack_5c[1] = iVar27 + -1, iVar27 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(piStack_5c);
          iVar27 = piVar10[2];
          if ((iVar27 == 0) || (piVar10[2] = iVar27 + -1, iVar27 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
          }
        }
        iVar26 = iVar26 + 0x24;
      } while (iVar16 != iVar26);
    }
    unnamed_function_7024(&ppppuStack_164,auStack_48);
    piVar10 = piRam001ecc60;
    if (piRam001ecc60 != (int *)0x0) {
      piRam001ecc60[1] = piRam001ecc60[1] + 1;
    }
    pcVar9 = pcRam001ecc5c;
    uStack_170 = 5;
    uStack_174 = 0x13430f;
    uStack_258 = 0x50013430f;
    param4 = (undefined4 *****)ppppuStack_164;
    if (-1 < cStack_159) {
      iStack_160 = (int)cStack_159;
      param4 = &ppppuStack_164;
    }
    unnamed_function_7004(&pcStack_16c,6,&uStack_258,param4,iStack_160);
    if (piVar10 != (int *)0x0) {
      piVar10[1] = piVar10[1] + 1;
    }
    iStack_17c = 0x1c33e0;
    uStack_180 = 0x225e;
    puStack_188 = (undefined4 *)export::_Znwm(8);
    pcVar11 = pcStack_16c;
    puStack_188[1] = piVar10;
    *puStack_188 = pcVar9;
    if (*pcStack_16c == '\x01') {
      if (pcStack_16c[1] == '\0') {
        unnamed_function_7582(&puStack_188,pcStack_16c + 4);
      }
    }
    else {
      if (*(int *)(pcStack_16c + 0x1c) == *(int *)(pcStack_16c + 0x20)) {
        puVar15 = (undefined8 *)unnamed_function_180(pcStack_16c + 0x18,&puStack_188);
      }
      else {
        puVar15 = (undefined8 *)(*(int *)(pcStack_16c + 0x18) + *(int *)(pcStack_16c + 0x1c) * 0x10)
        ;
        *puVar15 = CONCAT44(uStack_184,puStack_188);
        *(undefined4 *)(puVar15 + 1) = uStack_180;
        *(int *)((int)puVar15 + 0xc) = iStack_17c;
        if (*(int *)(iStack_17c + 4) != 0) {
          uStack_180 = 0;
          iStack_17c = 0x1743cc;
        }
        puVar15 = puVar15 + 2;
      }
      *(int *)(pcVar11 + 0x1c) = (int)puVar15 - *(int *)(pcVar11 + 0x18) >> 4;
    }
    if (piVar10 != (int *)0x0) {
      piVar10[1] = piVar10[1] + 1;
    }
    iStack_18c = 0x1c33f0;
    uStack_190 = 0x225f;
    puStack_198 = (undefined4 *)export::_Znwm(8);
    puStack_198[1] = piVar10;
    *puStack_198 = pcVar9;
    if (*pcStack_16c == '\x01') {
      if (pcStack_16c[1] == '\x01') {
        uStack_68 = 0;
        iStack_70 = 0;
        iStack_6c = 0;
        unnamed_function_738(puStack_198,&iStack_70);
        iVar16 = iStack_70;
        if (iStack_70 != 0) {
          if (iStack_6c != 0) {
            iVar26 = iStack_6c * 0xc;
            do {
              iVar27 = iVar26 + iVar16;
              if (*(char *)(iVar27 + -1) < '\0') {
                unnamed_function_14769(*(undefined4 *)(iVar27 + -0xc));
              }
              iVar26 = iVar26 + -0xc;
            } while (iVar26 != 0);
          }
          iStack_6c = (iVar16 - iStack_70) / 0xc;
          unnamed_function_14769(iStack_70);
        }
      }
    }
    else {
      if (*(int *)(pcStack_16c + 0x28) == *(int *)(pcStack_16c + 0x2c)) {
        puVar15 = (undefined8 *)unnamed_function_180(pcStack_16c + 0x24,&puStack_198);
      }
      else {
        puVar15 = (undefined8 *)(*(int *)(pcStack_16c + 0x24) + *(int *)(pcStack_16c + 0x28) * 0x10)
        ;
        *puVar15 = CONCAT44(uStack_194,puStack_198);
        *(undefined4 *)(puVar15 + 1) = uStack_190;
        *(int *)((int)puVar15 + 0xc) = iStack_18c;
        if (*(int *)(iStack_18c + 4) != 0) {
          uStack_190 = 0;
          iStack_18c = 0x1743cc;
        }
        puVar15 = puVar15 + 2;
      }
      *(int *)(pcStack_16c + 0x28) = (int)puVar15 - *(int *)(pcStack_16c + 0x24) >> 4;
    }
    if (*(uint *)(iStack_18c + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_18c + 4) * 4))(puStack_198);
    }
    if (*(uint *)(iStack_17c + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_17c + 4) * 4))(puStack_188);
    }
    if ((piStack_168 != (int *)0x0) &&
       (iVar16 = piStack_168[1], piStack_168[1] = iVar16 + -1, iVar16 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_168 + 8) * 4))(piStack_168);
      iVar16 = piStack_168[2];
      if ((iVar16 == 0) || (piStack_168[2] = iVar16 + -1, iVar16 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_168 + 0x10) * 4))(piStack_168);
      }
    }
    pcStack_8 = pcRam001ecc5c;
    piStack_4 = piRam001ecc60;
    if (piRam001ecc60 != (int *)0x0) {
      piRam001ecc60[1] = piRam001ecc60[1] + 1;
    }
    if ((piVar10 != (int *)0x0) && (iVar16 = piVar10[1], piVar10[1] = iVar16 + -1, iVar16 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
      iVar16 = piVar10[2];
      if ((iVar16 == 0) || (piVar10[2] = iVar16 + -1, iVar16 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    if (cStack_159 < '\0') {
      unnamed_function_14769(ppppuStack_164);
    }
    uVar17 = auStack_2c._8_4_;
    if (((int *)auStack_2c._8_4_ != (int *)0x0) &&
       (iVar16 = *(int *)(auStack_2c._8_4_ + 4), *(int *)(auStack_2c._8_4_ + 4) = iVar16 + -1,
       iVar16 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_2c._8_4_ + 8) * 4))(auStack_2c._8_4_);
      iVar16 = *(int *)(uVar17 + 8);
      if ((iVar16 == 0) || (*(int *)(uVar17 + 8) = iVar16 + -1, iVar16 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar17 + 0x10) * 4))(uVar17);
      }
    }
    uVar17 = auStack_2c._0_4_;
    if (((int *)auStack_2c._0_4_ != (int *)0x0) &&
       (iVar16 = *(int *)(auStack_2c._0_4_ + 4), *(int *)(auStack_2c._0_4_ + 4) = iVar16 + -1,
       iVar16 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_2c._0_4_ + 8) * 4))(auStack_2c._0_4_);
      iVar16 = *(int *)(uVar17 + 8);
      if ((iVar16 == 0) || (*(int *)(uVar17 + 8) = iVar16 + -1, iVar16 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar17 + 0x10) * 4))(uVar17);
      }
    }
    uVar17 = auStack_40._12_4_;
    if (((int *)auStack_40._12_4_ != (int *)0x0) &&
       (iVar16 = *(int *)(auStack_40._12_4_ + 4), *(int *)(auStack_40._12_4_ + 4) = iVar16 + -1,
       iVar16 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_40._12_4_ + 8) * 4))(auStack_40._12_4_);
      iVar16 = *(int *)(uVar17 + 8);
      if ((iVar16 == 0) || (*(int *)(uVar17 + 8) = iVar16 + -1, iVar16 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar17 + 0x10) * 4))(uVar17);
      }
    }
  }
  else {
    pcStack_8 = pcRam001ecc5c;
    piStack_4 = piRam001ecc60;
    if (piRam001ecc60 != (int *)0x0) {
      piRam001ecc60[1] = piRam001ecc60[1] + 1;
    }
  }
  pcVar9 = pcStack_8;
  iStack_c = 0x1c3518;
  uStack_10 = 0x227a;
  if (*pcStack_8 == '\x01') {
    if (pcStack_8[1] == '\0') {
      unnamed_function_7623(pcStack_8 + 4);
    }
  }
  else {
    if (*(int *)(pcStack_8 + 0x20) == *(int *)(pcStack_8 + 0x24)) {
      iVar16 = unnamed_function_180(pcStack_8 + 0x1c,auStack_18);
    }
    else {
      iVar16 = *(int *)(pcStack_8 + 0x1c) + *(int *)(pcStack_8 + 0x20) * 0x10;
      *(undefined4 *)(iVar16 + 0xc) = 0x1c3518;
      *(undefined4 *)(iVar16 + 8) = 0x227a;
      iVar16 = iVar16 + 0x10;
    }
    *(int *)(pcVar9 + 0x20) = iVar16 - *(int *)(pcVar9 + 0x1c) >> 4;
  }
  if (*(uint *)(iStack_c + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_c + 4) * 4))(auStack_18[0]);
  }
  piVar10 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar16 = piStack_4[1], piStack_4[1] = iVar16 + -1, iVar16 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar16 = piVar10[2];
    if ((iVar16 == 0) || (piVar10[2] = iVar16 + -1, iVar16 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  *(undefined8 *)(param1 + 0x10) = 0;
  *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F7612_text_measure   WASM index 7612  Address 0x807b43f8 */

void unnamed_function_7612(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  char cVar1;
  undefined4 *puVar2;
  char *pcVar3;
  uint uVar4;
  undefined4 ****ppppuVar5;
  undefined4 uVar6;
  double *pdVar7;
  ulonglong *puVar8;
  double dVar9;
  int iVar10;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined4 *puStack_6c;
  int iStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined8 *puStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 ***pppuStack_24;
  uint uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  dVar9 = 0.0;
  uStack_14 = 4;
  uStack_18 = 0x131a8f;
  uStack_48 = 0x400131a8f;
  pcVar3 = (char *)unnamed_function_7014(param3,&uStack_48);
  uVar6 = uRam001c33a8;
  uVar4 = unnamed_function_14745(uRam001c33a8);
  if (uVar4 < 0x7fffffef) {
    if (uVar4 < 0xb) {
      uStack_1c = CONCAT13((char)uVar4,(undefined3)uStack_1c);
      ppppuVar5 = &pppuStack_24;
    }
    else {
      ppppuVar5 = (undefined4 ****)export::_Znwm((uVar4 & 0x7ffffff0) + 0x10);
      uStack_1c = (uVar4 & 0x7ffffff0) + 0x80000010;
      uStack_20 = uVar4;
      pppuStack_24 = ppppuVar5;
    }
    if (uVar4 != 0) {
      memory_copy(0,0,uVar4,uVar6,ppppuVar5);
    }
    *(undefined1 *)(uVar4 + (int)ppppuVar5) = 0;
    ppppuVar5 = *(undefined4 *****)(pcVar3 + 0x10);
    if (*pcVar3 != '\x03') {
      ppppuVar5 = &pppuStack_24;
    }
    if (*(char *)((int)ppppuVar5 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_10,*ppppuVar5,ppppuVar5[1]);
    }
    else {
      uStack_8 = ppppuVar5[2];
      uStack_10 = *(ulonglong *)ppppuVar5;
    }
    uStack_28 = 6;
    uStack_2c = 0x132d06;
    uStack_50 = 0x600132d06;
    pcVar3 = (char *)unnamed_function_7014(param3,&uStack_50);
    uVar6 = 400;
    if ((byte)(*pcVar3 - 1U) < 2) {
      uVar6 = (int)(longlong)*(double *)(pcVar3 + 8);
    }
    uVar6 = unnamed_function_7604(&uStack_10,uVar6);
    if ((int)uStack_8 < 0) {
      unnamed_function_14769((undefined8 *)uStack_10);
    }
    if (uStack_1c < 0) {
      unnamed_function_14769(pppuStack_24);
    }
    uStack_38 = 4;
    uStack_3c = 0x130738;
    uStack_58 = 0x400130738;
    pcVar3 = (char *)unnamed_function_7014(param3,&uStack_58);
    cVar1 = *pcVar3;
    if (cVar1 == '\0') {
      uStack_10 = uStack_10 & 0xffffffffffffff00;
      uStack_8 = (undefined4 ***)((uint)uStack_8 & 0xffffff);
    }
    else if (((cVar1 == '\x01') || (cVar1 == '\x02')) || (cVar1 != '\x03')) {
      unnamed_function_7024(&uStack_10,pcVar3);
    }
    else {
      puVar8 = (ulonglong *)0x1c0b90;
      if (*pcVar3 == '\x03') {
        puVar8 = *(ulonglong **)(pcVar3 + 0x10);
      }
      if (*(char *)((int)puVar8 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_10,(int)*puVar8,*(undefined4 *)((int)puVar8 + 4));
      }
      else {
        uStack_8 = *(undefined4 ****)(puVar8 + 1);
        uStack_10 = *puVar8;
      }
    }
    iVar10 = (int)uStack_8._3_1_;
    iStack_30 = uStack_10._4_4_;
    if (-1 < iVar10) {
      iStack_30 = iVar10;
    }
    puStack_34 = (undefined8 *)uStack_10;
    if (-1 < iVar10) {
      puStack_34 = &uStack_10;
    }
    uStack_80 = CONCAT44(iStack_30,puStack_34);
    uStack_78 = uStack_80;
    uStack_60 = uStack_80;
    unnamed_function_7598(&puStack_6c,&uStack_80);
    if (iStack_68 != 0) {
      iVar10 = iStack_68 << 2;
      puVar2 = puStack_6c;
      do {
        pdVar7 = (double *)unnamed_function_7603(uVar6,*puVar2);
        dVar9 = dVar9 + *pdVar7;
        puVar2 = puVar2 + 1;
        iVar10 = iVar10 + -4;
      } while (iVar10 != 0);
    }
    if (puStack_6c != (undefined4 *)0x0) {
      iStack_68 = 0;
      unnamed_function_14769(puStack_6c);
    }
    *(undefined8 *)(param1 + 0x10) = 0;
    *(double *)(param1 + 8) = dVar9;
    *param1 = 2;
    *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
    if ((int)uStack_8 < 0) {
      unnamed_function_14769((undefined8 *)uStack_10);
    }
    return;
  }
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F7613_text_label_create   WASM index 7613  Address 0x807b472c */

void unnamed_function_7613(undefined4 param1,undefined4 param2,undefined4 param3)

{
  char cVar1;
  char *param2_00;
  undefined4 param3_00;
  ulonglong *puVar2;
  int *piVar3;
  int iVar4;
  undefined8 uStack_a8;
  double dStack_a0;
  undefined8 uStack_98;
  undefined1 auStack_90 [16];
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined1 uStack_68;
  undefined7 uStack_67;
  double dStack_60;
  undefined8 uStack_58;
  undefined1 auStack_50 [16];
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  ulonglong uStack_28;
  uint uStack_20;
  undefined4 uStack_18;
  int *piStack_14;
  uint auStack_10 [2];
  uint *puStack_8;
  undefined4 uStack_4;
  
  uStack_2c = 4;
  uStack_30 = 0x130738;
  uStack_70 = 0x400130738;
  param2_00 = (char *)unnamed_function_7014(param3,&uStack_70);
  cVar1 = *param2_00;
  if (cVar1 == '\0') {
    uStack_28 = uStack_28 & 0xffffffffffffff00;
    uStack_20 = uStack_20 & 0xffffff;
  }
  else if (((cVar1 == '\x01') || (cVar1 == '\x02')) || (cVar1 != '\x03')) {
    unnamed_function_7024(&uStack_28,param2_00);
  }
  else {
    puVar2 = (ulonglong *)0x1c0b90;
    if (*param2_00 == '\x03') {
      puVar2 = *(ulonglong **)(param2_00 + 0x10);
    }
    if (*(char *)((int)puVar2 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_28,(int)*puVar2,*(undefined4 *)((int)puVar2 + 4));
    }
    else {
      uStack_20 = (uint)puVar2[1];
      uStack_28 = *puVar2;
    }
  }
  uStack_34 = 4;
  uStack_38 = 0x1341e5;
  uStack_78 = 0x4001341e5;
  param3_00 = unnamed_function_7014(param3,&uStack_78);
  unnamed_function_7585(&uStack_18,&uStack_28,param3_00);
  if ((int)uStack_20 < 0) {
    unnamed_function_14769((int)uStack_28);
  }
  unnamed_function_7624(param1,uStack_18);
  uStack_3c = 2;
  uStack_40 = 0x146670;
  auStack_10[0] = uRam001de13c;
  puStack_8 = auStack_10;
  uStack_4 = 0x1ecc80;
  uRam001de13c = uRam001de13c + 1;
  unnamed_function_516(&uStack_28,&uStack_4,puStack_8,&puStack_8);
  if (piStack_14 != (int *)0x0) {
    piStack_14[1] = piStack_14[1] + 1;
  }
  *(undefined4 *)((int)uStack_28 + 0xc) = uStack_18;
  piVar3 = *(int **)((int)uStack_28 + 0x10);
  *(int **)((int)uStack_28 + 0x10) = piStack_14;
  if ((piVar3 != (int *)0x0) && (iVar4 = piVar3[1], piVar3[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
    iVar4 = piVar3[2];
    if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  uStack_68 = 2;
  uStack_58 = 0;
  auStack_50 = ZEXT816(0);
  uStack_80 = CONCAT44(uStack_3c,uStack_40);
  uStack_98 = 0;
  auStack_90 = ZEXT816(0);
  dStack_a0 = (double)auStack_10[0];
  uStack_a8 = CONCAT71(uStack_67,2);
  dStack_60 = dStack_a0;
  unnamed_function_7016(param1,&uStack_80,&uStack_a8);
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



/* F7614_text_label_setText   WASM index 7614  Address 0x807b4a08 */

void unnamed_function_7614(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  char cVar1;
  char *pcVar2;
  int *piVar3;
  int *piVar4;
  ulonglong *puVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  ulonglong uStack_18;
  uint uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  piVar4 = (int *)0x0;
  uStack_8 = 0x146670;
  uStack_4 = 2;
  uStack_28 = 0x200146670;
  pcVar2 = (char *)unnamed_function_7014(param3,&uStack_28);
  if ((uRam001ecc84 != 0) && (iRam001ecc8c != 0)) {
    uVar6 = (uint)(longlong)*(double *)(pcVar2 + 8);
    if (1 < (byte)(*pcVar2 - 1U)) {
      uVar6 = 0;
    }
    uVar7 = uVar6 & uRam001ecc84 - 1;
    uVar10 = popcnt(uRam001ecc84);
    if ((1 < uVar10) && (uVar7 = uVar6, uRam001ecc84 <= uVar6)) {
      uVar7 = uVar6 % uRam001ecc84;
    }
    piVar3 = *(int **)(iRam001ecc80 + uVar7 * 4);
    if ((piVar3 != (int *)0x0) && (piVar3 = (int *)*piVar3, piVar3 != (int *)0x0)) {
      do {
        uVar8 = piVar3[1];
        if (uVar6 == uVar8) {
          if (piVar3[2] == uVar6) {
            iVar9 = piVar3[3];
            piVar4 = (int *)piVar3[4];
            if (piVar4 != (int *)0x0) {
              piVar4[1] = piVar4[1] + 1;
            }
            if (iVar9 != 0) {
              uStack_1c = 4;
              uStack_20 = 0x130738;
              uStack_30 = 0x400130738;
              pcVar2 = (char *)unnamed_function_7014(param3,&uStack_30);
              cVar1 = *pcVar2;
              if (cVar1 == '\0') {
                uStack_18 = uStack_18 & 0xffffffffffffff00;
                uStack_10 = uStack_10 & 0xffffff;
              }
              else if (((cVar1 == '\x01') || (cVar1 == '\x02')) || (cVar1 != '\x03')) {
                unnamed_function_7024(&uStack_18,pcVar2);
              }
              else {
                puVar5 = (ulonglong *)0x1c0b90;
                if (*pcVar2 == '\x03') {
                  puVar5 = *(ulonglong **)(pcVar2 + 0x10);
                }
                if (*(char *)((int)puVar5 + 0xb) < '\0') {
                  export::
                  _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                            (&uStack_18,(int)*puVar5,*(undefined4 *)((int)puVar5 + 4));
                }
                else {
                  uStack_10 = (uint)puVar5[1];
                  uStack_18 = *puVar5;
                }
              }
              unnamed_function_7588(iVar9,&uStack_18);
              if ((int)uStack_10 < 0) {
                unnamed_function_14769((undefined4)uStack_18);
              }
              unnamed_function_7624(param1,iVar9);
              goto code_r0x807b4c40;
            }
            break;
          }
        }
        else {
          if (uVar10 < 2) {
            uVar8 = uVar8 & uRam001ecc84 - 1;
          }
          else if (uRam001ecc84 <= uVar8) {
            uVar8 = uVar8 % uRam001ecc84;
          }
          if (uVar8 != uVar7) break;
        }
        piVar3 = (int *)*piVar3;
      } while (piVar3 != (int *)0x0);
    }
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
code_r0x807b4c40:
  if ((piVar4 != (int *)0x0) && (iVar9 = piVar4[1], piVar4[1] = iVar9 + -1, iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
    iVar9 = piVar4[2];
    if ((iVar9 == 0) || (piVar4[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
    }
  }
  return;
}



/* F7615_text_label_setColor   WASM index 7615  Address 0x807b4c98 */

void unnamed_function_7615(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  char *pcVar1;
  undefined4 param2_00;
  int *piVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined1 auStack_20 [24];
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_8 = 0x146670;
  uStack_4 = 2;
  uStack_48 = 0x200146670;
  pcVar1 = (char *)unnamed_function_7014(param3,&uStack_48);
  if ((uRam001ecc84 != 0) && (iRam001ecc8c != 0)) {
    uVar4 = (uint)(longlong)*(double *)(pcVar1 + 8);
    if (1 < (byte)(*pcVar1 - 1U)) {
      uVar4 = 0;
    }
    uVar5 = uVar4 & uRam001ecc84 - 1;
    uVar7 = popcnt(uRam001ecc84);
    if ((1 < uVar7) && (uVar5 = uVar4, uRam001ecc84 <= uVar4)) {
      uVar5 = uVar4 % uRam001ecc84;
    }
    piVar2 = *(int **)(iRam001ecc80 + uVar5 * 4);
    if ((piVar2 != (int *)0x0) && (piVar2 = (int *)*piVar2, piVar2 != (int *)0x0)) {
      do {
        uVar6 = piVar2[1];
        if (uVar4 == uVar6) {
          if (piVar2[2] == uVar4) {
            iVar3 = piVar2[3];
            piVar2 = (int *)piVar2[4];
            if (piVar2 != (int *)0x0) {
              piVar2[1] = piVar2[1] + 1;
            }
            if (iVar3 != 0) {
              uStack_24 = 5;
              uStack_28 = 0x137288;
              uStack_50 = 0x500137288;
              param2_00 = unnamed_function_7014(param3,&uStack_50);
              uStack_30 = 0x3ff0000000000000;
              uStack_38 = 0x3ff0000000000000;
              uStack_40 = 0x3ff0000000000000;
              unnamed_function_7584(auStack_20,param2_00,&uStack_40);
              unnamed_function_7589(iVar3,auStack_20);
            }
            *(undefined8 *)(param1 + 0x10) = 0;
            *param1 = 1;
            *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
            uVar4 = 0x3ff00000;
            if (iVar3 == 0) {
              uVar4 = 0;
            }
            *(ulonglong *)(param1 + 8) = (ulonglong)uVar4 << 0x20;
            if (piVar2 == (int *)0x0) {
              return;
            }
            iVar3 = piVar2[1];
            piVar2[1] = iVar3 + -1;
            if (iVar3 != 0) {
              return;
            }
            (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
            iVar3 = piVar2[2];
            if ((iVar3 != 0) && (piVar2[2] = iVar3 + -1, iVar3 != 0)) {
              return;
            }
            (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
            return;
          }
        }
        else {
          if (uVar7 < 2) {
            uVar6 = uVar6 & uRam001ecc84 - 1;
          }
          else if (uRam001ecc84 <= uVar6) {
            uVar6 = uVar6 % uRam001ecc84;
          }
          if (uVar6 != uVar5) break;
        }
        piVar2 = (int *)*piVar2;
      } while (piVar2 != (int *)0x0);
    }
  }
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F7616_text_label_setColorRGB   WASM index 7616  Address 0x807b4f08 */

void unnamed_function_7616(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  char cVar1;
  char *pcVar2;
  int *piVar3;
  int iVar4;
  undefined8 uVar5;
  double param3_00;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  uint uVar11;
  double param4;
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
  
  uStack_8 = 0x146670;
  uStack_4 = 2;
  uStack_28 = 0x200146670;
  pcVar2 = (char *)unnamed_function_7014(param3,&uStack_28);
  if ((uRam001ecc84 != 0) && (iRam001ecc8c != 0)) {
    uVar6 = (uint)(longlong)*(double *)(pcVar2 + 8);
    if (1 < (byte)(*pcVar2 - 1U)) {
      uVar6 = 0;
    }
    uVar7 = uVar6 & uRam001ecc84 - 1;
    uVar11 = popcnt(uRam001ecc84);
    if ((1 < uVar11) && (uVar7 = uVar6, uRam001ecc84 <= uVar6)) {
      uVar7 = uVar6 % uRam001ecc84;
    }
    piVar3 = *(int **)(iRam001ecc80 + uVar7 * 4);
    if ((piVar3 != (int *)0x0) && (piVar3 = (int *)*piVar3, piVar3 != (int *)0x0)) {
      do {
        uVar8 = piVar3[1];
        if (uVar6 == uVar8) {
          if (piVar3[2] == uVar6) {
            iVar4 = piVar3[3];
            piVar3 = (int *)piVar3[4];
            if (piVar3 != (int *)0x0) {
              piVar3[1] = piVar3[1] + 1;
            }
            if (iVar4 != 0) {
              uStack_c = 1;
              uStack_10 = 0x13848a;
              uStack_30 = 0x10013848a;
              pcVar2 = (char *)unnamed_function_7014(param3,&uStack_30);
              uStack_14 = 1;
              uStack_18 = 0x14045a;
              uVar5 = *(undefined8 *)(pcVar2 + 8);
              cVar1 = *pcVar2;
              uStack_38 = 0x10014045a;
              pcVar2 = (char *)unnamed_function_7014(param3,&uStack_38);
              uStack_1c = 1;
              uStack_20 = 0x148168;
              param3_00 = *(double *)(pcVar2 + 8);
              uStack_40 = 0x100148168;
              uVar9 = (undefined4)uVar5;
              uVar10 = (undefined4)((ulonglong)uVar5 >> 0x20);
              if (1 < (byte)(cVar1 - 1U)) {
                uVar9 = 0;
                uVar10 = 0;
              }
              if (1 < (byte)(*pcVar2 - 1U)) {
                param3_00 = 0.0;
              }
              pcVar2 = (char *)unnamed_function_7014(param3,&uStack_40);
              param4 = *(double *)(pcVar2 + 8);
              if (1 < (byte)(*pcVar2 - 1U)) {
                param4 = 0.0;
              }
              unnamed_function_7590(iVar4,(double)CONCAT44(uVar10,uVar9),param3_00,param4);
            }
            *(undefined8 *)(param1 + 0x10) = 0;
            *param1 = 1;
            *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
            uVar6 = 0x3ff00000;
            if (iVar4 == 0) {
              uVar6 = 0;
            }
            *(ulonglong *)(param1 + 8) = (ulonglong)uVar6 << 0x20;
            if (piVar3 == (int *)0x0) {
              return;
            }
            iVar4 = piVar3[1];
            piVar3[1] = iVar4 + -1;
            if (iVar4 != 0) {
              return;
            }
            (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
            iVar4 = piVar3[2];
            if ((iVar4 != 0) && (piVar3[2] = iVar4 + -1, iVar4 != 0)) {
              return;
            }
            (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
            return;
          }
        }
        else {
          if (uVar11 < 2) {
            uVar8 = uVar8 & uRam001ecc84 - 1;
          }
          else if (uRam001ecc84 <= uVar8) {
            uVar8 = uVar8 % uRam001ecc84;
          }
          if (uVar8 != uVar7) break;
        }
        piVar3 = (int *)*piVar3;
      } while (piVar3 != (int *)0x0);
    }
  }
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F7617_text_label_setOpacity   WASM index 7617  Address 0x807b51ee */

void unnamed_function_7617(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  char *pcVar1;
  int *piVar2;
  int iVar3;
  byte *pbVar4;
  double dVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  undefined8 uStack_40;
  undefined1 uStack_38;
  char cStack_35;
  undefined8 *puStack_2c;
  int aiStack_28 [2];
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_8 = 0x146670;
  uStack_4 = 2;
  uStack_18 = 0x200146670;
  pcVar1 = (char *)unnamed_function_7014(param3,&uStack_18);
  if ((uRam001ecc84 != 0) && (iRam001ecc8c != 0)) {
    uVar6 = (uint)(longlong)*(double *)(pcVar1 + 8);
    if (1 < (byte)(*pcVar1 - 1U)) {
      uVar6 = 0;
    }
    uVar7 = uVar6 & uRam001ecc84 - 1;
    uVar9 = popcnt(uRam001ecc84);
    if ((1 < uVar9) && (uVar7 = uVar6, uRam001ecc84 <= uVar6)) {
      uVar7 = uVar6 % uRam001ecc84;
    }
    piVar2 = *(int **)(iRam001ecc80 + uVar7 * 4);
    if ((piVar2 != (int *)0x0) && (piVar2 = (int *)*piVar2, piVar2 != (int *)0x0)) {
      do {
        uVar8 = piVar2[1];
        if (uVar6 == uVar8) {
          if (piVar2[2] == uVar6) {
            iVar3 = piVar2[3];
            piVar2 = (int *)piVar2[4];
            if (piVar2 != (int *)0x0) {
              piVar2[1] = piVar2[1] + 1;
            }
            if (iVar3 != 0) {
              uStack_c = 1;
              uStack_10 = 0x1305f1;
              uStack_20 = 0x1001305f1;
              pcVar1 = (char *)unnamed_function_7014(param3,&uStack_20);
              dVar5 = *(double *)(pcVar1 + 8);
              if (1 < (byte)(*pcVar1 - 1U)) {
                dVar5 = 0.0;
              }
              puStack_2c = &uStack_40;
              uStack_38 = 0;
              uStack_40 = 0x7974696361704f75;
              cStack_35 = '\b';
              unnamed_function_945(aiStack_28,iVar3 + 0x478,&puStack_2c);
              pbVar4 = *(byte **)(aiStack_28[0] + 0x1c);
              *(double *)(pbVar4 + 8) = dVar5;
              if ((*pbVar4 & 0xfe) == 2) {
                *(int *)(pbVar4 + 0x88) = (int)dVar5;
              }
              if (cStack_35 < '\0') {
                unnamed_function_14769((undefined4)uStack_40);
              }
            }
            *(undefined8 *)(param1 + 0x10) = 0;
            *param1 = 1;
            *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
            uVar6 = 0x3ff00000;
            if (iVar3 == 0) {
              uVar6 = 0;
            }
            *(ulonglong *)(param1 + 8) = (ulonglong)uVar6 << 0x20;
            if (piVar2 == (int *)0x0) {
              return;
            }
            iVar3 = piVar2[1];
            piVar2[1] = iVar3 + -1;
            if (iVar3 != 0) {
              return;
            }
            (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
            iVar3 = piVar2[2];
            if ((iVar3 != 0) && (piVar2[2] = iVar3 + -1, iVar3 != 0)) {
              return;
            }
            (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
            return;
          }
        }
        else {
          if (uVar9 < 2) {
            uVar8 = uVar8 & uRam001ecc84 - 1;
          }
          else if (uRam001ecc84 <= uVar8) {
            uVar8 = uVar8 % uRam001ecc84;
          }
          if (uVar8 != uVar7) break;
        }
        piVar2 = (int *)*piVar2;
      } while (piVar2 != (int *)0x0);
    }
  }
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F7618_text_label_glyphs   WASM index 7618  Address 0x807b54c0 */

void unnamed_function_7618(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  int *piVar1;
  char *pcVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  piVar1 = (int *)0x0;
  uStack_8 = 0x146670;
  uStack_4 = 2;
  uStack_10 = 0x200146670;
  pcVar2 = (char *)unnamed_function_7014(param3,&uStack_10);
  if ((uRam001ecc84 != 0) && (iRam001ecc8c != 0)) {
    uVar4 = (uint)(longlong)*(double *)(pcVar2 + 8);
    if (1 < (byte)(*pcVar2 - 1U)) {
      uVar4 = 0;
    }
    uVar5 = uVar4 & uRam001ecc84 - 1;
    uVar8 = popcnt(uRam001ecc84);
    if ((1 < uVar8) && (uVar5 = uVar4, uRam001ecc84 <= uVar4)) {
      uVar5 = uVar4 % uRam001ecc84;
    }
    piVar3 = *(int **)(iRam001ecc80 + uVar5 * 4);
    if ((piVar3 != (int *)0x0) && (piVar3 = (int *)*piVar3, piVar3 != (int *)0x0)) {
      do {
        uVar6 = piVar3[1];
        if (uVar4 == uVar6) {
          if (piVar3[2] == uVar4) {
            iVar7 = piVar3[3];
            piVar1 = (int *)piVar3[4];
            if (piVar1 != (int *)0x0) {
              piVar1[1] = piVar1[1] + 1;
            }
            if (iVar7 != 0) {
              unnamed_function_7624(param1,iVar7);
              goto code_r0x807b5638;
            }
            break;
          }
        }
        else {
          if (uVar8 < 2) {
            uVar6 = uVar6 & uRam001ecc84 - 1;
          }
          else if (uRam001ecc84 <= uVar6) {
            uVar6 = uVar6 % uRam001ecc84;
          }
          if (uVar6 != uVar5) break;
        }
        piVar3 = (int *)*piVar3;
      } while (piVar3 != (int *)0x0);
    }
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
code_r0x807b5638:
  if ((piVar1 != (int *)0x0) && (iVar7 = piVar1[1], piVar1[1] = iVar7 + -1, iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar7 = piVar1[2];
    if ((iVar7 == 0) || (piVar1[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F7619_text_label_setGlyphLift   WASM index 7619  Address 0x807b5690 */

void unnamed_function_7619(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  char *pcVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  undefined8 uStack_30;
  undefined8 uStack_28;
  char *apcStack_20 [2];
  undefined4 uStack_18;
  int iStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  piVar3 = (int *)0x0;
  uStack_8 = 0x146670;
  uStack_4 = 2;
  uStack_28 = 0x200146670;
  pcVar1 = (char *)unnamed_function_7014(param3,&uStack_28);
  if ((uRam001ecc84 != 0) && (iRam001ecc8c != 0)) {
    uVar4 = (uint)(longlong)*(double *)(pcVar1 + 8);
    if (1 < (byte)(*pcVar1 - 1U)) {
      uVar4 = 0;
    }
    uVar5 = uVar4 & uRam001ecc84 - 1;
    uVar8 = popcnt(uRam001ecc84);
    if ((1 < uVar8) && (uVar5 = uVar4, uRam001ecc84 <= uVar4)) {
      uVar5 = uVar4 % uRam001ecc84;
    }
    piVar2 = *(int **)(iRam001ecc80 + uVar5 * 4);
    if ((piVar2 != (int *)0x0) && (piVar2 = (int *)*piVar2, piVar2 != (int *)0x0)) {
      do {
        uVar6 = piVar2[1];
        if (uVar4 == uVar6) {
          if (piVar2[2] == uVar4) {
            iVar7 = piVar2[3];
            piVar3 = (int *)piVar2[4];
            if (piVar3 != (int *)0x0) {
              piVar3[1] = piVar3[1] + 1;
            }
            if (iVar7 != 0) {
              uStack_10 = 0x133151;
              uStack_c = 4;
              uStack_30 = 0x400133151;
              pcVar1 = (char *)unnamed_function_7014(param3,&uStack_30);
              if (*pcVar1 == '\x04') {
                iStack_14 = 0x1c35a8;
                uStack_18 = 0x227c;
                apcStack_20[0] = pcVar1;
                unnamed_function_7591(iVar7,apcStack_20);
                if (*(uint *)(iStack_14 + 4) != 0) {
                  (**(code **)((ulonglong)*(uint *)(iStack_14 + 4) * 4))(apcStack_20[0]);
                }
              }
              else {
                iStack_14 = 0x1743cc;
                uStack_18 = 0x227b;
                unnamed_function_7591(iVar7,apcStack_20);
                if (*(uint *)(iStack_14 + 4) != 0) {
                  (**(code **)((ulonglong)*(uint *)(iStack_14 + 4) * 4))(apcStack_20[0]);
                }
              }
              *(undefined8 *)(param1 + 0x10) = 0;
              *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
              *param1 = 1;
              goto code_r0x807b58a6;
            }
            break;
          }
        }
        else {
          if (uVar8 < 2) {
            uVar6 = uVar6 & uRam001ecc84 - 1;
          }
          else if (uRam001ecc84 <= uVar6) {
            uVar6 = uVar6 % uRam001ecc84;
          }
          if (uVar6 != uVar5) break;
        }
        piVar2 = (int *)*piVar2;
      } while (piVar2 != (int *)0x0);
    }
  }
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
code_r0x807b58a6:
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  if ((piVar3 != (int *)0x0) && (iVar7 = piVar3[1], piVar3[1] = iVar7 + -1, iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
    iVar7 = piVar3[2];
    if ((iVar7 == 0) || (piVar3[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  return;
}



/* F7620_text_label_setGlyphColors   WASM index 7620  Address 0x807b5918 */

void unnamed_function_7620(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  char *pcVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  undefined8 uStack_30;
  undefined8 uStack_28;
  char *apcStack_20 [2];
  undefined4 uStack_18;
  int iStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  piVar3 = (int *)0x0;
  uStack_8 = 0x146670;
  uStack_4 = 2;
  uStack_28 = 0x200146670;
  pcVar1 = (char *)unnamed_function_7014(param3,&uStack_28);
  if ((uRam001ecc84 != 0) && (iRam001ecc8c != 0)) {
    uVar4 = (uint)(longlong)*(double *)(pcVar1 + 8);
    if (1 < (byte)(*pcVar1 - 1U)) {
      uVar4 = 0;
    }
    uVar5 = uVar4 & uRam001ecc84 - 1;
    uVar8 = popcnt(uRam001ecc84);
    if ((1 < uVar8) && (uVar5 = uVar4, uRam001ecc84 <= uVar4)) {
      uVar5 = uVar4 % uRam001ecc84;
    }
    piVar2 = *(int **)(iRam001ecc80 + uVar5 * 4);
    if ((piVar2 != (int *)0x0) && (piVar2 = (int *)*piVar2, piVar2 != (int *)0x0)) {
      do {
        uVar6 = piVar2[1];
        if (uVar4 == uVar6) {
          if (piVar2[2] == uVar4) {
            iVar7 = piVar2[3];
            piVar3 = (int *)piVar2[4];
            if (piVar3 != (int *)0x0) {
              piVar3[1] = piVar3[1] + 1;
            }
            if (iVar7 != 0) {
              uStack_c = 6;
              uStack_10 = 0x134822;
              uStack_30 = 0x600134822;
              pcVar1 = (char *)unnamed_function_7014(param3,&uStack_30);
              if (*pcVar1 == '\x04') {
                iStack_14 = 0x1c35c8;
                uStack_18 = 0x227d;
                apcStack_20[0] = pcVar1;
                unnamed_function_7592(iVar7,apcStack_20);
                if (*(uint *)(iStack_14 + 4) != 0) {
                  (**(code **)((ulonglong)*(uint *)(iStack_14 + 4) * 4))(apcStack_20[0]);
                }
                *(undefined8 *)(param1 + 0x10) = 0;
                *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
                *param1 = 1;
              }
              else {
                *(undefined8 *)(param1 + 0x10) = 0;
                *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
                *param1 = 1;
              }
              goto code_r0x807b5b14;
            }
            break;
          }
        }
        else {
          if (uVar8 < 2) {
            uVar6 = uVar6 & uRam001ecc84 - 1;
          }
          else if (uRam001ecc84 <= uVar6) {
            uVar6 = uVar6 % uRam001ecc84;
          }
          if (uVar6 != uVar5) break;
        }
        piVar2 = (int *)*piVar2;
      } while (piVar2 != (int *)0x0);
    }
  }
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
code_r0x807b5b14:
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  if ((piVar3 != (int *)0x0) && (iVar7 = piVar3[1], piVar3[1] = iVar7 + -1, iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
    iVar7 = piVar3[2];
    if ((iVar7 == 0) || (piVar3[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  return;
}



/* F7621_text_label_dispose   WASM index 7621  Address 0x807b5b86 */

void unnamed_function_7621(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  int *piVar1;
  undefined8 uVar2;
  char *pcVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  undefined8 uStack_18;
  undefined4 uStack_c;
  undefined4 uStack_8;
  uint uStack_4;
  
  uVar2 = 0;
  piVar4 = (int *)0x0;
  piVar1 = (int *)0x0;
  uStack_c = 0x146670;
  uStack_8 = 2;
  uStack_18 = 0x200146670;
  pcVar3 = (char *)unnamed_function_7014(param3,&uStack_18);
  uStack_4 = (uint)(longlong)*(double *)(pcVar3 + 8);
  if (1 < (byte)(*pcVar3 - 1U)) {
    uStack_4 = 0;
  }
  if ((uRam001ecc84 != 0) && (piVar4 = piVar1, iRam001ecc8c != 0)) {
    uVar5 = uStack_4 & uRam001ecc84 - 1;
    uVar8 = popcnt(uRam001ecc84);
    if ((1 < uVar8) && (uVar5 = uStack_4, uRam001ecc84 <= uStack_4)) {
      uVar5 = uStack_4 % uRam001ecc84;
    }
    piVar1 = *(int **)(iRam001ecc80 + uVar5 * 4);
    if ((piVar1 != (int *)0x0) && (piVar1 = (int *)*piVar1, piVar1 != (int *)0x0)) {
      do {
        uVar6 = piVar1[1];
        if (uStack_4 == uVar6) {
          if (piVar1[2] == uStack_4) {
            iVar7 = piVar1[3];
            piVar4 = (int *)piVar1[4];
            if (piVar4 != (int *)0x0) {
              piVar4[1] = piVar4[1] + 1;
            }
            if (iVar7 != 0) {
              unnamed_function_7593(iVar7);
              uVar2 = 0x3ff0000000000000;
            }
            break;
          }
        }
        else {
          if (uVar8 < 2) {
            uVar6 = uVar6 & uRam001ecc84 - 1;
          }
          else if (uRam001ecc84 <= uVar6) {
            uVar6 = uVar6 % uRam001ecc84;
          }
          if (uVar6 != uVar5) break;
        }
        piVar1 = (int *)*piVar1;
      } while (piVar1 != (int *)0x0);
    }
  }
  unnamed_function_518(0x1ecc80,&uStack_4);
  *(undefined8 *)(param1 + 0x10) = 0;
  *(undefined8 *)(param1 + 8) = uVar2;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  if ((piVar4 != (int *)0x0) && (iVar7 = piVar4[1], piVar4[1] = iVar7 + -1, iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
    iVar7 = piVar4[2];
    if ((iVar7 == 0) || (piVar4[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
    }
  }
  return;
}



/* F7622   WASM index 7622  Address 0x807b5d68 */

void unnamed_function_7622(undefined4 param1,undefined4 param2)

{
  unnamed_function_7623(param2);
  return;
}



/* F7623   WASM index 7623  Address 0x807b5d71 */

void unnamed_function_7623(int *param1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined8 *puVar3;
  int iVar4;
  undefined8 uStack_98;
  undefined1 auStack_90 [16];
  undefined1 auStack_80 [16];
  undefined8 uStack_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined8 uStack_60;
  int iStack_58;
  undefined1 uStack_50;
  undefined7 uStack_4f;
  undefined8 uStack_48;
  undefined4 *puStack_40;
  undefined4 *puStack_3c;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined1 auStack_28 [8];
  undefined1 auStack_20 [16];
  undefined1 auStack_10 [4];
  undefined1 auStack_c [12];
  
  _auStack_10 = ZEXT816(0);
  auStack_20 = ZEXT816(0);
  auStack_28[0] = 4;
  puVar2 = (undefined4 *)export::_Znwm(0x18);
  puVar2[5] = 0;
  *puVar2 = 0x1743b8;
  *(undefined1 (*) [16])(puVar2 + 1) = ZEXT816(0);
  auStack_c._0_4_ = puVar2;
  auStack_10 = (undefined1  [4])(puVar2 + 3);
  if (param1[1] != 0) {
    iVar4 = param1[1] * 0xc;
    puVar3 = (undefined8 *)*param1;
    do {
      if (*(char *)((int)puVar3 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_60,*(undefined4 *)puVar3,*(undefined4 *)((int)puVar3 + 4));
      }
      else {
        iStack_58 = *(int *)(puVar3 + 1);
        uStack_60 = *puVar3;
      }
      uStack_48 = 0;
      uStack_50 = 3;
      puStack_3c = (undefined4 *)export::_Znwm(0x18);
      *puStack_3c = 0x174328;
      *(undefined8 *)(puStack_3c + 1) = 0;
      uStack_38 = 0;
      uStack_30 = 0;
      puStack_3c[5] = iStack_58;
      *(undefined8 *)(puStack_3c + 3) = uStack_60;
      puStack_40 = puStack_3c + 3;
      uStack_60 = 0;
      iStack_58 = 0;
      uStack_70 = 0;
      auStack_90._1_7_ = uStack_4f;
      auStack_90[0] = uStack_50;
      auStack_90._8_8_ = uStack_48;
      auStack_80._4_4_ = puStack_3c;
      auStack_80._0_4_ = puStack_40;
      auStack_80._8_8_ = 0;
      unnamed_function_7013(auStack_28,auStack_90);
      if (iStack_58 < 0) {
        unnamed_function_14769((undefined4)uStack_60);
      }
      puVar3 = (undefined8 *)((int)puVar3 + 0xc);
      iVar4 = iVar4 + -0xc;
    } while (iVar4 != 0);
  }
  uStack_64 = 10;
  uStack_68 = 0x12eca7;
  uStack_98 = 0xa0012eca7;
  unnamed_function_6993(&uStack_98,auStack_28);
  uVar1 = auStack_c._8_4_;
  if (((int *)auStack_c._8_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_c._8_4_ + 4), *(int *)(auStack_c._8_4_ + 4) = iVar4 + -1, iVar4 == 0)
     ) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c._8_4_ + 8) * 4))(auStack_c._8_4_);
    iVar4 = *(int *)(uVar1 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar1 + 8) = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  uVar1 = auStack_c._0_4_;
  if (((int *)auStack_c._0_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_c._0_4_ + 4), *(int *)(auStack_c._0_4_ + 4) = iVar4 + -1, iVar4 == 0)
     ) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c._0_4_ + 8) * 4))(auStack_c._0_4_);
    iVar4 = *(int *)(uVar1 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar1 + 8) = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  uVar1 = auStack_20._12_4_;
  if (((int *)auStack_20._12_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_20._12_4_ + 4), *(int *)(auStack_20._12_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_20._12_4_ + 8) * 4))(auStack_20._12_4_);
    iVar4 = *(int *)(uVar1 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar1 + 8) = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  return;
}



/* F7624   WASM index 7624  Address 0x807b6055 */

void unnamed_function_7624(undefined1 *param1,int param2)

{
  undefined4 uVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined8 uStack_270;
  undefined1 auStack_268 [16];
  undefined1 auStack_258 [16];
  undefined8 uStack_248;
  undefined8 uStack_240;
  undefined1 auStack_238 [16];
  undefined1 auStack_228 [16];
  undefined8 uStack_218;
  undefined1 auStack_210 [16];
  undefined1 auStack_200 [16];
  undefined8 uStack_1f0;
  undefined8 uStack_1e8;
  double dStack_1e0;
  undefined8 uStack_1d8;
  undefined1 auStack_1d0 [16];
  undefined8 uStack_1c0;
  double dStack_1b8;
  undefined8 uStack_1b0;
  undefined1 auStack_1a8 [16];
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined1 auStack_178 [16];
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined4 uStack_150;
  int *piStack_14c;
  undefined4 uStack_148;
  int iStack_144;
  undefined4 uStack_140;
  int iStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined8 uStack_130;
  undefined8 uStack_128;
  int iStack_120;
  int *piStack_11c;
  undefined4 uStack_118;
  int iStack_114;
  undefined4 uStack_110;
  int iStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined1 uStack_100;
  undefined7 uStack_ff;
  double dStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined1 uStack_d8;
  undefined7 uStack_d7;
  double dStack_d0;
  undefined8 uStack_c8;
  undefined1 auStack_c0 [16];
  undefined1 uStack_b0;
  undefined7 uStack_af;
  undefined8 uStack_a8;
  undefined4 uStack_a0;
  int *piStack_9c;
  undefined1 auStack_98 [4];
  undefined1 auStack_94 [12];
  undefined1 uStack_88;
  undefined7 uStack_87;
  undefined8 uStack_80;
  int iStack_78;
  int *piStack_74;
  undefined1 auStack_70 [4];
  undefined1 auStack_6c [12];
  undefined1 uStack_60;
  undefined7 uStack_5f;
  double dStack_58;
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
  
  piVar2 = (int *)0x0;
  iVar6 = 0;
  *(undefined8 *)(param1 + 0x18) = 0;
  *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  *param1 = 5;
  puVar3 = (undefined4 *)export::_Znwm(0x18);
  puVar3[5] = 0;
  *puVar3 = 0x174360;
  *(undefined1 (*) [16])(puVar3 + 1) = ZEXT816(0);
  *(undefined4 **)(param1 + 0x24) = puVar3;
  *(undefined4 **)(param1 + 0x20) = puVar3 + 3;
  uStack_4 = 5;
  uStack_8 = 0x13d3fa;
  uStack_188 = *(undefined8 *)(param2 + 0x4e0);
  if (*(char *)(param2 + 0x4e8) == '\0') {
    uStack_188 = 0;
  }
  uStack_30 = 2;
  uStack_20 = 0;
  auStack_18 = ZEXT816(0);
  uStack_180 = 0;
  auStack_178 = ZEXT816(0);
  uStack_168 = 0x50013d3fa;
  uStack_190 = CONCAT71(uStack_2f,2);
  uStack_28 = uStack_188;
  unnamed_function_7016(param1,&uStack_168,&uStack_190);
  uStack_34 = 5;
  uStack_38 = 0x13188f;
  iVar4 = *(int *)(param2 + 0x4a8);
  if (*(char *)(param2 + 0x4a4) == '\0') {
    iVar4 = 0;
  }
  uStack_60 = 2;
  uStack_50 = 0;
  auStack_48 = ZEXT816(0);
  uStack_1b0 = 0;
  auStack_1a8 = ZEXT816(0);
  dStack_1b8 = (double)iVar4;
  uStack_198 = 0x50013188f;
  uStack_1c0 = CONCAT71(uStack_5f,2);
  dStack_58 = dStack_1b8;
  unnamed_function_7016(param1,&uStack_198,&uStack_1c0);
  _auStack_70 = ZEXT816(0);
  uStack_80 = 0;
  iStack_78 = 0;
  piStack_74 = (int *)0x0;
  uStack_88 = 4;
  puVar3 = (undefined4 *)export::_Znwm(0x18);
  puVar3[5] = 0;
  *puVar3 = 0x1743b8;
  *(undefined1 (*) [16])(puVar3 + 1) = ZEXT816(0);
  auStack_6c._0_4_ = puVar3;
  auStack_70 = (undefined1  [4])(puVar3 + 3);
  _auStack_98 = ZEXT816(0);
  uStack_a8 = 0;
  uStack_a0 = 0;
  piStack_9c = (int *)0x0;
  uStack_b0 = 4;
  puVar3 = (undefined4 *)export::_Znwm(0x18);
  puVar3[5] = 0;
  *puVar3 = 0x1743b8;
  *(undefined1 (*) [16])(puVar3 + 1) = ZEXT816(0);
  auStack_94._0_4_ = puVar3;
  auStack_98 = (undefined1  [4])(puVar3 + 3);
  iStack_120 = 0;
  iVar4 = *(int *)(param2 + 0x4a8);
  if (*(char *)(param2 + 0x4a4) == '\0') {
    iVar4 = 0;
  }
  if (0 < iVar4) {
    uStack_c8 = 0;
    uStack_d8 = 2;
    auStack_c0 = ZEXT816(0);
    iVar4 = iStack_120;
    do {
      uStack_1e8 = CONCAT71(uStack_d7,uStack_d8);
      uStack_1d8 = uStack_c8;
      auStack_1d0 = auStack_c0;
      dStack_1e0 = (double)*(float *)(*(int *)(param2 + 0x4ac) + iVar4);
      dStack_d0 = dStack_1e0;
      unnamed_function_7013(&uStack_88,&uStack_1e8);
      uStack_f0 = 0;
      uStack_e8 = 0;
      uStack_e0 = 0;
      uStack_100 = 2;
      dStack_f8 = (double)*(float *)(*(int *)(param2 + 0x4b8) + iVar4);
      auStack_200 = ZEXT816(0);
      uStack_1f0 = 0;
      auStack_210._1_7_ = uStack_ff;
      auStack_210[0] = 2;
      auStack_210._8_8_ = dStack_f8;
      iVar4 = iVar4 + 4;
      unnamed_function_7013(&uStack_b0,auStack_210);
      iVar6 = iVar6 + 1;
      iVar5 = *(int *)(param2 + 0x4a8);
      if (*(char *)(param2 + 0x4a4) == '\0') {
        iVar5 = 0;
      }
      iStack_120 = iStack_78;
      piVar2 = piStack_74;
    } while (iVar6 < iVar5);
  }
  uStack_104 = 2;
  uStack_108 = 0x166e54;
  uStack_240 = CONCAT71(uStack_87,uStack_88);
  uStack_128 = uStack_80;
  if (piVar2 != (int *)0x0) {
    piVar2[1] = piVar2[1] + 1;
  }
  uStack_118 = auStack_70;
  iStack_114 = auStack_6c._0_4_;
  if (auStack_6c._0_4_ != 0) {
    *(int *)(auStack_6c._0_4_ + 4) = *(int *)(auStack_6c._0_4_ + 4) + 1;
  }
  uStack_110 = auStack_6c._4_4_;
  iStack_10c = auStack_6c._8_4_;
  if (auStack_6c._8_4_ != 0) {
    *(int *)(auStack_6c._8_4_ + 4) = *(int *)(auStack_6c._8_4_ + 4) + 1;
  }
  uStack_218 = 0x200166e54;
  auStack_238._8_4_ = iStack_120;
  auStack_238._0_8_ = uStack_80;
  auStack_238._12_4_ = piVar2;
  auStack_228 = _auStack_70;
  uStack_130 = uStack_240;
  piStack_11c = piVar2;
  unnamed_function_7016(param1,&uStack_218,&uStack_240);
  uStack_134 = 2;
  uStack_138 = 0x1669da;
  uStack_270 = CONCAT71(uStack_af,uStack_b0);
  uStack_158 = uStack_a8;
  uStack_150 = uStack_a0;
  piStack_14c = piStack_9c;
  if (piStack_9c != (int *)0x0) {
    piStack_9c[1] = piStack_9c[1] + 1;
  }
  uStack_148 = auStack_98;
  iStack_144 = auStack_94._0_4_;
  if (auStack_94._0_4_ != 0) {
    *(int *)(auStack_94._0_4_ + 4) = *(int *)(auStack_94._0_4_ + 4) + 1;
  }
  uStack_140 = auStack_94._4_4_;
  iStack_13c = auStack_94._8_4_;
  if (auStack_94._8_4_ != 0) {
    *(int *)(auStack_94._8_4_ + 4) = *(int *)(auStack_94._8_4_ + 4) + 1;
  }
  uStack_248 = 0x2001669da;
  auStack_268._8_4_ = uStack_a0;
  auStack_268._0_8_ = uStack_a8;
  auStack_268._12_4_ = piStack_9c;
  auStack_258 = _auStack_98;
  uStack_160 = uStack_270;
  unnamed_function_7016(param1,&uStack_248,&uStack_270);
  uVar1 = auStack_94._8_4_;
  if (((int *)auStack_94._8_4_ != (int *)0x0) &&
     (iVar6 = *(int *)(auStack_94._8_4_ + 4), *(int *)(auStack_94._8_4_ + 4) = iVar6 + -1,
     iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_94._8_4_ + 8) * 4))(auStack_94._8_4_);
    iVar6 = *(int *)(uVar1 + 8);
    if ((iVar6 == 0) || (*(int *)(uVar1 + 8) = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  uVar1 = auStack_94._0_4_;
  if (((int *)auStack_94._0_4_ != (int *)0x0) &&
     (iVar6 = *(int *)(auStack_94._0_4_ + 4), *(int *)(auStack_94._0_4_ + 4) = iVar6 + -1,
     iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_94._0_4_ + 8) * 4))(auStack_94._0_4_);
    iVar6 = *(int *)(uVar1 + 8);
    if ((iVar6 == 0) || (*(int *)(uVar1 + 8) = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  piVar2 = piStack_9c;
  if ((piStack_9c != (int *)0x0) && (iVar6 = piStack_9c[1], piStack_9c[1] = iVar6 + -1, iVar6 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_9c + 8) * 4))(piStack_9c);
    iVar6 = piVar2[2];
    if ((iVar6 == 0) || (piVar2[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  uVar1 = auStack_6c._8_4_;
  if (((int *)auStack_6c._8_4_ != (int *)0x0) &&
     (iVar6 = *(int *)(auStack_6c._8_4_ + 4), *(int *)(auStack_6c._8_4_ + 4) = iVar6 + -1,
     iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_6c._8_4_ + 8) * 4))(auStack_6c._8_4_);
    iVar6 = *(int *)(uVar1 + 8);
    if ((iVar6 == 0) || (*(int *)(uVar1 + 8) = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  uVar1 = auStack_6c._0_4_;
  if (((int *)auStack_6c._0_4_ != (int *)0x0) &&
     (iVar6 = *(int *)(auStack_6c._0_4_ + 4), *(int *)(auStack_6c._0_4_ + 4) = iVar6 + -1,
     iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_6c._0_4_ + 8) * 4))(auStack_6c._0_4_);
    iVar6 = *(int *)(uVar1 + 8);
    if ((iVar6 == 0) || (*(int *)(uVar1 + 8) = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  piVar2 = piStack_74;
  if ((piStack_74 != (int *)0x0) && (iVar6 = piStack_74[1], piStack_74[1] = iVar6 + -1, iVar6 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(piStack_74);
    iVar6 = piVar2[2];
    if ((iVar6 == 0) || (piVar2[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  return;
}



/* F7625   WASM index 7625  Address 0x807b6829 */

double unnamed_function_7625(undefined4 param1,undefined4 param2)

{
  unnamed_function_234();
  do {
    halt_trap();
  } while( true );
}



/* F7626   WASM index 7626  Address 0x807b6830 */

double unnamed_function_7626(undefined4 *param1,uint param2)

{
  uint uVar1;
  char *pcVar2;
  double dVar3;
  
  uVar1 = unnamed_function_7011(*param1);
  if (param2 < uVar1) {
    pcVar2 = (char *)unnamed_function_7012(*param1,param2);
    dVar3 = *(double *)(pcVar2 + 8);
    if (1 < (byte)(*pcVar2 - 1U)) {
      dVar3 = 0.0;
    }
  }
  else {
    dVar3 = 0.0;
  }
  return dVar3;
}



/* F7627   WASM index 7627  Address 0x807b6876 */

undefined4 unnamed_function_7627(undefined4 *param1,uint param2,undefined8 *param3)

{
  char cVar1;
  uint uVar2;
  char *pcVar3;
  char *pcVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uVar2 = unnamed_function_7011(*param1);
  if (uVar2 <= param2) {
    return 0;
  }
  pcVar3 = (char *)unnamed_function_7012(*param1,param2);
  cVar1 = *pcVar3;
  if (cVar1 == '\x04') {
    uVar2 = unnamed_function_7011(pcVar3);
    if (2 < uVar2) {
      pcVar4 = (char *)unnamed_function_7012(pcVar3,0);
      uVar5 = *(undefined8 *)(pcVar4 + 8);
      if (1 < (byte)(*pcVar4 - 1U)) {
        uVar5 = 0;
      }
      pcVar4 = (char *)unnamed_function_7012(pcVar3,1);
      uVar7 = *(undefined8 *)(pcVar4 + 8);
      if (1 < (byte)(*pcVar4 - 1U)) {
        uVar7 = 0;
      }
      pcVar3 = (char *)unnamed_function_7012(pcVar3,2);
      goto code_r0x807b69dc;
    }
    cVar1 = *pcVar3;
  }
  if (cVar1 != '\x05') {
    return 0;
  }
  uStack_4 = 1;
  uStack_8 = 0x13848a;
  uStack_20 = 0x10013848a;
  pcVar4 = (char *)unnamed_function_7014(pcVar3,&uStack_20);
  uStack_c = 1;
  uStack_10 = 0x14045a;
  uVar5 = *(undefined8 *)(pcVar4 + 8);
  cVar1 = *pcVar4;
  uStack_28 = 0x10014045a;
  pcVar4 = (char *)unnamed_function_7014(pcVar3,&uStack_28);
  uStack_14 = 1;
  uStack_18 = 0x148168;
  uVar7 = *(undefined8 *)(pcVar4 + 8);
  uStack_30 = 0x100148168;
  if (1 < (byte)(cVar1 - 1U)) {
    uVar5 = 0;
  }
  if (1 < (byte)(*pcVar4 - 1U)) {
    uVar7 = 0;
  }
  pcVar3 = (char *)unnamed_function_7014(pcVar3,&uStack_30);
code_r0x807b69dc:
  uVar6 = *(undefined8 *)(pcVar3 + 8);
  param3[1] = uVar7;
  *param3 = uVar5;
  if (1 < (byte)(*pcVar3 - 1U)) {
    uVar6 = 0;
  }
  param3[2] = uVar6;
  return 1;
}



/* F7628   WASM index 7628  Address 0x807b6a21 */

void unnamed_function_7628(double *param1,double param2,double param3)

{
  double dVar1;
  double dVar2;
  
  dVar1 = unnamed_function_14698(param2 * 0.017453292519943295);
  dVar2 = unnamed_function_14698(param3 * 0.017453292519943295);
  param1[2] = dVar1 * dVar2;
  dVar2 = unnamed_function_14710(param2 * 0.017453292519943295);
  param1[1] = -dVar2;
  dVar2 = unnamed_function_14710(param3 * 0.017453292519943295);
  *param1 = dVar1 * dVar2;
  return;
}



/* F7629   WASM index 7629  Address 0x807b6a68 */

void unnamed_function_7629(double *param1,undefined4 *param2)

{
  double dStack_18;
  undefined1 auStack_10 [16];
  
  (**(code **)((ulonglong)*(uint *)(*(int *)*param2 + 0x10) * 4))(&dStack_18,(int *)*param2);
  *(undefined1 (*) [16])(param1 + 1) = auStack_10;
  *param1 = -dStack_18;
  return;
}



/* F7630   WASM index 7630  Address 0x807b6aab */

void unnamed_function_7630(undefined4 *param1,double *param2)

{
  double dStack_18;
  undefined1 auStack_10 [16];
  
  auStack_10 = *(undefined1 (*) [16])(param2 + 1);
  dStack_18 = -*param2;
  (**(code **)((ulonglong)*(uint *)(*(int *)*param1 + 0x14) * 4))((int *)*param1,&dStack_18);
  return;
}



/* F7631   WASM index 7631  Address 0x807b6af0 */

void unnamed_function_7631(double *param1,undefined4 *param2)

{
  undefined4 in_register_20000004;
  double dVar1;
  double param1_00;
  
  dVar1 = (double)(**(code **)((ulonglong)*(uint *)(*(int *)*param2 + 0x18) * 4))
                            (CONCAT44(in_register_20000004,(int *)*param2));
  param1[1] = 0.0;
  param1_00 = (dVar1 / -0.017453292519943295) * 0.017453292519943295;
  dVar1 = unnamed_function_14698(param1_00);
  param1[2] = dVar1;
  dVar1 = unnamed_function_14710(param1_00);
  *param1 = dVar1;
  return;
}



/* F7632   WASM index 7632  Address 0x807b6b3a */

void unnamed_function_7632(undefined4 *param1,double *param2)

{
  undefined4 in_register_20000004;
  undefined4 in_register_20000014;
  double dVar1;
  double adStack_18 [2];
  double dStack_8;
  
  (**(code **)((ulonglong)*(uint *)(*(int *)*param1 + 0x10) * 4))
            (CONCAT44(in_register_20000004,adStack_18),CONCAT44(in_register_20000014,(int *)*param1)
            );
  adStack_18[0] = -*param2 - adStack_18[0];
  dStack_8 = param2[2] - dStack_8;
  if (1e-06 <= adStack_18[0] * adStack_18[0] + dStack_8 * dStack_8) {
    *(undefined1 *)(param1 + 0x8ea) = 1;
    dVar1 = unnamed_function_14693(adStack_18[0],dStack_8);
    *(double *)(param1 + 0x8e8) = dVar1;
  }
  return;
}



/* F7633   WASM index 7633  Address 0x807b6bad */

void unnamed_function_7633(undefined1 (*param1) [16],undefined4 *param2)

{
  double dStack_18;
  undefined1 auStack_10 [16];
  
  if ((param2[0x8e6] == 0) || ((*(byte *)(param2 + 0x8fe) & 1) == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)*param2 + 0x24) * 4))(&dStack_18,(int *)*param2);
    *(undefined1 (*) [16])(*param1 + 8) = auStack_10;
    *(double *)*param1 = -dStack_18;
  }
  else {
    *(undefined8 *)param1[1] = *(undefined8 *)(param2 + 0x8fc);
    *param1 = *(undefined1 (*) [16])(param2 + 0x8f8);
  }
  return;
}



/* F7634   WASM index 7634  Address 0x807b6c26 */

void unnamed_function_7634(undefined4 *param1,double *param2)

{
  undefined4 in_register_20000004;
  undefined4 in_register_20000014;
  double dVar1;
  int *piVar2;
  uint uVar3;
  double adStack_18 [2];
  double dStack_8;
  
  (**(code **)((ulonglong)*(uint *)(*(int *)*param1 + 0x10) * 4))
            (CONCAT44(in_register_20000004,adStack_18),CONCAT44(in_register_20000014,(int *)*param1)
            );
  adStack_18[0] = -*param2 - adStack_18[0];
  dStack_8 = param2[2] - dStack_8;
  if (1e-06 <= adStack_18[0] * adStack_18[0] + dStack_8 * dStack_8) {
    piVar2 = (int *)*param1;
    uVar3 = *(uint *)(*piVar2 + 0x48);
    dVar1 = unnamed_function_14693(-adStack_18[0],-dStack_8);
    (**(code **)((ulonglong)uVar3 * 4))(piVar2,dVar1,0);
  }
  return;
}



/* F7635   WASM index 7635  Address 0x807b6cac */

uint unnamed_function_7635(undefined4 *param1,double *param2)

{
  double dStack_18;
  double dStack_10;
  double dStack_8;
  
  (**(code **)((ulonglong)*(uint *)(*(int *)*param1 + 0x10) * 4))(&dStack_18,(int *)*param1);
  return (uint)(SQRT((param2[2] - dStack_8) * (param2[2] - dStack_8) +
                     (dStack_18 + *param2) * (dStack_18 + *param2) +
                     (param2[1] - dStack_10) * (param2[1] - dStack_10)) < 3.0);
}



/* F7636   WASM index 7636  Address 0x807b6d2c */

uint unnamed_function_7636(undefined4 *param1,undefined4 param2,double param3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  double dStack_40;
  double dStack_38;
  double dStack_30;
  double dStack_28;
  double dStack_20;
  double dStack_18;
  int iStack_c;
  undefined8 uStack_8;
  
  iVar2 = (**(code **)((ulonglong)*(uint *)(*(int *)*param1 + 0x68) * 4))((int *)*param1);
  if (iVar2 == 0) {
    uStack_8 = 0;
    uVar4 = 0;
  }
  else {
    (**(code **)((ulonglong)*(uint *)(*(int *)*param1 + 0x6c) * 4))(&uStack_8,(int *)*param1,param2)
    ;
    if ((int *)uStack_8 == (int *)0x0) {
      uVar4 = 0;
    }
    else {
      iStack_c = 0;
      iVar2 = (**(code **)((ulonglong)*(uint *)(*(int *)uStack_8 + 0x68) * 4))
                        ((int *)uStack_8,&iStack_c);
      if (iVar2 == 0) {
        iStack_c = (**(code **)((ulonglong)*(uint *)(*(int *)uStack_8 + 0x24) * 4))((int *)uStack_8)
        ;
      }
      iVar3 = (**(code **)((ulonglong)*(uint *)(*(int *)uStack_8 + 0x1c) * 4))((int *)uStack_8);
      iVar2 = iStack_c;
      (**(code **)((ulonglong)*(uint *)(*(int *)uStack_8 + 0x28) * 4))(&dStack_28,(int *)uStack_8);
      (**(code **)((ulonglong)*(uint *)(*(int *)*param1 + 0x10) * 4))(&dStack_40,(int *)*param1);
      uVar4 = (uint)(iVar3 < iVar2 ||
                    SQRT((dStack_18 - dStack_30) * (dStack_18 - dStack_30) +
                         (dStack_28 - dStack_40) * (dStack_28 - dStack_40) +
                         (dStack_20 - dStack_38) * (dStack_20 - dStack_38)) < param3);
    }
  }
  piVar1 = uStack_8._4_4_;
  if ((uStack_8._4_4_ != (int *)0x0) &&
     (iVar2 = uStack_8._4_4_[1], uStack_8._4_4_[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_8._4_4_ + 8) * 4))(uStack_8._4_4_);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return uVar4;
}



/* F7637   WASM index 7637  Address 0x807b6e90 */

void unnamed_function_7637(undefined8 *param1,undefined4 *param2,undefined4 param3)

{
  int iVar1;
  
  iVar1 = (**(code **)((ulonglong)*(uint *)(*(int *)*param2 + 0x68) * 4))((int *)*param2);
  if (iVar1 != 0) {
    (**(code **)((ulonglong)*(uint *)(*(int *)*param2 + 0x6c) * 4))(param1,(int *)*param2,param3);
    return;
  }
  *param1 = 0;
  return;
}



/* F7638   WASM index 7638  Address 0x807b6ec9 */

uint unnamed_function_7638(undefined4 *param1)

{
  double adStack_18 [2];
  double dStack_8;
  
  (**(code **)((ulonglong)*(uint *)(*(int *)*param1 + 0x10) * 4))(adStack_18,(int *)*param1);
  return (uint)(5.0 < SQRT((dStack_8 - *(double *)(param1 + 0x8a4)) *
                           (dStack_8 - *(double *)(param1 + 0x8a4)) +
                           (-adStack_18[0] - *(double *)(param1 + 0x8a0)) *
                           (-adStack_18[0] - *(double *)(param1 + 0x8a0)) + 0.0));
}



/* F7639   WASM index 7639  Address 0x807b6f39 */

uint unnamed_function_7639(undefined4 *param1,uint param2,double param3)

{
  byte bVar1;
  uint uVar2;
  undefined4 in_register_20000004;
  int iVar3;
  int iVar4;
  double dVar5;
  longlong lVar6;
  undefined4 param1_00;
  int param1_01;
  
  uVar2 = 0;
  dVar5 = 0.0;
  if (param2 != 0) {
    iVar3 = (**(code **)((ulonglong)*(uint *)(*(int *)*param1 + 0xc) * 4))
                      (CONCAT44(in_register_20000004,(int *)*param1));
    if (param2 == 0xe) {
      if ((iVar3 != 0) && (*(char *)(iVar3 + 0x698) == '\x01')) {
        if (*(int *)(iVar3 + 0x5dc) == 0) {
          bVar1 = 0;
        }
        else {
          param1_00 = *(undefined4 *)(iVar3 + 0x5d8);
          iVar4 = unnamed_function_5749(param1_00);
          if (iVar4 == 0) {
            dVar5 = unnamed_function_5753(param1_00);
          }
          else {
            lVar6 = unnamed_function_5751(param1_00);
            dVar5 = (double)lVar6;
          }
          iVar4 = unnamed_function_5280(dVar5);
          bVar1 = 0 < iVar4;
          if (1 < *(uint *)(iVar3 + 0x5dc)) {
            param1_01 = *(int *)(iVar3 + 0x5d8) + 0x28;
            iVar4 = unnamed_function_5749(param1_01);
            if (iVar4 == 0) {
              dVar5 = unnamed_function_5753(param1_01);
            }
            else {
              lVar6 = unnamed_function_5751(param1_01);
              dVar5 = (double)lVar6;
            }
            iVar4 = unnamed_function_5280(dVar5);
            bVar1 = bVar1 + (0 < iVar4);
            if (2 < *(uint *)(iVar3 + 0x5dc)) {
              iVar4 = *(int *)(iVar3 + 0x5d8) + 0x50;
              iVar3 = unnamed_function_5749(iVar4);
              if (iVar3 == 0) {
                dVar5 = unnamed_function_5753(iVar4);
              }
              else {
                lVar6 = unnamed_function_5751(iVar4);
                dVar5 = (double)lVar6;
              }
              iVar3 = unnamed_function_5280(dVar5);
              bVar1 = bVar1 + (0 < iVar3);
            }
          }
        }
        dVar5 = (double)bVar1;
      }
      return (uint)(param3 == dVar5);
    }
    if ((((((((param2 == 0xf) || (param2 == 0x10)) || (param2 == 0x11)) ||
           ((param2 == 0x12 || (param2 == 0x13)))) ||
          ((param2 == 0x14 || ((param2 == 0x15 || (param2 == 0x16)))))) || (param2 == 0x17)) ||
        (((param2 == 0x18 || (param2 == 0x19)) || (param2 == 0x1a)))) ||
       (((param2 == 0x1b || (param2 == 0x1c)) || (param2 != 0x1d)))) {
      if (param2 < 0x22) {
        uVar2 = (uint)(param3 == *(double *)(param1 + param2 * 2 + 0x858));
      }
    }
    else if (((iVar3 != 0) && (*(char *)(iVar3 + 0x698) == '\x01')) &&
            (dVar5 = unnamed_function_5753(iVar3 + 0x5e8), 0.0 <= dVar5)) {
      if (dVar5 < (double)*(uint *)(iVar3 + 0x5dc)) {
        iVar3 = unnamed_function_4610(*(int *)(iVar3 + 0x5d8) + (int)dVar5 * 0x28);
        dVar5 = (double)iVar3;
      }
      else {
        dVar5 = 0.0;
      }
      return (uint)(dVar5 == param3);
    }
  }
  return uVar2;
}



/* F7640   WASM index 7640  Address 0x807b70b5 */

void unnamed_function_7640(void)

{
  undefined8 uStack_50;
  undefined1 auStack_48 [16];
  undefined1 auStack_38 [16];
  undefined1 uStack_28;
  undefined7 uStack_27;
  undefined1 auStack_20 [16];
  undefined8 uStack_10;
  undefined4 *puStack_8;
  undefined4 *puStack_4;
  
  uStack_10 = 0;
  auStack_20 = ZEXT816(0);
  uStack_28 = 5;
  puStack_4 = (undefined4 *)export::_Znwm(0x18);
  puStack_4[5] = 0;
  *puStack_4 = 0x174360;
  *(undefined1 (*) [16])(puStack_4 + 1) = ZEXT816(0);
  puStack_8 = puStack_4 + 3;
  uStack_50 = CONCAT71(uStack_27,uStack_28);
  auStack_48 = auStack_20;
  auStack_38._8_4_ = puStack_8;
  auStack_38._0_8_ = uStack_10;
  auStack_38._12_4_ = puStack_4;
  unnamed_function_7937(0x152eb3,&uStack_50);
  return;
}



/* F7641   WASM index 7641  Address 0x807b715e */

void unnamed_function_7641(void)

{
  undefined8 uStack_50;
  undefined1 auStack_48 [16];
  undefined1 auStack_38 [16];
  undefined1 uStack_28;
  undefined7 uStack_27;
  undefined1 auStack_20 [16];
  undefined8 uStack_10;
  undefined4 *puStack_8;
  undefined4 *puStack_4;
  
  uStack_10 = 0;
  auStack_20 = ZEXT816(0);
  uStack_28 = 5;
  puStack_4 = (undefined4 *)export::_Znwm(0x18);
  puStack_4[5] = 0;
  *puStack_4 = 0x174360;
  *(undefined1 (*) [16])(puStack_4 + 1) = ZEXT816(0);
  puStack_8 = puStack_4 + 3;
  uStack_50 = CONCAT71(uStack_27,uStack_28);
  auStack_48 = auStack_20;
  auStack_38._8_4_ = puStack_8;
  auStack_38._0_8_ = uStack_10;
  auStack_38._12_4_ = puStack_4;
  unnamed_function_7937(0x153cc2,&uStack_50);
  return;
}



/* F7642   WASM index 7642  Address 0x807b7207 */

void unnamed_function_7642(void)

{
  undefined8 uStack_50;
  undefined1 auStack_48 [16];
  undefined1 auStack_38 [16];
  undefined1 uStack_28;
  undefined7 uStack_27;
  undefined1 auStack_20 [16];
  undefined8 uStack_10;
  undefined4 *puStack_8;
  undefined4 *puStack_4;
  
  uStack_10 = 0;
  auStack_20 = ZEXT816(0);
  uStack_28 = 5;
  puStack_4 = (undefined4 *)export::_Znwm(0x18);
  puStack_4[5] = 0;
  *puStack_4 = 0x174360;
  *(undefined1 (*) [16])(puStack_4 + 1) = ZEXT816(0);
  puStack_8 = puStack_4 + 3;
  uStack_50 = CONCAT71(uStack_27,uStack_28);
  auStack_48 = auStack_20;
  auStack_38._8_4_ = puStack_8;
  auStack_38._0_8_ = uStack_10;
  auStack_38._12_4_ = puStack_4;
  unnamed_function_7937(0x153cb7,&uStack_50);
  return;
}



/* F7643   WASM index 7643  Address 0x807b72b0 */

void unnamed_function_7643(undefined8 *param1,undefined8 *param2)

{
  byte bVar1;
  undefined8 *puVar2;
  byte *pbVar3;
  int iVar4;
  int iVar5;
  byte bVar6;
  int iVar7;
  uint uVar8;
  undefined8 uVar9;
  undefined8 uStack_20;
  undefined4 uStack_18;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  if (*(char *)((int)param2 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_20,*(undefined4 *)param2,*(undefined4 *)((int)param2 + 4));
  }
  else {
    uStack_18 = *(int *)(param2 + 1);
    uStack_20 = *param2;
  }
  iVar7 = (int)uStack_18._3_1_;
  iVar4 = uStack_20._4_4_;
  if (-1 < iVar7) {
    iVar4 = iVar7;
  }
  if (iVar4 != 0) {
    pbVar3 = (byte *)uStack_20;
    if (-1 < iVar7) {
      pbVar3 = (byte *)&uStack_20;
    }
    do {
      bVar1 = *pbVar3;
      bVar6 = bVar1 | 0x20;
      if (0x19 < bVar1 - 0x41) {
        bVar6 = bVar1;
      }
      *pbVar3 = bVar6;
      pbVar3 = pbVar3 + 1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  puVar2 = (undefined8 *)
           export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                     (&uStack_20,0,0x1672aa,10);
  uVar8 = *(uint *)(puVar2 + 1);
  uVar9 = *puVar2;
  *puVar2 = 0;
  *(undefined4 *)(puVar2 + 1) = 0;
  iVar4 = (uVar8 & 0x7fffffff) - 1;
  uStack_8._3_1_ = (char)(uVar8 >> 0x18);
  iVar7 = (int)uStack_8._3_1_;
  if (-1 < iVar7) {
    iVar4 = 10;
  }
  uStack_10._4_4_ = (int)((ulonglong)uVar9 >> 0x20);
  iVar5 = uStack_10._4_4_;
  if (-1 < iVar7) {
    iVar5 = iVar7;
  }
  uStack_10 = uVar9;
  uStack_8 = uVar8;
  if ((uint)(iVar4 - iVar5) < 4) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_10,iVar4,(iVar5 - iVar4) + 4,iVar5,iVar5,0,4,0x1305c2);
  }
  else {
    uStack_10._0_4_ = (undefined8 *)uVar9;
    puVar2 = (undefined8 *)uStack_10;
    if (-1 < iVar7) {
      puVar2 = &uStack_10;
    }
    *(undefined4 *)((int)puVar2 + iVar5) = 0x7661772e;
    iVar5 = iVar5 + 4;
    if ((int)uStack_8 < 0) {
      uStack_10 = CONCAT44(iVar5,(undefined8 *)uStack_10);
    }
    else {
      uStack_8 = CONCAT13((char)iVar5,(undefined3)uStack_8) & 0x7fffffff;
    }
    *(undefined1 *)(iVar5 + (int)puVar2) = 0;
  }
  *(uint *)(param1 + 1) = uStack_8;
  *param1 = uStack_10;
  uStack_10 = 0;
  uStack_8 = 0;
  if (uStack_18 < 0) {
    unnamed_function_14769((byte *)uStack_20);
  }
  return;
}



/* F7644   WASM index 7644  Address 0x807b745f */

/* WARNING: Type propagation algorithm not settling */

void unnamed_function_7644(undefined4 param1)

{
  undefined1 auVar1 [16];
  undefined4 *puVar2;
  undefined1 (*pauVar3) [16];
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined1 auStack_130 [16];
  undefined1 auStack_120 [16];
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 uStack_fc;
  int aiStack_f4 [3];
  undefined1 uStack_e8;
  undefined1 auStack_e0 [16];
  undefined1 auStack_d0 [16];
  undefined4 uStack_c0;
  undefined1 uStack_b8;
  undefined8 uStack_b0;
  undefined4 *puStack_a8;
  undefined4 *puStack_a4;
  undefined1 auStack_a0 [16];
  undefined4 uStack_90;
  undefined1 uStack_88;
  undefined8 uStack_80;
  undefined4 *puStack_78;
  undefined4 *puStack_74;
  undefined1 auStack_70 [16];
  undefined4 uStack_60;
  undefined1 uStack_58;
  undefined8 uStack_50;
  undefined4 *puStack_48;
  undefined4 *puStack_44;
  undefined1 auStack_40 [16];
  int *piStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [16];
  undefined8 uStack_8;
  
  uStack_e8 = 2;
  aiStack_f4[1] = 0x13daef;
  auStack_e0 = ZEXT816(0);
  auStack_d0 = ZEXT816(0);
  unnamed_function_7643(&uStack_fc,param1);
  uStack_c0 = 0x12eab4;
  uStack_b0 = 0;
  uStack_b8 = 3;
  puStack_a4 = (undefined4 *)export::_Znwm(0x18);
  puStack_a4[5] = aiStack_f4[0];
  *(undefined8 *)(puStack_a4 + 3) = uStack_fc;
  *puStack_a4 = 0x174328;
  *(undefined8 *)(puStack_a4 + 1) = 0;
  auStack_a0 = ZEXT816(0);
  uStack_80 = 0;
  uStack_88 = 3;
  uStack_90 = 0x144557;
  puStack_a8 = puStack_a4 + 3;
  puVar2 = (undefined4 *)export::_Znwm(0x18);
  *puVar2 = 0x174328;
  *(undefined8 *)(puVar2 + 1) = 0;
  pauVar3 = (undefined1 (*) [16])export::_Znwm(0x20);
  *(undefined8 *)(puVar2 + 4) = 0x8000002000000015;
  puVar2[3] = pauVar3;
  pauVar3[1][5] = 0;
  auVar1._13_3_ = uRam001442c2;
  auVar1._0_13_ = auRam001442b5;
  *pauVar3 = auVar1;
  *(ulonglong *)(*pauVar3 + 0xd) = CONCAT53(uRam001442c5,uRam001442c2);
  puStack_78 = puVar2 + 3;
  auStack_70 = ZEXT816(0);
  uStack_50 = 0;
  uStack_58 = 3;
  uStack_60 = 0x13b89a;
  puStack_74 = puVar2;
  puStack_44 = (undefined4 *)export::_Znwm(0x18);
  *(undefined1 *)((int)puStack_44 + 0x17) = 3;
  *puStack_44 = 0x174328;
  *(undefined8 *)(puStack_44 + 1) = 0;
  *(undefined1 *)((int)puStack_44 + 0xf) = 0;
  *(undefined1 *)((int)puStack_44 + 0xe) = uRam0012f239;
  *(undefined2 *)(puStack_44 + 3) = uRam0012f237;
  uStack_2c = 4;
  auStack_40 = ZEXT816(0);
  puStack_48 = puStack_44 + 3;
  piStack_30 = aiStack_f4 + 1;
  uStack_108 = CONCAT44(4,piStack_30);
  unnamed_function_5756(auStack_28,&uStack_108);
  uStack_110 = uStack_8;
  auStack_120 = auStack_18;
  auStack_130 = auStack_28;
  unnamed_function_7938(0x138c4c,auStack_130);
  iVar5 = 0xc0;
  do {
    piVar4 = *(int **)((int)aiStack_f4 + iVar5);
    if ((piVar4 != (int *)0x0) && (iVar6 = piVar4[1], piVar4[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
      iVar6 = piVar4[2];
      if ((iVar6 == 0) || (piVar4[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    piVar4 = *(int **)((int)&uStack_fc + iVar5);
    if ((piVar4 != (int *)0x0) && (iVar6 = piVar4[1], piVar4[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
      iVar6 = piVar4[2];
      if ((iVar6 == 0) || (piVar4[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    piVar4 = *(int **)((int)&uStack_108 + iVar5 + 4);
    if ((piVar4 != (int *)0x0) && (iVar6 = piVar4[1], piVar4[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
      iVar6 = piVar4[2];
      if ((iVar6 == 0) || (piVar4[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    iVar5 = iVar5 + -0x30;
  } while (iVar5 != 0);
  return;
}



/* F7645   WASM index 7645  Address 0x807b77da */

/* WARNING: Type propagation algorithm not settling */

uint unnamed_function_7645(undefined4 param1)

{
  undefined1 auVar1 [16];
  uint uVar2;
  undefined4 *puVar3;
  undefined1 (*pauVar4) [16];
  int *piVar5;
  int iVar6;
  int iVar7;
  undefined1 auStack_160 [16];
  undefined1 auStack_150 [16];
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 uStack_12c;
  int aiStack_124 [3];
  undefined1 uStack_118;
  double dStack_110;
  undefined8 uStack_108;
  undefined1 auStack_100 [16];
  undefined4 uStack_f0;
  undefined1 uStack_e8;
  undefined8 uStack_e0;
  undefined4 *puStack_d8;
  undefined4 *puStack_d4;
  undefined1 auStack_d0 [16];
  undefined4 uStack_c0;
  undefined1 uStack_b8;
  undefined8 uStack_b0;
  undefined4 *puStack_a8;
  undefined4 *puStack_a4;
  undefined1 auStack_a0 [16];
  undefined4 uStack_90;
  undefined1 uStack_88;
  undefined8 uStack_80;
  undefined4 *puStack_78;
  undefined4 *puStack_74;
  undefined1 auStack_70 [16];
  undefined4 uStack_60;
  undefined1 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined1 auStack_40 [16];
  int *piStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [16];
  undefined8 uStack_8;
  
  uVar2 = uRam001de140;
  uStack_108 = 0;
  dStack_110 = (double)uRam001de140;
  uStack_118 = 2;
  aiStack_124[1] = 0x13daef;
  auStack_100 = ZEXT816(0);
  uRam001de140 = uRam001de140 + 1;
  unnamed_function_7643(&uStack_12c,param1);
  uStack_f0 = 0x12eab4;
  uStack_e0 = 0;
  uStack_e8 = 3;
  puStack_d4 = (undefined4 *)export::_Znwm(0x18);
  puStack_d4[5] = aiStack_124[0];
  *(undefined8 *)(puStack_d4 + 3) = uStack_12c;
  *puStack_d4 = 0x174328;
  *(undefined8 *)(puStack_d4 + 1) = 0;
  auStack_d0 = ZEXT816(0);
  uStack_b0 = 0;
  uStack_b8 = 3;
  uStack_c0 = 0x144557;
  puStack_d8 = puStack_d4 + 3;
  puVar3 = (undefined4 *)export::_Znwm(0x18);
  *puVar3 = 0x174328;
  *(undefined8 *)(puVar3 + 1) = 0;
  pauVar4 = (undefined1 (*) [16])export::_Znwm(0x20);
  *(undefined8 *)(puVar3 + 4) = 0x8000002000000015;
  puVar3[3] = pauVar4;
  pauVar4[1][5] = 0;
  auVar1._13_3_ = uRam001442c2;
  auVar1._0_13_ = auRam001442b5;
  *pauVar4 = auVar1;
  *(ulonglong *)(*pauVar4 + 0xd) = CONCAT53(uRam001442c5,uRam001442c2);
  puStack_a8 = puVar3 + 3;
  auStack_a0 = ZEXT816(0);
  uStack_80 = 0;
  uStack_88 = 3;
  uStack_90 = 0x13b89a;
  puStack_a4 = puVar3;
  puStack_74 = (undefined4 *)export::_Znwm(0x18);
  *(undefined1 *)((int)puStack_74 + 0x17) = 3;
  *puStack_74 = 0x174328;
  *(undefined8 *)(puStack_74 + 1) = 0;
  *(undefined1 *)((int)puStack_74 + 0xf) = 0;
  *(undefined1 *)((int)puStack_74 + 0xe) = uRam0012f239;
  *(undefined2 *)(puStack_74 + 3) = uRam0012f237;
  uStack_2c = 5;
  auStack_70 = ZEXT816(0);
  uStack_48 = 0;
  uStack_50 = 0x3ff0000000000000;
  uStack_58 = 1;
  uStack_60 = 0x1389ac;
  auStack_40 = ZEXT816(0);
  puStack_78 = puStack_74 + 3;
  piStack_30 = aiStack_124 + 1;
  uStack_138 = CONCAT44(5,piStack_30);
  unnamed_function_5756(auStack_28,&uStack_138);
  uStack_140 = uStack_8;
  auStack_150 = auStack_18;
  auStack_160 = auStack_28;
  unnamed_function_7938(0x138c4c,auStack_160);
  iVar6 = 0xf0;
  do {
    piVar5 = *(int **)((int)aiStack_124 + iVar6);
    if ((piVar5 != (int *)0x0) && (iVar7 = piVar5[1], piVar5[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
      iVar7 = piVar5[2];
      if ((iVar7 == 0) || (piVar5[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    piVar5 = *(int **)((int)&uStack_12c + iVar6);
    if ((piVar5 != (int *)0x0) && (iVar7 = piVar5[1], piVar5[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
      iVar7 = piVar5[2];
      if ((iVar7 == 0) || (piVar5[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    piVar5 = *(int **)((int)&uStack_138 + iVar6 + 4);
    if ((piVar5 != (int *)0x0) && (iVar7 = piVar5[1], piVar5[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
      iVar7 = piVar5[2];
      if ((iVar7 == 0) || (piVar5[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    iVar6 = iVar6 + -0x30;
  } while (iVar6 != 0);
  return uVar2;
}



/* F7646   WASM index 7646  Address 0x807b7ba7 */

void unnamed_function_7646(uint param1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 auStack_90 [16];
  undefined1 auStack_80 [16];
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined4 auStack_60 [2];
  undefined1 uStack_58;
  double dStack_50;
  undefined8 uStack_48;
  undefined1 auStack_40 [12];
  int *piStack_34;
  undefined4 *puStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [16];
  undefined8 uStack_8;
  
  if (param1 != 0) {
    uStack_2c = 1;
    uStack_48 = 0;
    uStack_58 = 2;
    auStack_60[0] = 0x13daef;
    _auStack_40 = ZEXT816(0);
    dStack_50 = (double)param1;
    puStack_30 = auStack_60;
    uStack_68 = CONCAT44(1,puStack_30);
    unnamed_function_5756(auStack_28,&uStack_68);
    uStack_70 = uStack_8;
    auStack_80 = auStack_18;
    auStack_90 = auStack_28;
    unnamed_function_7938(0x1387fc,auStack_90);
    piVar1 = piStack_34;
    if ((piStack_34 != (int *)0x0) &&
       (iVar3 = piStack_34[1], piStack_34[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    uVar2 = auStack_40._4_4_;
    if (((int *)auStack_40._4_4_ != (int *)0x0) &&
       (iVar3 = *(int *)(auStack_40._4_4_ + 4), *(int *)(auStack_40._4_4_ + 4) = iVar3 + -1,
       iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_40._4_4_ + 8) * 4))(auStack_40._4_4_);
      iVar3 = *(int *)(uVar2 + 8);
      if ((iVar3 == 0) || (*(int *)(uVar2 + 8) = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
      }
    }
    piVar1 = uStack_48._4_4_;
    if ((uStack_48._4_4_ != (int *)0x0) &&
       (iVar3 = uStack_48._4_4_[1], uStack_48._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_48._4_4_ + 8) * 4))(uStack_48._4_4_);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
  }
  return;
}



/* F7647   WASM index 7647  Address 0x807b7d51 */

/* WARNING: Type propagation algorithm not settling */

void unnamed_function_7647(int param1,undefined4 param2)

{
  undefined1 auVar1 [16];
  uint uVar2;
  undefined4 *puVar3;
  undefined1 (*pauVar4) [16];
  int *piVar5;
  int iVar6;
  int iVar7;
  undefined1 auStack_130 [16];
  undefined1 auStack_120 [16];
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 uStack_fc;
  int aiStack_f4 [3];
  undefined1 uStack_e8;
  double dStack_e0;
  undefined8 uStack_d8;
  undefined1 auStack_d0 [16];
  undefined4 uStack_c0;
  undefined1 uStack_b8;
  undefined8 uStack_b0;
  undefined4 *puStack_a8;
  undefined4 *puStack_a4;
  undefined1 auStack_a0 [16];
  undefined4 uStack_90;
  undefined1 uStack_88;
  undefined8 uStack_80;
  undefined4 *puStack_78;
  undefined4 *puStack_74;
  undefined1 auStack_70 [16];
  undefined4 uStack_60;
  undefined1 uStack_58;
  undefined8 uStack_50;
  undefined4 *puStack_48;
  undefined4 *puStack_44;
  undefined1 auStack_40 [16];
  int *piStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [16];
  undefined8 uStack_8;
  
  unnamed_function_7648(param1);
  uVar2 = uRam001de140;
  iVar6 = uRam001de140 + 1;
  *(uint *)(param1 + 0x23b0) = uRam001de140;
  uRam001de140 = iVar6;
  uStack_d8 = 0;
  dStack_e0 = (double)uVar2;
  uStack_e8 = 2;
  aiStack_f4[1] = 0x13daef;
  auStack_d0 = ZEXT816(0);
  unnamed_function_7643(&uStack_fc,param2);
  uStack_c0 = 0x12eab4;
  uStack_b0 = 0;
  uStack_b8 = 3;
  puStack_a4 = (undefined4 *)export::_Znwm(0x18);
  puStack_a4[5] = aiStack_f4[0];
  *(undefined8 *)(puStack_a4 + 3) = uStack_fc;
  *puStack_a4 = 0x174328;
  *(undefined8 *)(puStack_a4 + 1) = 0;
  auStack_a0 = ZEXT816(0);
  uStack_80 = 0;
  uStack_88 = 3;
  uStack_90 = 0x144557;
  puStack_a8 = puStack_a4 + 3;
  puVar3 = (undefined4 *)export::_Znwm(0x18);
  *puVar3 = 0x174328;
  *(undefined8 *)(puVar3 + 1) = 0;
  pauVar4 = (undefined1 (*) [16])export::_Znwm(0x20);
  *(undefined8 *)(puVar3 + 4) = 0x8000002000000015;
  puVar3[3] = pauVar4;
  pauVar4[1][5] = 0;
  auVar1._13_3_ = uRam001442c2;
  auVar1._0_13_ = auRam001442b5;
  *pauVar4 = auVar1;
  *(ulonglong *)(*pauVar4 + 0xd) = CONCAT53(uRam001442c5,uRam001442c2);
  puStack_78 = puVar3 + 3;
  auStack_70 = ZEXT816(0);
  uStack_50 = 0;
  uStack_58 = 3;
  uStack_60 = 0x13b89a;
  puStack_74 = puVar3;
  puStack_44 = (undefined4 *)export::_Znwm(0x18);
  *(undefined1 *)((int)puStack_44 + 0x17) = 3;
  *puStack_44 = 0x174328;
  *(undefined8 *)(puStack_44 + 1) = 0;
  *(undefined1 *)((int)puStack_44 + 0xf) = 0;
  *(undefined1 *)((int)puStack_44 + 0xe) = uRam0012f239;
  *(undefined2 *)(puStack_44 + 3) = uRam0012f237;
  uStack_2c = 4;
  auStack_40 = ZEXT816(0);
  puStack_48 = puStack_44 + 3;
  piStack_30 = aiStack_f4 + 1;
  uStack_108 = CONCAT44(4,piStack_30);
  unnamed_function_5756(auStack_28,&uStack_108);
  uStack_110 = uStack_8;
  auStack_120 = auStack_18;
  auStack_130 = auStack_28;
  unnamed_function_7938(0x138c4c,auStack_130);
  iVar6 = 0xc0;
  do {
    piVar5 = *(int **)((int)aiStack_f4 + iVar6);
    if ((piVar5 != (int *)0x0) && (iVar7 = piVar5[1], piVar5[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
      iVar7 = piVar5[2];
      if ((iVar7 == 0) || (piVar5[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    piVar5 = *(int **)((int)&uStack_fc + iVar6);
    if ((piVar5 != (int *)0x0) && (iVar7 = piVar5[1], piVar5[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
      iVar7 = piVar5[2];
      if ((iVar7 == 0) || (piVar5[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    piVar5 = *(int **)((int)&uStack_108 + iVar6 + 4);
    if ((piVar5 != (int *)0x0) && (iVar7 = piVar5[1], piVar5[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
      iVar7 = piVar5[2];
      if ((iVar7 == 0) || (piVar5[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    iVar6 = iVar6 + -0x30;
  } while (iVar6 != 0);
  return;
}



/* F7648   WASM index 7648  Address 0x807b80e5 */

void unnamed_function_7648(int param1)

{
  int *piVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  int iVar4;
  undefined8 uStack_e0;
  undefined1 auStack_d8 [16];
  undefined1 auStack_c8 [16];
  undefined1 auStack_b8 [16];
  undefined1 auStack_a8 [16];
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined1 uStack_88;
  undefined7 uStack_87;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined4 *puStack_68;
  undefined4 *puStack_64;
  undefined4 auStack_60 [2];
  undefined1 uStack_58;
  double dStack_50;
  undefined8 uStack_48;
  undefined1 auStack_40 [12];
  int *piStack_34;
  undefined4 *puStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [16];
  undefined8 uStack_8;
  
  if (*(uint *)(param1 + 0x23b0) != 0) {
    uStack_2c = 1;
    uStack_48 = 0;
    uStack_58 = 2;
    auStack_60[0] = 0x13daef;
    _auStack_40 = ZEXT816(0);
    dStack_50 = (double)*(uint *)(param1 + 0x23b0);
    puStack_30 = auStack_60;
    uStack_90 = CONCAT44(1,puStack_30);
    unnamed_function_5756(auStack_28,&uStack_90);
    uStack_98 = uStack_8;
    auStack_a8 = auStack_18;
    auStack_b8 = auStack_28;
    unnamed_function_7938(0x1387fc,auStack_b8);
    piVar1 = piStack_34;
    if ((piStack_34 != (int *)0x0) &&
       (iVar4 = piStack_34[1], piStack_34[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
      iVar4 = piVar1[2];
      if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    uVar2 = auStack_40._4_4_;
    if (((int *)auStack_40._4_4_ != (int *)0x0) &&
       (iVar4 = *(int *)(auStack_40._4_4_ + 4), *(int *)(auStack_40._4_4_ + 4) = iVar4 + -1,
       iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_40._4_4_ + 8) * 4))(auStack_40._4_4_);
      iVar4 = *(int *)(uVar2 + 8);
      if ((iVar4 == 0) || (*(int *)(uVar2 + 8) = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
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
    *(undefined4 *)(param1 + 0x23b0) = 0;
  }
  if (*(char *)(param1 + 0xdb) < '\0') {
    *(undefined4 *)(param1 + 0xd4) = 0;
    puVar3 = *(undefined1 **)(param1 + 0xd0);
  }
  else {
    *(undefined1 *)(param1 + 0xdb) = 0;
    puVar3 = (undefined1 *)(param1 + 0xd0);
  }
  *puVar3 = 0;
  uStack_80 = 0;
  uStack_78 = 0;
  uStack_70 = 0;
  uStack_88 = 5;
  puStack_64 = (undefined4 *)export::_Znwm(0x18);
  puStack_64[5] = 0;
  *puStack_64 = 0x174360;
  *(undefined1 (*) [16])(puStack_64 + 1) = ZEXT816(0);
  puStack_68 = puStack_64 + 3;
  uStack_e0 = CONCAT71(uStack_87,uStack_88);
  auStack_d8._8_8_ = uStack_78;
  auStack_d8._0_8_ = uStack_80;
  auStack_c8._8_4_ = puStack_68;
  auStack_c8._0_8_ = uStack_70;
  auStack_c8._12_4_ = puStack_64;
  unnamed_function_7937(0x151827,&uStack_e0);
  return;
}



/* F7649   WASM index 7649  Address 0x807b8372 */

void unnamed_function_7649(int param1,undefined4 param2,int *param3,double param4)

{
  bool bVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  char cVar4;
  int *piVar5;
  undefined8 *puVar6;
  int iVar7;
  undefined8 *puVar8;
  undefined4 ****ppppuVar9;
  undefined8 *puVar10;
  int *piVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  undefined8 uStack_1d8;
  undefined4 uStack_1d0;
  undefined4 ***pppuStack_1cc;
  uint uStack_1c8;
  undefined4 uStack_1c4;
  undefined1 auStack_1b8 [16];
  undefined1 auStack_1a8 [16];
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined1 auStack_188 [16];
  undefined1 auStack_178 [16];
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined4 *puStack_150;
  undefined4 uStack_14c;
  undefined1 auStack_148 [16];
  undefined1 auStack_138 [16];
  undefined8 uStack_128;
  undefined8 uStack_120;
  int iStack_118;
  undefined8 uStack_110;
  int iStack_108;
  undefined4 uStack_104;
  undefined8 uStack_100;
  undefined1 auStack_f8 [12];
  int *piStack_ec;
  undefined1 uStack_e8;
  undefined8 uStack_e0;
  int *piStack_d8;
  int *piStack_d4;
  undefined1 auStack_d0 [12];
  int *piStack_c4;
  undefined8 *puStack_c0;
  undefined4 uStack_bc;
  undefined1 auStack_b8 [16];
  undefined1 auStack_a8 [12];
  int *piStack_9c;
  undefined8 uStack_98;
  undefined4 auStack_90 [2];
  undefined1 uStack_88;
  undefined8 uStack_80;
  int *piStack_78;
  int *piStack_74;
  undefined1 auStack_70 [12];
  int *piStack_64;
  undefined4 uStack_60;
  undefined1 auStack_58 [16];
  int *piStack_48;
  int *piStack_44;
  undefined4 uStack_40;
  int *piStack_3c;
  undefined4 uStack_38;
  int *piStack_34;
  undefined4 *puStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [16];
  undefined8 uStack_8;
  
  unnamed_function_7647(param1,param2);
  uStack_80 = 0;
  uStack_88 = 3;
  auStack_90[0] = 0x13b833;
  piVar5 = (int *)export::_Znwm(0x18);
  *piVar5 = 0x174328;
  piVar5[1] = 0;
  piVar5[2] = 0;
  puVar6 = (undefined8 *)export::_Znwm(0x10);
  piVar5[4] = 0xe;
  piVar5[5] = -0x7ffffff0;
  piVar5[3] = (int)puVar6;
  *(undefined1 *)((int)puVar6 + 0xe) = 0;
  *puVar6 = CONCAT26(uRam0013fb54,uRam0013fb4e);
  *(ulonglong *)((int)puVar6 + 6) = CONCAT62(uRam0013fb56,uRam0013fb54);
  piStack_78 = piVar5 + 3;
  _auStack_70 = ZEXT816(0);
  uStack_100 = 0;
  iStack_108 = 0;
  uStack_104 = 0x40100000;
  uStack_110 = CONCAT71(uStack_110._1_7_,2);
  _auStack_f8 = ZEXT816(0);
  piStack_74 = piVar5;
  if (*(char *)((int)param3 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_120,*param3,param3[1]);
  }
  else {
    iStack_118 = param3[2];
    uStack_120 = *(undefined8 *)param3;
  }
  uStack_e0 = 0;
  uStack_e8 = 3;
  piStack_d4 = (int *)export::_Znwm(0x18);
  *piStack_d4 = 0x174328;
  piStack_d4[1] = 0;
  piStack_d4[2] = 0;
  piStack_d4[5] = iStack_118;
  *(undefined8 *)(piStack_d4 + 3) = uStack_120;
  uStack_bc = 2;
  _auStack_d0 = ZEXT816(0);
  uStack_120 = 0;
  iStack_118 = 0;
  piStack_d8 = piStack_d4 + 3;
  puStack_c0 = &uStack_110;
  uStack_158 = CONCAT44(2,puStack_c0);
  unnamed_function_5755(auStack_b8,&uStack_158);
  uVar3 = uStack_98;
  uStack_2c = 2;
  uStack_60 = 0x148602;
  auStack_58 = auStack_b8;
  piStack_48 = auStack_a8._0_4_;
  piStack_44 = auStack_a8._4_4_;
  uStack_40 = auStack_a8._8_4_;
  piStack_3c = auStack_a8._12_4_;
  uStack_98 = 0;
  uStack_38 = (undefined4)uVar3;
  piStack_34 = (int *)((ulonglong)uVar3 >> 0x20);
  puStack_30 = auStack_90;
  uStack_160 = CONCAT44(2,puStack_30);
  _auStack_a8 = ZEXT816(0);
  unnamed_function_5756(auStack_28,&uStack_160);
  uStack_168 = uStack_8;
  auStack_178 = auStack_18;
  auStack_188 = auStack_28;
  unnamed_function_7937(0x133c5a,auStack_188);
  piVar5 = piStack_34;
  if ((piStack_34 != (int *)0x0) && (iVar7 = piStack_34[1], piStack_34[1] = iVar7 + -1, iVar7 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
    iVar7 = piVar5[2];
    if ((iVar7 == 0) || (piVar5[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  piVar5 = piStack_3c;
  if ((piStack_3c != (int *)0x0) && (iVar7 = piStack_3c[1], piStack_3c[1] = iVar7 + -1, iVar7 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
    iVar7 = piVar5[2];
    if ((iVar7 == 0) || (piVar5[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  piVar5 = piStack_44;
  if ((piStack_44 != (int *)0x0) && (iVar7 = piStack_44[1], piStack_44[1] = iVar7 + -1, iVar7 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
    iVar7 = piVar5[2];
    if ((iVar7 == 0) || (piVar5[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  piVar5 = piStack_64;
  if ((piStack_64 != (int *)0x0) && (iVar7 = piStack_64[1], piStack_64[1] = iVar7 + -1, iVar7 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(piStack_64);
    iVar7 = piVar5[2];
    if ((iVar7 == 0) || (piVar5[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  uVar2 = auStack_70._4_4_;
  if (((int *)auStack_70._4_4_ != (int *)0x0) &&
     (iVar7 = *(int *)(auStack_70._4_4_ + 4), *(int *)(auStack_70._4_4_ + 4) = iVar7 + -1,
     iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_70._4_4_ + 8) * 4))(auStack_70._4_4_);
    iVar7 = *(int *)(uVar2 + 8);
    if ((iVar7 == 0) || (*(int *)(uVar2 + 8) = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  piVar5 = piStack_74;
  if ((piStack_74 != (int *)0x0) && (iVar7 = piStack_74[1], piStack_74[1] = iVar7 + -1, iVar7 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(piStack_74);
    iVar7 = piVar5[2];
    if ((iVar7 == 0) || (piVar5[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  piVar5 = uStack_98._4_4_;
  if ((uStack_98._4_4_ != (int *)0x0) &&
     (iVar7 = uStack_98._4_4_[1], uStack_98._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_98._4_4_ + 8) * 4))(uStack_98._4_4_);
    iVar7 = piVar5[2];
    if ((iVar7 == 0) || (piVar5[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  piVar5 = piStack_9c;
  if ((piStack_9c != (int *)0x0) && (iVar7 = piStack_9c[1], piStack_9c[1] = iVar7 + -1, iVar7 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_9c + 8) * 4))(piStack_9c);
    iVar7 = piVar5[2];
    if ((iVar7 == 0) || (piVar5[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  uVar2 = auStack_a8._4_4_;
  if (((int *)auStack_a8._4_4_ != (int *)0x0) &&
     (iVar7 = *(int *)(auStack_a8._4_4_ + 4), *(int *)(auStack_a8._4_4_ + 4) = iVar7 + -1,
     iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_a8._4_4_ + 8) * 4))(auStack_a8._4_4_);
    iVar7 = *(int *)(uVar2 + 8);
    if ((iVar7 == 0) || (*(int *)(uVar2 + 8) = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  piVar5 = piStack_c4;
  if ((piStack_c4 != (int *)0x0) && (iVar7 = piStack_c4[1], piStack_c4[1] = iVar7 + -1, iVar7 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_c4 + 8) * 4))(piStack_c4);
    iVar7 = piVar5[2];
    if ((iVar7 == 0) || (piVar5[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  uVar2 = auStack_d0._4_4_;
  if (((int *)auStack_d0._4_4_ != (int *)0x0) &&
     (iVar7 = *(int *)(auStack_d0._4_4_ + 4), *(int *)(auStack_d0._4_4_ + 4) = iVar7 + -1,
     iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_d0._4_4_ + 8) * 4))(auStack_d0._4_4_);
    iVar7 = *(int *)(uVar2 + 8);
    if ((iVar7 == 0) || (*(int *)(uVar2 + 8) = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  piVar5 = piStack_d4;
  if ((piStack_d4 != (int *)0x0) && (iVar7 = piStack_d4[1], piStack_d4[1] = iVar7 + -1, iVar7 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_d4 + 8) * 4))(piStack_d4);
    iVar7 = piVar5[2];
    if ((iVar7 == 0) || (piVar5[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  piVar5 = piStack_ec;
  if ((piStack_ec != (int *)0x0) && (iVar7 = piStack_ec[1], piStack_ec[1] = iVar7 + -1, iVar7 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_ec + 8) * 4))(piStack_ec);
    iVar7 = piVar5[2];
    if ((iVar7 == 0) || (piVar5[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  uVar2 = auStack_f8._4_4_;
  if (((int *)auStack_f8._4_4_ != (int *)0x0) &&
     (iVar7 = *(int *)(auStack_f8._4_4_ + 4), *(int *)(auStack_f8._4_4_ + 4) = iVar7 + -1,
     iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_f8._4_4_ + 8) * 4))(auStack_f8._4_4_);
    iVar7 = *(int *)(uVar2 + 8);
    if ((iVar7 == 0) || (*(int *)(uVar2 + 8) = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  piVar5 = uStack_100._4_4_;
  if ((uStack_100._4_4_ != (int *)0x0) &&
     (iVar7 = uStack_100._4_4_[1], uStack_100._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_100._4_4_ + 8) * 4))(uStack_100._4_4_);
    iVar7 = piVar5[2];
    if ((iVar7 == 0) || (piVar5[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  if (iStack_118 < 0) {
    unnamed_function_14769((undefined4)uStack_120);
  }
  piVar5 = (int *)(param1 + 0xd0);
  if (piVar5 != param3) {
    iVar7 = (int)*(char *)((int)param3 + 0xb);
    if (*(char *)(param1 + 0xdb) < '\0') {
      piVar11 = (int *)*param3;
      if (-1 < iVar7) {
        piVar11 = param3;
      }
      iVar14 = param3[1];
      if (-1 < iVar7) {
        iVar14 = iVar7;
      }
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                (piVar5,piVar11,iVar14);
    }
    else if (iVar7 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                (piVar5,*param3,param3[1]);
    }
    else {
      *(int *)(param1 + 0xd8) = param3[2];
      *(undefined8 *)piVar5 = *(undefined8 *)param3;
    }
  }
  puVar6 = (undefined8 *)(param1 + 0xf0);
  puVar10 = (undefined8 *)(param1 + 0xfc);
  piVar11 = (int *)*param3;
  bVar1 = -1 < *(char *)((int)param3 + 0xb);
  piVar5 = piVar11;
  if (bVar1) {
    piVar5 = param3;
  }
  uVar15 = param3[1];
  uVar13 = uVar15;
  if (bVar1) {
    uVar13 = (int)*(char *)((int)param3 + 0xb);
  }
  iVar7 = unnamed_function_14742(piVar5,0x3a,uVar13);
  uVar12 = iVar7 - (int)piVar5;
  if (iVar7 == 0) {
    uVar12 = 0xffffffff;
  }
  if (uVar12 == 0xffffffff) {
    if (bVar1) {
      uStack_1d0 = param3[2];
      uStack_1d8 = *(undefined8 *)param3;
    }
    else {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_1d8,piVar11,uVar15);
    }
  }
  else {
    if (uVar12 <= uVar13) {
      uVar13 = uVar12;
    }
    if (0x7fffffee < uVar13) goto code_r0x807b8e6b;
    if (uVar13 < 0xb) {
      uStack_1d0 = CONCAT13((char)uVar13,(undefined3)uStack_1d0);
      puVar8 = &uStack_1d8;
    }
    else {
      puVar8 = (undefined8 *)export::_Znwm((uVar13 & 0x7ffffff0) + 0x10);
      uStack_1d0 = (uVar13 & 0x7ffffff0) + 0x80000010;
      uStack_1d8 = CONCAT44(uVar13,puVar8);
    }
    if (uVar13 != 0) {
      memory_copy(0,0,uVar13,piVar5,puVar8);
    }
    *(undefined1 *)(uVar13 + (int)puVar8) = 0;
  }
  cVar4 = uStack_1d0._3_1_;
  iVar14 = (int)uStack_1d0._3_1_;
  iVar7 = uStack_1d8._4_4_;
  if (-1 < iVar14) {
    iVar7 = iVar14;
  }
  uVar13 = iVar7 + 1;
  if (uVar13 < 0x7fffffef) {
    puVar8 = (undefined8 *)uStack_1d8;
    if (uVar13 < 0xb) {
      uStack_1c4 = CONCAT13((char)uVar13,(undefined3)uStack_1c4);
      ppppuVar9 = &pppuStack_1cc;
    }
    else {
      ppppuVar9 = (undefined4 ****)export::_Znwm((uVar13 & 0x7ffffff0) + 0x10);
      uStack_1c4 = (uVar13 & 0x7ffffff0) + 0x80000010;
      pppuStack_1cc = ppppuVar9;
      uStack_1c8 = uVar13;
    }
    if (iVar7 != 0) {
      if (-1 < iVar14) {
        puVar8 = &uStack_1d8;
      }
      memory_copy(0,0,iVar7,puVar8,ppppuVar9);
    }
    *(undefined2 *)(iVar7 + (int)ppppuVar9) = 0x3a;
    if (*(char *)(param1 + 0xfb) < '\0') {
      unnamed_function_14769(*(undefined4 *)puVar6);
      cVar4 = uStack_1d0._3_1_;
    }
    *(uint *)(param1 + 0xf8) = uStack_1c4;
    *puVar6 = CONCAT44(uStack_1c8,pppuStack_1cc);
    if (cVar4 < '\0') {
      unnamed_function_14769((undefined8 *)uStack_1d8);
    }
    if (uVar12 == 0xffffffff) {
      pppuStack_1cc = (undefined4 ***)((uint)pppuStack_1cc & 0xffffff00);
      uStack_1c4 = uStack_1c4 & 0xffffff;
    }
    else {
      uVar15 = (uint)*(char *)((int)param3 + 0xb);
      uVar13 = param3[1];
      if (-1 < (int)uVar15) {
        uVar13 = uVar15;
      }
      if (uVar13 <= uVar12) {
        unnamed_function_655();
        do {
          halt_trap();
        } while( true );
      }
      uVar13 = uVar13 - (uVar12 + 1);
      if (0x7fffffee < uVar13) goto code_r0x807b8e6b;
      piVar5 = (int *)*param3;
      if (uVar13 < 0xb) {
        uStack_1c4 = CONCAT13((char)uVar13,(undefined3)uStack_1c4);
        ppppuVar9 = &pppuStack_1cc;
      }
      else {
        ppppuVar9 = (undefined4 ****)export::_Znwm((uVar13 & 0x7ffffff0) + 0x10);
        uStack_1c4 = (uVar13 & 0x7ffffff0) + 0x80000010;
        pppuStack_1cc = ppppuVar9;
        uStack_1c8 = uVar13;
      }
      if (uVar13 != 0) {
        if (-1 < (int)uVar15) {
          piVar5 = param3;
        }
        memory_copy(0,0,uVar13,(int)piVar5 + uVar12 + 1,ppppuVar9);
      }
      *(undefined1 *)((int)ppppuVar9 + uVar13) = 0;
    }
    if (*(char *)(param1 + 0x107) < '\0') {
      unnamed_function_14769(*(undefined4 *)puVar10);
    }
    *(uint *)(param1 + 0x104) = uStack_1c4;
    *puVar10 = CONCAT44(uStack_1c8,pppuStack_1cc);
    *(double *)(param1 + 0xe8) = param4;
    *(undefined8 *)(param1 + 0xe0) = *(undefined8 *)(param1 + 0x2390);
    auStack_90[0] = 0x1439bf;
    if (*(char *)(param1 + 0xfb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_110,*(undefined4 *)(param1 + 0xf0),*(undefined4 *)(param1 + 0xf4));
    }
    else {
      iStack_108 = *(int *)(param1 + 0xf8);
      uStack_110 = *puVar6;
    }
    uStack_80 = 0;
    uStack_88 = 3;
    piStack_74 = (int *)export::_Znwm(0x18);
    *piStack_74 = 0x174328;
    piStack_74[1] = 0;
    piStack_74[2] = 0;
    *(undefined8 *)(piStack_74 + 3) = uStack_110;
    piStack_74[5] = iStack_108;
    _auStack_70 = ZEXT816(0);
    piStack_78 = piStack_74 + 3;
    uStack_60 = 0x13db79;
    if (*(char *)(param1 + 0x107) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_110,*(undefined4 *)(param1 + 0xfc),*(undefined4 *)(param1 + 0x100));
    }
    else {
      iStack_108 = *(int *)(param1 + 0x104);
      uStack_110 = *puVar10;
    }
    auStack_58._8_8_ = 0;
    auStack_58._1_7_ = SUB87(auStack_58._0_8_,1);
    auStack_58[0] = 3;
    piStack_44 = (int *)export::_Znwm(0x18);
    *piStack_44 = 0x174328;
    piStack_44[1] = 0;
    piStack_44[2] = 0;
    piStack_44[5] = iStack_108;
    *(undefined8 *)(piStack_44 + 3) = uStack_110;
    uStack_14c = 2;
    uStack_40 = 0;
    piStack_3c = (int *)0x0;
    uStack_38 = 0;
    piStack_34 = (int *)0x0;
    piStack_48 = piStack_44 + 3;
    puStack_150 = auStack_90;
    uStack_190 = CONCAT44(2,puStack_150);
    unnamed_function_5756(auStack_148,&uStack_190);
    uStack_198 = uStack_128;
    auStack_1a8 = auStack_138;
    auStack_1b8 = auStack_148;
    unnamed_function_7937(0x151821,auStack_1b8);
    piVar5 = piStack_34;
    if ((piStack_34 != (int *)0x0) &&
       (iVar7 = piStack_34[1], piStack_34[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
      iVar7 = piVar5[2];
      if ((iVar7 == 0) || (piVar5[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    piVar5 = piStack_3c;
    if ((piStack_3c != (int *)0x0) &&
       (iVar7 = piStack_3c[1], piStack_3c[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
      iVar7 = piVar5[2];
      if ((iVar7 == 0) || (piVar5[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    piVar5 = piStack_44;
    if ((piStack_44 != (int *)0x0) &&
       (iVar7 = piStack_44[1], piStack_44[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
      iVar7 = piVar5[2];
      if ((iVar7 == 0) || (piVar5[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    piVar5 = piStack_64;
    if ((piStack_64 != (int *)0x0) &&
       (iVar7 = piStack_64[1], piStack_64[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(piStack_64);
      iVar7 = piVar5[2];
      if ((iVar7 == 0) || (piVar5[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    uVar2 = auStack_70._4_4_;
    if (((int *)auStack_70._4_4_ != (int *)0x0) &&
       (iVar7 = *(int *)(auStack_70._4_4_ + 4), *(int *)(auStack_70._4_4_ + 4) = iVar7 + -1,
       iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_70._4_4_ + 8) * 4))(auStack_70._4_4_);
      iVar7 = *(int *)(uVar2 + 8);
      if ((iVar7 == 0) || (*(int *)(uVar2 + 8) = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
      }
    }
    piVar5 = piStack_74;
    if ((piStack_74 != (int *)0x0) &&
       (iVar7 = piStack_74[1], piStack_74[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(piStack_74);
      iVar7 = piVar5[2];
      if ((iVar7 == 0) || (piVar5[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    return;
  }
code_r0x807b8e6b:
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F7650   WASM index 7650  Address 0x807b9250 */

void unnamed_function_7650(int param1,undefined4 param2)

{
  unnamed_function_7651(FLOOR(*(double *)(param1 + 0x48) * 0.25),param2);
  return;
}



/* F7651   WASM index 7651  Address 0x807b9269 */

void unnamed_function_7651(double param1,int *param2)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined4 *puVar3;
  undefined8 *puVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  undefined1 auStack_280 [16];
  undefined1 auStack_270 [16];
  undefined8 uStack_260;
  undefined8 uStack_258;
  int aiStack_250 [2];
  undefined1 auStack_248 [16];
  undefined1 auStack_238 [16];
  undefined8 uStack_228;
  undefined8 uStack_220;
  undefined8 uStack_218;
  undefined4 auStack_210 [2];
  undefined1 uStack_208;
  undefined8 uStack_200;
  undefined8 uStack_1f8;
  undefined1 auStack_1f0 [12];
  int *piStack_1e4;
  undefined4 uStack_1e0;
  undefined1 auStack_1d8 [16];
  undefined4 uStack_1c8;
  int *piStack_1c4;
  undefined4 uStack_1c0;
  int *piStack_1bc;
  undefined4 uStack_1b8;
  int *piStack_1b4;
  undefined4 uStack_1b0;
  undefined1 uStack_1a8;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined1 auStack_190 [16];
  undefined4 uStack_180;
  undefined1 uStack_178;
  undefined8 uStack_170;
  undefined1 auStack_168 [16];
  undefined8 uStack_158;
  undefined4 uStack_150;
  undefined1 uStack_148;
  undefined8 uStack_140;
  undefined1 auStack_138 [16];
  undefined8 uStack_128;
  undefined4 uStack_120;
  undefined1 uStack_118;
  undefined8 uStack_110;
  undefined4 *puStack_108;
  undefined4 *puStack_104;
  undefined1 auStack_100 [16];
  undefined4 *puStack_f0;
  undefined4 uStack_ec;
  undefined1 auStack_e8 [16];
  undefined1 auStack_d8 [16];
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  int iStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined1 auStack_98 [12];
  int *piStack_8c;
  undefined1 uStack_88;
  undefined8 uStack_80;
  int *piStack_78;
  int *piStack_74;
  undefined1 auStack_70 [12];
  int *piStack_64;
  undefined8 *puStack_60;
  undefined4 uStack_5c;
  undefined1 auStack_58 [16];
  undefined1 auStack_48 [12];
  int *piStack_3c;
  undefined8 uStack_38;
  undefined4 *puStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [16];
  undefined8 uStack_8;
  
  uStack_200 = 0;
  uStack_208 = 3;
  auStack_210[0] = 0x13b833;
  puVar3 = (undefined4 *)export::_Znwm(0x18);
  *puVar3 = 0x174328;
  *(undefined8 *)(puVar3 + 1) = 0;
  puVar4 = (undefined8 *)export::_Znwm(0x10);
  *(undefined8 *)(puVar3 + 4) = 0x800000100000000d;
  puVar3[3] = puVar4;
  *(undefined1 *)((int)puVar4 + 0xd) = 0;
  *puVar4 = CONCAT35(uRam0013fb62,uRam0013fb5d);
  *(ulonglong *)((int)puVar4 + 5) = CONCAT53(uRam0013fb65,uRam0013fb62);
  uStack_1f8 = CONCAT44(puVar3,puVar3 + 3);
  _auStack_1f0 = ZEXT816(0);
  uStack_a0 = 0;
  uStack_a8 = 0x3ff0000000000000;
  uStack_b0 = CONCAT71(uStack_b0._1_7_,2);
  _auStack_98 = ZEXT816(0);
  if (*(char *)((int)param2 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_c0,*param2,param2[1]);
  }
  else {
    iStack_b8 = param2[2];
    uStack_c0 = *(undefined8 *)param2;
  }
  uStack_80 = 0;
  uStack_88 = 3;
  piStack_74 = (int *)export::_Znwm(0x18);
  *piStack_74 = 0x174328;
  piStack_74[1] = 0;
  piStack_74[2] = 0;
  piStack_74[5] = iStack_b8;
  *(undefined8 *)(piStack_74 + 3) = uStack_c0;
  uStack_5c = 2;
  _auStack_70 = ZEXT816(0);
  uStack_c0 = 0;
  iStack_b8 = 0;
  piStack_78 = piStack_74 + 3;
  puStack_60 = &uStack_b0;
  uStack_218 = CONCAT44(2,puStack_60);
  unnamed_function_5755(auStack_58,&uStack_218);
  uVar2 = uStack_38;
  uStack_2c = 2;
  uStack_1e0 = 0x148602;
  auStack_1d8 = auStack_58;
  uStack_1c8 = auStack_48._0_4_;
  piStack_1c4 = auStack_48._4_4_;
  uStack_1c0 = auStack_48._8_4_;
  piStack_1bc = auStack_48._12_4_;
  uStack_38 = 0;
  uStack_1b8 = (undefined4)uVar2;
  piStack_1b4 = (int *)((ulonglong)uVar2 >> 0x20);
  puStack_30 = auStack_210;
  uStack_220 = CONCAT44(2,puStack_30);
  _auStack_48 = ZEXT816(0);
  unnamed_function_5756(auStack_28,&uStack_220);
  uStack_228 = uStack_8;
  auStack_238 = auStack_18;
  auStack_248 = auStack_28;
  unnamed_function_7937(0x133c5a,auStack_248);
  piVar5 = piStack_1b4;
  if ((piStack_1b4 != (int *)0x0) &&
     (iVar6 = piStack_1b4[1], piStack_1b4[1] = iVar6 + -1, iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_1b4 + 8) * 4))(piStack_1b4);
    iVar6 = piVar5[2];
    if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  piVar5 = piStack_1bc;
  if ((piStack_1bc != (int *)0x0) &&
     (iVar6 = piStack_1bc[1], piStack_1bc[1] = iVar6 + -1, iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_1bc + 8) * 4))(piStack_1bc);
    iVar6 = piVar5[2];
    if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  piVar5 = piStack_1c4;
  if ((piStack_1c4 != (int *)0x0) &&
     (iVar6 = piStack_1c4[1], piStack_1c4[1] = iVar6 + -1, iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_1c4 + 8) * 4))(piStack_1c4);
    iVar6 = piVar5[2];
    if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  piVar5 = piStack_1e4;
  if ((piStack_1e4 != (int *)0x0) &&
     (iVar6 = piStack_1e4[1], piStack_1e4[1] = iVar6 + -1, iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_1e4 + 8) * 4))(piStack_1e4);
    iVar6 = piVar5[2];
    if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  uVar1 = auStack_1f0._4_4_;
  if (((int *)auStack_1f0._4_4_ != (int *)0x0) &&
     (iVar6 = *(int *)(auStack_1f0._4_4_ + 4), *(int *)(auStack_1f0._4_4_ + 4) = iVar6 + -1,
     iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1f0._4_4_ + 8) * 4))(auStack_1f0._4_4_);
    iVar6 = *(int *)(uVar1 + 8);
    if ((iVar6 == 0) || (*(int *)(uVar1 + 8) = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  piVar5 = uStack_1f8._4_4_;
  if ((uStack_1f8._4_4_ != (int *)0x0) &&
     (iVar6 = uStack_1f8._4_4_[1], uStack_1f8._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_1f8._4_4_ + 8) * 4))(uStack_1f8._4_4_);
    iVar6 = piVar5[2];
    if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  piVar5 = uStack_38._4_4_;
  if ((uStack_38._4_4_ != (int *)0x0) &&
     (iVar6 = uStack_38._4_4_[1], uStack_38._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_38._4_4_ + 8) * 4))(uStack_38._4_4_);
    iVar6 = piVar5[2];
    if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  piVar5 = piStack_3c;
  if ((piStack_3c != (int *)0x0) && (iVar6 = piStack_3c[1], piStack_3c[1] = iVar6 + -1, iVar6 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
    iVar6 = piVar5[2];
    if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  uVar1 = auStack_48._4_4_;
  if (((int *)auStack_48._4_4_ != (int *)0x0) &&
     (iVar6 = *(int *)(auStack_48._4_4_ + 4), *(int *)(auStack_48._4_4_ + 4) = iVar6 + -1,
     iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_48._4_4_ + 8) * 4))(auStack_48._4_4_);
    iVar6 = *(int *)(uVar1 + 8);
    if ((iVar6 == 0) || (*(int *)(uVar1 + 8) = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  piVar5 = piStack_64;
  if ((piStack_64 != (int *)0x0) && (iVar6 = piStack_64[1], piStack_64[1] = iVar6 + -1, iVar6 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(piStack_64);
    iVar6 = piVar5[2];
    if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  uVar1 = auStack_70._4_4_;
  if (((int *)auStack_70._4_4_ != (int *)0x0) &&
     (iVar6 = *(int *)(auStack_70._4_4_ + 4), *(int *)(auStack_70._4_4_ + 4) = iVar6 + -1,
     iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_70._4_4_ + 8) * 4))(auStack_70._4_4_);
    iVar6 = *(int *)(uVar1 + 8);
    if ((iVar6 == 0) || (*(int *)(uVar1 + 8) = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  piVar5 = piStack_74;
  if ((piStack_74 != (int *)0x0) && (iVar6 = piStack_74[1], piStack_74[1] = iVar6 + -1, iVar6 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(piStack_74);
    iVar6 = piVar5[2];
    if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  piVar5 = piStack_8c;
  if ((piStack_8c != (int *)0x0) && (iVar6 = piStack_8c[1], piStack_8c[1] = iVar6 + -1, iVar6 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_8c + 8) * 4))(piStack_8c);
    iVar6 = piVar5[2];
    if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  uVar1 = auStack_98._4_4_;
  if (((int *)auStack_98._4_4_ != (int *)0x0) &&
     (iVar6 = *(int *)(auStack_98._4_4_ + 4), *(int *)(auStack_98._4_4_ + 4) = iVar6 + -1,
     iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_98._4_4_ + 8) * 4))(auStack_98._4_4_);
    iVar6 = *(int *)(uVar1 + 8);
    if ((iVar6 == 0) || (*(int *)(uVar1 + 8) = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  piVar5 = uStack_a0._4_4_;
  if ((uStack_a0._4_4_ != (int *)0x0) &&
     (iVar6 = uStack_a0._4_4_[1], uStack_a0._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_a0._4_4_ + 8) * 4))(uStack_a0._4_4_);
    iVar6 = piVar5[2];
    if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  if (iStack_b8 < 0) {
    unnamed_function_14769((undefined4)uStack_c0);
  }
  aiStack_250[0] = *param2;
  if (-1 < *(char *)((int)param2 + 0xb)) {
    aiStack_250[0] = (int)param2;
  }
  unnamed_function_7048(1,0x136ad9,aiStack_250);
  uStack_1f8 = 0;
  uStack_200 = 0;
  uStack_208 = 2;
  auStack_210[0] = 0x12f853;
  _auStack_1f0 = ZEXT816(0);
  uStack_1c8 = 0;
  piStack_1c4 = (int *)0x0;
  auStack_1d8._8_8_ = param1;
  auStack_1d8[0] = 2;
  uStack_1e0 = 0x12f06b;
  uStack_1c0 = 0;
  piStack_1bc = (int *)0x0;
  uStack_1b8 = 0;
  piStack_1b4 = (int *)0x0;
  uStack_198 = 0;
  uStack_1a0 = 0x406fe00000000000;
  uStack_1a8 = 2;
  uStack_1b0 = 0x13848a;
  auStack_190 = ZEXT816(0);
  uStack_170 = 0x406fe00000000000;
  uStack_178 = 2;
  uStack_180 = 0x14045a;
  auStack_168 = ZEXT816(0);
  uStack_158 = 0;
  uStack_140 = 0x406fe00000000000;
  uStack_148 = 2;
  uStack_150 = 0x148168;
  uStack_128 = 0;
  auStack_138 = ZEXT816(0);
  uStack_120 = 0x130738;
  if (*(char *)((int)param2 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_b0,*param2,param2[1]);
  }
  else {
    uStack_a8 = CONCAT44(uStack_a8._4_4_,param2[2]);
    uStack_b0 = *(undefined8 *)param2;
  }
  uStack_110 = 0;
  uStack_118 = 3;
  puStack_104 = (undefined4 *)export::_Znwm(0x18);
  *puStack_104 = 0x174328;
  *(undefined8 *)(puStack_104 + 1) = 0;
  puStack_104[5] = (undefined4)uStack_a8;
  *(undefined8 *)(puStack_104 + 3) = uStack_b0;
  uStack_ec = 6;
  auStack_100 = ZEXT816(0);
  puStack_108 = puStack_104 + 3;
  puStack_f0 = auStack_210;
  uStack_258 = CONCAT44(6,puStack_f0);
  unnamed_function_5756(auStack_e8,&uStack_258);
  uStack_260 = uStack_c8;
  auStack_270 = auStack_d8;
  auStack_280 = auStack_e8;
  unnamed_function_7937(0x13088c,auStack_280);
  iVar6 = 0x120;
  do {
    piVar5 = *(int **)((int)auStack_210 + iVar6 + -4);
    if ((piVar5 != (int *)0x0) && (iVar7 = piVar5[1], piVar5[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
      iVar7 = piVar5[2];
      if ((iVar7 == 0) || (piVar5[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    piVar5 = *(int **)((int)&uStack_220 + iVar6 + 4);
    if ((piVar5 != (int *)0x0) && (iVar7 = piVar5[1], piVar5[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
      iVar7 = piVar5[2];
      if ((iVar7 == 0) || (piVar5[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    piVar5 = *(int **)((int)&uStack_228 + iVar6 + 4);
    if ((piVar5 != (int *)0x0) && (iVar7 = piVar5[1], piVar5[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
      iVar7 = piVar5[2];
      if ((iVar7 == 0) || (piVar5[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    iVar6 = iVar6 + -0x30;
  } while (iVar6 != 0);
  return;
}



/* F7652   WASM index 7652  Address 0x807b9dad */

void unnamed_function_7652(void)

{
  undefined8 uStack_50;
  undefined1 auStack_48 [16];
  undefined1 auStack_38 [16];
  undefined1 uStack_28;
  undefined7 uStack_27;
  undefined1 auStack_20 [16];
  undefined8 uStack_10;
  undefined4 *puStack_8;
  undefined4 *puStack_4;
  
  uStack_10 = 0;
  auStack_20 = ZEXT816(0);
  uStack_28 = 5;
  puStack_4 = (undefined4 *)export::_Znwm(0x18);
  puStack_4[5] = 0;
  *puStack_4 = 0x174360;
  *(undefined1 (*) [16])(puStack_4 + 1) = ZEXT816(0);
  puStack_8 = puStack_4 + 3;
  uStack_50 = CONCAT71(uStack_27,uStack_28);
  auStack_48 = auStack_20;
  auStack_38._8_4_ = puStack_8;
  auStack_38._0_8_ = uStack_10;
  auStack_38._12_4_ = puStack_4;
  unnamed_function_7937(0x130894,&uStack_50);
  return;
}



/* F7653   WASM index 7653  Address 0x807b9e56 */

/* WARNING: Type propagation algorithm not settling */

void unnamed_function_7653
               (int *param1,undefined4 *param2,double param3,double param4,double param5,int param6,
               int param7)

{
  undefined1 auVar1 [16];
  undefined4 uVar2;
  undefined4 in_register_20000004;
  undefined8 uVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined1 (*pauVar7) [16];
  double dVar8;
  longlong lVar9;
  int *piVar10;
  int iVar11;
  undefined8 uStack_380;
  undefined8 uStack_378;
  undefined8 uStack_370;
  undefined8 uStack_368;
  undefined4 uStack_360;
  undefined4 uStack_35c;
  undefined1 auStack_358 [8];
  undefined8 uStack_350;
  int *piStack_348;
  int *piStack_344;
  undefined1 auStack_340 [12];
  int *piStack_334;
  undefined1 *puStack_330;
  undefined4 uStack_32c;
  undefined1 auStack_328 [16];
  undefined1 auStack_318 [12];
  int *piStack_30c;
  undefined8 uStack_308;
  undefined4 uStack_300;
  int aiStack_2fc [2];
  int *piStack_2f4;
  undefined1 uStack_2f0;
  double dStack_2e8;
  undefined8 uStack_2e0;
  undefined1 auStack_2d8 [16];
  undefined4 uStack_2c8;
  undefined1 uStack_2c0;
  double dStack_2b8;
  undefined8 uStack_2b0;
  undefined1 auStack_2a8 [16];
  undefined4 uStack_298;
  undefined1 uStack_290;
  double dStack_288;
  undefined8 uStack_280;
  undefined1 auStack_278 [16];
  undefined4 uStack_268;
  undefined1 uStack_260;
  double dStack_258;
  undefined1 auStack_250 [16];
  undefined8 uStack_240;
  undefined4 uStack_238;
  undefined1 uStack_230;
  double dStack_228;
  undefined1 auStack_220 [16];
  undefined8 uStack_210;
  undefined4 uStack_208;
  undefined1 uStack_200;
  double dStack_1f8;
  undefined8 uStack_1f0;
  undefined1 auStack_1e8 [16];
  undefined4 uStack_1d8;
  undefined1 uStack_1d0;
  undefined1 auStack_1c8 [16];
  undefined1 auStack_1b8 [16];
  undefined4 uStack_1a8;
  undefined1 uStack_1a0;
  undefined1 auStack_198 [16];
  undefined1 auStack_188 [16];
  undefined4 uStack_178;
  undefined1 uStack_170;
  undefined1 auStack_168 [16];
  undefined1 auStack_158 [16];
  undefined4 uStack_148;
  undefined1 uStack_140;
  undefined1 auStack_138 [16];
  undefined1 auStack_128 [16];
  undefined4 uStack_118;
  undefined1 uStack_110;
  undefined1 auStack_108 [16];
  undefined1 auStack_f8 [16];
  undefined4 uStack_e8;
  undefined1 uStack_e0;
  undefined1 auStack_d8 [16];
  undefined1 auStack_c8 [16];
  undefined4 uStack_b8;
  undefined1 uStack_b0;
  undefined8 uStack_a8;
  undefined1 auStack_a0 [16];
  undefined8 uStack_90;
  undefined4 uStack_88;
  undefined1 auStack_80 [16];
  undefined1 auStack_70 [16];
  undefined8 uStack_60;
  int *piStack_58;
  undefined4 uStack_54;
  undefined1 auStack_50 [20];
  int *piStack_3c;
  int *piStack_34;
  int *piStack_2c;
  undefined1 auStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  uVar3 = CONCAT44(in_register_20000004,auStack_28);
  (**(code **)((ulonglong)*(uint *)(*(int *)*param2 + 0xcc) * 4))(uVar3,(int *)*param2,param6);
  uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
  iVar4 = unnamed_function_5754(auStack_28);
  if (iVar4 != 0) {
    uVar3 = CONCAT44(uVar5,(int *)*param2);
    iVar4 = (**(code **)((ulonglong)*(uint *)(*(int *)*param2 + 0x68) * 4))(uVar3);
    uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
    if (iVar4 != 0) {
      uVar3 = CONCAT44(uVar5,aiStack_2fc + 1);
      (**(code **)((ulonglong)*(uint *)(*(int *)*param2 + 0x6c) * 4))(uVar3,(int *)*param2,param7);
      uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
      if ((piStack_2f4 != (int *)0x0) &&
         (iVar4 = piStack_2f4[1], piStack_2f4[1] = iVar4 + -1, iVar4 == 0)) {
        uVar3 = CONCAT44(uVar5,piStack_2f4);
        (**(code **)((ulonglong)*(uint *)(*piStack_2f4 + 8) * 4))(uVar3);
        uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
        iVar4 = piStack_2f4[2];
        if ((iVar4 == 0) || (piStack_2f4[2] = iVar4 + -1, iVar4 == 0)) {
          uVar3 = CONCAT44(uVar5,piStack_2f4);
          (**(code **)((ulonglong)*(uint *)(*piStack_2f4 + 0x10) * 4))(uVar3);
          uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
        }
      }
      if (aiStack_2fc[1] != 0) {
        (**(code **)((ulonglong)*(uint *)(*(int *)*param2 + 0x74) * 4))
                  (CONCAT44(uVar5,(int *)*param2),param7);
      }
      piVar10 = (int *)*param2;
      uStack_2e0 = 0;
      dStack_2e8 = (double)param7;
      uStack_2f0 = 2;
      aiStack_2fc[1] = 0x15411a;
      auStack_2d8 = ZEXT816(0);
      uStack_2b0 = 0;
      dStack_2b8 = (double)param6;
      uStack_2c0 = 2;
      uStack_2c8 = 0x142eeb;
      auStack_2a8 = ZEXT816(0);
      uStack_280 = 0;
      dStack_288 = FLOOR(param3 * 100.0);
      uStack_290 = 2;
      uStack_298 = 0x150296;
      auStack_278 = ZEXT816(0);
      dStack_258 = FLOOR(param4 * 100.0);
      uStack_260 = 2;
      uStack_268 = 0x14fec9;
      auStack_250 = ZEXT816(0);
      uStack_240 = 0;
      uStack_300 = 0x138cca;
      aiStack_2fc[0] = 2;
      dStack_228 = FLOOR(param5 * 100.0);
      uStack_230 = 2;
      uStack_238 = 0x14fe05;
      uStack_210 = 0;
      auStack_220 = ZEXT816(0);
      uStack_368 = 0x200138cca;
      uVar5 = unnamed_function_7014(auStack_28,&uStack_368);
      iVar4 = unnamed_function_5749(uVar5);
      if (iVar4 == 0) {
        dVar8 = unnamed_function_5753(uVar5);
      }
      else {
        lVar9 = unnamed_function_5751(uVar5);
        dVar8 = (double)lVar9;
      }
      iVar4 = unnamed_function_5280(dVar8);
      uStack_1f0 = 0;
      uStack_200 = 2;
      uStack_208 = 0x1516b8;
      auStack_1e8 = ZEXT816(0);
      uStack_1d0 = 2;
      uStack_1d8 = 0x140162;
      auStack_1c8 = ZEXT816(0);
      auStack_1b8 = ZEXT816(0);
      uStack_1a0 = 2;
      uStack_1a8 = 0x1444c4;
      auStack_198 = ZEXT816(0);
      auStack_188 = ZEXT816(0);
      uStack_178 = 0x142cd4;
      uStack_170 = 2;
      auStack_168 = ZEXT816(0);
      auStack_158 = ZEXT816(0);
      uStack_148 = 0x144b03;
      uStack_140 = 2;
      dStack_1f8 = (double)iVar4;
      auStack_128 = ZEXT816(0);
      auStack_138 = ZEXT816(0);
      uStack_110 = 2;
      uStack_118 = 0x15167e;
      auStack_108 = ZEXT816(0);
      auStack_f8 = ZEXT816(0);
      uStack_e0 = 2;
      uStack_e8 = 0x13c098;
      auStack_d8 = ZEXT816(0);
      auStack_c8 = ZEXT816(0);
      uStack_a8 = 0x3ff0000000000000;
      uStack_b0 = 1;
      uStack_b8 = 0x134b0f;
      uStack_90 = 0;
      auStack_a0 = ZEXT816(0);
      uStack_350 = 0;
      auStack_358[0] = 3;
      uVar5 = (undefined4)((ulonglong)dVar8 >> 0x20);
      piVar6 = (int *)export::_Znwm(0x18);
      *piVar6 = 0x174328;
      piVar6[1] = 0;
      piVar6[2] = 0;
      pauVar7 = (undefined1 (*) [16])export::_Znwm(0x20);
      piVar6[4] = 0x15;
      piVar6[5] = -0x7fffffe0;
      piVar6[3] = (int)pauVar7;
      pauVar7[1][5] = 0;
      *(ulonglong *)(*pauVar7 + 0xd) = CONCAT53(uRam001442c5,uRam001442c2);
      auVar1._13_3_ = uRam001442c2;
      auVar1._0_13_ = auRam001442b5;
      *pauVar7 = auVar1;
      uStack_32c = 1;
      piStack_348 = piVar6 + 3;
      _auStack_340 = ZEXT816(0);
      puStack_330 = auStack_358;
      uStack_370 = CONCAT44(1,puStack_330);
      piStack_344 = piVar6;
      unnamed_function_5755(auStack_328,&uStack_370);
      uStack_60 = uStack_308;
      uStack_54 = 0xe;
      uStack_88 = 0x137f0c;
      auStack_80 = auStack_328;
      auStack_70 = _auStack_318;
      uStack_308 = 0;
      piStack_58 = aiStack_2fc + 1;
      uStack_378 = CONCAT44(0xe,piStack_58);
      _auStack_318 = ZEXT816(0);
      unnamed_function_5756(auStack_50,&uStack_378);
      uVar3 = CONCAT44(uVar5,piVar10);
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x70) * 4))(uVar3,auStack_50);
      if ((piStack_2c != (int *)0x0) &&
         (iVar4 = piStack_2c[1], piStack_2c[1] = iVar4 + -1, iVar4 == 0)) {
        uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),piStack_2c);
        (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(uVar3);
        iVar4 = piStack_2c[2];
        if ((iVar4 == 0) || (piStack_2c[2] = iVar4 + -1, iVar4 == 0)) {
          uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),piStack_2c);
          (**(code **)((ulonglong)*(uint *)(*piStack_2c + 0x10) * 4))(uVar3);
        }
      }
      if ((piStack_34 != (int *)0x0) &&
         (iVar4 = piStack_34[1], piStack_34[1] = iVar4 + -1, iVar4 == 0)) {
        uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),piStack_34);
        (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(uVar3);
        iVar4 = piStack_34[2];
        if ((iVar4 == 0) || (piStack_34[2] = iVar4 + -1, iVar4 == 0)) {
          uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),piStack_34);
          (**(code **)((ulonglong)*(uint *)(*piStack_34 + 0x10) * 4))(uVar3);
        }
      }
      if ((piStack_3c != (int *)0x0) &&
         (iVar4 = piStack_3c[1], piStack_3c[1] = iVar4 + -1, iVar4 == 0)) {
        uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),piStack_3c);
        (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(uVar3);
        iVar4 = piStack_3c[2];
        if ((iVar4 == 0) || (piStack_3c[2] = iVar4 + -1, iVar4 == 0)) {
          uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),piStack_3c);
          (**(code **)((ulonglong)*(uint *)(*piStack_3c + 0x10) * 4))(uVar3);
        }
      }
      iVar4 = 0x2a0;
      do {
        piVar10 = *(int **)((int)aiStack_2fc + iVar4);
        if ((piVar10 != (int *)0x0) && (iVar11 = piVar10[1], piVar10[1] = iVar11 + -1, iVar11 == 0))
        {
          uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),piVar10);
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(uVar3);
          iVar11 = piVar10[2];
          if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
            uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),piVar10);
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar3);
          }
        }
        piVar10 = *(int **)((int)&uStack_308 + iVar4 + 4);
        if ((piVar10 != (int *)0x0) && (iVar11 = piVar10[1], piVar10[1] = iVar11 + -1, iVar11 == 0))
        {
          uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),piVar10);
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(uVar3);
          iVar11 = piVar10[2];
          if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
            uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),piVar10);
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar3);
          }
        }
        piVar10 = *(int **)(auStack_318 + iVar4 + 0xc);
        if ((piVar10 != (int *)0x0) && (iVar11 = piVar10[1], piVar10[1] = iVar11 + -1, iVar11 == 0))
        {
          uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),piVar10);
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(uVar3);
          iVar11 = piVar10[2];
          if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
            uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),piVar10);
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar3);
          }
        }
        uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
        iVar4 = iVar4 + -0x30;
      } while (iVar4 != 0);
      piVar10 = uStack_308._4_4_;
      if ((uStack_308._4_4_ != (int *)0x0) &&
         (iVar4 = uStack_308._4_4_[1], uStack_308._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
        uVar3 = CONCAT44(uVar5,uStack_308._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_308._4_4_ + 8) * 4))(uVar3);
        uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
        iVar4 = piVar10[2];
        if ((iVar4 == 0) || (piVar10[2] = iVar4 + -1, iVar4 == 0)) {
          uVar3 = CONCAT44(uVar5,piVar10);
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar3);
          uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
        }
      }
      piVar10 = piStack_30c;
      if ((piStack_30c != (int *)0x0) &&
         (iVar4 = piStack_30c[1], piStack_30c[1] = iVar4 + -1, iVar4 == 0)) {
        uVar3 = CONCAT44(uVar5,piStack_30c);
        (**(code **)((ulonglong)*(uint *)(*piStack_30c + 8) * 4))(uVar3);
        uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
        iVar4 = piVar10[2];
        if ((iVar4 == 0) || (piVar10[2] = iVar4 + -1, iVar4 == 0)) {
          uVar3 = CONCAT44(uVar5,piVar10);
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar3);
          uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
        }
      }
      uVar2 = auStack_318._4_4_;
      if (((int *)auStack_318._4_4_ != (int *)0x0) &&
         (iVar4 = *(int *)(auStack_318._4_4_ + 4), *(int *)(auStack_318._4_4_ + 4) = iVar4 + -1,
         iVar4 == 0)) {
        uVar3 = CONCAT44(uVar5,auStack_318._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_318._4_4_ + 8) * 4))(uVar3);
        uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
        iVar4 = *(int *)(uVar2 + 8);
        if ((iVar4 == 0) || (*(int *)(uVar2 + 8) = iVar4 + -1, iVar4 == 0)) {
          uVar3 = CONCAT44(uVar5,uVar2);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar3);
          uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
        }
      }
      piVar10 = piStack_334;
      if ((piStack_334 != (int *)0x0) &&
         (iVar4 = piStack_334[1], piStack_334[1] = iVar4 + -1, iVar4 == 0)) {
        uVar3 = CONCAT44(uVar5,piStack_334);
        (**(code **)((ulonglong)*(uint *)(*piStack_334 + 8) * 4))(uVar3);
        uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
        iVar4 = piVar10[2];
        if ((iVar4 == 0) || (piVar10[2] = iVar4 + -1, iVar4 == 0)) {
          uVar3 = CONCAT44(uVar5,piVar10);
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar3);
          uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
        }
      }
      uVar2 = auStack_340._4_4_;
      if (((int *)auStack_340._4_4_ != (int *)0x0) &&
         (iVar4 = *(int *)(auStack_340._4_4_ + 4), *(int *)(auStack_340._4_4_ + 4) = iVar4 + -1,
         iVar4 == 0)) {
        uVar3 = CONCAT44(uVar5,auStack_340._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_340._4_4_ + 8) * 4))(uVar3);
        uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
        iVar4 = *(int *)(uVar2 + 8);
        if ((iVar4 == 0) || (*(int *)(uVar2 + 8) = iVar4 + -1, iVar4 == 0)) {
          uVar3 = CONCAT44(uVar5,uVar2);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar3);
          uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
        }
      }
      piVar10 = piStack_344;
      if ((piStack_344 != (int *)0x0) &&
         (iVar4 = piStack_344[1], piStack_344[1] = iVar4 + -1, iVar4 == 0)) {
        uVar3 = CONCAT44(uVar5,piStack_344);
        (**(code **)((ulonglong)*(uint *)(*piStack_344 + 8) * 4))(uVar3);
        uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
        iVar4 = piVar10[2];
        if ((iVar4 == 0) || (piVar10[2] = iVar4 + -1, iVar4 == 0)) {
          uVar3 = CONCAT44(uVar5,piVar10);
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar3);
          uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
        }
      }
      uVar3 = CONCAT44(uVar5,param1);
      (**(code **)((ulonglong)*(uint *)(*(int *)*param2 + 0x6c) * 4))(uVar3,(int *)*param2,param7);
      uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
      piVar10 = (int *)*param1;
      if (piVar10 != (int *)0x0) {
        uStack_35c = 2;
        uStack_360 = 0x138cca;
        uStack_380 = 0x200138cca;
        uVar5 = unnamed_function_7014(auStack_28,&uStack_380);
        iVar4 = unnamed_function_5749(uVar5);
        if (iVar4 == 0) {
          dVar8 = unnamed_function_5753(uVar5);
        }
        else {
          lVar9 = unnamed_function_5751(uVar5);
          dVar8 = (double)lVar9;
        }
        uVar5 = unnamed_function_5280(dVar8);
        uVar3 = CONCAT44((int)((ulonglong)dVar8 >> 0x20),piVar10);
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 100) * 4))(uVar3,uVar5);
        uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),(int *)*param1);
        (**(code **)((ulonglong)*(uint *)(*(int *)*param1 + 0x60) * 4))(uVar3,1);
        uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
      goto code_r0x807ba8ec;
    }
  }
  param1[0] = 0;
  param1[1] = 0;
code_r0x807ba8ec:
  if ((piStack_4 != (int *)0x0) && (iVar4 = piStack_4[1], piStack_4[1] = iVar4 + -1, iVar4 == 0)) {
    uVar3 = CONCAT44(uVar5,piStack_4);
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar3);
    uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar4 = piStack_4[2];
    if ((iVar4 == 0) || (piStack_4[2] = iVar4 + -1, iVar4 == 0)) {
      uVar3 = CONCAT44(uVar5,piStack_4);
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(uVar3);
      uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  if ((piStack_c != (int *)0x0) && (iVar4 = piStack_c[1], piStack_c[1] = iVar4 + -1, iVar4 == 0)) {
    uVar3 = CONCAT44(uVar5,piStack_c);
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar3);
    uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar4 = piStack_c[2];
    if ((iVar4 == 0) || (piStack_c[2] = iVar4 + -1, iVar4 == 0)) {
      uVar3 = CONCAT44(uVar5,piStack_c);
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(uVar3);
      uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  if ((piStack_14 != (int *)0x0) && (iVar4 = piStack_14[1], piStack_14[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(CONCAT44(uVar5,piStack_14));
    iVar4 = piStack_14[2];
    if ((iVar4 == 0) || (piStack_14[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
    }
  }
  return;
}



/* F7654   WASM index 7654  Address 0x807ba9f6 */

void unnamed_function_7654(undefined1 (*param1) [16],int *param2)

{
  int *piVar1;
  double dStack_18;
  undefined1 auStack_10 [16];
  
  piVar1 = (int *)*param2;
  if (piVar1 == (int *)0x0) {
    *(undefined8 *)param1[1] = 0;
    *param1 = ZEXT816(0);
  }
  else {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x28) * 4))(&dStack_18,piVar1);
    *(undefined1 (*) [16])(*param1 + 8) = auStack_10;
    *(double *)*param1 = -dStack_18;
  }
  return;
}



/* F7655   WASM index 7655  Address 0x807baa63 */

void unnamed_function_7655(int *param1,double *param2)

{
  int *piVar1;
  double dStack_18;
  undefined1 auStack_10 [16];
  
  piVar1 = (int *)*param1;
  if (piVar1 != (int *)0x0) {
    auStack_10 = *(undefined1 (*) [16])(param2 + 1);
    dStack_18 = -*param2;
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x2c) * 4))(piVar1,&dStack_18);
    piVar1 = (int *)*param1;
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x28) * 4))(&dStack_18,piVar1);
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x34) * 4))(piVar1,&dStack_18);
  }
  return;
}



/* F7656   WASM index 7656  Address 0x807baad0 */

void unnamed_function_7656(int *param1,double param2,double param3,double param4)

{
  int *piVar1;
  double dVar2;
  
  piVar1 = (int *)*param1;
  if (piVar1 != (int *)0x0) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x50) * 4))(piVar1);
    dVar2 = param3 * -0.017453292519943295;
    (**(code **)((ulonglong)*(uint *)(*(int *)*param1 + 0x4c) * 4))((int *)*param1,dVar2);
    (**(code **)((ulonglong)*(uint *)(*(int *)*param1 + 0x44) * 4))((int *)*param1,dVar2);
    (**(code **)((ulonglong)*(uint *)(*(int *)*param1 + 0x3c) * 4))
              ((int *)*param1,param2 * 0.017453292519943295,dVar2,param4 * -0.017453292519943295);
  }
  return;
}



/* F7657   WASM index 7657  Address 0x807bab4d */

void unnamed_function_7657(undefined4 *param1,double *param2,int param3,int param4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined1 auVar4 [16];
  int aiStack_16c [3];
  undefined8 uStack_160;
  undefined4 auStack_158 [2];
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
  undefined8 uStack_b8;
  undefined1 auStack_b0 [16];
  undefined8 uStack_a0;
  undefined4 uStack_98;
  undefined1 uStack_90;
  undefined8 uStack_88;
  undefined1 auStack_80 [16];
  undefined8 uStack_70;
  undefined4 uStack_68;
  undefined1 uStack_60;
  undefined8 uStack_58;
  undefined1 auStack_50 [16];
  undefined8 uStack_40;
  undefined4 *puStack_38;
  undefined4 uStack_34;
  undefined1 auStack_30 [20];
  int *piStack_1c;
  int *piStack_14;
  int *piStack_c;
  undefined8 uStack_8;
  
  iVar1 = (**(code **)((ulonglong)*(uint *)(*(int *)*param1 + 0x68) * 4))((int *)*param1);
  if (iVar1 == 0) {
    uStack_8 = 0;
  }
  else {
    (**(code **)((ulonglong)*(uint *)(*(int *)*param1 + 0x6c) * 4))(&uStack_8,(int *)*param1,param4)
    ;
    if ((int *)uStack_8 != (int *)0x0) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uStack_8 + 0x5c) * 4))((int *)uStack_8,0);
      piVar2 = (int *)*param1;
      uStack_140 = 0;
      dStack_148 = (double)param4;
      uStack_150 = 2;
      auStack_158[0] = 0x15411a;
      auStack_138 = ZEXT816(0);
      uStack_110 = 0;
      dStack_118 = (double)param3;
      uStack_120 = 2;
      uStack_128 = 0x147141;
      auStack_108 = ZEXT816(0);
      uStack_e0 = 0;
      uStack_f0 = 2;
      uStack_f8 = 0x150266;
      auStack_d8 = ZEXT816(0);
      uStack_c8 = 0x14fe8c;
      uStack_c0 = 2;
      auStack_b0 = ZEXT816(0);
      uStack_a0 = 0;
      dStack_e8 = FLOOR(*param2 * 100.0);
      uStack_34 = 6;
      uStack_98 = 0x14fddb;
      uStack_90 = 2;
      uStack_70 = 0;
      auStack_80 = ZEXT816(0);
      uStack_68 = 0x143d56;
      uStack_58 = 0x3ff0000000000000;
      if (param3 < 0x191) {
        uStack_58 = 0;
      }
      uStack_60 = 2;
      uStack_40 = 0;
      auStack_50 = ZEXT816(0);
      puStack_38 = auStack_158;
      uStack_160 = CONCAT44(6,puStack_38);
      auVar4._0_8_ = SUB168(*(undefined1 (*) [16])(param2 + 1),0) * 100.0;
      auVar4._8_8_ = SUB168(*(undefined1 (*) [16])(param2 + 1),8) * 100.0;
      auVar4 = f64x2_floor(auVar4);
      uStack_b8 = auVar4._8_8_;
      uStack_88 = auVar4._0_8_;
      unnamed_function_5756(auStack_30,&uStack_160);
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x78) * 4))(piVar2,param4,auStack_30);
      if ((piStack_c != (int *)0x0) && (iVar1 = piStack_c[1], piStack_c[1] = iVar1 + -1, iVar1 == 0)
         ) {
        (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
        iVar1 = piStack_c[2];
        if ((iVar1 == 0) || (piStack_c[2] = iVar1 + -1, iVar1 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(piStack_c);
        }
      }
      if ((piStack_14 != (int *)0x0) &&
         (iVar1 = piStack_14[1], piStack_14[1] = iVar1 + -1, iVar1 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
        iVar1 = piStack_14[2];
        if ((iVar1 == 0) || (piStack_14[2] = iVar1 + -1, iVar1 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
        }
      }
      if ((piStack_1c != (int *)0x0) &&
         (iVar1 = piStack_1c[1], piStack_1c[1] = iVar1 + -1, iVar1 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
        iVar1 = piStack_1c[2];
        if ((iVar1 == 0) || (piStack_1c[2] = iVar1 + -1, iVar1 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(piStack_1c);
        }
      }
      iVar1 = 0x120;
      do {
        piVar2 = *(int **)((int)auStack_158 + iVar1 + -4);
        if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
          iVar3 = piVar2[2];
          if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
          }
        }
        piVar2 = *(int **)((int)aiStack_16c + iVar1 + 8);
        if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
          iVar3 = piVar2[2];
          if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
          }
        }
        piVar2 = *(int **)((int)aiStack_16c + iVar1);
        if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
          iVar3 = piVar2[2];
          if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
          }
        }
        iVar1 = iVar1 + -0x30;
      } while (iVar1 != 0);
    }
  }
  piVar2 = uStack_8._4_4_;
  if ((uStack_8._4_4_ != (int *)0x0) &&
     (iVar1 = uStack_8._4_4_[1], uStack_8._4_4_[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_8._4_4_ + 8) * 4))(uStack_8._4_4_);
    iVar1 = piVar2[2];
    if ((iVar1 == 0) || (piVar2[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  return;
}



/* F7658   WASM index 7658  Address 0x807bb023 */

/* WARNING: Removing unreachable block (ram,0x807bb099) */

void unnamed_function_7658(undefined4 *param1,double param2,undefined4 param3)

{
  undefined8 uVar1;
  int *piVar2;
  undefined4 in_register_20000024;
  int iVar3;
  double dVar4;
  undefined8 uStack_8;
  
  iVar3 = (**(code **)((ulonglong)*(uint *)(*(int *)*param1 + 0x68) * 4))((int *)*param1);
  if (iVar3 == 0) {
    uStack_8 = 0;
  }
  else {
    (**(code **)((ulonglong)*(uint *)(*(int *)*param1 + 0x6c) * 4))
              (&uStack_8,(int *)*param1,CONCAT44(in_register_20000024,param3));
    if ((int *)uStack_8 != (int *)0x0) {
      dVar4 = (param2 + 180.0) * -0.017453292519943295;
      (**(code **)((ulonglong)*(uint *)(*(int *)uStack_8 + 0x4c) * 4))((int *)uStack_8,dVar4);
      piVar2 = (int *)uStack_8;
      uVar1 = (**(code **)((ulonglong)*(uint *)(*(int *)uStack_8 + 0x40) * 4))((int *)uStack_8);
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x54) * 4))(piVar2,uVar1,dVar4);
    }
  }
  piVar2 = uStack_8._4_4_;
  if ((uStack_8._4_4_ != (int *)0x0) &&
     (iVar3 = uStack_8._4_4_[1], uStack_8._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_8._4_4_ + 8) * 4))(uStack_8._4_4_);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  return;
}



/* F7659   WASM index 7659  Address 0x807bb128 */

void unnamed_function_7659(undefined4 *param1,int *param2,int *param3)

{
  undefined4 in_register_20000014;
  undefined8 uVar1;
  int iVar2;
  int *piVar3;
  undefined8 uStack_20;
  double dStack_18;
  undefined8 uStack_10;
  undefined8 uStack_8;
  
  if (*param2 != 0) {
    uStack_8 = 0;
    dStack_18 = 0.0;
    uStack_10 = 0;
    iVar2 = *param3;
    if (iVar2 == 1) {
      piVar3 = (int *)param3[1];
      if (piVar3 == (int *)0x0) {
        return;
      }
      uVar1 = CONCAT44(in_register_20000014,piVar3);
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x28) * 4))(&dStack_18,uVar1);
      in_register_20000014 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
    else if (iVar2 == 2) {
      uStack_10 = SUB168(*(undefined1 (*) [16])(param3 + 6),0);
      uStack_8 = SUB168(*(undefined1 (*) [16])(param3 + 6),8);
      dStack_18 = -*(double *)(param3 + 4);
    }
    else {
      if (iVar2 != 3) {
        return;
      }
      uVar1 = CONCAT44(in_register_20000014,(int *)*param1);
      (**(code **)((ulonglong)*(uint *)(*(int *)*param1 + 0x10) * 4))(&dStack_18,uVar1);
      in_register_20000014 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
    (**(code **)((ulonglong)*(uint *)(*(int *)*param2 + 0x74) * 4))
              ((int *)*param2,CONCAT44(in_register_20000014,&dStack_18),0);
    uStack_20 = 0;
    piVar3 = (int *)*param2;
    iVar2 = (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x58) * 4))(piVar3,&uStack_20);
    uVar1 = uStack_20;
    if (iVar2 == 0) {
      uVar1 = (**(code **)((ulonglong)*(uint *)(*(int *)*param2 + 0x40) * 4))((int *)*param2);
    }
    (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x4c) * 4))(piVar3,uVar1);
  }
  return;
}



/* F7660   WASM index 7660  Address 0x807bb236 */

undefined4 unnamed_function_7660(undefined4 *param1,int *param2,undefined4 param3,int param4)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  double dVar4;
  int iVar5;
  undefined4 uStack_40;
  int *piStack_3c;
  double adStack_30 [2];
  double dStack_20;
  double adStack_18 [2];
  double dStack_8;
  
  iVar2 = (**(code **)((ulonglong)*(uint *)(*(int *)*param1 + 8) * 4))((int *)*param1);
  if (iVar2 == 0) {
    return 1;
  }
  iVar2 = (**(code **)((ulonglong)*(uint *)(*(int *)*param1 + 0x80) * 4))((int *)*param1);
  if (iVar2 == 0) {
    return 0;
  }
  bVar1 = -1 < *(char *)((int)param2 + 0xb);
  iVar2 = param2[1];
  if (bVar1) {
    iVar2 = (int)*(char *)((int)param2 + 0xb);
  }
  if (iVar2 == 4) {
    piVar3 = (int *)*param2;
    if (bVar1) {
      piVar3 = param2;
    }
    if (*piVar3 == 0x656c6469) {
      (**(code **)((ulonglong)*(uint *)(*(int *)*param1 + 0x5c) * 4))((int *)*param1,0);
      (**(code **)((ulonglong)*(uint *)(*(int *)*param1 + 0x84) * 4))((int *)*param1);
      return 1;
    }
  }
  else if (iVar2 == 5) {
    piVar3 = (int *)*param2;
    if (bVar1) {
      piVar3 = param2;
    }
    if (*piVar3 == 0x74616564 && (char)piVar3[1] == 'h') {
      (**(code **)((ulonglong)*(uint *)(*(int *)*param1 + 0x5c) * 4))((int *)*param1,1);
      (**(code **)((ulonglong)*(uint *)(*(int *)*param1 + 0x88) * 4))((int *)*param1);
      return 1;
    }
  }
  (**(code **)((ulonglong)*(uint *)(*(int *)*param1 + 0x30) * 4))(adStack_18,(int *)*param1);
  (**(code **)((ulonglong)*(uint *)(*(int *)*param1 + 0x28) * 4))(adStack_30,(int *)*param1);
  dVar4 = SQRT((dStack_8 - dStack_20) * (dStack_8 - dStack_20) +
               (adStack_18[0] - adStack_30[0]) * (adStack_18[0] - adStack_30[0]) + 0.0);
  iVar5 = (int)*(char *)((int)param2 + 0xb);
  iVar2 = param2[1];
  if (-1 < iVar5) {
    iVar2 = iVar5;
  }
  if (iVar2 == 3) {
    piVar3 = (int *)*param2;
    if (-1 < iVar5) {
      piVar3 = param2;
    }
    if (((short)*piVar3 == 0x7572 && *(char *)((int)piVar3 + 2) == 'n') && (0.1 < dVar4)) {
code_r0x807bb412:
      (**(code **)((ulonglong)*(uint *)(*(int *)*param1 + 0x5c) * 4))((int *)*param1,0);
      return 1;
    }
  }
  else if ((iVar2 == 4) && (0.1 < dVar4)) {
    piVar3 = (int *)*param2;
    if (-1 < iVar5) {
      piVar3 = param2;
    }
    if (*piVar3 == 0x6b6c6177) goto code_r0x807bb412;
  }
  (**(code **)((ulonglong)*(uint *)(*(int *)*param1 + 0x5c) * 4))((int *)*param1,1);
  iVar2 = (**(code **)((ulonglong)*(uint *)(*(int *)*param1 + 0x8c) * 4))((int *)*param1,param2);
  if (iVar2 == 0) {
    piStack_3c = (int *)*param2;
    if (-1 < *(char *)((int)param2 + 0xb)) {
      piStack_3c = param2;
    }
    uStack_40 = param3;
    unnamed_function_7048(2,0x13672e,&uStack_40);
  }
  else {
    piVar3 = (int *)*param1;
    if (param4 == 0) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x94) * 4))(piVar3,param2);
    }
    else {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x90) * 4))(piVar3,param2);
    }
  }
  return 1;
}



/* F7661   WASM index 7661  Address 0x807bb4ca */

void unnamed_function_7661
               (undefined4 *param1,undefined8 *param2,undefined4 param3,undefined4 param4)

{
  undefined1 auVar1 [16];
  undefined8 *puVar2;
  int iVar3;
  uint uVar4;
  undefined8 *puVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  int iStack_40;
  undefined8 *puStack_3c;
  int iStack_38;
  uint uStack_34;
  undefined4 uStack_24;
  int *piStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  undefined4 uStack_10;
  undefined1 uStack_c;
  undefined8 uStack_8;
  
  iVar3 = (**(code **)((ulonglong)*(uint *)(*(int *)*param1 + 0x68) * 4))((int *)*param1);
  if (iVar3 == 0) {
    uStack_8 = 0;
  }
  else {
    (**(code **)((ulonglong)*(uint *)(*(int *)*param1 + 0x6c) * 4))(&uStack_8,(int *)*param1,param3)
    ;
    if (((int)uStack_8 != 0) &&
       (iVar3 = unnamed_function_7660(&uStack_8,param2,param3,param4), iVar3 == 0)) {
      uStack_24 = (int)uStack_8;
      piStack_20 = uStack_8._4_4_;
      if (uStack_8._4_4_ != (int *)0x0) {
        *(int *)((int)uStack_8._4_4_ + 4) = *(int *)((int)uStack_8._4_4_ + 4) + 1;
      }
      if (*(char *)((int)param2 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_1c,*(undefined4 *)param2,*(undefined4 *)((int)param2 + 4));
      }
      else {
        iStack_14 = *(int *)(param2 + 1);
        uStack_1c = (undefined4)*param2;
        uStack_18 = (undefined4)((ulonglong)*param2 >> 0x20);
      }
      uStack_c = (undefined1)param4;
      uStack_10 = param3;
      if (param1[0x8f3] == param1[0x8f4]) {
        iVar3 = param1[0x8f3];
        uVar4 = iVar3 + 1;
        if (0x9249249 < uVar4) {
          unnamed_function_201();
          do {
            halt_trap();
          } while( true );
        }
        uVar6 = param1[0x8f4] << 1;
        if (uVar6 <= uVar4) {
          uVar6 = uVar4;
        }
        uVar4 = 0x9249249;
        if ((uint)param1[0x8f4] < 0x4924924) {
          uVar4 = uVar6;
        }
        if (0x9249249 < uVar4) {
          unnamed_function_197();
          do {
            halt_trap();
          } while( true );
        }
        iStack_40 = export::_Znwm(uVar4 * 0x1c);
        puVar5 = (undefined8 *)(iStack_40 + iVar3 * 0x1c);
        *puVar5 = CONCAT44(piStack_20,uStack_24);
        auVar1._4_4_ = uStack_18;
        auVar1._0_4_ = uStack_1c;
        auVar1._8_4_ = iStack_14;
        auVar1._12_4_ = uStack_10;
        uStack_24 = 0;
        piStack_20 = (int *)0x0;
        uStack_1c = 0;
        uStack_18 = 0;
        iStack_14 = 0;
        *(undefined1 (*) [16])(puVar5 + 1) = auVar1;
        *(undefined1 *)(puVar5 + 3) = uStack_c;
        iStack_38 = 1;
        puStack_3c = puVar5;
        uStack_34 = uVar4;
        unnamed_function_7691(&iStack_40,param1 + 0x8f2,param1 + 0x8f3,param1 + 0x8f4);
        puVar2 = puStack_3c;
        if (iStack_38 != 0) {
          iVar3 = iStack_38 * 0x1c;
          do {
            if (*(char *)((int)puVar2 + iVar3 + -9) < '\0') {
              unnamed_function_14769(*(undefined4 *)((int)puVar2 + iVar3 + -0x14));
            }
            piVar7 = *(int **)((int)puVar2 + iVar3 + -0x18);
            if ((piVar7 != (int *)0x0) && (iVar8 = piVar7[1], piVar7[1] = iVar8 + -1, iVar8 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
              iVar8 = piVar7[2];
              if ((iVar8 == 0) || (piVar7[2] = iVar8 + -1, iVar8 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
              }
            }
            iVar3 = iVar3 + -0x1c;
          } while (iVar3 != 0);
        }
        iStack_38 = ((int)puVar2 - (int)puStack_3c) / 0x1c;
        if (iStack_40 != 0) {
          unnamed_function_14769(iStack_40);
        }
      }
      else {
        puVar5 = (undefined8 *)(param1[0x8f2] + param1[0x8f3] * 0x1c);
        *puVar5 = CONCAT44(piStack_20,uStack_24);
        uStack_24 = 0;
        piStack_20 = (int *)0x0;
        *(int *)(puVar5 + 2) = iStack_14;
        puVar5[1] = CONCAT44(uStack_18,uStack_1c);
        uStack_1c = 0;
        uStack_18 = 0;
        iStack_14 = 0;
        *(undefined1 *)(puVar5 + 3) = uStack_c;
        *(undefined4 *)((int)puVar5 + 0x14) = param3;
      }
      param1[0x8f3] = ((int)puVar5 + (0x1c - param1[0x8f2])) / 0x1c;
      if (iStack_14 < 0) {
        unnamed_function_14769(uStack_1c);
      }
      piVar7 = piStack_20;
      if ((piStack_20 != (int *)0x0) &&
         (iVar3 = piStack_20[1], piStack_20[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_20 + 8) * 4))(piStack_20);
        iVar3 = piVar7[2];
        if ((iVar3 == 0) || (piVar7[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
        }
      }
    }
  }
  piVar7 = uStack_8._4_4_;
  if ((uStack_8._4_4_ != (int *)0x0) &&
     (iVar3 = uStack_8._4_4_[1], uStack_8._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_8._4_4_ + 8) * 4))(uStack_8._4_4_);
    iVar3 = piVar7[2];
    if ((iVar3 == 0) || (piVar7[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
  return;
}



/* F7662   WASM index 7662  Address 0x807bb8ad */

void unnamed_function_7662(undefined4 *param1,undefined4 param2)

{
  double dVar1;
  double dVar2;
  undefined4 in_register_20000004;
  undefined8 uVar3;
  undefined4 in_register_20000014;
  undefined8 uVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  longlong lVar11;
  int *piVar12;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined1 uStack_f0;
  undefined7 uStack_ef;
  double dStack_e8;
  undefined1 auStack_e0 [12];
  int *piStack_d4;
  undefined8 uStack_d0;
  undefined4 uStack_c8;
  undefined1 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined1 auStack_a8 [12];
  int *piStack_9c;
  undefined4 uStack_98;
  undefined1 uStack_90;
  double dStack_88;
  undefined8 uStack_80;
  undefined1 auStack_78 [12];
  int *piStack_6c;
  undefined4 *puStack_68;
  undefined4 uStack_64;
  undefined1 auStack_60 [20];
  int *piStack_4c;
  int *piStack_44;
  int *piStack_3c;
  undefined1 *puStack_38;
  undefined4 uStack_34;
  double dStack_30;
  double dStack_28;
  undefined4 uStack_20;
  int *piStack_1c;
  int *piStack_14;
  int *piStack_c;
  undefined8 uStack_8;
  
  uVar3 = CONCAT44(in_register_20000004,(int *)*param1);
  iVar8 = (**(code **)((ulonglong)*(uint *)(*(int *)*param1 + 0x68) * 4))(uVar3);
  uVar7 = (undefined4)((ulonglong)uVar3 >> 0x20);
  if (iVar8 == 0) {
    uStack_8 = 0;
  }
  else {
    uVar3 = CONCAT44(uVar7,&uStack_8);
    uVar4 = CONCAT44(in_register_20000014,(int *)*param1);
    (**(code **)((ulonglong)*(uint *)(*(int *)*param1 + 0x6c) * 4))(uVar3,uVar4,param2);
    uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    uVar7 = (undefined4)((ulonglong)uVar3 >> 0x20);
    if ((int *)uStack_8 != (int *)0x0) {
      uVar3 = CONCAT44(uVar7,(int *)uStack_8);
      iVar8 = (**(code **)((ulonglong)*(uint *)(*(int *)uStack_8 + 0x1c) * 4))(uVar3);
      uVar7 = (undefined4)((ulonglong)uVar3 >> 0x20);
      if (0 < iVar8) {
        dVar2 = 17.4;
        uVar3 = CONCAT44(uVar7,(int *)uStack_8);
        iVar8 = (**(code **)((ulonglong)*(uint *)(*(int *)uStack_8 + 0x10) * 4))(uVar3);
        if (iVar8 != 0xa72) {
          if ((iVar8 == 0xa73) || (iVar8 == 0xa74)) {
            dVar2 = 16.8;
          }
          else if (iVar8 == 0xb51) {
            dVar2 = 18.0;
          }
          else {
            dVar2 = 17.0;
          }
        }
        uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),&uStack_f8);
        uVar4 = CONCAT44(uVar5,(int *)*param1);
        (**(code **)((ulonglong)*(uint *)(*(int *)*param1 + 0x10) * 4))(uVar3,uVar4);
        uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),&dStack_30);
        uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),(int *)uStack_8);
        (**(code **)((ulonglong)*(uint *)(*(int *)uStack_8 + 0x28) * 4))(uVar3,uVar4);
        uVar6 = (uint)((ulonglong)uVar4 >> 0x20);
        uVar7 = (undefined4)((ulonglong)uVar3 >> 0x20);
        dVar1 = dStack_e8 - (double)CONCAT44(piStack_1c,uStack_20);
        dStack_30 = (double)CONCAT44(uStack_f4,uStack_f8) - dStack_30;
        dStack_28 = (double)CONCAT71(uStack_ef,uStack_f0) - dStack_28;
        if (SQRT(dVar1 * dVar1 + dStack_30 * dStack_30 + dStack_28 * dStack_28) <= dVar2) {
          piVar9 = (int *)(**(code **)((ulonglong)*(uint *)(*(int *)*param1 + 8) * 4))
                                    (CONCAT44(uVar7,(int *)*param1));
          iVar8 = (**(code **)((ulonglong)*(uint *)(*(int *)*param1 + 0xc) * 4))((int *)*param1);
          iVar8 = iVar8 + 0x4b0;
          iVar10 = unnamed_function_5749(iVar8);
          if (iVar10 == 0) {
            dVar2 = unnamed_function_5753(iVar8);
          }
          else {
            lVar11 = unnamed_function_5751(iVar8);
            dVar2 = (double)lVar11;
          }
          iVar8 = unnamed_function_5280(dVar2);
          iVar10 = param1[0x56];
          uVar3 = CONCAT44((int)((ulonglong)dVar2 >> 0x20),(int *)uStack_8);
          lVar11 = (ulonglong)uVar6 << 0x20;
          (**(code **)((ulonglong)*(uint *)(*(int *)uStack_8 + 0x5c) * 4))(uVar3,lVar11);
          uVar7 = (undefined4)((ulonglong)lVar11 >> 0x20);
          uVar6 = 100;
          if (100 < iVar8 - iVar10) {
            uVar6 = iVar8 - iVar10;
          }
          uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),(int *)*param1);
          iVar8 = (**(code **)((ulonglong)*(uint *)(*(int *)*param1 + 0x68) * 4))(uVar3);
          uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
          if (iVar8 != 0) {
            piVar12 = (int *)*param1;
            uStack_f8 = 0x146670;
            uStack_f0 = 2;
            _auStack_e0 = ZEXT816(0);
            uStack_c0 = 2;
            uStack_c8 = 0x140151;
            uStack_98 = 0x144ebc;
            uStack_90 = 2;
            dStack_e8 = *(double *)(piVar9 + 10);
            _auStack_78 = ZEXT816(0);
            uStack_80 = 0;
            _auStack_a8 = ZEXT816(0);
            uStack_b0 = 0;
            uStack_b8 = 0x3ff0000000000000;
            uStack_d0 = 0;
            dStack_88 = (double)(int)param1[0x56];
            uStack_64 = 3;
            puStack_68 = &uStack_f8;
            uStack_100 = CONCAT44(3,puStack_68);
            unnamed_function_5756(auStack_60,&uStack_100);
            uStack_34 = 1;
            uStack_108 = CONCAT44(1,auStack_60);
            puStack_38 = auStack_60;
            unnamed_function_5755(&dStack_30,&uStack_108);
            uVar3 = CONCAT44(uVar5,piVar12);
            (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x7c) * 4))
                      (uVar3,CONCAT44(uVar7,param2),&dStack_30);
            uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
            if ((piStack_c != (int *)0x0) &&
               (iVar8 = piStack_c[1], piStack_c[1] = iVar8 + -1, iVar8 == 0)) {
              uVar3 = CONCAT44(uVar5,piStack_c);
              (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar3);
              uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
              iVar8 = piStack_c[2];
              if ((iVar8 == 0) || (piStack_c[2] = iVar8 + -1, iVar8 == 0)) {
                uVar3 = CONCAT44(uVar5,piStack_c);
                (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(uVar3);
                uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
              }
            }
            if ((piStack_14 != (int *)0x0) &&
               (iVar8 = piStack_14[1], piStack_14[1] = iVar8 + -1, iVar8 == 0)) {
              uVar3 = CONCAT44(uVar5,piStack_14);
              (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar3);
              uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
              iVar8 = piStack_14[2];
              if ((iVar8 == 0) || (piStack_14[2] = iVar8 + -1, iVar8 == 0)) {
                uVar3 = CONCAT44(uVar5,piStack_14);
                (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(uVar3);
                uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
              }
            }
            if ((piStack_1c != (int *)0x0) &&
               (iVar8 = piStack_1c[1], piStack_1c[1] = iVar8 + -1, iVar8 == 0)) {
              uVar3 = CONCAT44(uVar5,piStack_1c);
              (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(uVar3);
              uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
              iVar8 = piStack_1c[2];
              if ((iVar8 == 0) || (piStack_1c[2] = iVar8 + -1, iVar8 == 0)) {
                uVar3 = CONCAT44(uVar5,piStack_1c);
                (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(uVar3);
                uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
              }
            }
            if ((piStack_3c != (int *)0x0) &&
               (iVar8 = piStack_3c[1], piStack_3c[1] = iVar8 + -1, iVar8 == 0)) {
              uVar3 = CONCAT44(uVar5,piStack_3c);
              (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(uVar3);
              uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
              iVar8 = piStack_3c[2];
              if ((iVar8 == 0) || (piStack_3c[2] = iVar8 + -1, iVar8 == 0)) {
                uVar3 = CONCAT44(uVar5,piStack_3c);
                (**(code **)((ulonglong)*(uint *)(*piStack_3c + 0x10) * 4))(uVar3);
                uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
              }
            }
            if ((piStack_44 != (int *)0x0) &&
               (iVar8 = piStack_44[1], piStack_44[1] = iVar8 + -1, iVar8 == 0)) {
              uVar3 = CONCAT44(uVar5,piStack_44);
              (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(uVar3);
              uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
              iVar8 = piStack_44[2];
              if ((iVar8 == 0) || (piStack_44[2] = iVar8 + -1, iVar8 == 0)) {
                uVar3 = CONCAT44(uVar5,piStack_44);
                (**(code **)((ulonglong)*(uint *)(*piStack_44 + 0x10) * 4))(uVar3);
                uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
              }
            }
            if ((piStack_4c != (int *)0x0) &&
               (iVar8 = piStack_4c[1], piStack_4c[1] = iVar8 + -1, iVar8 == 0)) {
              uVar3 = CONCAT44(uVar5,piStack_4c);
              (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(uVar3);
              uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
              iVar8 = piStack_4c[2];
              if ((iVar8 == 0) || (piStack_4c[2] = iVar8 + -1, iVar8 == 0)) {
                uVar3 = CONCAT44(uVar5,piStack_4c);
                (**(code **)((ulonglong)*(uint *)(*piStack_4c + 0x10) * 4))(uVar3);
                uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
              }
            }
            piVar12 = piStack_6c;
            if ((piStack_6c != (int *)0x0) &&
               (iVar8 = piStack_6c[1], piStack_6c[1] = iVar8 + -1, iVar8 == 0)) {
              uVar3 = CONCAT44(uVar5,piStack_6c);
              (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(uVar3);
              uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
              iVar8 = piVar12[2];
              if ((iVar8 == 0) || (piVar12[2] = iVar8 + -1, iVar8 == 0)) {
                uVar3 = CONCAT44(uVar5,piVar12);
                (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar3);
                uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
              }
            }
            uVar7 = auStack_78._4_4_;
            if (((int *)auStack_78._4_4_ != (int *)0x0) &&
               (iVar8 = *(int *)(auStack_78._4_4_ + 4), *(int *)(auStack_78._4_4_ + 4) = iVar8 + -1,
               iVar8 == 0)) {
              uVar3 = CONCAT44(uVar5,auStack_78._4_4_);
              (**(code **)((ulonglong)*(uint *)(*(int *)auStack_78._4_4_ + 8) * 4))(uVar3);
              uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
              iVar8 = *(int *)(uVar7 + 8);
              if ((iVar8 == 0) || (*(int *)(uVar7 + 8) = iVar8 + -1, iVar8 == 0)) {
                uVar3 = CONCAT44(uVar5,uVar7);
                (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar3);
                uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
              }
            }
            piVar12 = uStack_80._4_4_;
            if ((uStack_80._4_4_ != (int *)0x0) &&
               (iVar8 = uStack_80._4_4_[1], uStack_80._4_4_[1] = iVar8 + -1, iVar8 == 0)) {
              uVar3 = CONCAT44(uVar5,uStack_80._4_4_);
              (**(code **)((ulonglong)*(uint *)(*uStack_80._4_4_ + 8) * 4))(uVar3);
              uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
              iVar8 = piVar12[2];
              if ((iVar8 == 0) || (piVar12[2] = iVar8 + -1, iVar8 == 0)) {
                uVar3 = CONCAT44(uVar5,piVar12);
                (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar3);
                uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
              }
            }
            piVar12 = piStack_9c;
            if ((piStack_9c != (int *)0x0) &&
               (iVar8 = piStack_9c[1], piStack_9c[1] = iVar8 + -1, iVar8 == 0)) {
              uVar3 = CONCAT44(uVar5,piStack_9c);
              (**(code **)((ulonglong)*(uint *)(*piStack_9c + 8) * 4))(uVar3);
              uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
              iVar8 = piVar12[2];
              if ((iVar8 == 0) || (piVar12[2] = iVar8 + -1, iVar8 == 0)) {
                uVar3 = CONCAT44(uVar5,piVar12);
                (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar3);
                uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
              }
            }
            uVar7 = auStack_a8._4_4_;
            if (((int *)auStack_a8._4_4_ != (int *)0x0) &&
               (iVar8 = *(int *)(auStack_a8._4_4_ + 4), *(int *)(auStack_a8._4_4_ + 4) = iVar8 + -1,
               iVar8 == 0)) {
              uVar3 = CONCAT44(uVar5,auStack_a8._4_4_);
              (**(code **)((ulonglong)*(uint *)(*(int *)auStack_a8._4_4_ + 8) * 4))(uVar3);
              uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
              iVar8 = *(int *)(uVar7 + 8);
              if ((iVar8 == 0) || (*(int *)(uVar7 + 8) = iVar8 + -1, iVar8 == 0)) {
                uVar3 = CONCAT44(uVar5,uVar7);
                (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar3);
                uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
              }
            }
            piVar12 = uStack_b0._4_4_;
            if ((uStack_b0._4_4_ != (int *)0x0) &&
               (iVar8 = uStack_b0._4_4_[1], uStack_b0._4_4_[1] = iVar8 + -1, iVar8 == 0)) {
              uVar3 = CONCAT44(uVar5,uStack_b0._4_4_);
              (**(code **)((ulonglong)*(uint *)(*uStack_b0._4_4_ + 8) * 4))(uVar3);
              uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
              iVar8 = piVar12[2];
              if ((iVar8 == 0) || (piVar12[2] = iVar8 + -1, iVar8 == 0)) {
                uVar3 = CONCAT44(uVar5,piVar12);
                (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar3);
                uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
              }
            }
            piVar12 = uStack_d0._4_4_;
            if ((uStack_d0._4_4_ != (int *)0x0) &&
               (iVar8 = uStack_d0._4_4_[1], uStack_d0._4_4_[1] = iVar8 + -1, iVar8 == 0)) {
              uVar3 = CONCAT44(uVar5,uStack_d0._4_4_);
              (**(code **)((ulonglong)*(uint *)(*uStack_d0._4_4_ + 8) * 4))(uVar3);
              uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
              iVar8 = piVar12[2];
              if ((iVar8 == 0) || (piVar12[2] = iVar8 + -1, iVar8 == 0)) {
                uVar3 = CONCAT44(uVar5,piVar12);
                (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar3);
                uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
              }
            }
            piVar12 = piStack_d4;
            if ((piStack_d4 != (int *)0x0) &&
               (iVar8 = piStack_d4[1], piStack_d4[1] = iVar8 + -1, iVar8 == 0)) {
              uVar3 = CONCAT44(uVar5,piStack_d4);
              (**(code **)((ulonglong)*(uint *)(*piStack_d4 + 8) * 4))(uVar3);
              uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
              iVar8 = piVar12[2];
              if ((iVar8 == 0) || (piVar12[2] = iVar8 + -1, iVar8 == 0)) {
                uVar3 = CONCAT44(uVar5,piVar12);
                (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar3);
                uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
              }
            }
            uVar7 = auStack_e0._4_4_;
            if (((int *)auStack_e0._4_4_ != (int *)0x0) &&
               (iVar8 = *(int *)(auStack_e0._4_4_ + 4), *(int *)(auStack_e0._4_4_ + 4) = iVar8 + -1,
               iVar8 == 0)) {
              uVar3 = CONCAT44(uVar5,auStack_e0._4_4_);
              (**(code **)((ulonglong)*(uint *)(*(int *)auStack_e0._4_4_ + 8) * 4))(uVar3);
              uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
              iVar8 = *(int *)(uVar7 + 8);
              if ((iVar8 == 0) || (*(int *)(uVar7 + 8) = iVar8 + -1, iVar8 == 0)) {
                uVar3 = CONCAT44(uVar5,uVar7);
                (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar3);
                uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
              }
            }
          }
          uVar3 = CONCAT44(uVar5,piVar9);
          (**(code **)((ulonglong)*(uint *)(*piVar9 + 0xc) * 4))(uVar3);
          uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),piVar9);
          (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(uVar3,(double)uVar6);
          uVar7 = (undefined4)((ulonglong)uVar3 >> 0x20);
          *(undefined8 *)(param1 + 0x866) = 0x3ff0000000000000;
        }
      }
    }
  }
  piVar9 = uStack_8._4_4_;
  if ((uStack_8._4_4_ != (int *)0x0) &&
     (iVar8 = uStack_8._4_4_[1], uStack_8._4_4_[1] = iVar8 + -1, iVar8 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_8._4_4_ + 8) * 4))(CONCAT44(uVar7,uStack_8._4_4_));
    iVar8 = piVar9[2];
    if ((iVar8 == 0) || (piVar9[2] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
  }
  return;
}



/* F7663   WASM index 7663  Address 0x807bc12e */

void unnamed_function_7663(undefined4 *param1,undefined4 param2)

{
  int iVar1;
  int iStack_8;
  int *piStack_4;
  
  iVar1 = (**(code **)((ulonglong)*(uint *)(*(int *)*param1 + 0x68) * 4))((int *)*param1);
  if (iVar1 != 0) {
    (**(code **)((ulonglong)*(uint *)(*(int *)*param1 + 0x6c) * 4))(&iStack_8,(int *)*param1,param2)
    ;
    if ((piStack_4 != (int *)0x0) && (iVar1 = piStack_4[1], piStack_4[1] = iVar1 + -1, iVar1 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
      iVar1 = piStack_4[2];
      if ((iVar1 == 0) || (piStack_4[2] = iVar1 + -1, iVar1 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
      }
    }
    if (iStack_8 != 0) {
      (**(code **)((ulonglong)*(uint *)(*(int *)*param1 + 0x74) * 4))((int *)*param1,param2);
    }
  }
  return;
}



/* F7664   WASM index 7664  Address 0x807bc1e5 */

void unnamed_function_7664(undefined4 param1,double param2,double param3,undefined4 param4)

{
  double adStack_18 [3];
  
  adStack_18[1] = -101.0;
  adStack_18[0] = param2;
  adStack_18[2] = param3;
  unnamed_function_7665(param1,adStack_18,param4);
  return;
}



/* F7665   WASM index 7665  Address 0x807bc223 */

void unnamed_function_7665(undefined4 *param1,double *param2,undefined4 param3)

{
  int *piVar1;
  int iVar2;
  undefined8 uStack_20;
  double dStack_18;
  undefined1 auStack_10 [16];
  
  iVar2 = (**(code **)((ulonglong)*(uint *)(*(int *)*param1 + 0x68) * 4))((int *)*param1);
  if (iVar2 == 0) {
    uStack_20 = 0;
  }
  else {
    (**(code **)((ulonglong)*(uint *)(*(int *)*param1 + 0x6c) * 4))
              (&uStack_20,(int *)*param1,param3);
    if ((int *)uStack_20 != (int *)0x0) {
      auStack_10 = *(undefined1 (*) [16])(param2 + 1);
      dStack_18 = -*param2;
      (**(code **)((ulonglong)*(uint *)(*(int *)uStack_20 + 0x2c) * 4))((int *)uStack_20,&dStack_18)
      ;
      piVar1 = (int *)uStack_20;
      (**(code **)((ulonglong)*(uint *)(*(int *)uStack_20 + 0x28) * 4))(&dStack_18,(int *)uStack_20)
      ;
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x34) * 4))(piVar1,&dStack_18);
      unnamed_function_7657(param1,param2,400,param3);
    }
  }
  piVar1 = uStack_20._4_4_;
  if ((uStack_20._4_4_ != (int *)0x0) &&
     (iVar2 = uStack_20._4_4_[1], uStack_20._4_4_[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_20._4_4_ + 8) * 4))(uStack_20._4_4_);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F7666   WASM index 7666  Address 0x807bc32a */

void unnamed_function_7666(undefined4 *param1,double param2)

{
  int *piVar1;
  undefined1 (*pauStack_c) [16];
  longlong lStack_8;
  
  piVar1 = (int *)*param1;
  pauStack_c = (undefined1 (*) [16])export::_Znwm(0x20);
  *(undefined4 *)pauStack_c[1] = uRam001441bc;
  *pauStack_c = auRam001441ac;
  pauStack_c[1][4] = 0;
  lStack_8 = -0x7fffffdfffffffec;
  (**(code **)((ulonglong)*(uint *)(*piVar1 + 200) * 4))(piVar1,&pauStack_c,param2);
  if (lStack_8 < 0) {
    unnamed_function_14769(pauStack_c);
  }
  return;
}



/* F7667   WASM index 7667  Address 0x807bc3b4 */

int unnamed_function_7667(undefined4 *param1,double *param2,double param3,double param4)

{
  int iVar1;
  undefined4 auStack_28 [2];
  undefined4 uStack_20;
  int iStack_1c;
  int iStack_18;
  int *piStack_14;
  int **ppiStack_10;
  int *piStack_c;
  undefined4 *puStack_8;
  
  iVar1 = (**(code **)((ulonglong)*(uint *)(*(int *)*param1 + 0x9c) * 4))((int *)*param1);
  if (iVar1 == 0) {
    iStack_18 = 0;
  }
  else {
    iStack_1c = 0x1743cc;
    uStack_20 = 0x227f;
    iStack_18 = (**(code **)((ulonglong)*(uint *)(*(int *)*param1 + 0xa0) * 4))
                          ((int *)*param1,param3,-*param2,param2[1],param2[2],param4,
                           (((param3 == 750.0 || param3 == 668.0) || param3 == 739.0) ||
                           param3 == 741.0) || param3 == 740.0,auStack_28);
    if (*(uint *)(iStack_1c + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_1c + 4) * 4))(auStack_28[0]);
    }
    if (iStack_18 == 0) {
      iStack_18 = 0;
    }
    else {
      piStack_14 = (int *)(param1[0x89c] + param1[0x89d] * 4);
      puStack_8 = param1 + 0x89c;
      piStack_c = &iStack_18;
      ppiStack_10 = &piStack_14;
      if (param1[0x89d] == param1[0x89e]) {
        unnamed_function_350(&ppiStack_10);
      }
      else {
        *piStack_14 = iStack_18;
        piStack_14 = piStack_14 + 1;
      }
      param1[0x89d] = (int)piStack_14 - param1[0x89c] >> 2;
    }
  }
  return iStack_18;
}



/* F7668   WASM index 7668  Address 0x807bc509 */

void unnamed_function_7668(undefined4 *param1,double param2,double *param3)

{
  int iVar1;
  undefined4 auStack_10 [2];
  undefined4 uStack_8;
  int iStack_4;
  
  iVar1 = (**(code **)((ulonglong)*(uint *)(*(int *)*param1 + 0x9c) * 4))((int *)*param1);
  if (iVar1 != 0) {
    iStack_4 = 0x1743cc;
    uStack_8 = 0x227f;
    (**(code **)((ulonglong)*(uint *)(*(int *)*param1 + 0xa0) * 4))
              ((int *)*param1,param2,-*param3,param3[1],param3[2],0x3ff0000000000000,0,auStack_10);
    if (*(uint *)(iStack_4 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_4 + 4) * 4))(auStack_10[0]);
    }
  }
  return;
}



/* F7669   WASM index 7669  Address 0x807bc595 */

void unnamed_function_7669(undefined4 *param1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  
  iVar2 = param1[0x89d];
  if (iVar2 != 0) {
    puVar3 = (undefined4 *)param1[0x89c];
    uVar4 = iVar2 * 4 - 4;
    uVar5 = (uVar4 >> 2) + 1 & 3;
    puVar1 = puVar3;
    if (uVar5 != 0) {
      iVar6 = uVar5 << 2;
      do {
        (**(code **)((ulonglong)*(uint *)(*(int *)*param1 + 0xa4) * 4))((int *)*param1,*puVar1);
        puVar1 = puVar1 + 1;
        iVar6 = iVar6 + -4;
      } while (iVar6 != 0);
    }
    if (0xb < uVar4) {
      do {
        (**(code **)((ulonglong)*(uint *)(*(int *)*param1 + 0xa4) * 4))((int *)*param1,*puVar1);
        (**(code **)((ulonglong)*(uint *)(*(int *)*param1 + 0xa4) * 4))((int *)*param1,puVar1[1]);
        (**(code **)((ulonglong)*(uint *)(*(int *)*param1 + 0xa4) * 4))((int *)*param1,puVar1[2]);
        (**(code **)((ulonglong)*(uint *)(*(int *)*param1 + 0xa4) * 4))((int *)*param1,puVar1[3]);
        puVar1 = puVar1 + 4;
      } while (puVar1 != puVar3 + iVar2);
    }
  }
  param1[0x89d] = 0;
  return;
}



/* F7670   WASM index 7670  Address 0x807bc68d */

void unnamed_function_7670(undefined4 *param1,int param2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  iVar2 = 0;
  if (param2 != 0) {
    (**(code **)((ulonglong)*(uint *)(*(int *)*param1 + 0xa4) * 4))((int *)*param1,param2);
    iVar1 = param1[0x89d];
    if (iVar1 != 0) {
      iVar3 = iVar1;
      do {
        piVar4 = (int *)(iVar2 + param1[0x89c]);
        if (param2 == *piVar4) {
          iVar2 = (iVar1 * 4 - iVar2) + -4;
          if (iVar2 != 0) {
            memory_copy(0,0,iVar2,piVar4 + 1,piVar4);
          }
          param1[0x89d] = (int)piVar4 + (iVar2 - param1[0x89c]) >> 2;
          return;
        }
        iVar2 = iVar2 + 4;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
  }
  return;
}



/* F7671   WASM index 7671  Address 0x807bc71d */

void unnamed_function_7671(undefined4 *param1)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  int *piVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  undefined1 (*pauVar11) [16];
  int iVar12;
  undefined8 uStack_398;
  undefined1 auStack_390 [16];
  undefined1 auStack_380 [16];
  undefined8 uStack_370;
  undefined8 uStack_368;
  undefined8 uStack_360;
  undefined8 uStack_358;
  undefined1 auStack_350 [16];
  undefined8 uStack_340;
  undefined8 uStack_338;
  undefined8 uStack_330;
  undefined8 uStack_328;
  undefined8 uStack_320;
  undefined1 *puStack_318;
  undefined4 uStack_314;
  undefined4 *puStack_310;
  undefined4 uStack_30c;
  undefined8 uStack_308;
  undefined1 auStack_300 [16];
  undefined1 auStack_2f0 [16];
  undefined4 uStack_2e0;
  undefined4 uStack_2dc;
  undefined1 uStack_2d8;
  undefined7 uStack_2d7;
  undefined1 auStack_2d0 [16];
  undefined1 auStack_2c0 [8];
  undefined8 uStack_2b8;
  undefined4 uStack_2b0;
  undefined4 uStack_2ac;
  undefined1 *puStack_2a8;
  undefined4 uStack_2a4;
  undefined1 *puStack_2a0;
  undefined4 uStack_29c;
  undefined1 auStack_298 [16];
  int *piStack_288;
  int *piStack_284;
  undefined4 uStack_280;
  int *piStack_27c;
  int iStack_278;
  int *piStack_274;
  undefined1 uStack_270;
  ulonglong uStack_268;
  int *piStack_260;
  int *piStack_25c;
  undefined4 uStack_258;
  int *piStack_254;
  undefined4 uStack_250;
  int *piStack_24c;
  undefined1 uStack_248;
  undefined7 uStack_247;
  undefined8 uStack_240;
  int iStack_238;
  int *piStack_234;
  undefined4 uStack_230;
  int *piStack_22c;
  undefined4 uStack_228;
  int *piStack_224;
  undefined8 uStack_220;
  undefined8 uStack_218;
  undefined1 auStack_210 [16];
  undefined1 auStack_200 [16];
  undefined8 uStack_1f0;
  undefined1 auStack_1e8 [16];
  undefined1 auStack_1d8 [16];
  undefined8 uStack_1c8;
  char cStack_1c0;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  undefined1 uStack_1a0;
  undefined7 uStack_19f;
  undefined1 uStack_198;
  uint7 uStack_197;
  undefined1 uStack_190;
  undefined7 uStack_18f;
  undefined1 uStack_188;
  undefined1 uStack_180;
  undefined7 uStack_17f;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined1 auStack_168 [16];
  undefined1 uStack_158;
  undefined7 uStack_157;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined1 auStack_140 [16];
  undefined1 uStack_130;
  uint7 uStack_12f;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined1 auStack_118 [16];
  undefined1 uStack_108;
  uint7 uStack_107;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined1 auStack_f0 [16];
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined8 uStack_d8;
  undefined4 uStack_d0;
  int *piStack_cc;
  undefined4 uStack_c8;
  int *piStack_c4;
  undefined1 auStack_c0 [8];
  ulonglong uStack_b8;
  undefined1 uStack_b0;
  undefined1 auStack_a8 [8];
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined1 auStack_80 [8];
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined1 auStack_58 [8];
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined1 auStack_30 [8];
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined8 uStack_10;
  char cStack_8;
  
  iVar8 = (**(code **)((ulonglong)*(uint *)(*(int *)*param1 + 0xc) * 4))((int *)*param1);
  uVar9 = (**(code **)((ulonglong)*(uint *)(*(int *)*param1 + 8) * 4))((int *)*param1);
  if (*(char *)(iVar8 + 0x3e0) == '\x01') {
    uStack_180 = 0;
    uStack_188 = 0;
    uStack_190 = 0;
    uStack_198 = 0;
    uStack_100 = 0;
    uStack_f8 = 0;
    auStack_f0 = ZEXT816(0);
    uStack_178 = 0;
    uStack_170 = 0;
    auStack_168 = ZEXT816(0);
    uStack_158 = 0;
    uStack_150 = 0;
    uStack_148 = 0;
    auStack_140 = ZEXT816(0);
    uStack_130 = 0;
    auStack_118 = ZEXT816(0);
    uStack_128 = 0;
    uStack_120 = 0;
    uStack_108 = 0;
    uStack_1b0 = 0;
    uStack_1b4 = 0x148;
    uStack_1b8 = 0;
    uStack_1a8 = 0;
    uStack_1a0 = 1;
    uStack_268 = uStack_268 & 0xffffffffffffff00;
    iStack_278 = (int)uStack_197 << 8;
    piStack_274 = (int *)(uStack_197 >> 0x18);
    uStack_270 = 0;
    auVar1._9_7_ = uStack_19f;
    auVar1._0_9_ = (unkuint9)1 << 0x40;
    piStack_288 = (int *)0x0;
    piStack_284 = (int *)0x0;
    uStack_280 = auVar1._8_4_;
    piStack_27c = (int *)((uint7)uStack_19f >> 0x18);
    auStack_298 = ZEXT816(0x14800000000);
    piStack_260 = (int *)((int)uStack_17f << 8);
    piStack_25c = (int *)((uint7)uStack_17f >> 0x18);
    uStack_258 = 0;
    piStack_254 = (int *)0x0;
    iStack_238 = (int)uStack_157 << 8;
    piStack_234 = (int *)((uint7)uStack_157 >> 0x18);
    uStack_230 = 0;
    piStack_22c = (int *)0x0;
    auStack_210 = ZEXT716(uStack_12f) << 8;
    auStack_1e8 = ZEXT716(uStack_107) << 8;
    cStack_1c0 = '\x01';
    uStack_b0 = 0;
    uStack_b8._1_7_ = uStack_18f;
    _auStack_c0 = (unkuint9)uStack_197 << 8;
    auVar2._9_7_ = uStack_19f;
    auVar2._0_9_ = (unkuint9)1 << 0x40;
    uStack_d0 = 0;
    piStack_cc = (int *)0x0;
    uStack_c8 = auVar2._8_4_;
    uStack_e0 = 0;
    uStack_dc = 0x148;
    uStack_d8 = 0;
    uStack_98 = 0;
    uStack_90 = 0;
    auStack_a8[0] = 0;
    uStack_a0 = 0;
    uStack_88 = 0;
    uStack_250 = 0;
    piStack_24c = (int *)0x0;
    uStack_248 = 0;
    uStack_247 = 0;
    uStack_240 = 0;
    auStack_80[0] = 0;
    uStack_78 = 0;
    uStack_70 = 0;
    uStack_68 = 0;
    uStack_228 = 0;
    piStack_224 = (int *)0x0;
    uStack_220 = 0;
    uStack_60 = 0;
    uStack_218 = 0;
    auStack_58[0] = 0;
    uStack_50 = 0;
    uStack_48 = 0;
    uStack_40 = 0;
    auStack_200 = ZEXT816(0);
    uStack_38 = 0;
    uStack_1f0 = 0;
    auStack_30[0] = 0;
    uStack_28 = 0;
    uStack_20 = 0;
    uStack_18 = 0;
    auStack_1d8 = ZEXT816(0);
    uStack_10 = 0;
    uStack_1c8 = 0;
    cStack_8 = '\x01';
    piStack_c4 = piStack_27c;
    unnamed_function_5701(iVar8,0,0,&uStack_e0);
    if (cStack_8 == '\x01') {
      unnamed_function_5330(&uStack_e0);
    }
    if (cStack_1c0 == '\x01') {
      unnamed_function_5330(auStack_298);
    }
    unnamed_function_5330(&uStack_1b8);
  }
  if (((*(byte *)(iVar8 + 0x80c) & 1) != 0) && (*(int *)(iVar8 + 0x804) != 0)) {
    auStack_a8[0] = 0;
    uStack_b0 = 0;
    uStack_28 = 0;
    uStack_20 = 0;
    uStack_18 = 0;
    uStack_10 = 0;
    uStack_a0 = 0;
    uStack_98 = 0;
    uStack_90 = 0;
    uStack_88 = 0;
    auStack_80[0] = 0;
    uStack_78 = 0;
    uStack_70 = 0;
    uStack_68 = 0;
    uStack_60 = 0;
    auStack_58[0] = 0;
    uStack_50 = 0;
    uStack_48 = 0;
    uStack_40 = 0;
    uStack_38 = 0;
    auStack_30[0] = 0;
    uStack_e0 = 0;
    uStack_dc = 0x148;
    uStack_c8 = CONCAT31(uStack_c8._1_3_,1);
    uStack_d8 = 0;
    uStack_d0 = 0;
    piStack_cc = (int *)0x0;
    uStack_b8._0_1_ = 1;
    auVar5._8_8_ = 0;
    auVar5._0_8_ = uStack_b8;
    _auStack_c0 = auVar5 << 0x40;
    pauVar11 = *(undefined1 (**) [16])(iVar8 + 0x800);
    pauVar11[3][0] = 0;
    pauVar11[2] = _auStack_c0;
    auVar6._4_4_ = piStack_c4;
    auVar6._0_4_ = uStack_c8;
    auVar6._8_8_ = 0;
    pauVar11[1] = auVar6 << 0x40;
    *pauVar11 = ZEXT816(0x14800000000);
    unnamed_function_241(pauVar11[3] + 8,auStack_a8);
    unnamed_function_241(pauVar11 + 6,auStack_80);
    unnamed_function_241(pauVar11[8] + 8,auStack_58);
    unnamed_function_241(pauVar11 + 0xb,auStack_30);
    auStack_298._8_8_ = 0;
    auStack_298[0] = 3;
    piStack_284 = (int *)export::_Znwm(0x18);
    *(undefined1 *)((int)piStack_284 + 0x17) = 5;
    *piStack_284 = 0x174328;
    piStack_284[1] = 0;
    piStack_284[2] = 0;
    *(undefined1 *)((int)piStack_284 + 0x11) = 0;
    *(undefined1 *)(piStack_284 + 4) = uRam00138b86;
    piStack_284[3] = iRam00138b82;
    uStack_29c = 2;
    uStack_280 = 0;
    piStack_27c = (int *)0x0;
    iStack_278 = 0;
    piStack_274 = (int *)0x0;
    piStack_260 = (int *)0x0;
    piStack_25c = (int *)0x0;
    uStack_268 = 0;
    uStack_270 = 2;
    uStack_258 = 0;
    piStack_254 = (int *)0x0;
    uStack_250 = 0;
    piStack_24c = (int *)0x0;
    piStack_288 = piStack_284 + 3;
    puStack_2a0 = auStack_298;
    uStack_320 = CONCAT44(2,puStack_2a0);
    unnamed_function_5491(iVar8,&uStack_320);
    piVar7 = piStack_24c;
    if ((piStack_24c != (int *)0x0) &&
       (iVar12 = piStack_24c[1], piStack_24c[1] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_24c + 8) * 4))(piStack_24c);
      iVar12 = piVar7[2];
      if ((iVar12 == 0) || (piVar7[2] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
      }
    }
    piVar7 = piStack_254;
    if ((piStack_254 != (int *)0x0) &&
       (iVar12 = piStack_254[1], piStack_254[1] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_254 + 8) * 4))(piStack_254);
      iVar12 = piVar7[2];
      if ((iVar12 == 0) || (piVar7[2] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
      }
    }
    piVar7 = piStack_25c;
    if ((piStack_25c != (int *)0x0) &&
       (iVar12 = piStack_25c[1], piStack_25c[1] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_25c + 8) * 4))(piStack_25c);
      iVar12 = piVar7[2];
      if ((iVar12 == 0) || (piVar7[2] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
      }
    }
    piVar7 = piStack_274;
    if ((piStack_274 != (int *)0x0) &&
       (iVar12 = piStack_274[1], piStack_274[1] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_274 + 8) * 4))(piStack_274);
      iVar12 = piVar7[2];
      if ((iVar12 == 0) || (piVar7[2] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
      }
    }
    piVar7 = piStack_27c;
    if ((piStack_27c != (int *)0x0) &&
       (iVar12 = piStack_27c[1], piStack_27c[1] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_27c + 8) * 4))(piStack_27c);
      iVar12 = piVar7[2];
      if ((iVar12 == 0) || (piVar7[2] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
      }
    }
    piVar7 = piStack_284;
    if ((piStack_284 != (int *)0x0) &&
       (iVar12 = piStack_284[1], piStack_284[1] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_284 + 8) * 4))(piStack_284);
      iVar12 = piVar7[2];
      if ((iVar12 == 0) || (piVar7[2] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
      }
    }
    if (((*(char *)(iVar8 + 0xe10) == '\x01') && (*(char *)(iVar8 + 0x3e0) == '\x01')) &&
       (*(int *)(iVar8 + 900) != 0)) {
      pauVar11 = *(undefined1 (**) [16])(iVar8 + 0x380);
      pauVar11[3][0] = uStack_b0;
      pauVar11[2] = _auStack_c0;
      auVar4._4_4_ = piStack_cc;
      auVar4._0_4_ = uStack_d0;
      auVar4._8_4_ = uStack_c8;
      auVar4._12_4_ = piStack_c4;
      pauVar11[1] = auVar4;
      auVar3._4_4_ = uStack_dc;
      auVar3._0_4_ = uStack_e0;
      auVar3._8_8_ = uStack_d8;
      *pauVar11 = auVar3;
      unnamed_function_241(pauVar11[3] + 8,auStack_a8);
      unnamed_function_241(pauVar11 + 6,auStack_80);
      unnamed_function_241(pauVar11[8] + 8,auStack_58);
      unnamed_function_241(pauVar11 + 0xb,auStack_30);
      auStack_298._8_8_ = 0;
      auStack_298[0] = 3;
      piStack_284 = (int *)export::_Znwm(0x18);
      *(undefined1 *)((int)piStack_284 + 0x17) = 4;
      *piStack_284 = 0x174328;
      piStack_284[1] = 0;
      piStack_284[2] = 0;
      *(undefined1 *)(piStack_284 + 4) = 0;
      piStack_284[3] = 0x6b6f6f6c;
      uStack_280 = 0;
      piStack_27c = (int *)0x0;
      iStack_278 = 0;
      piStack_274 = (int *)0x0;
      uStack_268 = 0;
      uStack_270 = 3;
      piStack_288 = piStack_284 + 3;
      piStack_25c = (int *)export::_Znwm(0x18);
      *(undefined1 *)((int)piStack_25c + 0x17) = 5;
      *piStack_25c = 0x174328;
      piStack_25c[1] = 0;
      piStack_25c[2] = 0;
      *(undefined1 *)((int)piStack_25c + 0x11) = 0;
      *(undefined1 *)(piStack_25c + 4) = uRam00138b86;
      piStack_25c[3] = iRam00138b82;
      uStack_2a4 = 3;
      uStack_258 = 0;
      piStack_254 = (int *)0x0;
      uStack_250 = 0;
      piStack_24c = (int *)0x0;
      iStack_238 = 0;
      piStack_234 = (int *)0x0;
      uStack_240 = 0;
      uStack_248 = 2;
      uStack_230 = 0;
      piStack_22c = (int *)0x0;
      uStack_228 = 0;
      piStack_224 = (int *)0x0;
      piStack_260 = piStack_25c + 3;
      puStack_2a8 = auStack_298;
      uStack_328 = CONCAT44(3,puStack_2a8);
      unnamed_function_5491(iVar8,&uStack_328);
      piVar7 = piStack_224;
      if ((piStack_224 != (int *)0x0) &&
         (iVar8 = piStack_224[1], piStack_224[1] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_224 + 8) * 4))(piStack_224);
        iVar8 = piVar7[2];
        if ((iVar8 == 0) || (piVar7[2] = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
        }
      }
      piVar7 = piStack_22c;
      if ((piStack_22c != (int *)0x0) &&
         (iVar8 = piStack_22c[1], piStack_22c[1] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_22c + 8) * 4))(piStack_22c);
        iVar8 = piVar7[2];
        if ((iVar8 == 0) || (piVar7[2] = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
        }
      }
      piVar7 = piStack_234;
      if ((piStack_234 != (int *)0x0) &&
         (iVar8 = piStack_234[1], piStack_234[1] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_234 + 8) * 4))(piStack_234);
        iVar8 = piVar7[2];
        if ((iVar8 == 0) || (piVar7[2] = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
        }
      }
      piVar7 = piStack_24c;
      if ((piStack_24c != (int *)0x0) &&
         (iVar8 = piStack_24c[1], piStack_24c[1] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_24c + 8) * 4))(piStack_24c);
        iVar8 = piVar7[2];
        if ((iVar8 == 0) || (piVar7[2] = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
        }
      }
      piVar7 = piStack_254;
      if ((piStack_254 != (int *)0x0) &&
         (iVar8 = piStack_254[1], piStack_254[1] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_254 + 8) * 4))(piStack_254);
        iVar8 = piVar7[2];
        if ((iVar8 == 0) || (piVar7[2] = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
        }
      }
      piVar7 = piStack_25c;
      if ((piStack_25c != (int *)0x0) &&
         (iVar8 = piStack_25c[1], piStack_25c[1] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_25c + 8) * 4))(piStack_25c);
        iVar8 = piVar7[2];
        if ((iVar8 == 0) || (piVar7[2] = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
        }
      }
      piVar7 = piStack_274;
      if ((piStack_274 != (int *)0x0) &&
         (iVar8 = piStack_274[1], piStack_274[1] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_274 + 8) * 4))(piStack_274);
        iVar8 = piVar7[2];
        if ((iVar8 == 0) || (piVar7[2] = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
        }
      }
      piVar7 = piStack_27c;
      if ((piStack_27c != (int *)0x0) &&
         (iVar8 = piStack_27c[1], piStack_27c[1] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_27c + 8) * 4))(piStack_27c);
        iVar8 = piVar7[2];
        if ((iVar8 == 0) || (piVar7[2] = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
        }
      }
      piVar7 = piStack_284;
      if ((piStack_284 != (int *)0x0) &&
         (iVar8 = piStack_284[1], piStack_284[1] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_284 + 8) * 4))(piStack_284);
        iVar8 = piVar7[2];
        if ((iVar8 == 0) || (piVar7[2] = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
        }
      }
    }
    unnamed_function_5330(&uStack_e0);
  }
  uStack_2ac = 0xb;
  uStack_2b0 = 0x12e617;
  auStack_2d0 = ZEXT816(0);
  _auStack_2c0 = ZEXT816(0);
  uStack_2d8 = 4;
  puVar10 = (undefined4 *)export::_Znwm(0x18);
  puVar10[5] = 0;
  *puVar10 = 0x1743b8;
  *(undefined1 (*) [16])(puVar10 + 1) = ZEXT816(0);
  auStack_2c0._4_4_ = puVar10;
  auStack_2c0._0_4_ = puVar10 + 3;
  uStack_330 = CONCAT44(uStack_2ac,uStack_2b0);
  uStack_358 = CONCAT71(uStack_2d7,uStack_2d8);
  auStack_350 = auStack_2d0;
  uStack_338 = uStack_2b8;
  uStack_340 = auStack_2c0;
  unnamed_function_5354(uVar9,&uStack_330,&uStack_358);
  uStack_314 = 1;
  uStack_2dc = 0xd;
  uStack_2e0 = 0x144d48;
  puStack_318 = auStack_298;
  uStack_360 = CONCAT44(1,puStack_318);
  piStack_288 = (int *)0x0;
  piStack_284 = (int *)0x0;
  auStack_298._8_8_ = 0;
  auStack_298[0] = 2;
  uStack_280 = 0;
  piStack_27c = (int *)0x0;
  iStack_278 = 0;
  piStack_274 = (int *)0x0;
  unnamed_function_5755(&uStack_e0,&uStack_360);
  uStack_30c = 1;
  uStack_368 = CONCAT44(1,&uStack_e0);
  puStack_310 = &uStack_e0;
  unnamed_function_5755(&uStack_308,&uStack_368);
  uStack_370 = CONCAT44(uStack_2dc,uStack_2e0);
  uStack_398 = uStack_308;
  auStack_390 = auStack_300;
  auStack_380 = auStack_2f0;
  unnamed_function_5354(uVar9,&uStack_370,&uStack_398);
  uVar9 = auStack_c0._4_4_;
  if (((int *)auStack_c0._4_4_ != (int *)0x0) &&
     (iVar8 = *(int *)(auStack_c0._4_4_ + 4), *(int *)(auStack_c0._4_4_ + 4) = iVar8 + -1,
     iVar8 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c0._4_4_ + 8) * 4))(auStack_c0._4_4_);
    iVar8 = *(int *)(uVar9 + 8);
    if ((iVar8 == 0) || (*(int *)(uVar9 + 8) = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar9);
    }
  }
  piVar7 = piStack_c4;
  if ((piStack_c4 != (int *)0x0) && (iVar8 = piStack_c4[1], piStack_c4[1] = iVar8 + -1, iVar8 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_c4 + 8) * 4))(piStack_c4);
    iVar8 = piVar7[2];
    if ((iVar8 == 0) || (piVar7[2] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
  piVar7 = piStack_cc;
  if ((piStack_cc != (int *)0x0) && (iVar8 = piStack_cc[1], piStack_cc[1] = iVar8 + -1, iVar8 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_cc + 8) * 4))(piStack_cc);
    iVar8 = piVar7[2];
    if ((iVar8 == 0) || (piVar7[2] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
  piVar7 = piStack_274;
  if ((piStack_274 != (int *)0x0) &&
     (iVar8 = piStack_274[1], piStack_274[1] = iVar8 + -1, iVar8 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_274 + 8) * 4))(piStack_274);
    iVar8 = piVar7[2];
    if ((iVar8 == 0) || (piVar7[2] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
  piVar7 = piStack_27c;
  if ((piStack_27c != (int *)0x0) &&
     (iVar8 = piStack_27c[1], piStack_27c[1] = iVar8 + -1, iVar8 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_27c + 8) * 4))(piStack_27c);
    iVar8 = piVar7[2];
    if ((iVar8 == 0) || (piVar7[2] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
  piVar7 = piStack_284;
  if ((piStack_284 != (int *)0x0) &&
     (iVar8 = piStack_284[1], piStack_284[1] = iVar8 + -1, iVar8 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_284 + 8) * 4))(piStack_284);
    iVar8 = piVar7[2];
    if ((iVar8 == 0) || (piVar7[2] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
  return;
}



/* F7672   WASM index 7672  Address 0x807bd807 */

void unnamed_function_7672(undefined4 *param1)

{
  undefined1 auVar1 [16];
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 param1_00;
  int iVar5;
  undefined1 *puVar6;
  undefined4 *puVar7;
  int *piVar8;
  uint uVar9;
  int iVar10;
  undefined1 (*pauVar11) [16];
  int iVar12;
  undefined8 uStack_208;
  undefined1 auStack_200 [16];
  undefined8 uStack_1f0;
  undefined8 uStack_1e8;
  undefined8 uStack_1e0;
  undefined8 uStack_1d8;
  undefined1 auStack_1d0 [16];
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  undefined1 auStack_1a0 [16];
  undefined1 auStack_190 [16];
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  int *piStack_158;
  undefined8 uStack_150;
  int *piStack_148;
  undefined1 uStack_140;
  undefined7 uStack_13f;
  undefined1 auStack_138 [16];
  undefined1 auStack_128 [8];
  undefined8 uStack_120;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined1 uStack_110;
  undefined7 uStack_10f;
  undefined1 auStack_108 [16];
  undefined1 auStack_f8 [8];
  undefined8 uStack_f0;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined1 *puStack_e0;
  undefined4 uStack_dc;
  undefined1 *puStack_d8;
  undefined4 uStack_d4;
  undefined8 uStack_d0;
  undefined1 auStack_c8 [16];
  undefined1 auStack_b8 [16];
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined1 *puStack_a0;
  undefined4 uStack_9c;
  undefined1 uStack_98;
  undefined7 uStack_97;
  undefined8 uStack_90;
  int *piStack_88;
  int *piStack_84;
  undefined4 uStack_80;
  int *piStack_7c;
  undefined4 uStack_78;
  int *piStack_74;
  undefined1 auStack_70 [8];
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined1 auStack_58 [16];
  undefined1 auStack_48 [8];
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined1 auStack_30 [16];
  int *piStack_1c;
  undefined1 *puStack_18;
  int *piStack_14;
  undefined1 *puStack_10;
  int *piStack_c;
  int *piStack_8;
  int iStack_4;
  
  iVar4 = (**(code **)((ulonglong)*(uint *)(*(int *)*param1 + 0xc) * 4))((int *)*param1);
  param1_00 = (**(code **)((ulonglong)*(uint *)(*(int *)*param1 + 8) * 4))((int *)*param1);
  if (*(char *)(iVar4 + 0x698) == '\x01') {
    piVar8 = (int *)(iVar4 + 0x5cc);
    uVar9 = *(uint *)(iVar4 + 0x5d0);
    while (uVar9 < 2) {
      memory_fill(0,0x78,0,&uStack_98);
      piStack_148 = &iStack_4;
      uStack_160 = CONCAT44(&uStack_98,piStack_148);
      uStack_150 = CONCAT44(piVar8,&uStack_98);
      iStack_4 = *(int *)(iVar4 + 0x5cc) + uVar9 * 0x78;
      piStack_158 = piVar8;
      piStack_1c = piStack_148;
      puStack_18 = &uStack_98;
      piStack_14 = piVar8;
      puStack_10 = &uStack_98;
      piStack_c = piVar8;
      piStack_8 = piStack_148;
      unnamed_function_5455((uint)(uVar9 != *(uint *)(iVar4 + 0x5d4)),&uStack_150,&uStack_160);
      *(int *)(iVar4 + 0x5d0) = (iStack_4 - *(int *)(iVar4 + 0x5cc)) / 0x78;
      unnamed_function_5456(&uStack_98);
      uVar9 = *(uint *)(iVar4 + 0x5d0);
    }
    piStack_88 = (int *)0x0;
    piStack_84 = (int *)0x0;
    uStack_98 = 2;
    uStack_80 = 0;
    piStack_7c = (int *)0x0;
    uStack_78 = 0;
    piStack_74 = (int *)0x0;
    uStack_60 = 0;
    auStack_70[0] = 2;
    auStack_58 = ZEXT816(0);
    uStack_38 = 0;
    uStack_40 = 0x4059000000000000;
    auStack_48[0] = 2;
    auStack_30 = ZEXT816(0);
    uStack_90 = 0x3ff0000000000000;
    uStack_68 = 0x3ff0000000000000;
    iVar10 = *piVar8;
    unnamed_function_240(iVar10 + 0x78,&uStack_98);
    unnamed_function_240(iVar10 + 0xa0,auStack_70);
    unnamed_function_240(iVar10 + 200,auStack_48);
    unnamed_function_5456(&uStack_98);
    piVar8 = (int *)(iVar4 + 0x5d8);
    iVar3 = 0;
    iVar10 = 0;
    do {
      if ((iVar10 != 0) && (iVar10 < *(int *)(iVar4 + 0x5dc))) {
        piStack_88 = (int *)0x0;
        piStack_84 = (int *)0x0;
        uStack_80 = 0;
        piStack_7c = (int *)0x0;
        uStack_78 = 0;
        piStack_74 = (int *)0x0;
        uStack_90 = 0x3ff0000000000000;
        uStack_98 = 2;
        iVar5 = unnamed_function_5759(*piVar8 + iVar3,&uStack_98);
        piVar2 = piStack_74;
        if ((piStack_74 != (int *)0x0) &&
           (iVar12 = piStack_74[1], piStack_74[1] = iVar12 + -1, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(piStack_74);
          iVar12 = piVar2[2];
          if ((iVar12 == 0) || (piVar2[2] = iVar12 + -1, iVar12 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
          }
        }
        piVar2 = piStack_7c;
        if ((piStack_7c != (int *)0x0) &&
           (iVar12 = piStack_7c[1], piStack_7c[1] = iVar12 + -1, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(piStack_7c);
          iVar12 = piVar2[2];
          if ((iVar12 == 0) || (piVar2[2] = iVar12 + -1, iVar12 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
          }
        }
        piVar2 = piStack_84;
        if ((piStack_84 != (int *)0x0) &&
           (iVar12 = piStack_84[1], piStack_84[1] = iVar12 + -1, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(piStack_84);
          iVar12 = piVar2[2];
          if ((iVar12 == 0) || (piVar2[2] = iVar12 + -1, iVar12 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
          }
        }
        if (iVar5 != 0) {
          uStack_90 = 0;
          piStack_88 = (int *)0x0;
          piStack_84 = (int *)0x0;
          uStack_80 = 0;
          piStack_7c = (int *)0x0;
          uStack_78 = 0;
          piStack_74 = (int *)0x0;
          uStack_98 = 2;
          unnamed_function_240(*piVar8 + iVar3,&uStack_98);
          piVar2 = piStack_74;
          if ((piStack_74 != (int *)0x0) &&
             (iVar5 = piStack_74[1], piStack_74[1] = iVar5 + -1, iVar5 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(piStack_74);
            iVar5 = piVar2[2];
            if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
            }
          }
          piVar2 = piStack_7c;
          if ((piStack_7c != (int *)0x0) &&
             (iVar5 = piStack_7c[1], piStack_7c[1] = iVar5 + -1, iVar5 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(piStack_7c);
            iVar5 = piVar2[2];
            if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
            }
          }
          piVar2 = piStack_84;
          if ((piStack_84 != (int *)0x0) &&
             (iVar5 = piStack_84[1], piStack_84[1] = iVar5 + -1, iVar5 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(piStack_84);
            iVar5 = piVar2[2];
            if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
            }
          }
        }
      }
      iVar3 = iVar3 + 0x28;
      iVar10 = iVar10 + 1;
    } while (iVar10 != 3);
    iVar10 = *(int *)(iVar4 + 0x5dc);
    while (iVar10 == 0) {
      uStack_78 = 0;
      piStack_74 = (int *)0x0;
      piStack_88 = (int *)0x0;
      piStack_84 = (int *)0x0;
      uStack_80 = 0;
      piStack_7c = (int *)0x0;
      uStack_98 = 0;
      uStack_97 = 0;
      uStack_90 = 0;
      if (*(int *)(iVar4 + 0x5e0) == 0) {
        puVar6 = (undefined1 *)unnamed_function_1639(piVar8,&uStack_98);
      }
      else {
        pauVar11 = (undefined1 (*) [16])*piVar8;
        *pauVar11 = ZEXT816(0);
        auVar1._12_4_ = 0;
        auVar1._0_12_ = ZEXT812(0);
        pauVar11[1] = auVar1;
        piStack_88 = (int *)0x0;
        piStack_84 = (int *)0x0;
        uStack_80 = 0;
        piStack_7c = (int *)0x0;
        *(undefined4 *)(pauVar11[2] + 4) = 0;
        *(undefined4 *)pauVar11[2] = 0;
        piStack_74 = (int *)0x0;
        uStack_78 = 0;
        puVar6 = pauVar11[2] + 8;
      }
      piVar2 = piStack_74;
      *(int *)(iVar4 + 0x5dc) = ((int)puVar6 - *(int *)(iVar4 + 0x5d8)) / 0x28;
      if ((piStack_74 != (int *)0x0) &&
         (iVar10 = piStack_74[1], piStack_74[1] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(piStack_74);
        iVar10 = piVar2[2];
        if ((iVar10 == 0) || (piVar2[2] = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        }
      }
      piVar2 = piStack_7c;
      if ((piStack_7c != (int *)0x0) &&
         (iVar10 = piStack_7c[1], piStack_7c[1] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(piStack_7c);
        iVar10 = piVar2[2];
        if ((iVar10 == 0) || (piVar2[2] = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        }
      }
      piVar2 = piStack_84;
      if ((piStack_84 != (int *)0x0) &&
         (iVar10 = piStack_84[1], piStack_84[1] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(piStack_84);
        iVar10 = piVar2[2];
        if ((iVar10 == 0) || (piVar2[2] = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        }
      }
      iVar10 = *(int *)(iVar4 + 0x5dc);
    }
    piStack_88 = (int *)0x0;
    piStack_84 = (int *)0x0;
    uStack_90 = 0x3ff0000000000000;
    uStack_98 = 2;
    uStack_80 = 0;
    piStack_7c = (int *)0x0;
    uStack_78 = 0;
    piStack_74 = (int *)0x0;
    unnamed_function_240(*piVar8,&uStack_98);
    piVar8 = piStack_74;
    if ((piStack_74 != (int *)0x0) &&
       (iVar10 = piStack_74[1], piStack_74[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(piStack_74);
      iVar10 = piVar8[2];
      if ((iVar10 == 0) || (piVar8[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
      }
    }
    piVar8 = piStack_7c;
    if ((piStack_7c != (int *)0x0) &&
       (iVar10 = piStack_7c[1], piStack_7c[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(piStack_7c);
      iVar10 = piVar8[2];
      if ((iVar10 == 0) || (piVar8[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
      }
    }
    piVar8 = piStack_84;
    if ((piStack_84 != (int *)0x0) &&
       (iVar10 = piStack_84[1], piStack_84[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(piStack_84);
      iVar10 = piVar8[2];
      if ((iVar10 == 0) || (piVar8[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
      }
    }
    piStack_88 = (int *)0x0;
    piStack_84 = (int *)0x0;
    uStack_90 = 0;
    uStack_98 = 2;
    uStack_80 = 0;
    piStack_7c = (int *)0x0;
    uStack_78 = 0;
    piStack_74 = (int *)0x0;
    iVar10 = unnamed_function_5759(iVar4 + 0x5e8,&uStack_98);
    piVar8 = piStack_74;
    if ((piStack_74 != (int *)0x0) &&
       (iVar3 = piStack_74[1], piStack_74[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(piStack_74);
      iVar3 = piVar8[2];
      if ((iVar3 == 0) || (piVar8[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
      }
    }
    piVar8 = piStack_7c;
    if ((piStack_7c != (int *)0x0) &&
       (iVar3 = piStack_7c[1], piStack_7c[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(piStack_7c);
      iVar3 = piVar8[2];
      if ((iVar3 == 0) || (piVar8[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
      }
    }
    piVar8 = piStack_84;
    if ((piStack_84 != (int *)0x0) &&
       (iVar3 = piStack_84[1], piStack_84[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(piStack_84);
      iVar3 = piVar8[2];
      if ((iVar3 == 0) || (piVar8[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
      }
    }
    if (iVar10 == 0) {
      uStack_90 = 0;
      uStack_98 = 3;
      piStack_84 = (int *)export::_Znwm(0x18);
      *(undefined1 *)((int)piStack_84 + 0x17) = 5;
      *piStack_84 = 0x174328;
      piStack_84[1] = 0;
      piStack_84[2] = 0;
      *(undefined1 *)((int)piStack_84 + 0x11) = 0;
      *(undefined1 *)(piStack_84 + 4) = uRam00134c5e;
      piStack_84[3] = iRam00134c5a;
      uStack_dc = 1;
      uStack_80 = 0;
      piStack_7c = (int *)0x0;
      uStack_78 = 0;
      piStack_74 = (int *)0x0;
      piStack_88 = piStack_84 + 3;
      puStack_e0 = &uStack_98;
      uStack_168 = CONCAT44(1,puStack_e0);
      unnamed_function_5491(iVar4,&uStack_168);
      piVar8 = piStack_74;
      if ((piStack_74 != (int *)0x0) &&
         (iVar4 = piStack_74[1], piStack_74[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(piStack_74);
        iVar4 = piVar8[2];
        if ((iVar4 == 0) || (piVar8[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
        }
      }
      piVar8 = piStack_7c;
      if ((piStack_7c != (int *)0x0) &&
         (iVar4 = piStack_7c[1], piStack_7c[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(piStack_7c);
        iVar4 = piVar8[2];
        if ((iVar4 == 0) || (piVar8[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
        }
      }
      piVar8 = piStack_84;
      if ((piStack_84 != (int *)0x0) &&
         (iVar4 = piStack_84[1], piStack_84[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(piStack_84);
        iVar4 = piVar8[2];
        if ((iVar4 == 0) || (piVar8[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
        }
      }
    }
    else {
      piStack_88 = (int *)0x0;
      piStack_84 = (int *)0x0;
      uStack_90 = 0xbff0000000000000;
      uStack_98 = 2;
      uStack_80 = 0;
      piStack_7c = (int *)0x0;
      uStack_78 = 0;
      piStack_74 = (int *)0x0;
      unnamed_function_240(iVar4 + 0x5e8,&uStack_98);
      piVar8 = piStack_74;
      if ((piStack_74 != (int *)0x0) &&
         (iVar10 = piStack_74[1], piStack_74[1] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(piStack_74);
        iVar10 = piVar8[2];
        if ((iVar10 == 0) || (piVar8[2] = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
        }
      }
      piVar8 = piStack_7c;
      if ((piStack_7c != (int *)0x0) &&
         (iVar10 = piStack_7c[1], piStack_7c[1] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(piStack_7c);
        iVar10 = piVar8[2];
        if ((iVar10 == 0) || (piVar8[2] = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
        }
      }
      piVar8 = piStack_84;
      if ((piStack_84 != (int *)0x0) &&
         (iVar10 = piStack_84[1], piStack_84[1] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(piStack_84);
        iVar10 = piVar8[2];
        if ((iVar10 == 0) || (piVar8[2] = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
        }
      }
      uStack_90 = 0;
      uStack_98 = 3;
      piStack_84 = (int *)export::_Znwm(0x18);
      *(undefined1 *)((int)piStack_84 + 0x17) = 5;
      *piStack_84 = 0x174328;
      piStack_84[1] = 0;
      piStack_84[2] = 0;
      *(undefined1 *)((int)piStack_84 + 0x11) = 0;
      *(undefined1 *)(piStack_84 + 4) = uRam00134c5e;
      piStack_84[3] = iRam00134c5a;
      uStack_9c = 1;
      uStack_80 = 0;
      piStack_7c = (int *)0x0;
      uStack_78 = 0;
      piStack_74 = (int *)0x0;
      piStack_88 = piStack_84 + 3;
      puStack_a0 = &uStack_98;
      uStack_170 = CONCAT44(1,puStack_a0);
      unnamed_function_5491(iVar4,&uStack_170);
      piVar8 = piStack_74;
      if ((piStack_74 != (int *)0x0) &&
         (iVar4 = piStack_74[1], piStack_74[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(piStack_74);
        iVar4 = piVar8[2];
        if ((iVar4 == 0) || (piVar8[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
        }
      }
      piVar8 = piStack_7c;
      if ((piStack_7c != (int *)0x0) &&
         (iVar4 = piStack_7c[1], piStack_7c[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(piStack_7c);
        iVar4 = piVar8[2];
        if ((iVar4 == 0) || (piVar8[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
        }
      }
      piVar8 = piStack_84;
      if ((piStack_84 != (int *)0x0) &&
         (iVar4 = piStack_84[1], piStack_84[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(piStack_84);
        iVar4 = piVar8[2];
        if ((iVar4 == 0) || (piVar8[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
        }
      }
      uStack_a4 = 0xc;
      uStack_a8 = 0x1411d0;
      uStack_d4 = 1;
      piStack_88 = (int *)0x0;
      piStack_84 = (int *)0x0;
      uStack_90 = 0xbff0000000000000;
      uStack_98 = 2;
      uStack_80 = 0;
      piStack_7c = (int *)0x0;
      uStack_78 = 0;
      piStack_74 = (int *)0x0;
      puStack_d8 = &uStack_98;
      uStack_178 = CONCAT44(1,puStack_d8);
      unnamed_function_5755(&uStack_d0,&uStack_178);
      uStack_180 = CONCAT44(uStack_a4,uStack_a8);
      uStack_1a8 = uStack_d0;
      auStack_1a0 = auStack_c8;
      auStack_190 = auStack_b8;
      unnamed_function_5354(param1_00,&uStack_180,&uStack_1a8);
      piVar8 = piStack_74;
      if ((piStack_74 != (int *)0x0) &&
         (iVar4 = piStack_74[1], piStack_74[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(piStack_74);
        iVar4 = piVar8[2];
        if ((iVar4 == 0) || (piVar8[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
        }
      }
      piVar8 = piStack_7c;
      if ((piStack_7c != (int *)0x0) &&
         (iVar4 = piStack_7c[1], piStack_7c[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(piStack_7c);
        iVar4 = piVar8[2];
        if ((iVar4 == 0) || (piVar8[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
        }
      }
      piVar8 = piStack_84;
      if ((piStack_84 != (int *)0x0) &&
         (iVar4 = piStack_84[1], piStack_84[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(piStack_84);
        iVar4 = piVar8[2];
        if ((iVar4 == 0) || (piVar8[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
        }
      }
    }
    uStack_e4 = 10;
    uStack_e8 = 0x13c9e7;
    auStack_108 = ZEXT816(0);
    _auStack_f8 = ZEXT816(0);
    uStack_110 = 4;
    puVar7 = (undefined4 *)export::_Znwm(0x18);
    puVar7[5] = 0;
    *puVar7 = 0x1743b8;
    *(undefined1 (*) [16])(puVar7 + 1) = ZEXT816(0);
    auStack_f8._4_4_ = puVar7;
    auStack_f8._0_4_ = puVar7 + 3;
    uStack_1b0 = CONCAT44(uStack_e4,uStack_e8);
    uStack_1d8 = CONCAT71(uStack_10f,uStack_110);
    auStack_1d0 = auStack_108;
    uStack_1b8 = uStack_f0;
    uStack_1c0 = auStack_f8;
    unnamed_function_5354(param1_00,&uStack_1b0,&uStack_1d8);
    uStack_114 = 10;
    uStack_118 = 0x13cc32;
    auStack_138 = ZEXT816(0);
    _auStack_128 = ZEXT816(0);
    uStack_140 = 4;
    puVar7 = (undefined4 *)export::_Znwm(0x18);
    puVar7[5] = 0;
    *puVar7 = 0x1743b8;
    *(undefined1 (*) [16])(puVar7 + 1) = ZEXT816(0);
    auStack_128._4_4_ = puVar7;
    auStack_128._0_4_ = puVar7 + 3;
    uStack_1e0 = CONCAT44(uStack_114,uStack_118);
    uStack_208 = CONCAT71(uStack_13f,uStack_140);
    auStack_200 = auStack_138;
    uStack_1e8 = uStack_120;
    uStack_1f0 = auStack_128;
    unnamed_function_5354(param1_00,&uStack_1e0,&uStack_208);
  }
  return;
}



/* F7673   WASM index 7673  Address 0x807be989 */

uint unnamed_function_7673(undefined4 *param1,double *param2)

{
  uint uVar1;
  int iVar2;
  double dVar3;
  double dVar4;
  double dStack_30;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [16];
  undefined8 uStack_8;
  
  uStack_8 = 0;
  auStack_18 = ZEXT816(0);
  auStack_28 = *(undefined1 (*) [16])(param2 + 1);
  dStack_30 = -*param2;
  iVar2 = (**(code **)((ulonglong)*(uint *)(*(int *)*param1 + 0x30) * 4))
                    ((int *)*param1,&dStack_30,auStack_18);
  if (iVar2 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = 0;
    dVar3 = (*(double *)(param1 + 0x14) * ((double)auStack_18._0_8_ + 1.0) * 0.5) /
            *(double *)(param1 + 0x18);
    dVar4 = *(double *)(param1 + 0x22) +
            (*(double *)(param1 + 0x10) - *(double *)(param1 + 0x26)) * 0.5;
    if ((dVar4 <= dVar3) && (uVar1 = 0, dVar3 <= *(double *)(param1 + 0x26) + dVar4)) {
      dVar3 = (*(double *)(param1 + 0x16) * ((double)auStack_18._8_8_ + 1.0) * 0.5) /
              *(double *)(param1 + 0x18);
      dVar4 = *(double *)(param1 + 0x24) +
              (*(double *)(param1 + 0x12) - *(double *)(param1 + 0x28)) * 0.5;
      if (dVar4 <= dVar3) {
        uVar1 = (uint)(dVar3 <= *(double *)(param1 + 0x28) + dVar4);
      }
    }
  }
  return uVar1;
}



/* F7674   WASM index 7674  Address 0x807beab1 */

void unnamed_function_7674(undefined4 *param1,uint *param2)

{
  int iVar1;
  bool bVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  
  iVar1 = (**(code **)((ulonglong)*(uint *)(*(int *)*param1 + 0x80) * 4))((int *)*param1);
  if ((iVar1 != 0) &&
     (iVar1 = (**(code **)((ulonglong)*(uint *)(*(int *)*param1 + 0x84) * 4))((int *)*param1,param2)
     , iVar1 != 0)) {
    iVar1 = (**(code **)((ulonglong)*(uint *)(*(int *)*param1 + 0x90) * 4))((int *)*param1);
    if (iVar1 != 0) {
      uVar5 = (uint)*(char *)((int)param2 + 0xb);
      uVar4 = param2[1];
      if (-1 < (int)uVar5) {
        uVar4 = uVar5;
      }
      if (uVar4 == 7) {
        puVar3 = (uint *)*param2;
        if (-1 < (int)uVar5) {
          puVar3 = param2;
        }
        bVar2 = *puVar3 != 0x6e617473 || *(int *)((int)puVar3 + 3) != 0x7075646e;
      }
      else {
        bVar2 = true;
      }
      (**(code **)((ulonglong)*(uint *)(*(int *)*param1 + 0x94) * 4))((int *)*param1,param2,bVar2);
    }
    uVar5 = (uint)*(char *)((int)param2 + 0xb);
    uVar4 = param2[1];
    if (-1 < (int)uVar5) {
      uVar4 = uVar5;
    }
    if (uVar4 == 7) {
      puVar3 = (uint *)*param2;
      if (-1 < (int)uVar5) {
        puVar3 = param2;
      }
      uVar4 = *puVar3 ^ 0x6e617473 | *(uint *)((int)puVar3 + 3) ^ 0x7075646e;
    }
    else {
      uVar4 = 1;
    }
    (**(code **)((ulonglong)*(uint *)(*(int *)*param1 + 0x88) * 4))
              ((int *)*param1,param2,1,uVar4 == 0,1);
  }
  return;
}



/* F7675   WASM index 7675  Address 0x807bebbe */

void unnamed_function_7675(undefined4 *param1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 auStack_18 [2];
  char cStack_d;
  undefined4 auStack_c [2];
  char cStack_1;
  
  iVar1 = (**(code **)((ulonglong)*(uint *)(*(int *)*param1 + 0x90) * 4))((int *)*param1);
  if (iVar1 != 0) {
    (**(code **)((ulonglong)*(uint *)(*(int *)*param1 + 0x98) * 4))((int *)*param1);
  }
  iVar1 = (**(code **)((ulonglong)*(uint *)(*(int *)*param1 + 0x80) * 4))((int *)*param1);
  if (iVar1 != 0) {
    iVar2 = 4;
    piVar4 = (int *)*param1;
    iVar1 = (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x38) * 4))(piVar4);
    if (iVar1 == 0) {
      iVar2 = 6;
    }
    cStack_d = (char)iVar2;
    if (iVar2 != 0) {
      uVar3 = 0x138a6c;
      if (iVar1 == 0) {
        uVar3 = 0x166bd4;
      }
      memory_copy(0,0,iVar2,uVar3,auStack_18);
    }
    *(undefined1 *)(iVar2 + (int)auStack_18) = 0;
    (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x8c) * 4))(auStack_c,piVar4,auStack_18);
    (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x88) * 4))(piVar4,auStack_c,0,0,0);
    if (cStack_1 < '\0') {
      unnamed_function_14769(auStack_c[0]);
    }
    if (cStack_d < '\0') {
      unnamed_function_14769(auStack_18[0]);
    }
  }
  return;
}



/* F7676   WASM index 7676  Address 0x807becc0 */

uint unnamed_function_7676(undefined4 *param1,uint param2)

{
  int *piVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  byte bStack_29;
  int aiStack_28 [2];
  double dStack_20;
  undefined8 uStack_18;
  undefined1 auStack_10 [12];
  int *piStack_4;
  
  uVar3 = 0;
  if (param2 == 2) {
    uVar3 = (**(code **)((ulonglong)*(uint *)(*(int *)*param1 + 0x3c) * 4))((int *)*param1);
  }
  else if (param2 != 3) {
    if (param2 != 4) {
      if (param2 == 5) goto code_r0x807beee5;
      if (param2 == 6) {
        aiStack_28[0] = 0;
        bStack_29 = 0;
        iVar4 = (**(code **)((ulonglong)*(uint *)(*(int *)*param1 + 0xb8) * 4))((int *)*param1);
        if ((iVar4 != 0) &&
           (iVar4 = (**(code **)((ulonglong)*(uint *)(*(int *)*param1 + 0xbc) * 4))
                              ((int *)*param1,aiStack_28,&bStack_29), iVar4 != 0)) {
          uVar3 = (uint)(aiStack_28[0] == 1);
        }
        goto code_r0x807beee5;
      }
      if (param2 == 7) goto code_r0x807beee5;
      if (param2 == 8) {
        aiStack_28[0] = 0;
        bStack_29 = 0;
        iVar4 = (**(code **)((ulonglong)*(uint *)(*(int *)*param1 + 0xb8) * 4))((int *)*param1);
        if (((iVar4 != 0) &&
            (iVar4 = (**(code **)((ulonglong)*(uint *)(*(int *)*param1 + 0xbc) * 4))
                               ((int *)*param1,aiStack_28,&bStack_29), iVar4 != 0)) &&
           (aiStack_28[0] != 1)) {
          uVar3 = (uint)bStack_29;
        }
        goto code_r0x807beee5;
      }
      if (((param2 != 9) && (param2 != 10)) &&
         ((param2 != 0xb && ((param2 != 0xc && (param2 != 0xd)))))) goto code_r0x807beee5;
    }
    uStack_18 = 0;
    aiStack_28[0] = CONCAT31(aiStack_28[0]._1_3_,2);
    _auStack_10 = ZEXT816(0);
    dStack_20 = (double)param2;
    uVar3 = unnamed_function_7703(0x152eba,aiStack_28);
    piVar1 = piStack_4;
    if ((piStack_4 != (int *)0x0) && (iVar4 = piStack_4[1], piStack_4[1] = iVar4 + -1, iVar4 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
      iVar4 = piVar1[2];
      if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    uVar2 = auStack_10._4_4_;
    if (((int *)auStack_10._4_4_ != (int *)0x0) &&
       (iVar4 = *(int *)(auStack_10._4_4_ + 4), *(int *)(auStack_10._4_4_ + 4) = iVar4 + -1,
       iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_10._4_4_ + 8) * 4))(auStack_10._4_4_);
      iVar4 = *(int *)(uVar2 + 8);
      if ((iVar4 == 0) || (*(int *)(uVar2 + 8) = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
      }
    }
    piVar1 = uStack_18._4_4_;
    if ((uStack_18._4_4_ != (int *)0x0) &&
       (iVar4 = uStack_18._4_4_[1], uStack_18._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_18._4_4_ + 8) * 4))(uStack_18._4_4_);
      iVar4 = piVar1[2];
      if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
  }
code_r0x807beee5:
  return uVar3 & 1;
}



/* F7677   WASM index 7677  Address 0x807beef4 */

undefined4 unnamed_function_7677(int param1)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 auStack_28 [8];
  double dStack_20;
  undefined8 uStack_18;
  undefined1 auStack_10 [12];
  int *piStack_4;
  
  uStack_18 = 0;
  auStack_28[0] = 2;
  _auStack_10 = ZEXT816(0);
  dStack_20 = (double)param1;
  uVar3 = unnamed_function_7703(0x147c23,auStack_28);
  piVar1 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar4 = piStack_4[1], piStack_4[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  uVar2 = auStack_10._4_4_;
  if (((int *)auStack_10._4_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_10._4_4_ + 4), *(int *)(auStack_10._4_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_10._4_4_ + 8) * 4))(auStack_10._4_4_);
    iVar4 = *(int *)(uVar2 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar2 + 8) = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  piVar1 = uStack_18._4_4_;
  if ((uStack_18._4_4_ != (int *)0x0) &&
     (iVar4 = uStack_18._4_4_[1], uStack_18._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_18._4_4_ + 8) * 4))(uStack_18._4_4_);
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return uVar3;
}



/* F7678   WASM index 7678  Address 0x807bf044 */

uint unnamed_function_7678(undefined4 *param1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [12];
  int *piStack_34;
  undefined8 uStack_30;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [12];
  int *piStack_c;
  undefined8 uStack_8;
  
  uVar4 = 0;
  iVar3 = (**(code **)((ulonglong)*(uint *)(*(int *)*param1 + 0x40) * 4))((int *)*param1);
  if (iVar3 == 0) {
    uStack_8 = 0;
    _auStack_18 = ZEXT816(0);
    auStack_28 = ZEXT816(0);
    iVar3 = unnamed_function_7703(0x13a8ae,auStack_28);
    if (iVar3 == 0) {
      uStack_30 = 0;
      _auStack_40 = ZEXT816(0);
      auStack_50 = ZEXT816(0);
      uVar4 = unnamed_function_7703(0x13a884,auStack_50);
      piVar2 = uStack_30._4_4_;
      if ((uStack_30._4_4_ != (int *)0x0) &&
         (iVar3 = uStack_30._4_4_[1], uStack_30._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_30._4_4_ + 8) * 4))(uStack_30._4_4_);
        iVar3 = piVar2[2];
        if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        }
      }
      piVar2 = piStack_34;
      if ((piStack_34 != (int *)0x0) &&
         (iVar3 = piStack_34[1], piStack_34[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
        iVar3 = piVar2[2];
        if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        }
      }
      uVar1 = auStack_40._4_4_;
      if (((int *)auStack_40._4_4_ != (int *)0x0) &&
         (iVar3 = *(int *)(auStack_40._4_4_ + 4), *(int *)(auStack_40._4_4_ + 4) = iVar3 + -1,
         iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_40._4_4_ + 8) * 4))(auStack_40._4_4_);
        iVar3 = *(int *)(uVar1 + 8);
        if ((iVar3 == 0) || (*(int *)(uVar1 + 8) = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
        }
      }
      uVar4 = uVar4 ^ 1;
    }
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
    if ((piStack_c != (int *)0x0) && (iVar3 = piStack_c[1], piStack_c[1] = iVar3 + -1, iVar3 == 0))
    {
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
  }
  return uVar4;
}



/* F7679   WASM index 7679  Address 0x807bf2fe */

undefined4 unnamed_function_7679(void)

{
  undefined4 uVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [12];
  int *piStack_c;
  undefined8 uStack_8;
  
  uStack_8 = 0;
  _auStack_18 = ZEXT816(0);
  auStack_28 = ZEXT816(0);
  uVar3 = unnamed_function_7703(0x13909c,auStack_28);
  piVar2 = uStack_8._4_4_;
  if ((uStack_8._4_4_ != (int *)0x0) &&
     (iVar4 = uStack_8._4_4_[1], uStack_8._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_8._4_4_ + 8) * 4))(uStack_8._4_4_);
    iVar4 = piVar2[2];
    if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = piStack_c;
  if ((piStack_c != (int *)0x0) && (iVar4 = piStack_c[1], piStack_c[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
    iVar4 = piVar2[2];
    if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  uVar1 = auStack_18._4_4_;
  if (((int *)auStack_18._4_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_18._4_4_ + 4), *(int *)(auStack_18._4_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_18._4_4_ + 8) * 4))(auStack_18._4_4_);
    iVar4 = *(int *)(uVar1 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar1 + 8) = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  return uVar3;
}



/* F7680   WASM index 7680  Address 0x807bf457 */

void unnamed_function_7680(undefined8 *param1,int param2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 auStack_128 [16];
  undefined1 auStack_118 [16];
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined4 *puStack_f0;
  undefined4 uStack_ec;
  undefined1 auStack_e8 [16];
  undefined1 auStack_d8 [16];
  undefined8 uStack_c8;
  undefined4 auStack_c0 [2];
  undefined1 uStack_b8;
  undefined7 uStack_b7;
  undefined8 uStack_b0;
  undefined4 uStack_a8;
  int *piStack_a4;
  undefined1 auStack_a0 [8];
  undefined4 uStack_98;
  int *piStack_94;
  undefined4 uStack_90;
  undefined1 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined1 auStack_70 [12];
  int *piStack_64;
  undefined4 uStack_60;
  undefined1 uStack_58;
  undefined8 uStack_50;
  undefined1 auStack_48 [12];
  int *piStack_3c;
  undefined8 uStack_38;
  undefined4 *puStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [12];
  int *piStack_c;
  undefined8 uStack_8;
  
  if (param2 == 0) {
    uStack_8 = 0;
    _auStack_18 = ZEXT816(0);
    auStack_28 = ZEXT816(0);
    uStack_b8 = 0;
    uStack_b7 = 0;
    uStack_b0 = 0;
    uStack_a8 = 0;
    piStack_a4 = (int *)0x0;
  }
  else {
    auStack_c0[0] = 0x12f853;
    uStack_a8 = 0;
    piStack_a4 = (int *)0x0;
    uStack_b8 = 2;
    _auStack_a0 = ZEXT816(0);
    uStack_90 = 0x12f06b;
    uStack_78 = 0;
    uStack_88 = 2;
    _auStack_70 = ZEXT816(0);
    uStack_60 = 0x12e198;
    uStack_58 = 2;
    uStack_38 = 0;
    _auStack_48 = ZEXT816(0);
    uStack_b0 = *param1;
    uStack_80 = param1[1];
    uStack_50 = param1[2];
    uStack_2c = 3;
    puStack_30 = auStack_c0;
    uStack_f8 = CONCAT44(3,puStack_30);
    unnamed_function_5756(auStack_28,&uStack_f8);
    piVar1 = uStack_38._4_4_;
    if ((uStack_38._4_4_ != (int *)0x0) &&
       (iVar3 = uStack_38._4_4_[1], uStack_38._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_38._4_4_ + 8) * 4))(uStack_38._4_4_);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_3c;
    if ((piStack_3c != (int *)0x0) &&
       (iVar3 = piStack_3c[1], piStack_3c[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    uVar2 = auStack_48._4_4_;
    if (((int *)auStack_48._4_4_ != (int *)0x0) &&
       (iVar3 = *(int *)(auStack_48._4_4_ + 4), *(int *)(auStack_48._4_4_ + 4) = iVar3 + -1,
       iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_48._4_4_ + 8) * 4))(auStack_48._4_4_);
      iVar3 = *(int *)(uVar2 + 8);
      if ((iVar3 == 0) || (*(int *)(uVar2 + 8) = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
      }
    }
    piVar1 = piStack_64;
    if ((piStack_64 != (int *)0x0) &&
       (iVar3 = piStack_64[1], piStack_64[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(piStack_64);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    uVar2 = auStack_70._4_4_;
    if (((int *)auStack_70._4_4_ != (int *)0x0) &&
       (iVar3 = *(int *)(auStack_70._4_4_ + 4), *(int *)(auStack_70._4_4_ + 4) = iVar3 + -1,
       iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_70._4_4_ + 8) * 4))(auStack_70._4_4_);
      iVar3 = *(int *)(uVar2 + 8);
      if ((iVar3 == 0) || (*(int *)(uVar2 + 8) = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
      }
    }
    piVar1 = uStack_78._4_4_;
    if ((uStack_78._4_4_ != (int *)0x0) &&
       (iVar3 = uStack_78._4_4_[1], uStack_78._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_78._4_4_ + 8) * 4))(uStack_78._4_4_);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_94;
    if ((piStack_94 != (int *)0x0) &&
       (iVar3 = piStack_94[1], piStack_94[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_94 + 8) * 4))(piStack_94);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    uVar2 = auStack_a0._4_4_;
    if (((int *)auStack_a0._4_4_ != (int *)0x0) &&
       (iVar3 = *(int *)(auStack_a0._4_4_ + 4), *(int *)(auStack_a0._4_4_ + 4) = iVar3 + -1,
       iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_a0._4_4_ + 8) * 4))(auStack_a0._4_4_);
      iVar3 = *(int *)(uVar2 + 8);
      if ((iVar3 == 0) || (*(int *)(uVar2 + 8) = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
      }
    }
    piVar1 = piStack_a4;
    if ((piStack_a4 != (int *)0x0) &&
       (iVar3 = piStack_a4[1], piStack_a4[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 8) * 4))(piStack_a4);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    uStack_b8 = auStack_28[0];
    uStack_b7 = auStack_28._1_7_;
    uStack_b0 = auStack_28._8_8_;
    piStack_a4 = (int *)auStack_18._4_4_;
    uStack_a8 = auStack_18._0_4_;
    if ((int *)auStack_18._4_4_ != (int *)0x0) {
      *(int *)(auStack_18._4_4_ + 4) = *(int *)(auStack_18._4_4_ + 4) + 1;
    }
  }
  auStack_c0[0] = 0x131469;
  auStack_a0 = auStack_18._8_8_;
  if (piStack_c != (int *)0x0) {
    *(int *)((int)piStack_c + 4) = *(int *)((int)piStack_c + 4) + 1;
  }
  uStack_98 = (undefined4)uStack_8;
  piStack_94 = uStack_8._4_4_;
  if (uStack_8._4_4_ != (int *)0x0) {
    *(int *)((int)uStack_8._4_4_ + 4) = *(int *)((int)uStack_8._4_4_ + 4) + 1;
  }
  uStack_ec = 1;
  puStack_f0 = auStack_c0;
  uStack_100 = CONCAT44(1,puStack_f0);
  unnamed_function_5756(auStack_e8,&uStack_100);
  uStack_108 = uStack_c8;
  auStack_118 = auStack_d8;
  auStack_128 = auStack_e8;
  unnamed_function_7937(0x131aee,auStack_128);
  piVar1 = piStack_94;
  if ((piStack_94 != (int *)0x0) && (iVar3 = piStack_94[1], piStack_94[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_94 + 8) * 4))(piStack_94);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  uVar2 = auStack_a0._4_4_;
  if (((int *)auStack_a0._4_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_a0._4_4_ + 4), *(int *)(auStack_a0._4_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_a0._4_4_ + 8) * 4))(auStack_a0._4_4_);
    iVar3 = *(int *)(uVar2 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar2 + 8) = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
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
  piVar1 = uStack_8._4_4_;
  if ((uStack_8._4_4_ != (int *)0x0) &&
     (iVar3 = uStack_8._4_4_[1], uStack_8._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_8._4_4_ + 8) * 4))(uStack_8._4_4_);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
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
  return;
}



/* F7681   WASM index 7681  Address 0x807bfbca */

void unnamed_function_7681(double param1,double param2,undefined8 *param3)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 auStack_100 [16];
  undefined1 auStack_f0 [16];
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined4 auStack_d0 [2];
  undefined1 uStack_c8;
  double dStack_c0;
  undefined8 uStack_b8;
  undefined1 auStack_b0 [12];
  int *piStack_a4;
  undefined4 uStack_a0;
  undefined1 uStack_98;
  double dStack_90;
  undefined8 uStack_88;
  undefined1 auStack_80 [12];
  int *piStack_74;
  undefined4 uStack_70;
  undefined1 uStack_68;
  undefined8 uStack_60;
  int *piStack_58;
  int *piStack_54;
  undefined1 auStack_50 [12];
  int *piStack_44;
  undefined4 *puStack_40;
  undefined4 uStack_3c;
  undefined1 auStack_38 [16];
  undefined1 auStack_28 [16];
  undefined8 uStack_18;
  undefined8 uStack_10;
  int iStack_8;
  
  uStack_b8 = 0;
  uStack_c8 = 2;
  auStack_d0[0] = 0x12f853;
  _auStack_b0 = ZEXT816(0);
  uStack_88 = 0;
  uStack_98 = 2;
  uStack_a0 = 0x12f06b;
  _auStack_80 = ZEXT816(0);
  uStack_70 = 0x1439bf;
  dStack_c0 = param1;
  dStack_90 = param2;
  if (*(char *)((int)param3 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_10,*(undefined4 *)param3,*(undefined4 *)((int)param3 + 4));
  }
  else {
    iStack_8 = *(int *)(param3 + 1);
    uStack_10 = *param3;
  }
  uStack_60 = 0;
  uStack_68 = 3;
  piStack_54 = (int *)export::_Znwm(0x18);
  *piStack_54 = 0x174328;
  piStack_54[1] = 0;
  piStack_54[2] = 0;
  piStack_54[5] = iStack_8;
  *(undefined8 *)(piStack_54 + 3) = uStack_10;
  uStack_3c = 3;
  _auStack_50 = ZEXT816(0);
  piStack_58 = piStack_54 + 3;
  puStack_40 = auStack_d0;
  uStack_d8 = CONCAT44(3,puStack_40);
  unnamed_function_5756(auStack_38,&uStack_d8);
  uStack_e0 = uStack_18;
  auStack_f0 = auStack_28;
  auStack_100 = auStack_38;
  unnamed_function_7937(0x147e47,auStack_100);
  piVar1 = piStack_44;
  if ((piStack_44 != (int *)0x0) && (iVar3 = piStack_44[1], piStack_44[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  uVar2 = auStack_50._4_4_;
  if (((int *)auStack_50._4_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_50._4_4_ + 4), *(int *)(auStack_50._4_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_50._4_4_ + 8) * 4))(auStack_50._4_4_);
    iVar3 = *(int *)(uVar2 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar2 + 8) = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  piVar1 = piStack_54;
  if ((piStack_54 != (int *)0x0) && (iVar3 = piStack_54[1], piStack_54[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(piStack_54);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piStack_74;
  if ((piStack_74 != (int *)0x0) && (iVar3 = piStack_74[1], piStack_74[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(piStack_74);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  uVar2 = auStack_80._4_4_;
  if (((int *)auStack_80._4_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_80._4_4_ + 4), *(int *)(auStack_80._4_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_80._4_4_ + 8) * 4))(auStack_80._4_4_);
    iVar3 = *(int *)(uVar2 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar2 + 8) = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  piVar1 = uStack_88._4_4_;
  if ((uStack_88._4_4_ != (int *)0x0) &&
     (iVar3 = uStack_88._4_4_[1], uStack_88._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_88._4_4_ + 8) * 4))(uStack_88._4_4_);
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
  uVar2 = auStack_b0._4_4_;
  if (((int *)auStack_b0._4_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_b0._4_4_ + 4), *(int *)(auStack_b0._4_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_b0._4_4_ + 8) * 4))(auStack_b0._4_4_);
    iVar3 = *(int *)(uVar2 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar2 + 8) = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  piVar1 = uStack_b8._4_4_;
  if ((uStack_b8._4_4_ != (int *)0x0) &&
     (iVar3 = uStack_b8._4_4_[1], uStack_b8._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_b8._4_4_ + 8) * 4))(uStack_b8._4_4_);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F7682   WASM index 7682  Address 0x807c005a */

void unnamed_function_7682(double param1,double param2,undefined8 *param3,int param4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined1 auStack_130 [16];
  undefined1 auStack_120 [16];
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined4 auStack_100 [2];
  undefined1 uStack_f8;
  double dStack_f0;
  undefined8 uStack_e8;
  undefined1 auStack_e0 [16];
  undefined4 uStack_d0;
  undefined1 uStack_c8;
  double dStack_c0;
  undefined8 uStack_b8;
  undefined1 auStack_b0 [16];
  undefined4 uStack_a0;
  undefined1 uStack_98;
  undefined8 uStack_90;
  undefined4 *puStack_88;
  undefined4 *puStack_84;
  undefined1 auStack_80 [16];
  undefined4 uStack_70;
  undefined1 uStack_68;
  double dStack_60;
  undefined8 uStack_58;
  undefined1 auStack_50 [16];
  undefined4 *puStack_40;
  undefined4 uStack_3c;
  undefined1 auStack_38 [16];
  undefined1 auStack_28 [16];
  undefined8 uStack_18;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  uStack_e8 = 0;
  uStack_f8 = 2;
  auStack_100[0] = 0x12f853;
  auStack_e0 = ZEXT816(0);
  uStack_b8 = 0;
  uStack_c8 = 2;
  uStack_d0 = 0x12f06b;
  auStack_b0 = ZEXT816(0);
  uStack_a0 = 0x1439bf;
  dStack_f0 = param1;
  dStack_c0 = param2;
  if (*(char *)((int)param3 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_10,*(undefined4 *)param3,*(undefined4 *)((int)param3 + 4));
  }
  else {
    uStack_8 = *(undefined4 *)(param3 + 1);
    uStack_10 = *param3;
  }
  uStack_90 = 0;
  uStack_98 = 3;
  puStack_84 = (undefined4 *)export::_Znwm(0x18);
  *puStack_84 = 0x174328;
  *(undefined8 *)(puStack_84 + 1) = 0;
  puStack_84[5] = uStack_8;
  *(undefined8 *)(puStack_84 + 3) = uStack_10;
  auStack_80 = ZEXT816(0);
  puStack_88 = puStack_84 + 3;
  uStack_58 = 0;
  dStack_60 = (double)param4;
  uStack_68 = 2;
  uStack_70 = 0x1376f7;
  auStack_50 = ZEXT816(0);
  uStack_3c = 4;
  puStack_40 = auStack_100;
  uStack_108 = CONCAT44(4,puStack_40);
  unnamed_function_5756(auStack_38,&uStack_108);
  uStack_110 = uStack_18;
  auStack_120 = auStack_28;
  auStack_130 = auStack_38;
  unnamed_function_7937(0x147e5b,auStack_130);
  iVar1 = 0xc0;
  do {
    piVar2 = *(int **)((int)auStack_100 + iVar1 + -4);
    if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = *(int **)((int)&uStack_110 + iVar1 + 4);
    if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = *(int **)(auStack_120 + iVar1 + 0xc);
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



/* F7683   WASM index 7683  Address 0x807c0346 */

void unnamed_function_7683(void)

{
  undefined8 uStack_50;
  undefined1 auStack_48 [16];
  undefined1 auStack_38 [16];
  undefined1 uStack_28;
  undefined7 uStack_27;
  undefined1 auStack_20 [16];
  undefined8 uStack_10;
  undefined4 *puStack_8;
  undefined4 *puStack_4;
  
  uStack_10 = 0;
  auStack_20 = ZEXT816(0);
  uStack_28 = 5;
  puStack_4 = (undefined4 *)export::_Znwm(0x18);
  puStack_4[5] = 0;
  *puStack_4 = 0x174360;
  *(undefined1 (*) [16])(puStack_4 + 1) = ZEXT816(0);
  puStack_8 = puStack_4 + 3;
  uStack_50 = CONCAT71(uStack_27,uStack_28);
  auStack_48 = auStack_20;
  auStack_38._8_4_ = puStack_8;
  auStack_38._0_8_ = uStack_10;
  auStack_38._12_4_ = puStack_4;
  unnamed_function_7937(0x147e69,&uStack_50);
  return;
}



/* F7684   WASM index 7684  Address 0x807c03ef */

void unnamed_function_7684(undefined4 *param1,int param2)

{
  double dVar1;
  undefined8 uStack_78;
  undefined1 auStack_70 [16];
  undefined1 auStack_60 [16];
  undefined8 uStack_50;
  undefined1 auStack_48 [16];
  undefined1 auStack_38 [16];
  undefined1 uStack_28;
  undefined7 uStack_27;
  undefined1 auStack_20 [16];
  undefined8 uStack_10;
  undefined4 *puStack_8;
  undefined4 *puStack_4;
  
  param1[0x8e2] = param2;
  *(double *)(param1 + 0x5a) = (double)param2;
  memory_fill(0,0x110,0,param1 + 0x858);
  (**(code **)((ulonglong)*(uint *)(*(int *)*param1 + 0x10) * 4))(&uStack_28,(int *)*param1);
  *(undefined1 (*) [16])(param1 + 0x8a2) = auStack_20;
  *(double *)(param1 + 0x8a0) = -(double)CONCAT71(uStack_27,uStack_28);
  dVar1 = (double)(**(code **)((ulonglong)*(uint *)(*(int *)*param1 + 0x18) * 4))((int *)*param1);
  *(double *)(param1 + 0x8a6) = dVar1 / -0.017453292519943295;
  uStack_10 = 0;
  auStack_20 = ZEXT816(0);
  uStack_28 = 5;
  puStack_4 = (undefined4 *)export::_Znwm(0x18);
  puStack_4[5] = 0;
  *puStack_4 = 0x174360;
  *(undefined1 (*) [16])(puStack_4 + 1) = ZEXT816(0);
  puStack_8 = puStack_4 + 3;
  uStack_50 = CONCAT71(uStack_27,uStack_28);
  auStack_48 = auStack_20;
  auStack_38._8_4_ = puStack_8;
  auStack_38._0_8_ = uStack_10;
  auStack_38._12_4_ = puStack_4;
  unnamed_function_7937(0x130894,&uStack_50);
  uStack_10 = 0;
  auStack_20 = ZEXT816(0);
  uStack_28 = 5;
  puStack_4 = (undefined4 *)export::_Znwm(0x18);
  puStack_4[5] = 0;
  *puStack_4 = 0x174360;
  *(undefined1 (*) [16])(puStack_4 + 1) = ZEXT816(0);
  puStack_8 = puStack_4 + 3;
  uStack_78 = CONCAT71(uStack_27,uStack_28);
  auStack_70 = auStack_20;
  auStack_60._8_4_ = puStack_8;
  auStack_60._0_8_ = uStack_10;
  auStack_60._12_4_ = puStack_4;
  unnamed_function_7937(0x147e69,&uStack_78);
  return;
}



/* F7685   WASM index 7685  Address 0x807c05a8 */

void unnamed_function_7685(undefined4 *param1,uint param2)

{
  double dVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uStack_78;
  undefined1 auStack_70 [16];
  undefined1 auStack_60 [16];
  undefined8 uStack_50;
  undefined1 auStack_48 [16];
  undefined1 auStack_38 [16];
  undefined1 uStack_28;
  undefined7 uStack_27;
  undefined1 auStack_20 [16];
  undefined8 uStack_10;
  undefined4 *puStack_8;
  undefined4 *puStack_4;
  
  uVar2 = 0;
  *(double *)(param1 + 0x5c) = (double)(int)param2;
  if (param2 < 6) {
    uVar2 = param1[param2 * 2 + 0x8ab];
    uVar3 = param1[param2 * 2 + 0x8aa];
  }
  else {
    uVar3 = 0;
  }
  param1[0x8a8] = uVar3;
  param1[0x8a9] = uVar2;
  memory_fill(0,0x110,0,param1 + 0x858);
  (**(code **)((ulonglong)*(uint *)(*(int *)*param1 + 0x10) * 4))(&uStack_28,(int *)*param1);
  *(undefined1 (*) [16])(param1 + 0x8a2) = auStack_20;
  *(double *)(param1 + 0x8a0) = -(double)CONCAT71(uStack_27,uStack_28);
  dVar1 = (double)(**(code **)((ulonglong)*(uint *)(*(int *)*param1 + 0x18) * 4))((int *)*param1);
  *(double *)(param1 + 0x8a6) = dVar1 / -0.017453292519943295;
  uStack_10 = 0;
  auStack_20 = ZEXT816(0);
  uStack_28 = 5;
  puStack_4 = (undefined4 *)export::_Znwm(0x18);
  puStack_4[5] = 0;
  *puStack_4 = 0x174360;
  *(undefined1 (*) [16])(puStack_4 + 1) = ZEXT816(0);
  puStack_8 = puStack_4 + 3;
  uStack_50 = CONCAT71(uStack_27,uStack_28);
  auStack_48 = auStack_20;
  auStack_38._8_4_ = puStack_8;
  auStack_38._0_8_ = uStack_10;
  auStack_38._12_4_ = puStack_4;
  unnamed_function_7937(0x130894,&uStack_50);
  uStack_10 = 0;
  auStack_20 = ZEXT816(0);
  uStack_28 = 5;
  puStack_4 = (undefined4 *)export::_Znwm(0x18);
  puStack_4[5] = 0;
  *puStack_4 = 0x174360;
  *(undefined1 (*) [16])(puStack_4 + 1) = ZEXT816(0);
  puStack_8 = puStack_4 + 3;
  uStack_78 = CONCAT71(uStack_27,uStack_28);
  auStack_70 = auStack_20;
  auStack_60._8_4_ = puStack_8;
  auStack_60._0_8_ = uStack_10;
  auStack_60._12_4_ = puStack_4;
  unnamed_function_7937(0x147e69,&uStack_78);
  *(undefined1 *)((int)param1 + 0xb2) = 0;
  return;
}



/* F7686   WASM index 7686  Address 0x807c0790 */

void unnamed_function_7686(undefined8 *param1)

{
  byte bVar1;
  bool bVar2;
  undefined1 auVar3 [16];
  undefined4 uVar4;
  int *piVar5;
  undefined4 *puVar6;
  int *piVar7;
  undefined1 (*pauVar8) [16];
  undefined8 *puVar9;
  int iVar10;
  undefined8 *puVar11;
  byte *pbVar12;
  int iVar13;
  int iVar14;
  byte bVar15;
  undefined8 *param1_00;
  uint uVar16;
  undefined8 uVar17;
  undefined1 auStack_238 [16];
  undefined1 auStack_228 [16];
  undefined8 uStack_218;
  undefined8 uStack_210;
  undefined8 uStack_208;
  undefined1 auStack_200 [16];
  undefined1 auStack_1f0 [16];
  undefined8 uStack_1e0;
  undefined8 uStack_1d8;
  undefined4 auStack_1d0 [2];
  undefined1 uStack_1c8;
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  undefined1 auStack_1b0 [12];
  int *piStack_1a4;
  undefined4 uStack_1a0;
  undefined1 uStack_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined1 auStack_180 [12];
  int *piStack_174;
  undefined4 uStack_170;
  undefined1 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined1 auStack_150 [12];
  int *piStack_144;
  undefined4 *puStack_140;
  undefined4 uStack_13c;
  undefined1 auStack_138 [16];
  undefined1 auStack_128 [12];
  int *piStack_11c;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined4 uStack_108;
  undefined8 uStack_100;
  undefined4 uStack_f8;
  undefined4 auStack_f0 [2];
  undefined1 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined1 auStack_d0 [12];
  int *piStack_c4;
  undefined4 uStack_c0;
  undefined1 uStack_b8;
  undefined8 uStack_b0;
  int *piStack_a8;
  int *piStack_a4;
  undefined1 auStack_a0 [12];
  int *piStack_94;
  undefined4 uStack_90;
  undefined1 auStack_88 [16];
  undefined1 auStack_78 [12];
  int *piStack_6c;
  undefined8 uStack_68;
  undefined4 *puStack_60;
  undefined4 uStack_5c;
  undefined1 auStack_58 [16];
  undefined1 auStack_48 [16];
  undefined8 uStack_38;
  undefined4 *puStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [16];
  undefined8 uStack_8;
  
  puVar9 = *(undefined8 **)param1;
  iVar10 = *(int *)((int)param1 + 4);
  bVar2 = -1 < *(char *)((int)param1 + 0xb);
  iVar13 = iVar10;
  if (bVar2) {
    iVar13 = (int)*(char *)((int)param1 + 0xb);
  }
  if (3 < iVar13) {
    puVar11 = puVar9;
    if (bVar2) {
      puVar11 = param1;
    }
    piVar7 = (int *)((int)puVar11 + iVar13);
    param1_00 = puVar11;
    while (piVar5 = (int *)unnamed_function_14742(param1_00,0x6e,iVar13 + -3), piVar5 != (int *)0x0)
    {
      if (*piVar5 == 0x656e6f6e) {
        if ((piVar5 != piVar7) && ((int)piVar5 - (int)puVar11 != -1)) {
          uStack_2c = 1;
          uStack_d8 = 0;
          uStack_e0 = 0x3fe0000000000000;
          uStack_e8 = 2;
          auStack_f0[0] = 0x147e81;
          _auStack_d0 = ZEXT816(0);
          puStack_30 = auStack_f0;
          uStack_1d8 = CONCAT44(1,puStack_30);
          unnamed_function_5756(auStack_28,&uStack_1d8);
          uStack_1e0 = uStack_8;
          auStack_1f0 = auStack_18;
          auStack_200 = auStack_28;
          unnamed_function_7938(0x147dc9,auStack_200);
          piVar7 = piStack_c4;
          if ((piStack_c4 != (int *)0x0) &&
             (iVar13 = piStack_c4[1], piStack_c4[1] = iVar13 + -1, iVar13 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_c4 + 8) * 4))(piStack_c4);
            iVar13 = piVar7[2];
            if ((iVar13 == 0) || (piVar7[2] = iVar13 + -1, iVar13 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
            }
          }
          uVar4 = auStack_d0._4_4_;
          if (((int *)auStack_d0._4_4_ != (int *)0x0) &&
             (iVar13 = *(int *)(auStack_d0._4_4_ + 4), *(int *)(auStack_d0._4_4_ + 4) = iVar13 + -1,
             iVar13 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_d0._4_4_ + 8) * 4))(auStack_d0._4_4_);
            iVar13 = *(int *)(uVar4 + 8);
            if ((iVar13 == 0) || (*(int *)(uVar4 + 8) = iVar13 + -1, iVar13 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
            }
          }
          piVar7 = uStack_d8._4_4_;
          if (uStack_d8._4_4_ == (int *)0x0) {
            return;
          }
          iVar13 = uStack_d8._4_4_[1];
          uStack_d8._4_4_[1] = iVar13 + -1;
          if (iVar13 != 0) {
            return;
          }
          (**(code **)((ulonglong)*(uint *)(*uStack_d8._4_4_ + 8) * 4))(uStack_d8._4_4_);
          iVar13 = piVar7[2];
          if ((iVar13 != 0) && (piVar7[2] = iVar13 + -1, iVar13 != 0)) {
            return;
          }
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
          return;
        }
        break;
      }
      param1_00 = (undefined8 *)((int)piVar5 + 1);
      iVar13 = (int)piVar7 - (int)param1_00;
      if (iVar13 < 4) break;
    }
  }
  if (bVar2) {
    uStack_108 = *(int *)(param1 + 1);
    uStack_110 = *param1;
  }
  else {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_110,puVar9,iVar10);
  }
  iVar10 = (int)uStack_108._3_1_;
  iVar13 = uStack_110._4_4_;
  if (-1 < iVar10) {
    iVar13 = iVar10;
  }
  if (iVar13 != 0) {
    pbVar12 = (byte *)uStack_110;
    if (-1 < iVar10) {
      pbVar12 = (byte *)&uStack_110;
    }
    do {
      bVar1 = *pbVar12;
      bVar15 = bVar1 | 0x20;
      if (0x19 < bVar1 - 0x41) {
        bVar15 = bVar1;
      }
      *pbVar12 = bVar15;
      pbVar12 = pbVar12 + 1;
      iVar13 = iVar13 + -1;
    } while (iVar13 != 0);
  }
  puVar9 = (undefined8 *)
           export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                     (&uStack_110,0,0x1672aa,10);
  uVar16 = *(uint *)(puVar9 + 1);
  uVar17 = *puVar9;
  *puVar9 = 0;
  *(undefined4 *)(puVar9 + 1) = 0;
  iVar13 = (uVar16 & 0x7fffffff) - 1;
  uStack_f8._3_1_ = (char)(uVar16 >> 0x18);
  iVar10 = (int)uStack_f8._3_1_;
  if (-1 < iVar10) {
    iVar13 = 10;
  }
  uStack_100._4_4_ = (int)((ulonglong)uVar17 >> 0x20);
  iVar14 = uStack_100._4_4_;
  if (-1 < iVar10) {
    iVar14 = iVar10;
  }
  uStack_100 = uVar17;
  uStack_f8 = uVar16;
  if ((uint)(iVar13 - iVar14) < 4) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_100,iVar13,(iVar14 - iVar13) + 4,iVar14,iVar14,0,4,0x16634d);
  }
  else {
    uStack_100._0_4_ = (undefined8 *)uVar17;
    puVar9 = (undefined8 *)uStack_100;
    if (-1 < iVar10) {
      puVar9 = &uStack_100;
    }
    *(undefined4 *)((int)puVar9 + iVar14) = 0x33706d2e;
    iVar14 = iVar14 + 4;
    if ((int)uStack_f8 < 0) {
      uStack_100 = CONCAT44(iVar14,(undefined8 *)uStack_100);
    }
    else {
      uStack_f8 = CONCAT13((char)iVar14,(undefined3)uStack_f8) & 0x7fffffff;
    }
    *(undefined1 *)(iVar14 + (int)puVar9) = 0;
  }
  uVar16 = uStack_f8;
  uVar17 = uStack_100;
  uStack_100 = 0;
  uStack_f8 = 0;
  uStack_e0 = 0;
  uStack_e8 = 3;
  auStack_f0[0] = 0x12eab4;
  puVar6 = (undefined4 *)export::_Znwm(0x18);
  puVar6[5] = uVar16;
  *(undefined8 *)(puVar6 + 3) = uVar17;
  *puVar6 = 0x174328;
  *(undefined8 *)(puVar6 + 1) = 0;
  _auStack_d0 = ZEXT816(0);
  uStack_b0 = 0;
  uStack_b8 = 3;
  uStack_c0 = 0x144557;
  uStack_d8 = CONCAT44(puVar6,puVar6 + 3);
  piVar7 = (int *)export::_Znwm(0x18);
  *piVar7 = 0x174328;
  piVar7[1] = 0;
  piVar7[2] = 0;
  pauVar8 = (undefined1 (*) [16])export::_Znwm(0x20);
  piVar7[4] = 0x15;
  piVar7[5] = -0x7fffffe0;
  piVar7[3] = (int)pauVar8;
  pauVar8[1][5] = 0;
  auVar3._13_3_ = uRam001442c2;
  auVar3._0_13_ = auRam001442b5;
  *pauVar8 = auVar3;
  *(ulonglong *)(*pauVar8 + 0xd) = CONCAT53(uRam001442c5,uRam001442c2);
  piStack_a8 = piVar7 + 3;
  _auStack_a0 = ZEXT816(0);
  uStack_1b8 = 0;
  uStack_1c0 = 0;
  uStack_1c8 = 1;
  auStack_1d0[0] = 0x1389ac;
  _auStack_1b0 = ZEXT816(0);
  uStack_188 = 0;
  uStack_190 = 0x3fe0000000000000;
  uStack_198 = 2;
  uStack_1a0 = 0x13acb7;
  _auStack_180 = ZEXT816(0);
  uStack_158 = 0;
  uStack_160 = 0x3fe0000000000000;
  uStack_168 = 2;
  uStack_170 = 0x130a15;
  _auStack_150 = ZEXT816(0);
  uStack_13c = 3;
  puStack_140 = auStack_1d0;
  uStack_208 = CONCAT44(3,puStack_140);
  piStack_a4 = piVar7;
  unnamed_function_5756(auStack_138,&uStack_208);
  uStack_68 = uStack_118;
  uStack_5c = 3;
  uStack_90 = 0x1341e5;
  auStack_88 = auStack_138;
  _auStack_78 = _auStack_128;
  uStack_118 = 0;
  puStack_60 = auStack_f0;
  uStack_210 = CONCAT44(3,puStack_60);
  _auStack_128 = ZEXT816(0);
  unnamed_function_5756(auStack_58,&uStack_210);
  uStack_218 = uStack_38;
  auStack_228 = auStack_48;
  auStack_238 = auStack_58;
  unnamed_function_7938(0x147daf,auStack_238);
  piVar7 = uStack_68._4_4_;
  if ((uStack_68._4_4_ != (int *)0x0) &&
     (iVar13 = uStack_68._4_4_[1], uStack_68._4_4_[1] = iVar13 + -1, iVar13 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_68._4_4_ + 8) * 4))(uStack_68._4_4_);
    iVar13 = piVar7[2];
    if ((iVar13 == 0) || (piVar7[2] = iVar13 + -1, iVar13 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
  piVar7 = piStack_6c;
  if ((piStack_6c != (int *)0x0) &&
     (iVar13 = piStack_6c[1], piStack_6c[1] = iVar13 + -1, iVar13 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(piStack_6c);
    iVar13 = piVar7[2];
    if ((iVar13 == 0) || (piVar7[2] = iVar13 + -1, iVar13 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
  uVar4 = auStack_78._4_4_;
  if (((int *)auStack_78._4_4_ != (int *)0x0) &&
     (iVar13 = *(int *)(auStack_78._4_4_ + 4), *(int *)(auStack_78._4_4_ + 4) = iVar13 + -1,
     iVar13 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_78._4_4_ + 8) * 4))(auStack_78._4_4_);
    iVar13 = *(int *)(uVar4 + 8);
    if ((iVar13 == 0) || (*(int *)(uVar4 + 8) = iVar13 + -1, iVar13 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
    }
  }
  piVar7 = piStack_94;
  if ((piStack_94 != (int *)0x0) &&
     (iVar13 = piStack_94[1], piStack_94[1] = iVar13 + -1, iVar13 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_94 + 8) * 4))(piStack_94);
    iVar13 = piVar7[2];
    if ((iVar13 == 0) || (piVar7[2] = iVar13 + -1, iVar13 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
  uVar4 = auStack_a0._4_4_;
  if (((int *)auStack_a0._4_4_ != (int *)0x0) &&
     (iVar13 = *(int *)(auStack_a0._4_4_ + 4), *(int *)(auStack_a0._4_4_ + 4) = iVar13 + -1,
     iVar13 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_a0._4_4_ + 8) * 4))(auStack_a0._4_4_);
    iVar13 = *(int *)(uVar4 + 8);
    if ((iVar13 == 0) || (*(int *)(uVar4 + 8) = iVar13 + -1, iVar13 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
    }
  }
  piVar7 = piStack_a4;
  if ((piStack_a4 != (int *)0x0) &&
     (iVar13 = piStack_a4[1], piStack_a4[1] = iVar13 + -1, iVar13 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 8) * 4))(piStack_a4);
    iVar13 = piVar7[2];
    if ((iVar13 == 0) || (piVar7[2] = iVar13 + -1, iVar13 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
  piVar7 = piStack_c4;
  if ((piStack_c4 != (int *)0x0) &&
     (iVar13 = piStack_c4[1], piStack_c4[1] = iVar13 + -1, iVar13 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_c4 + 8) * 4))(piStack_c4);
    iVar13 = piVar7[2];
    if ((iVar13 == 0) || (piVar7[2] = iVar13 + -1, iVar13 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
  uVar4 = auStack_d0._4_4_;
  if (((int *)auStack_d0._4_4_ != (int *)0x0) &&
     (iVar13 = *(int *)(auStack_d0._4_4_ + 4), *(int *)(auStack_d0._4_4_ + 4) = iVar13 + -1,
     iVar13 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_d0._4_4_ + 8) * 4))(auStack_d0._4_4_);
    iVar13 = *(int *)(uVar4 + 8);
    if ((iVar13 == 0) || (*(int *)(uVar4 + 8) = iVar13 + -1, iVar13 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
    }
  }
  piVar7 = uStack_d8._4_4_;
  if ((uStack_d8._4_4_ != (int *)0x0) &&
     (iVar13 = uStack_d8._4_4_[1], uStack_d8._4_4_[1] = iVar13 + -1, iVar13 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_d8._4_4_ + 8) * 4))(uStack_d8._4_4_);
    iVar13 = piVar7[2];
    if ((iVar13 == 0) || (piVar7[2] = iVar13 + -1, iVar13 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
  piVar7 = uStack_118._4_4_;
  if ((uStack_118._4_4_ != (int *)0x0) &&
     (iVar13 = uStack_118._4_4_[1], uStack_118._4_4_[1] = iVar13 + -1, iVar13 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_118._4_4_ + 8) * 4))(uStack_118._4_4_);
    iVar13 = piVar7[2];
    if ((iVar13 == 0) || (piVar7[2] = iVar13 + -1, iVar13 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
  piVar7 = piStack_11c;
  if ((piStack_11c != (int *)0x0) &&
     (iVar13 = piStack_11c[1], piStack_11c[1] = iVar13 + -1, iVar13 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_11c + 8) * 4))(piStack_11c);
    iVar13 = piVar7[2];
    if ((iVar13 == 0) || (piVar7[2] = iVar13 + -1, iVar13 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
  uVar4 = auStack_128._4_4_;
  if (((int *)auStack_128._4_4_ != (int *)0x0) &&
     (iVar13 = *(int *)(auStack_128._4_4_ + 4), *(int *)(auStack_128._4_4_ + 4) = iVar13 + -1,
     iVar13 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_128._4_4_ + 8) * 4))(auStack_128._4_4_);
    iVar13 = *(int *)(uVar4 + 8);
    if ((iVar13 == 0) || (*(int *)(uVar4 + 8) = iVar13 + -1, iVar13 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
    }
  }
  piVar7 = piStack_144;
  if ((piStack_144 != (int *)0x0) &&
     (iVar13 = piStack_144[1], piStack_144[1] = iVar13 + -1, iVar13 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_144 + 8) * 4))(piStack_144);
    iVar13 = piVar7[2];
    if ((iVar13 == 0) || (piVar7[2] = iVar13 + -1, iVar13 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
  uVar4 = auStack_150._4_4_;
  if (((int *)auStack_150._4_4_ != (int *)0x0) &&
     (iVar13 = *(int *)(auStack_150._4_4_ + 4), *(int *)(auStack_150._4_4_ + 4) = iVar13 + -1,
     iVar13 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_150._4_4_ + 8) * 4))(auStack_150._4_4_);
    iVar13 = *(int *)(uVar4 + 8);
    if ((iVar13 == 0) || (*(int *)(uVar4 + 8) = iVar13 + -1, iVar13 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
    }
  }
  piVar7 = uStack_158._4_4_;
  if ((uStack_158._4_4_ != (int *)0x0) &&
     (iVar13 = uStack_158._4_4_[1], uStack_158._4_4_[1] = iVar13 + -1, iVar13 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_158._4_4_ + 8) * 4))(uStack_158._4_4_);
    iVar13 = piVar7[2];
    if ((iVar13 == 0) || (piVar7[2] = iVar13 + -1, iVar13 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
  piVar7 = piStack_174;
  if ((piStack_174 != (int *)0x0) &&
     (iVar13 = piStack_174[1], piStack_174[1] = iVar13 + -1, iVar13 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_174 + 8) * 4))(piStack_174);
    iVar13 = piVar7[2];
    if ((iVar13 == 0) || (piVar7[2] = iVar13 + -1, iVar13 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
  uVar4 = auStack_180._4_4_;
  if (((int *)auStack_180._4_4_ != (int *)0x0) &&
     (iVar13 = *(int *)(auStack_180._4_4_ + 4), *(int *)(auStack_180._4_4_ + 4) = iVar13 + -1,
     iVar13 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_180._4_4_ + 8) * 4))(auStack_180._4_4_);
    iVar13 = *(int *)(uVar4 + 8);
    if ((iVar13 == 0) || (*(int *)(uVar4 + 8) = iVar13 + -1, iVar13 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
    }
  }
  piVar7 = uStack_188._4_4_;
  if ((uStack_188._4_4_ != (int *)0x0) &&
     (iVar13 = uStack_188._4_4_[1], uStack_188._4_4_[1] = iVar13 + -1, iVar13 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_188._4_4_ + 8) * 4))(uStack_188._4_4_);
    iVar13 = piVar7[2];
    if ((iVar13 == 0) || (piVar7[2] = iVar13 + -1, iVar13 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
  piVar7 = piStack_1a4;
  if ((piStack_1a4 != (int *)0x0) &&
     (iVar13 = piStack_1a4[1], piStack_1a4[1] = iVar13 + -1, iVar13 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_1a4 + 8) * 4))(piStack_1a4);
    iVar13 = piVar7[2];
    if ((iVar13 == 0) || (piVar7[2] = iVar13 + -1, iVar13 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
  uVar4 = auStack_1b0._4_4_;
  if (((int *)auStack_1b0._4_4_ != (int *)0x0) &&
     (iVar13 = *(int *)(auStack_1b0._4_4_ + 4), *(int *)(auStack_1b0._4_4_ + 4) = iVar13 + -1,
     iVar13 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1b0._4_4_ + 8) * 4))(auStack_1b0._4_4_);
    iVar13 = *(int *)(uVar4 + 8);
    if ((iVar13 == 0) || (*(int *)(uVar4 + 8) = iVar13 + -1, iVar13 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
    }
  }
  piVar7 = uStack_1b8._4_4_;
  if ((uStack_1b8._4_4_ != (int *)0x0) &&
     (iVar13 = uStack_1b8._4_4_[1], uStack_1b8._4_4_[1] = iVar13 + -1, iVar13 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_1b8._4_4_ + 8) * 4))(uStack_1b8._4_4_);
    iVar13 = piVar7[2];
    if ((iVar13 == 0) || (piVar7[2] = iVar13 + -1, iVar13 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
  if ((int)uStack_f8 < 0) {
    unnamed_function_14769((undefined8 *)uStack_100);
  }
  if (uStack_108 < 0) {
    unnamed_function_14769((byte *)uStack_110);
  }
  return;
}



/* F7687   WASM index 7687  Address 0x807c1563 */

void unnamed_function_7687(int param1,ulonglong *param2)

{
  byte bVar1;
  bool bVar2;
  undefined1 auVar3 [16];
  undefined4 uVar4;
  uint uVar5;
  char cVar6;
  ulonglong *puVar7;
  int *piVar8;
  undefined4 *puVar9;
  undefined1 (*pauVar10) [16];
  byte *pbVar11;
  int iVar12;
  undefined8 *puVar13;
  int iVar14;
  ulonglong *puVar15;
  int *piVar16;
  byte bVar17;
  int iVar18;
  uint uVar19;
  ulonglong *param1_00;
  ulonglong uVar20;
  double dVar21;
  int iVar22;
  undefined1 auStack_248 [16];
  undefined1 auStack_238 [16];
  undefined8 uStack_228;
  undefined8 uStack_220;
  undefined1 auStack_218 [16];
  undefined1 auStack_208 [16];
  undefined8 uStack_1f8;
  undefined8 uStack_1f0;
  undefined1 auStack_1e8 [16];
  undefined1 auStack_1d8 [16];
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined8 *puStack_1b8;
  undefined4 uStack_1b4;
  undefined1 auStack_1b0 [16];
  undefined1 auStack_1a0 [16];
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined4 uStack_180;
  uint uStack_17c;
  double dStack_178;
  undefined8 uStack_170;
  undefined1 auStack_168 [12];
  int *piStack_15c;
  undefined4 uStack_158;
  undefined1 uStack_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined1 auStack_138 [12];
  int *piStack_12c;
  undefined4 uStack_128;
  undefined1 uStack_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined1 auStack_108 [12];
  int *piStack_fc;
  undefined4 uStack_f8;
  undefined1 uStack_f0;
  undefined1 auStack_e8 [16];
  undefined1 auStack_d8 [16];
  undefined4 uStack_c8;
  undefined1 uStack_c0;
  undefined8 uStack_b8;
  undefined1 auStack_b0 [16];
  undefined8 uStack_a0;
  undefined8 *puStack_98;
  undefined4 uStack_94;
  undefined1 auStack_90 [16];
  undefined1 auStack_80 [16];
  undefined8 uStack_70;
  undefined8 *puStack_68;
  undefined4 uStack_64;
  undefined1 auStack_60 [16];
  undefined1 auStack_50 [16];
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined4 uStack_30;
  uint uStack_2c;
  byte bStack_28;
  undefined8 uStack_20;
  undefined4 uStack_18;
  ulonglong uStack_10;
  uint uStack_8;
  
  if (*(char *)((int)param2 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_38,(int)*param2,*(undefined4 *)((int)param2 + 4));
  }
  else {
    uStack_30 = (int)param2[1];
    uStack_38 = *param2;
  }
  iVar18 = (int)uStack_30._3_1_;
  iVar12 = uStack_38._4_4_;
  if (-1 < iVar18) {
    iVar12 = iVar18;
  }
  if (iVar12 != 0) {
    pbVar11 = (byte *)uStack_38;
    if (-1 < iVar18) {
      pbVar11 = (byte *)&uStack_38;
    }
    do {
      bVar1 = *pbVar11;
      bVar17 = bVar1 | 0x20;
      if (0x19 < bVar1 - 0x41) {
        bVar17 = bVar1;
      }
      *pbVar11 = bVar17;
      pbVar11 = pbVar11 + 1;
      iVar12 = iVar12 + -1;
    } while (iVar12 != 0);
  }
  puVar7 = (ulonglong *)
           export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                     (&uStack_38,0,0x1672aa,10);
  uVar19 = (uint)puVar7[1];
  uVar20 = *puVar7;
  *puVar7 = 0;
  *(undefined4 *)(puVar7 + 1) = 0;
  iVar12 = (uVar19 & 0x7fffffff) - 1;
  uStack_180._3_1_ = (char)(uVar19 >> 0x18);
  iVar18 = (int)uStack_180._3_1_;
  if (-1 < iVar18) {
    iVar12 = 10;
  }
  uStack_188._4_4_ = (int)(uVar20 >> 0x20);
  iVar14 = uStack_188._4_4_;
  if (-1 < iVar18) {
    iVar14 = iVar18;
  }
  uStack_188 = uVar20;
  uStack_180 = uVar19;
  if ((uint)(iVar12 - iVar14) < 4) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_188,iVar12,(iVar14 - iVar12) + 4,iVar14,iVar14,0,4,0x16634d);
  }
  else {
    uStack_188._0_4_ = (undefined8 *)uVar20;
    puVar13 = (undefined8 *)uStack_188;
    if (-1 < iVar18) {
      puVar13 = &uStack_188;
    }
    *(undefined4 *)((int)puVar13 + iVar14) = 0x33706d2e;
    iVar14 = iVar14 + 4;
    if ((int)uStack_180 < 0) {
      uStack_188 = CONCAT44(iVar14,(undefined8 *)uStack_188);
    }
    else {
      uStack_180 = CONCAT13((char)iVar14,(undefined3)uStack_180) & 0x7fffffff;
    }
    *(undefined1 *)(iVar14 + (int)puVar13) = 0;
  }
  uStack_18 = uStack_180;
  uStack_20 = uStack_188;
  uStack_188 = 0;
  uStack_180 = 0;
  if (uStack_30 < 0) {
    unnamed_function_14769((byte *)uStack_38);
  }
  puVar7 = (ulonglong *)(param1 + 0x23b4);
  if (*(char *)(param1 + 0x23c4) == '\x01') {
    iVar18 = *(int *)(param1 + 0x23b8);
    bVar2 = -1 < *(char *)(param1 + 0x23bf);
    iVar12 = iVar18;
    if (bVar2) {
      iVar12 = (int)*(char *)(param1 + 0x23bf);
    }
    cVar6 = uStack_18._3_1_;
    iVar22 = (int)uStack_18._3_1_;
    iVar14 = uStack_20._4_4_;
    if (-1 < iVar22) {
      iVar14 = iVar22;
    }
    if (iVar12 == iVar14) {
      puVar15 = *(ulonglong **)puVar7;
      if (bVar2) {
        puVar15 = puVar7;
      }
      puVar13 = (undefined8 *)uStack_20;
      if (-1 < iVar22) {
        puVar13 = &uStack_20;
      }
      iVar12 = unnamed_function_14743(puVar15,puVar13,iVar12);
      if (iVar12 == 0) goto code_r0x807c24c7;
    }
    bStack_28 = 0;
    uStack_38 = uStack_38 & 0xffffffffffffff00;
    if (bVar2) {
      uStack_30 = *(int *)(param1 + 0x23bc);
      uStack_38 = *puVar7;
      uStack_2c = *(uint *)(param1 + 0x23c0);
code_r0x807c1814:
      bStack_28 = 1;
      if (*(char *)(param1 + 0x23bf) < '\0') {
        unnamed_function_14769(*(undefined4 *)(param1 + 0x23b4));
        *(undefined1 *)(param1 + 0x23c4) = 0;
        if ((bStack_28 & 1) == 0) goto code_r0x807c1b50;
      }
      else {
        *(undefined1 *)(param1 + 0x23c4) = 0;
      }
    }
    else {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_38,*(undefined4 *)(param1 + 0x23b4),iVar18);
      uStack_2c = *(uint *)(param1 + 0x23c0);
      bStack_28 = 1;
      if (*(char *)(param1 + 0x23c4) == '\x01') goto code_r0x807c1814;
    }
    uStack_64 = 2;
    uStack_188 = CONCAT44(uStack_188._4_4_,0x13daef);
    uStack_170 = 0;
    uStack_180 = CONCAT31(uStack_180._1_3_,2);
    _auStack_168 = ZEXT816(0);
    uStack_140 = 0;
    uStack_148 = 0x3fe0000000000000;
    uStack_150 = 2;
    uStack_158 = 0x147e81;
    _auStack_138 = ZEXT816(0);
    dStack_178 = (double)uStack_2c;
    puStack_68 = &uStack_188;
    uStack_1c0 = CONCAT44(2,puStack_68);
    unnamed_function_5756(auStack_60,&uStack_1c0);
    uStack_1c8 = uStack_40;
    auStack_1d8 = auStack_50;
    auStack_1e8 = auStack_60;
    unnamed_function_7938(0x145584,auStack_1e8);
    piVar16 = piStack_12c;
    if ((piStack_12c != (int *)0x0) &&
       (iVar12 = piStack_12c[1], piStack_12c[1] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_12c + 8) * 4))(piStack_12c);
      iVar12 = piVar16[2];
      if ((iVar12 == 0) || (piVar16[2] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
      }
    }
    uVar4 = auStack_138._4_4_;
    if (((int *)auStack_138._4_4_ != (int *)0x0) &&
       (iVar12 = *(int *)(auStack_138._4_4_ + 4), *(int *)(auStack_138._4_4_ + 4) = iVar12 + -1,
       iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_138._4_4_ + 8) * 4))(auStack_138._4_4_);
      iVar12 = *(int *)(uVar4 + 8);
      if ((iVar12 == 0) || (*(int *)(uVar4 + 8) = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
      }
    }
    piVar16 = uStack_140._4_4_;
    if ((uStack_140._4_4_ != (int *)0x0) &&
       (iVar12 = uStack_140._4_4_[1], uStack_140._4_4_[1] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_140._4_4_ + 8) * 4))(uStack_140._4_4_);
      iVar12 = piVar16[2];
      if ((iVar12 == 0) || (piVar16[2] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
      }
    }
    piVar16 = piStack_15c;
    if ((piStack_15c != (int *)0x0) &&
       (iVar12 = piStack_15c[1], piStack_15c[1] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_15c + 8) * 4))(piStack_15c);
      iVar12 = piVar16[2];
      if ((iVar12 == 0) || (piVar16[2] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
      }
    }
    uVar4 = auStack_168._4_4_;
    if (((int *)auStack_168._4_4_ != (int *)0x0) &&
       (iVar12 = *(int *)(auStack_168._4_4_ + 4), *(int *)(auStack_168._4_4_ + 4) = iVar12 + -1,
       iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_168._4_4_ + 8) * 4))(auStack_168._4_4_);
      iVar12 = *(int *)(uVar4 + 8);
      if ((iVar12 == 0) || (*(int *)(uVar4 + 8) = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
      }
    }
    piVar16 = uStack_170._4_4_;
    if ((uStack_170._4_4_ != (int *)0x0) &&
       (iVar12 = uStack_170._4_4_[1], uStack_170._4_4_[1] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_170._4_4_ + 8) * 4))(uStack_170._4_4_);
      iVar12 = piVar16[2];
      if ((iVar12 == 0) || (piVar16[2] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
      }
    }
  }
  else {
    bStack_28 = 0;
    uStack_38 = uStack_38 & 0xffffffffffffff00;
  }
code_r0x807c1b50:
  iVar18 = (int)*(char *)((int)param2 + 0xb);
  iVar12 = *(int *)((int)param2 + 4);
  if (-1 < iVar18) {
    iVar12 = iVar18;
  }
  if (3 < iVar12) {
    puVar15 = *(ulonglong **)param2;
    if (-1 < iVar18) {
      puVar15 = param2;
    }
    piVar16 = (int *)((int)puVar15 + iVar12);
    param1_00 = puVar15;
    while (piVar8 = (int *)unnamed_function_14742(param1_00,0x6e,iVar12 + -3), piVar8 != (int *)0x0)
    {
      if (*piVar8 == 0x656e6f6e) {
        if ((piVar8 != piVar16) && ((int)piVar8 - (int)puVar15 != -1)) goto code_r0x807c2496;
        break;
      }
      param1_00 = (ulonglong *)((int)piVar8 + 1);
      iVar12 = (int)piVar16 - (int)param1_00;
      if (iVar12 < 4) break;
    }
  }
  uVar5 = uStack_18;
  uVar19 = uRam001de140;
  uStack_170 = 0;
  dVar21 = (double)uRam001de140;
  uStack_180 = CONCAT31(uStack_180._1_3_,2);
  uStack_188 = CONCAT44(uStack_188._4_4_,0x13daef);
  _auStack_168 = ZEXT816(0);
  uStack_158 = 0x12eab4;
  dStack_178 = dVar21;
  if ((int)uStack_18 < 0) {
    uRam001de140 = uRam001de140 + 1;
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_10,(undefined8 *)uStack_20,uStack_20._4_4_);
  }
  else {
    uStack_8 = uStack_18;
    uStack_10 = uStack_20;
    uRam001de140 = uRam001de140 + 1;
  }
  uStack_148 = 0;
  uStack_150 = 3;
  puVar9 = (undefined4 *)export::_Znwm(0x18);
  *puVar9 = 0x174328;
  *(undefined8 *)(puVar9 + 1) = 0;
  *(ulonglong *)(puVar9 + 3) = uStack_10;
  puVar9[5] = uStack_8;
  _auStack_138 = ZEXT816(0);
  uStack_140 = CONCAT44(puVar9,puVar9 + 3);
  uStack_118 = 0;
  uStack_120 = 3;
  uStack_128 = 0x144557;
  puVar9 = (undefined4 *)export::_Znwm(0x18);
  *puVar9 = 0x174328;
  *(undefined8 *)(puVar9 + 1) = 0;
  pauVar10 = (undefined1 (*) [16])export::_Znwm(0x20);
  *(undefined8 *)(puVar9 + 4) = 0x8000002000000015;
  puVar9[3] = pauVar10;
  pauVar10[1][5] = 0;
  auVar3._13_3_ = uRam001442c2;
  auVar3._0_13_ = auRam001442b5;
  *pauVar10 = auVar3;
  *(ulonglong *)(*pauVar10 + 0xd) = CONCAT53(uRam001442c5,uRam001442c2);
  uStack_110 = CONCAT44(puVar9,puVar9 + 3);
  _auStack_108 = ZEXT816(0);
  uStack_f0 = 2;
  uStack_f8 = 0x13b89a;
  auStack_e8 = ZEXT816(0);
  auStack_d8 = ZEXT816(0);
  uStack_c8 = 0x1389ac;
  uStack_c0 = 1;
  uStack_b8 = 0x3ff0000000000000;
  uStack_a0 = 0;
  auStack_b0 = ZEXT816(0);
  uStack_94 = 5;
  puStack_98 = &uStack_188;
  uStack_1f0 = CONCAT44(5,puStack_98);
  unnamed_function_5756(auStack_90,&uStack_1f0);
  uStack_1f8 = uStack_70;
  auStack_208 = auStack_80;
  auStack_218 = auStack_90;
  unnamed_function_7938(0x138c4c,auStack_218);
  iVar12 = 0xf0;
  do {
    piVar16 = *(int **)((int)&uStack_190 + iVar12 + 4);
    if ((piVar16 != (int *)0x0) && (iVar18 = piVar16[1], piVar16[1] = iVar18 + -1, iVar18 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar16 + 8) * 4))(piVar16);
      iVar18 = piVar16[2];
      if ((iVar18 == 0) || (piVar16[2] = iVar18 + -1, iVar18 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
      }
    }
    piVar16 = *(int **)(auStack_1a0 + iVar12 + 0xc);
    if ((piVar16 != (int *)0x0) && (iVar18 = piVar16[1], piVar16[1] = iVar18 + -1, iVar18 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar16 + 8) * 4))(piVar16);
      iVar18 = piVar16[2];
      if ((iVar18 == 0) || (piVar16[2] = iVar18 + -1, iVar18 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
      }
    }
    piVar16 = *(int **)(auStack_1a0 + iVar12 + 4);
    if ((piVar16 != (int *)0x0) && (iVar18 = piVar16[1], piVar16[1] = iVar18 + -1, iVar18 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar16 + 8) * 4))(piVar16);
      iVar18 = piVar16[2];
      if ((iVar18 == 0) || (piVar16[2] = iVar18 + -1, iVar18 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
      }
    }
    iVar12 = iVar12 + -0x30;
  } while (iVar12 != 0);
  if ((int)uVar5 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_188,(undefined8 *)uStack_20,uStack_20._4_4_);
  }
  else {
    uStack_180 = uStack_18;
    uStack_188 = uStack_20;
  }
  uStack_17c = uVar19;
  if (*(char *)(param1 + 0x23c4) == '\x01') {
    if (*(char *)(param1 + 0x23bf) < '\0') {
      unnamed_function_14769(*(undefined4 *)(param1 + 0x23b4));
    }
    *(uint *)(param1 + 0x23bc) = uStack_180;
    *puVar7 = uStack_188;
  }
  else {
    *(uint *)(param1 + 0x23bc) = uStack_180;
    *puVar7 = uStack_188;
    *(undefined1 *)(param1 + 0x23c4) = 1;
  }
  *(uint *)(param1 + 0x23c0) = uStack_17c;
  uStack_170 = 0;
  uStack_180 = CONCAT31(uStack_180._1_3_,2);
  uStack_188 = CONCAT44(uStack_188._4_4_,0x13daef);
  _auStack_168 = ZEXT816(0);
  uStack_148 = 0;
  uStack_150 = 3;
  uStack_158 = 0x133629;
  dStack_178 = dVar21;
  puVar9 = (undefined4 *)export::_Znwm(0x18);
  *(undefined1 *)((int)puVar9 + 0x17) = 5;
  *puVar9 = 0x174328;
  *(undefined8 *)(puVar9 + 1) = 0;
  *(undefined1 *)((int)puVar9 + 0x11) = 0;
  *(undefined1 *)(puVar9 + 4) = uRam00147db3;
  puVar9[3] = uRam00147daf;
  uStack_1b4 = 3;
  _auStack_138 = ZEXT816(0);
  uStack_110 = 0;
  uStack_118 = 0x3fe0000000000000;
  uStack_120 = 2;
  uStack_128 = 0x147e81;
  _auStack_108 = ZEXT816(0);
  uStack_140 = CONCAT44(puVar9,puVar9 + 3);
  puStack_1b8 = &uStack_188;
  uStack_220 = CONCAT44(3,puStack_1b8);
  unnamed_function_5756(auStack_1b0,&uStack_220);
  uStack_228 = uStack_190;
  auStack_238 = auStack_1a0;
  auStack_248 = auStack_1b0;
  unnamed_function_7938(0x138ab6,auStack_248);
  piVar16 = piStack_fc;
  if ((piStack_fc != (int *)0x0) &&
     (iVar12 = piStack_fc[1], piStack_fc[1] = iVar12 + -1, iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_fc + 8) * 4))(piStack_fc);
    iVar12 = piVar16[2];
    if ((iVar12 == 0) || (piVar16[2] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
    }
  }
  uVar4 = auStack_108._4_4_;
  if (((int *)auStack_108._4_4_ != (int *)0x0) &&
     (iVar12 = *(int *)(auStack_108._4_4_ + 4), *(int *)(auStack_108._4_4_ + 4) = iVar12 + -1,
     iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_108._4_4_ + 8) * 4))(auStack_108._4_4_);
    iVar12 = *(int *)(uVar4 + 8);
    if ((iVar12 == 0) || (*(int *)(uVar4 + 8) = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
    }
  }
  piVar16 = uStack_110._4_4_;
  if ((uStack_110._4_4_ != (int *)0x0) &&
     (iVar12 = uStack_110._4_4_[1], uStack_110._4_4_[1] = iVar12 + -1, iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_110._4_4_ + 8) * 4))(uStack_110._4_4_);
    iVar12 = piVar16[2];
    if ((iVar12 == 0) || (piVar16[2] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
    }
  }
  piVar16 = piStack_12c;
  if ((piStack_12c != (int *)0x0) &&
     (iVar12 = piStack_12c[1], piStack_12c[1] = iVar12 + -1, iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_12c + 8) * 4))(piStack_12c);
    iVar12 = piVar16[2];
    if ((iVar12 == 0) || (piVar16[2] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
    }
  }
  uVar4 = auStack_138._4_4_;
  if (((int *)auStack_138._4_4_ != (int *)0x0) &&
     (iVar12 = *(int *)(auStack_138._4_4_ + 4), *(int *)(auStack_138._4_4_ + 4) = iVar12 + -1,
     iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_138._4_4_ + 8) * 4))(auStack_138._4_4_);
    iVar12 = *(int *)(uVar4 + 8);
    if ((iVar12 == 0) || (*(int *)(uVar4 + 8) = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
    }
  }
  piVar16 = uStack_140._4_4_;
  if ((uStack_140._4_4_ != (int *)0x0) &&
     (iVar12 = uStack_140._4_4_[1], uStack_140._4_4_[1] = iVar12 + -1, iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_140._4_4_ + 8) * 4))(uStack_140._4_4_);
    iVar12 = piVar16[2];
    if ((iVar12 == 0) || (piVar16[2] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
    }
  }
  piVar16 = piStack_15c;
  if ((piStack_15c != (int *)0x0) &&
     (iVar12 = piStack_15c[1], piStack_15c[1] = iVar12 + -1, iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_15c + 8) * 4))(piStack_15c);
    iVar12 = piVar16[2];
    if ((iVar12 == 0) || (piVar16[2] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
    }
  }
  uVar4 = auStack_168._4_4_;
  if (((int *)auStack_168._4_4_ != (int *)0x0) &&
     (iVar12 = *(int *)(auStack_168._4_4_ + 4), *(int *)(auStack_168._4_4_ + 4) = iVar12 + -1,
     iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_168._4_4_ + 8) * 4))(auStack_168._4_4_);
    iVar12 = *(int *)(uVar4 + 8);
    if ((iVar12 == 0) || (*(int *)(uVar4 + 8) = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
    }
  }
  piVar16 = uStack_170._4_4_;
  if ((uStack_170._4_4_ != (int *)0x0) &&
     (iVar12 = uStack_170._4_4_[1], uStack_170._4_4_[1] = iVar12 + -1, iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_170._4_4_ + 8) * 4))(uStack_170._4_4_);
    iVar12 = piVar16[2];
    if ((iVar12 == 0) || (piVar16[2] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
    }
  }
code_r0x807c2496:
  if (((bStack_28 & 1) != 0) && (uStack_30 < 0)) {
    unnamed_function_14769((byte *)uStack_38);
  }
  cVar6 = uStack_18._3_1_;
code_r0x807c24c7:
  if (cVar6 < '\0') {
    unnamed_function_14769((undefined8 *)uStack_20);
  }
  return;
}



/* F7688   WASM index 7688  Address 0x807c24eb */

void unnamed_function_7688(int param1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 auStack_90 [16];
  undefined1 auStack_80 [16];
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined4 auStack_60 [2];
  undefined1 uStack_58;
  double dStack_50;
  undefined8 uStack_48;
  undefined1 auStack_40 [12];
  int *piStack_34;
  undefined4 *puStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [16];
  undefined8 uStack_8;
  
  if (*(char *)(param1 + 0x23c4) == '\x01') {
    uStack_2c = 1;
    auStack_60[0] = 0x13daef;
    uStack_48 = 0;
    uStack_58 = 2;
    _auStack_40 = ZEXT816(0);
    puStack_30 = auStack_60;
    uStack_68 = CONCAT44(1,puStack_30);
    dStack_50 = (double)*(uint *)(param1 + 0x23c0);
    unnamed_function_5756(auStack_28,&uStack_68);
    uStack_70 = uStack_8;
    auStack_80 = auStack_18;
    auStack_90 = auStack_28;
    unnamed_function_7938(0x1387fc,auStack_90);
    piVar1 = piStack_34;
    if ((piStack_34 != (int *)0x0) &&
       (iVar3 = piStack_34[1], piStack_34[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    uVar2 = auStack_40._4_4_;
    if (((int *)auStack_40._4_4_ != (int *)0x0) &&
       (iVar3 = *(int *)(auStack_40._4_4_ + 4), *(int *)(auStack_40._4_4_ + 4) = iVar3 + -1,
       iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_40._4_4_ + 8) * 4))(auStack_40._4_4_);
      iVar3 = *(int *)(uVar2 + 8);
      if ((iVar3 == 0) || (*(int *)(uVar2 + 8) = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
      }
    }
    piVar1 = uStack_48._4_4_;
    if ((uStack_48._4_4_ != (int *)0x0) &&
       (iVar3 = uStack_48._4_4_[1], uStack_48._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_48._4_4_ + 8) * 4))(uStack_48._4_4_);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    if (*(char *)(param1 + 0x23c4) == '\x01') {
      if (*(char *)(param1 + 0x23bf) < '\0') {
        unnamed_function_14769(*(undefined4 *)(param1 + 0x23b4));
      }
      *(undefined1 *)(param1 + 0x23c4) = 0;
    }
  }
  return;
}



/* F7689   WASM index 7689  Address 0x807c26d4 */

void unnamed_function_7689(undefined4 *param1,double param2,double *param3)

{
  int iVar1;
  double dStack_18;
  undefined1 auStack_10 [16];
  
  iVar1 = (**(code **)((ulonglong)*(uint *)(*(int *)*param1 + 0xa8) * 4))((int *)*param1);
  if (iVar1 != 0) {
    auStack_10 = *(undefined1 (*) [16])(param3 + 1);
    dStack_18 = -*param3;
    (**(code **)((ulonglong)*(uint *)(*(int *)*param1 + 0xac) * 4))
              ((int *)*param1,param2,&dStack_18);
  }
  return;
}



/* F7690   WASM index 7690  Address 0x807c2733 */

void unnamed_function_7690(void)

{
  undefined8 uStack_50;
  undefined1 auStack_48 [16];
  undefined1 auStack_38 [16];
  undefined1 uStack_28;
  undefined7 uStack_27;
  undefined1 auStack_20 [16];
  undefined8 uStack_10;
  undefined4 *puStack_8;
  undefined4 *puStack_4;
  
  uStack_10 = 0;
  auStack_20 = ZEXT816(0);
  uStack_28 = 5;
  puStack_4 = (undefined4 *)export::_Znwm(0x18);
  puStack_4[5] = 0;
  *puStack_4 = 0x174360;
  *(undefined1 (*) [16])(puStack_4 + 1) = ZEXT816(0);
  puStack_8 = puStack_4 + 3;
  uStack_50 = CONCAT71(uStack_27,uStack_28);
  auStack_48 = auStack_20;
  auStack_38._8_4_ = puStack_8;
  auStack_38._0_8_ = uStack_10;
  auStack_38._12_4_ = puStack_4;
  unnamed_function_7937(0x13acd0,&uStack_50);
  return;
}



/* F7691   WASM index 7691  Address 0x807c27dc */

void unnamed_function_7691(undefined4 *param1,int *param2,int *param3,undefined4 *param4)

{
  int iVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  int *piVar6;
  undefined4 uVar7;
  int iVar8;
  
  iVar1 = param1[1];
  iVar8 = *param3;
  puVar2 = (undefined8 *)(iVar1 + iVar8 * -0x1c);
  if (iVar8 != 0) {
    puVar3 = (undefined8 *)*param2;
    iVar8 = iVar8 * 0x1c;
    puVar5 = puVar3;
    puVar4 = puVar2;
    do {
      *puVar4 = *puVar5;
      *puVar5 = 0;
      *(undefined4 *)(puVar4 + 2) = *(undefined4 *)(puVar5 + 2);
      puVar4[1] = puVar5[1];
      puVar5[1] = 0;
      *(undefined4 *)(puVar5 + 2) = 0;
      *(undefined1 *)(puVar4 + 3) = *(undefined1 *)(puVar5 + 3);
      *(undefined4 *)((int)puVar4 + 0x14) = *(undefined4 *)((int)puVar5 + 0x14);
      puVar4 = (undefined8 *)((int)puVar4 + 0x1c);
      puVar5 = (undefined8 *)((int)puVar5 + 0x1c);
    } while (puVar5 != (undefined8 *)((int)puVar3 + iVar8));
    puVar3 = puVar3 + 2;
    do {
      if (*(char *)((int)puVar3 + 3) < '\0') {
        unnamed_function_14769(*(undefined4 *)(puVar3 + -1));
      }
      piVar6 = *(int **)((int)puVar3 + -0xc);
      if ((piVar6 != (int *)0x0) && (iVar1 = piVar6[1], piVar6[1] = iVar1 + -1, iVar1 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
        iVar1 = piVar6[2];
        if ((iVar1 == 0) || (piVar6[2] = iVar1 + -1, iVar1 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      puVar3 = (undefined8 *)((int)puVar3 + 0x1c);
      iVar8 = iVar8 + -0x1c;
    } while (iVar8 != 0);
    iVar1 = param1[1];
  }
  param1[2] = ((iVar1 + param1[2] * 0x1c) - (int)puVar2) / 0x1c;
  *param3 = 0;
  param1[1] = puVar2;
  iVar1 = param1[2];
  param1[2] = 0;
  param1[1] = *param2;
  *param3 = iVar1;
  *param2 = (int)puVar2;
  uVar7 = param1[3];
  param1[3] = *param4;
  *param1 = param1[1];
  *param4 = uVar7;
  return;
}



/* F7692   WASM index 7692  Address 0x807c2991 */

void unnamed_function_7692(undefined4 *param1)

{
  undefined1 auVar1 [16];
  undefined4 in_register_20000004;
  undefined8 in_i1q;
  undefined8 in_i3q;
  undefined4 uVar2;
  undefined4 *param1_00;
  undefined4 uVar3;
  undefined1 (*pauStack_1c) [16];
  longlong lStack_18;
  undefined8 *puStack_10;
  undefined4 uStack_c;
  undefined1 uStack_8;
  undefined1 uStack_7;
  undefined1 uStack_6;
  char cStack_5;
  
  uVar2 = (undefined4)((ulonglong)in_i3q >> 0x20);
  uVar3 = (undefined4)((ulonglong)in_i1q >> 0x20);
  param1_00 = (undefined4 *)param1[4];
  if (*(char *)(param1 + 5) == '\0') {
    pauStack_1c = (undefined1 (*) [16])export::_Znwm(0x20);
    pauStack_1c[1][0] = 0;
    *pauStack_1c = auRam00165ff1;
    lStack_18 = -0x7fffffdffffffff0;
    (**(code **)((ulonglong)*(uint *)(*(int *)*param1_00 + 0xdc) * 4))
              (CONCAT44(in_register_20000004,&puStack_10),CONCAT44(uVar3,(int *)*param1_00),2,
               CONCAT44(uVar2,5));
    unnamed_function_7649(param1_00,&pauStack_1c,&puStack_10,7.0);
    if (cStack_5 < '\0') {
      unnamed_function_14769(puStack_10);
    }
    if (lStack_18 < 0) {
      unnamed_function_14769(pauStack_1c);
    }
    uStack_8 = 0;
    puStack_10 = (undefined8 *)0x5f747574;
    uStack_c = 0x65766f6d;
    cStack_5 = '\b';
    unnamed_function_7681(80.0,*(double *)(param1[4] + 0x48) + -200.0 + -130.0,&puStack_10);
    if (cStack_5 < '\0') {
      unnamed_function_14769(puStack_10);
    }
    uVar3 = param1[4];
    puStack_10 = (undefined8 *)export::_Znwm(0x30);
    *(undefined1 *)((int)puStack_10 + 0x2b) = 0;
    *puStack_10 = uRam00169e4b;
    *(undefined1 (*) [16])(puStack_10 + 1) = auRam00169e53;
    auVar1[0xf] = (undefined1)uRam00169e72;
    auVar1._0_15_ = auRam00169e63;
    *(undefined1 (*) [16])(puStack_10 + 3) = auVar1;
    *(undefined4 *)((int)puStack_10 + 0x27) = uRam00169e72;
    uStack_c = 0x2b;
    uStack_8 = 0x30;
    uStack_7 = 0;
    uStack_6 = 0;
    cStack_5 = -0x80;
    unnamed_function_7650(uVar3,&puStack_10);
    if (cStack_5 < '\0') {
      unnamed_function_14769(puStack_10);
    }
    *(undefined1 *)(param1 + 5) = 1;
    *(undefined8 *)(param1 + 2) = 0x4018000000000000;
  }
  else {
    pauStack_1c = (undefined1 (*) [16])export::_Znwm(0x20);
    pauStack_1c[1][0] = 0;
    *pauStack_1c = auRam00165f32;
    lStack_18 = -0x7fffffdffffffff0;
    (**(code **)((ulonglong)*(uint *)(*(int *)*param1_00 + 0xdc) * 4))
              (CONCAT44(in_register_20000004,&puStack_10),CONCAT44(uVar3,(int *)*param1_00),2,
               CONCAT44(uVar2,6));
    unnamed_function_7649(param1_00,&pauStack_1c,&puStack_10,5.0);
    if (cStack_5 < '\0') {
      unnamed_function_14769(puStack_10);
    }
    if (lStack_18 < 0) {
      unnamed_function_14769(pauStack_1c);
    }
    uStack_6 = 0;
    cStack_5 = '\n';
    puStack_10 = (undefined8 *)uRam00130149;
    uStack_c = (undefined4)((ulonglong)uRam00130149 >> 0x20);
    uStack_8 = (undefined1)uRam00130151;
    uStack_7 = (undefined1)((ushort)uRam00130151 >> 8);
    unnamed_function_7681(80.0,*(double *)(param1[4] + 0x48) + -200.0 + -130.0,&puStack_10);
    if (cStack_5 < '\0') {
      unnamed_function_14769(puStack_10);
    }
    *param1 = 0;
  }
  return;
}



/* F7693   WASM index 7693  Address 0x807c2c5f */

void unnamed_function_7693(undefined4 *param1)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined4 in_register_20000004;
  undefined8 uVar6;
  undefined4 uVar7;
  undefined8 in_i1q;
  undefined8 uVar8;
  undefined4 uVar9;
  undefined8 in_i2q;
  undefined8 in_i3q;
  undefined4 uVar10;
  undefined8 *puVar11;
  undefined1 (*pauVar12) [16];
  int iVar13;
  undefined1 (*pauVar14) [16];
  undefined4 *puVar15;
  double dVar16;
  double dVar17;
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  double dStack_78;
  undefined1 auStack_70 [16];
  undefined4 *puStack_60;
  undefined1 auStack_5c [12];
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined8 uStack_40;
  undefined1 auStack_30 [16];
  double dStack_20;
  undefined4 *puStack_c;
  undefined1 auStack_8 [4];
  int *piStack_4;
  
  uVar10 = (undefined4)((ulonglong)in_i3q >> 0x20);
  uVar9 = (undefined4)((ulonglong)in_i2q >> 0x20);
  uVar7 = (undefined4)((ulonglong)in_i1q >> 0x20);
  dVar17 = *(double *)(param1 + 0x5a);
  if (dVar17 == 0.0) {
    unnamed_function_7684(param1,1);
    param1[0x2a] = 1;
    puVar11 = (undefined8 *)export::_Znwm(0x10);
    *(undefined1 *)((int)puVar11 + 0xe) = 0;
    *puVar11 = CONCAT26(uRam00131dad,uRam00131da7);
    *(ulonglong *)((int)puVar11 + 6) = CONCAT62(uRam00131daf,uRam00131dad);
    auStack_30._0_12_ = ZEXT812(0x800000100000000e) << 0x20;
    auStack_30._0_4_ = puVar11;
    puStack_c = (undefined4 *)export::_Znwm(0xf8);
    puStack_c[0x37] = param1;
    puStack_c[1] = 0x233a;
    *puStack_c = 0x233b;
    *(undefined8 *)(puStack_c + 2) = 0;
    *(undefined1 *)(puStack_c + 0x3c) = 0;
    unnamed_function_7720(auStack_8,param1 + 0xb,auStack_30,&puStack_c);
    if ((piStack_4 != (int *)0x0) &&
       (iVar13 = piStack_4[1], piStack_4[1] = iVar13 + -1, iVar13 == 0)) {
      uVar6 = CONCAT44(in_register_20000004,piStack_4);
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar6);
      in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
      iVar13 = piStack_4[2];
      if ((iVar13 == 0) || (piStack_4[2] = iVar13 + -1, iVar13 == 0)) {
        uVar6 = CONCAT44(in_register_20000004,piStack_4);
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(uVar6);
        in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
      }
    }
    if (puStack_c != (undefined4 *)0x0) {
      (**(code **)((ulonglong)(uint)puStack_c[1] * 4))(CONCAT44(in_register_20000004,puStack_c));
    }
    if (-1 < auStack_30[0xb]) {
      return;
    }
    unnamed_function_14769(auStack_30._0_4_);
    return;
  }
  if (dVar17 == 1.0) {
    uVar7 = 0x40877000;
    unnamed_function_7666(param1,750.0);
    unnamed_function_7684(param1,2);
    pauVar12 = (undefined1 (*) [16])export::_Znwm(0x20);
    pauVar12[1][0] = 0;
    *pauVar12 = auRam001668f1;
    auStack_30._0_12_ = ZEXT812(0x8000002000000010) << 0x20;
    auStack_30._0_4_ = pauVar12;
    uVar6 = CONCAT44(in_register_20000004,&uStack_50);
    uVar8 = CONCAT44(uVar7,(int *)*param1);
    (**(code **)((ulonglong)*(uint *)(*(int *)*param1 + 0xdc) * 4))
              (uVar6,uVar8,CONCAT44(uVar9,2),CONCAT44(uVar10,7));
    uVar7 = (undefined4)((ulonglong)uVar6 >> 0x20);
    uVar9 = (undefined4)((ulonglong)uVar8 >> 0x20);
    unnamed_function_7649(param1,auStack_30,&uStack_50,2.0);
    if (uStack_48._3_1_ < '\0') {
      unnamed_function_14769(uStack_50);
    }
    if (auStack_30[0xb] < '\0') {
      unnamed_function_14769(auStack_30._0_4_);
    }
    if (param1[0x8b9] != 0) {
      dStack_20 = 1.0;
      auStack_30._8_8_ = 0x4000000000000000;
      auStack_30._0_8_ = 0x3ff0000000000000;
      uStack_40 = 0x4084500000000000;
      uStack_48 = 0;
      uStack_44 = 0xc05b8000;
      uStack_50 = 0;
      uStack_4c = 0x40813000;
      iVar13 = param1[0x8b9];
      if (iVar13 != 0) {
        *(undefined8 *)(iVar13 + 0x20) = 0x4084500000000000;
        auVar1._12_4_ = 0xc05b8000;
        auVar1._0_12_ = ZEXT812(0x4081300000000000);
        *(undefined1 (*) [16])(iVar13 + 0x10) = auVar1;
        if (&stack0x00000000 != (undefined1 *)0x30) {
          iVar13 = param1[0x8b9];
          *(undefined8 *)(iVar13 + 0x38) = 0x3ff0000000000000;
          *(undefined1 (*) [16])(iVar13 + 0x28) = auStack_30;
        }
        puVar15 = (undefined4 *)param1[0x8b9];
        if (((puVar15 != (undefined4 *)0x0) && (*(char *)(puVar15 + 2) == '\x01')) &&
           (iVar13 = (**(code **)((ulonglong)*(uint *)(*(int *)*puVar15 + 0xc) * 4))
                               (CONCAT44(uVar7,(int *)*puVar15)), iVar13 != 0)) {
          auStack_70 = *(undefined1 (*) [16])(puVar15 + 6);
          dStack_78 = -*(double *)(puVar15 + 4);
          (**(code **)((ulonglong)*(uint *)(*(int *)*puVar15 + 0x10) * 4))
                    ((int *)*puVar15,CONCAT44(uVar9,&dStack_78));
          (**(code **)((ulonglong)*(uint *)(*(int *)*puVar15 + 0x18) * 4))
                    ((int *)*puVar15,-*(double *)(puVar15 + 10),*(undefined8 *)(puVar15 + 0xc),
                     *(undefined8 *)(puVar15 + 0xe));
        }
      }
    }
    *(undefined2 *)(param1 + 0x31) = 1;
    *(double *)(param1 + 0x32) = *(double *)(param1 + 0x8e4) + 1.5;
    return;
  }
  if ((dVar17 < 3.0) || ((dVar17 == 3.0 && (25.0 < *(double *)(param1 + 100))))) {
    *(undefined8 *)(param1 + 0x5a) = 0x4008000000000000;
    unnamed_function_7652();
    unnamed_function_7683();
    *(undefined8 *)(param1 + 0x26) = 0x4072c00000000000;
    *(undefined8 *)(param1 + 0x28) = *(undefined8 *)(param1 + 0x12);
    pauVar12 = (undefined1 (*) [16])export::_Znwm(0x20);
    pauVar12[1][0] = 0;
    *pauVar12 = auRam0016649a;
    auStack_30._0_12_ = ZEXT812(0x8000002000000010) << 0x20;
    auStack_30._0_4_ = pauVar12;
    (**(code **)((ulonglong)*(uint *)(*(int *)*param1 + 0xdc) * 4))
              (CONCAT44(in_register_20000004,&uStack_50),CONCAT44(uVar7,(int *)*param1),
               CONCAT44(uVar9,2),CONCAT44(uVar10,8));
    unnamed_function_7649(param1,auStack_30,&uStack_50,3.0);
    if (uStack_48._3_1_ < '\0') {
      unnamed_function_14769(uStack_50);
    }
    if (auStack_30[0xb] < '\0') {
      unnamed_function_14769(auStack_30._0_4_);
    }
    *(undefined1 *)((int)param1 + 0x15) = 0;
    *(undefined8 *)(param1 + 0x8d8) = *(undefined8 *)(param1 + 0x1a);
    auVar18._0_8_ = SUB168(*(undefined1 (*) [16])(param1 + 0x1c),0) + 1.0;
    auVar18._8_8_ = SUB168(*(undefined1 (*) [16])(param1 + 0x1c),8) + -8.0;
    *(undefined1 (*) [16])(param1 + 0x8da) = auVar18;
    auStack_30[0xb] = 9;
    auVar1 = auStack_30;
    auStack_30[8] = uRam00142123;
    auStack_30._0_8_ = uRam0014211b;
    auStack_30._10_6_ = auVar1._10_6_;
    auStack_30[9] = 0;
    unnamed_function_7681(80.0,*(double *)(param1 + 0x12) + -150.0 + -200.0,auStack_30);
    if (auStack_30[0xb] < '\0') {
      unnamed_function_14769(auStack_30._0_4_);
    }
    auVar1 = auStack_30;
    auStack_30[0xb] = 9;
    auStack_30._0_9_ = auVar1._0_9_;
    auStack_30[9] = 0;
    auStack_30[8] = uRam00132c46;
    auStack_30._0_8_ = uRam00132c3e;
    unnamed_function_7682(186.0,*(double *)(param1 + 0x12) + -70.0 + -35.0 + -200.0,auStack_30,2);
    if (auStack_30[0xb] < '\0') {
      unnamed_function_14769(auStack_30._0_4_);
    }
    pauVar12 = (undefined1 (*) [16])export::_Znwm(0x40);
    pauVar12[3][1] = 0;
    *pauVar12 = auRam00168875;
    pauVar12[1] = auRam00168885;
    pauVar12[2] = auRam00168895;
    pauVar12[3][0] = uRam001688a5;
    auStack_30._0_12_ = ZEXT812(0x8000004000000031) << 0x20;
    auStack_30._0_4_ = pauVar12;
    unnamed_function_7650(param1,auStack_30);
    if (auStack_30[0xb] < '\0') {
      unnamed_function_14769(auStack_30._0_4_);
    }
    unnamed_function_7669(param1);
    uStack_40 = 0;
    uStack_48 = 0;
    uStack_44 = 0x3ff00000;
    uStack_50 = 0;
    uStack_4c = 0;
    dStack_20 = *(double *)(param1 + 0x8dc) + 0.0;
    auVar2._12_4_ = 0x3ff00000;
    auVar2._0_12_ = ZEXT812(0);
    auStack_30._0_8_ = SUB168(*(undefined1 (*) [16])(param1 + 0x8d8),0) + 0.0;
    auStack_30._8_8_ = SUB168(*(undefined1 (*) [16])(param1 + 0x8d8),8) + auVar2._8_8_;
    unnamed_function_7667(param1,auStack_30,750.0,2.0);
    *(undefined1 *)((int)param1 + 0xb2) = 1;
    param1[0x30] = 6;
    *(undefined8 *)(param1 + 0x2e) = *(undefined8 *)(param1 + 0x8e4);
    return;
  }
  pauVar12 = (undefined1 (*) [16])(param1 + 0x8d8);
  iVar13 = unnamed_function_7673(param1,pauVar12);
  if (((iVar13 != 0) && (*(double *)(param1 + 0x5a) == 3.0)) ||
     ((25.0 < *(double *)(param1 + 100) && (*(double *)(param1 + 0x5a) == 4.0)))) {
    pauVar14 = (undefined1 (*) [16])export::_Znwm(0x20);
    pauVar14[1][0] = 0;
    *pauVar14 = auRam001662d1;
    auStack_30._0_12_ = ZEXT812(0x8000002000000010) << 0x20;
    auStack_30._0_4_ = pauVar14;
    (**(code **)((ulonglong)*(uint *)(*(int *)*param1 + 0xdc) * 4))
              (CONCAT44(in_register_20000004,&uStack_50),CONCAT44(uVar7,(int *)*param1),
               CONCAT44(uVar9,2),CONCAT44(uVar10,9));
    unnamed_function_7649(param1,auStack_30,&uStack_50,3.0);
    if (uStack_48._3_1_ < '\0') {
      unnamed_function_14769(uStack_50);
    }
    if (auStack_30[0xb] < '\0') {
      unnamed_function_14769(auStack_30._0_4_);
    }
    *(undefined8 *)(param1 + 0x28) = *(undefined8 *)(param1 + 0x12);
    unnamed_function_7684(param1,4);
    pauVar14 = (undefined1 (*) [16])export::_Znwm(0x40);
    pauVar14[3][0] = 0;
    *pauVar14 = auRam001688a7;
    pauVar14[1] = auRam001688b7;
    pauVar14[2] = auRam001688c7;
    auStack_30._0_12_ = ZEXT812(0x8000004000000030) << 0x20;
    auStack_30._0_4_ = pauVar14;
    unnamed_function_7650(param1,auStack_30);
    if (auStack_30[0xb] < '\0') {
      unnamed_function_14769(auStack_30._0_4_);
    }
    auVar1 = auStack_30;
    *(undefined8 *)(param1 + 0x8dc) = *(undefined8 *)(param1 + 0x1e);
    *pauVar12 = *(undefined1 (*) [16])(param1 + 0x1a);
    auVar19._0_8_ = SUB168(*(undefined1 (*) [16])(param1 + 0x8d8),0) + 8.0;
    auVar19._8_8_ = SUB168(*(undefined1 (*) [16])(param1 + 0x8d8),8) + 1.0;
    *(undefined1 (*) [16])(param1 + 0x8d8) = auVar19;
    auStack_30[0xb] = 9;
    auStack_30._0_9_ = auVar1._0_9_;
    auStack_30[9] = 0;
    auStack_30[8] = uRam00142123;
    auStack_30._0_8_ = uRam0014211b;
    unnamed_function_7681(80.0,*(double *)(param1 + 0x12) + -150.0 + -200.0,auStack_30);
    if (auStack_30[0xb] < '\0') {
      unnamed_function_14769(auStack_30._0_4_);
    }
    auVar1 = auStack_30;
    auStack_30[8] = 0;
    auStack_30._0_8_ = 0x7466656c5f747574;
    auVar18 = auStack_30;
    auStack_30._12_4_ = auVar1._12_4_;
    auStack_30._0_11_ = auVar18._0_11_;
    auStack_30[0xb] = 8;
    unnamed_function_7682(0.0,*(double *)(param1 + 0x12) + -70.0 + -35.0 + -200.0,auStack_30,1);
    if (auStack_30[0xb] < '\0') {
      unnamed_function_14769(auStack_30._0_4_);
    }
    unnamed_function_7669(param1);
    uStack_40 = 0;
    uStack_48 = 0;
    uStack_44 = 0x3ff00000;
    uStack_50 = 0;
    uStack_4c = 0;
    dStack_20 = *(double *)(param1 + 0x8dc) + 0.0;
    auVar3._12_4_ = 0x3ff00000;
    auVar3._0_12_ = ZEXT812(0);
    auStack_30._0_8_ = SUB168(*(undefined1 (*) [16])(param1 + 0x8d8),0) + 0.0;
    auStack_30._8_8_ = SUB168(*(undefined1 (*) [16])(param1 + 0x8d8),8) + auVar3._8_8_;
    unnamed_function_7667(param1,auStack_30,750.0,2.0);
    *(undefined1 *)((int)param1 + 0xb2) = 1;
    param1[0x30] = 6;
    *(undefined8 *)(param1 + 0x2e) = *(undefined8 *)(param1 + 0x8e4);
    return;
  }
  iVar13 = unnamed_function_7673(param1,pauVar12);
  if (((iVar13 != 0) && (*(double *)(param1 + 0x5a) == 4.0)) ||
     ((25.0 < *(double *)(param1 + 100) && (*(double *)(param1 + 0x5a) == 5.0)))) {
    puVar15 = (undefined4 *)unnamed_function_547(auStack_30,0x1661de);
    (**(code **)((ulonglong)*(uint *)(*(int *)*param1 + 0xdc) * 4))
              (CONCAT44(in_register_20000004,&uStack_50),CONCAT44(uVar7,(int *)*param1),
               CONCAT44(uVar9,2),CONCAT44(uVar10,10));
    unnamed_function_7649(param1,puVar15,&uStack_50,3.0);
    if (uStack_48._3_1_ < '\0') {
      unnamed_function_14769(uStack_50);
    }
    if (*(char *)((int)puVar15 + 0xb) < '\0') {
      unnamed_function_14769(*puVar15);
    }
    *(undefined8 *)(param1 + 0x28) = 0x4062c00000000000;
    *(double *)(param1 + 0x26) = FLOOR(*(double *)(param1 + 0x10) * 0.5);
    unnamed_function_7684(param1,5);
    puVar15 = (undefined4 *)unnamed_function_547(auStack_30,0x168902);
    unnamed_function_7650(param1,puVar15);
    if (*(char *)((int)puVar15 + 0xb) < '\0') {
      unnamed_function_14769(*puVar15);
    }
    *(undefined8 *)(param1 + 0x8dc) = *(undefined8 *)(param1 + 0x1e);
    *pauVar12 = *(undefined1 (*) [16])(param1 + 0x1a);
    auVar20._0_8_ = SUB168(*(undefined1 (*) [16])(param1 + 0x8d8),0) + 7.0;
    auVar20._8_8_ = SUB168(*(undefined1 (*) [16])(param1 + 0x8d8),8) + 5.0;
    *(undefined1 (*) [16])(param1 + 0x8d8) = auVar20;
    dVar17 = *(double *)(param1 + 0x12);
    puVar15 = (undefined4 *)unnamed_function_547(auStack_30,0x14211b);
    unnamed_function_7681(80.0,dVar17 + -150.0 + -200.0,puVar15);
    if (*(char *)((int)puVar15 + 0xb) < '\0') {
      unnamed_function_14769(*puVar15);
    }
    dVar17 = *(double *)(param1 + 0x12);
    puVar15 = (undefined4 *)unnamed_function_547(auStack_30,0x138675);
    unnamed_function_7682(107.0,dVar17 + -150.0 + -200.0 + -70.0,puVar15,3);
    if (*(char *)((int)puVar15 + 0xb) < '\0') {
      unnamed_function_14769(*puVar15);
    }
    unnamed_function_7669(param1);
    unnamed_function_7667(param1,pauVar12,750.0,2.0);
    *(undefined1 *)((int)param1 + 0xb2) = 1;
    param1[0x30] = 6;
    *(undefined8 *)(param1 + 0x2e) = *(undefined8 *)(param1 + 0x8e4);
    return;
  }
  iVar13 = unnamed_function_7673(param1,pauVar12);
  if (((iVar13 != 0) && (*(double *)(param1 + 0x5a) == 5.0)) ||
     ((25.0 < *(double *)(param1 + 100) && (*(double *)(param1 + 0x5a) == 6.0)))) {
    puVar15 = (undefined4 *)unnamed_function_547(auStack_30,0x1660c7);
    (**(code **)((ulonglong)*(uint *)(*(int *)*param1 + 0xdc) * 4))
              (CONCAT44(in_register_20000004,&uStack_50),CONCAT44(uVar7,(int *)*param1),
               CONCAT44(uVar9,2),CONCAT44(uVar10,0xb));
    unnamed_function_7649(param1,puVar15,&uStack_50,3.0);
    if (uStack_48._3_1_ < '\0') {
      unnamed_function_14769(uStack_50);
    }
    if (*(char *)((int)puVar15 + 0xb) < '\0') {
      unnamed_function_14769(*puVar15);
    }
    unnamed_function_7684(param1,6);
    *(undefined8 *)(param1 + 0x28) = 0x4049000000000000;
    *(double *)(param1 + 0x26) = FLOOR(*(double *)(param1 + 0x10) * 0.5);
    puVar15 = (undefined4 *)unnamed_function_547(auStack_30,0x1688d8);
    unnamed_function_7650(param1,puVar15);
    if (*(char *)((int)puVar15 + 0xb) < '\0') {
      unnamed_function_14769(*puVar15);
    }
    *(undefined8 *)(param1 + 0x8dc) = *(undefined8 *)(param1 + 0x1e);
    *pauVar12 = *(undefined1 (*) [16])(param1 + 0x1a);
    *(double *)(param1 + 0x8d8) = *(double *)(param1 + 0x8d8) + 4.0;
    dVar17 = *(double *)(param1 + 0x12);
    puVar15 = (undefined4 *)unnamed_function_547(auStack_30,0x14211b);
    unnamed_function_7681(80.0,dVar17 + -150.0 + -200.0,puVar15);
    if (*(char *)((int)puVar15 + 0xb) < '\0') {
      unnamed_function_14769(*puVar15);
    }
    dVar17 = *(double *)(param1 + 0x12);
    puVar15 = (undefined4 *)unnamed_function_547(auStack_30,0x13961d);
    unnamed_function_7682(107.0,dVar17 + -200.0,puVar15,4);
    if (*(char *)((int)puVar15 + 0xb) < '\0') {
      unnamed_function_14769(*puVar15);
    }
    unnamed_function_7669(param1);
    uStack_40 = 0;
    uStack_48 = 0;
    uStack_44 = 0x3ff00000;
    uStack_50 = 0;
    uStack_4c = 0;
    dStack_20 = *(double *)(param1 + 0x8dc) + 0.0;
    auVar4._12_4_ = 0x3ff00000;
    auVar4._0_12_ = ZEXT812(0);
    auStack_30._0_8_ = SUB168(*(undefined1 (*) [16])(param1 + 0x8d8),0) + 0.0;
    auStack_30._8_8_ = SUB168(*(undefined1 (*) [16])(param1 + 0x8d8),8) + auVar4._8_8_;
    unnamed_function_7667(param1,auStack_30,750.0,2.0);
    *(undefined1 *)((int)param1 + 0xb2) = 1;
    param1[0x30] = 6;
    *(undefined8 *)(param1 + 0x2e) = *(undefined8 *)(param1 + 0x8e4);
    return;
  }
  iVar13 = unnamed_function_7673(param1,pauVar12);
  if (((iVar13 != 0) && (*(double *)(param1 + 0x5a) == 6.0)) ||
     ((25.0 < *(double *)(param1 + 100) && (*(double *)(param1 + 0x5a) == 7.0)))) {
    unnamed_function_7684(param1,7);
    puVar15 = (undefined4 *)unnamed_function_547(auStack_30,0x12eadc);
    puStack_60 = (undefined4 *)export::_Znwm(0x18);
    puStack_60[4] = param1;
    puStack_60[1] = 0x2280;
    *puStack_60 = 0x2281;
    *(undefined8 *)(puStack_60 + 2) = 0;
    *(undefined1 *)(puStack_60 + 5) = 0;
    unnamed_function_7720(auStack_5c,param1 + 0xb,puVar15,&puStack_60);
    unnamed_function_523(auStack_5c);
    if (puStack_60 != (undefined4 *)0x0) {
      (**(code **)((ulonglong)(uint)puStack_60[1] * 4))(CONCAT44(in_register_20000004,puStack_60));
    }
    if (*(char *)((int)puVar15 + 0xb) < '\0') {
      unnamed_function_14769(*puVar15);
    }
    *(undefined8 *)*pauVar12 = *(undefined8 *)(param1 + 0x1a);
    *(undefined1 (*) [16])(param1 + 0x8da) = *(undefined1 (*) [16])(param1 + 0x1c);
    *(undefined1 *)(param1 + 1) = 0;
    auVar21._0_8_ = SUB168(*(undefined1 (*) [16])(param1 + 0x8d8),0) + 9.0;
    auVar21._8_8_ = SUB168(*(undefined1 (*) [16])(param1 + 0x8d8),8) + 1.0;
    *(undefined1 (*) [16])(param1 + 0x8d8) = auVar21;
    unnamed_function_7669(param1);
    unnamed_function_7667(param1,pauVar12,750.0,2.0);
    unnamed_function_7634(param1,pauVar12);
    *(undefined1 *)((int)param1 + 0xb2) = 1;
    param1[0x30] = 6;
    *(undefined8 *)(param1 + 0x2e) = *(undefined8 *)(param1 + 0x8e4);
    return;
  }
  iVar13 = unnamed_function_7635(param1,pauVar12);
  if (((iVar13 != 0) && (*(double *)(param1 + 0x5a) == 7.0)) ||
     ((25.0 < *(double *)(param1 + 100) && (*(double *)(param1 + 0x5a) == 8.0)))) {
    puVar15 = (undefined4 *)unnamed_function_547(auStack_30,0x12eadc);
    unnamed_function_7721(param1 + 0xb,puVar15);
    if (*(char *)((int)puVar15 + 0xb) < '\0') {
      unnamed_function_14769(*puVar15);
    }
    puVar15 = (undefined4 *)unnamed_function_547(auStack_30,0x165e1a);
    (**(code **)((ulonglong)*(uint *)(*(int *)*param1 + 0xdc) * 4))
              (CONCAT44(in_register_20000004,&uStack_50),CONCAT44(uVar7,(int *)*param1),
               CONCAT44(uVar9,2),CONCAT44(uVar10,0xc));
    unnamed_function_7649(param1,puVar15,&uStack_50,3.0);
    if (uStack_48._3_1_ < '\0') {
      unnamed_function_14769(uStack_50);
    }
    if (*(char *)((int)puVar15 + 0xb) < '\0') {
      unnamed_function_14769(*puVar15);
    }
    unnamed_function_7684(param1,8);
    *(undefined2 *)(param1 + 1) = 1;
    puVar15 = (undefined4 *)unnamed_function_547(auStack_30,0x1682f7);
    unnamed_function_7650(param1,puVar15);
    if (*(char *)((int)puVar15 + 0xb) < '\0') {
      unnamed_function_14769(*puVar15);
    }
    dVar17 = *(double *)(param1 + 0x12);
    puVar15 = (undefined4 *)unnamed_function_547(auStack_30,0x13631d);
    unnamed_function_7681(80.0,dVar17 + -200.0 + -130.0,puVar15);
    if (*(char *)((int)puVar15 + 0xb) < '\0') {
      unnamed_function_14769(*puVar15);
    }
    unnamed_function_7669(param1);
    *(undefined1 *)((int)param1 + 0xb2) = 1;
    param1[0x30] = 6;
    *(undefined8 *)(param1 + 0x2e) = *(undefined8 *)(param1 + 0x8e4);
    return;
  }
  iVar13 = unnamed_function_7638(param1);
  if (((iVar13 != 0) && (*(double *)(param1 + 0x5a) == 8.0)) ||
     ((25.0 < *(double *)(param1 + 100) && (*(double *)(param1 + 0x5a) == 9.0)))) {
    puVar15 = (undefined4 *)unnamed_function_547(auStack_30,0x16703c);
    (**(code **)((ulonglong)*(uint *)(*(int *)*param1 + 0xdc) * 4))
              (CONCAT44(in_register_20000004,&uStack_50),CONCAT44(uVar7,(int *)*param1),
               CONCAT44(uVar9,2),CONCAT44(uVar10,0xd));
    unnamed_function_7649(param1,puVar15,&uStack_50,5.0);
    if (uStack_48._3_1_ < '\0') {
      unnamed_function_14769(uStack_50);
    }
    if (*(char *)((int)puVar15 + 0xb) < '\0') {
      unnamed_function_14769(*puVar15);
    }
    unnamed_function_7684(param1,9);
    *(undefined2 *)(param1 + 1) = 0x100;
    *(undefined1 *)((int)param1 + 7) = 0;
    puVar15 = (undefined4 *)unnamed_function_547(auStack_30,0x169700);
    unnamed_function_7650(param1,puVar15);
    if (*(char *)((int)puVar15 + 0xb) < '\0') {
      unnamed_function_14769(*puVar15);
    }
    dVar17 = *(double *)(param1 + 0x12);
    puVar15 = (undefined4 *)unnamed_function_547(auStack_30,0x130149);
    unnamed_function_7681(80.0,dVar17 + -200.0 + -130.0,puVar15);
    if (*(char *)((int)puVar15 + 0xb) < '\0') {
      unnamed_function_14769(*puVar15);
    }
    unnamed_function_7669(param1);
    *(undefined1 *)((int)param1 + 0xb2) = 1;
    param1[0x30] = 6;
    *(undefined8 *)(param1 + 0x2e) = *(undefined8 *)(param1 + 0x8e4);
    return;
  }
  iVar13 = unnamed_function_7638(param1);
  if (iVar13 != 0) {
    dVar17 = *(double *)(param1 + 0x8a6);
    dVar16 = (double)(**(code **)((ulonglong)*(uint *)(*(int *)*param1 + 0x18) * 4))
                               (CONCAT44(in_register_20000004,(int *)*param1));
    dVar17 = dVar16 / -0.017453292519943295 - dVar17;
    uVar7 = 0x40768000;
    dVar16 = unnamed_function_14700(dVar17,360.0);
    in_register_20000004 = (undefined4)((ulonglong)dVar17 >> 0x20);
    dVar17 = dVar16 + -360.0;
    if (dVar16 <= 180.0) {
      dVar17 = dVar16;
    }
    dVar16 = dVar17 + 360.0;
    if (-180.0 <= dVar17) {
      dVar16 = dVar17;
    }
    if ((40.0 < ABS(dVar16)) && (*(double *)(param1 + 0x5a) == 9.0)) goto code_r0x807c3fb4;
  }
  if ((*(double *)(param1 + 100) <= 25.0) || (*(double *)(param1 + 0x5a) != 10.0)) {
    iVar13 = unnamed_function_7635(param1,pauVar12);
    if (((iVar13 != 0) && (*(double *)(param1 + 0x5a) == 10.0)) ||
       ((25.0 < *(double *)(param1 + 100) && (*(double *)(param1 + 0x5a) == 11.0)))) {
      puVar15 = (undefined4 *)unnamed_function_547(auStack_30,0x1668c1);
      (**(code **)((ulonglong)*(uint *)(*(int *)*param1 + 0xdc) * 4))
                (CONCAT44(in_register_20000004,&uStack_50),CONCAT44(uVar7,(int *)*param1),
                 CONCAT44(uVar9,2),CONCAT44(uVar10,0xf));
      unnamed_function_7649(param1,puVar15,&uStack_50,10.0);
      if (uStack_48._3_1_ < '\0') {
        unnamed_function_14769(uStack_50);
      }
      if (*(char *)((int)puVar15 + 0xb) < '\0') {
        unnamed_function_14769(*puVar15);
      }
      unnamed_function_7684(param1,0xb);
      *(undefined1 *)(param1 + 2) = 0;
      dVar17 = *(double *)(param1 + 0x12);
      puVar15 = (undefined4 *)unnamed_function_547(auStack_30,0x138a47);
      unnamed_function_7681(0.0,dVar17 + -200.0 + -90.0,puVar15);
      if (*(char *)((int)puVar15 + 0xb) < '\0') {
        unnamed_function_14769(*puVar15);
      }
      puVar15 = (undefined4 *)unnamed_function_547(auStack_30,0x16899b);
      unnamed_function_7650(param1,puVar15);
      if (*(char *)((int)puVar15 + 0xb) < '\0') {
        unnamed_function_14769(*puVar15);
      }
      unnamed_function_7669(param1);
      dStack_20 = 665.0;
      auStack_30._8_8_ = 0xc058c00000000000;
      auStack_30._0_8_ = 0x4081b00000000000;
      *(undefined8 *)(param1 + 0x8dc) = 0x4084c80000000000;
      *pauVar12 = auStack_30;
      unnamed_function_7667(param1,pauVar12,750.0,2.0);
      unnamed_function_7634(param1,pauVar12);
      *(undefined1 *)((int)param1 + 0xb2) = 1;
      param1[0x30] = 6;
      *(undefined8 *)(param1 + 0x2e) = *(undefined8 *)(param1 + 0x8e4);
      return;
    }
    iVar13 = unnamed_function_7635(param1,pauVar12);
    if (iVar13 == 0) {
      return;
    }
    if (*(double *)(param1 + 0x5a) != 11.0) {
      return;
    }
    if (*(double *)(param1 + 0x85e) != 1.0) {
      return;
    }
    iVar13 = (**(code **)((ulonglong)*(uint *)(*(int *)*param1 + 0x38) * 4))
                       (CONCAT44(in_register_20000004,(int *)*param1));
    if (iVar13 != 0) {
      return;
    }
    unnamed_function_7684(param1,0);
    unnamed_function_7685(param1,1);
    unnamed_function_7669(param1);
    return;
  }
code_r0x807c3fb4:
  puVar15 = (undefined4 *)unnamed_function_547(auStack_30,0x166cf0);
  (**(code **)((ulonglong)*(uint *)(*(int *)*param1 + 0xdc) * 4))
            (CONCAT44(in_register_20000004,&uStack_50),CONCAT44(uVar7,(int *)*param1),
             CONCAT44(uVar9,2),CONCAT44(uVar10,0xe));
  unnamed_function_7649(param1,puVar15,&uStack_50,5.0);
  if (uStack_48._3_1_ < '\0') {
    unnamed_function_14769(uStack_50);
  }
  if (*(char *)((int)puVar15 + 0xb) < '\0') {
    unnamed_function_14769(*puVar15);
  }
  unnamed_function_7684(param1,10);
  unnamed_function_7669(param1);
  *(undefined2 *)((int)param1 + 5) = 0;
  auStack_30._8_8_ = 0xc05a400000000000;
  auStack_30._0_8_ = 0x40815e8f5c28f5c3;
  *(undefined8 *)(param1 + 0x8dc) = 0x408471999999999a;
  *pauVar12 = auStack_30;
  uStack_40 = 0;
  uStack_48 = 0;
  uStack_44 = 0x3ff00000;
  uStack_50 = 0;
  uStack_4c = 0;
  dStack_20 = *(double *)(param1 + 0x8dc) + 0.0;
  auVar5._12_4_ = 0x3ff00000;
  auVar5._0_12_ = ZEXT812(0);
  auStack_30._0_8_ = SUB168(*(undefined1 (*) [16])(param1 + 0x8d8),0) + 0.0;
  auStack_30._8_8_ = SUB168(*(undefined1 (*) [16])(param1 + 0x8d8),8) + auVar5._8_8_;
  unnamed_function_7667(param1,auStack_30,750.0,2.0);
  puVar15 = (undefined4 *)unnamed_function_547(auStack_30,0x169d34);
  unnamed_function_7650(param1,puVar15);
  if (*(char *)((int)puVar15 + 0xb) < '\0') {
    unnamed_function_14769(*puVar15);
  }
  *(undefined1 *)((int)param1 + 0xb2) = 1;
  param1[0x30] = 6;
  *(undefined8 *)(param1 + 0x2e) = *(undefined8 *)(param1 + 0x8e4);
  return;
}



/* F7694   WASM index 7694  Address 0x807c4360 */

void unnamed_function_7694(undefined4 *param1)

{
  undefined1 auVar1 [16];
  undefined4 in_register_20000004;
  undefined8 uVar2;
  undefined8 in_i1q;
  undefined4 uVar3;
  undefined8 in_i2q;
  undefined4 uVar4;
  undefined8 in_i3q;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  int *piVar8;
  double dVar9;
  int iVar10;
  undefined4 *puStack_44;
  undefined1 auStack_40 [8];
  undefined4 *puStack_38;
  undefined1 auStack_34 [12];
  undefined4 auStack_28 [2];
  char cStack_1d;
  undefined4 *puStack_1c;
  undefined1 (*pauStack_18) [16];
  undefined4 uStack_14;
  undefined1 uStack_10;
  undefined1 uStack_f;
  undefined1 uStack_e;
  char cStack_d;
  undefined1 auStack_8 [4];
  int *piStack_4;
  
  uVar5 = (undefined4)((ulonglong)in_i3q >> 0x20);
  uVar3 = (undefined4)((ulonglong)in_i1q >> 0x20);
  uVar4 = (undefined4)((ulonglong)in_i2q >> 0x20);
  dVar9 = *(double *)(param1 + 0x5a);
  if (dVar9 == 0.0) {
    unnamed_function_7684(param1,1);
    pauStack_18 = (undefined1 (*) [16])export::_Znwm(0x20);
    pauStack_18[1][2] = 0;
    *pauStack_18 = auRam001553e8;
    *(undefined2 *)pauStack_18[1] = uRam001553f8;
    uStack_14 = 0x12;
    uStack_10 = 0x20;
    uStack_f = 0;
    uStack_e = 0;
    cStack_d = -0x80;
    puStack_1c = (undefined4 *)export::_Znwm(0x80);
    puStack_1c[0x1c] = param1;
    puStack_1c[1] = 0x233c;
    *puStack_1c = 0x233d;
    *(undefined8 *)(puStack_1c + 2) = 0;
    *(undefined1 *)(puStack_1c + 0x1e) = 0;
    unnamed_function_7720(auStack_8,param1 + 0xb,&pauStack_18,&puStack_1c);
    if ((piStack_4 != (int *)0x0) && (iVar6 = piStack_4[1], piStack_4[1] = iVar6 + -1, iVar6 == 0))
    {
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
    if (puStack_1c != (undefined4 *)0x0) {
      (**(code **)((ulonglong)(uint)puStack_1c[1] * 4))(CONCAT44(in_register_20000004,puStack_1c));
    }
    if (cStack_d < '\0') {
      unnamed_function_14769(pauStack_18);
    }
    param1[0x2a] = 2;
  }
  else if ((dVar9 == 1.0) || ((dVar9 == 2.0 && (10.0 < *(double *)(param1 + 100))))) {
    *(undefined1 *)((int)param1 + 0x15) = 0;
    *(undefined1 *)((int)param1 + 9) = 0;
    pauStack_18 = (undefined1 (*) [16])export::_Znwm(0x20);
    pauStack_18[1][0] = 0;
    *pauStack_18 = auRam0016647a;
    uStack_14 = 0x10;
    uStack_10 = 0x20;
    uStack_f = 0;
    uStack_e = 0;
    cStack_d = -0x80;
    (**(code **)((ulonglong)*(uint *)(*(int *)*param1 + 0xdc) * 4))
              (CONCAT44(in_register_20000004,auStack_28),CONCAT44(uVar3,(int *)*param1),
               CONCAT44(uVar4,2),CONCAT44(uVar5,0x1d));
    unnamed_function_7649(param1,&pauStack_18,auStack_28,10.0);
    if (cStack_1d < '\0') {
      unnamed_function_14769(auStack_28[0]);
    }
    if (cStack_d < '\0') {
      unnamed_function_14769(pauStack_18);
    }
    unnamed_function_7684(param1,2);
    cStack_d = '\t';
    uStack_f = 0;
    pauStack_18 = (undefined1 (*) [16])uRam0014211b;
    uStack_14 = (undefined4)((ulonglong)uRam0014211b >> 0x20);
    uStack_10 = uRam00142123;
    unnamed_function_7681(80.0,*(double *)(param1 + 0x12) + -150.0 + -200.0,&pauStack_18);
    if (cStack_d < '\0') {
      unnamed_function_14769(pauStack_18);
    }
    pauStack_18 = (undefined1 (*) [16])export::_Znwm(0x30);
    pauStack_18[2][3] = 0;
    *pauStack_18 = auRam001685c8;
    auVar1[0xf] = (undefined1)uRam001685e7;
    auVar1._0_15_ = auRam001685d8;
    pauStack_18[1] = auVar1;
    *(undefined4 *)(pauStack_18[1] + 0xf) = uRam001685e7;
    uStack_14 = 0x23;
    uStack_10 = 0x30;
    uStack_f = 0;
    uStack_e = 0;
    cStack_d = -0x80;
    unnamed_function_7650(param1,&pauStack_18);
    if (cStack_d < '\0') {
      unnamed_function_14769(pauStack_18);
    }
    *(undefined1 *)((int)param1 + 0xb2) = 1;
    param1[0x30] = 6;
    *(undefined8 *)(param1 + 0x2e) = *(undefined8 *)(param1 + 0x8e4);
  }
  else {
    if (dVar9 == 2.0) {
      iVar6 = unnamed_function_7676(param1,8);
      if (iVar6 != 0) {
        pauStack_18 = (undefined1 (*) [16])export::_Znwm(0x20);
        pauStack_18[1][0] = 0;
        *pauStack_18 = auRam001662b8;
        uStack_14 = 0x10;
        uStack_10 = 0x20;
        uStack_f = 0;
        uStack_e = 0;
        cStack_d = -0x80;
        (**(code **)((ulonglong)*(uint *)(*(int *)*param1 + 0xdc) * 4))
                  (CONCAT44(in_register_20000004,auStack_28),CONCAT44(uVar3,(int *)*param1),
                   CONCAT44(uVar4,2),CONCAT44(uVar5,0x1e));
        unnamed_function_7649(param1,&pauStack_18,auStack_28,10.0);
        if (cStack_1d < '\0') {
          unnamed_function_14769(auStack_28[0]);
        }
        if (cStack_d < '\0') {
          unnamed_function_14769(pauStack_18);
        }
        unnamed_function_7684(param1,3);
        pauStack_18 = (undefined1 (*) [16])export::_Znwm(0x60);
        uStack_14 = 0x50;
        uStack_10 = 0x60;
        uStack_f = 0;
        uStack_e = 0;
        cStack_d = -0x80;
        memory_copy(0,0,0x50,0x1698f7,pauStack_18);
        pauStack_18[5][0] = 0;
        unnamed_function_7650(param1,&pauStack_18);
        if (cStack_d < '\0') {
          unnamed_function_14769(pauStack_18);
        }
        uStack_e = 0;
        cStack_d = '\n';
        pauStack_18 = (undefined1 (*) [16])uRam00142110;
        uStack_14 = (undefined4)((ulonglong)uRam00142110 >> 0x20);
        uStack_10 = (undefined1)uRam00142118;
        uStack_f = (undefined1)((ushort)uRam00142118 >> 8);
        unnamed_function_7681(80.0,*(double *)(param1 + 0x12) + -150.0 + -200.0,&pauStack_18);
        if (-1 < cStack_d) {
          return;
        }
        unnamed_function_14769(pauStack_18);
        return;
      }
      dVar9 = *(double *)(param1 + 0x5a);
    }
    if (dVar9 == 3.0) {
      uVar4 = 0;
      iVar6 = unnamed_function_7639(param1,6,0.0);
      if (iVar6 == 0) {
        puVar7 = (undefined4 *)unnamed_function_547(&pauStack_18,0x1661b0);
        (**(code **)((ulonglong)*(uint *)(*(int *)*param1 + 0xdc) * 4))
                  (CONCAT44(in_register_20000004,auStack_28),CONCAT44(uVar3,(int *)*param1),
                   CONCAT44(uVar4,2),CONCAT44(uVar5,0x20));
        unnamed_function_7649(param1,puVar7,auStack_28,10.0);
        if (cStack_1d < '\0') {
          unnamed_function_14769(auStack_28[0]);
        }
        if (*(char *)((int)puVar7 + 0xb) < '\0') {
          unnamed_function_14769(*puVar7);
        }
        unnamed_function_7684(param1,4);
        dVar9 = *(double *)(param1 + 0x10);
        puVar7 = (undefined4 *)unnamed_function_547(&pauStack_18,0x138675);
        unnamed_function_7682(FLOOR(dVar9 * 0.5) + -35.0,40.0,puVar7,3);
        if (*(char *)((int)puVar7 + 0xb) < '\0') {
          unnamed_function_14769(*puVar7);
        }
        puVar7 = (undefined4 *)unnamed_function_547(&pauStack_18,0x1698f7);
        unnamed_function_7650(param1,puVar7);
        if (-1 < *(char *)((int)puVar7 + 0xb)) {
          return;
        }
        unnamed_function_14769(*puVar7);
        return;
      }
      dVar9 = *(double *)(param1 + 0x5a);
    }
    if (dVar9 == 4.0) {
      iVar6 = unnamed_function_7639(param1,5,3.0);
      if (iVar6 != 0) {
        unnamed_function_7663(param1,0x3e9);
        unnamed_function_7663(param1,0x3ea);
        unnamed_function_7663(param1,0x3eb);
        unnamed_function_7684(param1,5);
        puVar7 = (undefined4 *)unnamed_function_547(&pauStack_18,0x155300);
        puStack_38 = (undefined4 *)export::_Znwm(0xa0);
        puStack_38[0x24] = param1;
        puStack_38[1] = 0x233f;
        *puStack_38 = 0x2340;
        *(undefined8 *)(puStack_38 + 2) = 0;
        *(undefined1 *)(puStack_38 + 0x26) = 0;
        unnamed_function_7720(auStack_34,param1 + 0xb,puVar7,&puStack_38);
        unnamed_function_523(auStack_34);
        if (puStack_38 != (undefined4 *)0x0) {
          (**(code **)((ulonglong)(uint)puStack_38[1] * 4))
                    (CONCAT44(in_register_20000004,puStack_38));
        }
        if (*(char *)((int)puVar7 + 0xb) < '\0') {
          unnamed_function_14769(*puVar7);
        }
        param1[0x2a] = 3;
        return;
      }
      dVar9 = *(double *)(param1 + 0x5a);
    }
    if (dVar9 == 5.0) {
      unnamed_function_7684(param1,6);
      puVar7 = (undefined4 *)unnamed_function_547(&pauStack_18,0x1685a2);
      unnamed_function_7650(param1,puVar7);
      if (*(char *)((int)puVar7 + 0xb) < '\0') {
        unnamed_function_14769(*puVar7);
      }
      *(undefined1 *)((int)param1 + 0xb2) = 1;
      param1[0x30] = 6;
      *(undefined8 *)(param1 + 0x2e) = *(undefined8 *)(param1 + 0x8e4);
    }
    else {
      if ((6.0 <= dVar9) && (1.0 < *(double *)(param1 + 100))) {
        unnamed_function_7662(param1,0x3ed);
        *(undefined1 *)((int)param1 + 0xb2) = 1;
        param1[0x30] = 6;
        *(undefined8 *)(param1 + 0x2e) = *(undefined8 *)(param1 + 0x8e4);
        dVar9 = *(double *)(param1 + 0x5a);
      }
      if (dVar9 == 6.0) {
        uVar4 = 0x3ff00000;
        iVar6 = unnamed_function_7639(param1,7,1.0);
        if (iVar6 != 0) {
          puVar7 = (undefined4 *)unnamed_function_547(&pauStack_18,0x165e9e);
          (**(code **)((ulonglong)*(uint *)(*(int *)*param1 + 0xdc) * 4))
                    (CONCAT44(in_register_20000004,auStack_28),CONCAT44(uVar3,(int *)*param1),
                     CONCAT44(uVar4,2),CONCAT44(uVar5,0x21));
          unnamed_function_7649(param1,puVar7,auStack_28,10.0);
          if (cStack_1d < '\0') {
            unnamed_function_14769(auStack_28[0]);
          }
          if (*(char *)((int)puVar7 + 0xb) < '\0') {
            unnamed_function_14769(*puVar7);
          }
          unnamed_function_7652();
          unnamed_function_7683();
          *(undefined8 *)(param1 + 0x5a) = 0x401c000000000000;
          puVar7 = (undefined4 *)unnamed_function_547(&pauStack_18,0x1685a2);
          unnamed_function_7650(param1,puVar7);
          if (*(char *)((int)puVar7 + 0xb) < '\0') {
            unnamed_function_14769(*puVar7);
          }
          puVar7 = (undefined4 *)unnamed_function_547(&pauStack_18,0x138675);
          unnamed_function_7682(150.0,40.0,puVar7,3);
          if (-1 < *(char *)((int)puVar7 + 0xb)) {
            return;
          }
          unnamed_function_14769(*puVar7);
          return;
        }
        dVar9 = *(double *)(param1 + 0x5a);
      }
      if ((dVar9 == 7.0) && (iVar6 = unnamed_function_7639(param1,5,1.0), iVar6 != 0)) {
        unnamed_function_7684(param1,8);
        if ((undefined4 *)param1[0x8b9] != (undefined4 *)0x0) {
          piVar8 = *(int **)param1[0x8b9];
          uVar2 = CONCAT44(in_register_20000004,piVar8);
          (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x34) * 4))(uVar2);
          in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
          iVar6 = param1[0x8b9];
          param1[0x8b9] = 0;
          if (iVar6 != 0) {
            piVar8 = *(int **)(iVar6 + 4);
            if ((piVar8 != (int *)0x0) && (iVar10 = piVar8[1], piVar8[1] = iVar10 + -1, iVar10 == 0)
               ) {
              uVar2 = CONCAT44(in_register_20000004,piVar8);
              (**(code **)((ulonglong)*(uint *)(*piVar8 + 8) * 4))(uVar2);
              in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
              iVar10 = piVar8[2];
              if ((iVar10 == 0) || (piVar8[2] = iVar10 + -1, iVar10 == 0)) {
                uVar2 = CONCAT44(in_register_20000004,piVar8);
                (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(uVar2);
                in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
              }
            }
            unnamed_function_14769(iVar6);
          }
        }
        puVar7 = (undefined4 *)unnamed_function_547(&pauStack_18,0x154445);
        puStack_44 = (undefined4 *)export::_Znwm(0x48);
        puStack_44[0x10] = param1;
        puStack_44[1] = 0x2341;
        *puStack_44 = 0x2342;
        *(undefined8 *)(puStack_44 + 2) = 0;
        *(undefined1 *)(puStack_44 + 0x11) = 0;
        unnamed_function_7720(auStack_40,param1 + 0xb,puVar7,&puStack_44);
        unnamed_function_523(auStack_40);
        if (puStack_44 != (undefined4 *)0x0) {
          (**(code **)((ulonglong)(uint)puStack_44[1] * 4))
                    (CONCAT44(in_register_20000004,puStack_44));
        }
        if (*(char *)((int)puVar7 + 0xb) < '\0') {
          unnamed_function_14769(*puVar7);
        }
        param1[0x2a] = 4;
      }
    }
  }
  return;
}



/* F7695   WASM index 7695  Address 0x807c4d32 */

void unnamed_function_7695(undefined4 *param1)

{
  undefined8 in_i2q;
  undefined4 uVar1;
  undefined8 in_i3q;
  undefined4 uVar2;
  int iVar3;
  undefined4 auStack_3c [2];
  char cStack_31;
  undefined1 (*pauStack_30) [16];
  longlong lStack_2c;
  int iStack_14;
  int *piStack_10;
  undefined4 *puStack_c;
  undefined1 auStack_8 [4];
  int *piStack_4;
  
  uVar2 = (undefined4)((ulonglong)in_i3q >> 0x20);
  uVar1 = (undefined4)((ulonglong)in_i2q >> 0x20);
  if (*(double *)(param1 + 0x5a) == 0.0) {
    unnamed_function_7684(param1,5);
    pauStack_30 = (undefined1 (*) [16])export::_Znwm(0x10);
    (*pauStack_30)[0xc] = 0;
    *(undefined8 *)*pauStack_30 = uRam00131d75;
    *(undefined4 *)(*pauStack_30 + 8) = uRam00131d7d;
    lStack_2c = -0x7fffffeffffffff4;
    puStack_c = (undefined4 *)export::_Znwm(0x38);
    puStack_c[0xc] = param1;
    puStack_c[1] = 0x2343;
    *puStack_c = 0x2344;
    *(undefined8 *)(puStack_c + 2) = 0;
    *(undefined1 *)(puStack_c + 0xd) = 0;
    unnamed_function_7720(auStack_8,param1 + 0xb,&pauStack_30,&puStack_c);
    if ((piStack_4 != (int *)0x0) && (iVar3 = piStack_4[1], piStack_4[1] = iVar3 + -1, iVar3 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
      iVar3 = piStack_4[2];
      if ((iVar3 == 0) || (piStack_4[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
      }
    }
    if (puStack_c != (undefined4 *)0x0) {
      (**(code **)((ulonglong)(uint)puStack_c[1] * 4))(puStack_c);
    }
    if (-1 < lStack_2c) {
      return;
    }
    unnamed_function_14769(pauStack_30);
    return;
  }
  if (*(double *)(param1 + 0x5a) == 5.0) {
    uVar1 = 0x40490000;
    iVar3 = unnamed_function_7636(param1,0x3ed,50.0);
    if (iVar3 != 0) goto code_r0x807c4eba;
  }
  if ((*(double *)(param1 + 100) <= 25.0) || (*(double *)(param1 + 0x5a) != 6.0)) {
    if (*(double *)(param1 + 0x5a) != 6.0) {
      return;
    }
    iVar3 = unnamed_function_7636(param1,0x3ed,25.0);
    if (iVar3 == 0) {
      return;
    }
    unnamed_function_7684(param1,0);
    unnamed_function_7685(param1,3);
    *(undefined1 *)((int)param1 + 9) = 1;
    pauStack_30 = (undefined1 (*) [16])export::_Znwm(0x20);
    pauStack_30[1][1] = 0;
    *pauStack_30 = auRam00168a33;
    pauStack_30[1][0] = uRam00168a43;
    lStack_2c = -0x7fffffdfffffffef;
    unnamed_function_7650(param1,&pauStack_30);
    if (-1 < lStack_2c) {
      return;
    }
    unnamed_function_14769(pauStack_30);
    return;
  }
code_r0x807c4eba:
  pauStack_30 = (undefined1 (*) [16])export::_Znwm(0x10);
  (*pauStack_30)[0xc] = 0;
  *(undefined8 *)*pauStack_30 = uRam00131d75;
  *(undefined4 *)(*pauStack_30 + 8) = uRam00131d7d;
  lStack_2c = -0x7fffffeffffffff4;
  unnamed_function_7721(param1 + 0xb,&pauStack_30);
  if (lStack_2c < 0) {
    unnamed_function_14769(pauStack_30);
  }
  unnamed_function_7637(&iStack_14,param1,0x3ed);
  if (iStack_14 != 0) {
    unnamed_function_7654(&pauStack_30,&iStack_14);
    unnamed_function_7680(&pauStack_30,1);
  }
  *(undefined2 *)((int)param1 + 0xaf) = 0;
  pauStack_30 = (undefined1 (*) [16])export::_Znwm(0x20);
  pauStack_30[1][0] = 0;
  *pauStack_30 = auRam0016645b;
  lStack_2c = -0x7fffffdffffffff0;
  (**(code **)((ulonglong)*(uint *)(*(int *)*param1 + 0xdc) * 4))
            (auStack_3c,(int *)*param1,CONCAT44(uVar1,2),CONCAT44(uVar2,0x26));
  unnamed_function_7649(param1,&pauStack_30,auStack_3c,5.0);
  if (cStack_31 < '\0') {
    unnamed_function_14769(auStack_3c[0]);
  }
  if (lStack_2c < 0) {
    unnamed_function_14769(pauStack_30);
  }
  unnamed_function_7684(param1,6);
  pauStack_30 = (undefined1 (*) [16])export::_Znwm(0x20);
  pauStack_30[1][1] = 0;
  *pauStack_30 = auRam00168a33;
  pauStack_30[1][0] = uRam00168a43;
  lStack_2c = -0x7fffffdfffffffef;
  unnamed_function_7650(param1,&pauStack_30);
  if (lStack_2c < 0) {
    unnamed_function_14769(pauStack_30);
  }
  *(undefined1 *)((int)param1 + 0xb2) = 1;
  param1[0x30] = 6;
  *(undefined8 *)(param1 + 0x2e) = *(undefined8 *)(param1 + 0x8e4);
  *(undefined1 *)((int)param1 + 9) = 1;
  if ((piStack_10 != (int *)0x0) && (iVar3 = piStack_10[1], piStack_10[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_10 + 8) * 4))(piStack_10);
    iVar3 = piStack_10[2];
    if ((iVar3 == 0) || (piStack_10[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_10 + 0x10) * 4))(piStack_10);
    }
  }
  return;
}



/* F7696   WASM index 7696  Address 0x807c516a */

void unnamed_function_7696(undefined4 *param1)

{
  int *piVar1;
  undefined4 in_register_20000004;
  undefined8 uVar2;
  undefined4 uVar3;
  undefined8 in_i1q;
  undefined8 in_i2q;
  undefined8 in_i3q;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 uVar7;
  double dVar8;
  double dVar9;
  undefined8 uStack_248;
  undefined1 auStack_240 [16];
  undefined1 auStack_230 [16];
  undefined8 uStack_220;
  undefined8 uStack_218;
  undefined8 uStack_210;
  undefined4 auStack_208 [2];
  undefined1 uStack_200;
  undefined8 uStack_1f8;
  undefined8 uStack_1f0;
  undefined1 auStack_1e8 [12];
  int *piStack_1dc;
  undefined4 uStack_1d8;
  undefined1 uStack_1d0;
  undefined1 auStack_1c8 [16];
  undefined1 auStack_1b8 [12];
  int *piStack_1ac;
  undefined4 *puStack_1a8;
  undefined4 uStack_1a4;
  undefined1 auStack_1a0 [20];
  int *piStack_18c;
  int *piStack_184;
  int *piStack_17c;
  undefined1 *puStack_178;
  undefined4 uStack_174;
  undefined8 uStack_170;
  undefined1 auStack_168 [16];
  undefined1 auStack_158 [16];
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined1 auStack_120 [16];
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined1 auStack_f0 [16];
  undefined4 *puStack_dc;
  undefined1 auStack_d8 [8];
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined1 uStack_c8;
  undefined7 uStack_c7;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined1 auStack_b0 [16];
  undefined1 (*pauStack_a0) [16];
  undefined4 uStack_9c;
  undefined1 uStack_98;
  undefined1 uStack_97;
  undefined1 uStack_96;
  char cStack_95;
  undefined4 uStack_94;
  undefined8 uStack_90;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined1 uStack_70;
  undefined7 uStack_6f;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined1 auStack_58 [16];
  undefined1 auStack_48 [8];
  undefined1 auStack_40 [8];
  undefined4 *puStack_38;
  undefined1 auStack_34 [8];
  undefined1 auStack_2c [8];
  undefined1 auStack_24 [12];
  undefined4 *puStack_18;
  undefined1 auStack_14 [4];
  int *piStack_10;
  undefined4 auStack_c [2];
  char cStack_1;
  
  uVar4 = (undefined4)((ulonglong)in_i3q >> 0x20);
  uVar7 = (undefined4)((ulonglong)in_i2q >> 0x20);
  uVar3 = (undefined4)((ulonglong)in_i1q >> 0x20);
  if (*(double *)(param1 + 0x5a) == 0.0) {
    uVar7 = 0x40140000;
    iVar6 = unnamed_function_7636(param1,0x3ed,5.0);
    if (iVar6 != 0) goto code_r0x807c51cf;
  }
  dVar8 = *(double *)(param1 + 0x5a);
  if ((25.0 < *(double *)(param1 + 100)) && (dVar8 == 1.0)) {
code_r0x807c51cf:
    *(undefined1 *)((int)param1 + 9) = 0;
    *(undefined1 (*) [16])((int)param1 + 0x17) = *(undefined1 (*) [16])(param1 + 1);
    *(undefined1 *)((int)param1 + 0x27) = *(undefined1 *)(param1 + 5);
    *(undefined2 *)(param1 + 10) = *(undefined2 *)((int)param1 + 0x15);
    *(undefined1 *)(param1 + 2) = 1;
    *(undefined1 *)((int)param1 + 6) = 1;
    *(undefined2 *)(param1 + 1) = 0x101;
    pauStack_a0 = (undefined1 (*) [16])export::_Znwm(0x20);
    pauStack_a0[1][0] = 0;
    *pauStack_a0 = auRam001662a1;
    uStack_9c = 0x10;
    uStack_98 = 0x20;
    uStack_97 = 0;
    uStack_96 = 0;
    cStack_95 = -0x80;
    (**(code **)((ulonglong)*(uint *)(*(int *)*param1 + 0xdc) * 4))
              (CONCAT44(in_register_20000004,auStack_c),CONCAT44(uVar3,(int *)*param1),
               CONCAT44(uVar7,2),CONCAT44(uVar4,0x2d));
    unnamed_function_7649(param1,&pauStack_a0,auStack_c,10.0);
    if (cStack_1 < '\0') {
      unnamed_function_14769(auStack_c[0]);
    }
    if (cStack_95 < '\0') {
      unnamed_function_14769(pauStack_a0);
    }
    unnamed_function_7684(param1,1);
    pauStack_a0 = (undefined1 (*) [16])export::_Znwm(0x40);
    pauStack_a0[3][10] = 0;
    *(undefined8 *)*pauStack_a0 = uRam001690f3;
    *(undefined1 (*) [16])(*pauStack_a0 + 8) = auRam001690fb;
    *(undefined1 (*) [16])(pauStack_a0[1] + 8) = auRam0016910b;
    *(undefined1 (*) [16])(pauStack_a0[2] + 8) = auRam0016911b;
    *(undefined2 *)(pauStack_a0[3] + 8) = uRam0016912b;
    uStack_9c = 0x3a;
    uStack_98 = 0x40;
    uStack_97 = 0;
    uStack_96 = 0;
    cStack_95 = -0x80;
    unnamed_function_7650(param1,&pauStack_a0);
    if (cStack_95 < '\0') {
      unnamed_function_14769(pauStack_a0);
    }
    uStack_96 = 0;
    cStack_95 = '\n';
    pauStack_a0 = (undefined1 (*) [16])uRam00142110;
    uStack_9c = (undefined4)((ulonglong)uRam00142110 >> 0x20);
    uStack_98 = (undefined1)uRam00142118;
    uStack_97 = (undefined1)((ushort)uRam00142118 >> 8);
    unnamed_function_7681(80.0,*(double *)(param1 + 0x12) + -150.0 + -200.0,&pauStack_a0);
    if (cStack_95 < '\0') {
      unnamed_function_14769(pauStack_a0);
    }
    *(undefined1 *)((int)param1 + 0xb2) = 1;
    param1[0x30] = 6;
    *(undefined8 *)(param1 + 0x2e) = *(undefined8 *)(param1 + 0x8e4);
    return;
  }
  if (dVar8 == 1.0) {
    iVar6 = unnamed_function_7677(0x3ed);
    if (iVar6 != 0) {
      *(undefined1 *)(param1 + 3) = 1;
      *(undefined1 *)(param1 + 5) = 1;
      unnamed_function_7669(param1);
      unnamed_function_7684(param1,3);
      pauStack_a0 = (undefined1 (*) [16])export::_Znwm(0x10);
      (*pauStack_a0)[0xc] = 0;
      *(undefined8 *)*pauStack_a0 = uRam00166c3e;
      *(undefined4 *)(*pauStack_a0 + 8) = uRam00166c46;
      uStack_9c = 0xc;
      uStack_98 = 0x10;
      uStack_97 = 0;
      uStack_96 = 0;
      cStack_95 = -0x80;
      puStack_18 = (undefined4 *)export::_Znwm(0x18);
      puStack_18[4] = param1;
      puStack_18[1] = 0x2345;
      *puStack_18 = 0x2346;
      *(undefined8 *)(puStack_18 + 2) = 0;
      *(undefined1 *)(puStack_18 + 5) = 0;
      unnamed_function_7720(auStack_14,param1 + 0xb,&pauStack_a0,&puStack_18);
      if ((piStack_10 != (int *)0x0) &&
         (iVar6 = piStack_10[1], piStack_10[1] = iVar6 + -1, iVar6 == 0)) {
        uVar2 = CONCAT44(in_register_20000004,piStack_10);
        (**(code **)((ulonglong)*(uint *)(*piStack_10 + 8) * 4))(uVar2);
        in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar6 = piStack_10[2];
        if ((iVar6 == 0) || (piStack_10[2] = iVar6 + -1, iVar6 == 0)) {
          uVar2 = CONCAT44(in_register_20000004,piStack_10);
          (**(code **)((ulonglong)*(uint *)(*piStack_10 + 0x10) * 4))(uVar2);
          in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      if (puStack_18 != (undefined4 *)0x0) {
        (**(code **)((ulonglong)(uint)puStack_18[1] * 4))(CONCAT44(in_register_20000004,puStack_18))
        ;
      }
      if (-1 < cStack_95) {
        return;
      }
      unnamed_function_14769(pauStack_a0);
      return;
    }
    dVar8 = *(double *)(param1 + 0x5a);
  }
  if (dVar8 == 3.0) {
    iVar6 = unnamed_function_7676(param1,0xb);
    if (iVar6 != 0) {
      pauStack_a0 = (undefined1 (*) [16])export::_Znwm(0x10);
      (*pauStack_a0)[0xc] = 0;
      *(undefined8 *)*pauStack_a0 = uRam00166c3e;
      *(undefined4 *)(*pauStack_a0 + 8) = uRam00166c46;
      uStack_9c = 0xc;
      uStack_98 = 0x10;
      uStack_97 = 0;
      uStack_96 = 0;
      cStack_95 = -0x80;
      unnamed_function_7721(param1 + 0xb,&pauStack_a0);
      if (cStack_95 < '\0') {
        unnamed_function_14769(pauStack_a0);
      }
      uStack_90 = 0;
      uStack_98 = 0;
      uStack_97 = 0;
      uStack_96 = 0;
      cStack_95 = 0;
      uStack_94 = 0;
      pauStack_a0 = (undefined1 (*) [16])0x0;
      uStack_9c = 0;
      unnamed_function_7680(&pauStack_a0,0);
      pauStack_a0 = (undefined1 (*) [16])export::_Znwm(0x10);
      (*pauStack_a0)[0xc] = 0;
      *(undefined8 *)*pauStack_a0 = uRam0016690f;
      *(undefined4 *)(*pauStack_a0 + 8) = uRam00166917;
      uStack_9c = 0xc;
      uStack_98 = 0x10;
      uStack_97 = 0;
      uStack_96 = 0;
      cStack_95 = -0x80;
      (**(code **)((ulonglong)*(uint *)(*(int *)*param1 + 0xdc) * 4))
                (CONCAT44(in_register_20000004,auStack_c),CONCAT44(uVar3,(int *)*param1),
                 CONCAT44(uVar7,2),CONCAT44(uVar4,0x2e));
      unnamed_function_7649(param1,&pauStack_a0,auStack_c,3.0);
      if (cStack_1 < '\0') {
        unnamed_function_14769(auStack_c[0]);
      }
      if (cStack_95 < '\0') {
        unnamed_function_14769(pauStack_a0);
      }
      unnamed_function_7684(param1,100);
      *(undefined1 *)(param1 + 3) = 1;
      *(undefined1 *)(param1 + 5) = 1;
      *(undefined2 *)(param1 + 0x31) = 1;
      *(double *)(param1 + 0x32) = *(double *)(param1 + 0x8e4) + 9.0;
      return;
    }
    dVar8 = *(double *)(param1 + 0x5a);
  }
  if (dVar8 == 100.0) {
code_r0x807c5718:
    pauStack_a0 = (undefined1 (*) [16])export::_Znwm(0x20);
    pauStack_a0[1][0] = 0;
    *pauStack_a0 = auRam00165fbe;
    uStack_9c = 0x10;
    uStack_98 = 0x20;
    uStack_97 = 0;
    uStack_96 = 0;
    cStack_95 = -0x80;
    (**(code **)((ulonglong)*(uint *)(*(int *)*param1 + 0xdc) * 4))
              (CONCAT44(in_register_20000004,auStack_c),CONCAT44(uVar3,(int *)*param1),
               CONCAT44(uVar7,2),CONCAT44(uVar4,0x2f));
    unnamed_function_7649(param1,&pauStack_a0,auStack_c,10.0);
    if (cStack_1 < '\0') {
      unnamed_function_14769(auStack_c[0]);
    }
    if (cStack_95 < '\0') {
      unnamed_function_14769(pauStack_a0);
    }
    unnamed_function_7684(param1,0x65);
    uStack_98 = 0;
    pauStack_a0 = (undefined1 (*) [16])0x5f747574;
    uStack_9c = 0x6e776f64;
    cStack_95 = '\b';
    unnamed_function_7682
              (FLOOR((*(double *)(param1 + 0x10) + -1036.0) * 0.5) + 300.0 + 120.0,
               FLOOR((*(double *)(param1 + 0x12) + -654.0) * 0.5) + 570.0 + -80.0,&pauStack_a0,4);
    if (cStack_95 < '\0') {
      unnamed_function_14769(pauStack_a0);
    }
    *(undefined1 *)((int)param1 + 0xb2) = 1;
    param1[0x30] = 6;
    *(undefined8 *)(param1 + 0x2e) = *(undefined8 *)(param1 + 0x8e4);
    return;
  }
  if (dVar8 == 101.0) {
    if (25.0 < *(double *)(param1 + 100)) goto code_r0x807c5718;
    uVar7 = 0x3ff00000;
    iVar6 = unnamed_function_7639(param1,0x1c,1.0);
    if (iVar6 != 0) goto code_r0x807c58c5;
    dVar8 = *(double *)(param1 + 0x5a);
  }
  if (dVar8 == 102.0) {
    if (25.0 < *(double *)(param1 + 100)) {
code_r0x807c58c5:
      *(undefined1 *)(param1 + 3) = 0;
      *(undefined1 *)(param1 + 5) = 0;
      *(undefined1 *)((int)param1 + 0x15) = 0;
      pauStack_a0 = (undefined1 (*) [16])export::_Znwm(0x20);
      pauStack_a0[1][0] = 0;
      *pauStack_a0 = auRam00165e85;
      uStack_9c = 0x10;
      uStack_98 = 0x20;
      uStack_97 = 0;
      uStack_96 = 0;
      cStack_95 = -0x80;
      (**(code **)((ulonglong)*(uint *)(*(int *)*param1 + 0xdc) * 4))
                (CONCAT44(in_register_20000004,auStack_c),CONCAT44(uVar3,(int *)*param1),
                 CONCAT44(uVar7,2),CONCAT44(uVar4,0x30));
      unnamed_function_7649(param1,&pauStack_a0,auStack_c,5.0);
      if (cStack_1 < '\0') {
        unnamed_function_14769(auStack_c[0]);
      }
      if (cStack_95 < '\0') {
        unnamed_function_14769(pauStack_a0);
      }
      unnamed_function_7684(param1,0x66);
      uStack_98 = 0;
      pauStack_a0 = (undefined1 (*) [16])0x5f747574;
      uStack_9c = 0x7466654c;
      cStack_95 = '\b';
      unnamed_function_7682
                (FLOOR(*(double *)(param1 + 0x10) * 3.0 * 0.25) + 166.0 + -20.0,
                 FLOOR(*(double *)(param1 + 0x12) * 0.5) + -67.0 + 91.0 + -50.0,&pauStack_a0,1);
      if (cStack_95 < '\0') {
        unnamed_function_14769(pauStack_a0);
      }
      pauStack_a0 = (undefined1 (*) [16])export::_Znwm(0x20);
      pauStack_a0[1][9] = 0;
      *(undefined8 *)*pauStack_a0 = uRam00168b5f;
      *(undefined1 (*) [16])(*pauStack_a0 + 8) = auRam00168b67;
      pauStack_a0[1][8] = uRam00168b77;
      uStack_9c = 0x19;
      uStack_98 = 0x20;
      uStack_97 = 0;
      uStack_96 = 0;
      cStack_95 = -0x80;
      unnamed_function_7651(0.0,&pauStack_a0);
      if (cStack_95 < '\0') {
        unnamed_function_14769(pauStack_a0);
      }
      *(undefined1 *)((int)param1 + 0xb2) = 1;
      param1[0x30] = 6;
      *(undefined8 *)(param1 + 0x2e) = *(undefined8 *)(param1 + 0x8e4);
      return;
    }
    iVar6 = unnamed_function_7677(0x3ed);
    if (iVar6 == 0) goto code_r0x807c5afc;
    dVar8 = *(double *)(param1 + 0x5a);
  }
  if (dVar8 == 4.0) {
    if (25.0 < *(double *)(param1 + 100)) {
code_r0x807c5afc:
      puVar5 = (undefined4 *)unnamed_function_547(&pauStack_a0,0x165ded);
      (**(code **)((ulonglong)*(uint *)(*(int *)*param1 + 0xdc) * 4))
                (CONCAT44(in_register_20000004,auStack_c),CONCAT44(uVar3,(int *)*param1),
                 CONCAT44(uVar7,2),CONCAT44(uVar4,0x31));
      unnamed_function_7649(param1,puVar5,auStack_c,10.0);
      if (cStack_1 < '\0') {
        unnamed_function_14769(auStack_c[0]);
      }
      if (*(char *)((int)puVar5 + 0xb) < '\0') {
        unnamed_function_14769(*puVar5);
      }
      unnamed_function_7684(param1,4);
      dVar8 = *(double *)(param1 + 0x10);
      puVar5 = (undefined4 *)unnamed_function_547(&pauStack_a0,0x132c3e);
      unnamed_function_7682(dVar8 + -180.0 + -79.0,200.0,puVar5,2);
      if (*(char *)((int)puVar5 + 0xb) < '\0') {
        unnamed_function_14769(*puVar5);
      }
      *(undefined4 *)((int)param1 + 0x13) = *(undefined4 *)((int)param1 + 0x26);
      *(undefined1 (*) [16])(param1 + 1) = *(undefined1 (*) [16])((int)param1 + 0x17);
      *(undefined1 *)(param1 + 3) = 0;
      *(undefined1 *)(param1 + 5) = 0;
      unnamed_function_7653(auStack_24,param1,697.0,794.0,-82.0,0x946,2000);
      unnamed_function_523(auStack_24);
      unnamed_function_7653(auStack_2c,param1,697.0,794.0,-82.0,0xa74,0x44c);
      unnamed_function_523(auStack_2c);
      unnamed_function_7658(param1,90.0,0x44c);
      *(undefined1 *)((int)param1 + 0xb2) = 1;
      param1[0x30] = 6;
      *(undefined8 *)(param1 + 0x2e) = *(undefined8 *)(param1 + 0x8e4);
      return;
    }
    if (1.0 < *(double *)(param1 + 100)) {
      uVar7 = 0x403e0000;
      iVar6 = unnamed_function_7636(param1,2000,30.0);
      if (iVar6 != 0) {
        unnamed_function_7662(param1,0x44c);
      }
      *(undefined1 *)((int)param1 + 0xb2) = 1;
      param1[0x30] = 6;
      *(undefined8 *)(param1 + 0x2e) = *(undefined8 *)(param1 + 0x8e4);
      dVar8 = *(double *)(param1 + 0x5a);
      goto code_r0x807c5cd8;
    }
code_r0x807c5ce7:
    uVar7 = 0x3ff00000;
    iVar6 = unnamed_function_7639(param1,0x1c,1.0);
    if (iVar6 != 0) {
      puVar5 = (undefined4 *)unnamed_function_547(&pauStack_a0,0x1664c5);
      (**(code **)((ulonglong)*(uint *)(*(int *)*param1 + 0xdc) * 4))
                (CONCAT44(in_register_20000004,auStack_c),CONCAT44(uVar3,(int *)*param1),
                 CONCAT44(uVar7,2),CONCAT44(uVar4,0x32));
      unnamed_function_7649(param1,puVar5,auStack_c,3.0);
      if (cStack_1 < '\0') {
        unnamed_function_14769(auStack_c[0]);
      }
      if (*(char *)((int)puVar5 + 0xb) < '\0') {
        unnamed_function_14769(*puVar5);
      }
      unnamed_function_7684(param1,5);
      *(undefined2 *)(param1 + 0x31) = 1;
      *(double *)(param1 + 0x32) = *(double *)(param1 + 0x8e4) + 3.5;
      return;
    }
    dVar8 = *(double *)(param1 + 0x5a);
  }
  else {
code_r0x807c5cd8:
    if (dVar8 == 4.0) goto code_r0x807c5ce7;
  }
  if ((dVar8 == 5.0) || ((dVar8 == 7.0 && (25.0 < *(double *)(param1 + 100))))) {
    puVar5 = (undefined4 *)unnamed_function_547(&pauStack_a0,0x167003);
    (**(code **)((ulonglong)*(uint *)(*(int *)*param1 + 0xdc) * 4))
              (CONCAT44(in_register_20000004,auStack_c),CONCAT44(uVar3,(int *)*param1),
               CONCAT44(uVar7,2),CONCAT44(uVar4,0x33));
    unnamed_function_7649(param1,puVar5,auStack_c,10.0);
    if (cStack_1 < '\0') {
      unnamed_function_14769(auStack_c[0]);
    }
    if (*(char *)((int)puVar5 + 0xb) < '\0') {
      unnamed_function_14769(*puVar5);
    }
    if (*(double *)(param1 + 0x5a) == 5.0) {
      *(undefined1 (*) [16])((int)param1 + 0x17) = *(undefined1 (*) [16])(param1 + 1);
      *(undefined1 *)((int)param1 + 0x27) = *(undefined1 *)(param1 + 5);
      *(undefined2 *)(param1 + 10) = *(undefined2 *)((int)param1 + 0x15);
      *(undefined4 *)((int)param1 + 0x13) = 0x1010101;
      *(undefined8 *)(param1 + 3) = 0x101010101010101;
      *(undefined8 *)*(undefined1 (*) [16])(param1 + 1) = 0x101010101010101;
    }
    unnamed_function_7684(param1,6);
    puVar5 = (undefined4 *)unnamed_function_547(&pauStack_a0,0x16a90b);
    unnamed_function_7650(param1,puVar5);
    if (*(char *)((int)puVar5 + 0xb) < '\0') {
      unnamed_function_14769(*puVar5);
    }
    *(undefined1 *)((int)param1 + 0xf) = 0;
    *(undefined1 *)(param1 + 3) = 0;
    *(undefined1 *)((int)param1 + 0xb2) = 1;
    param1[0x30] = 6;
    *(undefined8 *)(param1 + 0x2e) = *(undefined8 *)(param1 + 0x8e4);
    return;
  }
  if (dVar8 == 6.0) {
    iVar6 = unnamed_function_7676(param1,2);
    if (iVar6 != 0) {
      unnamed_function_7663(param1,0x44c);
      unnamed_function_7684(param1,7);
      puVar5 = (undefined4 *)unnamed_function_547(&pauStack_a0,0x16a90b);
      unnamed_function_7650(param1,puVar5);
      if (*(char *)((int)puVar5 + 0xb) < '\0') {
        unnamed_function_14769(*puVar5);
      }
      dVar8 = *(double *)(param1 + 0x10);
      puVar5 = (undefined4 *)unnamed_function_547(&pauStack_a0,0x132c3e);
      unnamed_function_7682(dVar8 + -180.0 + -79.0,190.0,puVar5,2);
      if (-1 < *(char *)((int)puVar5 + 0xb)) {
        return;
      }
      unnamed_function_14769(*puVar5);
      return;
    }
    dVar8 = *(double *)(param1 + 0x5a);
  }
  if (dVar8 == 7.0) {
    iVar6 = unnamed_function_7676(param1,0xd);
    if (iVar6 != 0) {
      *(undefined1 *)(param1 + 3) = 1;
      *(undefined1 *)(param1 + 5) = 1;
      puVar5 = (undefined4 *)unnamed_function_547(&pauStack_a0,0x166cc6);
      (**(code **)((ulonglong)*(uint *)(*(int *)*param1 + 0xdc) * 4))
                (CONCAT44(in_register_20000004,auStack_c),CONCAT44(uVar3,(int *)*param1),
                 CONCAT44(uVar7,2),CONCAT44(uVar4,0x34));
      unnamed_function_7649(param1,puVar5,auStack_c,5.0);
      if (cStack_1 < '\0') {
        unnamed_function_14769(auStack_c[0]);
      }
      if (*(char *)((int)puVar5 + 0xb) < '\0') {
        unnamed_function_14769(*puVar5);
      }
      unnamed_function_7684(param1,8);
      dVar8 = *(double *)(param1 + 0x10);
      dVar9 = *(double *)(param1 + 0x12);
      puVar5 = (undefined4 *)unnamed_function_547(&pauStack_a0,0x138675);
      unnamed_function_7682
                (FLOOR((dVar8 + -1036.0) * 0.5) + 740.0,FLOOR((dVar9 + -654.0) * 0.5) + 280.0,puVar5
                 ,3);
      if (*(char *)((int)puVar5 + 0xb) < '\0') {
        unnamed_function_14769(*puVar5);
      }
      *(undefined2 *)(param1 + 0x31) = 1;
      *(double *)(param1 + 0x32) = *(double *)(param1 + 0x8e4) + 4.0;
      return;
    }
    dVar8 = *(double *)(param1 + 0x5a);
  }
  if (dVar8 == 8.0) {
    iVar6 = unnamed_function_7676(param1,0xd);
    if (iVar6 != 0) {
      puVar5 = (undefined4 *)unnamed_function_547(&pauStack_a0,0x166877);
      (**(code **)((ulonglong)*(uint *)(*(int *)*param1 + 0xdc) * 4))
                (CONCAT44(in_register_20000004,auStack_c),CONCAT44(uVar3,(int *)*param1),
                 CONCAT44(uVar7,2),CONCAT44(uVar4,0x35));
      unnamed_function_7649(param1,puVar5,auStack_c,5.0);
      if (cStack_1 < '\0') {
        unnamed_function_14769(auStack_c[0]);
      }
      if (*(char *)((int)puVar5 + 0xb) < '\0') {
        unnamed_function_14769(*puVar5);
      }
      unnamed_function_7684(param1,9);
      dVar8 = *(double *)(param1 + 0x10);
      dVar9 = *(double *)(param1 + 0x12);
      puVar5 = (undefined4 *)unnamed_function_547(&pauStack_a0,0x133222);
      unnamed_function_7682
                (FLOOR((dVar8 + -1036.0) * 0.5) + 300.0,
                 FLOOR((dVar9 + -654.0) * 0.5) + 120.0 + -20.0,puVar5,1);
      if (*(char *)((int)puVar5 + 0xb) < '\0') {
        unnamed_function_14769(*puVar5);
      }
      *(undefined2 *)(param1 + 0x31) = 1;
      *(double *)(param1 + 0x32) = *(double *)(param1 + 0x8e4) + 2.5;
      return;
    }
    dVar8 = *(double *)(param1 + 0x5a);
  }
  if (dVar8 == 9.0) {
    iVar6 = unnamed_function_7676(param1,0xd);
    if (iVar6 != 0) {
      puVar5 = (undefined4 *)unnamed_function_547(&pauStack_a0,0x166446);
      (**(code **)((ulonglong)*(uint *)(*(int *)*param1 + 0xdc) * 4))
                (CONCAT44(in_register_20000004,auStack_c),CONCAT44(uVar3,(int *)*param1),
                 CONCAT44(uVar7,2),CONCAT44(uVar4,0x36));
      unnamed_function_7649(param1,puVar5,auStack_c,5.0);
      if (cStack_1 < '\0') {
        unnamed_function_14769(auStack_c[0]);
      }
      if (*(char *)((int)puVar5 + 0xb) < '\0') {
        unnamed_function_14769(*puVar5);
      }
      unnamed_function_7684(param1,10);
      dVar8 = *(double *)(param1 + 0x10);
      dVar9 = *(double *)(param1 + 0x12);
      puVar5 = (undefined4 *)unnamed_function_547(&pauStack_a0,0x133222);
      unnamed_function_7682
                (FLOOR((dVar8 + -1036.0) * 0.5) + 545.0,FLOOR((dVar9 + -654.0) * 0.5) + 200.0,puVar5
                 ,1);
      if (*(char *)((int)puVar5 + 0xb) < '\0') {
        unnamed_function_14769(*puVar5);
      }
      *(undefined2 *)(param1 + 0x31) = 1;
      *(double *)(param1 + 0x32) = *(double *)(param1 + 0x8e4) + 2.5;
      return;
    }
    dVar8 = *(double *)(param1 + 0x5a);
  }
  if (dVar8 == 10.0) {
    iVar6 = unnamed_function_7676(param1,0xd);
    if (iVar6 != 0) {
      puVar5 = (undefined4 *)unnamed_function_547(&pauStack_a0,0x166290);
      (**(code **)((ulonglong)*(uint *)(*(int *)*param1 + 0xdc) * 4))
                (CONCAT44(in_register_20000004,auStack_c),CONCAT44(uVar3,(int *)*param1),
                 CONCAT44(uVar7,2),CONCAT44(uVar4,0x37));
      unnamed_function_7649(param1,puVar5,auStack_c,5.0);
      if (cStack_1 < '\0') {
        unnamed_function_14769(auStack_c[0]);
      }
      if (*(char *)((int)puVar5 + 0xb) < '\0') {
        unnamed_function_14769(*puVar5);
      }
      unnamed_function_7684(param1,0xb);
      dVar8 = *(double *)(param1 + 0x10);
      dVar9 = *(double *)(param1 + 0x12);
      puVar5 = (undefined4 *)unnamed_function_547(&pauStack_a0,0x133222);
      unnamed_function_7682
                (FLOOR((dVar8 + -1036.0) * 0.5) + 545.0 + -250.0,
                 FLOOR((dVar9 + -654.0) * 0.5) + 420.0 + -40.0,puVar5,1);
      if (*(char *)((int)puVar5 + 0xb) < '\0') {
        unnamed_function_14769(*puVar5);
      }
      *(undefined2 *)(param1 + 0x31) = 1;
      *(double *)(param1 + 0x32) = *(double *)(param1 + 0x8e4) + 4.2;
      return;
    }
    dVar8 = *(double *)(param1 + 0x5a);
  }
  if ((dVar8 == 11.0) && (iVar6 = unnamed_function_7676(param1,0xd), iVar6 != 0)) {
code_r0x807c63e4:
    *(undefined4 *)((int)param1 + 0x13) = *(undefined4 *)((int)param1 + 0x26);
    *(undefined1 (*) [16])(param1 + 1) = *(undefined1 (*) [16])((int)param1 + 0x17);
    *(undefined1 *)((int)param1 + 0xf) = 0;
    *(undefined1 *)(param1 + 3) = 0;
    *(undefined1 *)(param1 + 3) = 0;
    *(undefined1 *)(param1 + 5) = 0;
    puVar5 = (undefined4 *)unnamed_function_547(&pauStack_a0,0x166189);
    (**(code **)((ulonglong)*(uint *)(*(int *)*param1 + 0xdc) * 4))
              (CONCAT44(in_register_20000004,auStack_c),CONCAT44(uVar3,(int *)*param1),
               CONCAT44(uVar7,2),CONCAT44(uVar4,0x38));
    unnamed_function_7649(param1,puVar5,auStack_c,10.0);
    if (cStack_1 < '\0') {
      unnamed_function_14769(auStack_c[0]);
    }
    if (*(char *)((int)puVar5 + 0xb) < '\0') {
      unnamed_function_14769(*puVar5);
    }
    unnamed_function_7684(param1,0xc);
    dVar8 = *(double *)(param1 + 0x10);
    dVar9 = *(double *)(param1 + 0x12);
    puVar5 = (undefined4 *)unnamed_function_547(&pauStack_a0,0x132c3e);
    unnamed_function_7682
              (FLOOR((dVar8 + -1036.0) * 0.5) + 1036.0 + -90.0 + -50.0,FLOOR((dVar9 + -654.0) * 0.5)
               ,puVar5,2);
    if (*(char *)((int)puVar5 + 0xb) < '\0') {
      unnamed_function_14769(*puVar5);
    }
    *(undefined1 *)((int)param1 + 0xb2) = 1;
    param1[0x30] = 6;
    *(undefined8 *)(param1 + 0x2e) = *(undefined8 *)(param1 + 0x8e4);
    return;
  }
  dVar8 = *(double *)(param1 + 100);
  if ((12.0 < dVar8) && (*(double *)(param1 + 0x5a) == 12.0)) goto code_r0x807c63e4;
  if (*(double *)(param1 + 0x5a) == 12.0) {
    iVar6 = unnamed_function_7676(param1,0xd);
    if (iVar6 == 0) goto code_r0x807c66aa;
    dVar8 = *(double *)(param1 + 100);
  }
  if ((25.0 < dVar8) && (*(double *)(param1 + 0x5a) == 13.0)) {
code_r0x807c66aa:
    puVar5 = (undefined4 *)unnamed_function_547(&pauStack_a0,0x166069);
    (**(code **)((ulonglong)*(uint *)(*(int *)*param1 + 0xdc) * 4))
              (CONCAT44(in_register_20000004,auStack_c),CONCAT44(uVar3,(int *)*param1),
               CONCAT44(uVar7,2),CONCAT44(uVar4,0x39));
    unnamed_function_7649(param1,puVar5,auStack_c,10.0);
    if (cStack_1 < '\0') {
      unnamed_function_14769(auStack_c[0]);
    }
    if (*(char *)((int)puVar5 + 0xb) < '\0') {
      unnamed_function_14769(*puVar5);
    }
    unnamed_function_7684(param1,0xd);
    dVar8 = *(double *)(param1 + 0x10);
    puVar5 = (undefined4 *)unnamed_function_547(&pauStack_a0,0x132c3e);
    unnamed_function_7682(dVar8 + -180.0 + -79.0,200.0,puVar5,2);
    if (*(char *)((int)puVar5 + 0xb) < '\0') {
      unnamed_function_14769(*puVar5);
    }
    *(undefined1 *)((int)param1 + 0xb2) = 1;
    param1[0x30] = 6;
    *(undefined8 *)(param1 + 0x2e) = *(undefined8 *)(param1 + 0x8e4);
    return;
  }
  if (*(double *)(param1 + 0x5a) == 13.0) {
    uVar7 = 0x402e0000;
    iVar6 = unnamed_function_7636(param1,0x3ed,15.0);
    if (iVar6 != 0) goto code_r0x807c67ea;
    dVar8 = *(double *)(param1 + 100);
  }
  dVar9 = *(double *)(param1 + 0x5a);
  if ((25.0 < dVar8) && (dVar9 == 14.0)) {
code_r0x807c67ea:
    puVar5 = (undefined4 *)unnamed_function_547(&pauStack_a0,0x165fad);
    (**(code **)((ulonglong)*(uint *)(*(int *)*param1 + 0xdc) * 4))
              (CONCAT44(in_register_20000004,auStack_c),CONCAT44(uVar3,(int *)*param1),
               CONCAT44(uVar7,2),CONCAT44(uVar4,0x3a));
    unnamed_function_7649(param1,puVar5,auStack_c,5.0);
    if (cStack_1 < '\0') {
      unnamed_function_14769(auStack_c[0]);
    }
    if (*(char *)((int)puVar5 + 0xb) < '\0') {
      unnamed_function_14769(*puVar5);
    }
    unnamed_function_7684(param1,0xe);
    *(undefined1 *)((int)param1 + 0xb2) = 1;
    param1[0x30] = 6;
    *(undefined8 *)(param1 + 0x2e) = *(undefined8 *)(param1 + 0x8e4);
    return;
  }
  if (dVar9 == 14.0) {
    iVar6 = unnamed_function_7677(0x3ed);
    if (iVar6 != 0) {
      *(undefined1 *)(param1 + 3) = 1;
      *(undefined1 *)(param1 + 5) = 1;
      unnamed_function_7684(param1,0x10);
      puVar5 = (undefined4 *)unnamed_function_547(&pauStack_a0,0x1667f3);
      puStack_38 = (undefined4 *)export::_Znwm(0x18);
      puStack_38[4] = param1;
      puStack_38[1] = 0x2347;
      *puStack_38 = 0x2348;
      *(undefined8 *)(puStack_38 + 2) = 0;
      *(undefined1 *)(puStack_38 + 5) = 0;
      unnamed_function_7720(auStack_34,param1 + 0xb,puVar5,&puStack_38);
      unnamed_function_523(auStack_34);
      if (puStack_38 != (undefined4 *)0x0) {
        (**(code **)((ulonglong)(uint)puStack_38[1] * 4))(CONCAT44(in_register_20000004,puStack_38))
        ;
      }
      if (-1 < *(char *)((int)puVar5 + 0xb)) {
        return;
      }
      unnamed_function_14769(*puVar5);
      return;
    }
    dVar9 = *(double *)(param1 + 0x5a);
  }
  if (dVar9 == 16.0) {
    iVar6 = unnamed_function_7676(param1,0xc);
    if (iVar6 != 0) {
      puVar5 = (undefined4 *)unnamed_function_547(&pauStack_a0,0x1667f3);
      unnamed_function_7721(param1 + 0xb,puVar5);
      if (*(char *)((int)puVar5 + 0xb) < '\0') {
        unnamed_function_14769(*puVar5);
      }
      *(undefined1 *)(param1 + 3) = 1;
      *(undefined1 *)(param1 + 5) = 1;
      puVar5 = (undefined4 *)unnamed_function_547(&pauStack_a0,0x165ddc);
      (**(code **)((ulonglong)*(uint *)(*(int *)*param1 + 0xdc) * 4))
                (CONCAT44(in_register_20000004,auStack_c),CONCAT44(uVar3,(int *)*param1),
                 CONCAT44(uVar7,2),CONCAT44(uVar4,0x3b));
      unnamed_function_7649(param1,puVar5,auStack_c,10.0);
      if (cStack_1 < '\0') {
        unnamed_function_14769(auStack_c[0]);
      }
      if (*(char *)((int)puVar5 + 0xb) < '\0') {
        unnamed_function_14769(*puVar5);
      }
      unnamed_function_7684(param1,0x11);
      dVar8 = *(double *)(param1 + 0x10);
      dVar9 = *(double *)(param1 + 0x12);
      puVar5 = (undefined4 *)unnamed_function_547(&pauStack_a0,0x13961d);
      unnamed_function_7682
                (FLOOR((dVar8 + -1036.0) * 0.5) + 300.0 + 120.0 + -35.0 + 15.0,
                 FLOOR((dVar9 + -654.0) * 0.5) + 570.0 + -80.0,puVar5,4);
      if (-1 < *(char *)((int)puVar5 + 0xb)) {
        return;
      }
      unnamed_function_14769(*puVar5);
      return;
    }
    dVar9 = *(double *)(param1 + 0x5a);
  }
  if (dVar9 == 17.0) {
    uVar7 = 0x3ff00000;
    iVar6 = unnamed_function_7639(param1,0x17,1.0);
    if (iVar6 != 0) goto code_r0x807c6b1d;
    dVar9 = *(double *)(param1 + 0x5a);
  }
  if (dVar9 != 18.0) {
    return;
  }
  if (*(double *)(param1 + 100) <= 25.0) {
    iVar6 = unnamed_function_7677(0x3ed);
    if (iVar6 != 0) {
      return;
    }
    unnamed_function_7684(param1,0x13);
    unnamed_function_7653(auStack_40,param1,624.0,772.0,-82.0,0xa70,0x3ef);
    unnamed_function_523(auStack_40);
    unnamed_function_7658(param1,275.0,0x3ef);
    unnamed_function_7653(auStack_48,param1,596.0,784.0,-82.0,0x947,0x3f0);
    unnamed_function_523(auStack_48);
    uVar2 = CONCAT44(in_register_20000004,(int *)*param1);
    iVar6 = (**(code **)((ulonglong)*(uint *)(*(int *)*param1 + 0xc) * 4))(uVar2);
    uStack_70 = 2;
    uStack_68 = 0x406b800000000000;
    uStack_60 = 0;
    auStack_58 = ZEXT816(0);
    uStack_100 = 0x406b800000000000;
    uStack_f8 = 0;
    auStack_f0 = ZEXT816(0);
    uStack_108 = CONCAT71(uStack_6f,2);
    uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    unnamed_function_5480(iVar6 + 0x508,&uStack_108);
    uVar7 = unnamed_function_3716(&pauStack_a0,0x137ab3);
    uStack_74 = 1;
    uStack_110 = CONCAT44(1,uVar7);
    uStack_78 = uVar7;
    unnamed_function_5491(iVar6,&uStack_110);
    unnamed_function_517(uVar7);
    uStack_c8 = 2;
    uStack_c0 = 0x3ff0000000000000;
    uStack_b8 = 0;
    auStack_b0 = ZEXT816(0);
    uStack_130 = 0x3ff0000000000000;
    uStack_128 = 0;
    auStack_120 = ZEXT816(0);
    uStack_138 = CONCAT71(uStack_c7,2);
    unnamed_function_5480(iVar6 + 0x568,&uStack_138);
    uVar7 = unnamed_function_3716(&pauStack_a0,0x1414d5);
    uStack_cc = 1;
    uStack_140 = CONCAT44(1,uVar7);
    uStack_d0 = uVar7;
    unnamed_function_5491(iVar6,&uStack_140);
    unnamed_function_517(uVar7);
    uVar2 = CONCAT44(uVar3,(int *)*param1);
    iVar6 = (**(code **)((ulonglong)*(uint *)(*(int *)*param1 + 8) * 4))(uVar2);
    uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    unnamed_function_7955(param1[0xe],0x8ca);
    if (iVar6 != 0) {
      uStack_1a4 = 2;
      uStack_144 = 0xf;
      uStack_148 = 0x147edc;
      puStack_1a8 = auStack_208;
      uStack_210 = CONCAT44(2,puStack_1a8);
      uStack_1f0 = 0;
      uStack_1f8 = 0x40a1940000000000;
      uStack_200 = 2;
      auStack_208[0] = 0x13aeb6;
      _auStack_1e8 = ZEXT816(0);
      uStack_1d0 = 2;
      uStack_1d8 = 0x143718;
      auStack_1c8 = ZEXT816(0);
      _auStack_1b8 = ZEXT816(0);
      unnamed_function_5756(auStack_1a0,&uStack_210);
      uStack_174 = 1;
      uStack_218 = CONCAT44(1,auStack_1a0);
      puStack_178 = auStack_1a0;
      unnamed_function_5755(&uStack_170,&uStack_218);
      uStack_220 = CONCAT44(uStack_144,uStack_148);
      uStack_248 = uStack_170;
      auStack_240 = auStack_168;
      auStack_230 = auStack_158;
      unnamed_function_5354(iVar6,&uStack_220,&uStack_248);
      if ((piStack_17c != (int *)0x0) &&
         (iVar6 = piStack_17c[1], piStack_17c[1] = iVar6 + -1, iVar6 == 0)) {
        uVar2 = CONCAT44(uVar3,piStack_17c);
        (**(code **)((ulonglong)*(uint *)(*piStack_17c + 8) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar6 = piStack_17c[2];
        if ((iVar6 == 0) || (piStack_17c[2] = iVar6 + -1, iVar6 == 0)) {
          uVar2 = CONCAT44(uVar3,piStack_17c);
          (**(code **)((ulonglong)*(uint *)(*piStack_17c + 0x10) * 4))(uVar2);
          uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      if ((piStack_184 != (int *)0x0) &&
         (iVar6 = piStack_184[1], piStack_184[1] = iVar6 + -1, iVar6 == 0)) {
        uVar2 = CONCAT44(uVar3,piStack_184);
        (**(code **)((ulonglong)*(uint *)(*piStack_184 + 8) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar6 = piStack_184[2];
        if ((iVar6 == 0) || (piStack_184[2] = iVar6 + -1, iVar6 == 0)) {
          uVar2 = CONCAT44(uVar3,piStack_184);
          (**(code **)((ulonglong)*(uint *)(*piStack_184 + 0x10) * 4))(uVar2);
          uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      if ((piStack_18c != (int *)0x0) &&
         (iVar6 = piStack_18c[1], piStack_18c[1] = iVar6 + -1, iVar6 == 0)) {
        uVar2 = CONCAT44(uVar3,piStack_18c);
        (**(code **)((ulonglong)*(uint *)(*piStack_18c + 8) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar6 = piStack_18c[2];
        if ((iVar6 == 0) || (piStack_18c[2] = iVar6 + -1, iVar6 == 0)) {
          uVar2 = CONCAT44(uVar3,piStack_18c);
          (**(code **)((ulonglong)*(uint *)(*piStack_18c + 0x10) * 4))(uVar2);
          uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      piVar1 = piStack_1ac;
      if ((piStack_1ac != (int *)0x0) &&
         (iVar6 = piStack_1ac[1], piStack_1ac[1] = iVar6 + -1, iVar6 == 0)) {
        uVar2 = CONCAT44(uVar3,piStack_1ac);
        (**(code **)((ulonglong)*(uint *)(*piStack_1ac + 8) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar6 = piVar1[2];
        if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
          uVar2 = CONCAT44(uVar3,piVar1);
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
          uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      uVar7 = auStack_1b8._4_4_;
      if (((int *)auStack_1b8._4_4_ != (int *)0x0) &&
         (iVar6 = *(int *)(auStack_1b8._4_4_ + 4), *(int *)(auStack_1b8._4_4_ + 4) = iVar6 + -1,
         iVar6 == 0)) {
        uVar2 = CONCAT44(uVar3,auStack_1b8._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1b8._4_4_ + 8) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar6 = *(int *)(uVar7 + 8);
        if ((iVar6 == 0) || (*(int *)(uVar7 + 8) = iVar6 + -1, iVar6 == 0)) {
          uVar2 = CONCAT44(uVar3,uVar7);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar2);
          uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      uVar7 = auStack_1c8._12_4_;
      if (((int *)auStack_1c8._12_4_ != (int *)0x0) &&
         (iVar6 = *(int *)(auStack_1c8._12_4_ + 4), *(int *)(auStack_1c8._12_4_ + 4) = iVar6 + -1,
         iVar6 == 0)) {
        uVar2 = CONCAT44(uVar3,auStack_1c8._12_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1c8._12_4_ + 8) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar6 = *(int *)(uVar7 + 8);
        if ((iVar6 == 0) || (*(int *)(uVar7 + 8) = iVar6 + -1, iVar6 == 0)) {
          uVar2 = CONCAT44(uVar3,uVar7);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar2);
          uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      piVar1 = piStack_1dc;
      if ((piStack_1dc != (int *)0x0) &&
         (iVar6 = piStack_1dc[1], piStack_1dc[1] = iVar6 + -1, iVar6 == 0)) {
        uVar2 = CONCAT44(uVar3,piStack_1dc);
        (**(code **)((ulonglong)*(uint *)(*piStack_1dc + 8) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar6 = piVar1[2];
        if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
          uVar2 = CONCAT44(uVar3,piVar1);
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
          uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      uVar7 = auStack_1e8._4_4_;
      if (((int *)auStack_1e8._4_4_ != (int *)0x0) &&
         (iVar6 = *(int *)(auStack_1e8._4_4_ + 4), *(int *)(auStack_1e8._4_4_ + 4) = iVar6 + -1,
         iVar6 == 0)) {
        uVar2 = CONCAT44(uVar3,auStack_1e8._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1e8._4_4_ + 8) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar6 = *(int *)(uVar7 + 8);
        if ((iVar6 == 0) || (*(int *)(uVar7 + 8) = iVar6 + -1, iVar6 == 0)) {
          uVar2 = CONCAT44(uVar3,uVar7);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar2);
          uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      piVar1 = uStack_1f0._4_4_;
      if ((uStack_1f0._4_4_ != (int *)0x0) &&
         (iVar6 = uStack_1f0._4_4_[1], uStack_1f0._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
        uVar2 = CONCAT44(uVar3,uStack_1f0._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_1f0._4_4_ + 8) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar6 = piVar1[2];
        if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
          uVar2 = CONCAT44(uVar3,piVar1);
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
          uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
    }
    *(undefined8 *)(param1 + 0x890) = 0x3ff0000000000000;
    unnamed_function_7684(param1,0);
    unnamed_function_7685(param1,4);
    puVar5 = (undefined4 *)unnamed_function_547(&pauStack_a0,0x166c33);
    puStack_dc = (undefined4 *)export::_Znwm(0x18);
    puStack_dc[4] = param1;
    puStack_dc[1] = 0x2349;
    *puStack_dc = 0x234a;
    *(undefined8 *)(puStack_dc + 2) = 0;
    *(undefined1 *)(puStack_dc + 5) = 0;
    unnamed_function_7720(auStack_d8,param1 + 0xb,puVar5,&puStack_dc);
    unnamed_function_523(auStack_d8);
    if (puStack_dc != (undefined4 *)0x0) {
      (**(code **)((ulonglong)(uint)puStack_dc[1] * 4))(CONCAT44(uVar3,puStack_dc));
    }
    if (-1 < *(char *)((int)puVar5 + 0xb)) {
      return;
    }
    unnamed_function_14769(*puVar5);
    return;
  }
code_r0x807c6b1d:
  *(undefined1 *)(param1 + 3) = 0;
  *(undefined1 *)(param1 + 5) = 0;
  puVar5 = (undefined4 *)unnamed_function_547(&pauStack_a0,0x166ff2);
  (**(code **)((ulonglong)*(uint *)(*(int *)*param1 + 0xdc) * 4))
            (CONCAT44(in_register_20000004,auStack_c),CONCAT44(uVar3,(int *)*param1),
             CONCAT44(uVar7,2),CONCAT44(uVar4,0x3c));
  unnamed_function_7649(param1,puVar5,auStack_c,5.0);
  if (cStack_1 < '\0') {
    unnamed_function_14769(auStack_c[0]);
  }
  if (*(char *)((int)puVar5 + 0xb) < '\0') {
    unnamed_function_14769(*puVar5);
  }
  unnamed_function_7684(param1,0x12);
  dVar8 = *(double *)(param1 + 0x10);
  dVar9 = *(double *)(param1 + 0x12);
  puVar5 = (undefined4 *)unnamed_function_547(&pauStack_a0,0x133344);
  unnamed_function_7682
            (FLOOR(dVar8 * 3.0 * 0.25) + 166.0 + -20.0,FLOOR(dVar9 * 0.5) + -67.0 + 91.0 + -50.0,
             puVar5,1);
  if (*(char *)((int)puVar5 + 0xb) < '\0') {
    unnamed_function_14769(*puVar5);
  }
  puVar5 = (undefined4 *)unnamed_function_547(&pauStack_a0,0x168b5f);
  unnamed_function_7651(0.0,puVar5);
  if (*(char *)((int)puVar5 + 0xb) < '\0') {
    unnamed_function_14769(*puVar5);
  }
  *(undefined1 *)((int)param1 + 0xb2) = 1;
  param1[0x30] = 6;
  *(undefined8 *)(param1 + 0x2e) = *(undefined8 *)(param1 + 0x8e4);
  return;
}



/* F7697   WASM index 7697  Address 0x807c73a5 */

void unnamed_function_7697(undefined4 *param1)

{
  undefined1 auVar1 [16];
  undefined4 in_register_20000004;
  undefined8 uVar2;
  undefined8 in_i1q;
  undefined8 in_i2q;
  undefined8 in_i3q;
  undefined4 uVar3;
  int *piVar4;
  undefined8 *puVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 uVar9;
  double dVar10;
  int iVar11;
  double dVar12;
  undefined8 uStack_358;
  undefined1 auStack_350 [16];
  undefined1 auStack_340 [16];
  undefined8 uStack_330;
  undefined8 uStack_328;
  undefined8 uStack_320;
  undefined4 auStack_318 [2];
  undefined1 uStack_310;
  undefined8 uStack_308;
  undefined8 uStack_300;
  undefined1 auStack_2f8 [12];
  int *piStack_2ec;
  undefined4 *puStack_2e8;
  undefined4 uStack_2e4;
  undefined1 auStack_2e0 [20];
  int *piStack_2cc;
  int *piStack_2c4;
  int *piStack_2bc;
  undefined1 *puStack_2b8;
  undefined4 uStack_2b4;
  undefined8 uStack_2b0;
  undefined1 auStack_2a8 [16];
  undefined1 auStack_298 [16];
  undefined4 uStack_288;
  undefined4 uStack_284;
  undefined8 uStack_278;
  undefined8 uStack_270;
  undefined8 uStack_268;
  undefined1 auStack_260 [16];
  undefined1 auStack_250 [16];
  undefined8 uStack_240;
  undefined8 uStack_238;
  undefined8 uStack_230;
  undefined8 uStack_228;
  undefined1 auStack_220 [16];
  undefined8 uStack_210;
  undefined8 uStack_208;
  undefined8 uStack_200;
  undefined1 auStack_1f8 [16];
  undefined1 auStack_1e8 [16];
  undefined8 uStack_1d8;
  undefined8 uStack_1d0;
  undefined1 auStack_1c8 [16];
  undefined1 auStack_1b8 [16];
  undefined8 uStack_1a8;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined1 uStack_198;
  undefined7 uStack_197;
  undefined1 auStack_190 [16];
  undefined1 auStack_180 [16];
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 *puStack_164;
  undefined1 auStack_160 [8];
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined1 uStack_150;
  undefined7 uStack_14f;
  undefined1 auStack_148 [16];
  undefined1 auStack_138 [16];
  undefined4 *puStack_124;
  undefined1 auStack_120 [8];
  undefined4 *puStack_118;
  undefined1 auStack_114 [8];
  undefined4 *puStack_10c;
  undefined1 auStack_108 [8];
  undefined1 auStack_100 [8];
  undefined1 auStack_f8 [8];
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined1 uStack_e8;
  undefined7 uStack_e7;
  undefined1 auStack_e0 [16];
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
  undefined1 auStack_88 [8];
  undefined4 *puStack_80;
  undefined1 auStack_7c [8];
  undefined1 auStack_74 [8];
  undefined1 auStack_6c [8];
  undefined1 auStack_64 [8];
  undefined1 auStack_5c [12];
  undefined4 *puStack_50;
  undefined1 auStack_4c [4];
  int *piStack_48;
  undefined1 auStack_44 [4];
  int *piStack_40;
  undefined4 auStack_3c [2];
  char cStack_31;
  undefined1 (**ppauStack_30) [16];
  undefined4 uStack_2c;
  undefined1 (*pauStack_28) [16];
  undefined4 uStack_24;
  undefined1 uStack_20;
  undefined1 uStack_1f;
  undefined1 uStack_1e;
  char cStack_1d;
  undefined4 uStack_1c;
  int *piStack_18;
  int *piStack_14;
  undefined1 auStack_10 [12];
  int *piStack_4;
  
  uVar3 = (undefined4)((ulonglong)in_i3q >> 0x20);
  uVar6 = (undefined4)((ulonglong)in_i2q >> 0x20);
  uVar9 = (undefined4)((ulonglong)in_i1q >> 0x20);
  dVar10 = *(double *)(param1 + 0x5a);
  if (dVar10 == 0.0) {
    uVar6 = 0x40240000;
    iVar8 = unnamed_function_7636(param1,0x3ef,10.0);
    if (iVar8 != 0) {
      uVar2 = CONCAT44(in_register_20000004,(int *)*param1);
      iVar8 = (**(code **)((ulonglong)*(uint *)(*(int *)*param1 + 0xc) * 4))(uVar2);
      *(undefined1 *)(iVar8 + 0x508) = 1;
      _auStack_10 = ZEXT816(0);
      uStack_20 = 0;
      uStack_1f = 0;
      uStack_1e = 0;
      cStack_1d = 0;
      uStack_1c = 0;
      piStack_18 = (int *)0x0;
      piStack_14 = (int *)0x0;
      pauStack_28 = (undefined1 (*) [16])CONCAT31(pauStack_28._1_3_,2);
      uVar9 = (undefined4)((ulonglong)uVar2 >> 0x20);
      unnamed_function_240(iVar8 + 0x510,&pauStack_28);
      piVar4 = piStack_4;
      if ((piStack_4 != (int *)0x0) &&
         (iVar11 = piStack_4[1], piStack_4[1] = iVar11 + -1, iVar11 == 0)) {
        uVar2 = CONCAT44(uVar9,piStack_4);
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar2);
        uVar9 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar11 = piVar4[2];
        if ((iVar11 == 0) || (piVar4[2] = iVar11 + -1, iVar11 == 0)) {
          uVar2 = CONCAT44(uVar9,piVar4);
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(uVar2);
          uVar9 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      uVar6 = auStack_10._4_4_;
      if (((int *)auStack_10._4_4_ != (int *)0x0) &&
         (iVar11 = *(int *)(auStack_10._4_4_ + 4), *(int *)(auStack_10._4_4_ + 4) = iVar11 + -1,
         iVar11 == 0)) {
        uVar2 = CONCAT44(uVar9,auStack_10._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_10._4_4_ + 8) * 4))(uVar2);
        uVar9 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar11 = *(int *)(uVar6 + 8);
        if ((iVar11 == 0) || (*(int *)(uVar6 + 8) = iVar11 + -1, iVar11 == 0)) {
          uVar2 = CONCAT44(uVar9,uVar6);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar2);
          uVar9 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      piVar4 = piStack_14;
      if ((piStack_14 != (int *)0x0) &&
         (iVar11 = piStack_14[1], piStack_14[1] = iVar11 + -1, iVar11 == 0)) {
        uVar2 = CONCAT44(uVar9,piStack_14);
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar2);
        uVar9 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar11 = piVar4[2];
        if ((iVar11 == 0) || (piVar4[2] = iVar11 + -1, iVar11 == 0)) {
          uVar2 = CONCAT44(uVar9,piVar4);
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(uVar2);
          uVar9 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      uStack_20 = 0;
      uStack_1f = 0;
      uStack_1e = 0;
      cStack_1d = 0;
      uStack_1c = 0;
      pauStack_28 = (undefined1 (*) [16])CONCAT31(pauStack_28._1_3_,3);
      piVar4 = (int *)export::_Znwm(0x18);
      *piVar4 = 0x174328;
      piVar4[1] = 0;
      piVar4[2] = 0;
      puVar5 = (undefined8 *)export::_Znwm(0x10);
      piVar4[4] = 0xc;
      piVar4[5] = -0x7ffffff0;
      piVar4[3] = (int)puVar5;
      *(undefined1 *)((int)puVar5 + 0xc) = 0;
      *(undefined4 *)(puVar5 + 1) = uRam00137abb;
      *puVar5 = uRam00137ab3;
      uStack_2c = 1;
      piStack_18 = piVar4 + 3;
      _auStack_10 = ZEXT816(0);
      ppauStack_30 = &pauStack_28;
      uStack_278 = CONCAT44(1,ppauStack_30);
      piStack_14 = piVar4;
      unnamed_function_5491(iVar8,&uStack_278);
      piVar4 = piStack_4;
      if ((piStack_4 != (int *)0x0) && (iVar8 = piStack_4[1], piStack_4[1] = iVar8 + -1, iVar8 == 0)
         ) {
        uVar2 = CONCAT44(uVar9,piStack_4);
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar2);
        uVar9 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar8 = piVar4[2];
        if ((iVar8 == 0) || (piVar4[2] = iVar8 + -1, iVar8 == 0)) {
          uVar2 = CONCAT44(uVar9,piVar4);
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(uVar2);
          uVar9 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      uVar6 = auStack_10._4_4_;
      if (((int *)auStack_10._4_4_ != (int *)0x0) &&
         (iVar8 = *(int *)(auStack_10._4_4_ + 4), *(int *)(auStack_10._4_4_ + 4) = iVar8 + -1,
         iVar8 == 0)) {
        uVar2 = CONCAT44(uVar9,auStack_10._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_10._4_4_ + 8) * 4))(uVar2);
        uVar9 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar8 = *(int *)(uVar6 + 8);
        if ((iVar8 == 0) || (*(int *)(uVar6 + 8) = iVar8 + -1, iVar8 == 0)) {
          uVar2 = CONCAT44(uVar9,uVar6);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar2);
          uVar9 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      piVar4 = piStack_14;
      if ((piStack_14 != (int *)0x0) &&
         (iVar8 = piStack_14[1], piStack_14[1] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(CONCAT44(uVar9,piStack_14));
        iVar8 = piVar4[2];
        if ((iVar8 == 0) || (piVar4[2] = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
        }
      }
      uStack_1e = 0;
      cStack_1d = '\n';
      pauStack_28 = (undefined1 (*) [16])uRam00166c33;
      uStack_24 = (undefined4)((ulonglong)uRam00166c33 >> 0x20);
      uStack_20 = (undefined1)uRam00166c3b;
      uStack_1f = (undefined1)((ushort)uRam00166c3b >> 8);
      unnamed_function_7721(param1 + 0xb,&pauStack_28);
      if (cStack_1d < '\0') {
        unnamed_function_14769(pauStack_28);
      }
      unnamed_function_7684(param1,1);
      pauStack_28 = (undefined1 (*) [16])export::_Znwm(0x20);
      pauStack_28[1][2] = 0;
      *pauStack_28 = auRam001689e2;
      *(undefined2 *)pauStack_28[1] = uRam001689f2;
      uStack_24 = 0x12;
      uStack_20 = 0x20;
      uStack_1f = 0;
      uStack_1e = 0;
      cStack_1d = -0x80;
      unnamed_function_7650(param1,&pauStack_28);
      if (cStack_1d < '\0') {
        unnamed_function_14769(pauStack_28);
      }
      cStack_1d = '\t';
      uStack_1f = 0;
      pauStack_28 = (undefined1 (*) [16])uRam00132c3e;
      uStack_24 = (undefined4)((ulonglong)uRam00132c3e >> 0x20);
      uStack_20 = uRam00132c46;
      unnamed_function_7682(*(double *)(param1 + 0x10) + -180.0 + -79.0,200.0,&pauStack_28,2);
      if (-1 < cStack_1d) {
        return;
      }
      unnamed_function_14769(pauStack_28);
      return;
    }
    dVar10 = *(double *)(param1 + 0x5a);
  }
  if (dVar10 == 1.0) {
    iVar8 = unnamed_function_7677(0x3ef);
    if (iVar8 != 0) {
      *(undefined1 *)(param1 + 3) = 1;
      *(undefined1 *)(param1 + 5) = 1;
      pauStack_28 = (undefined1 (*) [16])export::_Znwm(0x20);
      pauStack_28[1][0] = 0;
      *pauStack_28 = auRam00166276;
      uStack_24 = 0x10;
      uStack_20 = 0x20;
      uStack_1f = 0;
      uStack_1e = 0;
      cStack_1d = -0x80;
      (**(code **)((ulonglong)*(uint *)(*(int *)*param1 + 0xdc) * 4))
                (CONCAT44(in_register_20000004,auStack_3c),CONCAT44(uVar9,(int *)*param1),
                 CONCAT44(uVar6,2),CONCAT44(uVar3,0x4b));
      unnamed_function_7649(param1,&pauStack_28,auStack_3c,5.0);
      if (cStack_31 < '\0') {
        unnamed_function_14769(auStack_3c[0]);
      }
      if (cStack_1d < '\0') {
        unnamed_function_14769(pauStack_28);
      }
      unnamed_function_7684(param1,2);
      pauStack_28 = (undefined1 (*) [16])export::_Znwm(0x30);
      pauStack_28[2][0xb] = 0;
      *(undefined8 *)*pauStack_28 = uRam00167636;
      *(undefined1 (*) [16])(*pauStack_28 + 8) = auRam0016763e;
      auVar1[0xf] = (undefined1)uRam0016765d;
      auVar1._0_15_ = auRam0016764e;
      *(undefined1 (*) [16])(pauStack_28[1] + 8) = auVar1;
      *(undefined4 *)(pauStack_28[2] + 7) = uRam0016765d;
      uStack_24 = 0x2b;
      uStack_20 = 0x30;
      uStack_1f = 0;
      uStack_1e = 0;
      cStack_1d = -0x80;
      unnamed_function_7651(0.0,&pauStack_28);
      if (cStack_1d < '\0') {
        unnamed_function_14769(pauStack_28);
      }
      cStack_1d = '\t';
      uStack_1f = 0;
      pauStack_28 = (undefined1 (*) [16])uRam00132c3e;
      uStack_24 = (undefined4)((ulonglong)uRam00132c3e >> 0x20);
      uStack_20 = uRam00132c46;
      unnamed_function_7682
                (FLOOR(*(double *)(param1 + 0x10) * 3.0 * 0.25) + -166.0 + -80.0,
                 FLOOR(*(double *)(param1 + 0x12) * 0.5) + -67.0 + 91.0 + -35.0 + -30.0,&pauStack_28
                 ,2);
      if (-1 < cStack_1d) {
        return;
      }
      unnamed_function_14769(pauStack_28);
      return;
    }
    dVar10 = *(double *)(param1 + 0x5a);
  }
  if (dVar10 == 2.0) {
    uVar6 = 0x3ff00000;
    iVar8 = unnamed_function_7639(param1,0x1c,1.0);
    if (iVar8 != 0) {
      *(undefined1 *)(param1 + 3) = 0;
      *(undefined1 *)(param1 + 5) = 0;
      pauStack_28 = (undefined1 (*) [16])export::_Znwm(0x10);
      (*pauStack_28)[0xc] = 0;
      *(undefined8 *)*pauStack_28 = uRam00166002;
      *(undefined4 *)(*pauStack_28 + 8) = uRam0016600a;
      uStack_24 = 0xc;
      uStack_20 = 0x10;
      uStack_1f = 0;
      uStack_1e = 0;
      cStack_1d = -0x80;
      (**(code **)((ulonglong)*(uint *)(*(int *)*param1 + 0xdc) * 4))
                (CONCAT44(in_register_20000004,auStack_3c),CONCAT44(uVar9,(int *)*param1),
                 CONCAT44(uVar6,2),CONCAT44(uVar3,0x4c));
      unnamed_function_7649(param1,&pauStack_28,auStack_3c,10.0);
      if (cStack_31 < '\0') {
        unnamed_function_14769(auStack_3c[0]);
      }
      if (cStack_1d < '\0') {
        unnamed_function_14769(pauStack_28);
      }
      unnamed_function_7684(param1,0x65);
      *(undefined2 *)(param1 + 0x31) = 1;
      *(double *)(param1 + 0x32) = *(double *)(param1 + 0x8e4) + 6.3;
      return;
    }
    dVar10 = *(double *)(param1 + 0x5a);
  }
  if (dVar10 == 101.0) {
code_r0x807c7ba8:
    pauStack_28 = (undefined1 (*) [16])export::_Znwm(0x20);
    pauStack_28[1][0] = 0;
    *pauStack_28 = auRam00166178;
    uStack_24 = 0x10;
    uStack_20 = 0x20;
    uStack_1f = 0;
    uStack_1e = 0;
    cStack_1d = -0x80;
    (**(code **)((ulonglong)*(uint *)(*(int *)*param1 + 0xdc) * 4))
              (CONCAT44(in_register_20000004,auStack_3c),CONCAT44(uVar9,(int *)*param1),
               CONCAT44(uVar6,2),CONCAT44(uVar3,0x4d));
    unnamed_function_7649(param1,&pauStack_28,auStack_3c,5.0);
    if (cStack_31 < '\0') {
      unnamed_function_14769(auStack_3c[0]);
    }
    if (cStack_1d < '\0') {
      unnamed_function_14769(pauStack_28);
    }
    unnamed_function_7684(param1,0x66);
    uStack_20 = 0;
    pauStack_28 = (undefined1 (*) [16])0x5f747574;
    uStack_24 = 0x7466654c;
    cStack_1d = '\b';
    unnamed_function_7682
              (FLOOR(*(double *)(param1 + 0x10) * 3.0 * 0.25) + 166.0 + -20.0,
               FLOOR(*(double *)(param1 + 0x12) * 0.5) + -67.0 + 91.0 + -50.0,&pauStack_28,1);
    if (cStack_1d < '\0') {
      unnamed_function_14769(pauStack_28);
    }
    pauStack_28 = (undefined1 (*) [16])export::_Znwm(0x20);
    pauStack_28[1][9] = 0;
    *(undefined8 *)*pauStack_28 = uRam00168b5f;
    *(undefined1 (*) [16])(*pauStack_28 + 8) = auRam00168b67;
    pauStack_28[1][8] = uRam00168b77;
    uStack_24 = 0x19;
    uStack_20 = 0x20;
    uStack_1f = 0;
    uStack_1e = 0;
    cStack_1d = -0x80;
    unnamed_function_7651(0.0,&pauStack_28);
    if (cStack_1d < '\0') {
      unnamed_function_14769(pauStack_28);
    }
    *(undefined1 *)((int)param1 + 0xb2) = 1;
    param1[0x30] = 6;
    *(undefined8 *)(param1 + 0x2e) = *(undefined8 *)(param1 + 0x8e4);
    return;
  }
  if (dVar10 == 102.0) {
    if (25.0 < *(double *)(param1 + 100)) goto code_r0x807c7ba8;
    iVar8 = unnamed_function_7677(0x3ef);
    if (iVar8 == 0) {
      unnamed_function_7684(param1,3);
      unnamed_function_7653(auStack_44,param1,596.0,784.0,-82.0,0xa86,0x3f1);
      if ((piStack_40 != (int *)0x0) &&
         (iVar8 = piStack_40[1], piStack_40[1] = iVar8 + -1, iVar8 == 0)) {
        uVar2 = CONCAT44(in_register_20000004,piStack_40);
        (**(code **)((ulonglong)*(uint *)(*piStack_40 + 8) * 4))(uVar2);
        in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar8 = piStack_40[2];
        if ((iVar8 == 0) || (piStack_40[2] = iVar8 + -1, iVar8 == 0)) {
          uVar2 = CONCAT44(in_register_20000004,piStack_40);
          (**(code **)((ulonglong)*(uint *)(*piStack_40 + 0x10) * 4))(uVar2);
          in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      unnamed_function_7658(param1,291.0,0x3f1);
      param1[0x2a] = 5;
      pauStack_28 = (undefined1 (*) [16])export::_Znwm(0x20);
      pauStack_28[1][1] = 0;
      *pauStack_28 = auRam0015540d;
      pauStack_28[1][0] = uRam0015541d;
      uStack_24 = 0x11;
      uStack_20 = 0x20;
      uStack_1f = 0;
      uStack_1e = 0;
      cStack_1d = -0x80;
      puStack_50 = (undefined4 *)export::_Znwm(0x20);
      puStack_50[6] = param1;
      puStack_50[1] = 0x234b;
      *puStack_50 = 0x234c;
      *(undefined8 *)(puStack_50 + 2) = 0;
      *(undefined1 *)(puStack_50 + 7) = 0;
      unnamed_function_7720(auStack_4c,param1 + 0xb,&pauStack_28,&puStack_50);
      if ((piStack_48 != (int *)0x0) &&
         (iVar8 = piStack_48[1], piStack_48[1] = iVar8 + -1, iVar8 == 0)) {
        uVar2 = CONCAT44(in_register_20000004,piStack_48);
        (**(code **)((ulonglong)*(uint *)(*piStack_48 + 8) * 4))(uVar2);
        in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar8 = piStack_48[2];
        if ((iVar8 == 0) || (piStack_48[2] = iVar8 + -1, iVar8 == 0)) {
          uVar2 = CONCAT44(in_register_20000004,piStack_48);
          (**(code **)((ulonglong)*(uint *)(*piStack_48 + 0x10) * 4))(uVar2);
          in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      if (puStack_50 != (undefined4 *)0x0) {
        (**(code **)((ulonglong)(uint)puStack_50[1] * 4))(CONCAT44(in_register_20000004,puStack_50))
        ;
      }
      if (-1 < cStack_1d) {
        return;
      }
      unnamed_function_14769(pauStack_28);
      return;
    }
    dVar10 = *(double *)(param1 + 0x5a);
  }
  if (dVar10 == 3.0) {
    pauStack_28 = (undefined1 (*) [16])export::_Znwm(0x20);
    pauStack_28[1][0] = 0;
    *pauStack_28 = auRam00166058;
    uStack_24 = 0x10;
    uStack_20 = 0x20;
    uStack_1f = 0;
    uStack_1e = 0;
    cStack_1d = -0x80;
    (**(code **)((ulonglong)*(uint *)(*(int *)*param1 + 0xdc) * 4))
              (CONCAT44(in_register_20000004,auStack_3c),CONCAT44(uVar9,(int *)*param1),
               CONCAT44(uVar6,2),CONCAT44(uVar3,0x4e));
    unnamed_function_7649(param1,&pauStack_28,auStack_3c,10.0);
    if (cStack_31 < '\0') {
      unnamed_function_14769(auStack_3c[0]);
    }
    if (cStack_1d < '\0') {
      unnamed_function_14769(pauStack_28);
    }
    unnamed_function_7684(param1,4);
    cStack_1d = '\t';
    uStack_1f = 0;
    pauStack_28 = (undefined1 (*) [16])uRam00132c3e;
    uStack_24 = (undefined4)((ulonglong)uRam00132c3e >> 0x20);
    uStack_20 = uRam00132c46;
    unnamed_function_7682(*(double *)(param1 + 0x10) + -180.0 + -79.0,200.0,&pauStack_28,2);
    if (-1 < cStack_1d) {
      return;
    }
    unnamed_function_14769(pauStack_28);
    return;
  }
  if (dVar10 == 4.0) {
    uVar6 = 0x40340000;
    iVar8 = unnamed_function_7636(param1,0x3f1,20.0);
    if (iVar8 != 0) goto code_r0x807c80ea;
    dVar10 = *(double *)(param1 + 0x5a);
  }
  if (dVar10 == 5.0) {
    if (25.0 < *(double *)(param1 + 100)) {
code_r0x807c80ea:
      puVar7 = (undefined4 *)unnamed_function_547(&pauStack_28,0x165f9c);
      (**(code **)((ulonglong)*(uint *)(*(int *)*param1 + 0xdc) * 4))
                (CONCAT44(in_register_20000004,auStack_3c),CONCAT44(uVar9,(int *)*param1),
                 CONCAT44(uVar6,2),CONCAT44(uVar3,0x4f));
      unnamed_function_7649(param1,puVar7,auStack_3c,5.0);
      if (cStack_31 < '\0') {
        unnamed_function_14769(auStack_3c[0]);
      }
      if (*(char *)((int)puVar7 + 0xb) < '\0') {
        unnamed_function_14769(*puVar7);
      }
      unnamed_function_7684(param1,5);
      puVar7 = (undefined4 *)unnamed_function_547(&pauStack_28,0x1696ce);
      unnamed_function_7650(param1,puVar7);
      if (*(char *)((int)puVar7 + 0xb) < '\0') {
        unnamed_function_14769(*puVar7);
      }
      unnamed_function_7637(auStack_5c,param1,0x3f1);
      unnamed_function_523(auStack_5c);
      *(undefined1 *)((int)param1 + 0xb2) = 1;
      param1[0x30] = 6;
      *(undefined8 *)(param1 + 0x2e) = *(undefined8 *)(param1 + 0x8e4);
      return;
    }
code_r0x807c81d9:
    iVar8 = unnamed_function_7677(0x3f1);
    if (iVar8 != 0) goto code_r0x807c820c;
    dVar10 = *(double *)(param1 + 0x5a);
  }
  else if (dVar10 == 4.0) goto code_r0x807c81d9;
  if (dVar10 == 6.0) {
    if (25.0 < *(double *)(param1 + 100)) {
code_r0x807c820c:
      unnamed_function_7684(param1,6);
      unnamed_function_7648(param1);
      dVar10 = *(double *)(param1 + 0x10);
      dVar12 = *(double *)(param1 + 0x12);
      puVar7 = (undefined4 *)unnamed_function_547(&pauStack_28,0x132c3e);
      unnamed_function_7682
                (FLOOR(dVar10 * 3.0 * 0.25) + -121.0 + -80.0,
                 FLOOR(dVar12 * 0.5) + -57.0 + 50.0 + -30.0,puVar7,2);
      if (*(char *)((int)puVar7 + 0xb) < '\0') {
        unnamed_function_14769(*puVar7);
      }
      *(undefined1 *)((int)param1 + 0xb2) = 1;
      param1[0x30] = 6;
      *(undefined8 *)(param1 + 0x2e) = *(undefined8 *)(param1 + 0x8e4);
      puVar7 = (undefined4 *)unnamed_function_547(auStack_3c,0x1683ec);
      unnamed_function_549(&pauStack_28,puVar7,0x16e88f);
      unnamed_function_7651(0.0,&pauStack_28);
      if (cStack_1d < '\0') {
        unnamed_function_14769(pauStack_28);
      }
      if (-1 < *(char *)((int)puVar7 + 0xb)) {
        return;
      }
      unnamed_function_14769(*puVar7);
      return;
    }
    uVar6 = 0x3ff00000;
    iVar8 = unnamed_function_7639(param1,0x21,1.0);
    if (iVar8 != 0) {
      unnamed_function_7683();
    }
    dVar10 = *(double *)(param1 + 0x5a);
  }
  if (dVar10 == 6.0) {
    uVar6 = 0x3ff00000;
    iVar8 = unnamed_function_7639(param1,0x20,1.0);
    if (iVar8 != 0) {
      unnamed_function_7684(param1,8);
      unnamed_function_7653(auStack_64,param1,595.0,745.0,-92.0,0x948,0x3f2);
      unnamed_function_523(auStack_64);
      unnamed_function_7653(auStack_6c,param1,564.5,724.0,-91.0,0x949,0x3f3);
      unnamed_function_523(auStack_6c);
      unnamed_function_7653(auStack_74,param1,564.31,724.16,-91.0,0xa87,0x3f4);
      unnamed_function_523(auStack_74);
      unnamed_function_7663(param1,0x3ed);
      puVar7 = (undefined4 *)unnamed_function_547(&pauStack_28,0x166c25);
      puStack_80 = (undefined4 *)export::_Znwm(0x18);
      puStack_80[4] = param1;
      puStack_80[1] = 0x2351;
      *puStack_80 = 0x2352;
      *(undefined8 *)(puStack_80 + 2) = 0;
      *(undefined1 *)(puStack_80 + 5) = 0;
      unnamed_function_7720(auStack_7c,param1 + 0xb,puVar7,&puStack_80);
      unnamed_function_523(auStack_7c);
      if (puStack_80 != (undefined4 *)0x0) {
        (**(code **)((ulonglong)(uint)puStack_80[1] * 4))(CONCAT44(in_register_20000004,puStack_80))
        ;
      }
      if (-1 < *(char *)((int)puVar7 + 0xb)) {
        return;
      }
      unnamed_function_14769(*puVar7);
      return;
    }
    dVar10 = *(double *)(param1 + 0x5a);
  }
  if (dVar10 == 8.0) {
    uVar6 = 0x402e0000;
    iVar8 = unnamed_function_7636(param1,0x3f4,15.0);
    if (iVar8 != 0) goto code_r0x807c83c5;
    dVar10 = *(double *)(param1 + 0x5a);
  }
  if (dVar10 == 200.0) {
    if (25.0 < *(double *)(param1 + 100)) {
code_r0x807c83c5:
      puVar7 = (undefined4 *)unnamed_function_547(&pauStack_28,0x166c25);
      unnamed_function_7721(param1 + 0xb,puVar7);
      if (*(char *)((int)puVar7 + 0xb) < '\0') {
        unnamed_function_14769(*puVar7);
      }
      puVar7 = (undefined4 *)unnamed_function_547(&pauStack_28,0x166fe1);
      (**(code **)((ulonglong)*(uint *)(*(int *)*param1 + 0xdc) * 4))
                (CONCAT44(in_register_20000004,auStack_3c),CONCAT44(uVar9,(int *)*param1),
                 CONCAT44(uVar6,2),CONCAT44(uVar3,0x51));
      unnamed_function_7649(param1,puVar7,auStack_3c,10.0);
      if (cStack_31 < '\0') {
        unnamed_function_14769(auStack_3c[0]);
      }
      if (*(char *)((int)puVar7 + 0xb) < '\0') {
        unnamed_function_14769(*puVar7);
      }
      unnamed_function_7684(param1,200);
      puVar7 = (undefined4 *)unnamed_function_547(&pauStack_28,0x169030);
      unnamed_function_7650(param1,puVar7);
      if (*(char *)((int)puVar7 + 0xb) < '\0') {
        unnamed_function_14769(*puVar7);
      }
      unnamed_function_7637(auStack_88,param1,0x3f4);
      unnamed_function_523(auStack_88);
      *(undefined1 *)((int)param1 + 0xb2) = 1;
      param1[0x30] = 6;
      *(undefined8 *)(param1 + 0x2e) = *(undefined8 *)(param1 + 0x8e4);
      return;
    }
    iVar8 = unnamed_function_7677(0x3f4);
    if (iVar8 != 0) goto code_r0x807c8644;
    dVar10 = *(double *)(param1 + 0x5a);
  }
  if (dVar10 == 201.0) {
    if (25.0 < *(double *)(param1 + 100)) {
code_r0x807c8644:
      puVar7 = (undefined4 *)unnamed_function_547(&pauStack_28,0x166ca4);
      (**(code **)((ulonglong)*(uint *)(*(int *)*param1 + 0xdc) * 4))
                (CONCAT44(in_register_20000004,auStack_3c),CONCAT44(uVar9,(int *)*param1),
                 CONCAT44(uVar6,2),CONCAT44(uVar3,0x52));
      unnamed_function_7649(param1,puVar7,auStack_3c,5.0);
      if (cStack_31 < '\0') {
        unnamed_function_14769(auStack_3c[0]);
      }
      if (*(char *)((int)puVar7 + 0xb) < '\0') {
        unnamed_function_14769(*puVar7);
      }
      unnamed_function_7684(param1,0xc9);
      puVar7 = (undefined4 *)unnamed_function_547(&pauStack_28,0x1683ec);
      unnamed_function_7651(0.0,puVar7);
      if (*(char *)((int)puVar7 + 0xb) < '\0') {
        unnamed_function_14769(*puVar7);
      }
      dVar10 = *(double *)(param1 + 0x10);
      dVar12 = *(double *)(param1 + 0x12);
      puVar7 = (undefined4 *)unnamed_function_547(&pauStack_28,0x132c3e);
      unnamed_function_7682
                (FLOOR(dVar10 * 3.0 * 0.25) + -121.0 + -80.0,
                 FLOOR(dVar12 * 0.5) + -57.0 + 50.0 + -30.0,puVar7,2);
      if (*(char *)((int)puVar7 + 0xb) < '\0') {
        unnamed_function_14769(*puVar7);
      }
      *(undefined1 *)((int)param1 + 0xb2) = 1;
      param1[0x30] = 6;
      *(undefined8 *)(param1 + 0x2e) = *(undefined8 *)(param1 + 0x8e4);
      return;
    }
    uVar6 = 0x3ff00000;
    iVar8 = unnamed_function_7639(param1,0x21,1.0);
    if (iVar8 != 0) {
      unnamed_function_7683();
    }
    dVar10 = *(double *)(param1 + 0x5a);
  }
  if (dVar10 == 201.0) {
    uVar6 = 0x3ff00000;
    iVar8 = unnamed_function_7639(param1,0x20,1.0);
    if (iVar8 != 0) {
      puVar7 = (undefined4 *)unnamed_function_547(&pauStack_28,0x1389c4);
      unnamed_function_7687(param1,puVar7);
      if (*(char *)((int)puVar7 + 0xb) < '\0') {
        unnamed_function_14769(*puVar7);
      }
      uVar2 = CONCAT44(in_register_20000004,(int *)*param1);
      iVar8 = (**(code **)((ulonglong)*(uint *)(*(int *)*param1 + 8) * 4))(uVar2);
      uVar9 = (undefined4)((ulonglong)uVar2 >> 0x20);
      if ((iVar8 != 0) && (*(char *)(iVar8 + 0x60) == '\x05')) {
        uStack_8c = 6;
        uStack_90 = 0x145304;
        uStack_b8 = 1;
        uStack_a8 = 0;
        uStack_b0 = 0x3ff0000000000000;
        auStack_a0 = ZEXT816(0);
        uStack_230 = 0x3ff0000000000000;
        uStack_228 = 0;
        auStack_220 = ZEXT816(0);
        uStack_210 = 0x600145304;
        uStack_238 = CONCAT71(uStack_b7,1);
        unnamed_function_7016(iVar8 + 0x60,&uStack_210,&uStack_238);
        uStack_bc = 4;
        uStack_c0 = 0x147931;
        uStack_e8 = 2;
        auStack_e0 = ZEXT816(0);
        auStack_d0 = ZEXT816(0);
        auStack_260 = ZEXT816(0);
        auStack_250 = ZEXT816(0);
        uStack_240 = 0x400147931;
        uStack_268 = CONCAT71(uStack_e7,2);
        unnamed_function_7016(iVar8 + 0x60,&uStack_240,&uStack_268);
        uVar6 = unnamed_function_3716(&pauStack_28,0x1456bd);
        uStack_ec = 1;
        uStack_270 = CONCAT44(1,uVar6);
        uStack_f0 = uVar6;
        unnamed_function_5351(iVar8,&uStack_270);
        unnamed_function_517(uVar6);
      }
      unnamed_function_7684(param1,9);
      unnamed_function_7653(auStack_f8,param1,587.0,984.0,-133.0,0x94a,0xbb9);
      unnamed_function_523(auStack_f8);
      unnamed_function_7653(auStack_100,param1,587.0,984.0,-133.0,0xa71,3000);
      unnamed_function_523(auStack_100);
      unnamed_function_7658(param1,262.0,3000);
      puVar7 = (undefined4 *)unnamed_function_547(&pauStack_28,0x1667e5);
      puStack_10c = (undefined4 *)export::_Znwm(0x18);
      puStack_10c[4] = param1;
      puStack_10c[1] = 0x2353;
      *puStack_10c = 0x2354;
      *(undefined8 *)(puStack_10c + 2) = 0;
      *(undefined1 *)(puStack_10c + 5) = 0;
      unnamed_function_7720(auStack_108,param1 + 0xb,puVar7,&puStack_10c);
      unnamed_function_523(auStack_108);
      if (puStack_10c != (undefined4 *)0x0) {
        (**(code **)((ulonglong)(uint)puStack_10c[1] * 4))(CONCAT44(uVar9,puStack_10c));
      }
      if (*(char *)((int)puVar7 + 0xb) < '\0') {
        unnamed_function_14769(*puVar7);
      }
      piStack_18 = (int *)0x0;
      piStack_14 = (int *)0x408ec000;
      uStack_20 = 0;
      uStack_1f = 0;
      uStack_1e = 0;
      cStack_1d = 0;
      uStack_1c = 0xc060a000;
      pauStack_28 = (undefined1 (*) [16])0x0;
      uStack_24 = 0x40825800;
      unnamed_function_7680(&pauStack_28,1);
      return;
    }
    dVar10 = *(double *)(param1 + 0x5a);
  }
  if (dVar10 == 9.0) {
    iVar8 = unnamed_function_7677(3000);
    if (iVar8 != 0) {
      puVar7 = (undefined4 *)unnamed_function_547(&pauStack_28,0x1667e5);
      unnamed_function_7721(param1 + 0xb,puVar7);
      if (*(char *)((int)puVar7 + 0xb) < '\0') {
        unnamed_function_14769(*puVar7);
      }
      *(undefined1 *)(param1 + 3) = 1;
      *(undefined1 *)(param1 + 5) = 1;
      puVar7 = (undefined4 *)unnamed_function_547(&pauStack_28,0x1663ff);
      (**(code **)((ulonglong)*(uint *)(*(int *)*param1 + 0xdc) * 4))
                (CONCAT44(in_register_20000004,auStack_3c),CONCAT44(uVar9,(int *)*param1),
                 CONCAT44(uVar6,2),CONCAT44(uVar3,0x53));
      unnamed_function_7649(param1,puVar7,auStack_3c,3.0);
      if (cStack_31 < '\0') {
        unnamed_function_14769(auStack_3c[0]);
      }
      if (*(char *)((int)puVar7 + 0xb) < '\0') {
        unnamed_function_14769(*puVar7);
      }
      unnamed_function_7684(param1,0x6d);
      puVar7 = (undefined4 *)unnamed_function_547(&pauStack_28,0x167636);
      unnamed_function_7651(0.0,puVar7);
      if (*(char *)((int)puVar7 + 0xb) < '\0') {
        unnamed_function_14769(*puVar7);
      }
      dVar10 = *(double *)(param1 + 0x10);
      dVar12 = *(double *)(param1 + 0x12);
      puVar7 = (undefined4 *)unnamed_function_547(&pauStack_28,0x132c3e);
      unnamed_function_7682
                (FLOOR(dVar10 * 3.0 * 0.25) + -166.0 + -80.0,
                 FLOOR(dVar12 * 0.5) + -67.0 + 91.0 + -35.0 + -30.0,puVar7,2);
      if (-1 < *(char *)((int)puVar7 + 0xb)) {
        return;
      }
      unnamed_function_14769(*puVar7);
      return;
    }
    dVar10 = *(double *)(param1 + 0x5a);
  }
  if (dVar10 == 109.0) {
    iVar8 = unnamed_function_7639(param1,0x1c,1.0);
    if (iVar8 != 0) {
      *(undefined1 *)(param1 + 3) = 0;
      *(undefined1 *)(param1 + 5) = 0;
      unnamed_function_7640();
      unnamed_function_7684(param1,0xd2);
      puVar7 = (undefined4 *)unnamed_function_547(&pauStack_28,0x155325);
      puStack_118 = (undefined4 *)export::_Znwm(0x48);
      puStack_118[0x10] = param1;
      puStack_118[1] = 0x234d;
      *puStack_118 = 0x234e;
      *(undefined8 *)(puStack_118 + 2) = 0;
      *(undefined1 *)(puStack_118 + 0x11) = 0;
      unnamed_function_7720(auStack_114,param1 + 0xb,puVar7,&puStack_118);
      unnamed_function_523(auStack_114);
      if (puStack_118 != (undefined4 *)0x0) {
        (**(code **)((ulonglong)(uint)puStack_118[1] * 4))
                  (CONCAT44(in_register_20000004,puStack_118));
      }
      if (*(char *)((int)puVar7 + 0xb) < '\0') {
        unnamed_function_14769(*puVar7);
      }
      param1[0x2a] = 6;
      return;
    }
    dVar10 = *(double *)(param1 + 0x5a);
  }
  if (dVar10 == 210.0) {
    unnamed_function_7684(param1,10);
    dVar10 = *(double *)(param1 + 0x5a);
  }
  if (dVar10 == 10.0) {
    iVar8 = unnamed_function_7636(param1,4000,20.0);
    if (iVar8 != 0) {
      unnamed_function_7684(param1,0xb);
      *(undefined1 *)((int)param1 + 0xb2) = 1;
      param1[0x30] = 6;
      *(undefined8 *)(param1 + 0x2e) = *(undefined8 *)(param1 + 0x8e4);
      return;
    }
    dVar10 = *(double *)(param1 + 0x5a);
  }
  if (dVar10 == 11.0) {
    if (1.0 < *(double *)(param1 + 100)) {
      iVar8 = unnamed_function_7636(param1,4000,10.0);
      if (iVar8 != 0) {
        puVar7 = (undefined4 *)unnamed_function_547(&pauStack_28,0x14457b);
        unnamed_function_7661(param1,puVar7,4000,0);
        if (*(char *)((int)puVar7 + 0xb) < '\0') {
          unnamed_function_14769(*puVar7);
        }
        unnamed_function_7662(param1,4000);
      }
      *(undefined1 *)((int)param1 + 0xb2) = 1;
      param1[0x30] = 6;
      *(undefined8 *)(param1 + 0x2e) = *(undefined8 *)(param1 + 0x8e4);
      dVar10 = *(double *)(param1 + 0x5a);
      goto code_r0x807c8dc9;
    }
  }
  else {
code_r0x807c8dc9:
    if (dVar10 < 10.0) goto code_r0x807c8df4;
  }
  iVar8 = unnamed_function_7639(param1,5,1.0);
  if (iVar8 != 0) {
    uVar2 = CONCAT44(in_register_20000004,(int *)*param1);
    iVar8 = (**(code **)((ulonglong)*(uint *)(*(int *)*param1 + 8) * 4))(uVar2);
    uVar9 = (undefined4)((ulonglong)uVar2 >> 0x20);
    unnamed_function_7958(param1[0xe],0x8ce);
    if (iVar8 != 0) {
      uStack_2e4 = 1;
      uStack_284 = 0xd;
      uStack_288 = 0x147f4e;
      puStack_2e8 = auStack_318;
      uStack_320 = CONCAT44(1,puStack_2e8);
      uStack_300 = 0;
      uStack_308 = 0x40a19c0000000000;
      uStack_310 = 2;
      auStack_318[0] = 0x13aeb6;
      _auStack_2f8 = ZEXT816(0);
      unnamed_function_5756(auStack_2e0,&uStack_320);
      uStack_2b4 = 1;
      uStack_328 = CONCAT44(1,auStack_2e0);
      puStack_2b8 = auStack_2e0;
      unnamed_function_5755(&uStack_2b0,&uStack_328);
      uStack_330 = CONCAT44(uStack_284,uStack_288);
      uStack_358 = uStack_2b0;
      auStack_350 = auStack_2a8;
      auStack_340 = auStack_298;
      unnamed_function_5354(iVar8,&uStack_330,&uStack_358);
      if ((piStack_2bc != (int *)0x0) &&
         (iVar8 = piStack_2bc[1], piStack_2bc[1] = iVar8 + -1, iVar8 == 0)) {
        uVar2 = CONCAT44(uVar9,piStack_2bc);
        (**(code **)((ulonglong)*(uint *)(*piStack_2bc + 8) * 4))(uVar2);
        uVar9 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar8 = piStack_2bc[2];
        if ((iVar8 == 0) || (piStack_2bc[2] = iVar8 + -1, iVar8 == 0)) {
          uVar2 = CONCAT44(uVar9,piStack_2bc);
          (**(code **)((ulonglong)*(uint *)(*piStack_2bc + 0x10) * 4))(uVar2);
          uVar9 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      if ((piStack_2c4 != (int *)0x0) &&
         (iVar8 = piStack_2c4[1], piStack_2c4[1] = iVar8 + -1, iVar8 == 0)) {
        uVar2 = CONCAT44(uVar9,piStack_2c4);
        (**(code **)((ulonglong)*(uint *)(*piStack_2c4 + 8) * 4))(uVar2);
        uVar9 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar8 = piStack_2c4[2];
        if ((iVar8 == 0) || (piStack_2c4[2] = iVar8 + -1, iVar8 == 0)) {
          uVar2 = CONCAT44(uVar9,piStack_2c4);
          (**(code **)((ulonglong)*(uint *)(*piStack_2c4 + 0x10) * 4))(uVar2);
          uVar9 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      if ((piStack_2cc != (int *)0x0) &&
         (iVar8 = piStack_2cc[1], piStack_2cc[1] = iVar8 + -1, iVar8 == 0)) {
        uVar2 = CONCAT44(uVar9,piStack_2cc);
        (**(code **)((ulonglong)*(uint *)(*piStack_2cc + 8) * 4))(uVar2);
        uVar9 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar8 = piStack_2cc[2];
        if ((iVar8 == 0) || (piStack_2cc[2] = iVar8 + -1, iVar8 == 0)) {
          uVar2 = CONCAT44(uVar9,piStack_2cc);
          (**(code **)((ulonglong)*(uint *)(*piStack_2cc + 0x10) * 4))(uVar2);
          uVar9 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      piVar4 = piStack_2ec;
      if ((piStack_2ec != (int *)0x0) &&
         (iVar8 = piStack_2ec[1], piStack_2ec[1] = iVar8 + -1, iVar8 == 0)) {
        uVar2 = CONCAT44(uVar9,piStack_2ec);
        (**(code **)((ulonglong)*(uint *)(*piStack_2ec + 8) * 4))(uVar2);
        uVar9 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar8 = piVar4[2];
        if ((iVar8 == 0) || (piVar4[2] = iVar8 + -1, iVar8 == 0)) {
          uVar2 = CONCAT44(uVar9,piVar4);
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(uVar2);
          uVar9 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      uVar6 = auStack_2f8._4_4_;
      if (((int *)auStack_2f8._4_4_ != (int *)0x0) &&
         (iVar8 = *(int *)(auStack_2f8._4_4_ + 4), *(int *)(auStack_2f8._4_4_ + 4) = iVar8 + -1,
         iVar8 == 0)) {
        uVar2 = CONCAT44(uVar9,auStack_2f8._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_2f8._4_4_ + 8) * 4))(uVar2);
        uVar9 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar8 = *(int *)(uVar6 + 8);
        if ((iVar8 == 0) || (*(int *)(uVar6 + 8) = iVar8 + -1, iVar8 == 0)) {
          uVar2 = CONCAT44(uVar9,uVar6);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar2);
          uVar9 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      piVar4 = uStack_300._4_4_;
      if ((uStack_300._4_4_ != (int *)0x0) &&
         (iVar8 = uStack_300._4_4_[1], uStack_300._4_4_[1] = iVar8 + -1, iVar8 == 0)) {
        uVar2 = CONCAT44(uVar9,uStack_300._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_300._4_4_ + 8) * 4))(uVar2);
        uVar9 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar8 = piVar4[2];
        if ((iVar8 == 0) || (piVar4[2] = iVar8 + -1, iVar8 == 0)) {
          uVar2 = CONCAT44(uVar9,piVar4);
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(uVar2);
          uVar9 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
    }
    *(undefined8 *)(param1 + 0x886) = 0x3ff0000000000000;
    unnamed_function_7684(param1,0xd);
    puVar7 = (undefined4 *)unnamed_function_547(&pauStack_28,0x166bd4);
    unnamed_function_7661(param1,puVar7,3000,0);
    if (*(char *)((int)puVar7 + 0xb) < '\0') {
      unnamed_function_14769(*puVar7);
    }
    puVar7 = (undefined4 *)unnamed_function_547(&pauStack_28,0x154458);
    puStack_124 = (undefined4 *)export::_Znwm(200);
    puStack_124[0x2c] = param1;
    puStack_124[1] = 0x234f;
    *puStack_124 = 0x2350;
    *(undefined8 *)(puStack_124 + 2) = 0;
    *(undefined1 *)(puStack_124 + 0x30) = 0;
    unnamed_function_7720(auStack_120,param1 + 0xb,puVar7,&puStack_124);
    unnamed_function_523(auStack_120);
    if (puStack_124 != (undefined4 *)0x0) {
      (**(code **)((ulonglong)(uint)puStack_124[1] * 4))(CONCAT44(uVar9,puStack_124));
    }
    if (*(char *)((int)puVar7 + 0xb) < '\0') {
      unnamed_function_14769(*puVar7);
    }
    param1[0x2a] = 7;
    return;
  }
  dVar10 = *(double *)(param1 + 0x5a);
code_r0x807c8df4:
  if (dVar10 == 13.0) {
    uVar2 = CONCAT44(in_register_20000004,(int *)*param1);
    iVar8 = (**(code **)((ulonglong)*(uint *)(*(int *)*param1 + 0xc) * 4))(uVar2);
    uStack_150 = 2;
    auStack_148 = ZEXT816(0);
    auStack_138 = ZEXT816(0);
    auStack_1f8 = ZEXT816(0);
    auStack_1e8 = ZEXT816(0);
    uStack_200 = CONCAT71(uStack_14f,2);
    uVar9 = (undefined4)((ulonglong)uVar2 >> 0x20);
    unnamed_function_5480(iVar8 + 0x508,&uStack_200);
    uVar6 = unnamed_function_3716(&pauStack_28,0x137ab3);
    uStack_154 = 1;
    uStack_208 = CONCAT44(1,uVar6);
    uStack_158 = uVar6;
    unnamed_function_5491(iVar8,&uStack_208);
    unnamed_function_517(uVar6);
    unnamed_function_7684(param1,0xf);
    puVar7 = (undefined4 *)unnamed_function_547(&pauStack_28,0x1663c5);
    puStack_164 = (undefined4 *)export::_Znwm(0x18);
    puStack_164[4] = param1;
    puStack_164[1] = 0x2355;
    *puStack_164 = 0x2356;
    *(undefined8 *)(puStack_164 + 2) = 0;
    *(undefined1 *)(puStack_164 + 5) = 0;
    unnamed_function_7720(auStack_160,param1 + 0xb,puVar7,&puStack_164);
    unnamed_function_523(auStack_160);
    if (puStack_164 != (undefined4 *)0x0) {
      (**(code **)((ulonglong)(uint)puStack_164[1] * 4))(CONCAT44(uVar9,puStack_164));
    }
    if (-1 < *(char *)((int)puVar7 + 0xb)) {
      return;
    }
    unnamed_function_14769(*puVar7);
    return;
  }
  if (dVar10 == 15.0) {
    iVar8 = unnamed_function_7677(0xfa1);
    if (iVar8 != 0) {
      puVar7 = (undefined4 *)unnamed_function_547(&pauStack_28,0x1663c5);
      unnamed_function_7721(param1 + 0xb,puVar7);
      if (*(char *)((int)puVar7 + 0xb) < '\0') {
        unnamed_function_14769(*puVar7);
      }
      unnamed_function_7648(param1);
      unnamed_function_7684(param1,0x10);
      puVar7 = (undefined4 *)unnamed_function_547(&pauStack_28,0x168426);
      unnamed_function_7651(0.0,puVar7);
      if (*(char *)((int)puVar7 + 0xb) < '\0') {
        unnamed_function_14769(*puVar7);
      }
      dVar10 = *(double *)(param1 + 0x10);
      dVar12 = *(double *)(param1 + 0x12);
      puVar7 = (undefined4 *)unnamed_function_547(&pauStack_28,0x132c3e);
      unnamed_function_7682
                (FLOOR(dVar10 * 3.0 * 0.25) + -121.0 + -80.0,
                 FLOOR(dVar12 * 0.5) + -57.0 + 50.0 + -30.0,puVar7,2);
      if (-1 < *(char *)((int)puVar7 + 0xb)) {
        return;
      }
      unnamed_function_14769(*puVar7);
      return;
    }
    dVar10 = *(double *)(param1 + 0x5a);
  }
  if ((dVar10 == 16.0) && (iVar8 = unnamed_function_7639(param1,0x21,1.0), iVar8 != 0)) {
    unnamed_function_7683();
  }
  if (*(double *)(param1 + 0x5a) != 16.0) {
    return;
  }
  iVar8 = unnamed_function_7639(param1,0x20,1.0);
  if (iVar8 == 0) {
    return;
  }
  iVar8 = (**(code **)((ulonglong)*(uint *)(*(int *)*param1 + 8) * 4))
                    (CONCAT44(in_register_20000004,(int *)*param1));
  if ((iVar8 != 0) && (*(char *)(iVar8 + 0x60) == '\x05')) {
    uStack_168 = 6;
    uStack_16c = 0x145304;
    uStack_198 = 1;
    auStack_190 = ZEXT816(0);
    auStack_180 = ZEXT816(0);
    auStack_1c8 = ZEXT816(0);
    auStack_1b8 = ZEXT816(0);
    uStack_1a8 = 0x600145304;
    uStack_1d0 = CONCAT71(uStack_197,1);
    unnamed_function_7016(iVar8 + 0x60,&uStack_1a8,&uStack_1d0);
    uVar9 = unnamed_function_3716(&pauStack_28,0x1456bd);
    uStack_19c = 1;
    uStack_1d8 = CONCAT44(1,uVar9);
    uStack_1a0 = uVar9;
    unnamed_function_5351(iVar8,&uStack_1d8);
    unnamed_function_517(uVar9);
  }
  unnamed_function_7684(param1,0);
  unnamed_function_7685(param1,5);
  if (param1[0x8c0] == 0) {
    return;
  }
  unnamed_function_7646(param1[0x8c0]);
  param1[0x8c0] = 0;
  return;
}



/* F7698   WASM index 7698  Address 0x807c96f5 */

void unnamed_function_7698(undefined4 *param1)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [11];
  undefined1 auVar4 [16];
  undefined1 auVar5 [11];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined4 in_register_20000004;
  undefined8 uVar8;
  undefined8 in_i1q;
  undefined4 uVar9;
  undefined8 in_i2q;
  undefined4 uVar10;
  undefined8 in_i3q;
  undefined4 uVar11;
  undefined8 *puVar12;
  undefined1 (*pauVar13) [16];
  int iVar14;
  undefined4 *puVar15;
  double dVar16;
  undefined4 *puStack_b4;
  undefined1 auStack_b0 [8];
  int aiStack_a8 [2];
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined4 uStack_80;
  undefined7 uStack_7c;
  char cStack_75;
  undefined4 uStack_74;
  double dStack_70;
  undefined1 auStack_60 [8];
  undefined8 uStack_58;
  double dStack_50;
  int aiStack_3c [2];
  undefined4 *puStack_34;
  undefined1 auStack_30 [8];
  undefined4 *puStack_28;
  undefined1 auStack_24 [4];
  int *piStack_20;
  undefined4 *puStack_1c;
  undefined1 auStack_18 [4];
  int *piStack_14;
  undefined1 auStack_10 [4];
  int *piStack_c;
  undefined1 auStack_8 [4];
  int *piStack_4;
  
  uVar11 = (undefined4)((ulonglong)in_i3q >> 0x20);
  uVar10 = (undefined4)((ulonglong)in_i2q >> 0x20);
  uVar9 = (undefined4)((ulonglong)in_i1q >> 0x20);
  dVar16 = *(double *)(param1 + 0x5a);
  if (dVar16 == 0.0) {
    unnamed_function_7653(auStack_8,param1,907.0,685.0,11.0,0xa6f,0x13ec);
    if ((piStack_4 != (int *)0x0) &&
       (iVar14 = piStack_4[1], piStack_4[1] = iVar14 + -1, iVar14 == 0)) {
      uVar8 = CONCAT44(in_register_20000004,piStack_4);
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar8);
      in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
      iVar14 = piStack_4[2];
      if ((iVar14 == 0) || (piStack_4[2] = iVar14 + -1, iVar14 == 0)) {
        uVar8 = CONCAT44(in_register_20000004,piStack_4);
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(uVar8);
        in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
      }
    }
    unnamed_function_7658(param1,180.0,0x13ec);
    unnamed_function_7653(auStack_10,param1,908.0,682.0,11.0,0xaf0,0x13ed);
    if ((piStack_c != (int *)0x0) &&
       (iVar14 = piStack_c[1], piStack_c[1] = iVar14 + -1, iVar14 == 0)) {
      uVar8 = CONCAT44(in_register_20000004,piStack_c);
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar8);
      in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
      iVar14 = piStack_c[2];
      if ((iVar14 == 0) || (piStack_c[2] = iVar14 + -1, iVar14 == 0)) {
        uVar8 = CONCAT44(in_register_20000004,piStack_c);
        (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(uVar8);
        in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
      }
    }
    auVar3 = stack0xffffffa5;
    auVar6._11_5_ = 0;
    auVar6._0_11_ = stack0xffffffa5;
    _auStack_60 = auVar6 << 0x28;
    auStack_60._0_4_ = 0x6e65706f;
    auVar6 = _auStack_60;
    uStack_58._4_4_ = auVar3._7_4_;
    _auStack_60 = auVar6._0_11_;
    uStack_58._3_1_ = 4;
    unnamed_function_7661(param1,auStack_60,0x13ed,0);
    if (uStack_58._3_1_ < '\0') {
      unnamed_function_14769(auStack_60._0_4_);
    }
    unnamed_function_7658(param1,104.0,0x13ed);
    *(undefined1 *)((int)param1 + 0xb1) = 1;
    puVar12 = (undefined8 *)export::_Znwm(0x20);
    *(undefined1 *)((int)puVar12 + 0x1a) = 0;
    *puVar12 = uRam001389e0;
    *(undefined1 (*) [16])(puVar12 + 1) = auRam001389e8;
    *(undefined2 *)(puVar12 + 3) = uRam001389f8;
    _auStack_60 = ZEXT812(0x800000200000001a) << 0x20;
    auStack_60._0_4_ = puVar12;
    unnamed_function_7687(param1,auStack_60);
    if (uStack_58._3_1_ < '\0') {
      unnamed_function_14769(auStack_60._0_4_);
    }
    unnamed_function_7666(param1,366.0);
    unnamed_function_7684(param1,1);
    pauVar13 = (undefined1 (*) [16])export::_Znwm(0x20);
    pauVar13[1][1] = 0;
    *pauVar13 = auRam001553fb;
    pauVar13[1][0] = uRam0015540b;
    _auStack_60 = ZEXT812(0x8000002000000011) << 0x20;
    auStack_60._0_4_ = pauVar13;
    puStack_1c = (undefined4 *)export::_Znwm(0x80);
    puStack_1c[0x1c] = param1;
    puStack_1c[1] = 0x2357;
    *puStack_1c = 0x2358;
    *(undefined8 *)(puStack_1c + 2) = 0;
    *(undefined1 *)(puStack_1c + 0x1e) = 0;
    unnamed_function_7720(auStack_18,param1 + 0xb,auStack_60,&puStack_1c);
    if ((piStack_14 != (int *)0x0) &&
       (iVar14 = piStack_14[1], piStack_14[1] = iVar14 + -1, iVar14 == 0)) {
      uVar8 = CONCAT44(in_register_20000004,piStack_14);
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar8);
      in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
      iVar14 = piStack_14[2];
      if ((iVar14 == 0) || (piStack_14[2] = iVar14 + -1, iVar14 == 0)) {
        uVar8 = CONCAT44(in_register_20000004,piStack_14);
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(uVar8);
        in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
      }
    }
    if (puStack_1c != (undefined4 *)0x0) {
      (**(code **)((ulonglong)(uint)puStack_1c[1] * 4))(CONCAT44(in_register_20000004,puStack_1c));
    }
    if (uStack_58._3_1_ < '\0') {
      unnamed_function_14769(auStack_60._0_4_);
    }
    param1[0x2a] = 9;
    return;
  }
  if (dVar16 == 1.0) {
code_r0x807c9a65:
    unnamed_function_7684(param1,2);
    puVar12 = (undefined8 *)export::_Znwm(0x20);
    *(undefined1 *)((int)puVar12 + 0x1b) = 0;
    *puVar12 = uRam001699a8;
    auVar1[0xf] = (undefined1)uRam001699bf;
    auVar1._0_15_ = auRam001699b0;
    *(undefined1 (*) [16])(puVar12 + 1) = auVar1;
    *(undefined4 *)((int)puVar12 + 0x17) = uRam001699bf;
    _auStack_60 = ZEXT812(0x800000200000001b) << 0x20;
    auStack_60._0_4_ = puVar12;
    unnamed_function_7650(param1,auStack_60);
    if (uStack_58._3_1_ < '\0') {
      unnamed_function_14769(auStack_60._0_4_);
    }
    *(undefined1 *)((int)param1 + 0xb2) = 1;
    param1[0x30] = 6;
    *(undefined8 *)(param1 + 0x2e) = *(undefined8 *)(param1 + 0x8e4);
  }
  else {
    if (dVar16 == 2.0) {
      if (25.0 < *(double *)(param1 + 100)) goto code_r0x807c9a65;
      uVar10 = 0x403c0000;
      iVar14 = unnamed_function_7636(param1,0x13ec,28.0);
      if (iVar14 != 0) {
        unnamed_function_7684(param1,3);
        pauVar13 = (undefined1 (*) [16])export::_Znwm(0x20);
        pauVar13[1][2] = 0;
        *pauVar13 = auRam00166843;
        *(undefined2 *)pauVar13[1] = uRam00166853;
        _auStack_60 = ZEXT812(0x8000002000000012) << 0x20;
        auStack_60._0_4_ = pauVar13;
        puStack_28 = (undefined4 *)export::_Znwm(0x20);
        puStack_28[6] = param1;
        puStack_28[1] = 0x2359;
        *puStack_28 = 0x235a;
        *(undefined8 *)(puStack_28 + 2) = 0;
        *(undefined1 *)(puStack_28 + 7) = 0;
        unnamed_function_7720(auStack_24,param1 + 0xb,auStack_60,&puStack_28);
        if ((piStack_20 != (int *)0x0) &&
           (iVar14 = piStack_20[1], piStack_20[1] = iVar14 + -1, iVar14 == 0)) {
          uVar8 = CONCAT44(in_register_20000004,piStack_20);
          (**(code **)((ulonglong)*(uint *)(*piStack_20 + 8) * 4))(uVar8);
          in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
          iVar14 = piStack_20[2];
          if ((iVar14 == 0) || (piStack_20[2] = iVar14 + -1, iVar14 == 0)) {
            uVar8 = CONCAT44(in_register_20000004,piStack_20);
            (**(code **)((ulonglong)*(uint *)(*piStack_20 + 0x10) * 4))(uVar8);
            in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
          }
        }
        if (puStack_28 != (undefined4 *)0x0) {
          (**(code **)((ulonglong)(uint)puStack_28[1] * 4))
                    (CONCAT44(in_register_20000004,puStack_28));
        }
        if (uStack_58._3_1_ < '\0') {
          unnamed_function_14769(auStack_60._0_4_);
        }
        param1[0x2a] = 10;
        return;
      }
      dVar16 = *(double *)(param1 + 0x5a);
    }
    if (((2.0 <= dVar16) && (dVar16 < 7.0)) && (1.0 < *(double *)(param1 + 100))) {
      unnamed_function_7662(param1,5000);
      *(undefined1 *)((int)param1 + 0xb2) = 1;
      param1[0x30] = 6;
      *(undefined8 *)(param1 + 0x2e) = *(undefined8 *)(param1 + 0x8e4);
      dVar16 = *(double *)(param1 + 0x5a);
    }
    if (dVar16 == 3.0) {
      pauVar13 = (undefined1 (*) [16])export::_Znwm(0x20);
      pauVar13[1][0] = 0;
      *pauVar13 = auRam00165dba;
      _auStack_60 = ZEXT812(0x8000002000000010) << 0x20;
      auStack_60._0_4_ = pauVar13;
      (**(code **)((ulonglong)*(uint *)(*(int *)*param1 + 0xdc) * 4))
                (CONCAT44(in_register_20000004,&uStack_80),CONCAT44(uVar9,(int *)*param1),
                 CONCAT44(uVar10,2),CONCAT44(uVar11,0x5a));
      unnamed_function_7649(param1,auStack_60,&uStack_80,10.0);
      if (cStack_75 < '\0') {
        unnamed_function_14769(uStack_80);
      }
      if (uStack_58._3_1_ < '\0') {
        unnamed_function_14769(auStack_60._0_4_);
      }
      unnamed_function_7684(param1,4);
      uStack_58._3_1_ = 7;
      auVar7._8_8_ = 0;
      auVar7._0_8_ = uStack_58;
      _auStack_60 = auVar7 << 0x40;
      auVar6 = _auStack_60;
      auStack_60._4_3_ = uRam00143157;
      auStack_60[3] = uRam00143153._3_1_;
      stack0xffffffa7 = auVar6._7_9_;
      auStack_60._0_3_ = (undefined3)uRam00143153;
      unnamed_function_7681(80.0,*(double *)(param1 + 0x12) + -50.0 + -200.0,auStack_60);
      if (uStack_58._3_1_ < '\0') {
        unnamed_function_14769(auStack_60._0_4_);
      }
      auVar6 = _auStack_60;
      uStack_58._0_1_ = 0;
      auStack_60 = (undefined1  [8])0x6e776f645f747574;
      auVar1 = _auStack_60;
      uStack_58._4_4_ = auVar6._12_4_;
      _auStack_60 = auVar1._0_11_;
      uStack_58._3_1_ = 8;
      unnamed_function_7682
                (*(double *)(param1 + 0x10) + -240.0,*(double *)(param1 + 0x12) + -100.0 + -80.0,
                 auStack_60,4);
      if (uStack_58._3_1_ < '\0') {
        unnamed_function_14769(auStack_60._0_4_);
      }
      puVar12 = (undefined8 *)export::_Znwm(0x30);
      *(undefined1 *)(puVar12 + 5) = 0;
      *puVar12 = uRam00168ace;
      *(undefined1 (*) [16])(puVar12 + 1) = auRam00168ad6;
      *(undefined1 (*) [16])(puVar12 + 3) = auRam00168ae6;
      _auStack_60 = ZEXT812(0x8000003000000028) << 0x20;
      auStack_60._0_4_ = puVar12;
      unnamed_function_7650(param1,auStack_60);
      if (uStack_58._3_1_ < '\0') {
        unnamed_function_14769(auStack_60._0_4_);
      }
      *(undefined1 (*) [16])((int)param1 + 0x17) = *(undefined1 (*) [16])(param1 + 1);
      *(undefined1 *)((int)param1 + 0x27) = *(undefined1 *)(param1 + 5);
      *(undefined2 *)(param1 + 10) = *(undefined2 *)((int)param1 + 0x15);
      *(undefined4 *)((int)param1 + 0x13) = 0x1010101;
      *(undefined8 *)(param1 + 3) = 0x101010101010101;
      *(undefined8 *)*(undefined1 (*) [16])(param1 + 1) = 0x101010101010101;
      *(undefined1 *)((int)param1 + 0x16) = 0;
    }
    else {
      if (dVar16 == 4.0) {
        iVar14 = unnamed_function_7639(param1,0xd,1.0);
        if (iVar14 != 0) {
          *(undefined4 *)((int)param1 + 0x13) = *(undefined4 *)((int)param1 + 0x26);
          *(undefined1 (*) [16])(param1 + 1) = *(undefined1 (*) [16])((int)param1 + 0x17);
          *(undefined1 *)((int)param1 + 9) = 0;
          *(undefined1 *)((int)param1 + 0x16) = 0;
          unnamed_function_7684(param1,6);
          *(undefined1 *)((int)param1 + 10) = 0;
          *(undefined1 *)((int)param1 + 0xb2) = 1;
          param1[0x30] = 6;
          *(undefined8 *)(param1 + 0x2e) = *(undefined8 *)(param1 + 0x8e4);
          puVar15 = (undefined4 *)unnamed_function_547(auStack_60,0x166c4b);
          puStack_34 = (undefined4 *)export::_Znwm(0x30);
          puStack_34[10] = param1;
          puStack_34[1] = 0x235d;
          *puStack_34 = 0x235e;
          *(undefined8 *)(puStack_34 + 2) = 0;
          *(undefined1 *)(puStack_34 + 0xb) = 0;
          unnamed_function_7720(auStack_30,param1 + 0xb,puVar15,&puStack_34);
          unnamed_function_523(auStack_30);
          if (puStack_34 != (undefined4 *)0x0) {
            (**(code **)((ulonglong)(uint)puStack_34[1] * 4))
                      (CONCAT44(in_register_20000004,puStack_34));
          }
          if (-1 < *(char *)((int)puVar15 + 0xb)) {
            return;
          }
          unnamed_function_14769(*puVar15);
          return;
        }
        dVar16 = *(double *)(param1 + 0x5a);
      }
      if (dVar16 == 6.0) {
        iVar14 = unnamed_function_7639(param1,5,1.0);
        if ((iVar14 != 0) || (iVar14 = unnamed_function_7639(param1,4,1.0), iVar14 != 0)) {
          iVar14 = unnamed_function_7639(param1,4,1.0);
          if (iVar14 != 0) {
            puVar15 = (undefined4 *)unnamed_function_547(auStack_60,0x166c4b);
            unnamed_function_7721(param1 + 0xb,puVar15);
            if (*(char *)((int)puVar15 + 0xb) < '\0') {
              unnamed_function_14769(*puVar15);
            }
            puVar15 = (undefined4 *)unnamed_function_547(auStack_60,0x145eb8);
            unnamed_function_7661(param1,puVar15,5000,0);
            if (*(char *)((int)puVar15 + 0xb) < '\0') {
              unnamed_function_14769(*puVar15);
            }
          }
          unnamed_function_7637(aiStack_3c,param1,5000);
          uVar10 = 0x3ff00000;
          iVar14 = unnamed_function_7639(param1,5,1.0);
          if ((iVar14 == 0) && (aiStack_3c[0] != 0)) {
            unnamed_function_7654(&uStack_80,aiStack_3c);
            uStack_90 = 0;
            uStack_98 = 0x4008000000000000;
            uStack_a0 = 0;
            dStack_50 = dStack_70 + 0.0;
            auVar3._4_7_ = uStack_7c;
            auVar3._0_4_ = uStack_80;
            auVar2[0xb] = cStack_75;
            auVar2._0_11_ = auVar3;
            auVar2._12_4_ = uStack_74;
            auStack_60 = (undefined1  [8])(auVar3._0_8_ + 0.0);
            uStack_58 = auVar2._8_8_ + 3.0;
            uVar10 = 0x4076e000;
            uVar11 = 0x40000000;
            unnamed_function_7667(param1,auStack_60,366.0,2.0);
          }
          puVar15 = (undefined4 *)unnamed_function_547(auStack_60,0x16685e);
          (**(code **)((ulonglong)*(uint *)(*(int *)*param1 + 0xdc) * 4))
                    (CONCAT44(in_register_20000004,&uStack_80),CONCAT44(uVar9,(int *)*param1),
                     CONCAT44(uVar10,2),CONCAT44(uVar11,0x5b));
          unnamed_function_7649(param1,puVar15,&uStack_80,3.0);
          if (cStack_75 < '\0') {
            unnamed_function_14769(uStack_80);
          }
          if (*(char *)((int)puVar15 + 0xb) < '\0') {
            unnamed_function_14769(*puVar15);
          }
          unnamed_function_7684(param1,7);
          puVar15 = (undefined4 *)unnamed_function_547(auStack_60,0x168a45);
          unnamed_function_7650(param1,puVar15);
          if (*(char *)((int)puVar15 + 0xb) < '\0') {
            unnamed_function_14769(*puVar15);
          }
          *(undefined1 *)((int)param1 + 9) = 0;
          unnamed_function_7637(aiStack_a8,param1,0x13ec);
          if (aiStack_a8[0] != 0) {
            unnamed_function_7654(&uStack_80,aiStack_a8);
            uStack_90 = 0;
            uStack_98 = 0x3ff0000000000000;
            uStack_a0 = 0;
            dStack_50 = dStack_70 - 0.0;
            auVar5._4_7_ = uStack_7c;
            auVar5._0_4_ = uStack_80;
            auVar4[0xb] = cStack_75;
            auVar4._0_11_ = auVar5;
            auVar4._12_4_ = uStack_74;
            auStack_60 = (undefined1  [8])(auVar5._0_8_ - 0.0);
            uStack_58 = auVar4._8_8_ - 1.0;
            unnamed_function_7667(param1,auStack_60,668.0,1.0);
            unnamed_function_7654(auStack_60,aiStack_a8);
            unnamed_function_7680(auStack_60,1);
          }
          unnamed_function_523(aiStack_a8);
          unnamed_function_523(aiStack_3c);
          return;
        }
        dVar16 = *(double *)(param1 + 0x5a);
      }
      if (dVar16 == 7.0) {
        iVar14 = unnamed_function_7677(0x13ec);
        if (iVar14 != 0) {
          unnamed_function_7669(param1);
          dStack_50 = 0.0;
          _auStack_60 = ZEXT816(0);
          unnamed_function_7680(auStack_60,0);
          unnamed_function_7640();
          unnamed_function_7684(param1,8);
          puVar15 = (undefined4 *)unnamed_function_547(auStack_60,0x155313);
          puStack_b4 = (undefined4 *)export::_Znwm(0xa0);
          puStack_b4[0x20] = param1;
          puStack_b4[1] = 0x235b;
          *puStack_b4 = 0x235c;
          *(undefined8 *)(puStack_b4 + 2) = 0;
          *(undefined1 *)(puStack_b4 + 0x27) = 0;
          unnamed_function_7720(auStack_b0,param1 + 0xb,puVar15,&puStack_b4);
          unnamed_function_523(auStack_b0);
          if (puStack_b4 != (undefined4 *)0x0) {
            (**(code **)((ulonglong)(uint)puStack_b4[1] * 4))
                      (CONCAT44(in_register_20000004,puStack_b4));
          }
          if (*(char *)((int)puVar15 + 0xb) < '\0') {
            unnamed_function_14769(*puVar15);
          }
          param1[0x2a] = 0xb;
          return;
        }
        dVar16 = *(double *)(param1 + 0x5a);
      }
      if (dVar16 == 8.0) {
        unnamed_function_7684(param1,9);
        unnamed_function_7945(param1);
      }
    }
  }
  return;
}



/* F7699   WASM index 7699  Address 0x807ca3ed */

void unnamed_function_7699(undefined4 param1)

{
  int *piVar1;
  
  piVar1 = piRam001ecc98;
  piRam001ecc98 = (int *)0x0;
  if (piVar1 != (int *)0x0) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 4) * 4))(piVar1);
  }
  return;
}


