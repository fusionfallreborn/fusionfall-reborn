
/* F13000   WASM index 13000  Address 0x80f2202e */

undefined8 * unnamed_function_13000(undefined8 *param1)

{
  undefined8 *puVar1;
  int iVar2;
  
  puVar1 = (undefined8 *)export::_Znwm(0x30);
  *puVar1 = *param1;
  *(undefined4 *)(puVar1 + 1) = *(undefined4 *)(param1 + 1);
  iVar2 = *(int *)((int)param1 + 0xc);
  *(int *)((int)puVar1 + 0xc) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  if (*(char *)((int)param1 + 0x1b) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (puVar1 + 2,*(undefined4 *)(param1 + 2),*(undefined4 *)((int)param1 + 0x14));
  }
  else {
    *(undefined4 *)(puVar1 + 3) = *(undefined4 *)(param1 + 3);
    puVar1[2] = param1[2];
  }
  *(undefined1 *)((int)puVar1 + 0x1c) = *(undefined1 *)((int)param1 + 0x1c);
  *(undefined4 *)(puVar1 + 4) = *(undefined4 *)(param1 + 4);
  iVar2 = *(int *)((int)param1 + 0x24);
  *(int *)((int)puVar1 + 0x24) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  *(undefined4 *)(puVar1 + 5) = *(undefined4 *)(param1 + 5);
  iVar2 = *(int *)((int)param1 + 0x2c);
  *(int *)((int)puVar1 + 0x2c) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 8) = *(int *)(iVar2 + 8) + 1;
  }
  return puVar1;
}



/* F13001   WASM index 13001  Address 0x80f22106 */

void unnamed_function_13001(int param1)

{
  int *piVar1;
  int iVar2;
  
  if (param1 != 0) {
    piVar1 = *(int **)(param1 + 0x2c);
    if ((piVar1 != (int *)0x0) &&
       ((iVar2 = piVar1[2], iVar2 == 0 || (piVar1[2] = iVar2 + -1, iVar2 == 0)))) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
    piVar1 = *(int **)(param1 + 0x24);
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
    piVar1 = *(int **)(param1 + 0xc);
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



/* F13002_world_jumpanim_config   WASM index 13002  Address 0x80f2220b */

void unnamed_function_13002(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  bool bVar1;
  char *pcVar2;
  undefined1 (*pauVar3) [16];
  int *piVar4;
  undefined4 uVar5;
  undefined4 param1_00;
  uint uVar6;
  undefined8 *puVar7;
  undefined4 *puVar8;
  longlong *plVar9;
  int *piVar10;
  int *piVar11;
  int *piVar12;
  int *piVar13;
  int *piVar14;
  undefined1 uVar15;
  int iVar16;
  int iVar17;
  undefined1 auStack_2a0 [40];
  undefined8 uStack_278;
  undefined8 auStack_270 [3];
  undefined1 auStack_258 [16];
  undefined8 uStack_248;
  undefined8 uStack_240;
  undefined8 uStack_238;
  undefined1 auStack_230 [16];
  undefined1 auStack_220 [16];
  undefined8 uStack_210;
  undefined8 uStack_208;
  undefined8 uStack_200;
  undefined8 uStack_1f8;
  undefined8 uStack_1f0;
  undefined1 auStack_1e8 [16];
  undefined8 uStack_1d8;
  undefined8 uStack_1d0;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined1 auStack_1b8 [16];
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  double dStack_198;
  undefined8 uStack_190;
  undefined1 auStack_188 [16];
  undefined8 uStack_178;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined1 uStack_168;
  undefined7 uStack_167;
  undefined8 uStack_160;
  undefined4 *puStack_158;
  undefined4 *puStack_154;
  undefined8 uStack_150;
  int iStack_148;
  int iStack_144;
  int iStack_140;
  int iStack_13c;
  undefined1 auStack_138 [16];
  int *piStack_128;
  int *piStack_124;
  undefined1 auStack_120 [8];
  undefined4 uStack_118;
  int *piStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined1 uStack_108;
  undefined7 uStack_107;
  undefined4 uStack_100;
  int iStack_fc;
  undefined4 uStack_f8;
  int *piStack_f4;
  int *piStack_f0;
  int *piStack_ec;
  int *piStack_e8;
  int *piStack_e4;
  undefined8 uStack_e0;
  undefined1 auStack_d8 [16];
  undefined1 auStack_c8 [8];
  undefined4 uStack_c0;
  int *piStack_bc;
  int *piStack_b8;
  int *piStack_b4;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  double dStack_88;
  undefined8 uStack_80;
  undefined1 auStack_78 [16];
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined1 uStack_48;
  undefined2 uStack_47;
  undefined4 uStack_45;
  uint uStack_41;
  undefined1 uStack_3d;
  undefined4 uStack_3c;
  undefined8 uStack_38;
  undefined1 auStack_30 [16];
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  uStack_14 = 2;
  uStack_18 = 0x138a35;
  uStack_58 = 0x200138a35;
  pcVar2 = (char *)unnamed_function_7014(param3,&uStack_58);
  uStack_3d = 0;
  uStack_48 = 0;
  plVar9 = *(longlong **)(pcVar2 + 0x10);
  if (*pcVar2 != '\x03') {
    plVar9 = (longlong *)&uStack_48;
  }
  if (*(char *)((int)plVar9 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_10,(int)*plVar9,*(undefined4 *)((int)plVar9 + 4));
  }
  else {
    uStack_8 = (int)plVar9[1];
    uStack_10 = *plVar9;
  }
  bVar1 = -1 < uStack_8._3_1_;
  iVar16 = uStack_10._4_4_;
  if (bVar1) {
    iVar16 = (int)uStack_8._3_1_;
  }
  if (iVar16 == 4) {
    plVar9 = (longlong *)uStack_10;
    if (bVar1) {
      plVar9 = &uStack_10;
    }
    if ((int)*plVar9 == 0x64616f6c) {
      uVar5 = unnamed_function_13655();
      uStack_4c = 2;
      uStack_50 = 0x13a1d1;
      uStack_1c = 7;
      uStack_20 = 0x146daf;
      uStack_60 = 0x20013a1d1;
      param1_00 = unnamed_function_7014(param3,&uStack_60);
      uVar6 = unnamed_function_7010(param1_00);
      uStack_48 = 1;
      uStack_38 = 0;
      auStack_30 = ZEXT816(0);
      uStack_80 = 0;
      auStack_78 = ZEXT816(0);
      dStack_88 = (double)uVar6;
      uStack_41._1_3_ = SUB83(dStack_88,0);
      uStack_3d = (undefined1)((ulonglong)dStack_88 >> 0x18);
      uStack_3c = (undefined4)((ulonglong)dStack_88 >> 0x20);
      uStack_68 = CONCAT44(uStack_1c,uStack_20);
      uStack_90 = CONCAT17((undefined1)uStack_41,CONCAT43(uStack_45,CONCAT21(uStack_47,1)));
      unnamed_function_7016(uVar5,&uStack_68,&uStack_90);
      *(undefined8 *)param1[2] = 0;
      param1[1] = ZEXT816(0);
      *param1 = ZEXT816(0);
      goto code_r0x80f23726;
    }
    if ((int)*plVar9 == 0x74736574) {
      if (iRam001f5034 == 0) {
        puVar7 = (undefined8 *)export::_Znwm(0x20);
        uStack_41 = 0x2000;
        uStack_3d = 0x80;
        uStack_48 = SUB41(puVar7,0);
        uStack_47 = (undefined2)((uint)puVar7 >> 8);
        uStack_45 = CONCAT31(0x1a,(char)((uint)puVar7 >> 0x18));
        *(undefined1 *)((int)puVar7 + 0x1a) = 0;
        *puVar7 = uRam00133386;
        *(undefined1 (*) [16])(puVar7 + 1) = auRam0013338e;
        *(undefined2 *)(puVar7 + 3) = uRam0013339e;
      }
      else {
        uStack_3d = 7;
        *(undefined8 *)(iRam001f5034 + 0x188) = 0x3f50624dd2f1a9fc;
        uStack_41 = (uint)uStack_41._1_3_ << 8;
        uStack_48 = (undefined1)uRam0013fbff;
        uStack_47 = (undefined2)((uint)uRam0013fbff >> 8);
        uStack_45 = CONCAT31(uRam0013fc03,uRam0013fbff._3_1_);
      }
      *(undefined8 *)(*param1 + 8) = 0;
      (*param1)[0] = 3;
      puVar8 = (undefined4 *)export::_Znwm(0x18);
      *puVar8 = 0x174328;
      *(undefined8 *)(puVar8 + 1) = 0;
      *(undefined4 **)(param1[1] + 4) = puVar8;
      *(undefined1 (*) [16])(param1[1] + 8) = ZEXT816(0);
      *(ulonglong *)(puVar8 + 3) =
           CONCAT17((undefined1)uStack_41,CONCAT43(uStack_45,CONCAT21(uStack_47,uStack_48)));
      puVar8[5] = CONCAT13(uStack_3d,uStack_41._1_3_);
      *(undefined4 **)param1[1] = puVar8 + 3;
      uStack_48 = 0;
      uStack_47 = 0;
      uStack_45 = 0;
      uStack_41 = 0;
      uStack_3d = 0;
      goto code_r0x80f23726;
    }
  }
  else if (iVar16 == 5) {
    plVar9 = (longlong *)uStack_10;
    if (bVar1) {
      plVar9 = &uStack_10;
    }
    if ((int)*plVar9 == 0x65736572 && *(char *)((int)plVar9 + 4) == 't') {
      if (cRam001f50b0 == '\0') {
        auStack_d8._0_8_ = 0x65e00000000;
        auStack_d8._0_4_ = 0x11fd4d;
        uStack_e0 = auStack_d8._0_8_;
        unnamed_function_7018(0x1f5088,&uStack_e0,0);
        unnamed_function_14685(0x3704);
        cRam001f50b0 = '\x01';
      }
      unnamed_function_5757(auStack_d8,0x1f5088);
      if (cRam001f5080 == '\0') {
        unnamed_function_13656();
        unnamed_function_5757(0x1f5058,0x1f5088);
        unnamed_function_14685(0x3703);
        cRam001f5080 = '\x01';
      }
      unnamed_function_240(0x1f5058,auStack_d8);
      piVar10 = piStack_b4;
      if ((piStack_b4 != (int *)0x0) &&
         (iVar16 = piStack_b4[1], piStack_b4[1] = iVar16 + -1, iVar16 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_b4 + 8) * 4))(piStack_b4);
        iVar16 = piVar10[2];
        if ((iVar16 == 0) || (piVar10[2] = iVar16 + -1, iVar16 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
        }
      }
      piVar10 = piStack_bc;
      if ((piStack_bc != (int *)0x0) &&
         (iVar16 = piStack_bc[1], piStack_bc[1] = iVar16 + -1, iVar16 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_bc + 8) * 4))(piStack_bc);
        iVar16 = piVar10[2];
        if ((iVar16 == 0) || (piVar10[2] = iVar16 + -1, iVar16 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
        }
      }
      uVar5 = auStack_c8._4_4_;
      if (((int *)auStack_c8._4_4_ != (int *)0x0) &&
         (iVar16 = *(int *)(auStack_c8._4_4_ + 4), *(int *)(auStack_c8._4_4_ + 4) = iVar16 + -1,
         iVar16 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c8._4_4_ + 8) * 4))(auStack_c8._4_4_);
        iVar16 = *(int *)(uVar5 + 8);
        if ((iVar16 == 0) || (*(int *)(uVar5 + 8) = iVar16 + -1, iVar16 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar5);
        }
      }
      if (cRam001f5080 == '\0') {
        unnamed_function_13656();
        unnamed_function_5757(0x1f5058,0x1f5088);
        unnamed_function_14685(0x3703);
        cRam001f5080 = '\x01';
      }
      *param1 = auRam001f5058;
      *(undefined4 *)param1[1] = uRam001f5068;
      iVar16 = iRam001f506c;
      *(int *)(param1[1] + 4) = iRam001f506c;
      if (iVar16 != 0) {
        *(int *)(iVar16 + 4) = *(int *)(iVar16 + 4) + 1;
      }
      *(undefined4 *)(param1[1] + 8) = uRam001f5070;
      iVar16 = iRam001f5074;
      *(int *)(param1[1] + 0xc) = iRam001f5074;
      if (iVar16 != 0) {
        *(int *)(iVar16 + 4) = *(int *)(iVar16 + 4) + 1;
      }
      *(undefined4 *)param1[2] = uRam001f5078;
      iVar16 = iRam001f507c;
      *(int *)(param1[2] + 4) = iRam001f507c;
      if (iVar16 != 0) {
        *(int *)(iVar16 + 4) = *(int *)(iVar16 + 4) + 1;
      }
      goto code_r0x80f23726;
    }
  }
  else if ((iVar16 != 6) && (iVar16 != 7)) {
    if (iVar16 == 8) {
      plVar9 = (longlong *)uStack_10;
      if (bVar1) {
        plVar9 = &uStack_10;
      }
      if (*plVar9 == 0x73676e6974746573) {
        if (cRam001f5080 == '\0') {
          unnamed_function_13656();
          unnamed_function_5757(0x1f5058,0x1f5088);
          unnamed_function_14685(0x3703);
          cRam001f5080 = '\x01';
        }
        unnamed_function_5757(param1,0x1f5058);
        goto code_r0x80f23726;
      }
    }
    else if (iVar16 == 9) {
      plVar9 = (longlong *)uStack_10;
      if (bVar1) {
        plVar9 = &uStack_10;
      }
      if (*plVar9 == 0x72756769666e6f63 && (char)plVar9[1] == 'e') {
        uStack_41 = (uint)uStack_41._1_3_ << 8;
        uStack_48 = 0xe5;
        uStack_47 = 0x1341;
        uStack_45 = 0x400;
        uStack_a8 = 0x4001341e5;
        pcVar2 = (char *)unnamed_function_7014(param3,&uStack_a8);
        if (cRam001f5080 == '\0') {
          unnamed_function_13656();
          unnamed_function_5757(0x1f5058,0x1f5088);
          unnamed_function_14685(0x3703);
          cRam001f5080 = '\x01';
        }
        if (*pcVar2 == '\x05') {
          iVar16 = (*(int **)(pcVar2 + 0x20))[1];
          if (iVar16 != 0) {
            piVar10 = (int *)**(int **)(pcVar2 + 0x20);
            piVar11 = piVar10 + iVar16 * 0xe;
            do {
              iVar16 = (int)*(char *)((int)piVar10 + 0xb);
              piVar13 = (int *)*piVar10;
              if (-1 < iVar16) {
                piVar13 = piVar10;
              }
              piVar12 = piVar10 + 4;
              iVar17 = piVar10[1];
              if (-1 < iVar16) {
                iVar17 = iVar16;
              }
              if (((iVar17 == 5) && (*piVar13 == 0x65736f70 && (char)piVar13[1] == 's')) &&
                 ((char)*piVar12 == '\x05')) {
                uStack_e0 = 0x500135801;
                uStack_208 = 0x500135801;
                pauVar3 = (undefined1 (*) [16])unnamed_function_7014(0x1f5058,&uStack_208);
                auStack_d8 = *pauVar3;
                iVar16 = *(int *)(pauVar3[1] + 4);
                auStack_c8 = *(undefined1 (*) [8])pauVar3[1];
                if (iVar16 != 0) {
                  *(int *)(iVar16 + 4) = *(int *)(iVar16 + 4) + 1;
                }
                uStack_c0 = *(undefined4 *)(pauVar3[1] + 8);
                piStack_bc = *(int **)(pauVar3[1] + 0xc);
                if (piStack_bc != (int *)0x0) {
                  *(int *)((int)piStack_bc + 4) = *(int *)((int)piStack_bc + 4) + 1;
                }
                piStack_b8 = *(int **)pauVar3[2];
                piStack_b4 = *(int **)(pauVar3[2] + 4);
                if (piStack_b4 != (int *)0x0) {
                  piStack_b4[1] = piStack_b4[1] + 1;
                }
                if (auStack_d8[0] != '\x05') {
                  piVar4 = (int *)export::_Znwm(0x18);
                  piVar14 = piStack_b4;
                  piVar4[5] = 0;
                  *piVar4 = 0x174360;
                  *(undefined1 (*) [16])(piVar4 + 1) = ZEXT816(0);
                  auStack_d8._8_8_ = 0;
                  auStack_d8[0] = 5;
                  uVar5 = auStack_c8._4_4_;
                  piVar13 = piStack_bc;
                  _auStack_c8 = ZEXT816(0);
                  piStack_b8 = piVar4 + 3;
                  if ((piStack_b4 != (int *)0x0) &&
                     (iVar16 = piStack_b4[1], piStack_b4[1] = iVar16 + -1, iVar16 == 0)) {
                    iVar16 = *piStack_b4;
                    piStack_b4 = piVar4;
                    (**(code **)((ulonglong)*(uint *)(iVar16 + 8) * 4))(piVar14);
                    iVar16 = piVar14[2];
                    if ((iVar16 == 0) ||
                       (piVar14[2] = iVar16 + -1, piVar4 = piStack_b4, iVar16 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
                      piVar4 = piStack_b4;
                    }
                  }
                  piStack_b4 = piVar4;
                  if ((piVar13 != (int *)0x0) &&
                     (iVar16 = piVar13[1], piVar13[1] = iVar16 + -1, iVar16 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar13 + 8) * 4))(piVar13);
                    iVar16 = piVar13[2];
                    if ((iVar16 == 0) || (piVar13[2] = iVar16 + -1, iVar16 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
                    }
                  }
                  if (((int *)uVar5 != (int *)0x0) &&
                     (iVar16 = *(int *)(uVar5 + 4), *(int *)(uVar5 + 4) = iVar16 + -1, iVar16 == 0))
                  {
                    (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 8) * 4))(uVar5);
                    iVar16 = *(int *)(uVar5 + 8);
                    if ((iVar16 == 0) || (*(int *)(uVar5 + 8) = iVar16 + -1, iVar16 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar5);
                    }
                  }
                  piStack_e4 = (int *)0x5;
                  piStack_e8 = (int *)0x135801;
                  uStack_110 = auStack_d8._0_4_;
                  uStack_10c = auStack_d8._4_4_;
                  uStack_108 = auStack_d8[8];
                  uStack_107 = auStack_d8._9_7_;
                  uStack_100 = auStack_c8._0_4_;
                  iStack_fc = auStack_c8._4_4_;
                  if (auStack_c8._4_4_ != 0) {
                    *(int *)(auStack_c8._4_4_ + 4) = *(int *)(auStack_c8._4_4_ + 4) + 1;
                  }
                  uStack_f8 = uStack_c0;
                  piStack_f4 = piStack_bc;
                  if (piStack_bc != (int *)0x0) {
                    piStack_bc[1] = piStack_bc[1] + 1;
                  }
                  piStack_f0 = piStack_b8;
                  piStack_ec = piStack_b4;
                  if (piStack_b4 != (int *)0x0) {
                    piStack_b4[1] = piStack_b4[1] + 1;
                  }
                  uStack_210 = 0x500135801;
                  uStack_238 = auStack_d8._0_8_;
                  auStack_230._8_4_ = auStack_c8._0_4_;
                  auStack_230._0_8_ = auStack_d8._8_8_;
                  auStack_230._12_4_ = auStack_c8._4_4_;
                  auStack_220._8_4_ = piStack_b8;
                  auStack_220._0_8_ = auStack_c8._8_8_;
                  auStack_220._12_4_ = piStack_b4;
                  unnamed_function_7016(0x1f5058,&uStack_210,&uStack_238);
                }
                puVar8 = (undefined4 *)0x1c0b84;
                if ((char)*piVar12 == '\x05') {
                  puVar8 = (undefined4 *)piVar10[0xc];
                }
                if (puVar8[1] != 0) {
                  piVar13 = (int *)*puVar8;
                  piVar12 = piVar13 + puVar8[1] * 0xe;
                  do {
                    iVar16 = (int)*(char *)((int)piVar13 + 0xb);
                    iStack_13c = piVar13[1];
                    if (-1 < iVar16) {
                      iStack_13c = iVar16;
                    }
                    iStack_140 = *piVar13;
                    if (-1 < iVar16) {
                      iStack_140 = (int)piVar13;
                    }
                    uStack_240 = CONCAT44(iStack_13c,iStack_140);
                    pauVar3 = (undefined1 (*) [16])unnamed_function_7014(auStack_d8,&uStack_240);
                    auStack_138 = *pauVar3;
                    piStack_128 = *(int **)pauVar3[1];
                    piStack_124 = *(int **)(pauVar3[1] + 4);
                    if (piStack_124 != (int *)0x0) {
                      piStack_124[1] = piStack_124[1] + 1;
                    }
                    iVar16 = *(int *)(pauVar3[1] + 0xc);
                    auStack_120 = *(undefined1 (*) [8])(pauVar3[1] + 8);
                    if (iVar16 != 0) {
                      *(int *)(iVar16 + 4) = *(int *)(iVar16 + 4) + 1;
                    }
                    uStack_118 = *(undefined4 *)pauVar3[2];
                    piStack_114 = *(int **)(pauVar3[2] + 4);
                    if (piStack_114 != (int *)0x0) {
                      *(int *)((int)piStack_114 + 4) = *(int *)((int)piStack_114 + 4) + 1;
                    }
                    if ((auStack_138[0] == '\x05') && ((char)piVar13[4] == '\x05')) {
                      puVar8 = (undefined4 *)0x1c0b84;
                      if ((char)piVar13[4] == '\x05') {
                        puVar8 = (undefined4 *)piVar13[0xc];
                      }
                      if (puVar8[1] != 0) {
                        iVar16 = puVar8[1] * 0x38;
                        piVar14 = (int *)*puVar8;
                        do {
                          iVar17 = (int)*(char *)((int)piVar14 + 0xb);
                          iStack_144 = piVar14[1];
                          if (-1 < iVar17) {
                            iStack_144 = iVar17;
                          }
                          iStack_148 = *piVar14;
                          if (-1 < iVar17) {
                            iStack_148 = (int)piVar14;
                          }
                          unnamed_function_5757(&uStack_170,piVar14 + 4);
                          uStack_278 = CONCAT44(iStack_144,iStack_148);
                          piVar14 = piVar14 + 0xe;
                          unnamed_function_7016(auStack_138,&uStack_278,auStack_2a0);
                          iVar16 = iVar16 + -0x38;
                        } while (iVar16 != 0);
                      }
                    }
                    else {
                      iVar17 = (int)*(char *)((int)piVar13 + 0xb);
                      iVar16 = piVar13[1];
                      if (-1 < iVar17) {
                        iVar16 = iVar17;
                      }
                      piVar14 = (int *)*piVar13;
                      if (-1 < iVar17) {
                        piVar14 = piVar13;
                      }
                      uStack_178 = CONCAT44(iVar16,piVar14);
                      unnamed_function_5757(&uStack_1a0,piVar13 + 4);
                      uStack_248 = uStack_178;
                      auStack_270[0] = uStack_1a0;
                      auStack_258 = auStack_188;
                      unnamed_function_7016(auStack_d8,&uStack_248,auStack_270);
                    }
                    piVar14 = piStack_114;
                    if ((piStack_114 != (int *)0x0) &&
                       (iVar16 = piStack_114[1], piStack_114[1] = iVar16 + -1, iVar16 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piStack_114 + 8) * 4))(piStack_114);
                      iVar16 = piVar14[2];
                      if ((iVar16 == 0) || (piVar14[2] = iVar16 + -1, iVar16 == 0)) {
                        (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
                      }
                    }
                    uVar5 = auStack_120._4_4_;
                    if (((int *)auStack_120._4_4_ != (int *)0x0) &&
                       (iVar16 = *(int *)(auStack_120._4_4_ + 4),
                       *(int *)(auStack_120._4_4_ + 4) = iVar16 + -1, iVar16 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_120._4_4_ + 8) * 4))
                                (auStack_120._4_4_);
                      iVar16 = *(int *)(uVar5 + 8);
                      if ((iVar16 == 0) || (*(int *)(uVar5 + 8) = iVar16 + -1, iVar16 == 0)) {
                        (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar5);
                      }
                    }
                    piVar14 = piStack_124;
                    if ((piStack_124 != (int *)0x0) &&
                       (iVar16 = piStack_124[1], piStack_124[1] = iVar16 + -1, iVar16 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piStack_124 + 8) * 4))(piStack_124);
                      iVar16 = piVar14[2];
                      if ((iVar16 == 0) || (piVar14[2] = iVar16 + -1, iVar16 == 0)) {
                        (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
                      }
                    }
                    piVar13 = piVar13 + 0xe;
                  } while (piVar13 != piVar12);
                }
                piVar13 = piStack_b4;
                if ((piStack_b4 != (int *)0x0) &&
                   (iVar16 = piStack_b4[1], piStack_b4[1] = iVar16 + -1, iVar16 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piStack_b4 + 8) * 4))(piStack_b4);
                  iVar16 = piVar13[2];
                  if ((iVar16 == 0) || (piVar13[2] = iVar16 + -1, iVar16 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
                  }
                }
                piVar13 = piStack_bc;
                if ((piStack_bc != (int *)0x0) &&
                   (iVar16 = piStack_bc[1], piStack_bc[1] = iVar16 + -1, iVar16 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piStack_bc + 8) * 4))(piStack_bc);
                  iVar16 = piVar13[2];
                  if ((iVar16 == 0) || (piVar13[2] = iVar16 + -1, iVar16 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
                  }
                }
                uVar5 = auStack_c8._4_4_;
                if (((int *)auStack_c8._4_4_ != (int *)0x0) &&
                   (iVar16 = *(int *)(auStack_c8._4_4_ + 4),
                   *(int *)(auStack_c8._4_4_ + 4) = iVar16 + -1, iVar16 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c8._4_4_ + 8) * 4))
                            (auStack_c8._4_4_);
                  iVar16 = *(int *)(uVar5 + 8);
                  if ((iVar16 == 0) || (*(int *)(uVar5 + 8) = iVar16 + -1, iVar16 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar5);
                  }
                }
              }
              else {
                uStack_1a8 = CONCAT44(iVar17,piVar13);
                unnamed_function_5757(&uStack_1d0,piVar12);
                uStack_1d8 = uStack_1a8;
                uStack_200 = uStack_1d0;
                uStack_1f8 = uStack_1c8;
                uStack_1f0 = uStack_1c0;
                auStack_1e8 = auStack_1b8;
                unnamed_function_7016(0x1f5058,&uStack_1d8,&uStack_200);
              }
              piVar10 = piVar10 + 0xe;
            } while (piVar10 != piVar11);
          }
        }
        *param1 = auRam001f5058;
        *(undefined4 *)param1[1] = uRam001f5068;
        iVar16 = iRam001f506c;
        *(int *)(param1[1] + 4) = iRam001f506c;
        if (iVar16 != 0) {
          *(int *)(iVar16 + 4) = *(int *)(iVar16 + 4) + 1;
        }
        *(undefined4 *)(param1[1] + 8) = uRam001f5070;
        iVar16 = iRam001f5074;
        *(int *)(param1[1] + 0xc) = iRam001f5074;
        if (iVar16 != 0) {
          *(int *)(iVar16 + 4) = *(int *)(iVar16 + 4) + 1;
        }
        *(undefined4 *)param1[2] = uRam001f5078;
        iVar16 = iRam001f507c;
        *(int *)(param1[2] + 4) = iRam001f507c;
        if (iVar16 != 0) {
          *(int *)(iVar16 + 4) = *(int *)(iVar16 + 4) + 1;
        }
        goto code_r0x80f23726;
      }
      if (*plVar9 == 0x656c62616e457369 && (char)plVar9[1] == 'd') {
        uVar5 = unnamed_function_13655();
        uStack_41 = uStack_41 & 0xffffff00;
        uStack_48 = 0xaf;
        uStack_47 = 0x146d;
        uStack_45 = 0x700;
        uStack_a0 = 0x700146daf;
        uVar5 = unnamed_function_7014(uVar5,&uStack_a0);
        uVar6 = unnamed_function_7010(uVar5);
        *(undefined8 *)param1[1] = 0;
        (*param1)[0] = 1;
        *(undefined1 (*) [16])(param1[1] + 8) = ZEXT816(0);
        *(double *)(*param1 + 8) = (double)uVar6;
        goto code_r0x80f23726;
      }
    }
    else if (iVar16 == 10) {
      plVar9 = (longlong *)uStack_10;
      if (bVar1) {
        plVar9 = &uStack_10;
      }
      if (*plVar9 == 0x6c62616e45746573 && (short)plVar9[1] == 0x6465) {
        uStack_41 = (uint)uStack_41._1_3_ << 8;
        uStack_48 = 0xd1;
        uStack_47 = 0x13a1;
        uStack_45 = 0x200;
        uStack_98 = 0x20013a1d1;
        uVar5 = unnamed_function_7014(param3,&uStack_98);
        uVar6 = unnamed_function_7010(uVar5);
        if (cRam001f5080 == '\0') {
          unnamed_function_13656();
          unnamed_function_5757(0x1f5058,0x1f5088);
          unnamed_function_14685(0x3703);
          cRam001f5080 = '\x01';
        }
        piStack_b4 = (int *)0x7;
        piStack_b8 = (int *)0x146daf;
        uStack_e0 = CONCAT71(uStack_e0._1_7_,1);
        _auStack_c8 = ZEXT816(0);
        uStack_190 = 0;
        auStack_188 = ZEXT816(0);
        dStack_198 = (double)uVar6;
        auStack_d8._8_8_ = 0;
        auStack_d8._0_8_ = dStack_198;
        uStack_178 = 0x700146daf;
        uStack_1a0 = uStack_e0;
        unnamed_function_7016(0x1f5058,&uStack_178,&uStack_1a0);
        piStack_f0 = (int *)0x0;
        piStack_ec = (int *)0x0;
        uStack_100 = 0;
        iStack_fc = 0;
        uStack_f8 = 0;
        piStack_f4 = (int *)0x0;
        uStack_108 = 5;
        piStack_e4 = (int *)export::_Znwm(0x18);
        piStack_e4[5] = 0;
        *piStack_e4 = 0x174360;
        *(undefined1 (*) [16])(piStack_e4 + 1) = ZEXT816(0);
        uStack_10c = 3;
        uStack_110 = 0x12eab4;
        auStack_138._8_8_ = 0;
        auStack_138[0] = 3;
        piStack_e8 = piStack_e4 + 3;
        piVar10 = (int *)export::_Znwm(0x18);
        *piVar10 = 0x174328;
        piVar10[1] = 0;
        piVar10[2] = 0;
        puVar7 = (undefined8 *)export::_Znwm(0x10);
        piVar10[4] = 0xb;
        piVar10[5] = -0x7ffffff0;
        piVar10[3] = (int)puVar7;
        *(undefined1 *)((int)puVar7 + 0xb) = 0;
        *(undefined4 *)((int)puVar7 + 7) = uRam0013b2d3;
        *puVar7 = CONCAT17((undefined1)uRam0013b2d3,uRam0013b2cc);
        piStack_128 = piVar10 + 3;
        _auStack_120 = ZEXT816(0);
        auStack_1b8 = ZEXT816(0);
        uStack_1a8 = CONCAT44(uStack_10c,uStack_110);
        uStack_1d0 = auStack_138._0_8_;
        uStack_1c8 = auStack_138._8_8_;
        uStack_1c0 = CONCAT44(piVar10,piStack_128);
        piStack_124 = piVar10;
        unnamed_function_7016(&uStack_108,&uStack_1a8,&uStack_1d0);
        iStack_13c = 5;
        iStack_140 = 0x14147f;
        uStack_160 = 0;
        uStack_168 = 3;
        puStack_154 = (undefined4 *)export::_Znwm(0x18);
        *(undefined1 *)((int)puStack_154 + 0x17) = 1;
        *puStack_154 = 0x174328;
        *(undefined8 *)(puStack_154 + 1) = 0;
        *(undefined1 *)((int)puStack_154 + 0xd) = 0;
        uVar15 = 0x31;
        if (uVar6 == 0) {
          uVar15 = 0x30;
        }
        *(undefined1 *)(puStack_154 + 3) = uVar15;
        puStack_158 = puStack_154 + 3;
        uStack_150 = 0;
        iStack_148 = 0;
        iStack_144 = 0;
        auStack_1e8 = ZEXT816(0);
        uStack_1d8 = CONCAT44(iStack_13c,iStack_140);
        uStack_200 = CONCAT71(uStack_167,uStack_168);
        uStack_1f8 = uStack_160;
        uStack_1f0 = CONCAT44(puStack_154,puStack_158);
        unnamed_function_7016(&uStack_108,&uStack_1d8,&uStack_200);
        uStack_16c = 0x12;
        uStack_170 = 0x130ba9;
        uStack_208 = 0x1200130ba9;
        unnamed_function_6993(&uStack_208,&uStack_108);
        piVar10 = piStack_e4;
        if ((piStack_e4 != (int *)0x0) &&
           (iVar16 = piStack_e4[1], piStack_e4[1] = iVar16 + -1, iVar16 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_e4 + 8) * 4))(piStack_e4);
          iVar16 = piVar10[2];
          if ((iVar16 == 0) || (piVar10[2] = iVar16 + -1, iVar16 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
          }
        }
        piVar10 = piStack_ec;
        if ((piStack_ec != (int *)0x0) &&
           (iVar16 = piStack_ec[1], piStack_ec[1] = iVar16 + -1, iVar16 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_ec + 8) * 4))(piStack_ec);
          iVar16 = piVar10[2];
          if ((iVar16 == 0) || (piVar10[2] = iVar16 + -1, iVar16 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
          }
        }
        piVar10 = piStack_f4;
        if ((piStack_f4 != (int *)0x0) &&
           (iVar16 = piStack_f4[1], piStack_f4[1] = iVar16 + -1, iVar16 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_f4 + 8) * 4))(piStack_f4);
          iVar16 = piVar10[2];
          if ((iVar16 == 0) || (piVar10[2] = iVar16 + -1, iVar16 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
          }
        }
        *(undefined8 *)param1[2] = 0;
        param1[1] = ZEXT816(0);
        *param1 = ZEXT816(0);
        goto code_r0x80f23726;
      }
    }
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
code_r0x80f23726:
  if (uStack_8 < 0) {
    unnamed_function_14769((longlong *)uStack_10);
  }
  return;
}



/* F13003_world_meleeanim_config   WASM index 13003  Address 0x80f2374d */

void unnamed_function_13003(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  bool bVar1;
  undefined1 auVar2 [16];
  char *pcVar3;
  undefined1 (*pauVar4) [16];
  int *piVar5;
  int *piVar6;
  undefined8 *puVar7;
  undefined4 param1_00;
  uint uVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  double param2_00;
  undefined8 **ppuVar11;
  longlong *plVar12;
  int *piVar13;
  int *piVar14;
  int *piVar15;
  int *piVar16;
  int *piVar17;
  int *piVar18;
  undefined1 uVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  undefined8 auStack_338 [3];
  undefined1 auStack_320 [16];
  undefined8 uStack_310;
  undefined8 auStack_308 [3];
  undefined1 auStack_2f0 [16];
  undefined8 uStack_2e0;
  undefined8 uStack_2d8;
  undefined8 uStack_2d0;
  undefined1 auStack_2c8 [16];
  undefined1 auStack_2b8 [16];
  undefined8 uStack_2a8;
  undefined8 uStack_2a0;
  undefined8 uStack_298;
  undefined1 auStack_290 [16];
  undefined1 auStack_280 [16];
  undefined8 uStack_270;
  undefined8 uStack_268;
  undefined8 uStack_260;
  undefined1 auStack_258 [16];
  undefined1 auStack_248 [16];
  undefined8 uStack_238;
  undefined8 uStack_230;
  undefined1 auStack_228 [16];
  undefined1 auStack_218 [16];
  undefined8 uStack_208;
  undefined8 uStack_200;
  undefined8 uStack_1f8;
  undefined8 uStack_1f0;
  undefined1 auStack_1e8 [16];
  undefined8 uStack_1d8;
  undefined8 uStack_1d0;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined1 auStack_1b8 [16];
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined1 auStack_198 [16];
  undefined1 auStack_188 [8];
  undefined4 uStack_180;
  int *piStack_17c;
  undefined8 uStack_178;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined1 uStack_168;
  undefined7 uStack_167;
  int *piStack_160;
  int *piStack_15c;
  int *piStack_158;
  int *piStack_154;
  int *piStack_150;
  int *piStack_14c;
  int *piStack_148;
  int iStack_144;
  int iStack_140;
  int iStack_13c;
  undefined1 auStack_138 [16];
  int *piStack_128;
  int *piStack_124;
  int *piStack_120;
  int *piStack_11c;
  int *piStack_118;
  int *piStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined1 uStack_108;
  undefined7 uStack_107;
  undefined4 uStack_100;
  int iStack_fc;
  undefined4 uStack_f8;
  int *piStack_f4;
  int *piStack_f0;
  int *piStack_ec;
  int *piStack_e8;
  int *piStack_e4;
  undefined8 uStack_e0;
  undefined1 auStack_d8 [16];
  undefined1 auStack_c8 [8];
  undefined4 uStack_c0;
  int *piStack_bc;
  int *piStack_b8;
  int *piStack_b4;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  double dStack_90;
  undefined8 uStack_88;
  undefined1 auStack_80 [16];
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined8 *puStack_48;
  undefined4 uStack_44;
  undefined1 uStack_40;
  undefined2 uStack_3f;
  undefined1 uStack_3d;
  undefined4 uStack_3c;
  undefined8 uStack_38;
  undefined1 auStack_30 [16];
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  uStack_14 = 2;
  uStack_18 = 0x138a35;
  uStack_58 = 0x200138a35;
  pcVar3 = (char *)unnamed_function_7014(param3,&uStack_58);
  uStack_3d = 0;
  puStack_48 = (undefined8 *)((uint)puStack_48 & 0xffffff00);
  ppuVar11 = *(undefined8 ***)(pcVar3 + 0x10);
  if (*pcVar3 != '\x03') {
    ppuVar11 = &puStack_48;
  }
  if (*(char *)((int)ppuVar11 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_10,*ppuVar11,ppuVar11[1]);
  }
  else {
    uStack_8 = ppuVar11[2];
    uStack_10 = *(longlong *)ppuVar11;
  }
  bVar1 = -1 < uStack_8._3_1_;
  iVar20 = uStack_10._4_4_;
  if (bVar1) {
    iVar20 = (int)uStack_8._3_1_;
  }
  if (iVar20 == 4) {
    plVar12 = (longlong *)uStack_10;
    if (bVar1) {
      plVar12 = &uStack_10;
    }
    if ((int)*plVar12 == 0x64616f6c) {
      uVar9 = unnamed_function_13696();
      uStack_4c = 2;
      uStack_50 = 0x13a1d1;
      uStack_1c = 7;
      uStack_20 = 0x146daf;
      uStack_68 = 0x20013a1d1;
      param1_00 = unnamed_function_7014(param3,&uStack_68);
      uVar8 = unnamed_function_7010(param1_00);
      puStack_48 = (undefined8 *)CONCAT31(puStack_48._1_3_,1);
      uStack_38 = 0;
      auStack_30 = ZEXT816(0);
      uStack_88 = 0;
      auStack_80 = ZEXT816(0);
      dStack_90 = (double)uVar8;
      uStack_40 = SUB81(dStack_90,0);
      uStack_3f = (undefined2)((ulonglong)dStack_90 >> 8);
      uStack_3d = (undefined1)((ulonglong)dStack_90 >> 0x18);
      uStack_3c = (undefined4)((ulonglong)dStack_90 >> 0x20);
      uStack_70 = CONCAT44(uStack_1c,uStack_20);
      uStack_98 = CONCAT44(uStack_44,puStack_48);
      unnamed_function_7016(uVar9,&uStack_70,&uStack_98);
      *(undefined8 *)param1[2] = 0;
      param1[1] = ZEXT816(0);
      *param1 = ZEXT816(0);
      goto code_r0x80f25144;
    }
    if ((int)*plVar12 == 0x74736574) {
      uStack_1c = 4;
      uStack_20 = 0x138cce;
      uStack_60 = 0x400138cce;
      uVar9 = unnamed_function_7014(param3,&uStack_60);
      param2_00 = unnamed_function_5753(uVar9);
      if (iRam001f512c == 0) {
        puStack_48 = (undefined8 *)export::_Znwm(0x20);
        uStack_44 = 0x1a;
        uStack_40 = 0x20;
        uStack_3f = 0;
        uStack_3d = 0x80;
        *(undefined1 *)((int)puStack_48 + 0x1a) = 0;
        *puStack_48 = uRam00133386;
        *(undefined1 (*) [16])(puStack_48 + 1) = auRam0013338e;
        *(undefined2 *)(puStack_48 + 3) = uRam0013339e;
      }
      else {
        if (param2_00 == 0.0) {
          param2_00 = 1.0;
        }
        unnamed_function_13689(iRam001f512c,param2_00,1);
        uStack_40 = 0;
        puStack_48 = (undefined8 *)0x6e697773;
        uStack_44 = 0x676e6967;
        uStack_3d = 8;
      }
      *(undefined8 *)(*param1 + 8) = 0;
      (*param1)[0] = 3;
      puVar10 = (undefined4 *)export::_Znwm(0x18);
      *puVar10 = 0x174328;
      *(undefined8 *)(puVar10 + 1) = 0;
      *(undefined4 **)(param1[1] + 4) = puVar10;
      *(undefined1 (*) [16])(param1[1] + 8) = ZEXT816(0);
      *(ulonglong *)(puVar10 + 3) = CONCAT44(uStack_44,puStack_48);
      puVar10[5] = CONCAT13(uStack_3d,CONCAT21(uStack_3f,uStack_40));
      *(undefined4 **)param1[1] = puVar10 + 3;
      puStack_48 = (undefined8 *)0x0;
      uStack_44 = 0;
      uStack_40 = 0;
      uStack_3f = 0;
      uStack_3d = 0;
      goto code_r0x80f25144;
    }
  }
  else if (iVar20 == 5) {
    plVar12 = (longlong *)uStack_10;
    if (bVar1) {
      plVar12 = &uStack_10;
    }
    if ((int)*plVar12 == 0x65736572 && *(char *)((int)plVar12 + 4) == 't') {
      if (cRam001f51a8 == '\0') {
        auStack_d8._0_8_ = 0xb3b00000000;
        auStack_d8._0_4_ = 0x1203ac;
        uStack_e0 = auStack_d8._0_8_;
        unnamed_function_7018(0x1f5180,&uStack_e0,0);
        unnamed_function_14685(0x371c);
        cRam001f51a8 = '\x01';
      }
      unnamed_function_5757(auStack_d8,0x1f5180);
      if (cRam001f5178 == '\0') {
        unnamed_function_13697();
        unnamed_function_5757(0x1f5150,0x1f5180);
        unnamed_function_14685(0x371b);
        cRam001f5178 = '\x01';
      }
      unnamed_function_240(0x1f5150,auStack_d8);
      piVar13 = piStack_b4;
      if ((piStack_b4 != (int *)0x0) &&
         (iVar20 = piStack_b4[1], piStack_b4[1] = iVar20 + -1, iVar20 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_b4 + 8) * 4))(piStack_b4);
        iVar20 = piVar13[2];
        if ((iVar20 == 0) || (piVar13[2] = iVar20 + -1, iVar20 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
        }
      }
      piVar13 = piStack_bc;
      if ((piStack_bc != (int *)0x0) &&
         (iVar20 = piStack_bc[1], piStack_bc[1] = iVar20 + -1, iVar20 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_bc + 8) * 4))(piStack_bc);
        iVar20 = piVar13[2];
        if ((iVar20 == 0) || (piVar13[2] = iVar20 + -1, iVar20 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
        }
      }
      uVar9 = auStack_c8._4_4_;
      if (((int *)auStack_c8._4_4_ != (int *)0x0) &&
         (iVar20 = *(int *)(auStack_c8._4_4_ + 4), *(int *)(auStack_c8._4_4_ + 4) = iVar20 + -1,
         iVar20 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c8._4_4_ + 8) * 4))(auStack_c8._4_4_);
        iVar20 = *(int *)(uVar9 + 8);
        if ((iVar20 == 0) || (*(int *)(uVar9 + 8) = iVar20 + -1, iVar20 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar9);
        }
      }
      if (cRam001f5178 == '\0') {
        unnamed_function_13697();
        unnamed_function_5757(0x1f5150,0x1f5180);
        unnamed_function_14685(0x371b);
        cRam001f5178 = '\x01';
      }
      *param1 = auRam001f5150;
      *(undefined4 *)param1[1] = uRam001f5160;
      iVar20 = iRam001f5164;
      *(int *)(param1[1] + 4) = iRam001f5164;
      if (iVar20 != 0) {
        *(int *)(iVar20 + 4) = *(int *)(iVar20 + 4) + 1;
      }
      *(undefined4 *)(param1[1] + 8) = uRam001f5168;
      iVar20 = iRam001f516c;
      *(int *)(param1[1] + 0xc) = iRam001f516c;
      if (iVar20 != 0) {
        *(int *)(iVar20 + 4) = *(int *)(iVar20 + 4) + 1;
      }
      *(undefined4 *)param1[2] = uRam001f5170;
      iVar20 = iRam001f5174;
      *(int *)(param1[2] + 4) = iRam001f5174;
      if (iVar20 != 0) {
        *(int *)(iVar20 + 4) = *(int *)(iVar20 + 4) + 1;
      }
      goto code_r0x80f25144;
    }
  }
  else if ((iVar20 != 6) && (iVar20 != 7)) {
    if (iVar20 == 8) {
      plVar12 = (longlong *)uStack_10;
      if (bVar1) {
        plVar12 = &uStack_10;
      }
      if (*plVar12 == 0x73676e6974746573) {
        if (cRam001f5178 == '\0') {
          unnamed_function_13697();
          unnamed_function_5757(0x1f5150,0x1f5180);
          unnamed_function_14685(0x371b);
          cRam001f5178 = '\x01';
        }
        unnamed_function_5757(param1,0x1f5150);
        goto code_r0x80f25144;
      }
    }
    else if (iVar20 == 9) {
      plVar12 = (longlong *)uStack_10;
      if (bVar1) {
        plVar12 = &uStack_10;
      }
      if (*plVar12 == 0x72756769666e6f63 && (char)plVar12[1] == 'e') {
        uStack_44 = 4;
        puStack_48 = (undefined8 *)0x1341e5;
        uStack_b0 = 0x4001341e5;
        pcVar3 = (char *)unnamed_function_7014(param3,&uStack_b0);
        if (cRam001f5178 == '\0') {
          unnamed_function_13697();
          unnamed_function_5757(0x1f5150,0x1f5180);
          unnamed_function_14685(0x371b);
          cRam001f5178 = '\x01';
        }
        if (*pcVar3 == '\x05') {
          iVar20 = (*(int **)(pcVar3 + 0x20))[1];
          if (iVar20 != 0) {
            piVar13 = (int *)**(int **)(pcVar3 + 0x20);
            piVar14 = piVar13 + iVar20 * 0xe;
            do {
              iVar20 = (int)*(char *)((int)piVar13 + 0xb);
              piVar16 = (int *)*piVar13;
              if (-1 < iVar20) {
                piVar16 = piVar13;
              }
              piVar15 = piVar13 + 4;
              iVar21 = piVar13[1];
              if (-1 < iVar20) {
                iVar21 = iVar20;
              }
              if (((iVar21 == 6) && (*piVar16 == 0x6e697773 && (short)piVar16[1] == 0x7367)) &&
                 ((char)*piVar15 == '\x05')) {
                uStack_e0 = 0x600135408;
                uStack_268 = 0x600135408;
                pauVar4 = (undefined1 (*) [16])unnamed_function_7014(0x1f5150,&uStack_268);
                auStack_d8 = *pauVar4;
                iVar20 = *(int *)(pauVar4[1] + 4);
                auStack_c8 = *(undefined1 (*) [8])pauVar4[1];
                if (iVar20 != 0) {
                  *(int *)(iVar20 + 4) = *(int *)(iVar20 + 4) + 1;
                }
                uStack_c0 = *(undefined4 *)(pauVar4[1] + 8);
                piStack_bc = *(int **)(pauVar4[1] + 0xc);
                if (piStack_bc != (int *)0x0) {
                  *(int *)((int)piStack_bc + 4) = *(int *)((int)piStack_bc + 4) + 1;
                }
                piStack_b8 = *(int **)pauVar4[2];
                piStack_b4 = *(int **)(pauVar4[2] + 4);
                if (piStack_b4 != (int *)0x0) {
                  piStack_b4[1] = piStack_b4[1] + 1;
                }
                if (auStack_d8[0] != '\x05') {
                  piVar5 = (int *)export::_Znwm(0x18);
                  piVar17 = piStack_b4;
                  piVar5[5] = 0;
                  *piVar5 = 0x174360;
                  *(undefined1 (*) [16])(piVar5 + 1) = ZEXT816(0);
                  auStack_d8._8_8_ = 0;
                  auStack_d8[0] = 5;
                  uVar9 = auStack_c8._4_4_;
                  piVar16 = piStack_bc;
                  _auStack_c8 = ZEXT816(0);
                  piStack_b8 = piVar5 + 3;
                  if ((piStack_b4 != (int *)0x0) &&
                     (iVar20 = piStack_b4[1], piStack_b4[1] = iVar20 + -1, iVar20 == 0)) {
                    iVar20 = *piStack_b4;
                    piStack_b4 = piVar5;
                    (**(code **)((ulonglong)*(uint *)(iVar20 + 8) * 4))(piVar17);
                    iVar20 = piVar17[2];
                    if ((iVar20 == 0) ||
                       (piVar17[2] = iVar20 + -1, piVar5 = piStack_b4, iVar20 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(piVar17);
                      piVar5 = piStack_b4;
                    }
                  }
                  piStack_b4 = piVar5;
                  if ((piVar16 != (int *)0x0) &&
                     (iVar20 = piVar16[1], piVar16[1] = iVar20 + -1, iVar20 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar16 + 8) * 4))(piVar16);
                    iVar20 = piVar16[2];
                    if ((iVar20 == 0) || (piVar16[2] = iVar20 + -1, iVar20 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
                    }
                  }
                  if (((int *)uVar9 != (int *)0x0) &&
                     (iVar20 = *(int *)(uVar9 + 4), *(int *)(uVar9 + 4) = iVar20 + -1, iVar20 == 0))
                  {
                    (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 8) * 4))(uVar9);
                    iVar20 = *(int *)(uVar9 + 8);
                    if ((iVar20 == 0) || (*(int *)(uVar9 + 8) = iVar20 + -1, iVar20 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar9);
                    }
                  }
                  piStack_e4 = (int *)0x6;
                  piStack_e8 = (int *)0x135408;
                  uStack_110 = auStack_d8._0_4_;
                  uStack_10c = auStack_d8._4_4_;
                  uStack_108 = auStack_d8[8];
                  uStack_107 = auStack_d8._9_7_;
                  uStack_100 = auStack_c8._0_4_;
                  iStack_fc = auStack_c8._4_4_;
                  if (auStack_c8._4_4_ != 0) {
                    *(int *)(auStack_c8._4_4_ + 4) = *(int *)(auStack_c8._4_4_ + 4) + 1;
                  }
                  uStack_f8 = uStack_c0;
                  piStack_f4 = piStack_bc;
                  if (piStack_bc != (int *)0x0) {
                    piStack_bc[1] = piStack_bc[1] + 1;
                  }
                  piStack_f0 = piStack_b8;
                  piStack_ec = piStack_b4;
                  if (piStack_b4 != (int *)0x0) {
                    piStack_b4[1] = piStack_b4[1] + 1;
                  }
                  uStack_270 = 0x600135408;
                  uStack_298 = auStack_d8._0_8_;
                  auStack_290._8_4_ = auStack_c8._0_4_;
                  auStack_290._0_8_ = auStack_d8._8_8_;
                  auStack_290._12_4_ = auStack_c8._4_4_;
                  auStack_280._8_4_ = piStack_b8;
                  auStack_280._0_8_ = auStack_c8._8_8_;
                  auStack_280._12_4_ = piStack_b4;
                  unnamed_function_7016(0x1f5150,&uStack_270,&uStack_298);
                }
                puVar10 = (undefined4 *)0x1c0b84;
                if ((char)*piVar15 == '\x05') {
                  puVar10 = (undefined4 *)piVar13[0xc];
                }
                if (puVar10[1] != 0) {
                  piVar16 = (int *)*puVar10;
                  piVar15 = piVar16 + puVar10[1] * 0xe;
                  do {
                    iVar20 = (int)*(char *)((int)piVar16 + 0xb);
                    iStack_13c = piVar16[1];
                    if (-1 < iVar20) {
                      iStack_13c = iVar20;
                    }
                    iStack_140 = *piVar16;
                    if (-1 < iVar20) {
                      iStack_140 = (int)piVar16;
                    }
                    uStack_2a0 = CONCAT44(iStack_13c,iStack_140);
                    pauVar4 = (undefined1 (*) [16])unnamed_function_7014(auStack_d8,&uStack_2a0);
                    auStack_138 = *pauVar4;
                    piStack_128 = *(int **)pauVar4[1];
                    piStack_124 = *(int **)(pauVar4[1] + 4);
                    if (piStack_124 != (int *)0x0) {
                      piStack_124[1] = piStack_124[1] + 1;
                    }
                    piStack_120 = *(int **)(pauVar4[1] + 8);
                    piStack_11c = *(int **)(pauVar4[1] + 0xc);
                    if (piStack_11c != (int *)0x0) {
                      piStack_11c[1] = piStack_11c[1] + 1;
                    }
                    piStack_118 = *(int **)pauVar4[2];
                    piStack_114 = *(int **)(pauVar4[2] + 4);
                    if (piStack_114 != (int *)0x0) {
                      piStack_114[1] = piStack_114[1] + 1;
                    }
                    if (auStack_138[0] != '\x05') {
                      piVar6 = (int *)export::_Znwm(0x18);
                      piVar18 = piStack_114;
                      piVar5 = piStack_11c;
                      piVar17 = piStack_124;
                      piVar6[5] = 0;
                      *piVar6 = 0x174360;
                      *(undefined1 (*) [16])(piVar6 + 1) = ZEXT816(0);
                      auStack_138._8_8_ = 0;
                      auStack_138[0] = 5;
                      piStack_128 = (int *)0x0;
                      piStack_124 = (int *)0x0;
                      piStack_120 = (int *)0x0;
                      piStack_11c = (int *)0x0;
                      piStack_118 = piVar6 + 3;
                      if ((piStack_114 != (int *)0x0) &&
                         (iVar20 = piStack_114[1], piStack_114[1] = iVar20 + -1, iVar20 == 0)) {
                        iVar20 = *piStack_114;
                        piStack_114 = piVar6;
                        (**(code **)((ulonglong)*(uint *)(iVar20 + 8) * 4))(piVar18);
                        iVar20 = piVar18[2];
                        if ((iVar20 == 0) ||
                           (piVar18[2] = iVar20 + -1, piVar6 = piStack_114, iVar20 == 0)) {
                          (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(piVar18);
                          piVar6 = piStack_114;
                        }
                      }
                      piStack_114 = piVar6;
                      if ((piVar5 != (int *)0x0) &&
                         (iVar20 = piVar5[1], piVar5[1] = iVar20 + -1, iVar20 == 0)) {
                        (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
                        iVar20 = piVar5[2];
                        if ((iVar20 == 0) || (piVar5[2] = iVar20 + -1, iVar20 == 0)) {
                          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
                        }
                      }
                      if ((piVar17 != (int *)0x0) &&
                         (iVar20 = piVar17[1], piVar17[1] = iVar20 + -1, iVar20 == 0)) {
                        (**(code **)((ulonglong)*(uint *)(*piVar17 + 8) * 4))(piVar17);
                        iVar20 = piVar17[2];
                        if ((iVar20 == 0) || (piVar17[2] = iVar20 + -1, iVar20 == 0)) {
                          (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(piVar17);
                        }
                      }
                      uStack_170 = auStack_138._0_4_;
                      uStack_16c = auStack_138._4_4_;
                      uStack_168 = auStack_138[8];
                      uStack_167 = auStack_138._9_7_;
                      piStack_160 = piStack_128;
                      piStack_15c = piStack_124;
                      iVar20 = (int)*(char *)((int)piVar16 + 0xb);
                      iStack_144 = piVar16[1];
                      if (-1 < iVar20) {
                        iStack_144 = iVar20;
                      }
                      piStack_148 = (int *)*piVar16;
                      if (-1 < iVar20) {
                        piStack_148 = piVar16;
                      }
                      if (piStack_124 != (int *)0x0) {
                        piStack_124[1] = piStack_124[1] + 1;
                      }
                      piStack_158 = piStack_120;
                      piStack_154 = piStack_11c;
                      if (piStack_11c != (int *)0x0) {
                        piStack_11c[1] = piStack_11c[1] + 1;
                      }
                      piStack_150 = piStack_118;
                      piStack_14c = piStack_114;
                      if (piStack_114 != (int *)0x0) {
                        piStack_114[1] = piStack_114[1] + 1;
                      }
                      uStack_2a8 = CONCAT44(iStack_144,piStack_148);
                      uStack_2d0 = auStack_138._0_8_;
                      auStack_2c8._8_4_ = piStack_128;
                      auStack_2c8._0_8_ = auStack_138._8_8_;
                      auStack_2c8._12_4_ = piStack_124;
                      auStack_2b8._4_4_ = piStack_11c;
                      auStack_2b8._0_4_ = piStack_120;
                      auStack_2b8._8_4_ = piStack_118;
                      auStack_2b8._12_4_ = piStack_114;
                      unnamed_function_7016(auStack_d8,&uStack_2a8,&uStack_2d0);
                    }
                    if ((char)piVar16[4] == '\x05') {
                      puVar10 = (undefined4 *)0x1c0b84;
                      if ((char)piVar16[4] == '\x05') {
                        puVar10 = (undefined4 *)piVar16[0xc];
                      }
                      if (puVar10[1] != 0) {
                        piVar17 = (int *)*puVar10;
                        piVar5 = piVar17 + puVar10[1] * 0xe;
                        do {
                          iVar21 = (int)*(char *)((int)piVar17 + 0xb);
                          iVar20 = piVar17[1];
                          if (-1 < iVar21) {
                            iVar20 = iVar21;
                          }
                          piVar18 = (int *)*piVar17;
                          if (-1 < iVar21) {
                            piVar18 = piVar17;
                          }
                          uStack_1a0 = CONCAT44(iVar20,piVar18);
                          uStack_2d8 = uStack_1a0;
                          pauVar4 = (undefined1 (*) [16])
                                    unnamed_function_7014(auStack_138,&uStack_2d8);
                          auStack_198 = *pauVar4;
                          iVar20 = *(int *)(pauVar4[1] + 4);
                          auStack_188 = *(undefined1 (*) [8])pauVar4[1];
                          if (iVar20 != 0) {
                            *(int *)(iVar20 + 4) = *(int *)(iVar20 + 4) + 1;
                          }
                          uStack_180 = *(undefined4 *)(pauVar4[1] + 8);
                          piStack_17c = *(int **)(pauVar4[1] + 0xc);
                          if (piStack_17c != (int *)0x0) {
                            *(int *)((int)piStack_17c + 4) = *(int *)((int)piStack_17c + 4) + 1;
                          }
                          iVar20 = *(int *)(pauVar4[2] + 4);
                          uStack_178 = *(undefined8 *)pauVar4[2];
                          if (iVar20 != 0) {
                            *(int *)(iVar20 + 4) = *(int *)(iVar20 + 4) + 1;
                          }
                          if (auStack_198[0] == '\x05') {
                            if ((char)piVar17[4] != '\x04') {
                              if ((char)piVar17[4] != '\x05') goto code_r0x80f241c4;
                              puVar10 = (undefined4 *)0x1c0b84;
                              if ((char)piVar17[4] == '\x05') {
                                puVar10 = (undefined4 *)piVar17[0xc];
                              }
                              if (puVar10[1] != 0) {
                                iVar20 = puVar10[1] * 0x38;
                                piVar18 = (int *)*puVar10;
                                do {
                                  iVar22 = (int)*(char *)((int)piVar18 + 0xb);
                                  iVar21 = piVar18[1];
                                  if (-1 < iVar22) {
                                    iVar21 = iVar22;
                                  }
                                  piVar6 = (int *)*piVar18;
                                  if (-1 < iVar22) {
                                    piVar6 = piVar18;
                                  }
                                  uStack_1a8 = CONCAT44(iVar21,piVar6);
                                  unnamed_function_5757(&uStack_1d0,piVar18 + 4);
                                  uStack_2e0 = uStack_1a8;
                                  auStack_308[0] = uStack_1d0;
                                  auStack_2f0 = auStack_1b8;
                                  piVar18 = piVar18 + 0xe;
                                  unnamed_function_7016(auStack_198,&uStack_2e0,auStack_308);
                                  iVar20 = iVar20 + -0x38;
                                } while (iVar20 != 0);
                              }
                            }
                          }
                          else {
code_r0x80f241c4:
                            iVar21 = (int)*(char *)((int)piVar17 + 0xb);
                            iVar20 = piVar17[1];
                            if (-1 < iVar21) {
                              iVar20 = iVar21;
                            }
                            piVar18 = (int *)*piVar17;
                            if (-1 < iVar21) {
                              piVar18 = piVar17;
                            }
                            uStack_1d8 = CONCAT44(iVar20,piVar18);
                            unnamed_function_5757(&uStack_200,piVar17 + 4);
                            uStack_310 = uStack_1d8;
                            auStack_338[0] = uStack_200;
                            auStack_320 = auStack_1e8;
                            unnamed_function_7016(auStack_138,&uStack_310,auStack_338);
                          }
                          piVar18 = uStack_178._4_4_;
                          if ((uStack_178._4_4_ != (int *)0x0) &&
                             (iVar20 = uStack_178._4_4_[1], uStack_178._4_4_[1] = iVar20 + -1,
                             iVar20 == 0)) {
                            (**(code **)((ulonglong)*(uint *)(*uStack_178._4_4_ + 8) * 4))
                                      (uStack_178._4_4_);
                            iVar20 = piVar18[2];
                            if ((iVar20 == 0) || (piVar18[2] = iVar20 + -1, iVar20 == 0)) {
                              (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(piVar18);
                            }
                          }
                          piVar18 = piStack_17c;
                          if ((piStack_17c != (int *)0x0) &&
                             (iVar20 = piStack_17c[1], piStack_17c[1] = iVar20 + -1, iVar20 == 0)) {
                            (**(code **)((ulonglong)*(uint *)(*piStack_17c + 8) * 4))(piStack_17c);
                            iVar20 = piVar18[2];
                            if ((iVar20 == 0) || (piVar18[2] = iVar20 + -1, iVar20 == 0)) {
                              (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(piVar18);
                            }
                          }
                          uVar9 = auStack_188._4_4_;
                          if (((int *)auStack_188._4_4_ != (int *)0x0) &&
                             (iVar20 = *(int *)(auStack_188._4_4_ + 4),
                             *(int *)(auStack_188._4_4_ + 4) = iVar20 + -1, iVar20 == 0)) {
                            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_188._4_4_ + 8) * 4))
                                      (auStack_188._4_4_);
                            iVar20 = *(int *)(uVar9 + 8);
                            if ((iVar20 == 0) || (*(int *)(uVar9 + 8) = iVar20 + -1, iVar20 == 0)) {
                              (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar9);
                            }
                          }
                          piVar17 = piVar17 + 0xe;
                        } while (piVar17 != piVar5);
                      }
                    }
                    piVar17 = piStack_114;
                    if ((piStack_114 != (int *)0x0) &&
                       (iVar20 = piStack_114[1], piStack_114[1] = iVar20 + -1, iVar20 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piStack_114 + 8) * 4))(piStack_114);
                      iVar20 = piVar17[2];
                      if ((iVar20 == 0) || (piVar17[2] = iVar20 + -1, iVar20 == 0)) {
                        (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(piVar17);
                      }
                    }
                    piVar17 = piStack_11c;
                    if ((piStack_11c != (int *)0x0) &&
                       (iVar20 = piStack_11c[1], piStack_11c[1] = iVar20 + -1, iVar20 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piStack_11c + 8) * 4))(piStack_11c);
                      iVar20 = piVar17[2];
                      if ((iVar20 == 0) || (piVar17[2] = iVar20 + -1, iVar20 == 0)) {
                        (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(piVar17);
                      }
                    }
                    piVar17 = piStack_124;
                    if ((piStack_124 != (int *)0x0) &&
                       (iVar20 = piStack_124[1], piStack_124[1] = iVar20 + -1, iVar20 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piStack_124 + 8) * 4))(piStack_124);
                      iVar20 = piVar17[2];
                      if ((iVar20 == 0) || (piVar17[2] = iVar20 + -1, iVar20 == 0)) {
                        (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(piVar17);
                      }
                    }
                    piVar16 = piVar16 + 0xe;
                  } while (piVar16 != piVar15);
                }
                piVar16 = piStack_b4;
                if ((piStack_b4 != (int *)0x0) &&
                   (iVar20 = piStack_b4[1], piStack_b4[1] = iVar20 + -1, iVar20 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piStack_b4 + 8) * 4))(piStack_b4);
                  iVar20 = piVar16[2];
                  if ((iVar20 == 0) || (piVar16[2] = iVar20 + -1, iVar20 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
                  }
                }
                piVar16 = piStack_bc;
                if ((piStack_bc != (int *)0x0) &&
                   (iVar20 = piStack_bc[1], piStack_bc[1] = iVar20 + -1, iVar20 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piStack_bc + 8) * 4))(piStack_bc);
                  iVar20 = piVar16[2];
                  if ((iVar20 == 0) || (piVar16[2] = iVar20 + -1, iVar20 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
                  }
                }
                uVar9 = auStack_c8._4_4_;
                if (((int *)auStack_c8._4_4_ != (int *)0x0) &&
                   (iVar20 = *(int *)(auStack_c8._4_4_ + 4),
                   *(int *)(auStack_c8._4_4_ + 4) = iVar20 + -1, iVar20 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c8._4_4_ + 8) * 4))
                            (auStack_c8._4_4_);
                  iVar20 = *(int *)(uVar9 + 8);
                  if ((iVar20 == 0) || (*(int *)(uVar9 + 8) = iVar20 + -1, iVar20 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar9);
                  }
                }
              }
              else {
                uStack_208 = CONCAT44(iVar21,piVar16);
                unnamed_function_5757(&uStack_230,piVar15);
                uStack_238 = uStack_208;
                uStack_260 = uStack_230;
                auStack_258 = auStack_228;
                auStack_248 = auStack_218;
                unnamed_function_7016(0x1f5150,&uStack_238,&uStack_260);
              }
              piVar13 = piVar13 + 0xe;
            } while (piVar13 != piVar14);
          }
        }
        *param1 = auRam001f5150;
        *(undefined4 *)param1[1] = uRam001f5160;
        iVar20 = iRam001f5164;
        *(int *)(param1[1] + 4) = iRam001f5164;
        if (iVar20 != 0) {
          *(int *)(iVar20 + 4) = *(int *)(iVar20 + 4) + 1;
        }
        *(undefined4 *)(param1[1] + 8) = uRam001f5168;
        iVar20 = iRam001f516c;
        *(int *)(param1[1] + 0xc) = iRam001f516c;
        if (iVar20 != 0) {
          *(int *)(iVar20 + 4) = *(int *)(iVar20 + 4) + 1;
        }
        *(undefined4 *)param1[2] = uRam001f5170;
        iVar20 = iRam001f5174;
        *(int *)(param1[2] + 4) = iRam001f5174;
        if (iVar20 != 0) {
          *(int *)(iVar20 + 4) = *(int *)(iVar20 + 4) + 1;
        }
        goto code_r0x80f25144;
      }
      if (*plVar12 == 0x656c62616e457369 && (char)plVar12[1] == 'd') {
        uVar9 = unnamed_function_13696();
        uStack_44 = 7;
        puStack_48 = (undefined8 *)0x146daf;
        uStack_a8 = 0x700146daf;
        uVar9 = unnamed_function_7014(uVar9,&uStack_a8);
        uVar8 = unnamed_function_7010(uVar9);
        *(undefined8 *)param1[1] = 0;
        (*param1)[0] = 1;
        *(undefined1 (*) [16])(param1[1] + 8) = ZEXT816(0);
        *(double *)(*param1 + 8) = (double)uVar8;
        goto code_r0x80f25144;
      }
    }
    else if (iVar20 == 10) {
      plVar12 = (longlong *)uStack_10;
      if (bVar1) {
        plVar12 = &uStack_10;
      }
      if (*plVar12 == 0x6c62616e45746573 && (short)plVar12[1] == 0x6465) {
        uStack_44 = 2;
        puStack_48 = (undefined8 *)0x13a1d1;
        uStack_a0 = 0x20013a1d1;
        uVar9 = unnamed_function_7014(param3,&uStack_a0);
        uVar8 = unnamed_function_7010(uVar9);
        if (cRam001f5178 == '\0') {
          unnamed_function_13697();
          unnamed_function_5757(0x1f5150,0x1f5180);
          unnamed_function_14685(0x371b);
          cRam001f5178 = '\x01';
        }
        piStack_b4 = (int *)0x7;
        piStack_b8 = (int *)0x146daf;
        uStack_e0 = CONCAT71(uStack_e0._1_7_,1);
        _auStack_c8 = ZEXT816(0);
        _auStack_188 = ZEXT816(0);
        auStack_d8._8_8_ = 0;
        auStack_d8._0_8_ = (double)uVar8;
        auStack_198._8_8_ = 0;
        auStack_198._0_8_ = (double)uVar8;
        uStack_178 = 0x700146daf;
        uStack_1a0 = uStack_e0;
        unnamed_function_7016(0x1f5150,&uStack_178,&uStack_1a0);
        piStack_f0 = (int *)0x0;
        piStack_ec = (int *)0x0;
        uStack_100 = 0;
        iStack_fc = 0;
        uStack_f8 = 0;
        piStack_f4 = (int *)0x0;
        uStack_108 = 5;
        piStack_e4 = (int *)export::_Znwm(0x18);
        piStack_e4[5] = 0;
        *piStack_e4 = 0x174360;
        *(undefined1 (*) [16])(piStack_e4 + 1) = ZEXT816(0);
        uStack_10c = 3;
        uStack_110 = 0x12eab4;
        auStack_138._8_8_ = 0;
        auStack_138[0] = 3;
        piStack_e8 = piStack_e4 + 3;
        piVar13 = (int *)export::_Znwm(0x18);
        *piVar13 = 0x174328;
        piVar13[1] = 0;
        piVar13[2] = 0;
        puVar7 = (undefined8 *)export::_Znwm(0x10);
        piVar13[4] = 0xc;
        piVar13[5] = -0x7ffffff0;
        piVar13[3] = (int)puVar7;
        *(undefined1 *)((int)puVar7 + 0xc) = 0;
        *(undefined4 *)(puVar7 + 1) = uRam0013b2eb;
        *puVar7 = uRam0013b2e3;
        piStack_128 = piVar13 + 3;
        piStack_120 = (int *)0x0;
        piStack_11c = (int *)0x0;
        piStack_118 = (int *)0x0;
        piStack_114 = (int *)0x0;
        auStack_1b8 = ZEXT816(0);
        uStack_1a8 = CONCAT44(uStack_10c,uStack_110);
        uStack_1d0 = auStack_138._0_8_;
        uStack_1c8 = auStack_138._8_8_;
        uStack_1c0 = CONCAT44(piVar13,piStack_128);
        piStack_124 = piVar13;
        unnamed_function_7016(&uStack_108,&uStack_1a8,&uStack_1d0);
        iStack_13c = 5;
        iStack_140 = 0x14147f;
        piStack_160 = (int *)0x0;
        piStack_15c = (int *)0x0;
        uStack_168 = 3;
        piStack_154 = (int *)export::_Znwm(0x18);
        *(undefined1 *)((int)piStack_154 + 0x17) = 1;
        *piStack_154 = 0x174328;
        piStack_154[1] = 0;
        piStack_154[2] = 0;
        *(undefined1 *)((int)piStack_154 + 0xd) = 0;
        uVar19 = 0x31;
        if (uVar8 == 0) {
          uVar19 = 0x30;
        }
        *(undefined1 *)(piStack_154 + 3) = uVar19;
        piStack_158 = piStack_154 + 3;
        piStack_150 = (int *)0x0;
        piStack_14c = (int *)0x0;
        piStack_148 = (int *)0x0;
        iStack_144 = 0;
        auStack_1e8 = ZEXT816(0);
        uStack_1d8 = CONCAT44(iStack_13c,iStack_140);
        uStack_200 = CONCAT71(uStack_167,uStack_168);
        auVar2._8_4_ = piStack_160;
        auVar2._0_8_ = uStack_200;
        auVar2._12_4_ = piStack_15c;
        uStack_1f8 = auVar2._8_8_;
        uStack_1f0 = CONCAT44(piStack_154,piStack_158);
        unnamed_function_7016(&uStack_108,&uStack_1d8,&uStack_200);
        uStack_16c = 0x12;
        uStack_170 = 0x130ba9;
        uStack_208 = 0x1200130ba9;
        unnamed_function_6993(&uStack_208,&uStack_108);
        piVar13 = piStack_e4;
        if ((piStack_e4 != (int *)0x0) &&
           (iVar20 = piStack_e4[1], piStack_e4[1] = iVar20 + -1, iVar20 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_e4 + 8) * 4))(piStack_e4);
          iVar20 = piVar13[2];
          if ((iVar20 == 0) || (piVar13[2] = iVar20 + -1, iVar20 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
          }
        }
        piVar13 = piStack_ec;
        if ((piStack_ec != (int *)0x0) &&
           (iVar20 = piStack_ec[1], piStack_ec[1] = iVar20 + -1, iVar20 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_ec + 8) * 4))(piStack_ec);
          iVar20 = piVar13[2];
          if ((iVar20 == 0) || (piVar13[2] = iVar20 + -1, iVar20 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
          }
        }
        piVar13 = piStack_f4;
        if ((piStack_f4 != (int *)0x0) &&
           (iVar20 = piStack_f4[1], piStack_f4[1] = iVar20 + -1, iVar20 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_f4 + 8) * 4))(piStack_f4);
          iVar20 = piVar13[2];
          if ((iVar20 == 0) || (piVar13[2] = iVar20 + -1, iVar20 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
          }
        }
        *(undefined8 *)param1[2] = 0;
        param1[1] = ZEXT816(0);
        *param1 = ZEXT816(0);
        goto code_r0x80f25144;
      }
    }
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
code_r0x80f25144:
  if ((int)uStack_8 < 0) {
    unnamed_function_14769((longlong *)uStack_10);
  }
  return;
}



/* F13004_world_recoil_config   WASM index 13004  Address 0x80f2516b */

void unnamed_function_13004(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  bool bVar1;
  undefined1 auVar2 [8];
  undefined1 auVar3 [16];
  undefined4 in_register_20000004;
  undefined8 uVar4;
  undefined4 uVar5;
  char *pcVar6;
  int *piVar7;
  undefined1 (*pauVar8) [16];
  uint uVar9;
  undefined4 uVar10;
  undefined8 *puVar11;
  undefined4 *puVar12;
  longlong lVar13;
  longlong *plVar14;
  int *piVar15;
  int *piVar16;
  int *piVar17;
  int *piVar18;
  ulonglong *puVar19;
  double dVar20;
  int *piVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  undefined8 uStack_310;
  undefined1 auStack_308 [16];
  undefined8 uStack_2e8;
  undefined8 auStack_2e0 [5];
  undefined8 uStack_2b8;
  undefined8 uStack_2b0;
  undefined8 uStack_2a8;
  undefined1 auStack_2a0 [16];
  undefined1 auStack_290 [16];
  undefined8 uStack_280;
  undefined8 uStack_278;
  undefined8 uStack_270;
  undefined1 auStack_268 [16];
  undefined1 auStack_258 [16];
  undefined8 uStack_248;
  undefined8 auStack_240 [5];
  undefined8 uStack_218;
  undefined8 uStack_210;
  undefined8 uStack_208;
  undefined8 uStack_200;
  undefined1 auStack_1f8 [16];
  undefined1 auStack_1e8 [16];
  int *piStack_1d8;
  int iStack_1d4;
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
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined1 auStack_158 [16];
  undefined8 uStack_148;
  undefined1 uStack_140;
  undefined7 uStack_13f;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined1 auStack_128 [16];
  undefined4 uStack_118;
  int *piStack_114;
  undefined4 uStack_110;
  int *piStack_10c;
  undefined8 uStack_108;
  undefined8 uStack_100;
  double dStack_f8;
  undefined4 uStack_f0;
  int iStack_ec;
  undefined1 auStack_e8 [8];
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined1 auStack_c8 [16];
  undefined1 auStack_b8 [8];
  undefined8 uStack_b0;
  undefined4 uStack_a8;
  int *piStack_a4;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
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
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  uStack_14 = 2;
  uStack_18 = 0x138a35;
  uStack_58 = 0x200138a35;
  pcVar6 = (char *)unnamed_function_7014(param3,&uStack_58);
  uStack_20 = (int *)((uint)uStack_20 & 0xffffff);
  uStack_28 = uStack_28 & 0xffffffffffffff00;
  plVar14 = *(longlong **)(pcVar6 + 0x10);
  if (*pcVar6 != '\x03') {
    plVar14 = &uStack_28;
  }
  if (*(char *)((int)plVar14 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_10,(int)*plVar14,*(undefined4 *)((int)plVar14 + 4));
  }
  else {
    uStack_8 = (int)plVar14[1];
    uStack_10 = *plVar14;
  }
  bVar1 = -1 < uStack_8._3_1_;
  iVar22 = uStack_10._4_4_;
  if (bVar1) {
    iVar22 = (int)uStack_8._3_1_;
  }
  if (iVar22 == 4) {
    plVar14 = (longlong *)uStack_10;
    if (bVar1) {
      plVar14 = &uStack_10;
    }
    if ((int)*plVar14 == 0x74736574) {
      uStack_2c = 6;
      uStack_30 = 0x12f216;
      uStack_60 = 0x60012f216;
      pcVar6 = (char *)unnamed_function_7014(param3,&uStack_60);
      uStack_31 = 0;
      auStack_3c[0] = 0;
      puVar19 = *(ulonglong **)(pcVar6 + 0x10);
      if (*pcVar6 != '\x03') {
        puVar19 = (ulonglong *)auStack_3c;
      }
      if (*(char *)((int)puVar19 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_28,(int)*puVar19,*(undefined4 *)((int)puVar19 + 4));
      }
      else {
        uStack_20 = *(int **)(puVar19 + 1);
        uStack_28 = *puVar19;
      }
      uStack_40 = 5;
      uStack_44 = 0x12efb5;
      uStack_68 = 0x50012efb5;
      pcVar6 = (char *)unnamed_function_7014(param3,&uStack_68);
      if (*pcVar6 == '\x02') {
        uStack_48 = 5;
        uStack_4c = 0x12efb5;
        uStack_70 = 0x50012efb5;
        uVar10 = unnamed_function_7014(param3,&uStack_70);
        dVar20 = unnamed_function_5753(uVar10);
      }
      else {
        dVar20 = 0.5;
      }
      iVar22 = iRam001f52b4;
      if (iRam001f52b4 == 0) {
        *(undefined8 *)(*param1 + 8) = 0;
        (*param1)[0] = 3;
        puVar12 = (undefined4 *)export::_Znwm(0x18);
        *puVar12 = 0x174328;
        *(undefined8 *)(puVar12 + 1) = 0;
        puVar11 = (undefined8 *)export::_Znwm(0x20);
        *(undefined8 *)(puVar12 + 4) = 0x800000200000001a;
        puVar12[3] = puVar11;
        *(undefined1 *)((int)puVar11 + 0x1a) = 0;
        *(undefined4 **)(param1[1] + 4) = puVar12;
        *(undefined4 **)param1[1] = puVar12 + 3;
        *(undefined1 (*) [16])(param1[1] + 8) = ZEXT816(0);
        *puVar11 = uRam00133386;
        *(undefined1 (*) [16])(puVar11 + 1) = auRam0013338e;
        *(undefined2 *)(puVar11 + 3) = uRam0013339e;
      }
      else {
        iVar23 = (int)uStack_20._3_1_;
        iVar24 = uStack_28._4_4_;
        if (-1 < iVar23) {
          iVar24 = iVar23;
        }
        auVar2 = auStack_b8;
        if (iVar24 == 0) {
          uStack_a8 = (int *)CONCAT13(5,(undefined3)uStack_a8);
          uStack_b0._5_1_ = 0;
          auVar3 = _auStack_b8;
          uStack_b0._0_4_ = uRam0014453a;
          _auStack_b8 = CONCAT48((undefined4)uStack_b0,auVar2);
          uStack_b0._5_3_ = auVar3._13_3_;
          uStack_b0._4_1_ = uRam0014453e;
        }
        else if (iVar23 < 0) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (auStack_b8 + 8,(undefined4)uStack_28,uStack_28._4_4_);
        }
        else {
          uStack_a8 = uStack_20;
          uStack_b0 = uStack_28;
        }
        unnamed_function_14028(iVar22,auStack_b8 + 8,dVar20,3);
        if ((int)uStack_a8 < 0) {
          unnamed_function_14769((undefined4)uStack_b0);
        }
        *(undefined8 *)(param1[1] + 8) = 0;
        *(undefined1 (*) [16])(*param1 + 8) = ZEXT816(0);
        (*param1)[0] = 5;
        puVar12 = (undefined4 *)export::_Znwm(0x18);
        puVar12[5] = 0;
        *puVar12 = 0x174360;
        *(undefined1 (*) [16])(puVar12 + 1) = ZEXT816(0);
        *(undefined4 **)(param1[2] + 4) = puVar12;
        *(undefined4 **)param1[2] = puVar12 + 3;
        uStack_e0._0_1_ = 2;
        auStack_b8 = (undefined1  [8])0x500000000;
        auStack_b8._0_4_ = 0x13d879;
        uStack_d0 = 0;
        auStack_c8 = ZEXT816(0);
        uStack_168 = *(undefined8 *)(iRam001f52b4 + 0x30);
        uStack_160 = 0;
        auStack_158 = ZEXT816(0);
        uStack_170 = uStack_e0;
        uStack_148 = auStack_b8;
        uStack_d8 = uStack_168;
        unnamed_function_7016(param1,&uStack_148,&uStack_170);
        dStack_f8 = 0.0;
        uStack_f0 = 0;
        iStack_ec = 0;
        uStack_110 = CONCAT31(uStack_110._1_3_,2);
        auStack_e8 = (undefined1  [8])0x500000000;
        auStack_e8._0_4_ = 0x130b8f;
        uStack_100 = 0;
        uStack_198 = *(undefined8 *)(iRam001f52b4 + 0x38);
        uStack_180 = 0;
        uStack_188 = 0;
        uStack_190 = 0;
        uStack_1a0 = CONCAT44(piStack_10c,uStack_110);
        uStack_178 = auStack_e8;
        uStack_108 = uStack_198;
        unnamed_function_7016(param1,&uStack_178,&uStack_1a0);
        auStack_128 = ZEXT816(0);
        uStack_140 = 2;
        piStack_114 = (int *)0x4;
        uStack_118 = 0x13ba00;
        uStack_130 = 0;
        uStack_1c8 = *(undefined8 *)(iRam001f52b4 + 0x40);
        uStack_1b0 = 0;
        uStack_1b8 = 0;
        uStack_1c0 = 0;
        uStack_1d0 = CONCAT71(uStack_13f,2);
        uStack_1a8 = 0x40013ba00;
        uStack_138 = uStack_1c8;
        unnamed_function_7016(param1,&uStack_1a8,&uStack_1d0);
      }
      if ((int)uStack_20 < 0) {
        unnamed_function_14769((undefined4)uStack_28);
      }
      goto code_r0x80f26991;
    }
  }
  else if (iVar22 == 5) {
    plVar14 = (longlong *)uStack_10;
    if (bVar1) {
      plVar14 = &uStack_10;
    }
    if ((int)*plVar14 == 0x65736572 && *(char *)((int)plVar14 + 4) == 't') {
      if (cRam001f5310 == '\0') {
        auStack_c8._0_8_ = 0x2ae00000000;
        auStack_c8._0_4_ = 0x11fa9e;
        uStack_d0 = auStack_c8._0_8_;
        unnamed_function_7018(0x1f52e8,&uStack_d0,0);
        unnamed_function_14685(0x3840);
        cRam001f5310 = '\x01';
      }
      unnamed_function_5757(auStack_c8,0x1f52e8);
      if (cRam001f52e0 == '\0') {
        unnamed_function_14033();
        unnamed_function_5757(0x1f52b8,0x1f52e8);
        unnamed_function_14685(0x383f);
        cRam001f52e0 = '\x01';
      }
      unnamed_function_240(0x1f52b8,auStack_c8);
      piVar15 = piStack_a4;
      if ((piStack_a4 != (int *)0x0) &&
         (iVar22 = piStack_a4[1], piStack_a4[1] = iVar22 + -1, iVar22 == 0)) {
        uVar4 = CONCAT44(in_register_20000004,piStack_a4);
        (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 8) * 4))(uVar4);
        in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
        iVar22 = piVar15[2];
        if ((iVar22 == 0) || (piVar15[2] = iVar22 + -1, iVar22 == 0)) {
          uVar4 = CONCAT44(in_register_20000004,piVar15);
          (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar4);
          in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
        }
      }
      piVar15 = uStack_b0._4_4_;
      if ((uStack_b0._4_4_ != (int *)0x0) &&
         (iVar22 = uStack_b0._4_4_[1], uStack_b0._4_4_[1] = iVar22 + -1, iVar22 == 0)) {
        uVar4 = CONCAT44(in_register_20000004,uStack_b0._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_b0._4_4_ + 8) * 4))(uVar4);
        in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
        iVar22 = piVar15[2];
        if ((iVar22 == 0) || (piVar15[2] = iVar22 + -1, iVar22 == 0)) {
          uVar4 = CONCAT44(in_register_20000004,piVar15);
          (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar4);
          in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
        }
      }
      uVar10 = auStack_b8._4_4_;
      if (((int *)auStack_b8._4_4_ != (int *)0x0) &&
         (iVar22 = *(int *)(auStack_b8._4_4_ + 4), *(int *)(auStack_b8._4_4_ + 4) = iVar22 + -1,
         iVar22 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_b8._4_4_ + 8) * 4))
                  (CONCAT44(in_register_20000004,auStack_b8._4_4_));
        iVar22 = *(int *)(uVar10 + 8);
        if ((iVar22 == 0) || (*(int *)(uVar10 + 8) = iVar22 + -1, iVar22 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar10 + 0x10) * 4))(uVar10);
        }
      }
      if (cRam001f52e0 == '\0') {
        unnamed_function_14033();
        unnamed_function_5757(0x1f52b8,0x1f52e8);
        unnamed_function_14685(0x383f);
        cRam001f52e0 = '\x01';
      }
      *param1 = auRam001f52b8;
      *(undefined4 *)param1[1] = uRam001f52c8;
      iVar22 = iRam001f52cc;
      *(int *)(param1[1] + 4) = iRam001f52cc;
      if (iVar22 != 0) {
        *(int *)(iVar22 + 4) = *(int *)(iVar22 + 4) + 1;
      }
      *(undefined4 *)(param1[1] + 8) = uRam001f52d0;
      iVar22 = iRam001f52d4;
      *(int *)(param1[1] + 0xc) = iRam001f52d4;
      if (iVar22 != 0) {
        *(int *)(iVar22 + 4) = *(int *)(iVar22 + 4) + 1;
      }
      *(undefined4 *)param1[2] = uRam001f52d8;
      iVar22 = iRam001f52dc;
      *(int *)(param1[2] + 4) = iRam001f52dc;
      if (iVar22 != 0) {
        *(int *)(iVar22 + 4) = *(int *)(iVar22 + 4) + 1;
      }
      goto code_r0x80f26991;
    }
  }
  else if ((iVar22 != 6) && (iVar22 != 7)) {
    if (iVar22 == 8) {
      plVar14 = (longlong *)uStack_10;
      if (bVar1) {
        plVar14 = &uStack_10;
      }
      if (*plVar14 == 0x73676e6974746573) {
        if (cRam001f52e0 == '\0') {
          unnamed_function_14033();
          unnamed_function_5757(0x1f52b8,0x1f52e8);
          unnamed_function_14685(0x383f);
          cRam001f52e0 = '\x01';
        }
        unnamed_function_5757(param1,0x1f52b8);
        goto code_r0x80f26991;
      }
    }
    else if (iVar22 == 9) {
      plVar14 = (longlong *)uStack_10;
      if (bVar1) {
        plVar14 = &uStack_10;
      }
      if (*plVar14 == 0x72756769666e6f63 && (char)plVar14[1] == 'e') {
        uStack_28 = 0x4001341e5;
        uStack_98 = 0x4001341e5;
        uVar4 = CONCAT44(in_register_20000004,param3);
        pcVar6 = (char *)unnamed_function_7014(param3,&uStack_98);
        uVar10 = (undefined4)((ulonglong)uVar4 >> 0x20);
        if (cRam001f52e0 == '\0') {
          unnamed_function_14033();
          unnamed_function_5757(0x1f52b8,0x1f52e8);
          uVar4 = CONCAT44(uVar10,0x383f);
          unnamed_function_14685(0x383f);
          cRam001f52e0 = '\x01';
        }
        if (*pcVar6 == '\x05') {
          iVar22 = (*(undefined4 **)(pcVar6 + 0x20))[1];
          if (iVar22 != 0) {
            piVar15 = (int *)**(undefined4 **)(pcVar6 + 0x20);
            piVar16 = piVar15 + iVar22 * 0xe;
            do {
              uVar10 = (undefined4)((ulonglong)uVar4 >> 0x20);
              piVar21 = piVar15 + 4;
              piVar17 = (int *)*piVar15;
              iVar22 = piVar15[1];
              iVar23 = (int)*(char *)((int)piVar15 + 0xb);
              bVar1 = -1 < iVar23;
              iVar24 = iVar22;
              if (bVar1) {
                iVar24 = iVar23;
              }
              if (iVar24 == 4) {
                piVar18 = piVar17;
                if (bVar1) {
                  piVar18 = piVar15;
                }
                if (*piVar18 != 0x746f6873) goto code_r0x80f259cd;
                if ((char)*piVar21 == '\x05') {
                  uStack_d0 = 0x40013177a;
                  uStack_278 = 0x40013177a;
                  uVar4 = CONCAT44(uVar10,0x1f52b8);
                  pauVar8 = (undefined1 (*) [16])unnamed_function_7014(0x1f52b8,&uStack_278);
                  auStack_c8 = *pauVar8;
                  iVar22 = *(int *)(pauVar8[1] + 4);
                  auStack_b8 = *(undefined1 (*) [8])pauVar8[1];
                  if (iVar22 != 0) {
                    *(int *)(iVar22 + 4) = *(int *)(iVar22 + 4) + 1;
                  }
                  uStack_b0._0_4_ = *(undefined4 *)(pauVar8[1] + 8);
                  uStack_b0._4_4_ = *(int **)(pauVar8[1] + 0xc);
                  if (uStack_b0._4_4_ != (int *)0x0) {
                    *(int *)((int)uStack_b0._4_4_ + 4) = *(int *)((int)uStack_b0._4_4_ + 4) + 1;
                  }
                  uStack_a8 = *(int **)pauVar8[2];
                  piStack_a4 = *(int **)(pauVar8[2] + 4);
                  if (piStack_a4 != (int *)0x0) {
                    piStack_a4[1] = piStack_a4[1] + 1;
                  }
                  if (auStack_c8[0] != '\x05') {
                    uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
                    piVar7 = (int *)export::_Znwm(0x18);
                    piVar18 = piStack_a4;
                    piVar7[5] = 0;
                    *piVar7 = 0x174360;
                    *(undefined1 (*) [16])(piVar7 + 1) = ZEXT816(0);
                    auStack_c8._8_8_ = 0;
                    auStack_c8[0] = 5;
                    uVar10 = auStack_b8._4_4_;
                    piVar17 = uStack_b0._4_4_;
                    _auStack_b8 = ZEXT816(0);
                    uStack_a8 = piVar7 + 3;
                    if ((piStack_a4 != (int *)0x0) &&
                       (iVar22 = piStack_a4[1], piStack_a4[1] = iVar22 + -1, iVar22 == 0)) {
                      iVar22 = *piStack_a4;
                      uVar4 = CONCAT44(uVar5,piStack_a4);
                      piStack_a4 = piVar7;
                      (**(code **)((ulonglong)*(uint *)(iVar22 + 8) * 4))(uVar4);
                      uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
                      iVar22 = piVar18[2];
                      if ((iVar22 == 0) ||
                         (piVar18[2] = iVar22 + -1, piVar7 = piStack_a4, iVar22 == 0)) {
                        uVar4 = CONCAT44(uVar5,piVar18);
                        (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(uVar4);
                        uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
                        piVar7 = piStack_a4;
                      }
                    }
                    piStack_a4 = piVar7;
                    if ((piVar17 != (int *)0x0) &&
                       (iVar22 = piVar17[1], piVar17[1] = iVar22 + -1, iVar22 == 0)) {
                      uVar4 = CONCAT44(uVar5,piVar17);
                      (**(code **)((ulonglong)*(uint *)(*piVar17 + 8) * 4))(uVar4);
                      uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
                      iVar22 = piVar17[2];
                      if ((iVar22 == 0) || (piVar17[2] = iVar22 + -1, iVar22 == 0)) {
                        uVar4 = CONCAT44(uVar5,piVar17);
                        (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar4);
                        uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
                      }
                    }
                    if (((int *)uVar10 != (int *)0x0) &&
                       (iVar22 = *(int *)(uVar10 + 4), *(int *)(uVar10 + 4) = iVar22 + -1,
                       iVar22 == 0)) {
                      uVar4 = CONCAT44(uVar5,uVar10);
                      (**(code **)((ulonglong)*(uint *)(*(int *)uVar10 + 8) * 4))(uVar4);
                      uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
                      iVar22 = *(int *)(uVar10 + 8);
                      if ((iVar22 == 0) || (*(int *)(uVar10 + 8) = iVar22 + -1, iVar22 == 0)) {
                        uVar4 = CONCAT44(uVar5,uVar10);
                        (**(code **)((ulonglong)*(uint *)(*(int *)uVar10 + 0x10) * 4))(uVar4);
                        uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
                      }
                    }
                    uStack_d8 = 0x40013177a;
                    uStack_100 = auStack_c8._0_8_;
                    dStack_f8 = auStack_c8._8_8_;
                    uStack_f0 = auStack_b8._0_4_;
                    iStack_ec = auStack_b8._4_4_;
                    if (auStack_b8._4_4_ != 0) {
                      *(int *)(auStack_b8._4_4_ + 4) = *(int *)(auStack_b8._4_4_ + 4) + 1;
                    }
                    auStack_e8 = auStack_b8._8_8_;
                    if (uStack_b0._4_4_ != (int *)0x0) {
                      *(int *)((int)uStack_b0._4_4_ + 4) = *(int *)((int)uStack_b0._4_4_ + 4) + 1;
                    }
                    uStack_e0._0_4_ = uStack_a8;
                    uStack_e0._4_4_ = piStack_a4;
                    if (piStack_a4 != (int *)0x0) {
                      piStack_a4[1] = piStack_a4[1] + 1;
                    }
                    uStack_280 = 0x40013177a;
                    uStack_2a8 = uStack_100;
                    auStack_2a0._8_4_ = auStack_b8._0_4_;
                    auStack_2a0._0_8_ = dStack_f8;
                    auStack_2a0._12_4_ = auStack_b8._4_4_;
                    auStack_290 = _auStack_e8;
                    uVar4 = CONCAT44(uVar5,0x1f52b8);
                    unnamed_function_7016(0x1f52b8,&uStack_280,&uStack_2a8);
                  }
                  puVar12 = (undefined4 *)0x1c0b84;
                  if ((char)*piVar21 == '\x05') {
                    puVar12 = (undefined4 *)piVar15[0xc];
                  }
                  if (puVar12[1] != 0) {
                    piVar17 = (int *)*puVar12;
                    piVar21 = piVar17 + puVar12[1] * 0xe;
                    do {
                      iVar24 = (int)*(char *)((int)piVar17 + 0xb);
                      iVar22 = piVar17[1];
                      if (-1 < iVar24) {
                        iVar22 = iVar24;
                      }
                      piVar18 = (int *)*piVar17;
                      if (-1 < iVar24) {
                        piVar18 = piVar17;
                      }
                      uStack_130 = CONCAT44(iVar22,piVar18);
                      uStack_2b0 = uStack_130;
                      uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),auStack_c8);
                      pauVar8 = (undefined1 (*) [16])unnamed_function_7014(auStack_c8,&uStack_2b0);
                      auStack_128 = *pauVar8;
                      uStack_118 = *(undefined4 *)pauVar8[1];
                      piStack_114 = *(int **)(pauVar8[1] + 4);
                      if (piStack_114 != (int *)0x0) {
                        piStack_114[1] = piStack_114[1] + 1;
                      }
                      uStack_110 = *(undefined4 *)(pauVar8[1] + 8);
                      piStack_10c = *(int **)(pauVar8[1] + 0xc);
                      if (piStack_10c != (int *)0x0) {
                        piStack_10c[1] = piStack_10c[1] + 1;
                      }
                      iVar22 = *(int *)(pauVar8[2] + 4);
                      uStack_108 = *(undefined8 *)pauVar8[2];
                      if (iVar22 != 0) {
                        *(int *)(iVar22 + 4) = *(int *)(iVar22 + 4) + 1;
                      }
                      if ((auStack_128[0] == '\x05') && ((char)piVar17[4] == '\x05')) {
                        puVar12 = (undefined4 *)0x1c0b84;
                        if ((char)piVar17[4] == '\x05') {
                          puVar12 = (undefined4 *)piVar17[0xc];
                        }
                        if (puVar12[1] != 0) {
                          iVar22 = puVar12[1] * 0x38;
                          piVar18 = (int *)*puVar12;
                          do {
                            iVar23 = (int)*(char *)((int)piVar18 + 0xb);
                            iVar24 = piVar18[1];
                            if (-1 < iVar23) {
                              iVar24 = iVar23;
                            }
                            piVar7 = (int *)*piVar18;
                            if (-1 < iVar23) {
                              piVar7 = piVar18;
                            }
                            uStack_138 = CONCAT44(iVar24,piVar7);
                            uVar10 = (undefined4)((ulonglong)uVar4 >> 0x20);
                            unnamed_function_5757(&uStack_160,piVar18 + 4);
                            uStack_2e8 = uStack_138;
                            uStack_310 = uStack_160;
                            auStack_308 = auStack_158;
                            piVar18 = piVar18 + 0xe;
                            uVar4 = CONCAT44(uVar10,auStack_128);
                            unnamed_function_7016(auStack_128,&uStack_2e8,&uStack_310);
                            iVar22 = iVar22 + -0x38;
                          } while (iVar22 != 0);
                        }
                      }
                      else {
                        iVar24 = (int)*(char *)((int)piVar17 + 0xb);
                        iVar22 = piVar17[1];
                        if (-1 < iVar24) {
                          iVar22 = iVar24;
                        }
                        piVar18 = (int *)*piVar17;
                        if (-1 < iVar24) {
                          piVar18 = piVar17;
                        }
                        uStack_168 = CONCAT44(iVar22,piVar18);
                        uVar10 = (undefined4)((ulonglong)uVar4 >> 0x20);
                        unnamed_function_5757(&uStack_190,piVar17 + 4);
                        uStack_2b8 = uStack_168;
                        auStack_2e0[0] = uStack_190;
                        uVar4 = CONCAT44(uVar10,auStack_c8);
                        unnamed_function_7016(auStack_c8,&uStack_2b8,auStack_2e0);
                      }
                      piVar18 = uStack_108._4_4_;
                      if ((uStack_108._4_4_ != (int *)0x0) &&
                         (iVar22 = uStack_108._4_4_[1], uStack_108._4_4_[1] = iVar22 + -1,
                         iVar22 == 0)) {
                        uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),uStack_108._4_4_);
                        (**(code **)((ulonglong)*(uint *)(*uStack_108._4_4_ + 8) * 4))(uVar4);
                        iVar22 = piVar18[2];
                        if ((iVar22 == 0) || (piVar18[2] = iVar22 + -1, iVar22 == 0)) {
                          uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),piVar18);
                          (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(uVar4);
                        }
                      }
                      piVar18 = piStack_10c;
                      if ((piStack_10c != (int *)0x0) &&
                         (iVar22 = piStack_10c[1], piStack_10c[1] = iVar22 + -1, iVar22 == 0)) {
                        uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),piStack_10c);
                        (**(code **)((ulonglong)*(uint *)(*piStack_10c + 8) * 4))(uVar4);
                        iVar22 = piVar18[2];
                        if ((iVar22 == 0) || (piVar18[2] = iVar22 + -1, iVar22 == 0)) {
                          uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),piVar18);
                          (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(uVar4);
                        }
                      }
                      piVar18 = piStack_114;
                      if ((piStack_114 != (int *)0x0) &&
                         (iVar22 = piStack_114[1], piStack_114[1] = iVar22 + -1, iVar22 == 0)) {
                        uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),piStack_114);
                        (**(code **)((ulonglong)*(uint *)(*piStack_114 + 8) * 4))(uVar4);
                        iVar22 = piVar18[2];
                        if ((iVar22 == 0) || (piVar18[2] = iVar22 + -1, iVar22 == 0)) {
                          uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),piVar18);
                          (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(uVar4);
                        }
                      }
                      piVar17 = piVar17 + 0xe;
                    } while (piVar17 != piVar21);
                  }
                  piVar17 = piStack_a4;
                  if ((piStack_a4 != (int *)0x0) &&
                     (iVar22 = piStack_a4[1], piStack_a4[1] = iVar22 + -1, iVar22 == 0)) {
                    uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),piStack_a4);
                    (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 8) * 4))(uVar4);
                    iVar22 = piVar17[2];
                    if ((iVar22 == 0) || (piVar17[2] = iVar22 + -1, iVar22 == 0)) {
                      uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),piVar17);
                      (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar4);
                    }
                  }
                  piVar17 = uStack_b0._4_4_;
                  if ((uStack_b0._4_4_ != (int *)0x0) &&
                     (iVar22 = uStack_b0._4_4_[1], uStack_b0._4_4_[1] = iVar22 + -1, iVar22 == 0)) {
                    uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),uStack_b0._4_4_);
                    (**(code **)((ulonglong)*(uint *)(*uStack_b0._4_4_ + 8) * 4))(uVar4);
                    iVar22 = piVar17[2];
                    if ((iVar22 == 0) || (piVar17[2] = iVar22 + -1, iVar22 == 0)) {
                      uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),piVar17);
                      (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar4);
                    }
                  }
                  uVar10 = auStack_b8._4_4_;
                  if (((int *)auStack_b8._4_4_ != (int *)0x0) &&
                     (iVar22 = *(int *)(auStack_b8._4_4_ + 4),
                     *(int *)(auStack_b8._4_4_ + 4) = iVar22 + -1, iVar22 == 0)) {
                    uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),auStack_b8._4_4_);
                    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_b8._4_4_ + 8) * 4))(uVar4);
                    iVar22 = *(int *)(uVar10 + 8);
                    if ((iVar22 == 0) || (*(int *)(uVar10 + 8) = iVar22 + -1, iVar22 == 0)) {
                      uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),uVar10);
                      (**(code **)((ulonglong)*(uint *)(*(int *)uVar10 + 0x10) * 4))(uVar4);
                    }
                  }
                  goto code_r0x80f25e25;
                }
code_r0x80f25caf:
                piStack_1d8 = piVar17;
                iStack_1d4 = iVar22;
                if (-1 < iVar23) {
                  piStack_1d8 = piVar15;
                  iStack_1d4 = iVar23;
                }
                unnamed_function_5757(&uStack_200,piVar21);
                uStack_248 = CONCAT44(iStack_1d4,piStack_1d8);
                uStack_270 = uStack_200;
                auStack_268 = auStack_1f8;
                auStack_258 = auStack_1e8;
                uVar4 = CONCAT44(uVar10,0x1f52b8);
                unnamed_function_7016(0x1f52b8,&uStack_248,&uStack_270);
              }
              else {
code_r0x80f259cd:
                if ((char)*piVar21 != '\x05') goto code_r0x80f25caf;
                if (bVar1) {
                  piVar17 = piVar15;
                }
                uStack_198 = CONCAT44(iVar24,piVar17);
                uStack_208 = uStack_198;
                pcVar6 = (char *)unnamed_function_7014(0x1f52b8,&uStack_208);
                iVar22 = piVar15[1];
                piVar17 = (int *)*piVar15;
                iVar23 = (int)*(char *)((int)piVar15 + 0xb);
                if (*pcVar6 != '\x05') goto code_r0x80f25caf;
                if (-1 < iVar23) {
                  piVar17 = piVar15;
                  iVar22 = iVar23;
                }
                uStack_1a0 = CONCAT44(iVar22,piVar17);
                uStack_210 = uStack_1a0;
                uVar4 = CONCAT44(uVar10,0x1f52b8);
                pauVar8 = (undefined1 (*) [16])unnamed_function_7014(0x1f52b8,&uStack_210);
                auStack_c8 = *pauVar8;
                iVar22 = *(int *)(pauVar8[1] + 4);
                auStack_b8 = *(undefined1 (*) [8])pauVar8[1];
                if (iVar22 != 0) {
                  *(int *)(iVar22 + 4) = *(int *)(iVar22 + 4) + 1;
                }
                uStack_b0._0_4_ = *(undefined4 *)(pauVar8[1] + 8);
                uStack_b0._4_4_ = *(int **)(pauVar8[1] + 0xc);
                if (uStack_b0._4_4_ != (int *)0x0) {
                  *(int *)((int)uStack_b0._4_4_ + 4) = *(int *)((int)uStack_b0._4_4_ + 4) + 1;
                }
                uStack_a8 = *(int **)pauVar8[2];
                piStack_a4 = *(int **)(pauVar8[2] + 4);
                if (piStack_a4 != (int *)0x0) {
                  piStack_a4[1] = piStack_a4[1] + 1;
                }
                puVar12 = (undefined4 *)0x1c0b84;
                if ((char)*piVar21 == '\x05') {
                  puVar12 = (undefined4 *)piVar15[0xc];
                }
                if (puVar12[1] != 0) {
                  iVar22 = puVar12[1] * 0x38;
                  piVar17 = (int *)*puVar12;
                  do {
                    iVar23 = (int)*(char *)((int)piVar17 + 0xb);
                    iVar24 = piVar17[1];
                    if (-1 < iVar23) {
                      iVar24 = iVar23;
                    }
                    piVar21 = (int *)*piVar17;
                    if (-1 < iVar23) {
                      piVar21 = piVar17;
                    }
                    uStack_1a8 = CONCAT44(iVar24,piVar21);
                    uVar10 = (undefined4)((ulonglong)uVar4 >> 0x20);
                    unnamed_function_5757(&uStack_1d0,piVar17 + 4);
                    uStack_218 = uStack_1a8;
                    auStack_240[0] = uStack_1d0;
                    piVar17 = piVar17 + 0xe;
                    uVar4 = CONCAT44(uVar10,auStack_c8);
                    unnamed_function_7016(auStack_c8,&uStack_218,auStack_240);
                    iVar22 = iVar22 + -0x38;
                  } while (iVar22 != 0);
                }
                piVar17 = piStack_a4;
                if ((piStack_a4 != (int *)0x0) &&
                   (iVar22 = piStack_a4[1], piStack_a4[1] = iVar22 + -1, iVar22 == 0)) {
                  uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),piStack_a4);
                  (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 8) * 4))(uVar4);
                  iVar22 = piVar17[2];
                  if ((iVar22 == 0) || (piVar17[2] = iVar22 + -1, iVar22 == 0)) {
                    uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),piVar17);
                    (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar4);
                  }
                }
                piVar17 = uStack_b0._4_4_;
                if ((uStack_b0._4_4_ != (int *)0x0) &&
                   (iVar22 = uStack_b0._4_4_[1], uStack_b0._4_4_[1] = iVar22 + -1, iVar22 == 0)) {
                  uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),uStack_b0._4_4_);
                  (**(code **)((ulonglong)*(uint *)(*uStack_b0._4_4_ + 8) * 4))(uVar4);
                  iVar22 = piVar17[2];
                  if ((iVar22 == 0) || (piVar17[2] = iVar22 + -1, iVar22 == 0)) {
                    uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),piVar17);
                    (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar4);
                  }
                }
                uVar10 = auStack_b8._4_4_;
                if (((int *)auStack_b8._4_4_ != (int *)0x0) &&
                   (iVar22 = *(int *)(auStack_b8._4_4_ + 4),
                   *(int *)(auStack_b8._4_4_ + 4) = iVar22 + -1, iVar22 == 0)) {
                  uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),auStack_b8._4_4_);
                  (**(code **)((ulonglong)*(uint *)(*(int *)auStack_b8._4_4_ + 8) * 4))(uVar4);
                  iVar22 = *(int *)(uVar10 + 8);
                  if ((iVar22 == 0) || (*(int *)(uVar10 + 8) = iVar22 + -1, iVar22 == 0)) {
                    uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),uVar10);
                    (**(code **)((ulonglong)*(uint *)(*(int *)uVar10 + 0x10) * 4))(uVar4);
                  }
                }
              }
code_r0x80f25e25:
              piVar15 = piVar15 + 0xe;
            } while (piVar15 != piVar16);
          }
        }
        *param1 = auRam001f52b8;
        *(undefined4 *)param1[1] = uRam001f52c8;
        iVar22 = iRam001f52cc;
        *(int *)(param1[1] + 4) = iRam001f52cc;
        if (iVar22 != 0) {
          *(int *)(iVar22 + 4) = *(int *)(iVar22 + 4) + 1;
        }
        *(undefined4 *)(param1[1] + 8) = uRam001f52d0;
        iVar22 = iRam001f52d4;
        *(int *)(param1[1] + 0xc) = iRam001f52d4;
        if (iVar22 != 0) {
          *(int *)(iVar22 + 4) = *(int *)(iVar22 + 4) + 1;
        }
        *(undefined4 *)param1[2] = uRam001f52d8;
        iVar22 = iRam001f52dc;
        *(int *)(param1[2] + 4) = iRam001f52dc;
        if (iVar22 != 0) {
          *(int *)(iVar22 + 4) = *(int *)(iVar22 + 4) + 1;
        }
        goto code_r0x80f26991;
      }
      if (*plVar14 == 0x656c62616e457369 && (char)plVar14[1] == 'd') {
        uVar10 = unnamed_function_14032();
        uStack_28 = 0x700146daf;
        uStack_90 = 0x700146daf;
        uVar10 = unnamed_function_7014(uVar10,&uStack_90);
        uVar9 = unnamed_function_7010(uVar10);
        *(undefined8 *)param1[1] = 0;
        (*param1)[0] = 1;
        *(undefined1 (*) [16])(param1[1] + 8) = ZEXT816(0);
        *(double *)(*param1 + 8) = (double)uVar9;
        goto code_r0x80f26991;
      }
      if (*plVar14 == 0x4f656c69666f7270 && (char)plVar14[1] == 'f') {
        uStack_2c = 6;
        uStack_30 = 0x12f216;
        uStack_80 = 0x60012f216;
        pcVar6 = (char *)unnamed_function_7014(param3,&uStack_80);
        uStack_31 = 0;
        auStack_3c[0] = 0;
        puVar19 = *(ulonglong **)(pcVar6 + 0x10);
        if (*pcVar6 != '\x03') {
          puVar19 = (ulonglong *)auStack_3c;
        }
        if (*(char *)((int)puVar19 + 0xb) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_28,(int)*puVar19,*(undefined4 *)((int)puVar19 + 4));
        }
        else {
          uStack_20 = *(int **)(puVar19 + 1);
          uStack_28 = *puVar19;
        }
        uStack_40 = 4;
        uStack_44 = 0x145107;
        uStack_88 = 0x400145107;
        uVar10 = unnamed_function_7014(param3,&uStack_88);
        iVar22 = unnamed_function_5749(uVar10);
        if (iVar22 == 0) {
          dVar20 = unnamed_function_5753(uVar10);
        }
        else {
          lVar13 = unnamed_function_5751(uVar10);
          dVar20 = (double)lVar13;
        }
        uVar10 = unnamed_function_5280(dVar20);
        unnamed_function_14036(param1,&uStack_28,uVar10);
        if ((int)uStack_20 < 0) {
          unnamed_function_14769((undefined4)uStack_28);
        }
        goto code_r0x80f26991;
      }
    }
    else if (iVar22 == 10) {
      plVar14 = (longlong *)uStack_10;
      if (bVar1) {
        plVar14 = &uStack_10;
      }
      if (*plVar14 == 0x6c62616e45746573 && (short)plVar14[1] == 0x6465) {
        uStack_28 = 0x20013a1d1;
        uStack_78 = 0x20013a1d1;
        uVar10 = unnamed_function_7014(param3,&uStack_78);
        uVar9 = unnamed_function_7010(uVar10);
        if (cRam001f52e0 == '\0') {
          unnamed_function_14033();
          unnamed_function_5757(0x1f52b8,0x1f52e8);
          unnamed_function_14685(0x383f);
          cRam001f52e0 = '\x01';
        }
        piStack_a4 = (int *)0x7;
        uStack_a8 = (int *)0x146daf;
        uStack_d0 = CONCAT71(uStack_d0._1_7_,1);
        _auStack_b8 = ZEXT816(0);
        uStack_f0 = 0;
        iStack_ec = 0;
        _auStack_e8 = ZEXT816(0);
        dStack_f8 = (double)uVar9;
        auStack_c8._8_8_ = 0;
        auStack_c8._0_8_ = dStack_f8;
        uStack_d8 = 0x700146daf;
        uStack_100 = uStack_d0;
        unnamed_function_7016(0x1f52b8,&uStack_d8,&uStack_100);
        *(undefined8 *)param1[2] = 0;
        param1[1] = ZEXT816(0);
        *param1 = ZEXT816(0);
        goto code_r0x80f26991;
      }
    }
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
code_r0x80f26991:
  if (uStack_8 < 0) {
    unnamed_function_14769((longlong *)uStack_10);
  }
  return;
}



/* F13005_world_cinematic_answer   WASM index 13005  Address 0x80f269b8 */

void unnamed_function_13005(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  undefined4 param2_00;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 5;
  uStack_8 = 0x14147f;
  uStack_10 = 0x50014147f;
  param2_00 = unnamed_function_7014(param3,&uStack_10);
  if (cRam001f4840 == '\0') {
    unnamed_function_14685(0x351b);
    cRam001f4840 = '\x01';
  }
  unnamed_function_241(0x1f4818,param2_00);
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F13006_world_cinematic_playResult   WASM index 13006  Address 0x80f26a4e */

void unnamed_function_13006(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  undefined8 uVar1;
  undefined4 param1_00;
  int iVar2;
  undefined8 *puVar3;
  int param1_01;
  int iVar4;
  undefined8 *puStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  undefined8 uStack_20;
  int iStack_18;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if ((iRam001f541c != 0) && (param1_01 = *(int *)(iRam001f541c + 0x210), param1_01 != 0)) {
    uStack_4 = 2;
    uStack_8 = 0x13c8de;
    uStack_10 = 0x20013c8de;
    param1_00 = unnamed_function_7014(param3,&uStack_10);
    iVar2 = unnamed_function_7010(param1_00);
    unnamed_function_13148(param1_01);
    unnamed_function_13158(param1_01);
    if (iVar2 == 0) {
      *(undefined1 *)(param1_01 + 0x79) = 0;
      iVar4 = (int)*(char *)(param1_01 + 0xb7);
      iVar2 = *(int *)(param1_01 + 0xb0);
      if (-1 < iVar4) {
        iVar2 = iVar4;
      }
      if (iVar2 == 0) {
        puStack_30 = (undefined8 *)export::_Znwm(0x10);
        *(undefined1 *)((int)puStack_30 + 0xb) = 0;
        *puStack_30 = CONCAT17((undefined1)uRam0014672a,uRam00146723);
        *(undefined4 *)((int)puStack_30 + 7) = uRam0014672a;
        uStack_2c = 0xb;
        iStack_28 = -0x7ffffff0;
      }
      else if (-1 < iVar4) {
        iStack_28 = *(int *)(param1_01 + 0xb4);
        uVar1 = *(undefined8 *)(param1_01 + 0xac);
        puStack_30 = (undefined8 *)uVar1;
        uStack_2c = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
      else {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&puStack_30,*(undefined4 *)(param1_01 + 0xac),*(int *)(param1_01 + 0xb0));
      }
      puVar3 = (undefined8 *)
               export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                         (&puStack_30,0,0x16e276,0xf);
      uStack_20 = *puVar3;
      *puVar3 = 0;
      iStack_18 = *(int *)(puVar3 + 1);
      *(undefined4 *)(puVar3 + 1) = 0;
      unnamed_function_13151(param1_01,&uStack_20);
      if (iStack_18 < 0) {
        unnamed_function_14769((undefined4)uStack_20);
      }
      if (iStack_28 < 0) {
        unnamed_function_14769(puStack_30);
      }
    }
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F13007_world_cinematic_mirrorActive   WASM index 13007  Address 0x80f26c08 */

void unnamed_function_13007(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar1 = iRam001f541c;
  if ((iRam001f541c != 0) && (*(int *)(iRam001f541c + 0x210) != 0)) {
    uStack_4 = 2;
    uStack_8 = 0x13a1d1;
    uStack_10 = 0x20013a1d1;
    uVar2 = unnamed_function_7014(param3,&uStack_10);
    uVar2 = unnamed_function_7010(uVar2);
    *(char *)(*(int *)(iVar1 + 0x210) + 0x9d) = (char)uVar2;
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F13008_world_cinematic_call   WASM index 13008  Address 0x80f26ca1 */

/* WARNING: Removing unreachable block (ram,0x80f27c8a) */

void unnamed_function_13008(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  char cVar1;
  bool bVar2;
  undefined2 uVar3;
  undefined4 *puVar4;
  uint uVar5;
  char *pcVar6;
  undefined4 uVar7;
  int *piVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  int iVar12;
  undefined4 *puVar13;
  undefined1 (*pauVar14) [16];
  undefined8 *puVar15;
  uint uVar16;
  int iVar17;
  longlong lVar18;
  double dVar19;
  byte bVar20;
  undefined1 uVar21;
  int param1_00;
  longlong *plVar22;
  ulonglong *puVar23;
  undefined2 *puVar24;
  uint uVar25;
  int iVar26;
  int iVar27;
  ulonglong *puVar28;
  uint uVar29;
  undefined2 uStack_e0;
  undefined2 uStack_de;
  undefined4 uStack_dc;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined2 uStack_c0;
  undefined2 uStack_be;
  uint uStack_bc;
  undefined1 uStack_b8;
  undefined2 uStack_b7;
  byte bStack_b5;
  undefined4 *puStack_b4;
  uint uStack_b0;
  uint uStack_ac;
  undefined4 uStack_a8;
  undefined2 uStack_a4;
  undefined2 uStack_a2;
  undefined1 (*pauStack_a0) [16];
  uint uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined2 uStack_88;
  undefined2 uStack_86;
  undefined2 uStack_84;
  undefined2 uStack_82;
  ulonglong uStack_80;
  undefined2 uStack_72;
  undefined8 uStack_70;
  undefined2 uStack_64;
  undefined2 uStack_62;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined1 auStack_44 [11];
  undefined1 uStack_39;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined8 uStack_30;
  undefined4 uStack_28;
  int iStack_1c;
  undefined4 uStack_18;
  undefined1 uStack_11;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  if ((iRam001f541c == 0) || (param1_00 = *(int *)(iRam001f541c + 0x210), param1_00 == 0)) {
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
    return;
  }
  uStack_34 = 6;
  uStack_38 = 0x145e0a;
  uStack_58 = 0x600145e0a;
  pcVar6 = (char *)unnamed_function_7014(param3,&uStack_58);
  uStack_39 = 0;
  auStack_44[0] = 0;
  plVar22 = *(longlong **)(pcVar6 + 0x10);
  if (*pcVar6 != '\x03') {
    plVar22 = (longlong *)auStack_44;
  }
  if (*(char *)((int)plVar22 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_30,(int)*plVar22,*(undefined4 *)((int)plVar22 + 4));
  }
  else {
    uStack_28 = (int)plVar22[1];
    uStack_30 = *plVar22;
  }
  uStack_48 = 4;
  uStack_4c = 0x1353f1;
  uStack_60 = 0x4001353f1;
  uVar7 = unnamed_function_7014(param3,&uStack_60);
  pcVar6 = (char *)unnamed_function_7012(uVar7,0);
  iVar26 = (int)uStack_28._3_1_;
  bVar2 = -1 < iVar26;
  iVar17 = uStack_30._4_4_;
  if (bVar2) {
    iVar17 = iVar26;
  }
  if (iVar17 == 6) {
    plVar22 = (longlong *)uStack_30;
    if (bVar2) {
      plVar22 = &uStack_30;
    }
    if ((int)*plVar22 == 0x67676f74 && *(short *)((int)plVar22 + 4) == 0x656c) {
      unnamed_function_13150(param1_00,(*(byte *)(param1_00 + 4) ^ 0xffffffff) & 1);
      *(undefined8 *)param1[2] = 0;
      param1[1] = ZEXT816(0);
      *param1 = ZEXT816(0);
      goto code_r0x80f28946;
    }
  }
  if ((!bVar2 && uStack_30._4_4_ == 0xc) &&
     (*(longlong *)uStack_30 == 0x6353656c67676f74 && (int)((longlong *)uStack_30)[1] == 0x6e656572)
     ) {
    if (*(char *)(param1_00 + 0x9c) == '\x01') {
      uStack_a4 = 0x100;
      uStack_94 = CONCAT22(0x100,(undefined2)uStack_94);
      unnamed_function_13149(param1_00,&uStack_a4);
      uVar16 = 0;
    }
    else if (*(char *)(param1_00 + 4) == '\x01') {
      unnamed_function_13150(param1_00,0);
      uVar16 = 0;
    }
    else {
      uStack_a2 = 0x101;
      uStack_94 = CONCAT22(uStack_94._2_2_,0x101);
      iVar17 = unnamed_function_13149(param1_00,&uStack_a2);
      if (iVar17 == 0) {
        pauVar14 = (undefined1 (*) [16])export::_Znwm(0x40);
        pauVar14[3][0] = 0;
        *pauVar14 = auRam0013aa32;
        pauVar14[1] = auRam0013aa42;
        pauVar14[2] = auRam0013aa52;
        uStack_9c = 0x30;
        uStack_98 = -0x7fffffc0;
        pauStack_a0 = pauVar14;
        unnamed_function_13151(param1_00,&pauStack_a0);
        unnamed_function_14769(pauVar14);
        unnamed_function_13150(param1_00,1);
        uVar16 = 0;
      }
      else {
        uVar16 = 1;
      }
    }
    *(undefined8 *)param1[1] = 0;
    (*param1)[0] = 1;
    *(undefined1 (*) [16])(param1[1] + 8) = ZEXT816(0);
    *(double *)(*param1 + 8) = (double)uVar16;
    goto code_r0x80f28946;
  }
  if (iVar17 == 7) {
    plVar22 = (longlong *)uStack_30;
    if (-1 < iVar26) {
      plVar22 = &uStack_30;
    }
    if ((int)*plVar22 == 0x53746573 && *(int *)((int)plVar22 + 3) == 0x746f6853) {
      iVar17 = unnamed_function_5749(pcVar6);
      if (iVar17 == 0) {
        dVar19 = unnamed_function_5753(pcVar6);
      }
      else {
        lVar18 = unnamed_function_5751(pcVar6);
        dVar19 = (double)lVar18;
      }
      uVar7 = unnamed_function_5280(dVar19);
      uVar16 = unnamed_function_13163(param1_00,uVar7);
      *(undefined8 *)param1[1] = 0;
      (*param1)[0] = 1;
      *(undefined1 (*) [16])(param1[1] + 8) = ZEXT816(0);
      *(double *)(*param1 + 8) = (double)uVar16;
      goto code_r0x80f28946;
    }
  }
  else if ((iVar17 != 8) && (iVar17 == 9)) {
    plVar22 = (longlong *)uStack_30;
    if (-1 < iVar26) {
      plVar22 = &uStack_30;
    }
    if (*plVar22 == 0x7669746341746573 && (char)plVar22[1] == 'e') {
      uVar7 = unnamed_function_7010(pcVar6);
      unnamed_function_13150(param1_00,uVar7);
      *(undefined8 *)param1[2] = 0;
      param1[1] = ZEXT816(0);
      *param1 = ZEXT816(0);
      goto code_r0x80f28946;
    }
  }
  if ((!bVar2 && uStack_30._4_4_ == 0xc) &&
     (*(longlong *)uStack_30 == 0x42746f6853746573 && (int)((longlong *)uStack_30)[1] == 0x79654b79)
     ) {
    uStack_11 = 0;
    iStack_1c = (uint)iStack_1c._1_3_ << 8;
    puVar23 = *(ulonglong **)(pcVar6 + 0x10);
    if (*pcVar6 != '\x03') {
      puVar23 = (ulonglong *)&iStack_1c;
    }
    if (*(char *)((int)puVar23 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_10,(int)*puVar23,*(int *)((int)puVar23 + 4));
    }
    else {
      uStack_8 = (int)puVar23[1];
      uStack_10 = *puVar23;
    }
    iVar17 = 0;
    if (*(char *)(param1_00 + 0x78) == '\x01') {
      piVar8 = (int *)unnamed_function_13209();
    }
    else {
      piVar8 = (int *)unnamed_function_13185();
    }
    iVar26 = piVar8[1];
    if (0 < iVar26) {
      iVar12 = (int)uStack_8._3_1_;
      iVar27 = uStack_10._4_4_;
      if (-1 < iVar12) {
        iVar27 = iVar12;
      }
      puVar10 = (undefined4 *)*piVar8;
      do {
        uVar7 = *puVar10;
        iVar9 = unnamed_function_14745(uVar7);
        if (iVar27 == iVar9) {
          if (iVar9 == -1) goto code_r0x80f27280;
          puVar15 = (undefined8 *)(int *)uStack_10;
          if (-1 < iVar12) {
            puVar15 = &uStack_10;
          }
          iVar9 = unnamed_function_14743(puVar15,uVar7,iVar9);
          if (iVar9 == 0) goto code_r0x80f27285;
        }
        puVar10 = puVar10 + 8;
        iVar17 = iVar17 + 1;
      } while (iVar26 != iVar17);
    }
    if (*(char *)(param1_00 + 0x78) == '\x01') {
      piVar8 = (int *)unnamed_function_13185();
    }
    else {
      piVar8 = (int *)unnamed_function_13209();
    }
    iVar26 = piVar8[1];
    if (0 < iVar26) {
      iVar17 = 0;
      iVar12 = (int)uStack_8._3_1_;
      iVar27 = uStack_10._4_4_;
      if (-1 < iVar12) {
        iVar27 = iVar12;
      }
      puVar10 = (undefined4 *)*piVar8;
code_r0x80f2720f:
      uVar7 = *puVar10;
      iVar9 = unnamed_function_14745(uVar7);
      if (iVar9 != iVar27) goto code_r0x80f27266;
      if (iVar9 == -1) {
code_r0x80f27280:
        unnamed_function_655();
        do {
          halt_trap();
        } while( true );
      }
      puVar15 = (undefined8 *)(int *)uStack_10;
      if (-1 < iVar12) {
        puVar15 = &uStack_10;
      }
      iVar9 = unnamed_function_14743(puVar15,uVar7,iVar9);
      if (iVar9 != 0) goto code_r0x80f27266;
      uVar3 = CONCAT11(1,*(undefined1 *)(param1_00 + 0x78));
      uStack_94 = CONCAT22(uVar3,uVar3) ^ 0x10001;
      unnamed_function_13166(param1_00,&uStack_94);
code_r0x80f27285:
      uVar16 = unnamed_function_13163(param1_00,iVar17);
      goto code_r0x80f2728d;
    }
code_r0x80f2727b:
    uVar16 = 0;
code_r0x80f2728d:
    *(undefined8 *)param1[1] = 0;
    (*param1)[0] = 1;
    *(undefined1 (*) [16])(param1[1] + 8) = ZEXT816(0);
    *(double *)(*param1 + 8) = (double)uVar16;
    if (uStack_8 < 0) {
      unnamed_function_14769((int *)uStack_10);
    }
    goto code_r0x80f28946;
  }
  if (iVar17 == 7) {
    bVar20 = 0;
    plVar22 = (longlong *)uStack_30;
    if (-1 < iVar26) {
      plVar22 = &uStack_30;
    }
    if ((int)*plVar22 == 0x41746573 && *(int *)((int)plVar22 + 3) == 0x6f747541) {
      bVar2 = (byte)(*pcVar6 - 1U) < 2;
      if (bVar2) {
        uVar7 = unnamed_function_7010(pcVar6);
        bVar20 = (byte)uVar7;
      }
      uStack_10 = CONCAT71(CONCAT61(uStack_10._2_6_,bVar2),bVar20);
      uStack_72 = (undefined2)uStack_10;
      *(undefined8 *)(param1_00 + 0x20) = 0;
      if (!bVar2) {
        bVar20 = *(byte *)(param1_00 + 7) ^ 0xff;
      }
      bVar20 = bVar20 & 1;
      *(byte *)(param1_00 + 7) = bVar20;
      uVar16 = export::_Znwm(0x10);
      uStack_94 = 0x80000010;
      uStack_98 = 0xd;
      if (bVar20 == 0) {
        uStack_98 = 0xe;
      }
      if (uStack_98 != 0) {
        uVar7 = 0x13a1c6;
        if (bVar20 == 0) {
          uVar7 = 0x140a87;
        }
        memory_copy(0,0,uStack_98,uVar7,uVar16);
      }
      *(undefined1 *)(uVar16 + uStack_98) = 0;
      uStack_9c = uVar16;
      unnamed_function_13151(param1_00,&uStack_9c);
      unnamed_function_14769(uVar16);
      bVar20 = *(byte *)(param1_00 + 7);
      *(undefined8 *)param1[1] = 0;
      (*param1)[0] = 1;
      *(undefined1 (*) [16])(param1[1] + 8) = ZEXT816(0);
      *(double *)(*param1 + 8) = (double)bVar20;
      goto code_r0x80f28946;
    }
    if ((int)*plVar22 == 0x50746573 && *(int *)((int)plVar22 + 3) == 0x65636150) {
      cVar1 = *pcVar6;
      if (cVar1 == '\x02') {
        iStack_1c = unnamed_function_4610(pcVar6);
      }
      else {
        iStack_1c = (uint)iStack_1c._1_3_ << 8;
      }
      uStack_18 = CONCAT31(uStack_18._1_3_,cVar1 == '\x02');
      uStack_70 = CONCAT44(uStack_18,iStack_1c);
      unnamed_function_13168(&uStack_10,param1_00,&uStack_70);
      *(undefined8 *)(*param1 + 8) = 0;
      (*param1)[0] = 3;
      puVar10 = (undefined4 *)export::_Znwm(0x18);
      *puVar10 = 0x174328;
      *(undefined8 *)(puVar10 + 1) = 0;
      *(undefined4 **)(param1[1] + 4) = puVar10;
      *(undefined1 (*) [16])(param1[1] + 8) = ZEXT816(0);
      *(ulonglong *)(puVar10 + 3) = uStack_10;
      puVar10[5] = uStack_8;
      *(undefined4 **)param1[1] = puVar10 + 3;
      uStack_10 = 0;
      uStack_8 = 0;
      goto code_r0x80f28946;
    }
    if ((int)*plVar22 == 0x50746573 && *(int *)((int)plVar22 + 3) == 0x79616c50) {
      uVar21 = 0;
      bVar2 = (byte)(*pcVar6 - 1U) < 2;
      if (bVar2) {
        uVar7 = unnamed_function_7010(pcVar6);
        uVar21 = (undefined1)uVar7;
      }
      uStack_10 = CONCAT71(CONCAT61(uStack_10._2_6_,bVar2),uVar21);
      uStack_64 = (undefined2)uStack_10;
      uVar16 = unnamed_function_13174(param1_00,&uStack_64);
      *(undefined8 *)param1[1] = 0;
      (*param1)[0] = 1;
      *(undefined1 (*) [16])(param1[1] + 8) = ZEXT816(0);
      *(double *)(*param1 + 8) = (double)uVar16;
      goto code_r0x80f28946;
    }
    if ((int)*plVar22 == 0x42746573 && *(int *)((int)plVar22 + 3) == 0x73726142) {
      bVar20 = 0;
      bVar2 = (byte)(*pcVar6 - 1U) < 2;
      if (bVar2) {
        uVar7 = unnamed_function_7010(pcVar6);
        bVar20 = (byte)uVar7;
      }
      uStack_10 = CONCAT71(CONCAT61(uStack_10._2_6_,bVar2),bVar20);
      uStack_62 = (undefined2)uStack_10;
      if (!bVar2) {
        bVar20 = *(byte *)(param1_00 + 6) ^ 1;
      }
      *(byte *)(param1_00 + 6) = bVar20;
      unnamed_function_13157(param1_00);
      bVar20 = *(byte *)(param1_00 + 6);
      *(undefined8 *)param1[1] = 0;
      (*param1)[0] = 1;
      *(undefined1 (*) [16])(param1[1] + 8) = ZEXT816(0);
      *(double *)(*param1 + 8) = (double)bVar20;
      goto code_r0x80f28946;
    }
  }
  else if (iVar17 == 8) {
    plVar22 = (longlong *)uStack_30;
    if (-1 < iVar26) {
      plVar22 = &uStack_30;
    }
    if (*plVar22 == 0x6465657053746573) {
      dVar19 = unnamed_function_5753(pcVar6);
      dVar19 = unnamed_function_13167(param1_00,dVar19);
      *(undefined8 *)param1[1] = 0;
      *(double *)(*param1 + 8) = dVar19;
      (*param1)[0] = 2;
      *(undefined1 (*) [16])(param1[1] + 8) = ZEXT816(0);
      goto code_r0x80f28946;
    }
  }
  else if ((iVar26 < 0) && (iVar17 == 0xc)) {
    if (*(longlong *)uStack_30 == 0x4265636150746573 &&
        (int)((longlong *)uStack_30)[1] == 0x79654b79) {
      puVar10 = (undefined4 *)unnamed_function_547(&iStack_1c,0x174302);
      unnamed_function_2287(&uStack_10,pcVar6,puVar10);
      uVar16 = unnamed_function_13169(param1_00,&uStack_10);
      *(undefined8 *)param1[1] = 0;
      (*param1)[0] = 1;
      *(undefined1 (*) [16])(param1[1] + 8) = ZEXT816(0);
      *(double *)(*param1 + 8) = (double)uVar16;
      if (uStack_8 < 0) {
        unnamed_function_14769((int *)uStack_10);
      }
      if (*(char *)((int)puVar10 + 0xb) < '\0') {
        unnamed_function_14769(*puVar10);
      }
      goto code_r0x80f28946;
    }
    if (*(longlong *)uStack_30 == 0x726f636552746573 &&
        (int)((longlong *)uStack_30)[1] == 0x676e6964) {
      uVar21 = 0;
      bVar2 = (byte)(*pcVar6 - 1U) < 2;
      if (bVar2) {
        uVar11 = unnamed_function_7010(pcVar6);
        uVar21 = (undefined1)uVar11;
      }
      uStack_10 = CONCAT71(CONCAT61(uStack_10._2_6_,bVar2),uVar21);
      uVar7 = unnamed_function_7012(uVar7,1);
      dVar19 = unnamed_function_5753(uVar7);
      uStack_88 = (undefined2)uStack_10;
      uVar16 = unnamed_function_13170(param1_00,&uStack_88,dVar19);
      *(undefined8 *)param1[1] = 0;
      (*param1)[0] = 1;
      *(undefined1 (*) [16])(param1[1] + 8) = ZEXT816(0);
      *(double *)(*param1 + 8) = (double)uVar16;
      goto code_r0x80f28946;
    }
  }
  else {
    if (iVar17 == 9) {
      uVar21 = 0;
      plVar22 = (longlong *)uStack_30;
      if (-1 < iVar26) {
        plVar22 = &uStack_30;
      }
      if (*plVar22 == 0x6565726353746573 && (char)plVar22[1] == 'n') {
        bVar2 = (byte)(*pcVar6 - 1U) < 2;
        if (bVar2) {
          uVar7 = unnamed_function_7010(pcVar6);
          uVar21 = (undefined1)uVar7;
        }
        uStack_10 = CONCAT71(CONCAT61(uStack_10._2_6_,bVar2),uVar21);
        uStack_84 = (undefined2)uStack_10;
        uVar16 = unnamed_function_13149(param1_00,&uStack_84);
        *(undefined8 *)param1[1] = 0;
        (*param1)[0] = 1;
        *(undefined1 (*) [16])(param1[1] + 8) = ZEXT816(0);
        *(double *)(*param1 + 8) = (double)uVar16;
        goto code_r0x80f28946;
      }
      plVar22 = (longlong *)uStack_30;
      if (-1 < iVar26) {
        plVar22 = &uStack_30;
      }
      if (*plVar22 != 0x654b656c646e6168 || (char)plVar22[1] != 'y') goto code_r0x80f288bf;
      uStack_11 = 0;
      iStack_1c = (uint)iStack_1c._1_3_ << 8;
      puVar23 = *(ulonglong **)(pcVar6 + 0x10);
      if (*pcVar6 != '\x03') {
        puVar23 = (ulonglong *)&iStack_1c;
      }
      if (*(char *)((int)puVar23 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_10,(int)*puVar23,*(int *)((int)puVar23 + 4));
      }
      else {
        uStack_8 = (int)puVar23[1];
        uStack_10 = *puVar23;
      }
      uVar25 = uStack_ac;
      uVar16 = uStack_b0;
      uVar5 = 0;
      uVar29 = 0;
      if (*(char *)(param1_00 + 4) != '\x01') goto code_r0x80f2880f;
      iVar17 = (int)uStack_8._3_1_;
      if (*(char *)(param1_00 + 0x9c) == '\0') {
code_r0x80f284c6:
        bVar2 = -1 < iVar17;
        iVar26 = uStack_10._4_4_;
        if (bVar2) {
          iVar26 = iVar17;
        }
        if (iVar26 == 4) {
          piVar8 = (int *)uStack_10;
          if (bVar2) {
            piVar8 = (int *)&uStack_10;
          }
          if (*piVar8 == 0x4279654b) {
            *(undefined8 *)(param1_00 + 0x20) = 0;
            bVar20 = *(byte *)(param1_00 + 7);
            *(byte *)(param1_00 + 7) = bVar20 ^ 1;
            uVar16 = export::_Znwm(0x10);
            uStack_94 = 0x80000010;
            uStack_98 = 0xe;
            if (bVar20 == 0) {
              uStack_98 = 0xd;
            }
            if (uStack_98 != 0) {
              uVar7 = 0x140a87;
              if (bVar20 == 0) {
                uVar7 = 0x13a1c6;
              }
              memory_copy(0,0,uStack_98,uVar7,uVar16);
            }
            *(undefined1 *)(uVar16 + uStack_98) = 0;
            uStack_9c = uVar16;
            unnamed_function_13151(param1_00,&uStack_9c);
            unnamed_function_14769(uVar16);
            uVar29 = 1;
          }
          else {
            piVar8 = (int *)uStack_10;
            if (-1 < iVar17) {
              piVar8 = (int *)&uStack_10;
            }
            if (*piVar8 != 0x5279654b) goto code_r0x80f28663;
            uStack_ac = uStack_ac & 0xffffff00;
            uStack_b0 = uStack_b0 & 0xffffff00;
            uStack_c8 = CONCAT44(uVar25,uVar16) & 0xffffff00ffffff00;
            unnamed_function_13168(&uStack_a8,param1_00,&uStack_c8);
            uVar29 = 1;
            if ((int)pauStack_a0 < 0) {
              unnamed_function_14769(uStack_a8);
            }
          }
        }
        else {
          if (iVar26 == 5) {
            piVar8 = (int *)uStack_10;
            if (bVar2) {
              piVar8 = (int *)&uStack_10;
            }
            if (*piVar8 != 0x6d6d6f43 || (char)piVar8[1] != 'a') goto code_r0x80f28663;
            unnamed_function_13179(param1_00,0xffffffff,0);
          }
          else {
            if (iVar26 == 6) {
              piVar8 = (int *)uStack_10;
              if (bVar2) {
                piVar8 = (int *)&uStack_10;
              }
              if (*piVar8 == 0x61637345 && (short)piVar8[1] == 0x6570) {
                unnamed_function_13150(param1_00,0);
                goto code_r0x80f2880a;
              }
              piVar8 = (int *)uStack_10;
              if (-1 < iVar17) {
                piVar8 = (int *)&uStack_10;
              }
              if (*piVar8 == 0x69726550 && (short)piVar8[1] == 0x646f) {
                unnamed_function_13179(param1_00,1,0);
                uVar29 = 1;
                goto code_r0x80f2880f;
              }
            }
code_r0x80f28663:
            iVar17 = unnamed_function_677(&uStack_10,0x152ce0);
            if (iVar17 == 0) {
              iVar17 = unnamed_function_677(&uStack_10,0x151a39);
              if (iVar17 == 0) {
                iVar17 = unnamed_function_677(&uStack_10,0x150443);
                if (iVar17 == 0) {
                  iVar17 = unnamed_function_677(&uStack_10,0x15205b);
                  if (iVar17 != 0) {
                    *(byte *)(param1_00 + 6) = *(byte *)(param1_00 + 6) ^ 1;
                    unnamed_function_13157(param1_00);
                    uVar29 = 1;
                    goto code_r0x80f2880f;
                  }
                  iVar17 = unnamed_function_677(&uStack_10,0x150434);
                  if (iVar17 == 0) {
                    iVar17 = unnamed_function_677(&uStack_10,0x1340eb);
                    if ((iVar17 == 0) &&
                       (iVar17 = unnamed_function_677(&uStack_10,0x133b43), iVar17 == 0)) {
                      iVar17 = unnamed_function_677(&uStack_10,0x13c3d8);
                      if ((iVar17 == 0) &&
                         (iVar17 = unnamed_function_677(&uStack_10,0x14751f), iVar17 == 0)) {
                        iVar17 = unnamed_function_677(&uStack_10,0x166eab);
                        if ((iVar17 == 0) &&
                           (iVar17 = unnamed_function_677(&uStack_10,0x166f7c), iVar17 == 0)) {
                          uVar29 = 0;
                          goto code_r0x80f2880f;
                        }
                        dRam001dd780 = 1.0;
                        unnamed_function_13155(&uStack_9c,param1_00);
                        unnamed_function_13151(param1_00,&uStack_9c);
                        if ((int)uStack_94 < 0) {
                          unnamed_function_14769(uStack_9c);
                        }
                      }
                      else {
                        unnamed_function_13167(param1_00,dRam001dd780 + 0.05);
                      }
                    }
                    else {
                      unnamed_function_13167(param1_00,dRam001dd780 + -0.05);
                    }
                  }
                  else {
                    uStack_d0 = uStack_d0 & 0xffffffffffff;
                    uStack_be = 0;
                    unnamed_function_13177(param1_00,(int)&uStack_d0 + 6);
                  }
                }
                else {
                  uStack_b8 = 0;
                  uStack_bc = uStack_bc & 0xffffff00;
                  uStack_d8 = CONCAT17(bStack_b5,CONCAT25(uStack_b7,(uint5)uStack_bc));
                  unnamed_function_13178(param1_00,&uStack_d8);
                }
              }
              else {
                uStack_dc = (undefined4 *)((uint)uStack_dc & 0xffff);
                puStack_b4 = (undefined4 *)((uint)puStack_b4 & 0xffff0000);
                unnamed_function_13166(param1_00,(int)&uStack_dc + 2);
              }
            }
            else {
              uStack_dc = (undefined4 *)((uint)uStack_dc & 0xffff0000);
              puStack_b4 = (undefined4 *)((uint)puStack_b4 & 0xffff);
              unnamed_function_13170(param1_00,&uStack_dc,0.0);
            }
          }
code_r0x80f2880a:
          uVar29 = 1;
        }
      }
      else {
        iVar26 = uStack_10._4_4_;
        if (-1 < iVar17) {
          iVar26 = iVar17;
        }
        if (iVar26 == 4) {
          piVar8 = (int *)uStack_10;
          if (-1 < iVar17) {
            piVar8 = (int *)&uStack_10;
          }
          if ((((*piVar8 != 0x4279654b) && (iVar26 = *piVar8, iVar26 != 0x5279654b)) &&
              (iVar26 != 0x4b79654b)) && (iVar26 != 0x4c79654b)) {
            piVar8 = (int *)uStack_10;
            if (-1 < iVar17) {
              piVar8 = (int *)&uStack_10;
            }
            if ((*piVar8 != 0x4e79654b) && (uVar29 = 0, *piVar8 != 0x5479654b))
            goto code_r0x80f2880f;
          }
          goto code_r0x80f284c6;
        }
        uVar29 = uVar5;
        if (iVar26 == 5) {
          piVar8 = (int *)uStack_10;
          if (-1 < iVar17) {
            piVar8 = (int *)&uStack_10;
          }
          if (*piVar8 == 0x6d6d6f43 && (char)piVar8[1] == 'a') goto code_r0x80f284c6;
        }
        else if (iVar26 == 6) {
          piVar8 = (int *)uStack_10;
          if (-1 < iVar17) {
            piVar8 = (int *)&uStack_10;
          }
          if (*piVar8 == 0x69726550 && (short)piVar8[1] == 0x646f) goto code_r0x80f284c6;
        }
      }
code_r0x80f2880f:
      *(undefined8 *)param1[1] = 0;
      (*param1)[0] = 1;
      *(undefined1 (*) [16])(param1[1] + 8) = ZEXT816(0);
      *(double *)(*param1 + 8) = (double)uVar29;
      if (uStack_8 < 0) {
        unnamed_function_14769((int *)uStack_10);
      }
      goto code_r0x80f28946;
    }
    if (iVar17 == 10) {
      uVar21 = 0;
      plVar22 = (longlong *)uStack_30;
      if (-1 < iVar26) {
        plVar22 = &uStack_30;
      }
      if (*plVar22 == 0x656e656353746573 && (short)plVar22[1] == 0x7972) {
        bVar2 = (byte)(*pcVar6 - 1U) < 2;
        if (bVar2) {
          uVar7 = unnamed_function_7010(pcVar6);
          uVar21 = (undefined1)uVar7;
        }
        uStack_10 = CONCAT71(CONCAT61(uStack_10._2_6_,bVar2),uVar21);
        uStack_82 = (undefined2)uStack_10;
        uVar16 = unnamed_function_13166(param1_00,&uStack_82);
        *(undefined8 *)param1[1] = 0;
        (*param1)[0] = 1;
        *(undefined1 (*) [16])(param1[1] + 8) = ZEXT816(0);
        *(double *)(*param1 + 8) = (double)uVar16;
        goto code_r0x80f28946;
      }
      if (*plVar22 == 0x656a627553746573 && (short)plVar22[1] == 0x7463) {
        uStack_10._0_5_ = ZEXT45((int *)uStack_10);
        uStack_10 = uStack_10 & 0xffffffffffffff00;
        uStack_80 = uStack_10;
        unnamed_function_13178(param1_00,&uStack_80);
        *(undefined8 *)param1[2] = 0;
        param1[1] = ZEXT816(0);
        *param1 = ZEXT816(0);
        goto code_r0x80f28946;
      }
    }
    else if ((iVar26 < 0) && (iVar17 == 0xb)) {
      if (*(longlong *)uStack_30 == 0x657250796c707061 &&
          *(longlong *)((int)(longlong *)uStack_30 + 3) == 0x746573657250796c) {
        uStack_11 = 0;
        iStack_1c = (uint)iStack_1c._1_3_ << 8;
        puVar23 = *(ulonglong **)(pcVar6 + 0x10);
        if (*pcVar6 != '\x03') {
          puVar23 = (ulonglong *)&iStack_1c;
        }
        if (*(char *)((int)puVar23 + 0xb) < '\0') {
          puVar28 = *(ulonglong **)(pcVar6 + 0x10);
          if (*pcVar6 != '\x03') {
            puVar28 = (ulonglong *)&iStack_1c;
          }
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_10,(int)*puVar23,*(int *)((int)puVar28 + 4));
        }
        else {
          uStack_8 = (int)puVar23[1];
          uStack_10 = *puVar23;
        }
        uVar16 = 0;
        if (cRam001f486c == '\0') {
          unnamed_function_13161();
          unnamed_function_14685(0x351c);
          cRam001f486c = '\x01';
        }
        if (iRam001f4864 != 0) {
          iVar26 = iRam001f4864 << 6;
          puVar4 = (undefined4 *)0x0;
          iVar27 = (int)uStack_8._3_1_;
          puVar10 = puRam001f4860;
          iVar17 = uStack_10._4_4_;
          if (-1 < iVar27) {
            iVar17 = iVar27;
          }
          do {
            uVar7 = *puVar10;
            iVar12 = unnamed_function_14745(uVar7);
            if (iVar17 == iVar12) {
              if (iVar12 == -1) {
                unnamed_function_655();
                do {
                  halt_trap();
                } while( true );
              }
              piVar8 = (int *)uStack_10;
              if (-1 < iVar27) {
                piVar8 = (int *)&uStack_10;
              }
              iVar12 = unnamed_function_14743(piVar8,uVar7,iVar12);
              if (iVar12 == 0) {
                puVar4 = puVar10;
              }
            }
            puVar10 = puVar10 + 0x10;
            iVar26 = iVar26 + -0x40;
          } while (iVar26 != 0);
          if (puVar4 == (undefined4 *)0x0) {
            uVar16 = 0;
          }
          else {
            uVar16 = 1;
            if (*(char *)(puVar4 + 3) == '\x01') {
              uStack_e0 = 0x101;
              uStack_a2 = 0x101;
              unnamed_function_13174(param1_00,&uStack_e0);
            }
            else {
              unnamed_function_13150(param1_00,1);
              if (-1 < (int)puVar4[4]) {
                uStack_a4 = CONCAT11(1,puVar4[4] == 1);
                uStack_de = uStack_a4;
                unnamed_function_13166(param1_00,&uStack_de);
              }
              if (puVar4[10] == 0) {
                unnamed_function_13227(param1_00 + 0x8c,0);
              }
              else if (puVar4[10] == 1) {
                uVar7 = unnamed_function_13229(param1_00 + 0x8c);
                unnamed_function_13227(param1_00 + 0x8c,uVar7);
              }
              if (*(char *)(puVar4 + 0xb) == '\x01') {
                iVar26 = (int)uStack_8._3_1_;
                iVar17 = uStack_10._4_4_;
                if (-1 < iVar26) {
                  iVar17 = iVar26;
                }
                if (iVar17 == 7) {
                  piVar8 = (int *)uStack_10;
                  if (-1 < iVar26) {
                    piVar8 = (int *)&uStack_10;
                  }
                  if (*piVar8 == 0x61657261 && *(int *)((int)piVar8 + 3) == 0x6c6c6161)
                  goto code_r0x80f27ab0;
                }
                unnamed_function_6658(param1_00 + 0x7c,puVar4 + 0xc);
              }
              else {
code_r0x80f27ab0:
                if (*(char *)(param1_00 + 0x88) == '\x01') {
                  iVar17 = *(int *)(param1_00 + 0x7c);
                  if (iVar17 != 0) {
                    iVar26 = iVar17;
                    if (*(int *)(param1_00 + 0x80) != 0) {
                      iVar26 = *(int *)(param1_00 + 0x80) * 0xc;
                      do {
                        if (*(char *)(iVar26 + iVar17 + -1) < '\0') {
                          unnamed_function_14769(*(undefined4 *)(iVar26 + iVar17 + -0xc));
                        }
                        iVar26 = iVar26 + -0xc;
                      } while (iVar26 != 0);
                      iVar26 = *(int *)(param1_00 + 0x7c);
                    }
                    *(int *)(param1_00 + 0x80) = (iVar17 - iVar26) / 0xc;
                    unnamed_function_14769(iVar26);
                  }
                  *(undefined1 *)(param1_00 + 0x88) = 0;
                }
              }
              unnamed_function_13175(&puStack_b4,param1_00);
              uVar16 = uStack_b0;
              puVar10 = puStack_b4;
              if ((char)uStack_a8 == '\x01') {
                puVar13 = (undefined4 *)
                          unnamed_function_14748
                                    (puStack_b4,*(undefined4 *)(param1_00 + 8),uStack_b0);
                if (puVar13 == puVar10 + uVar16) {
                  puVar13 = (undefined4 *)0x0;
                }
                if (puVar13 == (undefined4 *)0x0) {
                  uVar7 = *puVar10;
                  *(undefined1 *)(param1_00 + 0x60) = 0;
                  *(undefined1 *)(param1_00 + 0x30) = 0;
                  *(undefined4 *)(param1_00 + 8) = uVar7;
                  *(undefined1 (*) [16])(param1_00 + 0x18) = ZEXT816(0);
                  *(undefined1 *)(param1_00 + 0x28) = 0;
                  *(undefined1 (*) [16])(param1_00 + 0x38) = ZEXT816(0);
                  *(undefined1 *)(param1_00 + 0x48) = 0;
                  unnamed_function_13154(param1_00);
                  unnamed_function_13165(param1_00);
                }
              }
              iVar17 = puVar4[8];
              if (iVar17 != 0) {
                uVar16 = unnamed_function_14745(iVar17);
                if (0x7fffffee < uVar16) goto code_r0x80f28037;
                if (uVar16 < 0xb) {
                  uStack_98 = CONCAT13((char)uVar16,(undefined3)uStack_98);
                  pauVar14 = (undefined1 (*) [16])&pauStack_a0;
                }
                else {
                  pauVar14 = (undefined1 (*) [16])export::_Znwm((uVar16 & 0x7ffffff0) + 0x10);
                  uStack_98 = (uVar16 & 0x7ffffff0) + 0x80000010;
                  pauStack_a0 = pauVar14;
                  uStack_9c = uVar16;
                }
                if (uVar16 != 0) {
                  memory_copy(0,0,uVar16,iVar17,pauVar14);
                }
                (*pauVar14)[uVar16] = 0;
                unnamed_function_13169(param1_00,&pauStack_a0);
                if (uStack_98 < 0) {
                  unnamed_function_14769(pauStack_a0);
                }
              }
              dVar19 = *(double *)(puVar4 + 6);
              if (*(char *)(param1_00 + 0x9c) == '\0') {
                unnamed_function_13150(param1_00,1);
                unnamed_function_1578(dVar19);
                unnamed_function_13155(&pauStack_a0,param1_00);
                unnamed_function_13151(param1_00,&pauStack_a0);
                if (uStack_98 < 0) {
                  unnamed_function_14769(pauStack_a0);
                }
              }
              iVar17 = puVar4[9];
              if (-1 < iVar17) {
                *(undefined8 *)(param1_00 + 0x20) = 0;
                bVar2 = iVar17 == 1;
                *(bool *)(param1_00 + 7) = bVar2;
                pauVar14 = (undefined1 (*) [16])export::_Znwm(0x10);
                uStack_98 = -0x7ffffff0;
                uStack_9c = 0xd;
                if (!bVar2) {
                  uStack_9c = 0xe;
                }
                if (uStack_9c != 0) {
                  uVar7 = 0x13a1c6;
                  if (!bVar2) {
                    uVar7 = 0x140a87;
                  }
                  memory_copy(0,0,uStack_9c,uVar7,pauVar14);
                }
                (*pauVar14)[uStack_9c] = 0;
                pauStack_a0 = pauVar14;
                unnamed_function_13151(param1_00,&pauStack_a0);
                unnamed_function_14769(pauVar14);
              }
              uVar7 = puVar4[1];
              uVar16 = unnamed_function_14745(uVar7);
              if (0x7fffffee < uVar16) {
code_r0x80f28037:
                unnamed_function_209();
                do {
                  halt_trap();
                } while( true );
              }
              if (uVar16 < 0xb) {
                uStack_c8._0_4_ = CONCAT13((char)uVar16,(undefined3)uStack_c8);
                puVar15 = &uStack_d0;
              }
              else {
                puVar15 = (undefined8 *)export::_Znwm((uVar16 & 0x7ffffff0) + 0x10);
                uStack_c8 = CONCAT44(uStack_c8._4_4_,(uVar16 & 0x7ffffff0) + 0x80000010);
                uStack_d0 = CONCAT44(uVar16,puVar15);
              }
              if (uVar16 != 0) {
                memory_copy(0,0,uVar16,uVar7,puVar15);
              }
              *(undefined1 *)(uVar16 + (int)puVar15) = 0;
              iVar17 = ((uint)uStack_c8 & 0x7fffffff) - 1;
              bVar2 = -1 < uStack_c8._3_1_;
              if (bVar2) {
                iVar17 = 10;
              }
              iVar26 = uStack_d0._4_4_;
              if (bVar2) {
                iVar26 = (int)uStack_c8._3_1_;
              }
              if ((uint)(iVar17 - iVar26) < 5) {
                export::
                _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                          (&uStack_d0,iVar17,(iVar26 - iVar17) + 5,iVar26,iVar26,0,5,0x16e876);
              }
              else {
                puVar15 = (undefined8 *)uStack_d0;
                if (bVar2) {
                  puVar15 = &uStack_d0;
                }
                *(undefined1 *)((undefined4 *)((int)puVar15 + iVar26) + 1) = uRam0016e87a;
                *(undefined4 *)((int)puVar15 + iVar26) = uRam0016e876;
                iVar26 = iVar26 + 5;
                if (uStack_c8._3_1_ < '\0') {
                  uStack_d0 = CONCAT44(iVar26,(undefined8 *)uStack_d0);
                }
                else {
                  uStack_c8 = CONCAT44(uStack_c8._4_4_,CONCAT13((char)iVar26,(undefined3)uStack_c8))
                              & 0xffffffff7fffffff;
                }
                *(undefined1 *)(iVar26 + (int)puVar15) = 0;
              }
              uStack_b8 = (undefined1)uStack_c8;
              uStack_b7 = (undefined2)(uStack_c8 >> 8);
              bStack_b5 = (byte)(uStack_c8 >> 0x18);
              uStack_c0 = (undefined2)uStack_d0;
              uStack_be = (undefined2)(uStack_d0 >> 0x10);
              uStack_bc = (uint)(uStack_d0 >> 0x20);
              uStack_d0 = 0;
              uStack_c8 = uStack_c8 & 0xffffffff00000000;
              unnamed_function_13155(&uStack_dc,param1_00);
              uVar16 = (uint)uStack_d8._7_1_;
              puVar10 = uStack_dc;
              if (-1 < (int)uVar16) {
                puVar10 = &uStack_dc;
              }
              uVar25 = (uint)uStack_d8;
              if (-1 < (int)uVar16) {
                uVar25 = uVar16;
              }
              iVar17 = (CONCAT13(bStack_b5,CONCAT21(uStack_b7,uStack_b8)) & 0x7fffffff) - 1;
              uVar29 = (uint)(char)bStack_b5;
              uVar16 = uStack_bc;
              if (-1 < (int)uVar29) {
                iVar17 = 10;
                uVar16 = uVar29;
              }
              if (iVar17 - uVar16 < uVar25) {
                export::
                _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                          (&uStack_c0,iVar17,(uVar25 + uVar16) - iVar17,uVar16,uVar16,0,uVar25,
                           puVar10);
              }
              else if (uVar25 != 0) {
                puVar24 = (undefined2 *)CONCAT22(uStack_be,uStack_c0);
                if (-1 < (int)uVar29) {
                  puVar24 = &uStack_c0;
                }
                if (uVar25 != 0) {
                  memory_copy(0,0,uVar25,puVar10,uVar16 + (int)puVar24);
                }
                uVar25 = uVar25 + uVar16;
                uVar16 = uVar25;
                if (-1 < (char)bStack_b5) {
                  bStack_b5 = (byte)uVar25 & 0x7f;
                  uVar16 = uStack_bc;
                }
                uStack_bc = uVar16;
                *(undefined1 *)(uVar25 + (int)puVar24) = 0;
              }
              uStack_98 = CONCAT13(bStack_b5,CONCAT21(uStack_b7,uStack_b8));
              pauStack_a0 = (undefined1 (*) [16])CONCAT22(uStack_be,uStack_c0);
              uStack_9c = uStack_bc;
              uStack_c0 = 0;
              uStack_be = 0;
              uStack_bc = 0;
              uStack_b8 = 0;
              uStack_b7 = 0;
              bStack_b5 = '\0';
              unnamed_function_13151(param1_00,&pauStack_a0);
              if (uStack_98 < 0) {
                unnamed_function_14769(pauStack_a0);
              }
              if (uStack_d8 < 0) {
                unnamed_function_14769(uStack_dc);
              }
              if ((char)bStack_b5 < '\0') {
                unnamed_function_14769(CONCAT22(uStack_be,uStack_c0));
              }
              if (uStack_c8._3_1_ < '\0') {
                unnamed_function_14769((undefined8 *)uStack_d0);
              }
              if (((char)uStack_a8 != '\0') && (puStack_b4 != (undefined4 *)0x0)) {
                unnamed_function_14769(puStack_b4);
              }
              uVar16 = 1;
            }
          }
        }
        *(undefined8 *)param1[1] = 0;
        (*param1)[0] = 1;
        *(undefined1 (*) [16])(param1[1] + 8) = ZEXT816(0);
        *(double *)(*param1 + 8) = (double)uVar16;
        if (uStack_8 < 0) {
          unnamed_function_14769((int *)uStack_10);
        }
        goto code_r0x80f28946;
      }
    }
    else if (iVar17 == 6) {
      uVar21 = 0;
      plVar22 = (longlong *)uStack_30;
      if (-1 < iVar26) {
        plVar22 = &uStack_30;
      }
      if ((int)*plVar22 == 0x48746573 && *(short *)((int)plVar22 + 4) == 0x6475) {
        bVar2 = (byte)(*pcVar6 - 1U) < 2;
        if (bVar2) {
          uVar7 = unnamed_function_7010(pcVar6);
          uVar21 = (undefined1)uVar7;
        }
        uStack_10 = CONCAT71(CONCAT61(uStack_10._2_6_,bVar2),uVar21);
        uStack_86 = (undefined2)uStack_10;
        uVar16 = unnamed_function_13177(param1_00,&uStack_86);
        *(undefined8 *)param1[1] = 0;
        (*param1)[0] = 1;
        *(undefined1 (*) [16])(param1[1] + 8) = ZEXT816(0);
        *(double *)(*param1 + 8) = (double)uVar16;
        goto code_r0x80f28946;
      }
      plVar22 = (longlong *)uStack_30;
      if (-1 < iVar26) {
        plVar22 = &uStack_30;
      }
      if ((int)*plVar22 == 0x74617473 && *(short *)((int)plVar22 + 4) == 0x7375) {
        unnamed_function_13155(&uStack_10,param1_00);
        unnamed_function_5349(param1,&uStack_10);
        if (uStack_8 < 0) {
          unnamed_function_14769((int *)uStack_10);
        }
        goto code_r0x80f28946;
      }
    }
  }
code_r0x80f288bf:
  iVar17 = unnamed_function_677(&uStack_30,0x12e7f2);
  if (iVar17 == 0) {
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
  }
  else {
    unnamed_function_13183(param1_00);
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
  }
code_r0x80f28946:
  if (uStack_28 < 0) {
    unnamed_function_14769((longlong *)uStack_30);
  }
  return;
code_r0x80f27266:
  puVar10 = puVar10 + 8;
  iVar17 = iVar17 + 1;
  if (iVar26 == iVar17) goto code_r0x80f2727b;
  goto code_r0x80f2720f;
}



/* F13009_world_cinematic_state   WASM index 13009  Address 0x80f2896a */

void unnamed_function_13009(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  undefined1 auVar1 [16];
  undefined4 *puVar2;
  int *piVar3;
  uint uVar4;
  undefined4 *puVar5;
  char *pcVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  ulonglong *puVar11;
  undefined1 auStack_9b8 [16];
  undefined8 uStack_9a8;
  undefined1 auStack_9a0 [16];
  undefined8 uStack_990;
  undefined8 uStack_988;
  undefined1 auStack_980 [16];
  undefined8 uStack_970;
  undefined1 auStack_968 [16];
  undefined8 uStack_958;
  undefined8 uStack_950;
  undefined8 uStack_948;
  double dStack_940;
  undefined8 uStack_938;
  undefined1 auStack_930 [16];
  undefined8 uStack_920;
  undefined8 uStack_918;
  undefined8 uStack_910;
  double dStack_908;
  undefined8 uStack_900;
  undefined8 uStack_8f8;
  undefined8 uStack_8f0;
  undefined8 uStack_8e8;
  undefined8 uStack_8e0;
  double dStack_8d8;
  undefined8 uStack_8d0;
  undefined1 auStack_8c8 [16];
  undefined8 uStack_8b8;
  undefined1 auStack_8b0 [16];
  undefined8 uStack_8a0;
  undefined1 auStack_898 [16];
  undefined8 uStack_888;
  undefined8 uStack_880;
  double dStack_878;
  undefined8 uStack_870;
  undefined1 auStack_868 [16];
  undefined8 uStack_858;
  undefined8 uStack_850;
  double dStack_848;
  undefined8 uStack_840;
  undefined8 uStack_838;
  undefined8 uStack_830;
  undefined8 uStack_828;
  undefined8 uStack_820;
  undefined8 uStack_818;
  undefined8 uStack_810;
  undefined1 auStack_808 [16];
  undefined8 uStack_7f8;
  undefined1 auStack_7f0 [16];
  undefined8 uStack_7e0;
  undefined8 uStack_7d8;
  undefined8 uStack_7d0;
  undefined8 uStack_7c8;
  undefined8 uStack_7c0;
  double dStack_7b8;
  undefined8 uStack_7b0;
  undefined8 uStack_7a8;
  undefined8 uStack_7a0;
  undefined8 uStack_798;
  undefined8 uStack_790;
  double dStack_788;
  undefined8 uStack_780;
  undefined8 uStack_778;
  undefined8 uStack_770;
  undefined8 uStack_768;
  undefined1 auStack_760 [16];
  undefined8 uStack_750;
  undefined8 uStack_748;
  undefined8 uStack_740;
  undefined8 uStack_738;
  undefined8 uStack_730;
  undefined1 auStack_728 [16];
  undefined1 auStack_718 [16];
  undefined4 uStack_708;
  undefined4 uStack_704;
  ulonglong uStack_700;
  uint uStack_6f8;
  undefined1 uStack_6f0;
  undefined7 uStack_6ef;
  undefined8 uStack_6e8;
  undefined4 *puStack_6e0;
  undefined4 *puStack_6dc;
  undefined1 auStack_6d8 [16];
  undefined4 uStack_6c4;
  undefined4 uStack_6c0;
  undefined1 auStack_6bc [11];
  undefined1 uStack_6b1;
  undefined4 uStack_6b0;
  undefined4 uStack_6ac;
  ulonglong uStack_6a8;
  uint uStack_6a0;
  undefined1 uStack_698;
  undefined7 uStack_697;
  undefined8 uStack_690;
  undefined4 *puStack_688;
  undefined4 *puStack_684;
  undefined1 auStack_680 [16];
  undefined4 uStack_670;
  undefined4 uStack_66c;
  undefined1 uStack_668;
  undefined7 uStack_667;
  double dStack_660;
  undefined8 uStack_658;
  undefined1 auStack_650 [16];
  undefined4 uStack_640;
  undefined4 uStack_63c;
  undefined4 uStack_638;
  undefined4 uStack_634;
  undefined1 uStack_630;
  undefined7 uStack_62f;
  double dStack_628;
  undefined8 uStack_620;
  undefined1 auStack_618 [16];
  undefined4 uStack_608;
  undefined4 uStack_604;
  undefined1 uStack_600;
  undefined7 uStack_5ff;
  double dStack_5f8;
  undefined8 uStack_5f0;
  undefined1 auStack_5e8 [16];
  undefined4 uStack_5d8;
  undefined4 uStack_5d4;
  ulonglong uStack_5d0;
  uint uStack_5c8;
  undefined1 uStack_5c0;
  undefined7 uStack_5bf;
  undefined8 uStack_5b8;
  undefined4 *puStack_5b0;
  undefined4 *puStack_5ac;
  undefined1 auStack_5a8 [16];
  undefined4 uStack_598;
  undefined4 uStack_594;
  undefined1 uStack_590;
  undefined7 uStack_58f;
  double dStack_588;
  undefined8 uStack_580;
  undefined1 auStack_578 [16];
  undefined4 uStack_568;
  undefined4 uStack_564;
  undefined1 uStack_560;
  undefined7 uStack_55f;
  double dStack_558;
  undefined8 uStack_550;
  undefined1 auStack_548 [16];
  undefined4 uStack_538;
  undefined4 uStack_534;
  undefined1 uStack_530;
  undefined7 uStack_52f;
  undefined8 uStack_528;
  undefined8 uStack_520;
  undefined1 auStack_518 [16];
  undefined4 uStack_508;
  undefined4 uStack_504;
  undefined1 uStack_500;
  undefined7 uStack_4ff;
  undefined8 uStack_4f8;
  undefined4 *puStack_4f0;
  undefined4 *puStack_4ec;
  undefined1 auStack_4e8 [16];
  undefined4 uStack_4d8;
  undefined4 uStack_4d4;
  undefined1 uStack_4d0;
  undefined7 uStack_4cf;
  double dStack_4c8;
  undefined8 uStack_4c0;
  undefined1 auStack_4b8 [16];
  undefined4 uStack_4a8;
  undefined4 uStack_4a4;
  undefined1 uStack_4a0;
  undefined7 uStack_49f;
  double dStack_498;
  undefined8 uStack_490;
  undefined1 auStack_488 [16];
  undefined4 uStack_478;
  undefined4 uStack_474;
  undefined1 uStack_470;
  undefined7 uStack_46f;
  undefined8 uStack_468;
  undefined4 *puStack_460;
  undefined4 *puStack_45c;
  undefined1 auStack_458 [16];
  undefined4 uStack_448;
  undefined4 uStack_444;
  undefined1 uStack_440;
  undefined7 uStack_43f;
  undefined8 uStack_438;
  undefined8 uStack_430;
  undefined8 uStack_428;
  undefined4 *puStack_420;
  undefined4 *puStack_41c;
  undefined1 auStack_418 [20];
  int *piStack_404;
  int *piStack_3fc;
  int *piStack_3f4;
  undefined8 uStack_3f0;
  undefined1 auStack_3e8 [16];
  undefined1 auStack_3d8 [16];
  undefined8 uStack_3c8;
  undefined8 uStack_3c0;
  undefined8 uStack_3b8;
  undefined8 uStack_3b0;
  undefined1 auStack_3a8 [16];
  undefined8 uStack_398;
  undefined8 uStack_390;
  double dStack_388;
  undefined8 uStack_380;
  undefined8 uStack_378;
  undefined8 uStack_370;
  undefined8 uStack_368;
  undefined8 uStack_360;
  double dStack_358;
  undefined8 uStack_350;
  undefined8 uStack_348;
  undefined8 uStack_340;
  undefined8 uStack_338;
  undefined8 uStack_330;
  double dStack_328;
  undefined8 uStack_320;
  undefined8 uStack_318;
  undefined8 uStack_310;
  undefined8 uStack_308;
  undefined8 uStack_300;
  double dStack_2f8;
  undefined8 uStack_2f0;
  undefined8 uStack_2e8;
  undefined8 uStack_2e0;
  undefined8 uStack_2d8;
  undefined8 uStack_2d0;
  double dStack_2c8;
  undefined8 uStack_2c0;
  undefined1 auStack_2b8 [16];
  undefined8 uStack_2a8;
  undefined8 uStack_2a0;
  double dStack_298;
  undefined8 uStack_290;
  undefined8 uStack_288;
  undefined8 uStack_280;
  undefined8 uStack_278;
  undefined8 uStack_270;
  double dStack_268;
  undefined8 uStack_260;
  undefined8 uStack_258;
  undefined8 uStack_250;
  undefined8 uStack_248;
  undefined8 uStack_240;
  double dStack_238;
  undefined8 uStack_230;
  undefined8 uStack_228;
  undefined8 uStack_220;
  undefined8 uStack_218;
  undefined8 uStack_210;
  double dStack_208;
  undefined8 uStack_200;
  undefined1 auStack_1f8 [16];
  undefined8 uStack_1e8;
  undefined1 uStack_1e0;
  undefined7 uStack_1df;
  undefined8 uStack_1d8;
  undefined8 uStack_1d0;
  undefined1 auStack_1c8 [16];
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined1 uStack_1b0;
  undefined7 uStack_1af;
  double dStack_1a8;
  undefined8 uStack_1a0;
  undefined1 auStack_198 [16];
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined1 uStack_180;
  undefined7 uStack_17f;
  double dStack_178;
  undefined8 uStack_170;
  undefined1 auStack_168 [16];
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined1 uStack_150;
  undefined7 uStack_14f;
  double dStack_148;
  undefined8 uStack_140;
  undefined1 auStack_138 [16];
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
  double dStack_b8;
  undefined8 uStack_b0;
  undefined1 auStack_a8 [16];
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
  double dStack_58;
  undefined8 uStack_50;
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
  
  iVar8 = iRam001f541c;
  if ((iRam001f541c == 0) || (iVar7 = *(int *)(iRam001f541c + 0x210), iVar7 == 0)) {
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
    return;
  }
  *(undefined8 *)(param1[1] + 8) = 0;
  *(undefined1 (*) [16])(*param1 + 8) = ZEXT816(0);
  (*param1)[0] = 5;
  puVar2 = (undefined4 *)export::_Znwm(0x18);
  puVar2[5] = 0;
  *puVar2 = 0x174360;
  *(undefined1 (*) [16])(puVar2 + 1) = ZEXT816(0);
  *(undefined4 **)(param1[2] + 4) = puVar2;
  *(undefined4 **)param1[2] = puVar2 + 3;
  uStack_30 = 1;
  uStack_4 = 6;
  uStack_8 = 0x141179;
  _auStack_18 = ZEXT816(0);
  uStack_200 = 0;
  dStack_208 = (double)*(byte *)(iVar7 + 4);
  auStack_1f8 = ZEXT816(0);
  auStack_28._8_8_ = 0;
  auStack_28._0_8_ = dStack_208;
  uStack_210 = CONCAT71(uStack_2f,1);
  uStack_1e8 = 0x600141179;
  unnamed_function_7016(param1,&uStack_1e8,&uStack_210);
  auStack_48 = ZEXT816(0);
  uStack_60 = CONCAT31(uStack_60._1_3_,1);
  uStack_34 = 6;
  uStack_38 = 0x13ab32;
  uStack_50 = 0;
  uStack_220 = 0;
  uStack_230 = 0;
  uStack_228 = 0;
  dStack_238 = (double)*(byte *)(iVar7 + 5);
  uStack_240 = CONCAT44(uStack_5c,uStack_60);
  uStack_218 = 0x60013ab32;
  dStack_58 = dStack_238;
  unnamed_function_7016(param1,&uStack_218,&uStack_240);
  auStack_78 = ZEXT816(0);
  uStack_90 = 1;
  uStack_64 = 4;
  uStack_68 = 0x1349f0;
  uStack_80 = 0;
  uStack_250 = 0;
  uStack_260 = 0;
  uStack_258 = 0;
  dStack_268 = (double)*(byte *)(iVar7 + 6);
  uStack_270 = CONCAT71(uStack_8f,1);
  uStack_248 = 0x4001349f0;
  dStack_88 = dStack_268;
  unnamed_function_7016(param1,&uStack_248,&uStack_270);
  auStack_a8 = ZEXT816(0);
  uStack_c0 = 1;
  uStack_94 = 4;
  uStack_98 = 0x12efa6;
  uStack_b0 = 0;
  uStack_280 = 0;
  uStack_290 = 0;
  uStack_288 = 0;
  dStack_298 = (double)*(byte *)(iVar7 + 0x79);
  uStack_2a0 = CONCAT71(uStack_bf,1);
  uStack_278 = 0x40012efa6;
  dStack_b8 = dStack_298;
  unnamed_function_7016(param1,&uStack_278,&uStack_2a0);
  uStack_c4 = 9;
  uStack_c8 = 0x13fd37;
  uStack_f0 = 1;
  uStack_e0 = 0;
  auStack_d8 = ZEXT816(0);
  uStack_2c0 = 0;
  auStack_2b8 = ZEXT816(0);
  dStack_2c8 = (double)*(byte *)(iVar7 + 0x9e);
  uStack_2a8 = 0x90013fd37;
  uStack_2d0 = CONCAT71(uStack_ef,1);
  dStack_e8 = dStack_2c8;
  unnamed_function_7016(param1,&uStack_2a8,&uStack_2d0);
  auStack_108 = ZEXT816(0);
  uStack_120 = 1;
  uStack_f4 = 10;
  uStack_f8 = 0x14517b;
  uStack_110 = 0;
  uStack_2e0 = 0;
  uStack_2f0 = 0;
  uStack_2e8 = 0;
  dStack_2f8 = (double)*(byte *)(iVar7 + 0x9c);
  uStack_300 = CONCAT71(uStack_11f,1);
  uStack_2d8 = 0xa0014517b;
  dStack_118 = dStack_2f8;
  unnamed_function_7016(param1,&uStack_2d8,&uStack_300);
  auStack_138 = ZEXT816(0);
  uStack_150 = 1;
  uStack_124 = 7;
  uStack_128 = 0x12e6a5;
  uStack_140 = 0;
  uStack_310 = 0;
  uStack_320 = 0;
  uStack_318 = 0;
  dStack_328 = (double)*(byte *)(iVar7 + 0x78);
  uStack_330 = CONCAT71(uStack_14f,1);
  uStack_308 = 0x70012e6a5;
  dStack_148 = dStack_328;
  unnamed_function_7016(param1,&uStack_308,&uStack_330);
  auStack_168 = ZEXT816(0);
  uStack_180 = 1;
  uStack_154 = 4;
  uStack_158 = 0x139119;
  uStack_170 = 0;
  uStack_340 = 0;
  uStack_350 = 0;
  uStack_348 = 0;
  dStack_358 = (double)*(byte *)(iVar7 + 7);
  uStack_360 = CONCAT71(uStack_17f,1);
  uStack_338 = 0x400139119;
  dStack_178 = dStack_358;
  unnamed_function_7016(param1,&uStack_338,&uStack_360);
  auStack_198 = ZEXT816(0);
  uStack_1b0 = 2;
  uStack_184 = 4;
  uStack_188 = 0x13177a;
  uStack_1a0 = 0;
  uStack_370 = 0;
  uStack_380 = 0;
  uStack_378 = 0;
  dStack_388 = (double)*(int *)(iVar7 + 8);
  uStack_390 = CONCAT71(uStack_1af,2);
  uStack_368 = 0x40013177a;
  dStack_1a8 = dStack_388;
  unnamed_function_7016(param1,&uStack_368,&uStack_390);
  uStack_1b4 = 5;
  uStack_1b8 = 0x14708f;
  uStack_1e0 = 2;
  uStack_1d0 = 0;
  auStack_1c8 = ZEXT816(0);
  uStack_3b0 = 0;
  auStack_3a8 = ZEXT816(0);
  uStack_1d8 = uRam001dd780;
  uStack_3b8 = uRam001dd780;
  uStack_398 = 0x50014708f;
  uStack_3c0 = CONCAT71(uStack_1df,2);
  unnamed_function_7016(param1,&uStack_398,&uStack_3c0);
  uStack_5c = 5;
  uStack_60 = 0x13c138;
  iVar8 = *(int *)(iVar8 + 0x210);
  if (*(char *)(iVar8 + 0x78) == '\x01') {
    piVar3 = (int *)unnamed_function_13209();
  }
  else {
    piVar3 = (int *)unnamed_function_13185();
  }
  uStack_438 = 0;
  uStack_430 = 0;
  uStack_428 = 0;
  uStack_440 = 5;
  puStack_41c = (undefined4 *)export::_Znwm(0x18);
  puStack_41c[5] = 0;
  *puStack_41c = 0x174360;
  *(undefined1 (*) [16])(puStack_41c + 1) = ZEXT816(0);
  puStack_420 = puStack_41c + 3;
  uStack_730 = CONCAT71(uStack_43f,uStack_440);
  auStack_728._8_8_ = uStack_430;
  auStack_728._0_8_ = uStack_438;
  auStack_718._8_4_ = puStack_420;
  auStack_718._0_8_ = uStack_428;
  auStack_718._12_4_ = puStack_41c;
  unnamed_function_13146(auStack_418,0x141911,&uStack_730);
  auVar1._8_8_ = 0;
  auVar1._0_8_ = uStack_10;
  _auStack_18 = auVar1 << 0x40;
  auStack_28 = ZEXT816(0);
  uStack_30 = 5;
  puVar2 = (undefined4 *)export::_Znwm(0x18);
  puVar2[5] = 0;
  *puVar2 = 0x174360;
  *(undefined1 (*) [16])(puVar2 + 1) = ZEXT816(0);
  uStack_10._0_4_ = puVar2 + 3;
  uStack_10._4_4_ = puVar2;
  uStack_444 = 4;
  uStack_448 = 0x13177a;
  uVar10 = 0x174302;
  iVar7 = *(int *)(iVar8 + 8);
  if ((-1 < iVar7) && (iVar7 < piVar3[1])) {
    uVar10 = *(undefined4 *)(*piVar3 + iVar7 * 0x20);
  }
  uStack_468 = 0;
  uStack_470 = 3;
  puVar2 = (undefined4 *)export::_Znwm(0x18);
  *puVar2 = 0x174328;
  *(undefined8 *)(puVar2 + 1) = 0;
  uVar4 = unnamed_function_14745(uVar10);
  if (uVar4 < 0x7fffffef) {
    puVar9 = puVar2 + 3;
    if (uVar4 < 0xb) {
      *(char *)((int)puVar2 + 0x17) = (char)uVar4;
      puVar5 = puVar9;
    }
    else {
      puVar5 = (undefined4 *)export::_Znwm((uVar4 & 0x7ffffff0) + 0x10);
      puVar2[5] = (uVar4 & 0x7ffffff0) + 0x80000010;
      puVar2[4] = uVar4;
      puVar2[3] = puVar5;
    }
    if (uVar4 != 0) {
      memory_copy(0,0,uVar4,uVar10,puVar5);
    }
    *(undefined1 *)((int)puVar5 + uVar4) = 0;
    auStack_458 = ZEXT816(0);
    uStack_738 = CONCAT44(uStack_444,uStack_448);
    auStack_760._1_7_ = uStack_46f;
    auStack_760[0] = uStack_470;
    auStack_760._8_8_ = uStack_468;
    uStack_750 = CONCAT44(puVar2,puVar9);
    uStack_748 = 0;
    uStack_740 = 0;
    puStack_460 = puVar9;
    puStack_45c = puVar2;
    unnamed_function_7016(&uStack_30,&uStack_738,auStack_760);
    auStack_488 = ZEXT816(0);
    uStack_4a0 = 1;
    uStack_474 = 4;
    uStack_478 = 0x148544;
    uStack_490 = 0;
    uStack_770 = 0;
    uStack_780 = 0;
    uStack_778 = 0;
    dStack_788 = (double)*(byte *)(iVar8 + 0x78);
    uStack_790 = CONCAT71(uStack_49f,1);
    uStack_768 = 0x400148544;
    dStack_498 = dStack_788;
    unnamed_function_7016(&uStack_30,&uStack_768,&uStack_790);
    auStack_4b8 = ZEXT816(0);
    uStack_4d0 = 1;
    uStack_4a4 = 4;
    uStack_4a8 = 0x139119;
    uStack_4c0 = 0;
    uStack_7a0 = 0;
    uStack_7b0 = 0;
    uStack_7a8 = 0;
    dStack_7b8 = (double)*(byte *)(iVar8 + 7);
    uStack_7c0 = CONCAT71(uStack_4cf,1);
    uStack_798 = 0x400139119;
    dStack_4c8 = dStack_7b8;
    unnamed_function_7016(&uStack_30,&uStack_798,&uStack_7c0);
    uStack_4d4 = 4;
    uStack_4d8 = 0x145a61;
    uStack_4f8 = 0;
    uStack_500 = 3;
    iVar7 = *(int *)(iVar8 + 0x68);
    puVar2 = (undefined4 *)export::_Znwm(0x18);
    *puVar2 = 0x174328;
    *(undefined8 *)(puVar2 + 1) = 0;
    uVar10 = *(undefined4 *)(iVar7 * 0x10 + 0x1d45b0);
    uVar4 = unnamed_function_14745(uVar10);
    if (uVar4 < 0x7fffffef) {
      puVar9 = puVar2 + 3;
      if (uVar4 < 0xb) {
        *(char *)((int)puVar2 + 0x17) = (char)uVar4;
        puVar5 = puVar9;
      }
      else {
        puVar5 = (undefined4 *)export::_Znwm((uVar4 & 0x7ffffff0) + 0x10);
        puVar2[5] = (uVar4 & 0x7ffffff0) + 0x80000010;
        puVar2[4] = uVar4;
        puVar2[3] = puVar5;
      }
      if (uVar4 != 0) {
        memory_copy(0,0,uVar4,uVar10,puVar5);
      }
      *(undefined1 *)((int)puVar5 + uVar4) = 0;
      auStack_4e8 = ZEXT816(0);
      uStack_7c8 = CONCAT44(uStack_4d4,uStack_4d8);
      auStack_7f0._1_7_ = uStack_4ff;
      auStack_7f0[0] = uStack_500;
      auStack_7f0._8_8_ = uStack_4f8;
      uStack_7e0 = CONCAT44(puVar2,puVar9);
      uStack_7d8 = 0;
      uStack_7d0 = 0;
      puStack_4f0 = puVar9;
      puStack_4ec = puVar2;
      unnamed_function_7016(&uStack_30,&uStack_7c8,auStack_7f0);
      uStack_504 = 5;
      uStack_508 = 0x14708f;
      uStack_530 = 2;
      uStack_520 = 0;
      auStack_518 = ZEXT816(0);
      uStack_810 = 0;
      auStack_808 = ZEXT816(0);
      uStack_528 = uRam001dd780;
      uStack_818 = uRam001dd780;
      uStack_7f8 = 0x50014708f;
      uStack_820 = CONCAT71(uStack_52f,2);
      unnamed_function_7016(&uStack_30,&uStack_7f8,&uStack_820);
      auStack_548 = ZEXT816(0);
      uStack_534 = 4;
      uStack_538 = 0x1349f0;
      uStack_550 = 0;
      uStack_830 = 0;
      uStack_840 = 0;
      uStack_838 = 0;
      dStack_848 = (double)*(byte *)(iVar8 + 6);
      uStack_560 = 1;
      uStack_850 = CONCAT71(uStack_55f,1);
      uStack_828 = 0x4001349f0;
      dStack_558 = dStack_848;
      unnamed_function_7016(&uStack_30,&uStack_828,&uStack_850);
      uStack_564 = 5;
      uStack_568 = 0x1385be;
      dStack_878 = 0.0;
      if (*(char *)(iVar8 + 0x88) == '\x01') {
        dStack_878 = (double)*(int *)(iVar8 + 0x80);
      }
      uStack_590 = 2;
      uStack_580 = 0;
      auStack_578 = ZEXT816(0);
      uStack_858 = 0x5001385be;
      uStack_870 = 0;
      auStack_868 = ZEXT816(0);
      uStack_880 = CONCAT71(uStack_58f,2);
      dStack_588 = dStack_878;
      unnamed_function_7016(&uStack_30,&uStack_858,&uStack_880);
      uStack_594 = 7;
      uStack_598 = 0x133a1f;
      if (*(int *)(iVar8 + 0x90) == 0) {
        uStack_5d0 = uStack_5d0 & 0xffffffffffffff00;
        uStack_5c8 = uStack_5c8 & 0xffffff;
      }
      else {
        unnamed_function_13228(&uStack_5d0,iVar8 + 0x8c);
      }
      uStack_5b8 = 0;
      uStack_5c0 = 3;
      puStack_5ac = (undefined4 *)export::_Znwm(0x18);
      *puStack_5ac = 0x174328;
      *(undefined8 *)(puStack_5ac + 1) = 0;
      puStack_5ac[5] = uStack_5c8;
      *(ulonglong *)(puStack_5ac + 3) = uStack_5d0;
      auStack_898 = ZEXT816(0);
      puStack_5b0 = puStack_5ac + 3;
      uStack_5d0 = 0;
      uStack_5c8 = 0;
      auStack_8b0._1_7_ = uStack_5bf;
      auStack_8b0[0] = uStack_5c0;
      auStack_8b0._8_8_ = uStack_5b8;
      uStack_888 = CONCAT44(uStack_594,uStack_598);
      uStack_8a0 = CONCAT44(puStack_5ac,puStack_5b0);
      auStack_5a8 = auStack_898;
      unnamed_function_7016(&uStack_30,&uStack_888,auStack_8b0);
      if ((int)uStack_5c8 < 0) {
        unnamed_function_14769((undefined4)uStack_5d0);
      }
      uStack_600 = 1;
      uStack_5d4 = 6;
      uStack_5d8 = 0x13aa6f;
      uStack_5f0 = 0;
      auStack_5e8 = ZEXT816(0);
      auStack_8c8 = ZEXT816(0);
      uStack_8d0 = 0;
      dStack_8d8 = (double)*(byte *)(iVar8 + 0x9c);
      uStack_8e0 = CONCAT71(uStack_5ff,1);
      uStack_8b8 = 0x60013aa6f;
      dStack_5f8 = dStack_8d8;
      unnamed_function_7016(&uStack_30,&uStack_8b8,&uStack_8e0);
      auStack_618 = ZEXT816(0);
      uStack_630 = 1;
      uStack_604 = 4;
      uStack_608 = 0x12efa6;
      uStack_620 = 0;
      uStack_8f0 = 0;
      uStack_900 = 0;
      uStack_8f8 = 0;
      dStack_908 = (double)*(byte *)(iVar8 + 0x79);
      uStack_910 = CONCAT71(uStack_62f,1);
      uStack_8e8 = 0x40012efa6;
      dStack_628 = dStack_908;
      unnamed_function_7016(&uStack_30,&uStack_8e8,&uStack_910);
      uStack_634 = 6;
      uStack_638 = 0x141179;
      uStack_918 = 0x600141179;
      uVar10 = unnamed_function_7014(auStack_418,&uStack_918);
      uVar4 = unnamed_function_7010(uVar10);
      uStack_63c = 3;
      uStack_640 = 0x147e85;
      uStack_668 = 1;
      uStack_658 = 0;
      auStack_650 = ZEXT816(0);
      uStack_938 = 0;
      auStack_930 = ZEXT816(0);
      dStack_940 = (double)uVar4;
      uStack_920 = 0x300147e85;
      uStack_948 = CONCAT71(uStack_667,1);
      dStack_660 = dStack_940;
      unnamed_function_7016(&uStack_30,&uStack_920,&uStack_948);
      uStack_66c = 7;
      uStack_670 = 0x130879;
      if (uVar4 == 0) {
        uStack_6a8 = uStack_6a8 & 0xffffffffffffff00;
        uStack_6a0 = uStack_6a0 & 0xffffff;
      }
      else {
        uStack_6ac = 6;
        uStack_6b0 = 0x1340bc;
        uStack_950 = 0x6001340bc;
        pcVar6 = (char *)unnamed_function_7014(auStack_418,&uStack_950);
        uStack_6b1 = 0;
        auStack_6bc[0] = 0;
        puVar11 = *(ulonglong **)(pcVar6 + 0x10);
        if (*pcVar6 != '\x03') {
          puVar11 = (ulonglong *)auStack_6bc;
        }
        if (*(char *)((int)puVar11 + 0xb) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_6a8,(int)*puVar11,*(undefined4 *)((int)puVar11 + 4));
        }
        else {
          uStack_6a0 = (uint)puVar11[1];
          uStack_6a8 = *puVar11;
        }
      }
      uStack_690 = 0;
      uStack_698 = 3;
      puStack_684 = (undefined4 *)export::_Znwm(0x18);
      *puStack_684 = 0x174328;
      *(undefined8 *)(puStack_684 + 1) = 0;
      puStack_684[5] = uStack_6a0;
      *(ulonglong *)(puStack_684 + 3) = uStack_6a8;
      auStack_968 = ZEXT816(0);
      puStack_688 = puStack_684 + 3;
      uStack_6a8 = 0;
      uStack_6a0 = 0;
      auStack_980._1_7_ = uStack_697;
      auStack_980[0] = uStack_698;
      auStack_980._8_8_ = uStack_690;
      uStack_958 = CONCAT44(uStack_66c,uStack_670);
      uStack_970 = CONCAT44(puStack_684,puStack_688);
      auStack_680 = auStack_968;
      unnamed_function_7016(&uStack_30,&uStack_958,auStack_980);
      if (uVar4 == 0) {
        if ((int)uStack_6a0 < 0) {
          unnamed_function_14769((undefined4)uStack_6a8);
        }
        uStack_6c0 = 6;
        uStack_6c4 = 0x133bda;
        uStack_6f8 = uStack_6f8 & 0xffffff;
        uStack_700 = uStack_700 & 0xffffffffffffff00;
      }
      else {
        if ((int)uStack_6a0 < 0) {
          unnamed_function_14769((undefined4)uStack_6a8);
        }
        uStack_704 = 6;
        uStack_708 = 0x133bda;
        uStack_6c0 = 6;
        uStack_6c4 = 0x133bda;
        uStack_988 = 0x600133bda;
        pcVar6 = (char *)unnamed_function_7014(auStack_418,&uStack_988);
        uStack_6b1 = 0;
        auStack_6bc[0] = 0;
        puVar11 = *(ulonglong **)(pcVar6 + 0x10);
        if (*pcVar6 != '\x03') {
          puVar11 = (ulonglong *)auStack_6bc;
        }
        if (*(char *)((int)puVar11 + 0xb) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_700,(int)*puVar11,*(undefined4 *)((int)puVar11 + 4));
        }
        else {
          uStack_6f8 = (uint)puVar11[1];
          uStack_700 = *puVar11;
        }
      }
      uStack_6e8 = 0;
      uStack_6f0 = 3;
      puStack_6dc = (undefined4 *)export::_Znwm(0x18);
      *puStack_6dc = 0x174328;
      *(undefined8 *)(puStack_6dc + 1) = 0;
      puStack_6dc[5] = uStack_6f8;
      *(ulonglong *)(puStack_6dc + 3) = uStack_700;
      auStack_9a0 = ZEXT816(0);
      puStack_6e0 = puStack_6dc + 3;
      uStack_700 = 0;
      uStack_6f8 = 0;
      auStack_9b8._1_7_ = uStack_6ef;
      auStack_9b8[0] = uStack_6f0;
      auStack_9b8._8_8_ = uStack_6e8;
      uStack_990 = CONCAT44(uStack_6c0,uStack_6c4);
      uStack_9a8 = CONCAT44(puStack_6dc,puStack_6e0);
      auStack_6d8 = auStack_9a0;
      unnamed_function_7016(&uStack_30,&uStack_990,auStack_9b8);
      if (uVar4 == 0) {
        if ((int)uStack_6f8 < 0) {
          unnamed_function_14769((undefined4)uStack_700);
        }
      }
      else if ((int)uStack_6f8 < 0) {
        unnamed_function_14769((undefined4)uStack_700);
      }
      if ((piStack_3f4 != (int *)0x0) &&
         (iVar8 = piStack_3f4[1], piStack_3f4[1] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_3f4 + 8) * 4))(piStack_3f4);
        iVar8 = piStack_3f4[2];
        if ((iVar8 == 0) || (piStack_3f4[2] = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_3f4 + 0x10) * 4))(piStack_3f4);
        }
      }
      if ((piStack_3fc != (int *)0x0) &&
         (iVar8 = piStack_3fc[1], piStack_3fc[1] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_3fc + 8) * 4))(piStack_3fc);
        iVar8 = piStack_3fc[2];
        if ((iVar8 == 0) || (piStack_3fc[2] = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_3fc + 0x10) * 4))(piStack_3fc);
        }
      }
      if ((piStack_404 != (int *)0x0) &&
         (iVar8 = piStack_404[1], piStack_404[1] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_404 + 8) * 4))(piStack_404);
        iVar8 = piStack_404[2];
        if ((iVar8 == 0) || (piStack_404[2] = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_404 + 0x10) * 4))(piStack_404);
        }
      }
      uStack_3c8 = CONCAT44(uStack_5c,uStack_60);
      uStack_3f0 = CONCAT71(uStack_2f,uStack_30);
      auStack_3e8 = auStack_28;
      auStack_3d8 = _auStack_18;
      unnamed_function_7016(param1,&uStack_3c8,&uStack_3f0);
      return;
    }
  }
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F13010_world_cinematic_lists   WASM index 13010  Address 0x80f29f46 */

void unnamed_function_13010(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  if ((iRam001f541c != 0) && (*(int *)(iRam001f541c + 0x210) != 0)) {
    unnamed_function_13152(param1);
    return;
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F13011_world_cinematic_frame   WASM index 13011  Address 0x80f29f9f */

/* WARNING: Removing unreachable block (ram,0x80f2a197) */
/* WARNING: Removing unreachable block (ram,0x80f2a196) */
/* WARNING: Removing unreachable block (ram,0x80f2a198) */
/* WARNING: Removing unreachable block (ram,0x80f2a195) */
/* WARNING: Removing unreachable block (ram,0x80f2a259) */
/* WARNING: Removing unreachable block (ram,0x80f2a1ca) */
/* WARNING: Removing unreachable block (ram,0x80f2a25a) */
/* WARNING: Removing unreachable block (ram,0x80f2a1c9) */
/* WARNING: Removing unreachable block (ram,0x80f2a1cc) */
/* WARNING: Removing unreachable block (ram,0x80f2a1cd) */
/* WARNING: Removing unreachable block (ram,0x80f2a1a0) */
/* WARNING: Removing unreachable block (ram,0x80f2a1f6) */
/* WARNING: Removing unreachable block (ram,0x80f2a1fa) */
/* WARNING: Removing unreachable block (ram,0x80f2a1f7) */
/* WARNING: Removing unreachable block (ram,0x80f2a1f8) */
/* WARNING: Removing unreachable block (ram,0x80f2a25b) */
/* WARNING: Removing unreachable block (ram,0x80f2a22d) */
/* WARNING: Removing unreachable block (ram,0x80f2a22f) */
/* WARNING: Removing unreachable block (ram,0x80f2a22e) */
/* WARNING: Removing unreachable block (ram,0x80f2a230) */
/* WARNING: Removing unreachable block (ram,0x80f2a201) */
/* WARNING: Removing unreachable block (ram,0x80f2a263) */
/* WARNING: Removing unreachable block (ram,0x80f2a291) */
/* WARNING: Removing unreachable block (ram,0x80f2a28e) */
/* WARNING: Removing unreachable block (ram,0x80f2a28f) */
/* WARNING: Removing unreachable block (ram,0x80f2a2c0) */
/* WARNING: Removing unreachable block (ram,0x80f2a2e4) */

void unnamed_function_13011(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  bool bVar1;
  undefined1 auVar2 [16];
  char *pcVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined8 *puVar6;
  double dVar7;
  longlong lVar8;
  undefined4 *****pppppuVar9;
  int *piVar10;
  uint *puVar11;
  uint param7;
  int iVar12;
  undefined4 uVar13;
  int iVar14;
  uint uVar15;
  double dVar16;
  undefined8 uStack_480;
  undefined8 uStack_478;
  undefined8 uStack_470;
  undefined1 auStack_468 [16];
  undefined8 uStack_458;
  undefined8 uStack_450;
  double dStack_448;
  undefined8 uStack_440;
  undefined1 auStack_438 [16];
  undefined8 uStack_428;
  undefined8 uStack_420;
  double dStack_418;
  undefined8 uStack_410;
  undefined1 auStack_408 [16];
  undefined8 uStack_3f8;
  undefined8 uStack_3f0;
  undefined1 auStack_3e8 [16];
  undefined1 auStack_3d8 [16];
  undefined8 uStack_3c8;
  undefined8 uStack_3c0;
  double dStack_3b8;
  undefined8 uStack_3b0;
  undefined8 uStack_3a8;
  undefined8 uStack_3a0;
  undefined8 uStack_398;
  undefined8 uStack_390;
  double dStack_388;
  undefined8 uStack_380;
  undefined1 auStack_378 [16];
  undefined8 uStack_368;
  undefined1 uStack_360;
  undefined7 uStack_35f;
  undefined8 uStack_358;
  undefined8 uStack_350;
  undefined1 auStack_348 [16];
  undefined4 uStack_338;
  undefined4 uStack_334;
  undefined1 uStack_330;
  undefined7 uStack_32f;
  double dStack_328;
  undefined8 uStack_320;
  undefined1 auStack_318 [16];
  undefined4 uStack_308;
  undefined4 uStack_304;
  undefined1 uStack_300;
  undefined7 uStack_2ff;
  double dStack_2f8;
  undefined8 uStack_2f0;
  undefined1 auStack_2e8 [16];
  undefined4 uStack_2d8;
  undefined4 uStack_2d4;
  undefined1 uStack_2d0;
  undefined7 uStack_2cf;
  undefined1 auStack_2c8 [16];
  undefined1 auStack_2b8 [16];
  undefined4 uStack_2a8;
  undefined4 uStack_2a4;
  undefined1 uStack_2a0;
  undefined7 uStack_29f;
  double dStack_298;
  undefined8 uStack_290;
  undefined1 auStack_288 [16];
  undefined4 uStack_278;
  undefined4 uStack_274;
  undefined4 uStack_270;
  undefined4 ****ppppuStack_26c;
  undefined8 uStack_268;
  undefined8 uStack_260;
  undefined1 auStack_258 [8];
  undefined8 uStack_250;
  undefined4 uStack_248;
  undefined4 uStack_244;
  undefined8 uStack_238;
  double dStack_230;
  undefined8 uStack_228;
  undefined1 auStack_220 [16];
  undefined8 uStack_210;
  undefined1 auStack_208 [16];
  undefined8 uStack_1f8;
  undefined1 auStack_1f0 [16];
  undefined8 uStack_1e0;
  undefined8 uStack_1d8;
  double dStack_1d0;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  double dStack_1a0;
  undefined8 uStack_198;
  undefined1 auStack_190 [16];
  undefined8 uStack_180;
  undefined1 auStack_178 [16];
  undefined8 uStack_168;
  undefined1 auStack_160 [16];
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined1 uStack_128;
  undefined7 uStack_127;
  double dStack_120;
  undefined8 uStack_118;
  undefined1 auStack_110 [16];
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined8 uStack_f8;
  undefined4 uStack_f0;
  undefined1 uStack_e8;
  undefined7 uStack_e7;
  undefined8 uStack_e0;
  undefined4 *puStack_d8;
  undefined4 *puStack_d4;
  undefined1 auStack_d0 [16];
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  double dStack_b0;
  undefined8 uStack_a8;
  undefined1 auStack_a0 [16];
  undefined4 uStack_90;
  undefined4 uStack_8c;
  uint uStack_88;
  undefined4 uStack_84;
  double dStack_80;
  undefined8 uStack_78;
  undefined1 auStack_70 [16];
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined8 uStack_58;
  int iStack_50;
  undefined4 ****ppppuStack_48;
  int iStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 *puStack_38;
  undefined4 *puStack_34;
  undefined1 auStack_30 [16];
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  uVar15 = 0;
  if (cRam001f4812 == '\0') {
    unnamed_function_14685(0x351a);
    cRam001f4812 = '\x01';
  }
  uStack_14 = 2;
  uStack_18 = 0x138a35;
  uStack_130 = 0x200138a35;
  pcVar3 = (char *)unnamed_function_7014(param3,&uStack_130);
  uStack_40 = uStack_40 & 0xffffff;
  ppppuStack_48 = (undefined4 ****)((uint)ppppuStack_48 & 0xffffff00);
  pppppuVar9 = *(undefined4 ******)(pcVar3 + 0x10);
  if (*pcVar3 != '\x03') {
    pppppuVar9 = &ppppuStack_48;
  }
  if (*(char *)((int)pppppuVar9 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_10,*pppppuVar9,pppppuVar9[1]);
  }
  else {
    uStack_8 = pppppuVar9[2];
    uStack_10 = *(undefined8 *)pppppuVar9;
  }
  bVar1 = -1 < uStack_8._3_1_;
  iVar5 = uStack_10._4_4_;
  if (bVar1) {
    iVar5 = (int)uStack_8._3_1_;
  }
  if (iVar5 == 3) {
    piVar10 = (int *)uStack_10;
    if (bVar1) {
      piVar10 = (int *)&uStack_10;
    }
    if ((short)*piVar10 == 0x6573 && *(char *)((int)piVar10 + 2) == 't') {
      uStack_b8 = 0x12eab4;
      uStack_b4 = 3;
      uStack_148 = 0x30012eab4;
      pcVar3 = (char *)unnamed_function_7014(param3,&uStack_148);
      dStack_80._0_4_ = (uint)dStack_80._0_3_;
      uStack_88 = uStack_88 & 0xffffff00;
      puVar11 = *(uint **)(pcVar3 + 0x10);
      if (*pcVar3 != '\x03') {
        puVar11 = &uStack_88;
      }
      if (*(char *)((int)puVar11 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&ppppuStack_48,*puVar11,puVar11[1]);
      }
      else {
        uStack_40 = puVar11[2];
        ppppuStack_48 = (undefined4 ****)*(undefined8 *)puVar11;
        iStack_44 = (int)((ulonglong)*(undefined8 *)puVar11 >> 0x20);
      }
      iVar5 = iStack_44;
      pppppuVar9 = (undefined4 *****)ppppuStack_48;
      if (-1 < uStack_40._3_1_) {
        iVar5 = (int)uStack_40._3_1_;
        pppppuVar9 = &ppppuStack_48;
      }
      if (iVar5 == 2) {
        iVar5 = unnamed_function_14743(pppppuVar9,0x13d00a,2);
        if (iVar5 == 0) {
          uVar13 = 0x139102;
          iVar5 = 0x1d4574;
          goto code_r0x80f2a2e6;
        }
        uVar13 = 0x13d007;
        iVar5 = unnamed_function_14743(pppppuVar9,0x13d007,2);
        if (iVar5 == 0) {
          iVar5 = 0x1d4588;
          goto code_r0x80f2a2e6;
        }
      }
      else {
        if (iVar5 == 3) {
          iVar5 = unnamed_function_14743(pppppuVar9,0x146673,3);
          if (iVar5 != 0) goto code_r0x80f2a303;
          uVar13 = 0x1390f6;
          iVar5 = 0x1d459c;
        }
        else {
          if (iVar5 == 4) {
            iVar5 = unnamed_function_14743(pppppuVar9,0x139119,4);
          }
          else {
            if (iVar5 == 5) {
              uVar13 = 0x139102;
              iVar5 = unnamed_function_14743(pppppuVar9,0x139102,5);
              if (iVar5 == 0) {
                iVar5 = 0x1d4574;
              }
              else {
                iVar5 = unnamed_function_14743(pppppuVar9,0x1390fc,5);
                if (iVar5 == 0) {
                  uVar13 = 0x13d007;
                  iVar5 = 0x1d4588;
                }
                else {
                  uVar13 = 0x1390f6;
                  iVar5 = unnamed_function_14743(pppppuVar9,0x1390f6,5);
                  if (iVar5 != 0) goto code_r0x80f2a303;
                  iVar5 = 0x1d459c;
                }
              }
              goto code_r0x80f2a2e6;
            }
            if (iVar5 != 6) goto code_r0x80f2a303;
            iVar5 = unnamed_function_14743(pppppuVar9,0x14121c,6);
          }
          if (iVar5 != 0) goto code_r0x80f2a303;
          uVar13 = 0x14121c;
          iVar5 = 0x1d4560;
        }
code_r0x80f2a2e6:
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_externalEPKc
                  (0x1de74c,uVar13);
        uRam001de758 = *(undefined8 *)(iVar5 + 8);
        uVar15 = 1;
      }
code_r0x80f2a303:
      *(undefined8 *)(param1 + 0x10) = 0;
      *param1 = 1;
      *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
      *(double *)(param1 + 8) = (double)uVar15;
      if ((int)uStack_40 < 0) {
        unnamed_function_14769(ppppuStack_48);
      }
      goto code_r0x80f2b0bd;
    }
  }
  else if ((((iVar5 != 4) && (iVar5 != 5)) && (iVar5 != 6)) && (iVar5 == 7)) {
    piVar10 = (int *)uStack_10;
    if (bVar1) {
      piVar10 = (int *)&uStack_10;
    }
    if (*piVar10 == 0x6f736572 && *(int *)((int)piVar10 + 3) == 0x65766c6f) {
      iStack_44 = 1;
      ppppuStack_48 = (undefined4 *****)0x130162;
      uStack_138 = 0x100130162;
      uVar13 = unnamed_function_7014(param3,&uStack_138);
      iVar5 = unnamed_function_5749(uVar13);
      if (iVar5 == 0) {
        dVar7 = unnamed_function_5753(uVar13);
      }
      else {
        lVar8 = unnamed_function_5751(uVar13);
        dVar7 = (double)lVar8;
      }
      iVar5 = unnamed_function_5280(dVar7);
      uStack_84 = 1;
      uStack_88 = 0x13daef;
      uStack_140 = 0x10013daef;
      uVar13 = unnamed_function_7014(param3,&uStack_140);
      iVar14 = unnamed_function_5749(uVar13);
      if (iVar14 == 0) {
        dVar7 = unnamed_function_5753(uVar13);
      }
      else {
        lVar8 = unnamed_function_5751(uVar13);
        dVar7 = (double)lVar8;
      }
      iVar14 = unnamed_function_5280(dVar7);
      *(undefined8 *)(param1 + 0x18) = 0;
      *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
      *param1 = 5;
      puVar4 = (undefined4 *)export::_Znwm(0x18);
      puVar4[5] = 0;
      *puVar4 = 0x174360;
      *(undefined1 (*) [16])(puVar4 + 1) = ZEXT816(0);
      *(undefined4 **)(param1 + 0x24) = puVar4;
      *(undefined4 **)(param1 + 0x20) = puVar4 + 3;
      if (((int)uRam001de758 == 0) || (uRam001de758._4_4_ == 0)) {
        uStack_2d4 = 1;
        uStack_2d8 = 0x130162;
        uStack_300 = 2;
        uStack_2f0 = 0;
        auStack_2e8 = ZEXT816(0);
        uStack_410 = 0;
        auStack_408 = ZEXT816(0);
        uStack_3f8 = 0x100130162;
        uStack_420 = CONCAT71(uStack_2ff,2);
        if (iVar14 == 0) {
          iVar14 = 0x438;
        }
        dVar7 = 2160.0 / (double)iVar14;
        if (iVar5 == 0) {
          iVar5 = 0x780;
        }
        dVar16 = 3840.0 / (double)iVar5;
        if (dVar16 <= dVar7) {
          dVar7 = dVar16;
        }
        if (1.0 <= dVar7) {
          dVar7 = 1.0;
        }
        dStack_418 = FLOOR(dVar7 * (double)iVar5 * 0.5);
        dStack_418 = dStack_418 + dStack_418;
        if (dStack_418 <= 2.0) {
          dStack_418 = 2.0;
        }
        dStack_2f8 = dStack_418;
        unnamed_function_7016(param1,&uStack_3f8,&uStack_420);
        uStack_304 = 1;
        uStack_308 = 0x13daef;
        uStack_330 = 2;
        dStack_448 = FLOOR(dVar7 * (double)iVar14 * 0.5);
        dStack_448 = dStack_448 + dStack_448;
        if (dStack_448 <= 2.0) {
          dStack_448 = 2.0;
        }
        uStack_320 = 0;
        auStack_318 = ZEXT816(0);
        uStack_440 = 0;
        auStack_438 = ZEXT816(0);
        uStack_428 = 0x10013daef;
        uStack_450 = CONCAT71(uStack_32f,2);
        dStack_328 = dStack_448;
        unnamed_function_7016(param1,&uStack_428,&uStack_450);
        uStack_334 = 6;
        uStack_338 = 0x14121c;
        uStack_360 = 1;
        uStack_358 = 0x3ff0000000000000;
        uStack_350 = 0;
        auStack_348 = ZEXT816(0);
        uStack_478 = 0x3ff0000000000000;
        uStack_470 = 0;
        auStack_468 = ZEXT816(0);
        uStack_458 = 0x60014121c;
        uStack_480 = CONCAT71(uStack_35f,1);
        unnamed_function_7016(param1,&uStack_458,&uStack_480);
      }
      else {
        uStack_244 = 1;
        uStack_248 = 0x130162;
        uStack_270 = CONCAT31(uStack_270._1_3_,2);
        uStack_260 = 0;
        _auStack_258 = ZEXT816(0);
        uStack_380 = 0;
        auStack_378 = ZEXT816(0);
        dStack_388 = (double)(int)uRam001de758;
        uStack_368 = 0x100130162;
        uStack_390 = CONCAT44(ppppuStack_26c,uStack_270);
        uStack_268 = dStack_388;
        unnamed_function_7016(param1,&uStack_368,&uStack_390);
        auStack_288 = ZEXT816(0);
        uStack_2a0 = 2;
        uStack_274 = 1;
        uStack_278 = 0x13daef;
        uStack_290 = 0;
        uStack_3a0 = 0;
        uStack_3b0 = 0;
        uStack_3a8 = 0;
        dStack_3b8 = (double)uRam001de758._4_4_;
        uStack_3c0 = CONCAT71(uStack_29f,2);
        uStack_398 = 0x10013daef;
        dStack_298 = dStack_3b8;
        unnamed_function_7016(param1,&uStack_398,&uStack_3c0);
        uStack_2a4 = 6;
        uStack_2a8 = 0x14121c;
        uStack_2d0 = 1;
        auStack_2c8 = ZEXT816(0);
        auStack_2b8 = ZEXT816(0);
        auStack_3e8 = ZEXT816(0);
        auStack_3d8 = ZEXT816(0);
        uStack_3c8 = 0x60014121c;
        uStack_3f0 = CONCAT71(uStack_2cf,1);
        unnamed_function_7016(param1,&uStack_3c8,&uStack_3f0);
      }
      goto code_r0x80f2b0bd;
    }
  }
  *(undefined8 *)(param1 + 0x18) = 0;
  *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  *param1 = 5;
  puVar4 = (undefined4 *)export::_Znwm(0x18);
  puVar4[5] = 0;
  *puVar4 = 0x174360;
  *(undefined1 (*) [16])(puVar4 + 1) = ZEXT816(0);
  *(undefined4 **)(param1 + 0x24) = puVar4;
  *(undefined4 **)(param1 + 0x20) = puVar4 + 3;
  uStack_1c = 3;
  uStack_20 = 0x12eab4;
  if (iRam001de754 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_58,uRam001de74c,iRam001de750);
  }
  else {
    iStack_50 = iRam001de754;
    uStack_58 = CONCAT44(iRam001de750,uRam001de74c);
  }
  uStack_40 = 0;
  uStack_3c = 0;
  ppppuStack_48 = (undefined4 ****)CONCAT31(ppppuStack_48._1_3_,3);
  puStack_34 = (undefined4 *)export::_Znwm(0x18);
  *puStack_34 = 0x174328;
  *(undefined8 *)(puStack_34 + 1) = 0;
  puStack_34[5] = iStack_50;
  *(undefined8 *)(puStack_34 + 3) = uStack_58;
  auStack_160 = ZEXT816(0);
  puStack_38 = puStack_34 + 3;
  uStack_58 = 0;
  iStack_50 = 0;
  auStack_178._4_4_ = iStack_44;
  auStack_178._0_4_ = ppppuStack_48;
  auStack_178._8_4_ = uStack_40;
  auStack_178._12_4_ = uStack_3c;
  uStack_150 = CONCAT44(uStack_1c,uStack_20);
  uStack_168 = CONCAT44(puStack_34,puStack_38);
  auStack_30 = auStack_160;
  unnamed_function_7016(param1,&uStack_150,auStack_178);
  if (iStack_50 < 0) {
    unnamed_function_14769((undefined4)uStack_58);
  }
  uStack_88 = CONCAT31(uStack_88._1_3_,2);
  uStack_5c = 1;
  uStack_60 = 0x130162;
  uStack_78 = 0;
  auStack_70 = ZEXT816(0);
  auStack_190 = ZEXT816(0);
  uStack_198 = 0;
  dStack_1a0 = (double)(int)uRam001de758;
  uStack_1a8 = CONCAT44(uStack_84,uStack_88);
  uStack_180 = 0x100130162;
  dStack_80 = dStack_1a0;
  unnamed_function_7016(param1,&uStack_180,&uStack_1a8);
  auStack_a0 = ZEXT816(0);
  uStack_b8 = CONCAT31(uStack_b8._1_3_,2);
  uStack_8c = 1;
  uStack_90 = 0x13daef;
  uStack_a8 = 0;
  uStack_1b8 = 0;
  uStack_1c8 = 0;
  uStack_1c0 = 0;
  dStack_1d0 = (double)uRam001de758._4_4_;
  uStack_1d8 = CONCAT44(uStack_b4,uStack_b8);
  uStack_1b0 = 0x10013daef;
  dStack_b0 = dStack_1d0;
  unnamed_function_7016(param1,&uStack_1b0,&uStack_1d8);
  uStack_bc = 4;
  uStack_c0 = 0x1439bf;
  puVar6 = &uStack_f8;
  iVar5 = iRam001de750;
  uVar13 = uRam001de74c;
  if (-1 < iRam001de754._3_1_) {
    uVar13 = 0x1de74c;
    iVar5 = (int)iRam001de754._3_1_;
  }
  if (iVar5 == 2) {
    iVar5 = unnamed_function_14743(uVar13,0x13d007,2);
    if (iVar5 == 0) {
      iVar5 = 0x1d4588;
      goto code_r0x80f2aeb6;
    }
code_r0x80f2ac97:
    export::_ZNSt3__29to_stringEi(&uStack_260,(int)uRam001de758);
    iVar5 = (auStack_258._0_4_ & 0x7fffffff) - 1;
    iVar14 = (int)auStack_258[3];
    if (-1 < iVar14) {
      iVar5 = 10;
    }
    iVar12 = uStack_260._4_4_;
    if (-1 < iVar14) {
      iVar12 = iVar14;
    }
    if (iVar5 == iVar12) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                (&uStack_260,iVar5,1,iVar5,iVar5,0,1,0x12f853);
    }
    else {
      puVar6 = (undefined8 *)uStack_260;
      if (-1 < iVar14) {
        puVar6 = &uStack_260;
      }
      *(undefined1 *)((int)puVar6 + iVar12) = 0x78;
      iVar12 = iVar12 + 1;
      if (auStack_258[3] < '\0') {
        uStack_260 = CONCAT44(iVar12,(undefined8 *)uStack_260);
      }
      else {
        auStack_258._0_4_ = CONCAT13((char)iVar12,auStack_258._0_3_) & 0x7fffffff;
      }
      *(undefined1 *)(iVar12 + (int)puVar6) = 0;
    }
    uStack_248 = auStack_258._0_4_;
    uStack_250 = uStack_260;
    uStack_260 = 0;
    auVar2._12_4_ = 0;
    auVar2._0_12_ = stack0xfffffdac;
    _auStack_258 = auVar2 << 0x20;
    export::_ZNSt3__29to_stringEi(&ppppuStack_26c,uRam001de758._4_4_);
    uVar15 = (uint)uStack_268._7_1_;
    pppppuVar9 = (undefined4 *****)ppppuStack_26c;
    if (-1 < (int)uVar15) {
      pppppuVar9 = &ppppuStack_26c;
    }
    param7 = (uint)uStack_268;
    if (-1 < (int)uVar15) {
      param7 = uVar15;
    }
    iVar5 = (uStack_248 & 0x7fffffff) - 1;
    iVar14 = (int)uStack_248._3_1_;
    if (-1 < iVar14) {
      iVar5 = 10;
    }
    iVar12 = uStack_250._4_4_;
    if (-1 < iVar14) {
      iVar12 = iVar14;
    }
    if ((uint)(iVar5 - iVar12) < param7) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                (&uStack_250,iVar5,(param7 + iVar12) - iVar5,iVar12,iVar12,0,param7,pppppuVar9);
    }
    else if (param7 != 0) {
      puVar6 = (undefined8 *)uStack_250;
      if (-1 < iVar14) {
        puVar6 = &uStack_250;
      }
      if (param7 != 0) {
        memory_copy(0,0,param7,pppppuVar9,iVar12 + (int)puVar6);
      }
      iVar12 = param7 + iVar12;
      if ((int)uStack_248 < 0) {
        uStack_250._4_4_ = iVar12;
      }
      else {
        uStack_248 = CONCAT13((char)iVar12,(undefined3)uStack_248) & 0x7fffffff;
      }
      *(undefined1 *)(iVar12 + (int)puVar6) = 0;
    }
    uStack_f0 = uStack_248;
    uStack_f8 = uStack_250;
    uStack_250 = 0;
    uStack_248 = 0;
    if (((longlong)uStack_268 < 0) && (unnamed_function_14769(ppppuStack_26c), (int)uStack_248 < 0))
    {
      unnamed_function_14769((undefined8 *)uStack_250);
    }
    if (auStack_258[3] < '\0') {
      unnamed_function_14769((undefined8 *)uStack_260);
    }
  }
  else {
    if ((iVar5 == 3) || (iVar5 == 4)) goto code_r0x80f2ac97;
    if (iVar5 == 5) {
      iVar5 = unnamed_function_14743(uVar13,0x139102,5);
      if (iVar5 == 0) {
        iVar5 = 0x1d4574;
      }
      else {
        iVar5 = unnamed_function_14743(uVar13,0x1390f6,5);
        if (iVar5 != 0) goto code_r0x80f2ac97;
        iVar5 = 0x1d459c;
      }
    }
    else {
      if ((iVar5 != 6) || (iVar5 = unnamed_function_14743(uVar13,0x14121c,6), iVar5 != 0))
      goto code_r0x80f2ac97;
      iVar5 = 0x1d4560;
    }
code_r0x80f2aeb6:
    uVar13 = *(undefined4 *)(iVar5 + 4);
    uVar15 = unnamed_function_14745(uVar13);
    if (0x7fffffee < uVar15) {
      unnamed_function_209();
      do {
        halt_trap();
      } while( true );
    }
    if (uVar15 < 0xb) {
      uStack_f0 = CONCAT13((char)uVar15,(undefined3)uStack_f0);
    }
    else {
      puVar6 = (undefined8 *)export::_Znwm((uVar15 & 0x7ffffff0) + 0x10);
      uStack_f0 = (uVar15 & 0x7ffffff0) + 0x80000010;
      uStack_f8 = CONCAT44(uVar15,puVar6);
    }
    if (uVar15 != 0) {
      memory_copy(0,0,uVar15,uVar13,puVar6);
    }
    *(undefined1 *)((int)puVar6 + uVar15) = 0;
  }
  uStack_e0 = 0;
  uStack_e8 = 3;
  puStack_d4 = (undefined4 *)export::_Znwm(0x18);
  *puStack_d4 = 0x174328;
  *(undefined8 *)(puStack_d4 + 1) = 0;
  puStack_d4[5] = uStack_f0;
  *(undefined8 *)(puStack_d4 + 3) = uStack_f8;
  auStack_1f0 = ZEXT816(0);
  puStack_d8 = puStack_d4 + 3;
  uStack_f8 = 0;
  uStack_f0 = 0;
  auStack_208._1_7_ = uStack_e7;
  auStack_208[0] = uStack_e8;
  auStack_208._8_8_ = uStack_e0;
  uStack_1e0 = CONCAT44(uStack_bc,uStack_c0);
  uStack_1f8 = CONCAT44(puStack_d4,puStack_d8);
  auStack_d0 = auStack_1f0;
  unnamed_function_7016(param1,&uStack_1e0,auStack_208);
  if ((int)uStack_f0 < 0) {
    unnamed_function_14769((undefined4)uStack_f8);
  }
  uStack_fc = 6;
  uStack_100 = 0x14121c;
  uStack_128 = 1;
  uStack_118 = 0;
  auStack_110 = ZEXT816(0);
  uStack_228 = 0;
  auStack_220 = ZEXT816(0);
  uStack_210 = 0x60014121c;
  uStack_238 = CONCAT71(uStack_127,1);
  dStack_230 = (double)((int)uRam001de758 == 0 || uRam001de758._4_4_ == 0);
  dStack_120 = dStack_230;
  unnamed_function_7016(param1,&uStack_210,&uStack_238);
code_r0x80f2b0bd:
  if ((int)uStack_8 < 0) {
    unnamed_function_14769((int *)uStack_10);
  }
  return;
}



/* F13012_world_night   WASM index 13012  Address 0x80f2b0e4 */

void unnamed_function_13012(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  bool bVar1;
  undefined1 auVar2 [16];
  char *pcVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  uint uVar6;
  uint *puVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  int *piVar12;
  int iVar13;
  int iVar14;
  double param2_00;
  undefined8 uVar15;
  undefined8 uStack_5a8;
  undefined1 auStack_5a0 [16];
  undefined1 auStack_590 [16];
  undefined8 uStack_580;
  undefined8 uStack_578;
  undefined1 auStack_570 [16];
  undefined1 auStack_560 [16];
  undefined8 uStack_550;
  undefined8 uStack_548;
  undefined8 uStack_540;
  undefined8 uStack_538;
  undefined1 auStack_530 [16];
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
  undefined1 auStack_4d0 [16];
  undefined8 uStack_4c0;
  undefined8 uStack_4b8;
  undefined8 uStack_4b0;
  undefined8 uStack_4a8;
  undefined1 auStack_4a0 [16];
  undefined8 uStack_490;
  undefined8 uStack_488;
  undefined8 uStack_480;
  undefined8 uStack_478;
  undefined1 auStack_470 [16];
  undefined8 uStack_460;
  undefined8 uStack_458;
  undefined1 auStack_450 [16];
  undefined1 auStack_440 [16];
  undefined8 uStack_430;
  undefined8 uStack_428;
  undefined8 uStack_420;
  undefined8 uStack_418;
  undefined1 auStack_410 [16];
  undefined8 uStack_400;
  undefined8 uStack_3f8;
  undefined8 uStack_3f0;
  undefined8 uStack_3e8;
  undefined1 auStack_3e0 [16];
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
  undefined8 uStack_318;
  undefined8 uStack_310;
  undefined8 uStack_308;
  undefined8 uStack_300;
  undefined4 uStack_2f8;
  int *piStack_2f4;
  undefined4 uStack_2f0;
  int iStack_2ec;
  undefined4 uStack_2e8;
  int iStack_2e4;
  undefined4 uStack_2e0;
  undefined4 uStack_2dc;
  undefined8 uStack_2d8;
  undefined8 uStack_2d0;
  undefined4 uStack_2c8;
  int *piStack_2c4;
  undefined4 uStack_2c0;
  int iStack_2bc;
  int *piStack_2b8;
  int *piStack_2b4;
  undefined4 uStack_2b0;
  undefined4 uStack_2ac;
  undefined1 uStack_2a8;
  undefined7 uStack_2a7;
  undefined8 uStack_2a0;
  undefined8 uStack_298;
  undefined1 auStack_290 [16];
  undefined4 uStack_280;
  undefined4 uStack_27c;
  undefined1 uStack_278;
  undefined7 uStack_277;
  undefined8 uStack_270;
  undefined8 uStack_268;
  undefined1 auStack_260 [16];
  undefined4 uStack_250;
  undefined4 uStack_24c;
  undefined1 uStack_248;
  undefined7 uStack_247;
  undefined8 uStack_240;
  undefined8 uStack_238;
  undefined1 auStack_230 [16];
  undefined4 uStack_220;
  undefined4 uStack_21c;
  undefined1 uStack_218;
  undefined7 uStack_217;
  undefined8 uStack_210;
  undefined8 uStack_208;
  undefined1 auStack_200 [16];
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  undefined1 uStack_1e8;
  undefined7 uStack_1e7;
  undefined8 uStack_1e0;
  undefined8 uStack_1d8;
  undefined1 auStack_1d0 [16];
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined1 uStack_1b8;
  undefined7 uStack_1b7;
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined4 *puStack_198;
  undefined4 *puStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined1 uStack_188;
  undefined7 uStack_187;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined1 auStack_170 [16];
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined1 uStack_158;
  undefined7 uStack_157;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined1 auStack_140 [16];
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined1 uStack_128;
  undefined7 uStack_127;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined1 auStack_110 [16];
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined1 uStack_f8;
  undefined7 uStack_f7;
  undefined8 uStack_f0;
  undefined4 uStack_e8;
  int *piStack_e4;
  undefined8 uStack_e0;
  int *piStack_d8;
  int *piStack_d4;
  undefined1 uStack_d0;
  undefined7 uStack_cf;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined1 auStack_b8 [16];
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined1 uStack_a0;
  undefined7 uStack_9f;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined1 auStack_88 [16];
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined1 uStack_70;
  undefined7 uStack_6f;
  undefined8 uStack_68;
  undefined4 uStack_60;
  int *piStack_5c;
  undefined1 auStack_58 [8];
  undefined8 uStack_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  uint auStack_24 [2];
  undefined1 uStack_19;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  iVar14 = iRam001f541c;
  iVar13 = 0;
  if ((iRam001f541c == 0) || (*(int *)(iRam001f541c + 0x1e4) == 0)) {
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
    return;
  }
  uStack_14 = 2;
  uStack_18 = 0x138a35;
  uStack_30 = 0x200138a35;
  pcVar3 = (char *)unnamed_function_7014(param3,&uStack_30);
  uStack_19 = 0;
  auStack_24[0] = auStack_24[0] & 0xffffff00;
  puVar7 = *(uint **)(pcVar3 + 0x10);
  if (*pcVar3 != '\x03') {
    puVar7 = auStack_24;
  }
  if (*(char *)((int)puVar7 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_10,*puVar7,puVar7[1]);
  }
  else {
    uStack_8 = puVar7[2];
    uStack_10 = *(undefined8 *)puVar7;
  }
  bVar1 = -1 < uStack_8._3_1_;
  iVar8 = uStack_10._4_4_;
  if (bVar1) {
    iVar8 = (int)uStack_8._3_1_;
  }
  if (iVar8 == 3) {
    piVar10 = (int *)uStack_10;
    if (bVar1) {
      piVar10 = (int *)&uStack_10;
    }
    if ((short)*piVar10 == 0x6573 && *(char *)((int)piVar10 + 2) == 't') {
      auStack_24[1] = 2;
      auStack_24[0] = 0x13a1d1;
      iVar13 = *(int *)(iVar14 + 0x1e4);
      uStack_38 = 0x20013a1d1;
      uVar5 = unnamed_function_7014(param3,&uStack_38);
      uVar6 = unnamed_function_7010(uVar5);
      *(double *)(iVar13 + 8) = (double)uVar6;
      *(undefined8 *)param1[1] = 0;
      (*param1)[0] = 1;
      *(undefined1 (*) [16])(param1[1] + 8) = ZEXT816(0);
      uVar15 = 0x3ff0000000000000;
      if (*(double *)(*(int *)(iVar14 + 0x1e4) + 8) <= 0.0) {
        uVar15 = 0;
      }
      *(undefined8 *)(*param1 + 8) = uVar15;
      goto code_r0x80f2c3fa;
    }
code_r0x80f2c3a3:
    iVar14 = *(int *)(iVar14 + 0x1e4);
  }
  else {
    if (iVar8 == 4) {
      piVar10 = (int *)uStack_10;
      if (bVar1) {
        piVar10 = (int *)&uStack_10;
      }
      if (*piVar10 == 0x656e7574) {
        auStack_24[1] = 1;
        auStack_24[0] = 0x133f4f;
        iVar14 = *(int *)(iVar14 + 0x1e4);
        uStack_40 = 0x100133f4f;
        pcVar3 = (char *)unnamed_function_7014(param3,&uStack_40);
        if (*pcVar3 == '\x05') {
          iVar8 = (*(int **)(pcVar3 + 0x20))[1];
          if (iVar8 != 0) {
            iVar9 = **(int **)(pcVar3 + 0x20);
            do {
              piVar10 = (int *)(iVar13 + iVar9);
              bVar1 = -1 < *(char *)((int)piVar10 + 0xb);
              iVar11 = piVar10[1];
              if (bVar1) {
                iVar11 = (int)*(char *)((int)piVar10 + 0xb);
              }
              if (iVar11 == 3) {
                piVar12 = (int *)*piVar10;
                if (bVar1) {
                  piVar12 = piVar10;
                }
                if ((short)*piVar12 == 0x7573 && *(char *)((int)piVar12 + 2) == 'n') {
                  uRam001de7f0 = *(undefined8 *)(piVar10 + 6);
                  if (1 < (byte)((char)piVar10[4] - 1U)) {
                    uRam001de7f0 = 0;
                  }
                }
                else {
                  piVar12 = (int *)*piVar10;
                  if (bVar1) {
                    piVar12 = piVar10;
                  }
                  if ((short)*piVar12 == 0x6173 && *(char *)((int)piVar12 + 2) == 't') {
                    uRam001de7a0 = *(undefined8 *)(piVar10 + 6);
                    if (1 < (byte)((char)piVar10[4] - 1U)) {
                      uRam001de7a0 = 0;
                    }
                  }
                  else {
                    piVar12 = (int *)*piVar10;
                    if (bVar1) {
                      piVar12 = piVar10;
                    }
                    if ((short)*piVar12 == 0x6f63 && *(char *)((int)piVar12 + 2) == 'n') {
                      uRam001de7a8 = *(undefined8 *)(piVar10 + 6);
                      if (1 < (byte)((char)piVar10[4] - 1U)) {
                        uRam001de7a8 = 0;
                      }
                    }
                    else {
                      piVar12 = (int *)*piVar10;
                      if (bVar1) {
                        piVar12 = piVar10;
                      }
                      if ((short)*piVar12 == 0x7262 && *(char *)((int)piVar12 + 2) == 'i') {
                        uRam001de7b0 = *(undefined8 *)(piVar10 + 6);
                        if (1 < (byte)((char)piVar10[4] - 1U)) {
                          uRam001de7b0 = 0;
                        }
                      }
                      else {
                        piVar12 = (int *)*piVar10;
                        if (bVar1) {
                          piVar12 = piVar10;
                        }
                        if (((short)*piVar12 == 0x6976 && *(char *)((int)piVar12 + 2) == 'g') &&
                           (uRam001de7d8 = *(undefined8 *)(piVar10 + 6),
                           1 < (byte)((char)piVar10[4] - 1U))) {
                          uRam001de7d8 = 0;
                        }
                      }
                    }
                  }
                }
              }
              else if (iVar11 == 4) {
                piVar12 = (int *)*piVar10;
                if (bVar1) {
                  piVar12 = piVar10;
                }
                if (*piVar12 == 0x746e6974) {
                  unnamed_function_7584(&uStack_70,piVar10 + 4,0x1de7b8);
                  uRam001de7c8 = CONCAT44(piStack_5c,uStack_60);
                  auRam001de7b8._1_7_ = uStack_6f;
                  auRam001de7b8[0] = uStack_70;
                  auRam001de7b8._8_8_ = uStack_68;
                }
                else {
                  piVar12 = (int *)*piVar10;
                  if (bVar1) {
                    piVar12 = piVar10;
                  }
                  if ((*piVar12 == 0x696d6568) &&
                     (uRam001de7e8 = *(undefined8 *)(piVar10 + 6), 1 < (byte)((char)piVar10[4] - 1U)
                     )) {
                    uRam001de7e8 = 0;
                  }
                }
              }
              else if (((iVar11 != 5) && (iVar11 != 6)) && (iVar11 == 7)) {
                piVar12 = (int *)*piVar10;
                if (bVar1) {
                  piVar12 = piVar10;
                }
                if (*piVar12 == 0x746e6974 && *(int *)((int)piVar12 + 3) == 0x746d4174) {
                  uRam001de7d0 = *(undefined8 *)(piVar10 + 6);
                  if (1 < (byte)((char)piVar10[4] - 1U)) {
                    uRam001de7d0 = 0;
                  }
                }
                else {
                  piVar12 = (int *)*piVar10;
                  if (bVar1) {
                    piVar12 = piVar10;
                  }
                  if ((*piVar12 == 0x53676976 && *(int *)((int)piVar12 + 3) == 0x74666f53) &&
                     (uRam001de7e0 = *(undefined8 *)(piVar10 + 6), 1 < (byte)((char)piVar10[4] - 1U)
                     )) {
                    uRam001de7e0 = 0;
                  }
                }
              }
              iVar13 = iVar13 + 0x38;
            } while (iVar8 * 0x38 != iVar13);
          }
        }
        param2_00 = *(double *)(iVar14 + 0x10);
        if (0.0 < param2_00) {
          unnamed_function_13824(iVar14,param2_00);
        }
        uStack_e0 = 0;
        uStack_f0 = 0;
        uStack_e8 = 0;
        piStack_e4 = (int *)0x0;
        uStack_f8 = 5;
        piStack_d4 = (int *)export::_Znwm(0x18);
        piStack_d4[5] = 0;
        *piStack_d4 = 0x174360;
        *(undefined1 (*) [16])(piStack_d4 + 1) = ZEXT816(0);
        uStack_fc = 3;
        uStack_100 = 0x133ba3;
        uStack_128 = 2;
        uStack_118 = 0;
        auStack_110 = ZEXT816(0);
        piStack_d8 = piStack_d4 + 3;
        uStack_120 = uRam001de7a0;
        uStack_330 = uRam001de7a0;
        uStack_310 = 0x300133ba3;
        uStack_338 = CONCAT71(uStack_127,2);
        uStack_328 = 0;
        uStack_320 = 0;
        uStack_318 = 0;
        unnamed_function_7016(&uStack_f8,&uStack_310,&uStack_338);
        uStack_12c = 3;
        uStack_130 = 0x13a1bc;
        uStack_158 = 2;
        uStack_148 = 0;
        auStack_140 = ZEXT816(0);
        uStack_358 = 0;
        auStack_350 = ZEXT816(0);
        uStack_150 = uRam001de7a8;
        uStack_360 = uRam001de7a8;
        uStack_340 = 0x30013a1bc;
        uStack_368 = CONCAT71(uStack_157,2);
        unnamed_function_7016(&uStack_f8,&uStack_340,&uStack_368);
        uStack_15c = 3;
        uStack_160 = 0x13d09a;
        uStack_188 = 2;
        uStack_178 = 0;
        auStack_170 = ZEXT816(0);
        uStack_388 = 0;
        auStack_380 = ZEXT816(0);
        uStack_180 = uRam001de7b0;
        uStack_390 = uRam001de7b0;
        uStack_370 = 0x30013d09a;
        uStack_398 = CONCAT71(uStack_187,2);
        unnamed_function_7016(&uStack_f8,&uStack_370,&uStack_398);
        uStack_18c = 4;
        uStack_190 = 0x131aa8;
        uStack_1b0 = 0;
        uStack_1a8 = 0;
        uStack_1a0 = 0;
        uStack_1b8 = 5;
        puStack_194 = (undefined4 *)export::_Znwm(0x18);
        puStack_194[5] = 0;
        *puStack_194 = 0x174360;
        *(undefined1 (*) [16])(puStack_194 + 1) = ZEXT816(0);
        uStack_44 = 1;
        uStack_48 = 0x13848a;
        uStack_70 = 2;
        uStack_60 = 0;
        piStack_5c = (int *)0x0;
        _auStack_58 = ZEXT816(0);
        puStack_198 = puStack_194 + 3;
        uStack_68 = auRam001de7b8._0_8_;
        uStack_3c0 = auRam001de7b8._0_8_;
        uStack_3a0 = 0x10013848a;
        uStack_3c8 = CONCAT71(uStack_6f,2);
        uStack_3b8 = 0;
        uStack_3b0 = 0;
        uStack_3a8 = 0;
        unnamed_function_7016(&uStack_1b8,&uStack_3a0,&uStack_3c8);
        uStack_74 = 1;
        uStack_78 = 0x14045a;
        uStack_a0 = 2;
        uStack_90 = 0;
        auStack_88 = ZEXT816(0);
        uStack_3e8 = 0;
        auStack_3e0 = ZEXT816(0);
        uStack_98 = auRam001de7b8._8_8_;
        uStack_3f0 = auRam001de7b8._8_8_;
        uStack_3d0 = 0x10014045a;
        uStack_3f8 = CONCAT71(uStack_9f,2);
        unnamed_function_7016(&uStack_1b8,&uStack_3d0,&uStack_3f8);
        uStack_a4 = 1;
        uStack_a8 = 0x148168;
        uStack_d0 = 2;
        uStack_c0 = 0;
        auStack_b8 = ZEXT816(0);
        uStack_418 = 0;
        auStack_410 = ZEXT816(0);
        uStack_c8 = uRam001de7c8;
        uStack_420 = uRam001de7c8;
        uStack_400 = 0x100148168;
        uStack_428 = CONCAT71(uStack_cf,2);
        unnamed_function_7016(&uStack_1b8,&uStack_400,&uStack_428);
        uStack_430 = CONCAT44(uStack_18c,uStack_190);
        uStack_458 = CONCAT71(uStack_1b7,uStack_1b8);
        auStack_450._8_8_ = uStack_1a8;
        auStack_450._0_8_ = uStack_1b0;
        auStack_440._8_4_ = puStack_198;
        auStack_440._0_8_ = uStack_1a0;
        auStack_440._12_4_ = puStack_194;
        unnamed_function_7016(&uStack_f8,&uStack_430,&uStack_458);
        uStack_1bc = 7;
        uStack_1c0 = 0x13267e;
        uStack_1e8 = 2;
        uStack_1d8 = 0;
        auStack_1d0 = ZEXT816(0);
        uStack_478 = 0;
        auStack_470 = ZEXT816(0);
        uStack_1e0 = uRam001de7d0;
        uStack_480 = uRam001de7d0;
        uStack_460 = 0x70013267e;
        uStack_488 = CONCAT71(uStack_1e7,2);
        unnamed_function_7016(&uStack_f8,&uStack_460,&uStack_488);
        uStack_1ec = 3;
        uStack_1f0 = 0x13febe;
        uStack_218 = 2;
        uStack_208 = 0;
        auStack_200 = ZEXT816(0);
        uStack_4a8 = 0;
        auStack_4a0 = ZEXT816(0);
        uStack_210 = uRam001de7d8;
        uStack_4b0 = uRam001de7d8;
        uStack_490 = 0x30013febe;
        uStack_4b8 = CONCAT71(uStack_217,2);
        unnamed_function_7016(&uStack_f8,&uStack_490,&uStack_4b8);
        uStack_21c = 7;
        uStack_220 = 0x133099;
        uStack_248 = 2;
        uStack_238 = 0;
        auStack_230 = ZEXT816(0);
        uStack_4d8 = 0;
        auStack_4d0 = ZEXT816(0);
        uStack_240 = uRam001de7e0;
        uStack_4e0 = uRam001de7e0;
        uStack_4c0 = 0x700133099;
        uStack_4e8 = CONCAT71(uStack_247,2);
        unnamed_function_7016(&uStack_f8,&uStack_4c0,&uStack_4e8);
        auVar2._8_8_ = 0;
        auVar2._0_8_ = uStack_50;
        _auStack_58 = auVar2 << 0x40;
        uStack_68 = 0;
        uStack_60 = 0;
        piStack_5c = (int *)0x0;
        uStack_70 = 5;
        puVar4 = (undefined4 *)export::_Znwm(0x18);
        puVar4[5] = 0;
        *puVar4 = 0x174360;
        *(undefined1 (*) [16])(puVar4 + 1) = ZEXT816(0);
        uStack_24c = 4;
        uStack_250 = 0x13d105;
        uStack_278 = 2;
        uStack_268 = 0;
        auStack_260 = ZEXT816(0);
        uStack_50._0_4_ = puVar4 + 3;
        uStack_50._4_4_ = puVar4;
        uStack_270 = uRam001de7e8;
        uStack_510 = uRam001de7e8;
        uStack_4f0 = 0x40013d105;
        uStack_518 = CONCAT71(uStack_277,2);
        uStack_508 = 0;
        uStack_500 = 0;
        uStack_4f8 = 0;
        unnamed_function_7016(&uStack_70,&uStack_4f0,&uStack_518);
        uStack_27c = 3;
        uStack_280 = 0x139716;
        uStack_2a8 = 2;
        uStack_298 = 0;
        auStack_290 = ZEXT816(0);
        uStack_538 = 0;
        auStack_530 = ZEXT816(0);
        uStack_2a0 = uRam001de7f0;
        uStack_540 = uRam001de7f0;
        uStack_520 = 0x300139716;
        uStack_548 = CONCAT71(uStack_2a7,2);
        unnamed_function_7016(&uStack_70,&uStack_520,&uStack_548);
        *(undefined8 *)(param1[1] + 8) = 0;
        *(undefined1 (*) [16])(*param1 + 8) = ZEXT816(0);
        (*param1)[0] = 5;
        puVar4 = (undefined4 *)export::_Znwm(0x18);
        puVar4[5] = 0;
        *puVar4 = 0x174360;
        *(undefined1 (*) [16])(puVar4 + 1) = ZEXT816(0);
        *(undefined4 **)(param1[2] + 4) = puVar4;
        *(undefined4 **)param1[2] = puVar4 + 3;
        uStack_2ac = 5;
        uStack_2b0 = 0x14548c;
        uStack_578 = CONCAT71(uStack_f7,uStack_f8);
        uStack_2d0 = uStack_f0;
        uStack_2c8 = uStack_e8;
        piStack_2c4 = piStack_e4;
        if (piStack_e4 != (int *)0x0) {
          piStack_e4[1] = piStack_e4[1] + 1;
        }
        uStack_2c0 = (undefined4)uStack_e0;
        iStack_2bc = (int)uStack_e0._4_4_;
        if (uStack_e0._4_4_ != (int *)0x0) {
          *(int *)((int)uStack_e0._4_4_ + 4) = *(int *)((int)uStack_e0._4_4_ + 4) + 1;
        }
        piStack_2b8 = piStack_d8;
        piStack_2b4 = piStack_d4;
        if (piStack_d4 != (int *)0x0) {
          piStack_d4[1] = piStack_d4[1] + 1;
        }
        uStack_550 = 0x50014548c;
        auStack_570._8_4_ = uStack_e8;
        auStack_570._0_8_ = uStack_f0;
        auStack_570._12_4_ = piStack_e4;
        auStack_560._8_4_ = piStack_d8;
        auStack_560._0_8_ = uStack_e0;
        auStack_560._12_4_ = piStack_d4;
        uStack_2d8 = uStack_578;
        unnamed_function_7016(param1,&uStack_550,&uStack_578);
        uStack_2dc = 3;
        uStack_2e0 = 0x13fec4;
        uStack_5a8 = CONCAT71(uStack_6f,uStack_70);
        uStack_300 = uStack_68;
        uStack_2f8 = uStack_60;
        piStack_2f4 = piStack_5c;
        if (piStack_5c != (int *)0x0) {
          piStack_5c[1] = piStack_5c[1] + 1;
        }
        uStack_2f0 = auStack_58._0_4_;
        iStack_2ec = auStack_58._4_4_;
        if (auStack_58._4_4_ != 0) {
          *(int *)(auStack_58._4_4_ + 4) = *(int *)(auStack_58._4_4_ + 4) + 1;
        }
        uStack_2e8 = (undefined4)uStack_50;
        iStack_2e4 = (int)uStack_50._4_4_;
        if (uStack_50._4_4_ != (int *)0x0) {
          *(int *)((int)uStack_50._4_4_ + 4) = *(int *)((int)uStack_50._4_4_ + 4) + 1;
        }
        uStack_580 = 0x30013fec4;
        auStack_5a0._8_4_ = uStack_60;
        auStack_5a0._0_8_ = uStack_68;
        auStack_5a0._12_4_ = piStack_5c;
        auStack_590 = _auStack_58;
        uStack_308 = uStack_5a8;
        unnamed_function_7016(param1,&uStack_580,&uStack_5a8);
        piVar10 = uStack_50._4_4_;
        if ((uStack_50._4_4_ != (int *)0x0) &&
           (iVar14 = uStack_50._4_4_[1], uStack_50._4_4_[1] = iVar14 + -1, iVar14 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_50._4_4_ + 8) * 4))(uStack_50._4_4_);
          iVar14 = piVar10[2];
          if ((iVar14 == 0) || (piVar10[2] = iVar14 + -1, iVar14 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
          }
        }
        uVar5 = auStack_58._4_4_;
        if (((int *)auStack_58._4_4_ != (int *)0x0) &&
           (iVar14 = *(int *)(auStack_58._4_4_ + 4), *(int *)(auStack_58._4_4_ + 4) = iVar14 + -1,
           iVar14 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_58._4_4_ + 8) * 4))(auStack_58._4_4_);
          iVar14 = *(int *)(uVar5 + 8);
          if ((iVar14 == 0) || (*(int *)(uVar5 + 8) = iVar14 + -1, iVar14 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar5);
          }
        }
        piVar10 = piStack_5c;
        if ((piStack_5c != (int *)0x0) &&
           (iVar14 = piStack_5c[1], piStack_5c[1] = iVar14 + -1, iVar14 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(piStack_5c);
          iVar14 = piVar10[2];
          if ((iVar14 == 0) || (piVar10[2] = iVar14 + -1, iVar14 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
          }
        }
        piVar10 = piStack_d4;
        if ((piStack_d4 != (int *)0x0) &&
           (iVar14 = piStack_d4[1], piStack_d4[1] = iVar14 + -1, iVar14 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_d4 + 8) * 4))(piStack_d4);
          iVar14 = piVar10[2];
          if ((iVar14 == 0) || (piVar10[2] = iVar14 + -1, iVar14 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
          }
        }
        piVar10 = uStack_e0._4_4_;
        if ((uStack_e0._4_4_ != (int *)0x0) &&
           (iVar14 = uStack_e0._4_4_[1], uStack_e0._4_4_[1] = iVar14 + -1, iVar14 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_e0._4_4_ + 8) * 4))(uStack_e0._4_4_);
          iVar14 = piVar10[2];
          if ((iVar14 == 0) || (piVar10[2] = iVar14 + -1, iVar14 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
          }
        }
        piVar10 = piStack_e4;
        if ((piStack_e4 != (int *)0x0) &&
           (iVar14 = piStack_e4[1], piStack_e4[1] = iVar14 + -1, iVar14 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_e4 + 8) * 4))(piStack_e4);
          iVar14 = piVar10[2];
          if ((iVar14 == 0) || (piVar10[2] = iVar14 + -1, iVar14 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
          }
        }
        goto code_r0x80f2c3fa;
      }
      goto code_r0x80f2c3a3;
    }
    if ((iVar8 == 5) || (iVar8 != 6)) goto code_r0x80f2c3a3;
    iVar14 = *(int *)(iVar14 + 0x1e4);
    piVar10 = (int *)uStack_10;
    if (bVar1) {
      piVar10 = (int *)&uStack_10;
    }
    if (*piVar10 == 0x67676f74 && (short)piVar10[1] == 0x656c) {
      *(undefined8 *)param1[1] = 0;
      (*param1)[0] = 1;
      *(undefined1 (*) [16])(param1[1] + 8) = ZEXT816(0);
      uVar15 = 0;
      if (*(double *)(iVar14 + 8) <= 0.0) {
        uVar15 = 0x3ff0000000000000;
      }
      *(undefined8 *)(*param1 + 8) = uVar15;
      *(undefined8 *)(iVar14 + 8) = uVar15;
      goto code_r0x80f2c3fa;
    }
  }
  *(undefined8 *)param1[1] = 0;
  (*param1)[0] = 1;
  *(undefined1 (*) [16])(param1[1] + 8) = ZEXT816(0);
  uVar15 = 0x3ff0000000000000;
  if (*(double *)(iVar14 + 8) <= 0.0) {
    uVar15 = 0;
  }
  *(undefined8 *)(*param1 + 8) = uVar15;
code_r0x80f2c3fa:
  if ((int)uStack_8 < 0) {
    unnamed_function_14769((int *)uStack_10);
  }
  return;
}



/* F13013_world_flare_tune   WASM index 13013  Address 0x80f2c41d */

void unnamed_function_13013(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  bool bVar1;
  undefined1 auVar2 [16];
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  char *pcVar10;
  undefined4 *puVar11;
  int *piVar12;
  int iVar13;
  int iVar14;
  int *piVar15;
  int iVar16;
  int *piVar17;
  undefined8 uVar18;
  int iVar19;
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
  undefined8 uStack_470;
  undefined1 auStack_468 [16];
  undefined1 auStack_458 [16];
  undefined8 uStack_448;
  undefined8 uStack_440;
  undefined8 uStack_438;
  undefined8 uStack_430;
  undefined1 auStack_428 [16];
  undefined8 uStack_418;
  undefined8 uStack_410;
  undefined8 uStack_408;
  undefined8 uStack_400;
  undefined1 auStack_3f8 [16];
  undefined8 uStack_3e8;
  undefined8 uStack_3e0;
  undefined8 uStack_3d8;
  undefined8 uStack_3d0;
  undefined1 auStack_3c8 [16];
  undefined8 uStack_3b8;
  undefined8 uStack_3b0;
  undefined8 uStack_3a8;
  undefined8 uStack_3a0;
  undefined1 auStack_398 [16];
  undefined8 uStack_388;
  undefined8 uStack_380;
  undefined8 uStack_378;
  undefined8 uStack_370;
  undefined1 auStack_368 [16];
  undefined8 uStack_358;
  undefined8 uStack_350;
  undefined8 uStack_348;
  undefined8 uStack_340;
  undefined1 auStack_338 [16];
  undefined8 uStack_328;
  undefined8 uStack_320;
  undefined8 uStack_318;
  undefined8 uStack_310;
  undefined1 auStack_308 [16];
  undefined8 uStack_2f8;
  undefined8 uStack_2f0;
  undefined8 uStack_2e8;
  undefined8 uStack_2e0;
  undefined8 uStack_2d8;
  undefined8 uStack_2d0;
  undefined8 uStack_2c8;
  undefined1 uStack_2c0;
  undefined7 uStack_2bf;
  undefined8 uStack_2b8;
  undefined8 uStack_2b0;
  undefined1 auStack_2a8 [16];
  undefined4 uStack_298;
  undefined4 uStack_294;
  undefined1 uStack_290;
  undefined7 uStack_28f;
  undefined8 uStack_288;
  undefined8 uStack_280;
  undefined1 auStack_278 [16];
  undefined4 uStack_268;
  undefined4 uStack_264;
  undefined8 uStack_260;
  undefined8 uStack_258;
  undefined4 uStack_250;
  int *piStack_24c;
  undefined4 uStack_248;
  int iStack_244;
  int *piStack_240;
  int *piStack_23c;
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
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined1 auStack_188 [16];
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined1 uStack_170;
  undefined7 uStack_16f;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined1 auStack_158 [16];
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined1 uStack_140;
  undefined7 uStack_13f;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined1 auStack_128 [16];
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined1 uStack_110;
  undefined7 uStack_10f;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined1 auStack_f8 [16];
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined1 uStack_e0;
  undefined7 uStack_df;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined1 auStack_c8 [16];
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined1 uStack_b0;
  undefined7 uStack_af;
  undefined1 uStack_a8;
  undefined7 uStack_a7;
  uint uStack_a0;
  int *piStack_9c;
  undefined8 uStack_98;
  int *piStack_90;
  int *piStack_8c;
  undefined1 uStack_88;
  undefined1 uStack_80;
  undefined1 uStack_78;
  undefined1 uStack_70;
  undefined1 uStack_68;
  undefined1 auStack_60 [8];
  undefined1 auStack_58 [16];
  undefined1 auStack_48 [16];
  undefined1 uStack_38;
  undefined1 auStack_30 [16];
  undefined1 auStack_20 [16];
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar19 = 0;
  if ((iRam001f541c == 0) || (piVar12 = *(int **)(iRam001f541c + 500), piVar12 == (int *)0x0)) {
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
  }
  else {
    uStack_4 = 1;
    uStack_8 = 0x133f4f;
    uStack_10 = 0x100133f4f;
    pcVar10 = (char *)unnamed_function_7014(param3,&uStack_10);
    if (*pcVar10 == '\x05') {
      iVar13 = (*(int **)(pcVar10 + 0x20))[1];
      if (iVar13 != 0) {
        iVar14 = **(int **)(pcVar10 + 0x20);
        do {
          piVar15 = (int *)(iVar19 + iVar14);
          uVar18 = *(undefined8 *)(piVar15 + 6);
          if (1 < (byte)((char)piVar15[4] - 1U)) {
            uVar18 = 0;
          }
          bVar1 = -1 < *(char *)((int)piVar15 + 0xb);
          iVar16 = piVar15[1];
          if (bVar1) {
            iVar16 = (int)*(char *)((int)piVar15 + 0xb);
          }
          uVar3 = uRam001de768;
          uVar4 = uRam001de770;
          uVar5 = uRam001de778;
          uVar6 = uRam001de780;
          uVar7 = uRam001de788;
          uVar8 = uRam001de790;
          uVar9 = uRam001de798;
          if (iVar16 == 2) {
            piVar17 = (int *)*piVar15;
            if (bVar1) {
              piVar17 = piVar15;
            }
            uVar8 = uVar18;
            if ((short)*piVar17 != 0x7a68) {
              uVar8 = uRam001de790;
            }
          }
          else if (iVar16 == 3) {
            piVar17 = (int *)*piVar15;
            if (bVar1) {
              piVar17 = piVar15;
            }
            uVar4 = uVar18;
            if ((short)*piVar17 != 0x6166 || *(char *)((int)piVar17 + 2) != 'r') {
              uVar4 = uRam001de770;
            }
          }
          else if (iVar16 == 4) {
            piVar17 = (int *)*piVar15;
            if (bVar1) {
              piVar17 = piVar15;
            }
            if (*piVar17 == 0x6e696167) {
              *(undefined8 *)(piVar12 + 6) = uVar18;
              uVar3 = uRam001de768;
              uVar4 = uRam001de770;
              uVar5 = uRam001de778;
              uVar6 = uRam001de780;
              uVar7 = uRam001de788;
              uVar8 = uRam001de790;
              uVar9 = uRam001de798;
            }
            else {
              piVar17 = (int *)*piVar15;
              if (bVar1) {
                piVar17 = piVar15;
              }
              uVar3 = uVar18;
              if (*piVar17 != 0x7261656e) {
                piVar17 = (int *)*piVar15;
                if (bVar1) {
                  piVar17 = piVar15;
                }
                uVar3 = uRam001de768;
                uVar9 = uVar18;
                if (*piVar17 != 0x65736165) {
                  uVar9 = uRam001de798;
                }
              }
            }
          }
          else if (iVar16 == 5) {
            piVar17 = (int *)*piVar15;
            if (bVar1) {
              piVar17 = piVar15;
            }
            if (*piVar17 == 0x6f6c6f63 && (char)piVar17[1] == 'r') {
              auStack_30 = ZEXT816(0);
              auStack_20 = ZEXT816(0);
              auStack_58 = ZEXT816(0);
              auStack_48 = ZEXT816(0);
              uStack_38 = 0;
              auStack_60[0] = 0;
              uStack_68 = 0;
              uStack_70 = 0;
              uStack_78 = 0;
              uStack_80 = 0;
              uStack_88 = 0;
              piStack_90 = (int *)((uint)piStack_90 & 0xffffff00);
              uStack_98 = uStack_98 & 0xffffffffffffff00;
              uStack_a0 = uStack_a0 & 0xffffff00;
              uStack_a8 = 0;
              uStack_b0 = 0;
              unnamed_function_241(auStack_60,piVar15 + 4);
              unnamed_function_2713(*(undefined4 *)(*piVar12 + 0x118),&uStack_b0);
              unnamed_function_13674(&uStack_b0);
              uVar3 = uRam001de768;
              uVar4 = uRam001de770;
              uVar5 = uRam001de778;
              uVar6 = uRam001de780;
              uVar7 = uRam001de788;
              uVar8 = uRam001de790;
              uVar9 = uRam001de798;
            }
            else {
              piVar17 = (int *)*piVar15;
              if (bVar1) {
                piVar17 = piVar15;
              }
              uVar7 = uVar18;
              if (*piVar17 != 0x63616572 || (char)piVar17[1] != 'h') {
                uVar7 = uRam001de788;
              }
            }
          }
          else if (iVar16 == 6) {
            piVar17 = (int *)*piVar15;
            if (bVar1) {
              piVar17 = piVar15;
            }
            uVar5 = uVar18;
            if (*piVar17 != 0x65676465 || (short)piVar17[1] != 0x6e49) {
              uVar5 = uRam001de778;
            }
          }
          else if (iVar16 == 7) {
            piVar17 = (int *)*piVar15;
            if (bVar1) {
              piVar17 = piVar15;
            }
            uVar6 = uVar18;
            if (*piVar17 != 0x65676465 || *(int *)((int)piVar17 + 3) != 0x74754f65) {
              uVar6 = uRam001de780;
            }
          }
          uRam001de798 = uVar9;
          uRam001de790 = uVar8;
          uRam001de788 = uVar7;
          uRam001de780 = uVar6;
          uRam001de778 = uVar5;
          uRam001de770 = uVar4;
          uRam001de768 = uVar3;
          iVar19 = iVar19 + 0x38;
        } while (iVar13 * 0x38 != iVar19);
      }
    }
    uStack_98 = 0;
    uStack_a8 = 0;
    uStack_a7 = 0;
    uStack_a0 = 0;
    piStack_9c = (int *)0x0;
    uStack_b0 = 5;
    piStack_8c = (int *)export::_Znwm(0x18);
    piStack_8c[5] = 0;
    *piStack_8c = 0x174360;
    *(undefined1 (*) [16])(piStack_8c + 1) = ZEXT816(0);
    uStack_b4 = 4;
    uStack_b8 = 0x1381ef;
    uStack_e0 = 2;
    uStack_d0 = 0;
    auStack_c8 = ZEXT816(0);
    piStack_90 = piStack_8c + 3;
    uStack_d8 = uRam001de768;
    uStack_2e8 = uRam001de768;
    uStack_2c8 = 0x4001381ef;
    uStack_2f0 = CONCAT71(uStack_df,2);
    uStack_2e0 = 0;
    uStack_2d8 = 0;
    uStack_2d0 = 0;
    unnamed_function_7016(&uStack_b0,&uStack_2c8,&uStack_2f0);
    uStack_e4 = 3;
    uStack_e8 = 0x1381bf;
    uStack_110 = 2;
    uStack_100 = 0;
    auStack_f8 = ZEXT816(0);
    uStack_310 = 0;
    auStack_308 = ZEXT816(0);
    uStack_108 = uRam001de770;
    uStack_318 = uRam001de770;
    uStack_2f8 = 0x3001381bf;
    uStack_320 = CONCAT71(uStack_10f,2);
    unnamed_function_7016(&uStack_b0,&uStack_2f8,&uStack_320);
    uStack_114 = 6;
    uStack_118 = 0x13aca3;
    uStack_140 = 2;
    uStack_130 = 0;
    auStack_128 = ZEXT816(0);
    uStack_340 = 0;
    auStack_338 = ZEXT816(0);
    uStack_138 = uRam001de778;
    uStack_348 = uRam001de778;
    uStack_328 = 0x60013aca3;
    uStack_350 = CONCAT71(uStack_13f,2);
    unnamed_function_7016(&uStack_b0,&uStack_328,&uStack_350);
    uStack_144 = 7;
    uStack_148 = 0x1309ea;
    uStack_170 = 2;
    uStack_160 = 0;
    auStack_158 = ZEXT816(0);
    uStack_370 = 0;
    auStack_368 = ZEXT816(0);
    uStack_168 = uRam001de780;
    uStack_378 = uRam001de780;
    uStack_358 = 0x7001309ea;
    uStack_380 = CONCAT71(uStack_16f,2);
    unnamed_function_7016(&uStack_b0,&uStack_358,&uStack_380);
    uStack_174 = 5;
    uStack_178 = 0x13da6e;
    uStack_1a0 = 2;
    uStack_190 = 0;
    auStack_188 = ZEXT816(0);
    uStack_3a0 = 0;
    auStack_398 = ZEXT816(0);
    uStack_198 = uRam001de788;
    uStack_3a8 = uRam001de788;
    uStack_388 = 0x50013da6e;
    uStack_3b0 = CONCAT71(uStack_19f,2);
    unnamed_function_7016(&uStack_b0,&uStack_388,&uStack_3b0);
    uStack_1a4 = 2;
    uStack_1a8 = 0x12e190;
    uStack_1d0 = 2;
    uStack_1c0 = 0;
    auStack_1b8 = ZEXT816(0);
    uStack_3d0 = 0;
    auStack_3c8 = ZEXT816(0);
    uStack_1c8 = uRam001de790;
    uStack_3d8 = uRam001de790;
    uStack_3b8 = 0x20012e190;
    uStack_3e0 = CONCAT71(uStack_1cf,2);
    unnamed_function_7016(&uStack_b0,&uStack_3b8,&uStack_3e0);
    uStack_1d4 = 4;
    uStack_1d8 = 0x142614;
    uStack_200 = 2;
    uStack_1f0 = 0;
    auStack_1e8 = ZEXT816(0);
    uStack_400 = 0;
    auStack_3f8 = ZEXT816(0);
    uStack_1f8 = uRam001de798;
    uStack_408 = uRam001de798;
    uStack_3e8 = 0x400142614;
    uStack_410 = CONCAT71(uStack_1ff,2);
    unnamed_function_7016(&uStack_b0,&uStack_3e8,&uStack_410);
    *(undefined8 *)(param1[1] + 8) = 0;
    *(undefined1 (*) [16])(*param1 + 8) = ZEXT816(0);
    (*param1)[0] = 5;
    puVar11 = (undefined4 *)export::_Znwm(0x18);
    puVar11[5] = 0;
    *puVar11 = 0x174360;
    *(undefined1 (*) [16])(puVar11 + 1) = ZEXT816(0);
    *(undefined4 **)(param1[2] + 4) = puVar11;
    *(undefined4 **)param1[2] = puVar11 + 3;
    uStack_230 = 2;
    uStack_204 = 4;
    uStack_208 = 0x13a52a;
    uStack_220 = 0;
    auStack_218 = ZEXT816(0);
    uStack_438 = *(undefined8 *)(piVar12 + 6);
    uStack_430 = 0;
    auStack_428 = ZEXT816(0);
    uStack_440 = CONCAT71(uStack_22f,2);
    uStack_418 = 0x40013a52a;
    uStack_228 = uStack_438;
    unnamed_function_7016(param1,&uStack_418,&uStack_440);
    uStack_234 = 4;
    uStack_238 = 0x141b55;
    uStack_470 = CONCAT71(uStack_af,uStack_b0);
    auVar2[8] = uStack_a8;
    auVar2._0_8_ = uStack_470;
    auVar2._9_7_ = uStack_a7;
    uStack_258 = auVar2._8_8_;
    uStack_250 = uStack_a0;
    piStack_24c = piStack_9c;
    if (piStack_9c != (int *)0x0) {
      piStack_9c[1] = piStack_9c[1] + 1;
    }
    uStack_248 = (undefined4)uStack_98;
    iStack_244 = (int)uStack_98._4_4_;
    if (uStack_98._4_4_ != (int *)0x0) {
      *(int *)((int)uStack_98._4_4_ + 4) = *(int *)((int)uStack_98._4_4_ + 4) + 1;
    }
    piStack_240 = piStack_90;
    piStack_23c = piStack_8c;
    if (piStack_8c != (int *)0x0) {
      piStack_8c[1] = piStack_8c[1] + 1;
    }
    uStack_448 = 0x400141b55;
    auStack_468._8_4_ = uStack_a0;
    auStack_468._0_8_ = uStack_258;
    auStack_468._12_4_ = piStack_9c;
    auStack_458._8_4_ = piStack_90;
    auStack_458._0_8_ = uStack_98;
    auStack_458._12_4_ = piStack_8c;
    uStack_260 = uStack_470;
    unnamed_function_7016(param1,&uStack_448,&uStack_470);
    auStack_278 = ZEXT816(0);
    uStack_290 = 2;
    uStack_264 = 5;
    uStack_268 = 0x13bfeb;
    uStack_280 = 0;
    uStack_498 = *(undefined8 *)(piVar12 + 2);
    uStack_480 = 0;
    uStack_490 = 0;
    uStack_488 = 0;
    uStack_4a0 = CONCAT71(uStack_28f,2);
    uStack_478 = 0x50013bfeb;
    uStack_288 = uStack_498;
    unnamed_function_7016(param1,&uStack_478,&uStack_4a0);
    auStack_2a8 = ZEXT816(0);
    uStack_2c0 = 2;
    uStack_294 = 5;
    uStack_298 = 0x138286;
    uStack_2b0 = 0;
    uStack_4c8 = *(undefined8 *)(piVar12 + 4);
    uStack_4b0 = 0;
    uStack_4c0 = 0;
    uStack_4b8 = 0;
    uStack_4d0 = CONCAT71(uStack_2bf,2);
    uStack_4a8 = 0x500138286;
    uStack_2b8 = uStack_4c8;
    unnamed_function_7016(param1,&uStack_4a8,&uStack_4d0);
    piVar12 = piStack_8c;
    if ((piStack_8c != (int *)0x0) &&
       (iVar19 = piStack_8c[1], piStack_8c[1] = iVar19 + -1, iVar19 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_8c + 8) * 4))(piStack_8c);
      iVar19 = piVar12[2];
      if ((iVar19 == 0) || (piVar12[2] = iVar19 + -1, iVar19 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
      }
    }
    piVar12 = uStack_98._4_4_;
    if ((uStack_98._4_4_ != (int *)0x0) &&
       (iVar19 = uStack_98._4_4_[1], uStack_98._4_4_[1] = iVar19 + -1, iVar19 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_98._4_4_ + 8) * 4))(uStack_98._4_4_);
      iVar19 = piVar12[2];
      if ((iVar19 == 0) || (piVar12[2] = iVar19 + -1, iVar19 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
      }
    }
    piVar12 = piStack_9c;
    if ((piStack_9c != (int *)0x0) &&
       (iVar19 = piStack_9c[1], piStack_9c[1] = iVar19 + -1, iVar19 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_9c + 8) * 4))(piStack_9c);
      iVar19 = piVar12[2];
      if ((iVar19 == 0) || (piVar12[2] = iVar19 + -1, iVar19 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
      }
    }
  }
  return;
}



/* F13014_world_animTest   WASM index 13014  Address 0x80f2d0ad */

void unnamed_function_13014(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  byte bVar1;
  bool bVar2;
  undefined1 auVar3 [16];
  undefined7 uVar4;
  undefined1 auVar5 [12];
  undefined1 auVar6 [12];
  undefined1 auVar7 [4];
  undefined8 uVar8;
  ulonglong uVar9;
  char cVar10;
  undefined1 *puVar11;
  undefined1 uVar12;
  char *pcVar13;
  undefined8 *puVar14;
  int *piVar15;
  undefined8 *puVar16;
  undefined1 *puVar17;
  byte *pbVar18;
  undefined4 *puVar19;
  undefined4 *puVar20;
  int *piVar21;
  int iVar22;
  int *piVar23;
  byte *pbVar24;
  uint uVar25;
  int *piVar26;
  int *piVar27;
  int iVar28;
  undefined1 auVar29 [16];
  undefined2 uVar30;
  int iVar31;
  longlong *plVar32;
  ulonglong *puVar33;
  undefined1 (*pauVar34) [16];
  byte *pbVar35;
  undefined1 *puVar36;
  undefined1 *puVar37;
  undefined1 *puVar38;
  ulonglong *puVar39;
  int iVar40;
  int iVar41;
  undefined4 uVar42;
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  int iVar47;
  int iVar48;
  uint uVar49;
  uint uVar50;
  uint uVar51;
  undefined1 auVar52 [16];
  undefined8 uStack_200;
  undefined4 uStack_1f8;
  int *piStack_1f4;
  undefined8 uStack_1f0;
  int iStack_1e8;
  undefined1 uStack_1e4;
  undefined1 auStack_1e0 [4];
  undefined1 auStack_1dc [4];
  undefined8 uStack_1d8;
  undefined2 uStack_1d0;
  undefined1 uStack_1ce;
  undefined1 uStack_1c5;
  longlong *plStack_1c4;
  undefined8 uStack_1c0;
  int *piStack_1b8;
  int *piStack_1b4;
  undefined8 uStack_1b0;
  int iStack_1a8;
  undefined1 uStack_1a4;
  undefined1 auStack_1a0 [12];
  int *piStack_194;
  int *piStack_188;
  int iStack_184;
  undefined8 uStack_180;
  undefined8 uStack_178;
  int iStack_170;
  undefined4 uStack_16c;
  undefined8 uStack_168;
  undefined4 uStack_160;
  undefined8 uStack_15c;
  int iStack_154;
  undefined2 uStack_150;
  undefined1 uStack_14e;
  undefined4 uStack_14d;
  char cStack_149;
  undefined1 uStack_148;
  undefined2 uStack_147;
  char cStack_145;
  undefined4 uStack_144;
  byte *pbStack_140;
  uint uStack_13c;
  undefined4 uStack_138;
  int iStack_134;
  ulonglong *puStack_130;
  int *piStack_12c;
  int *piStack_128;
  ulonglong *puStack_124;
  undefined1 auStack_120 [8];
  undefined8 uStack_118;
  undefined1 auStack_108 [16];
  undefined8 uStack_f8;
  undefined1 auStack_f0 [16];
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  double dStack_d0;
  undefined8 uStack_c8;
  undefined1 auStack_c0 [16];
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  int iStack_88;
  undefined1 uStack_80;
  undefined7 uStack_7f;
  uint uStack_78;
  undefined4 uStack_74;
  undefined4 *puStack_70;
  undefined4 *puStack_6c;
  undefined1 auStack_68 [16];
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined1 auStack_38 [16];
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  iVar28 = iRam001f541c;
  if ((iRam001f541c == 0) || (*(int *)(iRam001f541c + 0x22c) == 0)) {
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
    return;
  }
  uStack_14 = 2;
  uStack_18 = 0x138a35;
  uStack_98 = 0x200138a35;
  pcVar13 = (char *)unnamed_function_7014(param3,&uStack_98);
  uStack_48._0_4_ = (byte *)(uint)(uint3)uStack_48;
  uStack_50 = uStack_50 & 0xffffffffffffff00;
  puVar16 = *(undefined8 **)(pcVar13 + 0x10);
  if (*pcVar13 != '\x03') {
    puVar16 = &uStack_50;
  }
  if (*(char *)((int)puVar16 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_10,*(undefined4 *)puVar16,*(undefined4 *)((int)puVar16 + 4));
  }
  else {
    uStack_8 = *(int *)(puVar16 + 1);
    uStack_10 = *puVar16;
  }
  iVar31 = (int)uStack_8._3_1_;
  iVar22 = uStack_10._4_4_;
  if (-1 < iVar31) {
    iVar22 = iVar31;
  }
  if (iVar22 != 4) goto code_r0x80f2f31d;
  piVar21 = (int *)uStack_10;
  if (-1 < iVar31) {
    piVar21 = (int *)&uStack_10;
  }
  if (*piVar21 == 0x79616c70) {
    uStack_1c = 4;
    uStack_20 = 0x1439bf;
    piVar21 = *(int **)(iVar28 + 0x22c);
    uStack_a8 = 0x4001439bf;
    pcVar13 = (char *)unnamed_function_7014(param3,&uStack_a8);
    uStack_78 = uStack_78 & 0xffffff;
    uStack_80 = 0;
    puVar33 = *(ulonglong **)(pcVar13 + 0x10);
    if (*pcVar13 != '\x03') {
      puVar33 = (ulonglong *)&uStack_80;
    }
    if (*(char *)((int)puVar33 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_50,(int)*puVar33,*(undefined4 *)((int)puVar33 + 4));
    }
    else {
      uStack_48 = (double)CONCAT44(uStack_48._4_4_,(int)puVar33[1]);
      uStack_50 = *puVar33;
    }
    uVar12 = 1;
    iVar22 = *(int *)(*piVar21 + 0x140);
    uStack_118._0_4_ = iVar22;
    piVar26 = *(int **)(*piVar21 + 0x144);
    uStack_118._4_4_ = piVar26;
    if (piVar26 != (int *)0x0) {
      piVar26[1] = piVar26[1] + 1;
    }
    if (iVar22 == 0) {
      puVar16 = (undefined8 *)export::_Znwm(0x20);
      *(undefined1 *)((int)puVar16 + 0x1c) = 0;
      *puVar16 = uRam00167d04;
      *(undefined1 (*) [16])(puVar16 + 1) = auRam00167d0c;
      *(undefined4 *)(puVar16 + 3) = uRam00167d1c;
      iStack_154 = 0x1c;
      uStack_150 = 0x20;
      uStack_14e = 0;
      uStack_14d = CONCAT31(uStack_14d._1_3_,0x80);
      uStack_15c = CONCAT44(puVar16,(int)uStack_15c);
      unnamed_function_12985((int)&uStack_15c + 4);
      unnamed_function_14769(puVar16);
    }
    else {
      uVar25 = uStack_50._4_4_;
      if (-1 < uStack_48._3_1_) {
        uVar25 = (int)uStack_48._3_1_;
      }
      if (uVar25 < 2) {
        puVar16 = (undefined8 *)export::_Znwm(0x20);
        *(undefined1 *)(puVar16 + 3) = 0;
        *puVar16 = uRam00155936;
        *(undefined1 (*) [16])(puVar16 + 1) = auRam0015593e;
        iStack_154 = 0x18;
        uStack_150 = 0x20;
        uStack_14e = 0;
        uStack_14d = CONCAT31(uStack_14d._1_3_,0x80);
        uStack_15c = CONCAT44(puVar16,(int)uStack_15c);
        unnamed_function_12985((int)&uStack_15c + 4);
        unnamed_function_14769(puVar16);
      }
      else {
        iVar31 = unnamed_function_739(iVar22,&uStack_50);
        if (iVar31 == 0) {
          unnamed_function_734(&puStack_124,iVar22);
          puVar33 = puStack_124;
          iVar31 = auStack_120._0_4_ * 0xc;
          if (auStack_120._0_4_ == 0) {
            iVar40 = 0;
code_r0x80f2d42f:
            if (iVar40 == iVar31) goto code_r0x80f2d45e;
            iVar31 = *piVar21;
            if (uStack_48._3_1_ < '\0') {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                        (&uStack_148,(undefined8 *)uStack_50,uStack_50._4_4_);
            }
            else {
              pbStack_140 = (byte *)uStack_48;
              uStack_148 = (undefined1)uStack_50;
              uStack_147 = (undefined2)(uStack_50 >> 8);
              cStack_145 = (char)(uStack_50 >> 0x18);
              uStack_144 = uStack_50._4_4_;
            }
            pbVar18 = (byte *)export::_Znwm(0xc);
            iStack_134 = 0;
            puStack_130 = (ulonglong *)0x1;
            uStack_138 = pbVar18;
            if ((int)pbStack_140 < 0) {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                        (pbVar18,CONCAT13(cStack_145,CONCAT21(uStack_147,uStack_148)),uStack_144);
            }
            else {
              *(byte **)(pbVar18 + 8) = pbStack_140;
              *(ulonglong *)pbVar18 =
                   CONCAT44(uStack_144,CONCAT13(cStack_145,CONCAT21(uStack_147,uStack_148)));
            }
            iStack_134 = (int)(pbVar18 + (0xc - (int)uStack_138)) / 0xc;
            cStack_149 = '\0';
            uStack_150 = 0x12a;
            uStack_14e = 0;
            uStack_14d = 0x1743cc00;
            unnamed_function_723(&piStack_12c,iVar22,&uStack_138,(int)&uStack_15c + 4);
            if (piVar26 != (int *)0x0) {
              piVar26[1] = piVar26[1] + 1;
            }
            piStack_188 = piVar21;
            iStack_184 = iVar31;
            uStack_180._0_4_ = iVar22;
            uStack_180._4_4_ = piVar26;
            if (uStack_48._3_1_ < '\0') {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                        (&uStack_178,(undefined8 *)uStack_50,uStack_50._4_4_);
            }
            else {
              iStack_170 = (int)(byte *)uStack_48;
              uStack_178 = uStack_50;
            }
            piVar21 = uStack_180._4_4_;
            iVar22 = (int)uStack_180;
            uStack_15c = CONCAT44(uStack_15c._4_4_,0x1d3ff8);
            uStack_160 = 0x348e;
            uStack_16c = CONCAT31(uStack_16c._1_3_,1);
            puVar16 = (undefined8 *)export::_Znwm(0x20);
            *(int **)((int)puVar16 + 0xc) = piVar21;
            *(int *)(puVar16 + 1) = iVar22;
            *puVar16 = CONCAT44(iStack_184,piStack_188);
            uStack_180 = 0;
            if (iStack_170 < 0) {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                        (puVar16 + 2,(undefined4)uStack_178,uStack_178._4_4_);
              uVar12 = (undefined1)uStack_16c;
            }
            else {
              *(int *)(puVar16 + 3) = iStack_170;
              puVar16[2] = uStack_178;
            }
            piVar21 = piStack_12c;
            *(undefined1 *)((int)puVar16 + 0x1c) = uVar12;
            uStack_168 = CONCAT44(uStack_168._4_4_,puVar16);
            if ((char)*piStack_12c == '\x01') {
              if (*(char *)((int)piStack_12c + 1) == '\0') {
                (**(code **)((ulonglong)uStack_160 * 4))(&uStack_168,(char *)((int)piStack_12c + 2))
                ;
              }
            }
            else {
              if (piStack_12c[5] == piStack_12c[6]) {
                puVar33 = (ulonglong *)unnamed_function_180(piStack_12c + 4,&uStack_168);
              }
              else {
                puVar33 = (ulonglong *)(piStack_12c[4] + piStack_12c[5] * 0x10);
                *puVar33 = uStack_168;
                *(uint *)(puVar33 + 1) = uStack_160;
                *(int *)((int)puVar33 + 0xc) = (int)uStack_15c;
                if (*(int *)((int)uStack_15c + 4) != 0) {
                  uStack_160 = 0;
                  uStack_15c = CONCAT44(uStack_15c._4_4_,0x1743cc);
                }
                puVar33 = puVar33 + 2;
              }
              piVar21[5] = (int)puVar33 - piVar21[4] >> 4;
            }
            if (*(uint *)((int)uStack_15c + 4) != 0) {
              (**(code **)((ulonglong)*(uint *)((int)uStack_15c + 4) * 4))((byte *)uStack_168);
            }
            if (iStack_170 < 0) {
              unnamed_function_14769((undefined4)uStack_178);
            }
            piVar21 = uStack_180._4_4_;
            if ((uStack_180._4_4_ != (int *)0x0) &&
               (iVar22 = uStack_180._4_4_[1], uStack_180._4_4_[1] = iVar22 + -1, iVar22 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*uStack_180._4_4_ + 8) * 4))(uStack_180._4_4_);
              iVar22 = piVar21[2];
              if ((iVar22 == 0) || (piVar21[2] = iVar22 + -1, iVar22 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar21 + 0x10) * 4))(piVar21);
              }
            }
            piVar21 = piStack_128;
            if ((piStack_128 != (int *)0x0) &&
               (iVar22 = piStack_128[1], piStack_128[1] = iVar22 + -1, iVar22 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_128 + 8) * 4))(piStack_128);
              iVar22 = piVar21[2];
              if ((iVar22 == 0) || (piVar21[2] = iVar22 + -1, iVar22 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar21 + 0x10) * 4))(piVar21);
              }
            }
            uVar25 = *(uint *)(CONCAT13(cStack_149,uStack_14d._1_3_) + 4);
            if (uVar25 != 0) {
              (**(code **)((ulonglong)uVar25 * 4))(uStack_15c._4_4_);
            }
            pbVar18 = uStack_138;
            if (uStack_138 != (byte *)0x0) {
              if (iStack_134 != 0) {
                iVar22 = iStack_134 * 0xc;
                do {
                  if ((char)pbVar18[iVar22 + -1] < '\0') {
                    unnamed_function_14769(*(undefined4 *)(pbVar18 + iVar22 + -0xc));
                  }
                  iVar22 = iVar22 + -0xc;
                } while (iVar22 != 0);
              }
              iStack_134 = ((int)pbVar18 - (int)uStack_138) / 0xc;
              unnamed_function_14769(uStack_138);
            }
            if ((int)pbStack_140 < 0) {
              unnamed_function_14769(CONCAT13(cStack_145,CONCAT21(uStack_147,uStack_148)));
            }
          }
          else {
            iVar40 = (int)uStack_48._3_1_;
            puVar16 = (undefined8 *)uStack_50;
            if (-1 < iVar40) {
              puVar16 = &uStack_50;
            }
            iVar41 = uStack_50._4_4_;
            if (-1 < iVar40) {
              iVar41 = iVar40;
            }
            iVar40 = 0;
            do {
              puVar19 = (undefined4 *)(iVar40 + (int)puVar33);
              iVar47 = (int)*(char *)((int)puVar19 + 0xb);
              iVar48 = puVar19[1];
              if (-1 < iVar47) {
                iVar48 = iVar47;
              }
              if (iVar41 == iVar48) {
                puVar20 = (undefined4 *)*puVar19;
                if (-1 < iVar47) {
                  puVar20 = puVar19;
                }
                iVar48 = unnamed_function_14743(puVar20,puVar16,iVar41);
                if (iVar48 == 0) goto code_r0x80f2d42f;
              }
              iVar40 = iVar40 + 0xc;
            } while (iVar31 != iVar40);
code_r0x80f2d45e:
            piVar27 = (int *)export::_Znwm(0x18);
            piVar27[5] = 0;
            *piVar27 = 0x18bb7c;
            *(undefined1 (*) [16])(piVar27 + 1) = ZEXT816(0);
            uStack_200 = (ulonglong)uStack_200._4_4_ << 0x20;
            piVar23 = piVar27 + 3;
            uStack_1c0 = CONCAT44(&uStack_50,&uStack_200);
            piStack_1b8 = piVar23;
            unnamed_function_174(&uStack_1c0);
            piVar27[4] = ((int)uStack_200 - piVar27[3]) / 0xc;
            iVar22 = 2;
            if (*(int *)((uint)uStack_118 + 0x2a4) != 2) {
              iVar22 = 1;
            }
            uStack_1ce = 0;
            uStack_1c5 = 2;
            uVar30 = 0x5f66;
            if (iVar22 != 2) {
              uVar30 = 0x5f6d;
            }
            uVar25 = (uint)uStack_48._3_1_;
            puVar16 = (undefined8 *)uStack_50;
            if (-1 < (int)uVar25) {
              puVar16 = &uStack_50;
            }
            uVar51 = uStack_50._4_4_;
            if (-1 < (int)uVar25) {
              uVar51 = uVar25;
            }
            uVar25 = 2;
            if (uVar51 < 2) {
              uVar25 = uVar51;
            }
            uStack_1d0 = uVar30;
            iVar22 = unnamed_function_14743(puVar16,&uStack_1d0,uVar25);
            if (iVar22 != 0 || uVar51 < 2) {
              uVar25 = uVar51 + 2;
              if (0x7fffffee < uVar25) {
                unnamed_function_209();
                do {
                  halt_trap();
                } while( true );
              }
              if (uVar25 < 0xb) {
                uStack_1f8 = CONCAT13((char)uVar25,(undefined3)uStack_1f8);
                puVar14 = &uStack_200;
              }
              else {
                puVar14 = (undefined8 *)export::_Znwm((uVar25 & 0x7ffffff0) + 0x10);
                uStack_1f8 = (uVar25 & 0x7ffffff0) + 0x80000010;
                uStack_200 = CONCAT44(uVar25,puVar14);
              }
              *(undefined2 *)puVar14 = uVar30;
              if (uVar51 != 0) {
                memory_copy(0,0,uVar51,puVar16,(int)puVar14 + 2);
              }
              *(undefined1 *)((int)puVar14 + 2 + uVar51) = 0;
              plStack_1c4 = (longlong *)(piVar27[3] + piVar27[4] * 0xc);
              uStack_1c0 = CONCAT44(&uStack_200,&plStack_1c4);
              if (piVar27[4] == piVar27[5]) {
                piStack_1b8 = piVar23;
                unnamed_function_378(&uStack_1c0);
                plVar32 = plStack_1c4;
              }
              else {
                *(int *)(plStack_1c4 + 1) = uStack_1f8;
                *plStack_1c4 = uStack_200;
                uStack_200 = 0;
                uStack_1f8 = 0;
                plVar32 = (longlong *)((int)plStack_1c4 + 0xc);
                piStack_1b8 = piVar23;
              }
              piVar27[4] = ((int)plVar32 - piVar27[3]) / 0xc;
              if (uStack_1f8 < 0) {
                unnamed_function_14769((int)uStack_200);
              }
            }
            iVar22 = *piVar21;
            piVar15 = (int *)export::_Znwm(0x1c);
            piVar15[6] = 0x1743cc;
            piVar15[5] = 0x348f;
            *piVar15 = 0x1d4010;
            piVar15[1] = 0;
            piVar15[2] = 1;
            uStack_200 = CONCAT44(iVar22,piVar21);
            uStack_1f8 = (uint)uStack_118;
            piStack_1f4 = uStack_118._4_4_;
            if (uStack_118._4_4_ != (int *)0x0) {
              uStack_118._4_4_[1] = uStack_118._4_4_[1] + 1;
            }
            if (uStack_48._3_1_ < '\0') {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                        (&uStack_1f0,(undefined8 *)uStack_50,uStack_50._4_4_);
            }
            else {
              iStack_1e8 = (int)(byte *)uStack_48;
              uStack_1f0 = uStack_50;
            }
            piVar27[1] = piVar27[1] + 1;
            piVar15[2] = piVar15[2] + 1;
            auStack_1dc = (undefined1  [4])piVar27;
            auStack_1e0 = (undefined1  [4])piVar23;
            uStack_1e4 = 1;
            uStack_1d8._0_4_ = piVar15 + 3;
            uStack_1d8._4_4_ = piVar15;
            uStack_1c0 = uStack_200;
            piStack_1b8 = (int *)uStack_1f8;
            piStack_1b4 = piStack_1f4;
            if (piStack_1f4 != (int *)0x0) {
              piStack_1f4[1] = piStack_1f4[1] + 1;
            }
            if (iStack_1e8 < 0) {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                        (&uStack_1b0,(undefined4)uStack_1f0,uStack_1f0._4_4_);
            }
            else {
              iStack_1a8 = iStack_1e8;
              uStack_1b0 = uStack_1f0;
            }
            piVar23 = piStack_1b4;
            piVar21 = piStack_1b8;
            uVar8 = uStack_1c0;
            uStack_1a4 = uStack_1e4;
            _auStack_1a0 = _auStack_1e0;
            _auStack_1e0 = ZEXT816(0);
            puVar16 = (undefined8 *)export::_Znwm(0x30);
            *(int **)((int)puVar16 + 0xc) = piVar23;
            *(int **)(puVar16 + 1) = piVar21;
            *puVar16 = uVar8;
            if (piVar23 != (int *)0x0) {
              piVar23[1] = piVar23[1] + 1;
            }
            if (iStack_1a8 < 0) {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                        (puVar16 + 2,(undefined4)uStack_1b0,uStack_1b0._4_4_);
            }
            else {
              *(int *)(puVar16 + 3) = iStack_1a8;
              puVar16[2] = uStack_1b0;
            }
            *(undefined1 (*) [16])(puVar16 + 4) = _auStack_1a0;
            piVar15[5] = 0x3490;
            iVar22 = piVar15[3];
            piVar15[3] = (int)puVar16;
            *(undefined1 *)((int)puVar16 + 0x1c) = uStack_1a4;
            iVar31 = piVar15[6];
            piVar15[6] = 0x1d4044;
            _auStack_1a0 = ZEXT816(0);
            if (*(uint *)(iVar31 + 4) != 0) {
              (**(code **)((ulonglong)*(uint *)(iVar31 + 4) * 4))(iVar22);
              if ((piStack_194 != (int *)0x0) &&
                 ((iVar22 = piStack_194[2], iVar22 == 0 ||
                  (piStack_194[2] = iVar22 + -1, iVar22 == 0)))) {
                (**(code **)((ulonglong)*(uint *)(*piStack_194 + 0x10) * 4))(piStack_194);
              }
            }
            uVar42 = auStack_1a0._4_4_;
            if (((int *)auStack_1a0._4_4_ != (int *)0x0) &&
               (iVar22 = *(int *)(auStack_1a0._4_4_ + 4),
               *(int *)(auStack_1a0._4_4_ + 4) = iVar22 + -1, iVar22 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1a0._4_4_ + 8) * 4))
                        (auStack_1a0._4_4_);
              iVar22 = *(int *)(uVar42 + 8);
              if ((iVar22 == 0) || (*(int *)(uVar42 + 8) = iVar22 + -1, iVar22 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*(int *)uVar42 + 0x10) * 4))(uVar42);
              }
            }
            if (iStack_1a8 < 0) {
              unnamed_function_14769((undefined4)uStack_1b0);
            }
            piVar21 = piStack_1b4;
            if ((piStack_1b4 != (int *)0x0) &&
               (iVar22 = piStack_1b4[1], piStack_1b4[1] = iVar22 + -1, iVar22 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_1b4 + 8) * 4))(piStack_1b4);
              iVar22 = piVar21[2];
              if ((iVar22 == 0) || (piVar21[2] = iVar22 + -1, iVar22 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar21 + 0x10) * 4))(piVar21);
              }
            }
            if ((uStack_1d8._4_4_ != (int *)0x0) &&
               ((iVar22 = uStack_1d8._4_4_[2], iVar22 == 0 ||
                (uStack_1d8._4_4_[2] = iVar22 + -1, iVar22 == 0)))) {
              (**(code **)((ulonglong)*(uint *)(*uStack_1d8._4_4_ + 0x10) * 4))(uStack_1d8._4_4_);
            }
            auVar7 = auStack_1dc;
            if ((auStack_1dc != (undefined1  [4])0x0) &&
               (iVar22 = *(int *)((int)auStack_1dc + 4),
               *(int *)((int)auStack_1dc + 4) = iVar22 + -1, iVar22 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1dc + 8) * 4))(auStack_1dc);
              iVar22 = *(int *)((int)auVar7 + 8);
              if ((iVar22 == 0) || (*(int *)((int)auVar7 + 8) = iVar22 + -1, iVar22 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*(int *)auVar7 + 0x10) * 4))(auVar7);
              }
            }
            if (iStack_1e8 < 0) {
              unnamed_function_14769((undefined4)uStack_1f0);
            }
            piVar21 = piStack_1f4;
            if ((piStack_1f4 != (int *)0x0) &&
               (iVar22 = piStack_1f4[1], piStack_1f4[1] = iVar22 + -1, iVar22 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_1f4 + 8) * 4))(piStack_1f4);
              iVar22 = piVar21[2];
              if ((iVar22 == 0) || (piVar21[2] = iVar22 + -1, iVar22 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar21 + 0x10) * 4))(piVar21);
              }
            }
            piVar15[1] = piVar15[1] + 1;
            (**(code **)((ulonglong)(uint)piVar15[5] * 4))(piVar15 + 3,0);
            iVar22 = piVar15[1];
            piVar15[1] = iVar22 + -1;
            if (iVar22 == 0) {
              (**(code **)((ulonglong)*(uint *)(*piVar15 + 8) * 4))(piVar15);
              iVar22 = piVar15[2];
              if ((iVar22 == 0) || (piVar15[2] = iVar22 + -1, iVar22 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
              }
            }
            iVar22 = piVar15[2];
            if ((iVar22 == 0) || (piVar15[2] = iVar22 + -1, iVar22 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
            }
            iVar22 = piVar15[1];
            piVar15[1] = iVar22 + -1;
            if (iVar22 == 0) {
              (**(code **)((ulonglong)*(uint *)(*piVar15 + 8) * 4))(piVar15);
              iVar22 = piVar15[2];
              if ((iVar22 == 0) || (piVar15[2] = iVar22 + -1, iVar22 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
              }
            }
            iVar22 = piVar27[1];
            piVar27[1] = iVar22 + -1;
            if (iVar22 == 0) {
              (**(code **)((ulonglong)*(uint *)(*piVar27 + 8) * 4))(piVar27);
              iVar22 = piVar27[2];
              if ((iVar22 == 0) || (piVar27[2] = iVar22 + -1, iVar22 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar27 + 0x10) * 4))(piVar27);
              }
            }
          }
          puVar33 = puStack_124;
          if (puStack_124 != (ulonglong *)0x0) {
            if (auStack_120._0_4_ != 0) {
              iVar22 = auStack_120._0_4_ * 0xc;
              do {
                if (*(char *)((int)puVar33 + iVar22 + -1) < '\0') {
                  unnamed_function_14769(*(undefined4 *)((int)puVar33 + iVar22 + -0xc));
                }
                iVar22 = iVar22 + -0xc;
              } while (iVar22 != 0);
            }
            auStack_120._0_4_ = ((int)puVar33 - (int)puStack_124) / 0xc;
            unnamed_function_14769(puStack_124);
          }
        }
        else {
          unnamed_function_12986(piVar21,&uStack_50,1);
        }
      }
    }
    if ((piVar26 != (int *)0x0) && (iVar22 = piVar26[1], piVar26[1] = iVar22 + -1, iVar22 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar26 + 8) * 4))(piVar26);
      iVar22 = piVar26[2];
      if ((iVar22 == 0) || (piVar26[2] = iVar22 + -1, iVar22 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar26 + 0x10) * 4))(piVar26);
      }
    }
    if (uStack_48._3_1_ < '\0') {
      unnamed_function_14769((undefined8 *)uStack_50);
    }
    goto code_r0x80f2f31d;
  }
  if (*piVar21 == 0x706f7473) {
    piVar21 = *(int **)(iVar28 + 0x22c);
    if ((char)piVar21[1] == '\0') {
      pauVar34 = (undefined1 (*) [16])export::_Znwm(0x20);
      pauVar34[1][0xd] = 0;
      *(undefined8 *)*pauVar34 = uRam0016914c;
      auVar44._13_3_ = uRam00169161;
      auVar44._0_13_ = auRam00169154;
      *(undefined1 (*) [16])(*pauVar34 + 8) = auVar44;
      *(ulonglong *)(pauVar34[1] + 5) = CONCAT53(uRam00169164,uRam00169161);
      uStack_144 = 0x1d;
    }
    else {
      *(undefined1 *)(piVar21 + 1) = 0;
      if (*(char *)((int)piVar21 + 0x13) < '\0') {
        *(undefined1 *)piVar21[2] = 0;
        piVar21[3] = 0;
      }
      else {
        *(undefined1 *)((int)piVar21 + 0x13) = 0;
        *(undefined1 *)(piVar21 + 2) = 0;
      }
      if ((char)piVar21[5] == '\x01') {
        *(undefined1 *)(piVar21 + 5) = 0;
        iVar31 = *piVar21;
        iVar22 = *(int *)(iVar31 + 0x140);
        if ((iVar22 != 0) &&
           ((*(int *)(iVar31 + 0x214) == 0 || (*(char *)(*(int *)(iVar31 + 0x214) + 0xb4) == '\0')))
           ) {
          iVar40 = *(int *)(iVar31 + 0x26c);
          if ((iVar40 != 0) && (*(char *)(iVar40 + 0x9b0) == '\x01')) {
            iVar22 = unnamed_function_5754(iVar40 + 0x9b8);
            if (iVar22 != 0) goto code_r0x80f2e205;
            iVar22 = *(int *)(iVar31 + 0x140);
          }
          uStack_168 = CONCAT17(6,(undefined7)uStack_168);
          uStack_16c = uRam001399d6;
          uStack_168 = CONCAT62((int6)(uStack_168 >> 0x10),uRam001399da) & 0xffffffffff00ffff;
          unnamed_function_573(iVar22,&uStack_16c,1);
          if ((longlong)uStack_168 < 0) {
            unnamed_function_14769(uStack_16c);
          }
        }
      }
code_r0x80f2e205:
      if (*(int *)(*piVar21 + 0x140) != 0) {
        piStack_128 = (int *)((uint)piStack_128 & 0xffffff00);
        puStack_130 = (ulonglong *)0x0;
        piStack_12c = (int *)0x0;
        uStack_138 = (byte *)((uint)uStack_138 & 0xffff0000);
        _auStack_120 = ZEXT816(0);
        pbStack_140 = (byte *)0x9999999a;
        uStack_13c = 0x3fb99999;
        uStack_148 = 1;
        cStack_149 = '\x06';
        iStack_154 = iRam00166bd4;
        uStack_150 = uRam00166bd8;
        uStack_14e = 0;
        unnamed_function_732(*(int *)(*piVar21 + 0x140),&iStack_154,&uStack_148);
        if (cStack_149 < '\0') {
          unnamed_function_14769(iStack_154);
        }
      }
      pauVar34 = (undefined1 (*) [16])export::_Znwm(0x20);
      pauVar34[1][7] = 0;
      auVar46[0xf] = uRam0016a1cc;
      auVar46._0_15_ = auRam0016a1bd;
      *pauVar34 = auVar46;
      *(ulonglong *)(*pauVar34 + 0xf) = CONCAT71(uRam0016a1cd,uRam0016a1cc);
      uStack_144 = 0x17;
    }
    pbStack_140 = _type_ram_80000008.type_3.return_types;
    uStack_148 = SUB41(pauVar34,0);
    uStack_147 = (undefined2)((uint)pauVar34 >> 8);
    cStack_145 = (char)((uint)pauVar34 >> 0x18);
    unnamed_function_12985(&uStack_148);
    unnamed_function_14769(pauVar34);
    goto code_r0x80f2f31d;
  }
  if (*piVar21 != 0x7473696c) goto code_r0x80f2f31d;
  uStack_1c = 6;
  uStack_20 = 0x137c23;
  piVar21 = *(int **)(iVar28 + 0x22c);
  uStack_a0 = 0x600137c23;
  pcVar13 = (char *)unnamed_function_7014(param3,&uStack_a0);
  uStack_78 = uStack_78 & 0xffffff;
  uStack_80 = 0;
  puVar33 = *(ulonglong **)(pcVar13 + 0x10);
  if (*pcVar13 != '\x03') {
    puVar33 = (ulonglong *)&uStack_80;
  }
  if (*(char *)((int)puVar33 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_50,(int)*puVar33,*(undefined4 *)((int)puVar33 + 4));
  }
  else {
    uStack_48 = (double)CONCAT44(uStack_48._4_4_,(int)puVar33[1]);
    uStack_50 = *puVar33;
  }
  iVar22 = *(int *)(*piVar21 + 0x140);
  if (iVar22 == 0) {
    pauVar34 = (undefined1 (*) [16])export::_Znwm(0x30);
    pauVar34[2][4] = 0;
    *pauVar34 = auRam00167ca4;
    pauVar34[1] = auRam00167cb4;
    *(undefined4 *)pauVar34[2] = uRam00167cc4;
    _auStack_120 = ZEXT812(0x8000003000000024) << 0x20;
    auStack_120._0_4_ = pauVar34;
    unnamed_function_12985(auStack_120);
    unnamed_function_14769(pauVar34);
  }
  else {
    unnamed_function_734(&puStack_130,iVar22);
    if (iRam001f47c4 != 0) {
      piVar27 = piRam001f47c0 + iRam001f47c4 * 3;
      piVar21 = piRam001f47c0;
      puVar33 = puStack_130;
      piVar26 = piStack_12c;
      do {
        iVar22 = (int)piVar26 * 0xc;
        if (piVar26 == (int *)0x0) {
          iVar31 = 0;
code_r0x80f2e4e8:
          if (iVar31 == iVar22) goto code_r0x80f2e4f0;
        }
        else {
          iVar31 = 0;
          iVar40 = (int)*(char *)((int)piVar21 + 0xb);
          piVar23 = (int *)*piVar21;
          if (-1 < iVar40) {
            piVar23 = piVar21;
          }
          iVar41 = piVar21[1];
          if (-1 < iVar40) {
            iVar41 = iVar40;
          }
          do {
            puVar19 = (undefined4 *)(iVar31 + (int)puVar33);
            iVar48 = (int)*(char *)((int)puVar19 + 0xb);
            iVar40 = puVar19[1];
            if (-1 < iVar48) {
              iVar40 = iVar48;
            }
            if (iVar41 == iVar40) {
              puVar20 = (undefined4 *)*puVar19;
              if (-1 < iVar48) {
                puVar20 = puVar19;
              }
              iVar40 = unnamed_function_14743(puVar20,piVar23,iVar41);
              if (iVar40 == 0) goto code_r0x80f2e4e8;
            }
            iVar31 = iVar31 + 0xc;
          } while (iVar22 != iVar31);
code_r0x80f2e4f0:
          auVar44 = _auStack_120;
          pbStack_140 = (byte *)((int)puVar33 + iVar22);
          auVar5._4_8_ = uStack_118;
          auVar5._0_4_ = piVar21;
          auStack_120 = (undefined1  [8])(auVar5._0_8_ << 0x20);
          uStack_118._4_4_ = auVar44._12_4_;
          uStack_118._0_4_ = (uint)&puStack_130;
          auStack_120._0_4_ = &pbStack_140;
          if (piStack_128 == piVar26) {
            unnamed_function_174(auStack_120);
          }
          else {
            if (*(char *)((int)piVar21 + 0xb) < '\0') {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                        (pbStack_140,*piVar21,piVar21[1]);
            }
            else {
              *(int *)(pbStack_140 + 8) = piVar21[2];
              *(undefined8 *)pbStack_140 = *(undefined8 *)piVar21;
            }
            pbStack_140 = pbStack_140 + 0xc;
          }
          piVar26 = (int *)(((int)pbStack_140 - (int)puStack_130) / 0xc);
          piStack_12c = piVar26;
          puVar33 = puStack_130;
        }
        piVar21 = piVar21 + 3;
      } while (piVar21 != piVar27);
    }
    iVar31 = (int)uStack_48._3_1_;
    iVar22 = uStack_50._4_4_;
    if (-1 < iVar31) {
      iVar22 = iVar31;
    }
    if (iVar22 != 0) {
      if (iVar31 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_150,(undefined8 *)uStack_50,uStack_50._4_4_);
      }
      else {
        uStack_148 = SUB81(uStack_48,0);
        uStack_147 = (undefined2)((ulonglong)uStack_48 >> 8);
        uStack_150 = (undefined2)uStack_50;
        uStack_14e = (undefined1)(uStack_50 >> 0x10);
        uStack_14d = (undefined4)(uStack_50 >> 0x18);
        cStack_149 = (char)(uStack_50 >> 0x38);
        cStack_145 = uStack_48._3_1_;
      }
      uStack_15c._4_4_ = 0;
      uVar51 = (uint)cStack_145;
      uVar25 = CONCAT13(cStack_149,uStack_14d._1_3_);
      if (-1 < (int)uVar51) {
        uVar25 = uVar51;
      }
      if (uVar25 != 0) {
        pbVar18 = (byte *)CONCAT13((undefined1)uStack_14d,CONCAT12(uStack_14e,uStack_150));
        if (-1 < (int)uVar51) {
          pbVar18 = (byte *)&uStack_150;
        }
        pbVar24 = pbVar18;
        if (0xf < uVar25) {
          uVar49 = uVar25 & 0xfffffff0;
          uVar51 = 0;
          do {
            pauVar34 = (undefined1 (*) [16])(pbVar18 + uVar51);
            auVar44 = *pauVar34;
            auVar29[0] = auVar44[0] + 0xbf;
            auVar29[1] = auVar44[1] + 0xbf;
            auVar29[2] = auVar44[2] + 0xbf;
            auVar29[3] = auVar44[3] + 0xbf;
            auVar29[4] = auVar44[4] + 0xbf;
            auVar29[5] = auVar44[5] + 0xbf;
            auVar29[6] = auVar44[6] + 0xbf;
            auVar29[7] = auVar44[7] + 0xbf;
            auVar29[8] = auVar44[8] + 0xbf;
            auVar29[9] = auVar44[9] + 0xbf;
            auVar29[10] = auVar44[10] + 0xbf;
            auVar29[0xb] = auVar44[0xb] + 0xbf;
            auVar29[0xc] = auVar44[0xc] + 0xbf;
            auVar29[0xd] = auVar44[0xd] + 0xbf;
            auVar29[0xe] = auVar44[0xe] + 0xbf;
            auVar29[0xf] = auVar44[0xf] + 0xbf;
            auVar43._8_8_ = 0x1a1a1a1a1a1a1a1a;
            auVar43._0_8_ = 0x1a1a1a1a1a1a1a1a;
            auVar46 = i8x16_lt_u(auVar43,auVar29);
            if ((auVar46[0] & 1) != 0) {
              (*pauVar34)[0] = auVar44[0] | 0x20;
            }
            if ((auVar46[1] & 1) != 0) {
              (*pauVar34)[1] = auVar44[1] | 0x20;
            }
            if ((auVar46[2] & 1) != 0) {
              (*pauVar34)[2] = auVar44[2] | 0x20;
            }
            if ((auVar46[3] & 1) != 0) {
              (*pauVar34)[3] = auVar44[3] | 0x20;
            }
            if ((auVar46[4] & 1) != 0) {
              (*pauVar34)[4] = auVar44[4] | 0x20;
            }
            if ((auVar46[5] & 1) != 0) {
              (*pauVar34)[5] = auVar44[5] | 0x20;
            }
            if ((auVar46[6] & 1) != 0) {
              (*pauVar34)[6] = auVar44[6] | 0x20;
            }
            if ((auVar46[7] & 1) != 0) {
              (*pauVar34)[7] = auVar44[7] | 0x20;
            }
            if ((auVar46[8] & 1) != 0) {
              (*pauVar34)[8] = auVar44[8] | 0x20;
            }
            if ((auVar46[9] & 1) != 0) {
              (*pauVar34)[9] = auVar44[9] | 0x20;
            }
            if ((auVar46[10] & 1) != 0) {
              (*pauVar34)[10] = auVar44[10] | 0x20;
            }
            if ((auVar46[0xb] & 1) != 0) {
              (*pauVar34)[0xb] = auVar44[0xb] | 0x20;
            }
            if ((auVar46[0xc] & 1) != 0) {
              (*pauVar34)[0xc] = auVar44[0xc] | 0x20;
            }
            if ((auVar46[0xd] & 1) != 0) {
              (*pauVar34)[0xd] = auVar44[0xd] | 0x20;
            }
            if ((auVar46[0xe] & 1) != 0) {
              (*pauVar34)[0xe] = auVar44[0xe] | 0x20;
            }
            if ((auVar46[0xf] & 1) != 0) {
              (*pauVar34)[0xf] = auVar44[0xf] | 0x20;
            }
            uVar51 = uVar51 + 0x10;
          } while (uVar49 != uVar51);
          pbVar24 = pbVar18 + uVar49;
          if (uVar25 == uVar49) goto code_r0x80f2e85d;
        }
        do {
          if ((byte)(*pbVar24 + 0xbf) < 0x1a) {
            *pbVar24 = *pbVar24 | 0x20;
          }
          pbVar24 = pbVar24 + 1;
        } while (pbVar24 != pbVar18 + uVar25);
      }
code_r0x80f2e85d:
      cVar10 = cStack_145;
      uStack_138 = (byte *)CONCAT13(cStack_145,CONCAT21(uStack_147,uStack_148));
      uVar4 = CONCAT43(uStack_14d,CONCAT12(uStack_14e,uStack_150));
      pbStack_140 = (byte *)uVar4;
      uStack_13c = (uint)(CONCAT17(cStack_149,uVar4) >> 0x20);
      uStack_150 = 0;
      uStack_14e = 0;
      uStack_14d = 0;
      cStack_149 = '\0';
      uStack_148 = 0;
      uStack_147 = 0;
      cStack_145 = '\0';
      iStack_154 = 0;
      uStack_15c = 0;
      if (piStack_12c == (int *)0x0) {
        uStack_15c._0_4_ = 0;
      }
      else {
        puVar33 = (ulonglong *)((int)puStack_130 + (int)piStack_12c * 0xc);
        uVar25 = uStack_13c;
        pbVar18 = pbStack_140;
        if (-1 < cVar10) {
          uVar25 = (int)cVar10;
          pbVar18 = (byte *)&pbStack_140;
        }
        puVar39 = puStack_130;
        do {
          if (*(char *)((int)puVar39 + 0xb) < '\0') {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (&uStack_168,(int)*puVar39,*(undefined4 *)((int)puVar39 + 4));
          }
          else {
            uStack_160 = (uint)puVar39[1];
            uStack_168 = *puVar39;
          }
          uVar49 = (uint)uStack_160._3_1_;
          uVar51 = uStack_168._4_4_;
          if (-1 < (int)uVar49) {
            uVar51 = uVar49;
          }
          if (uVar51 != 0) {
            pbVar24 = (byte *)uStack_168;
            if (-1 < (int)uVar49) {
              pbVar24 = (byte *)&uStack_168;
            }
            pbVar35 = pbVar24;
            if (0xf < uVar51) {
              uVar50 = uVar51 & 0xfffffff0;
              uVar49 = 0;
              do {
                pauVar34 = (undefined1 (*) [16])(pbVar24 + uVar49);
                auVar44 = *pauVar34;
                auVar45[0] = auVar44[0] + 0xbf;
                auVar45[1] = auVar44[1] + 0xbf;
                auVar45[2] = auVar44[2] + 0xbf;
                auVar45[3] = auVar44[3] + 0xbf;
                auVar45[4] = auVar44[4] + 0xbf;
                auVar45[5] = auVar44[5] + 0xbf;
                auVar45[6] = auVar44[6] + 0xbf;
                auVar45[7] = auVar44[7] + 0xbf;
                auVar45[8] = auVar44[8] + 0xbf;
                auVar45[9] = auVar44[9] + 0xbf;
                auVar45[10] = auVar44[10] + 0xbf;
                auVar45[0xb] = auVar44[0xb] + 0xbf;
                auVar45[0xc] = auVar44[0xc] + 0xbf;
                auVar45[0xd] = auVar44[0xd] + 0xbf;
                auVar45[0xe] = auVar44[0xe] + 0xbf;
                auVar45[0xf] = auVar44[0xf] + 0xbf;
                auVar52._8_8_ = 0x1a1a1a1a1a1a1a1a;
                auVar52._0_8_ = 0x1a1a1a1a1a1a1a1a;
                auVar46 = i8x16_lt_u(auVar52,auVar45);
                if ((auVar46[0] & 1) != 0) {
                  (*pauVar34)[0] = auVar44[0] | 0x20;
                }
                if ((auVar46[1] & 1) != 0) {
                  (*pauVar34)[1] = auVar44[1] | 0x20;
                }
                if ((auVar46[2] & 1) != 0) {
                  (*pauVar34)[2] = auVar44[2] | 0x20;
                }
                if ((auVar46[3] & 1) != 0) {
                  (*pauVar34)[3] = auVar44[3] | 0x20;
                }
                if ((auVar46[4] & 1) != 0) {
                  (*pauVar34)[4] = auVar44[4] | 0x20;
                }
                if ((auVar46[5] & 1) != 0) {
                  (*pauVar34)[5] = auVar44[5] | 0x20;
                }
                if ((auVar46[6] & 1) != 0) {
                  (*pauVar34)[6] = auVar44[6] | 0x20;
                }
                if ((auVar46[7] & 1) != 0) {
                  (*pauVar34)[7] = auVar44[7] | 0x20;
                }
                if ((auVar46[8] & 1) != 0) {
                  (*pauVar34)[8] = auVar44[8] | 0x20;
                }
                if ((auVar46[9] & 1) != 0) {
                  (*pauVar34)[9] = auVar44[9] | 0x20;
                }
                if ((auVar46[10] & 1) != 0) {
                  (*pauVar34)[10] = auVar44[10] | 0x20;
                }
                if ((auVar46[0xb] & 1) != 0) {
                  (*pauVar34)[0xb] = auVar44[0xb] | 0x20;
                }
                if ((auVar46[0xc] & 1) != 0) {
                  (*pauVar34)[0xc] = auVar44[0xc] | 0x20;
                }
                if ((auVar46[0xd] & 1) != 0) {
                  (*pauVar34)[0xd] = auVar44[0xd] | 0x20;
                }
                if ((auVar46[0xe] & 1) != 0) {
                  (*pauVar34)[0xe] = auVar44[0xe] | 0x20;
                }
                if ((auVar46[0xf] & 1) != 0) {
                  (*pauVar34)[0xf] = auVar44[0xf] | 0x20;
                }
                uVar49 = uVar49 + 0x10;
              } while (uVar50 != uVar49);
              pbVar35 = pbVar24 + uVar50;
              if (uVar51 == uVar50) goto code_r0x80f2eb7e;
            }
            do {
              if ((byte)(*pbVar35 + 0xbf) < 0x1a) {
                *pbVar35 = *pbVar35 | 0x20;
              }
              pbVar35 = pbVar35 + 1;
            } while (pbVar35 != pbVar24 + uVar51);
          }
code_r0x80f2eb7e:
          uVar51 = uStack_160;
          uVar9 = uStack_168;
          uStack_118._0_4_ = uStack_160;
          auStack_120 = (undefined1  [8])uStack_168;
          auVar44 = _auStack_120;
          uStack_168 = 0;
          bVar2 = false;
          uStack_160 = 0;
          uStack_118._3_1_ = (char)(uVar51 >> 0x18);
          iVar22 = (int)uStack_118._3_1_;
          puVar36 = (undefined1 *)uVar9;
          _auStack_120 = auVar44;
          if (uVar25 != 0) {
            puVar37 = puVar36;
            if (-1 < iVar22) {
              puVar37 = auStack_120;
            }
            auStack_120._4_4_ = (undefined4)(uVar9 >> 0x20);
            iVar31 = auStack_120._4_4_;
            if (-1 < iVar22) {
              iVar31 = iVar22;
            }
            puVar38 = puVar37 + iVar31;
            puVar11 = puVar38;
            if ((int)uVar25 <= iVar31) {
              bVar1 = *pbVar18;
              puVar17 = puVar37;
              do {
                puVar17 = (undefined1 *)
                          unnamed_function_14742(puVar17,(int)(char)bVar1,iVar31 + (1 - uVar25));
                puVar11 = puVar38;
                if ((puVar17 == (undefined1 *)0x0) ||
                   (iVar31 = unnamed_function_14743(puVar17,pbVar18,uVar25), puVar11 = puVar17,
                   iVar31 == 0)) break;
                puVar17 = puVar17 + 1;
                iVar31 = (int)puVar38 - (int)puVar17;
                puVar11 = puVar38;
              } while ((int)uVar25 <= iVar31);
            }
            bVar2 = puVar11 == puVar38 || (int)puVar11 - (int)puVar37 == -1;
          }
          if ((iVar22 < 0) && (unnamed_function_14769(puVar36), (int)uStack_160 < 0)) {
            unnamed_function_14769((byte *)uStack_168);
          }
          auVar44 = _auStack_120;
          if (!bVar2) {
            puStack_124 = (ulonglong *)((int)uStack_15c + uStack_15c._4_4_ * 0xc);
            auVar6._4_8_ = uStack_118;
            auVar6._0_4_ = puVar39;
            auStack_120 = (undefined1  [8])(auVar6._0_8_ << 0x20);
            uStack_118._4_4_ = auVar44._12_4_;
            uStack_118._0_4_ = (uint)&uStack_15c;
            auStack_120._0_4_ = &puStack_124;
            if (uStack_15c._4_4_ == iStack_154) {
              unnamed_function_174(auStack_120);
            }
            else {
              if (*(char *)((int)puVar39 + 0xb) < '\0') {
                export::
                _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                          (puStack_124,(int)*puVar39,*(undefined4 *)((int)puVar39 + 4));
              }
              else {
                *(int *)(puStack_124 + 1) = (int)puVar39[1];
                *puStack_124 = *puVar39;
              }
              puStack_124 = (ulonglong *)((int)puStack_124 + 0xc);
            }
            uStack_15c = CONCAT44(((int)puStack_124 - (int)uStack_15c) / 0xc,(int)uStack_15c);
          }
          puVar39 = (ulonglong *)((int)puVar39 + 0xc);
        } while (puVar39 != puVar33);
      }
      unnamed_function_674
                (&puStack_130,(int)uStack_15c,(int)uStack_15c + uStack_15c._4_4_ * 0xc,
                 uStack_15c._4_4_);
      iVar22 = (int)uStack_15c;
      if ((int)uStack_15c != 0) {
        iVar31 = (int)uStack_15c;
        if (uStack_15c._4_4_ != 0) {
          iVar31 = uStack_15c._4_4_ * 0xc;
          do {
            iVar40 = iVar31 + iVar22;
            if (*(char *)(iVar40 + -1) < '\0') {
              unnamed_function_14769(*(undefined4 *)(iVar40 + -0xc));
            }
            iVar31 = iVar31 + -0xc;
          } while (iVar31 != 0);
          iVar31 = (int)uStack_15c;
        }
        uStack_15c = CONCAT44((iVar22 - iVar31) / 0xc,(int)uStack_15c);
        unnamed_function_14769(iVar31);
      }
      if ((int)uStack_138 < 0) {
        unnamed_function_14769(pbStack_140);
      }
    }
    if (piStack_12c == (int *)0x0) {
code_r0x80f2ee00:
      iVar31 = (int)uStack_48._3_1_;
      iVar22 = uStack_50._4_4_;
      if (-1 < iVar31) {
        iVar22 = iVar31;
      }
      uVar25 = iVar22 + 0x15;
      if (0x7fffffee < uVar25) {
code_r0x80f2f262:
        unnamed_function_209();
        do {
          halt_trap();
        } while( true );
      }
      puVar16 = (undefined8 *)uStack_50;
      if (uVar25 < 0xb) {
        uStack_138 = (byte *)CONCAT13((char)uVar25,(undefined3)uStack_138);
        pbVar18 = (byte *)&pbStack_140;
      }
      else {
        pbVar18 = (byte *)export::_Znwm((uVar25 & 0x7ffffff0) + 0x10);
        uStack_138 = (byte *)((uVar25 & 0x7ffffff0) + 0x80000010);
        pbStack_140 = pbVar18;
        uStack_13c = uVar25;
      }
      *(ulonglong *)(pbVar18 + 0xd) = CONCAT53(uRam0016d68f,uRam0016d68c);
      auVar3._13_3_ = uRam0016d68c;
      auVar3._0_13_ = auRam0016d67f;
      *(undefined1 (*) [16])pbVar18 = auVar3;
      if (iVar22 != 0) {
        if (-1 < iVar31) {
          puVar16 = &uStack_50;
        }
        memory_copy(0,0,iVar22,puVar16,*(undefined1 (*) [16])(pbVar18 + 0x10) + 5);
      }
      (*(undefined1 (*) [16])(pbVar18 + 0x10) + 5)[iVar22] = '\0';
      iVar22 = ((uint)uStack_138 & 0x7fffffff) - 1;
      uVar51 = (uint)uStack_138._3_1_;
      uVar25 = uStack_13c;
      if (-1 < (int)uVar51) {
        iVar22 = 10;
        uVar25 = uVar51;
      }
      if (iVar22 - uVar25 < 2) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                  (&pbStack_140,iVar22,(uVar25 - iVar22) + 2,uVar25,uVar25,0,2,0x16a94a);
      }
      else {
        pbVar18 = pbStack_140;
        if (-1 < (int)uVar51) {
          pbVar18 = (byte *)&pbStack_140;
        }
        *(undefined2 *)(pbVar18 + uVar25) = 0x2e22;
        uVar25 = uVar25 + 2;
        uVar51 = uVar25;
        if (-1 < (int)uStack_138) {
          uStack_138 = (byte *)(CONCAT13((char)uVar25,(undefined3)uStack_138) & 0x7fffffff);
          uVar51 = uStack_13c;
        }
        uStack_13c = uVar51;
        pbVar18[uVar25] = 0;
      }
      uStack_118._0_4_ = (uint)uStack_138;
      auVar44 = _auStack_120;
      auStack_120._4_4_ = uStack_13c;
      auStack_120._0_4_ = pbStack_140;
      uStack_118 = auVar44._8_8_;
      pbStack_140 = (byte *)0x0;
      uStack_13c = 0;
      uStack_138 = (byte *)0x0;
      unnamed_function_12985(auStack_120);
      if (uStack_118._3_1_ < '\0') {
        unnamed_function_14769(auStack_120._0_4_);
      }
      if ((int)uStack_138 < 0) {
        unnamed_function_14769(pbStack_140);
      }
    }
    else {
      iVar22 = clz(piStack_12c);
      unnamed_function_12989
                (puStack_130,(undefined4 *)((int)puStack_130 + (int)piStack_12c * 0xc),auStack_120,
                 iVar22 << 1 ^ 0x3e,1);
      if (piStack_12c == (int *)0x0) goto code_r0x80f2ee00;
      export::_ZNSt3__29to_stringEm(&pbStack_140,piStack_12c);
      iVar22 = ((uint)uStack_138 & 0x7fffffff) - 1;
      uVar51 = (uint)uStack_138._3_1_;
      uVar25 = uStack_13c;
      if (-1 < (int)uVar51) {
        iVar22 = 10;
        uVar25 = uVar51;
      }
      if (iVar22 - uVar25 < 8) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                  (&pbStack_140,iVar22,(uVar25 - iVar22) + 8,uVar25,uVar25,0,8,0x16e205);
      }
      else {
        pbVar18 = pbStack_140;
        if (-1 < (int)uVar51) {
          pbVar18 = (byte *)&pbStack_140;
        }
        *(undefined8 *)(pbVar18 + uVar25) = 0x203a7370696c6320;
        uVar25 = uVar25 + 8;
        uVar51 = uVar25;
        if (-1 < (int)uStack_138) {
          uStack_138 = (byte *)(CONCAT13((char)uVar25,(undefined3)uStack_138) & 0x7fffffff);
          uVar51 = uStack_13c;
        }
        uStack_13c = uVar51;
        pbVar18[uVar25] = 0;
      }
      uStack_118._0_4_ = (uint)uStack_138;
      auVar44 = _auStack_120;
      auStack_120._4_4_ = uStack_13c;
      auStack_120._0_4_ = pbStack_140;
      uStack_118 = auVar44._8_8_;
      if (piStack_12c != (int *)0x0) {
        iVar22 = 0;
        piVar21 = (int *)0x0;
        do {
          piVar26 = (int *)((int)puStack_130 + iVar22);
          iVar40 = (int)*(char *)((int)piVar26 + 0xb);
          iVar31 = piVar26[1];
          if (-1 < iVar40) {
            iVar31 = iVar40;
          }
          iVar41 = 2;
          if (piVar21 == (int *)0x0) {
            iVar41 = 0;
          }
          uVar25 = iVar31 + iVar41;
          if (0x7fffffee < uVar25) goto code_r0x80f2f262;
          piVar27 = (int *)*piVar26;
          if (uVar25 < 0xb) {
            uStack_138 = (byte *)CONCAT13((char)uVar25,(undefined3)uStack_138);
            pbVar18 = (byte *)&pbStack_140;
          }
          else {
            pbVar18 = (byte *)export::_Znwm((uVar25 & 0x7ffffff0) + 0x10);
            uStack_138 = _type_ram_80000008.type_0.param_types + (uVar25 & 0x7ffffff0) + 1;
            pbStack_140 = pbVar18;
            uStack_13c = uVar25;
          }
          if (iVar41 != 0) {
            uVar42 = 0x16e553;
            if (piVar21 == (int *)0x0) {
              uVar42 = 0x174302;
            }
            memory_copy(0,0,iVar41,uVar42,pbVar18);
          }
          if (iVar31 != 0) {
            if (-1 < iVar40) {
              piVar27 = piVar26;
            }
            memory_copy(0,0,iVar31,piVar27,pbVar18 + iVar41);
          }
          (pbVar18 + iVar41)[iVar31] = 0;
          uVar25 = uStack_13c;
          pbVar18 = pbStack_140;
          if (-1 < uStack_138._3_1_) {
            uVar25 = (int)uStack_138._3_1_;
            pbVar18 = (byte *)&pbStack_140;
          }
          iVar31 = ((uint)uStack_118 & 0x7fffffff) - 1;
          bVar2 = -1 < uStack_118._3_1_;
          if (bVar2) {
            iVar31 = 10;
          }
          iVar40 = auStack_120._4_4_;
          if (bVar2) {
            iVar40 = (int)uStack_118._3_1_;
          }
          if ((uint)(iVar31 - iVar40) < uVar25) {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                      (auStack_120,iVar31,(uVar25 + iVar40) - iVar31,iVar40,iVar40,0,uVar25,pbVar18)
            ;
          }
          else if (uVar25 != 0) {
            puVar36 = (undefined1 *)auStack_120._0_4_;
            if (bVar2) {
              puVar36 = auStack_120;
            }
            if (uVar25 != 0) {
              memory_copy(0,0,uVar25,pbVar18,puVar36 + iVar40);
            }
            iVar40 = uVar25 + iVar40;
            if (uStack_118._3_1_ < '\0') {
              auStack_120._4_4_ = iVar40;
            }
            else {
              uStack_118._3_1_ = (byte)iVar40 & 0x7f;
            }
            puVar36[iVar40] = 0;
          }
          if ((int)uStack_138 < 0) {
            unnamed_function_14769(pbStack_140);
          }
          iVar22 = iVar22 + 0xc;
          piVar21 = (int *)((int)piVar21 + 1);
        } while (piVar21 < piStack_12c);
      }
      unnamed_function_12985(auStack_120);
      if (uStack_118._3_1_ < '\0') {
        unnamed_function_14769(auStack_120._0_4_);
      }
    }
    puVar33 = puStack_130;
    if (puStack_130 != (ulonglong *)0x0) {
      if (piStack_12c != (int *)0x0) {
        iVar22 = (int)piStack_12c * 0xc;
        do {
          if (*(char *)((int)puVar33 + iVar22 + -1) < '\0') {
            unnamed_function_14769(*(undefined4 *)((int)puVar33 + iVar22 + -0xc));
          }
          iVar22 = iVar22 + -0xc;
        } while (iVar22 != 0);
      }
      piStack_12c = (int *)(((int)puVar33 - (int)puStack_130) / 0xc);
      unnamed_function_14769(puStack_130);
    }
  }
  if (uStack_48._3_1_ < '\0') {
    unnamed_function_14769((undefined8 *)uStack_50);
  }
code_r0x80f2f31d:
  *(undefined8 *)(param1[1] + 8) = 0;
  *(undefined1 (*) [16])(*param1 + 8) = ZEXT816(0);
  (*param1)[0] = 5;
  puVar19 = (undefined4 *)export::_Znwm(0x18);
  puVar19[5] = 0;
  *puVar19 = 0x174360;
  *(undefined1 (*) [16])(puVar19 + 1) = ZEXT816(0);
  *(undefined4 **)(param1[2] + 4) = puVar19;
  *(undefined4 **)param1[2] = puVar19 + 3;
  uStack_24 = 6;
  uStack_28 = 0x141179;
  uStack_50 = CONCAT71(uStack_50._1_7_,1);
  uStack_40 = 0;
  auStack_38 = ZEXT816(0);
  uStack_c8 = 0;
  auStack_c0 = ZEXT816(0);
  uStack_b0 = 0x600141179;
  uStack_d8 = uStack_50;
  dStack_d0 = (double)*(byte *)(*(int *)(iVar28 + 0x22c) + 4);
  uStack_48 = dStack_d0;
  unnamed_function_7016(param1,&uStack_b0,&uStack_d8);
  uStack_54 = 4;
  uStack_58 = 0x138c4c;
  iVar28 = *(int *)(iVar28 + 0x22c);
  if (*(char *)(iVar28 + 0x13) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_90,*(undefined4 *)(iVar28 + 8),*(undefined4 *)(iVar28 + 0xc));
  }
  else {
    iStack_88 = *(undefined4 *)(iVar28 + 0x10);
    uStack_90 = *(undefined8 *)(iVar28 + 8);
  }
  uStack_78 = 0;
  uStack_74 = 0;
  uStack_80 = 3;
  puStack_6c = (undefined4 *)export::_Znwm(0x18);
  *puStack_6c = 0x174328;
  *(undefined8 *)(puStack_6c + 1) = 0;
  puStack_6c[5] = iStack_88;
  *(undefined8 *)(puStack_6c + 3) = uStack_90;
  auStack_f0 = ZEXT816(0);
  puStack_70 = puStack_6c + 3;
  uStack_90 = 0;
  iStack_88 = 0;
  auStack_108._1_7_ = uStack_7f;
  auStack_108[0] = uStack_80;
  auStack_108._8_4_ = uStack_78;
  auStack_108._12_4_ = uStack_74;
  uStack_e0 = CONCAT44(uStack_54,uStack_58);
  uStack_f8 = CONCAT44(puStack_6c,puStack_70);
  auStack_68 = auStack_f0;
  unnamed_function_7016(param1,&uStack_e0,auStack_108);
  if (iStack_88 < 0) {
    unnamed_function_14769((undefined4)uStack_90);
  }
  if (uStack_8 < 0) {
    unnamed_function_14769((int *)uStack_10);
  }
  return;
}



/* F13015_world_regions   WASM index 13015  Address 0x80f2f573 */

void unnamed_function_13015(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  bool bVar1;
  ulonglong uVar2;
  int iVar3;
  char *pcVar4;
  undefined4 param1_00;
  undefined4 *puVar5;
  longlong *plVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  undefined8 uStack_1b0;
  double dStack_1a8;
  undefined8 uStack_1a0;
  undefined1 auStack_198 [16];
  undefined8 uStack_188;
  undefined1 auStack_180 [16];
  undefined8 uStack_170;
  undefined1 auStack_168 [16];
  undefined8 uStack_158;
  undefined8 uStack_150;
  double dStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  longlong lStack_120;
  double dStack_118;
  undefined8 uStack_110;
  undefined1 auStack_108 [16];
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined1 uStack_e0;
  undefined7 uStack_df;
  double dStack_d8;
  undefined8 uStack_d0;
  undefined1 auStack_c8 [16];
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined8 uStack_b0;
  undefined4 uStack_a8;
  undefined1 uStack_a0;
  undefined7 uStack_9f;
  undefined8 uStack_98;
  undefined4 *puStack_90;
  undefined4 *puStack_8c;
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
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined1 auStack_28 [16];
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar3 = iRam001f541c;
  bVar1 = false;
  if ((iRam001f541c == 0) || (*(int *)(iRam001f541c + 0x1f0) == 0)) {
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
  }
  else {
    uStack_4 = 2;
    uStack_8 = 0x138a35;
    uStack_e8 = 0x200138a35;
    pcVar4 = (char *)unnamed_function_7014(param3,&uStack_e8);
    dStack_68._0_4_ = (uint)dStack_68._0_3_;
    uStack_70 = 0;
    plVar6 = *(longlong **)(pcVar4 + 0x10);
    if (*pcVar4 != '\x03') {
      plVar6 = (longlong *)&uStack_70;
    }
    if (*(char *)((int)plVar6 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_40,(int)*plVar6,*(undefined4 *)((int)plVar6 + 4));
    }
    else {
      uStack_38 = (double)CONCAT44(uStack_38._4_4_,(int)plVar6[1]);
      uStack_40 = *plVar6;
    }
    iVar12 = (int)uStack_38._3_1_;
    iVar11 = uStack_40._4_4_;
    if (-1 < iVar12) {
      iVar11 = iVar12;
    }
    if (iVar11 == 10) {
      plVar6 = (longlong *)uStack_40;
      if (-1 < iVar12) {
        plVar6 = &uStack_40;
      }
      bVar1 = *plVar6 == 0x6c62616e45746573 && (short)plVar6[1] == 0x6465;
    }
    if (iVar12 < 0) {
      unnamed_function_14769((longlong *)uStack_40);
    }
    if (bVar1) {
      uStack_c = 2;
      uStack_10 = 0x13a1d1;
      piVar7 = *(int **)(iVar3 + 0x1f0);
      uStack_f0 = 0x20013a1d1;
      param1_00 = unnamed_function_7014(param3,&uStack_f0);
      iVar11 = unnamed_function_7010(param1_00);
      *(char *)(piVar7 + 1) = (char)iVar11;
      if (iVar11 == 0) {
        iVar11 = *piVar7;
        if (*(int *)(iVar11 + 0x114) != 0) {
          unnamed_function_3699(*(int *)(iVar11 + 0x114));
          *(undefined1 *)(*(int *)(iVar11 + 0x114) + 0x328) = 0;
        }
        iVar11 = *(int *)(iVar11 + 0x188);
        if ((iVar11 != 0) && (*(int *)(iVar11 + 8) != 0)) {
          iVar12 = *(int *)(iVar11 + 4);
          iVar8 = *(int *)(iVar11 + 8) * 8;
          uVar9 = iVar8 - 8;
          iVar11 = iVar12;
          if (0x1f < uVar9) {
            uVar9 = (uVar9 >> 3) + 1;
            uVar15 = uVar9 & 3;
            if (uVar15 == 0) {
              uVar15 = 4;
            }
            iVar13 = uVar9 - uVar15;
            iVar14 = iVar13 * 8;
            piVar10 = (int *)(iVar12 + 0x1c);
            do {
              *(undefined1 *)(piVar10[-6] + 0x2ab) = 0;
              *(undefined1 *)(piVar10[-4] + 0x2ab) = 0;
              *(undefined1 *)(piVar10[-2] + 0x2ab) = 0;
              *(undefined1 *)(*piVar10 + 0x2ab) = 0;
              piVar10 = piVar10 + 8;
              iVar13 = iVar13 + -4;
              iVar11 = iVar12 + iVar14;
            } while (iVar13 != 0);
          }
          do {
            *(undefined1 *)(*(int *)(iVar11 + 4) + 0x2ab) = 0;
            iVar11 = iVar11 + 8;
          } while (iVar11 != iVar12 + iVar8);
        }
        *(undefined1 *)(piVar7 + 0x22) = 0;
        piVar7[0x18] = -1;
        *(undefined1 *)((int)piVar7 + 5) = 0;
        piVar7[0x20] = 0;
        piVar7[0x21] = 0;
        if (*(char *)((int)piVar7 + 0x97) < '\0') {
          *(undefined1 *)piVar7[0x23] = 0;
          piVar7[0x24] = 0;
        }
        else {
          *(undefined1 *)((int)piVar7 + 0x97) = 0;
          *(undefined1 *)(piVar7 + 0x23) = 0;
        }
        piVar7[0x1a] = 0;
      }
      piVar7[0x1e] = 0;
      piVar7[0x1f] = 0;
    }
    *(undefined8 *)(param1[1] + 8) = 0;
    *(undefined1 (*) [16])(*param1 + 8) = ZEXT816(0);
    (*param1)[0] = 5;
    puVar5 = (undefined4 *)export::_Znwm(0x18);
    puVar5[5] = 0;
    *puVar5 = 0x174360;
    *(undefined1 (*) [16])(puVar5 + 1) = ZEXT816(0);
    *(undefined4 **)(param1[2] + 4) = puVar5;
    *(undefined4 **)param1[2] = puVar5 + 3;
    uStack_14 = 7;
    uStack_18 = 0x146daf;
    uStack_40 = CONCAT71(uStack_40._1_7_,1);
    uStack_30 = 0;
    auStack_28 = ZEXT816(0);
    uStack_110 = 0;
    auStack_108 = ZEXT816(0);
    uStack_f8 = 0x700146daf;
    lStack_120 = uStack_40;
    dStack_118 = (double)*(byte *)(*(int *)(iVar3 + 0x1f0) + 4);
    uStack_38 = dStack_118;
    unnamed_function_7016(param1,&uStack_f8,&lStack_120);
    uStack_44 = 5;
    uStack_48 = 0x146c2a;
    uStack_70 = 1;
    auStack_58 = ZEXT816(0);
    uStack_60 = 0;
    uStack_128 = 0x500146c2a;
    uStack_150 = CONCAT71(uStack_6f,1);
    uStack_140 = 0;
    uStack_138 = 0;
    uStack_130 = 0;
    dStack_148 = (double)*(byte *)(*(int *)(iVar3 + 0x1f0) + 5);
    dStack_68 = dStack_148;
    unnamed_function_7016(param1,&uStack_128,&uStack_150);
    uStack_74 = 6;
    uStack_78 = 0x141179;
    iVar11 = *(int *)(iVar3 + 0x1f0);
    if (*(char *)(iVar11 + 5) == '\x01') {
      if (*(char *)(iVar11 + 0x13) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_b0,*(undefined4 *)(iVar11 + 8),*(undefined4 *)(iVar11 + 0xc));
      }
      else {
        uStack_a8 = *(undefined4 *)(iVar11 + 0x10);
        uStack_b0 = *(undefined8 *)(iVar11 + 8);
      }
    }
    else {
      uVar2 = (ulonglong)uStack_b0 >> 0x20;
      uStack_b0 = CONCAT44((uint)uVar2 & 0xffffff00,0x656e6f6e);
      uStack_a8 = CONCAT13(4,(undefined3)uStack_a8);
    }
    uStack_98 = 0;
    uStack_a0 = 3;
    puStack_8c = (undefined4 *)export::_Znwm(0x18);
    *puStack_8c = 0x174328;
    *(undefined8 *)(puStack_8c + 1) = 0;
    puStack_8c[5] = uStack_a8;
    *(undefined8 *)(puStack_8c + 3) = uStack_b0;
    auStack_168 = ZEXT816(0);
    puStack_90 = puStack_8c + 3;
    uStack_b0 = 0;
    uStack_a8 = 0;
    auStack_180._1_7_ = uStack_9f;
    auStack_180[0] = uStack_a0;
    auStack_180._8_8_ = uStack_98;
    uStack_158 = CONCAT44(uStack_74,uStack_78);
    uStack_170 = CONCAT44(puStack_8c,puStack_90);
    auStack_88 = auStack_168;
    unnamed_function_7016(param1,&uStack_158,auStack_180);
    if (uStack_a8 < 0) {
      unnamed_function_14769((undefined4)uStack_b0);
    }
    uStack_b4 = 6;
    uStack_b8 = 0x13ab32;
    uStack_e0 = 2;
    uStack_d0 = 0;
    auStack_c8 = ZEXT816(0);
    uStack_188 = 0x60013ab32;
    uStack_1b0 = CONCAT71(uStack_df,2);
    uStack_1a0 = 0;
    auStack_198 = ZEXT816(0);
    dStack_1a8 = (double)*(int *)(*(int *)(iVar3 + 0x1f0) + 0x68);
    dStack_d8 = dStack_1a8;
    unnamed_function_7016(param1,&uStack_188,&uStack_1b0);
  }
  return;
}



/* F13016_world_debugLines   WASM index 13016  Address 0x80f2fbfa */

/* WARNING: Removing unreachable block (ram,0x80f301e2) */

void unnamed_function_13016(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  bool bVar1;
  undefined8 uVar2;
  ushort uVar3;
  ulonglong uVar4;
  int *piVar5;
  int iVar6;
  undefined4 in_register_20000004;
  undefined8 uVar7;
  undefined4 *puVar8;
  uint uVar9;
  undefined4 uVar10;
  undefined8 *puVar11;
  longlong lVar12;
  double dVar13;
  byte bVar14;
  int *piVar15;
  int iVar16;
  uint uVar17;
  uint uVar18;
  int iVar19;
  undefined4 param8;
  undefined8 *puVar20;
  undefined1 auVar21 [4];
  uint uVar22;
  uint uVar23;
  int iVar24;
  longlong lStack_1f8;
  undefined8 uStack_1f0;
  undefined8 uStack_1e8;
  undefined8 uStack_1e0;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 auStack_1c4 [2];
  char cStack_1b9;
  undefined8 uStack_1b8;
  undefined4 uStack_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  uint uStack_198;
  char cStack_191;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined4 uStack_180;
  undefined8 uStack_178;
  undefined4 uStack_170;
  undefined8 uStack_168;
  undefined4 uStack_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined1 auStack_140 [12];
  int *piStack_134;
  undefined1 auStack_130 [20];
  int *piStack_11c;
  int *piStack_114;
  int *piStack_10c;
  undefined1 auStack_108 [8];
  double dStack_100;
  undefined8 uStack_f8;
  undefined1 auStack_f0 [12];
  int *piStack_e4;
  undefined1 auStack_e0 [16];
  undefined8 uStack_d0;
  undefined1 auStack_c8 [16];
  undefined8 uStack_b8;
  undefined1 auStack_b0 [16];
  undefined8 uStack_a0;
  undefined1 auStack_98 [16];
  undefined8 uStack_88;
  undefined1 auStack_80 [4];
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined1 uStack_70;
  undefined7 uStack_6f;
  undefined8 uStack_68;
  undefined4 *puStack_60;
  undefined4 *puStack_5c;
  undefined1 auStack_58 [16];
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined8 uStack_40;
  undefined4 uStack_38;
  undefined1 uStack_30;
  undefined7 uStack_2f;
  undefined8 uStack_28;
  undefined4 *puStack_20;
  undefined4 *puStack_1c;
  undefined1 auStack_18 [16];
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar16 = iRam001f541c;
  *(undefined8 *)(param1 + 0x18) = 0;
  *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  *param1 = 5;
  puVar8 = (undefined4 *)export::_Znwm(0x18);
  puVar8[5] = 0;
  *puVar8 = 0x174360;
  *(undefined1 (*) [16])(puVar8 + 1) = ZEXT816(0);
  *(undefined4 **)(param1 + 0x24) = puVar8;
  *(undefined4 **)(param1 + 0x20) = puVar8 + 3;
  if (iVar16 != 0) {
    piVar15 = *(int **)(iVar16 + 0x1c8);
    if (piVar15 != (int *)0x0) {
      uStack_4 = 3;
      uStack_8 = 0x13018c;
      uStack_188 = *(undefined8 *)(piVar15 + 0x10);
      uStack_190 = *(undefined8 *)(piVar15[0x12] * 8 + 0x1d5a80);
      unnamed_function_14718(&uStack_180,0xa0,0x16dd98,&uStack_190);
      uVar17 = unnamed_function_14745(&uStack_180);
      if (0x7fffffee < uVar17) {
        unnamed_function_209();
        do {
          halt_trap();
        } while( true );
      }
      if (uVar17 < 0xb) {
        uStack_38 = CONCAT13((char)uVar17,(undefined3)uStack_38);
        puVar11 = &uStack_40;
      }
      else {
        puVar11 = (undefined8 *)export::_Znwm((uVar17 & 0x7ffffff0) + 0x10);
        uStack_38 = (uVar17 & 0x7ffffff0) + 0x80000010;
        uStack_40 = CONCAT44(uVar17,puVar11);
      }
      if (uVar17 != 0) {
        memory_copy(0,0,uVar17,&uStack_180,puVar11);
      }
      *(undefined1 *)((int)puVar11 + uVar17) = 0;
      if ((char)piVar15[0xe] == '\0') {
        iVar19 = (uStack_38 & 0x7fffffff) - 1;
        iVar24 = (int)uStack_38._3_1_;
        if (-1 < iVar24) {
          iVar19 = 10;
        }
        iVar6 = uStack_40._4_4_;
        if (-1 < iVar24) {
          iVar6 = iVar24;
        }
        if (iVar19 == iVar6) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                    (&uStack_40,iVar19,1,iVar19,iVar19,0,1,0x16a97b);
        }
        else {
          puVar11 = (undefined8 *)uStack_40;
          if (-1 < iVar24) {
            puVar11 = &uStack_40;
          }
          *(undefined1 *)((int)puVar11 + iVar6) = 0x2d;
          iVar6 = iVar6 + 1;
          if ((int)uStack_38 < 0) {
            uStack_40 = CONCAT44(iVar6,(undefined8 *)uStack_40);
          }
          else {
            uStack_38 = CONCAT13((char)iVar6,(undefined3)uStack_38) & 0x7fffffff;
          }
          *(undefined1 *)(iVar6 + (int)puVar11) = 0;
        }
      }
      else {
        uStack_1a0 = *(ulonglong *)(piVar15 + 0xc);
        unnamed_function_14718(&uStack_180,0xa0,0x140d0d,&uStack_1a0);
        iVar19 = (uStack_38 & 0x7fffffff) - 1;
        iVar24 = (int)uStack_38._3_1_;
        if (-1 < iVar24) {
          iVar19 = 10;
        }
        iVar6 = uStack_40._4_4_;
        if (-1 < iVar24) {
          iVar6 = iVar24;
        }
        uVar17 = unnamed_function_14745(&uStack_180);
        if ((uint)(iVar19 - iVar6) < uVar17) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                    (&uStack_40,iVar19,(uVar17 + iVar6) - iVar19,iVar6,iVar6,0,uVar17,&uStack_180);
        }
        else if (uVar17 != 0) {
          puVar11 = (undefined8 *)uStack_40;
          if (-1 < iVar24) {
            puVar11 = &uStack_40;
          }
          if (uVar17 != 0) {
            memory_copy(0,0,uVar17,&uStack_180,iVar6 + (int)puVar11);
          }
          iVar6 = uVar17 + iVar6;
          if ((int)uStack_38 < 0) {
            uStack_40 = CONCAT44(iVar6,(undefined8 *)uStack_40);
          }
          else {
            uStack_38 = CONCAT13((char)iVar6,(undefined3)uStack_38) & 0x7fffffff;
          }
          *(undefined1 *)(iVar6 + (int)puVar11) = 0;
        }
      }
      if (*(char *)(*piVar15 + 0x13) == '\x01') {
        iVar19 = (uStack_38 & 0x7fffffff) - 1;
        bVar1 = -1 < uStack_38._3_1_;
        if (bVar1) {
          iVar19 = 10;
        }
        iVar24 = uStack_40._4_4_;
        if (bVar1) {
          iVar24 = (int)uStack_38._3_1_;
        }
        if ((uint)(iVar19 - iVar24) < 10) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                    (&uStack_40,iVar19,(iVar24 - iVar19) + 10,iVar24,iVar24,0,10,0x16b6a4);
        }
        else {
          puVar11 = (undefined8 *)uStack_40;
          if (bVar1) {
            puVar11 = &uStack_40;
          }
          *(undefined2 *)((undefined8 *)((int)puVar11 + iVar24) + 1) = uRam0016b6ac;
          *(undefined8 *)((int)puVar11 + iVar24) = uRam0016b6a4;
          iVar24 = iVar24 + 10;
          if ((int)uStack_38 < 0) {
            uStack_40 = CONCAT44(iVar24,(undefined8 *)uStack_40);
          }
          else {
            uStack_38 = CONCAT13((char)iVar24,(undefined3)uStack_38) & 0x7fffffff;
          }
          *(undefined1 *)(iVar24 + (int)puVar11) = 0;
        }
      }
      uStack_28 = 0;
      uStack_30 = 3;
      puStack_1c = (undefined4 *)export::_Znwm(0x18);
      *puStack_1c = 0x174328;
      *(undefined8 *)(puStack_1c + 1) = 0;
      puStack_1c[5] = uStack_38;
      *(undefined8 *)(puStack_1c + 3) = uStack_40;
      auStack_98 = ZEXT816(0);
      puStack_20 = puStack_1c + 3;
      uStack_40 = 0;
      uStack_38 = 0;
      auStack_b0._1_7_ = uStack_2f;
      auStack_b0[0] = uStack_30;
      auStack_b0._8_8_ = uStack_28;
      uStack_88 = CONCAT44(uStack_4,uStack_8);
      uStack_a0 = CONCAT44(puStack_1c,puStack_20);
      auStack_18 = auStack_98;
      unnamed_function_7016(param1,&uStack_88,auStack_b0);
      if ((int)uStack_38 < 0) {
        unnamed_function_14769((undefined8 *)uStack_40);
      }
    }
    lVar12 = lRam001d6170;
    iVar16 = *(int *)(iVar16 + 0x184);
    if (iVar16 != 0) {
      uStack_44 = 4;
      uStack_48 = 0x139170;
      piVar15 = (int *)0x0;
      piVar5 = (int *)0x0;
      uVar17 = *(uint *)(iVar16 + 0x14);
      if ((uVar17 != 0) && (piVar15 = piVar5, *(int *)(iVar16 + 0x1c) != 0)) {
        lStack_1f8 = lRam001d6170;
        uVar9 = export::_ZNSt3__213__hash_memoryEPKvm(&lStack_1f8,8);
        uVar22 = uVar9 & uVar17 - 1;
        uVar23 = popcnt(uVar17);
        if ((1 < uVar23) && (uVar22 = uVar9, uVar17 <= uVar9)) {
          uVar22 = uVar9 % uVar17;
        }
        piVar5 = *(int **)(*(int *)(iVar16 + 0x10) + uVar22 * 4);
        if ((piVar5 != (int *)0x0) && (piVar5 = (int *)*piVar5, piVar5 != (int *)0x0)) {
          do {
            uVar18 = piVar5[1];
            if (uVar18 == uVar9) {
              if (*(longlong *)(piVar5 + 2) == lVar12) {
                piVar15 = (int *)(*(int *)(iVar16 + 4) + piVar5[4] * 0x10 + 8);
                break;
              }
            }
            else {
              if (uVar23 < 2) {
                uVar18 = uVar18 & uVar17 - 1;
              }
              else if (uVar17 <= uVar18) {
                uVar18 = uVar18 % uVar17;
              }
              if (uVar18 != uVar22) break;
            }
            piVar5 = (int *)*piVar5;
          } while (piVar5 != (int *)0x0);
        }
      }
      uVar3 = uStack_7c._2_2_;
      uStack_78 = CONCAT13(5,(undefined3)uStack_78);
      _auStack_80 = (ulonglong)uStack_7c._2_2_ << 0x30;
      _auStack_80 = CONCAT14(uRam0016dcee,uRam0016dcea);
      if (piVar15 == (int *)0x0) {
        uStack_78 = CONCAT13(6,(undefined3)uStack_78);
        uStack_7c._3_1_ = SUB21(uVar3,1);
        _auStack_80 = (uint7)CONCAT15(0x2d,_auStack_80);
      }
      else {
        iVar16 = *(int *)(iVar16 + 0x3c);
        iVar19 = *piVar15;
        uStack_f8 = 0;
        dStack_100 = (double)*(int *)(iVar19 + 8);
        auStack_108[0] = 2;
        _auStack_f0 = ZEXT816(0);
        unnamed_function_4948(auStack_130,auStack_108);
        piVar15 = piStack_e4;
        if ((piStack_e4 != (int *)0x0) &&
           (iVar24 = piStack_e4[1], piStack_e4[1] = iVar24 + -1, iVar24 == 0)) {
          uVar7 = CONCAT44(in_register_20000004,piStack_e4);
          (**(code **)((ulonglong)*(uint *)(*piStack_e4 + 8) * 4))(uVar7);
          in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
          iVar24 = piVar15[2];
          if ((iVar24 == 0) || (piVar15[2] = iVar24 + -1, iVar24 == 0)) {
            uVar7 = CONCAT44(in_register_20000004,piVar15);
            (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar7);
            in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
          }
        }
        uVar10 = auStack_f0._4_4_;
        if (((int *)auStack_f0._4_4_ != (int *)0x0) &&
           (iVar24 = *(int *)(auStack_f0._4_4_ + 4), *(int *)(auStack_f0._4_4_ + 4) = iVar24 + -1,
           iVar24 == 0)) {
          uVar7 = CONCAT44(in_register_20000004,auStack_f0._4_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_f0._4_4_ + 8) * 4))(uVar7);
          in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
          iVar24 = *(int *)(uVar10 + 8);
          if ((iVar24 == 0) || (*(int *)(uVar10 + 8) = iVar24 + -1, iVar24 == 0)) {
            uVar7 = CONCAT44(in_register_20000004,uVar10);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar10 + 0x10) * 4))(uVar7);
            in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
          }
        }
        piVar15 = uStack_f8._4_4_;
        if ((uStack_f8._4_4_ != (int *)0x0) &&
           (iVar24 = uStack_f8._4_4_[1], uStack_f8._4_4_[1] = iVar24 + -1, iVar24 == 0)) {
          uVar7 = CONCAT44(in_register_20000004,uStack_f8._4_4_);
          (**(code **)((ulonglong)*(uint *)(*uStack_f8._4_4_ + 8) * 4))(uVar7);
          in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
          iVar24 = piVar15[2];
          if ((iVar24 == 0) || (piVar15[2] = iVar24 + -1, iVar24 == 0)) {
            uVar7 = CONCAT44(in_register_20000004,piVar15);
            (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar7);
            in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
          }
        }
        iVar24 = 0;
        iVar6 = 0;
        if ((((iVar16 != 0) && (iVar24 = iVar6, *(char *)(iVar16 + 0x698) == '\x01')) &&
            (iVar6 = *(int *)(iVar19 + 8), -1 < iVar6)) &&
           (((ulonglong)(longlong)iVar6 < (ulonglong)*(uint *)(iVar16 + 0x5d0) &&
            (*(int *)(iVar16 + 0x5cc) != 0)))) {
          iVar24 = *(int *)(iVar16 + 0x5cc) + iVar6 * 0x78 + 0x28;
          iVar16 = unnamed_function_5749(iVar24);
          if (iVar16 == 0) {
            dVar13 = unnamed_function_5753(iVar24);
          }
          else {
            lVar12 = unnamed_function_5751(iVar24);
            dVar13 = (double)lVar12;
          }
          iVar24 = unnamed_function_5280(dVar13);
          in_register_20000004 = (undefined4)((ulonglong)dVar13 >> 0x20);
        }
        uStack_148 = 0;
        uStack_150 = (double)iVar24;
        uStack_158 = CONCAT71(uStack_158._1_7_,2);
        _auStack_140 = ZEXT816(0);
        unnamed_function_4957(auStack_108,&uStack_158);
        piVar15 = piStack_134;
        if ((piStack_134 != (int *)0x0) &&
           (iVar16 = piStack_134[1], piStack_134[1] = iVar16 + -1, iVar16 == 0)) {
          uVar7 = CONCAT44(in_register_20000004,piStack_134);
          (**(code **)((ulonglong)*(uint *)(*piStack_134 + 8) * 4))(uVar7);
          in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
          iVar16 = piVar15[2];
          if ((iVar16 == 0) || (piVar15[2] = iVar16 + -1, iVar16 == 0)) {
            uVar7 = CONCAT44(in_register_20000004,piVar15);
            (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar7);
            in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
          }
        }
        uVar10 = auStack_140._4_4_;
        if (((int *)auStack_140._4_4_ != (int *)0x0) &&
           (iVar16 = *(int *)(auStack_140._4_4_ + 4), *(int *)(auStack_140._4_4_ + 4) = iVar16 + -1,
           iVar16 == 0)) {
          uVar7 = CONCAT44(in_register_20000004,auStack_140._4_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_140._4_4_ + 8) * 4))(uVar7);
          in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
          iVar16 = *(int *)(uVar10 + 8);
          if ((iVar16 == 0) || (*(int *)(uVar10 + 8) = iVar16 + -1, iVar16 == 0)) {
            uVar7 = CONCAT44(in_register_20000004,uVar10);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar10 + 0x10) * 4))(uVar7);
            in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
          }
        }
        piVar15 = uStack_148._4_4_;
        if ((uStack_148._4_4_ != (int *)0x0) &&
           (iVar16 = uStack_148._4_4_[1], uStack_148._4_4_[1] = iVar16 + -1, iVar16 == 0)) {
          uVar7 = CONCAT44(in_register_20000004,uStack_148._4_4_);
          (**(code **)((ulonglong)*(uint *)(*uStack_148._4_4_ + 8) * 4))(uVar7);
          in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
          iVar16 = piVar15[2];
          if ((iVar16 == 0) || (piVar15[2] = iVar16 + -1, iVar16 == 0)) {
            uVar7 = CONCAT44(in_register_20000004,piVar15);
            (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar7);
            in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
          }
        }
        iVar16 = unnamed_function_5754(auStack_130);
        if (iVar16 == 0) {
          export::_ZNSt3__29to_stringEi(&uStack_188,*(undefined4 *)(iVar19 + 8));
        }
        else {
          uStack_190 = 0x4001439bf;
          uStack_1e0 = 0x4001439bf;
          uVar10 = unnamed_function_7014(auStack_130,&uStack_1e0);
          unnamed_function_5761(&uStack_188,uVar10);
        }
        iVar16 = (uStack_180 & 0x7fffffff) - 1;
        bVar1 = -1 < uStack_180._3_1_;
        if (bVar1) {
          iVar16 = 10;
        }
        iVar19 = uStack_188._4_4_;
        if (bVar1) {
          iVar19 = (int)uStack_180._3_1_;
        }
        if ((uint)(iVar16 - iVar19) < 7) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                    (&uStack_188,iVar16,(iVar19 - iVar16) + 7,iVar19,iVar19,0,7,0x16dbf2);
        }
        else {
          puVar11 = (undefined8 *)uStack_188;
          if (bVar1) {
            puVar11 = &uStack_188;
          }
          *(uint *)((int)puVar11 + iVar19 + 3) = CONCAT31(uRam0016dbf6,uRam0016dbf2._3_1_);
          *(undefined4 *)((int)puVar11 + iVar19) = uRam0016dbf2;
          iVar19 = iVar19 + 7;
          if ((int)uStack_180 < 0) {
            uStack_188 = CONCAT44(iVar19,(undefined8 *)uStack_188);
          }
          else {
            uStack_180 = CONCAT13((char)iVar19,(undefined3)uStack_180) & 0x7fffffff;
          }
          *(undefined1 *)(iVar19 + (int)puVar11) = 0;
        }
        uStack_170 = uStack_180;
        uStack_178 = uStack_188;
        uStack_188 = 0;
        uStack_180 = 0;
        export::_ZNSt3__29to_stringEi((int)&uStack_1a0 + 4,iVar24);
        iVar16 = uStack_1a0._4_4_;
        if (-1 < cStack_191) {
          uStack_198 = (int)cStack_191;
          iVar16 = (int)&uStack_1a0 + 4;
        }
        iVar19 = (uStack_170 & 0x7fffffff) - 1;
        iVar24 = (int)uStack_170._3_1_;
        if (-1 < iVar24) {
          iVar19 = 10;
        }
        iVar6 = uStack_178._4_4_;
        if (-1 < iVar24) {
          iVar6 = iVar24;
        }
        if ((uint)(iVar19 - iVar6) < uStack_198) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                    (&uStack_178,iVar19,(uStack_198 + iVar6) - iVar19,iVar6,iVar6,0,uStack_198,
                     iVar16);
        }
        else if (uStack_198 != 0) {
          puVar11 = (undefined8 *)uStack_178;
          if (-1 < iVar24) {
            puVar11 = &uStack_178;
          }
          if (uStack_198 != 0) {
            memory_copy(0,0,uStack_198,iVar16,iVar6 + (int)puVar11);
          }
          iVar6 = uStack_198 + iVar6;
          if ((int)uStack_170 < 0) {
            uStack_178 = CONCAT44(iVar6,(undefined8 *)uStack_178);
          }
          else {
            uStack_170 = CONCAT13((char)iVar6,(undefined3)uStack_170) & 0x7fffffff;
          }
          *(undefined1 *)(iVar6 + (int)puVar11) = 0;
        }
        uStack_160 = uStack_170;
        uStack_168 = uStack_178;
        uStack_178 = 0;
        uStack_170 = 0;
        iVar16 = unnamed_function_5754(auStack_108);
        if (iVar16 == 0) {
          uStack_1a0._0_4_ = CONCAT13(9,(undefined3)uStack_1a0);
          uStack_1a8 = uRam0016b576;
          uStack_1a0 = CONCAT71((int7)(uStack_1a0 >> 8),uRam0016b57e) & 0xffffffffffff00ff;
          puVar11 = (undefined8 *)0x6f6e2820;
          uVar17 = 0x776f7220;
          uVar4 = uStack_1a0;
          bVar14 = 9;
        }
        else {
          uStack_1c8 = 9;
          uStack_1cc = 0x142d9c;
          uStack_1e8 = 0x900142d9c;
          uVar10 = unnamed_function_7014(auStack_108,&uStack_1e8);
          unnamed_function_5761(auStack_1c4,uVar10);
          puVar11 = (undefined8 *)
                    export::
                    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                              (auStack_1c4,0,0x16deb8,6);
          uStack_1b0 = *(uint *)(puVar11 + 1);
          uStack_1b8 = *puVar11;
          *(undefined4 *)(puVar11 + 1) = 0;
          *puVar11 = 0;
          uStack_1d0 = 5;
          uStack_1d4 = 0x13a4ce;
          uStack_1f0 = 0x50013a4ce;
          param8 = 0x141240;
          uVar10 = unnamed_function_7014(auStack_108,&uStack_1f0);
          dVar13 = unnamed_function_5753(uVar10);
          if (dVar13 != 2.0) {
            param8 = 0x141178;
          }
          uVar17 = 8;
          if (dVar13 != 2.0) {
            uVar17 = 7;
          }
          iVar19 = (uStack_1b0 & 0x7fffffff) - 1;
          iVar24 = (int)uStack_1b0._3_1_;
          if (-1 < iVar24) {
            iVar19 = 10;
          }
          iVar6 = uStack_1b8._4_4_;
          if (-1 < iVar24) {
            iVar6 = iVar24;
          }
          if ((uint)(iVar19 - iVar6) < uVar17) {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                      (&uStack_1b8,iVar19,(uVar17 + iVar6) - iVar19,iVar6,iVar6,0,uVar17,param8);
          }
          else {
            puVar11 = (undefined8 *)uStack_1b8;
            if (-1 < iVar24) {
              puVar11 = &uStack_1b8;
            }
            if (uVar17 != 0) {
              memory_copy(0,0,uVar17,param8,iVar6 + (int)puVar11);
            }
            iVar6 = uVar17 + iVar6;
            if ((int)uStack_1b0 < 0) {
              uStack_1b8 = CONCAT44(iVar6,(undefined8 *)uStack_1b8);
            }
            else {
              uStack_1b0 = CONCAT13((char)iVar6,(undefined3)uStack_1b0) & 0x7fffffff;
            }
            *(undefined1 *)(iVar6 + (int)puVar11) = 0;
          }
          uVar17 = uStack_1b0;
          uVar7 = uStack_1b8;
          uStack_1a8 = uStack_1b8;
          uStack_1a0 = CONCAT44(uStack_1a0._4_4_,uStack_1b0);
          uVar4 = uStack_1a0;
          uStack_1b8 = 0;
          uStack_1b0 = 0;
          puVar11 = (undefined8 *)uVar7;
          uStack_1a8._4_4_ = (uint)((ulonglong)uVar7 >> 0x20);
          uStack_1a0._3_1_ = (byte)(uVar17 >> 0x18);
          uVar17 = uStack_1a8._4_4_;
          uStack_1a8 = uVar7;
          bVar14 = uStack_1a0._3_1_;
        }
        uStack_1a0 = uVar4;
        if (-1 < (char)bVar14) {
          puVar11 = &uStack_1a8;
        }
        if (-1 < (char)bVar14) {
          uVar17 = (uint)bVar14;
        }
        iVar19 = (uStack_160 & 0x7fffffff) - 1;
        iVar24 = (int)uStack_160._3_1_;
        if (-1 < iVar24) {
          iVar19 = 10;
        }
        iVar6 = uStack_168._4_4_;
        if (-1 < iVar24) {
          iVar6 = iVar24;
        }
        if ((uint)(iVar19 - iVar6) < uVar17) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                    (&uStack_168,iVar19,(uVar17 + iVar6) - iVar19,iVar6,iVar6,0,uVar17,puVar11);
        }
        else if (uVar17 != 0) {
          puVar20 = (undefined8 *)uStack_168;
          if (-1 < iVar24) {
            puVar20 = &uStack_168;
          }
          if (uVar17 != 0) {
            memory_copy(0,0,uVar17,puVar11,iVar6 + (int)puVar20);
          }
          iVar6 = uVar17 + iVar6;
          if ((int)uStack_160 < 0) {
            uStack_168 = CONCAT44(iVar6,(undefined8 *)uStack_168);
          }
          else {
            uStack_160 = CONCAT13((char)iVar6,(undefined3)uStack_160) & 0x7fffffff;
          }
          *(undefined1 *)(iVar6 + (int)puVar20) = 0;
        }
        uVar17 = uStack_160;
        uVar7 = uStack_168;
        uStack_150 = (double)CONCAT44(uStack_150._4_4_,uStack_160);
        uVar2 = uStack_150;
        uStack_158 = uStack_168;
        uStack_168 = 0;
        uStack_160 = 0;
        uStack_150._3_1_ = (char)(uVar17 >> 0x18);
        uVar17 = (uint)uStack_150._3_1_;
        puVar11 = (undefined8 *)uVar7;
        if (-1 < (int)uVar17) {
          puVar11 = &uStack_158;
        }
        uStack_158._4_4_ = (uint)((ulonglong)uVar7 >> 0x20);
        uVar22 = uStack_158._4_4_;
        if (-1 < (int)uVar17) {
          uVar22 = uVar17;
        }
        iVar19 = (uStack_78 & 0x7fffffff) - 1;
        iVar24 = (int)uStack_78._3_1_;
        if (-1 < iVar24) {
          iVar19 = 10;
        }
        iVar6 = uStack_7c;
        if (-1 < iVar24) {
          iVar6 = iVar24;
        }
        uStack_158 = uVar7;
        uStack_150 = (double)uVar2;
        if ((uint)(iVar19 - iVar6) < uVar22) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                    (auStack_80,iVar19,(uVar22 + iVar6) - iVar19,iVar6,iVar6,0,uVar22,puVar11);
        }
        else if (uVar22 != 0) {
          auVar21 = auStack_80;
          if (-1 < iVar24) {
            auVar21 = (undefined1  [4])auStack_80;
          }
          if (uVar22 != 0) {
            memory_copy(0,0,uVar22,puVar11,(undefined1 *)((int)auVar21 + iVar6));
          }
          iVar6 = uVar22 + iVar6;
          if ((int)uStack_78 < 0) {
            _auStack_80 = CONCAT44(iVar6,auStack_80);
          }
          else {
            uStack_78 = CONCAT13((char)iVar6,(undefined3)uStack_78) & 0x7fffffff;
          }
          *(undefined1 *)((int)auVar21 + iVar6) = 0;
        }
        if (uStack_150._3_1_ < '\0') {
          unnamed_function_14769((undefined4)uStack_158);
        }
        if ((char)uStack_1a0._3_1_ < '\0') {
          unnamed_function_14769((undefined4)uStack_1a8);
        }
        if (iVar16 != 0) {
          if ((int)uStack_1b0 < 0) {
            unnamed_function_14769((undefined8 *)uStack_1b8);
          }
          if (cStack_1b9 < '\0') {
            unnamed_function_14769(auStack_1c4[0]);
          }
        }
        if ((int)uStack_160 < 0) {
          unnamed_function_14769((undefined8 *)uStack_168);
        }
        if (cStack_191 < '\0') {
          unnamed_function_14769(uStack_1a0._4_4_);
        }
        if ((int)uStack_170 < 0) {
          unnamed_function_14769((undefined8 *)uStack_178);
        }
        if ((int)uStack_180 < 0) {
          unnamed_function_14769((undefined8 *)uStack_188);
        }
        piVar15 = piStack_e4;
        if ((piStack_e4 != (int *)0x0) &&
           (iVar16 = piStack_e4[1], piStack_e4[1] = iVar16 + -1, iVar16 == 0)) {
          uVar7 = CONCAT44(in_register_20000004,piStack_e4);
          (**(code **)((ulonglong)*(uint *)(*piStack_e4 + 8) * 4))(uVar7);
          in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
          iVar16 = piVar15[2];
          if ((iVar16 == 0) || (piVar15[2] = iVar16 + -1, iVar16 == 0)) {
            uVar7 = CONCAT44(in_register_20000004,piVar15);
            (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar7);
            in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
          }
        }
        uVar10 = auStack_f0._4_4_;
        if (((int *)auStack_f0._4_4_ != (int *)0x0) &&
           (iVar16 = *(int *)(auStack_f0._4_4_ + 4), *(int *)(auStack_f0._4_4_ + 4) = iVar16 + -1,
           iVar16 == 0)) {
          uVar7 = CONCAT44(in_register_20000004,auStack_f0._4_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_f0._4_4_ + 8) * 4))(uVar7);
          in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
          iVar16 = *(int *)(uVar10 + 8);
          if ((iVar16 == 0) || (*(int *)(uVar10 + 8) = iVar16 + -1, iVar16 == 0)) {
            uVar7 = CONCAT44(in_register_20000004,uVar10);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar10 + 0x10) * 4))(uVar7);
            in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
          }
        }
        piVar15 = uStack_f8._4_4_;
        if ((uStack_f8._4_4_ != (int *)0x0) &&
           (iVar16 = uStack_f8._4_4_[1], uStack_f8._4_4_[1] = iVar16 + -1, iVar16 == 0)) {
          uVar7 = CONCAT44(in_register_20000004,uStack_f8._4_4_);
          (**(code **)((ulonglong)*(uint *)(*uStack_f8._4_4_ + 8) * 4))(uVar7);
          in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
          iVar16 = piVar15[2];
          if ((iVar16 == 0) || (piVar15[2] = iVar16 + -1, iVar16 == 0)) {
            uVar7 = CONCAT44(in_register_20000004,piVar15);
            (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar7);
            in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
          }
        }
        if ((piStack_10c != (int *)0x0) &&
           (iVar16 = piStack_10c[1], piStack_10c[1] = iVar16 + -1, iVar16 == 0)) {
          uVar7 = CONCAT44(in_register_20000004,piStack_10c);
          (**(code **)((ulonglong)*(uint *)(*piStack_10c + 8) * 4))(uVar7);
          in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
          iVar16 = piStack_10c[2];
          if ((iVar16 == 0) || (piStack_10c[2] = iVar16 + -1, iVar16 == 0)) {
            uVar7 = CONCAT44(in_register_20000004,piStack_10c);
            (**(code **)((ulonglong)*(uint *)(*piStack_10c + 0x10) * 4))(uVar7);
            in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
          }
        }
        if ((piStack_114 != (int *)0x0) &&
           (iVar16 = piStack_114[1], piStack_114[1] = iVar16 + -1, iVar16 == 0)) {
          uVar7 = CONCAT44(in_register_20000004,piStack_114);
          (**(code **)((ulonglong)*(uint *)(*piStack_114 + 8) * 4))(uVar7);
          in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
          iVar16 = piStack_114[2];
          if ((iVar16 == 0) || (piStack_114[2] = iVar16 + -1, iVar16 == 0)) {
            uVar7 = CONCAT44(in_register_20000004,piStack_114);
            (**(code **)((ulonglong)*(uint *)(*piStack_114 + 0x10) * 4))(uVar7);
            in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
          }
        }
        if ((piStack_11c != (int *)0x0) &&
           (iVar16 = piStack_11c[1], piStack_11c[1] = iVar16 + -1, iVar16 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_11c + 8) * 4))
                    (CONCAT44(in_register_20000004,piStack_11c));
          iVar16 = piStack_11c[2];
          if ((iVar16 == 0) || (piStack_11c[2] = iVar16 + -1, iVar16 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_11c + 0x10) * 4))(piStack_11c);
          }
        }
      }
      uStack_68 = 0;
      uStack_70 = 3;
      puStack_5c = (undefined4 *)export::_Znwm(0x18);
      *puStack_5c = 0x174328;
      *(undefined8 *)(puStack_5c + 1) = 0;
      puStack_5c[5] = uStack_78;
      *(longlong *)(puStack_5c + 3) = _auStack_80;
      auStack_c8 = ZEXT816(0);
      puStack_60 = puStack_5c + 3;
      _auStack_80 = 0;
      uStack_78 = 0;
      auStack_e0._1_7_ = uStack_6f;
      auStack_e0[0] = uStack_70;
      auStack_e0._8_8_ = uStack_68;
      uStack_b8 = CONCAT44(uStack_44,uStack_48);
      uStack_d0 = CONCAT44(puStack_5c,puStack_60);
      auStack_58 = auStack_c8;
      unnamed_function_7016(param1,&uStack_b8,auStack_e0);
      if ((int)uStack_78 < 0) {
        unnamed_function_14769(auStack_80);
      }
    }
  }
  return;
}



/* F13017   WASM index 13017  Address 0x80f30e84 */

void unnamed_function_13017(undefined4 *param1,undefined4 param2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  double dVar3;
  double dVar4;
  int *param1_00;
  int iVar5;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  double dStack_18;
  double dStack_10;
  double dStack_8;
  
  param1_00 = (int *)*param1;
  uVar1 = unnamed_function_7012(param2,0);
  iVar5 = *param1_00;
  if (iVar5 != 0) {
    if ((char)param1_00[1] == '\0') {
      unnamed_function_13019(param1_00);
      iVar5 = *param1_00;
    }
    param1_00[0x1a] = 0;
    param1_00[0x1b] = 0;
    uStack_1c = 1;
    uStack_20 = 0x12f853;
    iVar5 = *(int *)(iVar5 + 0x138);
    uStack_38 = 0x10012f853;
    uVar2 = unnamed_function_7014(uVar1,&uStack_38);
    dVar3 = unnamed_function_5753(uVar2);
    uStack_24 = 1;
    uStack_28 = 0x12f06b;
    uStack_40 = 0x10012f06b;
    uVar2 = unnamed_function_7014(uVar1,&uStack_40);
    dVar4 = unnamed_function_5753(uVar2);
    uStack_2c = 1;
    uStack_30 = 0x12e198;
    uStack_48 = 0x10012e198;
    uVar1 = unnamed_function_7014(uVar1,&uStack_48);
    dStack_8 = unnamed_function_5753(uVar1);
    dStack_18 = -dVar3;
    dStack_10 = dVar4;
    unnamed_function_13022(param1_00 + 2,iVar5 + 0x30,&dStack_18);
  }
  return;
}



/* F13018   WASM index 13018  Address 0x80f30f7d */

void unnamed_function_13018(undefined4 *param1,undefined4 param2)

{
  undefined4 param1_00;
  int iVar1;
  undefined4 param1_01;
  
  param1_01 = *param1;
  param1_00 = unnamed_function_7012(param2,0);
  iVar1 = unnamed_function_5754(param1_00);
  if (iVar1 != 0) {
    unnamed_function_13019(param1_01);
    return;
  }
  unnamed_function_13020(param1_01);
  return;
}



/* F13019   WASM index 13019  Address 0x80f30fa1 */

void unnamed_function_13019(int *param1)

{
  undefined1 auVar1 [16];
  char *pcVar2;
  double dVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  undefined1 (*param1_00) [16];
  int iVar8;
  int *piVar9;
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined1 auStack_f0 [16];
  undefined1 auStack_e0 [16];
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined1 auStack_bc [4];
  int *piStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  int iStack_a8;
  undefined4 uStack_a4;
  undefined1 uStack_a0;
  undefined1 uStack_9f;
  undefined1 uStack_9e;
  undefined1 uStack_9d;
  char cStack_99;
  undefined1 auStack_98 [4];
  int *piStack_94;
  undefined1 auStack_90 [16];
  undefined4 uStack_80;
  int *piStack_7c;
  undefined4 uStack_78;
  int *piStack_74;
  undefined4 uStack_70;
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
  
  if ((char)param1[1] == '\0') {
    *(undefined1 (*) [16])(param1 + 0x1a) = ZEXT816(0);
    *(undefined1 *)(param1 + 1) = 1;
    iVar4 = *param1;
    *(undefined4 *)(iVar4 + 0x18) = 0;
    *(undefined8 *)(iVar4 + 0x68) = 0;
    *(undefined1 *)(iVar4 + 0x10) = 0;
    *(undefined8 *)(param1 + 0x1e) = *(undefined8 *)(*(int *)(iVar4 + 0x138) + 0x38);
    if ((((*(int *)(iVar4 + 0x264) != 0) && (iVar5 = *(int *)(iVar4 + 0x26c), iVar5 != 0)) &&
        (*(char *)(iVar5 + 0x698) == '\x01')) &&
       (dVar3 = unnamed_function_5753(iVar5 + 0x5e8), 0.0 <= dVar3)) {
      uStack_34 = 0xc;
      uStack_38 = 0x1391b6;
      uStack_64 = 1;
      uVar10 = *(undefined4 *)(iVar4 + 0x264);
      uStack_80 = 0;
      piStack_7c = (int *)0x0;
      auStack_90._8_8_ = 0xbff0000000000000;
      auStack_90[0] = 2;
      uStack_78 = 0;
      piStack_74 = (int *)0x0;
      uStack_70 = 0;
      piStack_6c = (int *)0x0;
      puStack_68 = auStack_90;
      uStack_c8 = CONCAT44(1,puStack_68);
      unnamed_function_5755(&uStack_60,&uStack_c8);
      uStack_d0 = CONCAT44(uStack_34,uStack_38);
      uStack_f8 = uStack_60;
      auStack_f0 = auStack_58;
      auStack_e0 = auStack_48;
      unnamed_function_5359(auStack_30,uVar10,&uStack_d0,&uStack_f8);
      if ((piStack_c != (int *)0x0) && (iVar5 = piStack_c[1], piStack_c[1] = iVar5 + -1, iVar5 == 0)
         ) {
        (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
        iVar5 = piStack_c[2];
        if ((iVar5 == 0) || (piStack_c[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(piStack_c);
        }
      }
      if ((piStack_14 != (int *)0x0) &&
         (iVar5 = piStack_14[1], piStack_14[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
        iVar5 = piStack_14[2];
        if ((iVar5 == 0) || (piStack_14[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
        }
      }
      if ((piStack_1c != (int *)0x0) &&
         (iVar5 = piStack_1c[1], piStack_1c[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
        iVar5 = piStack_1c[2];
        if ((iVar5 == 0) || (piStack_1c[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(piStack_1c);
        }
      }
      piVar6 = piStack_6c;
      if ((piStack_6c != (int *)0x0) &&
         (iVar5 = piStack_6c[1], piStack_6c[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(piStack_6c);
        iVar5 = piVar6[2];
        if ((iVar5 == 0) || (piVar6[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      piVar6 = piStack_74;
      if ((piStack_74 != (int *)0x0) &&
         (iVar5 = piStack_74[1], piStack_74[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(piStack_74);
        iVar5 = piVar6[2];
        if ((iVar5 == 0) || (piVar6[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      piVar6 = piStack_7c;
      if ((piStack_7c != (int *)0x0) &&
         (iVar5 = piStack_7c[1], piStack_7c[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(piStack_7c);
        iVar5 = piVar6[2];
        if ((iVar5 == 0) || (piVar6[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
    }
    if (*(int *)(iVar4 + 0x140) != 0) {
      iVar5 = *(int *)(iVar4 + 0x26c);
      if (((iVar5 != 0) && (*(char *)(iVar5 + 1000) == '\x01')) &&
         (iVar5 = unnamed_function_5754(iVar5 + 0x3f0), iVar5 != 0)) {
        uStack_b0 = 5;
        uStack_b4 = 0x1341df;
        uStack_100 = 0x5001341df;
        pcVar2 = (char *)unnamed_function_7014(*(int *)(iVar4 + 0x26c) + 0x3f0,&uStack_100);
        if (*pcVar2 == '\x04') {
          piVar6 = (int *)0x1c0b78;
          if (*pcVar2 == '\x04') {
            piVar6 = *(int **)(pcVar2 + 0x18);
          }
          iVar5 = piVar6[1];
          if (iVar5 != 0) {
            iVar7 = *piVar6;
            uStack_a0 = 5;
            uStack_9f = 0;
            uStack_9e = 0;
            uStack_9d = 0;
            uStack_a4 = 0x13c24a;
            iVar12 = 0;
            do {
              uStack_108 = CONCAT17(uStack_9d,
                                    CONCAT16(uStack_9e,
                                             CONCAT15(uStack_9f,CONCAT14(uStack_a0,uStack_a4))));
              param1_00 = (undefined1 (*) [16])(iVar12 + iVar7);
              pcVar2 = (char *)unnamed_function_7014(param1_00,&uStack_108);
              if (*pcVar2 == '\x03') {
                uStack_4 = 5;
                uStack_8 = 0x13c24a;
                uStack_110 = 0x50013c24a;
                pcVar2 = (char *)unnamed_function_7014(param1_00,&uStack_110);
                piVar6 = (int *)0x1c0b90;
                if (*pcVar2 == '\x03') {
                  piVar6 = *(int **)(pcVar2 + 0x10);
                }
                iVar11 = (int)*(char *)((int)piVar6 + 0xb);
                iVar8 = piVar6[1];
                if (-1 < iVar11) {
                  iVar8 = iVar11;
                }
                if (iVar8 == 6) {
                  piVar9 = (int *)*piVar6;
                  if (-1 < iVar11) {
                    piVar9 = piVar6;
                  }
                  if (*piVar9 == 0x70616577 && (short)piVar9[1] == 0x6e6f) {
                    auStack_90 = *param1_00;
                    uStack_80 = *(undefined4 *)param1_00[1];
                    piStack_7c = *(int **)(param1_00[1] + 4);
                    if (piStack_7c != (int *)0x0) {
                      piStack_7c[1] = piStack_7c[1] + 1;
                    }
                    uStack_78 = *(undefined4 *)(param1_00[1] + 8);
                    piStack_74 = *(int **)(param1_00[1] + 0xc);
                    if (piStack_74 != (int *)0x0) {
                      piStack_74[1] = piStack_74[1] + 1;
                    }
                    uStack_70 = *(undefined4 *)param1_00[2];
                    piStack_6c = *(int **)(param1_00[2] + 4);
                    if (piStack_6c != (int *)0x0) {
                      piStack_6c[1] = piStack_6c[1] + 1;
                    }
                    goto code_r0x80f3152a;
                  }
                }
              }
              iVar12 = iVar12 + 0x28;
            } while (iVar5 * 0x28 != iVar12);
          }
        }
      }
      uStack_70 = 0;
      piStack_6c = (int *)0x0;
      uStack_80 = 0;
      piStack_7c = (int *)0x0;
      uStack_78 = 0;
      piStack_74 = (int *)0x0;
      auStack_90 = ZEXT816(0);
code_r0x80f3152a:
      unnamed_function_240(param1 + 0x10,auStack_90);
      piVar6 = piStack_6c;
      if ((piStack_6c != (int *)0x0) &&
         (iVar5 = piStack_6c[1], piStack_6c[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(piStack_6c);
        iVar5 = piVar6[2];
        if ((iVar5 == 0) || (piVar6[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      piVar6 = piStack_74;
      if ((piStack_74 != (int *)0x0) &&
         (iVar5 = piStack_74[1], piStack_74[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(piStack_74);
        iVar5 = piVar6[2];
        if ((iVar5 == 0) || (piVar6[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      piVar6 = piStack_7c;
      if ((piStack_7c != (int *)0x0) &&
         (iVar5 = piStack_7c[1], piStack_7c[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(piStack_7c);
        iVar5 = piVar6[2];
        if ((iVar5 == 0) || (piVar6[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      if ((char)param1[0x10] != '\0') {
        cStack_99 = '\x06';
        uStack_9e = 0;
        uStack_a4 = uRam001399d6;
        uStack_a0 = (undefined1)uRam001399da;
        uStack_9f = (undefined1)((ushort)uRam001399da >> 8);
        uStack_70 = 0;
        piStack_6c = (int *)0x0;
        uStack_80 = 0;
        piStack_7c = (int *)0x0;
        uStack_78 = 0;
        piStack_74 = (int *)0x0;
        auStack_90 = ZEXT816(0);
        iStack_a8 = 0x1743cc;
        uStack_ac = 0x12a;
        unnamed_function_700
                  (auStack_98,*(undefined4 *)(iVar4 + 0x140),&uStack_a4,auStack_90,&uStack_b4);
        if ((piStack_94 != (int *)0x0) &&
           (iVar5 = piStack_94[1], piStack_94[1] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_94 + 8) * 4))(piStack_94);
          iVar5 = piStack_94[2];
          if ((iVar5 == 0) || (piStack_94[2] = iVar5 + -1, iVar5 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_94 + 0x10) * 4))(piStack_94);
          }
        }
        if (*(uint *)(iStack_a8 + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(iStack_a8 + 4) * 4))(uStack_b4);
        }
        piVar6 = piStack_6c;
        if ((piStack_6c != (int *)0x0) &&
           (iVar5 = piStack_6c[1], piStack_6c[1] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(piStack_6c);
          iVar5 = piVar6[2];
          if ((iVar5 == 0) || (piVar6[2] = iVar5 + -1, iVar5 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
          }
        }
        piVar6 = piStack_74;
        if ((piStack_74 != (int *)0x0) &&
           (iVar5 = piStack_74[1], piStack_74[1] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(piStack_74);
          iVar5 = piVar6[2];
          if ((iVar5 == 0) || (piVar6[2] = iVar5 + -1, iVar5 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
          }
        }
        piVar6 = piStack_7c;
        if ((piStack_7c != (int *)0x0) &&
           (iVar5 = piStack_7c[1], piStack_7c[1] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(piStack_7c);
          iVar5 = piVar6[2];
          if ((iVar5 == 0) || (piVar6[2] = iVar5 + -1, iVar5 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
          }
        }
        if (cStack_99 < '\0') {
          unnamed_function_14769(uStack_a4);
        }
      }
      uVar10 = *(undefined4 *)(iVar4 + 0x140);
      cStack_99 = '\x05';
      uStack_9f = 0;
      uStack_a4 = uRam0013b1ad;
      uStack_a0 = uRam0013b1b1;
      unnamed_function_13021(auStack_90);
      iStack_a8 = 0x1743cc;
      uStack_ac = 0x12a;
      unnamed_function_700(auStack_bc,uVar10,&uStack_a4,auStack_90,&uStack_b4);
      if ((piStack_b8 != (int *)0x0) &&
         (iVar5 = piStack_b8[1], piStack_b8[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_b8 + 8) * 4))(piStack_b8);
        iVar5 = piStack_b8[2];
        if ((iVar5 == 0) || (piStack_b8[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_b8 + 0x10) * 4))(piStack_b8);
        }
      }
      if (*(uint *)(iStack_a8 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_a8 + 4) * 4))(uStack_b4);
      }
      piVar6 = piStack_6c;
      if ((piStack_6c != (int *)0x0) &&
         (iVar5 = piStack_6c[1], piStack_6c[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(piStack_6c);
        iVar5 = piVar6[2];
        if ((iVar5 == 0) || (piVar6[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      piVar6 = piStack_74;
      if ((piStack_74 != (int *)0x0) &&
         (iVar5 = piStack_74[1], piStack_74[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(piStack_74);
        iVar5 = piVar6[2];
        if ((iVar5 == 0) || (piVar6[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      piVar6 = piStack_7c;
      if ((piStack_7c != (int *)0x0) &&
         (iVar5 = piStack_7c[1], piStack_7c[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(piStack_7c);
        iVar5 = piVar6[2];
        if ((iVar5 == 0) || (piVar6[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      if (cStack_99 < '\0') {
        unnamed_function_14769(uStack_a4);
      }
      auStack_90[0xb] = 6;
      auVar1 = auStack_90;
      auStack_90._4_2_ = uRam00166a4c;
      auStack_90._0_4_ = uRam00166a48;
      auStack_90._7_9_ = auVar1._7_9_;
      auStack_90[6] = 0;
      unnamed_function_732(*(undefined4 *)(iVar4 + 0x140),auStack_90,0);
      if (auStack_90[0xb] < '\0') {
        unnamed_function_14769(auStack_90._0_4_);
      }
    }
  }
  return;
}



/* F13020   WASM index 13020  Address 0x80f31ab7 */

void unnamed_function_13020(int *param1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined8 uStack_140;
  undefined1 auStack_138 [16];
  undefined1 auStack_128 [16];
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined1 auStack_108 [11];
  char cStack_fd;
  int iStack_fc;
  undefined4 uStack_f8;
  int *piStack_f4;
  undefined4 uStack_f0;
  int *piStack_ec;
  undefined4 uStack_e8;
  int *piStack_e4;
  undefined1 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined1 auStack_c8 [12];
  int *piStack_bc;
  undefined1 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined1 auStack_a0 [12];
  int *piStack_94;
  undefined1 *puStack_90;
  undefined4 uStack_8c;
  undefined8 uStack_88;
  undefined1 auStack_80 [16];
  undefined1 auStack_70 [16];
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined1 auStack_58 [20];
  int *piStack_44;
  int *piStack_3c;
  int *piStack_34;
  undefined1 auStack_2c [4];
  int *piStack_28;
  undefined4 uStack_24;
  undefined2 uStack_20;
  undefined1 uStack_1e;
  undefined4 uStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  undefined1 uStack_10;
  undefined1 uStack_f;
  char cStack_9;
  undefined1 auStack_8 [4];
  int *piStack_4;
  
  if ((char)param1[1] == '\x01') {
    *(undefined1 *)(param1 + 1) = 0;
    iVar4 = *param1;
    unnamed_function_13023(param1 + 2,*(int *)(iVar4 + 0x138) + 0x30);
    if (*(int *)(iVar4 + 0x140) != 0) {
      cStack_9 = '\x05';
      uStack_f = 0;
      uStack_14 = uRam0013b1ad;
      uStack_10 = uRam0013b1b1;
      uStack_e8 = 0;
      piStack_e4 = (int *)0x0;
      uStack_f8 = 0;
      piStack_f4 = (int *)0x0;
      uStack_f0 = 0;
      piStack_ec = (int *)0x0;
      _auStack_108 = ZEXT816(0);
      iStack_18 = 0x1743cc;
      uStack_1c = 0x12a;
      unnamed_function_700(auStack_8,*(int *)(iVar4 + 0x140),&uStack_14,auStack_108,&uStack_24);
      if ((piStack_4 != (int *)0x0) && (iVar3 = piStack_4[1], piStack_4[1] = iVar3 + -1, iVar3 == 0)
         ) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
        iVar3 = piStack_4[2];
        if ((iVar3 == 0) || (piStack_4[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
        }
      }
      if (*(uint *)(iStack_18 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_18 + 4) * 4))(uStack_24);
      }
      piVar1 = piStack_e4;
      if ((piStack_e4 != (int *)0x0) &&
         (iVar3 = piStack_e4[1], piStack_e4[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_e4 + 8) * 4))(piStack_e4);
        iVar3 = piVar1[2];
        if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      piVar1 = piStack_ec;
      if ((piStack_ec != (int *)0x0) &&
         (iVar3 = piStack_ec[1], piStack_ec[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_ec + 8) * 4))(piStack_ec);
        iVar3 = piVar1[2];
        if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      piVar1 = piStack_f4;
      if ((piStack_f4 != (int *)0x0) &&
         (iVar3 = piStack_f4[1], piStack_f4[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_f4 + 8) * 4))(piStack_f4);
        iVar3 = piVar1[2];
        if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      if (cStack_9 < '\0') {
        unnamed_function_14769(uStack_14);
      }
      if ((char)param1[0x10] != '\0') {
        uStack_1c = CONCAT13(6,(undefined3)uStack_1c);
        uStack_1e = 0;
        uStack_24 = uRam001399d6;
        uStack_20 = uRam001399da;
        stack0xffffff00 = 0x12a;
        iStack_fc = 0x1743cc;
        unnamed_function_700
                  (auStack_2c,*(undefined4 *)(iVar4 + 0x140),&uStack_24,param1 + 0x10,auStack_108);
        if ((piStack_28 != (int *)0x0) &&
           (iVar3 = piStack_28[1], piStack_28[1] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_28 + 8) * 4))(piStack_28);
          iVar3 = piStack_28[2];
          if ((iVar3 == 0) || (piStack_28[2] = iVar3 + -1, iVar3 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_28 + 0x10) * 4))(piStack_28);
          }
        }
        if (*(uint *)(iStack_fc + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(iStack_fc + 4) * 4))(auStack_108._0_4_);
        }
        if (uStack_1c < 0) {
          unnamed_function_14769(uStack_24);
        }
        uStack_e8 = 0;
        piStack_e4 = (int *)0x0;
        uStack_f8 = 0;
        piStack_f4 = (int *)0x0;
        uStack_f0 = 0;
        piStack_ec = (int *)0x0;
        _auStack_108 = ZEXT816(0);
        unnamed_function_240(param1 + 0x10,auStack_108);
        piVar1 = piStack_e4;
        if ((piStack_e4 != (int *)0x0) &&
           (iVar3 = piStack_e4[1], piStack_e4[1] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_e4 + 8) * 4))(piStack_e4);
          iVar3 = piVar1[2];
          if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
          }
        }
        piVar1 = piStack_ec;
        if ((piStack_ec != (int *)0x0) &&
           (iVar3 = piStack_ec[1], piStack_ec[1] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_ec + 8) * 4))(piStack_ec);
          iVar3 = piVar1[2];
          if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
          }
        }
        piVar1 = piStack_f4;
        if ((piStack_f4 != (int *)0x0) &&
           (iVar3 = piStack_f4[1], piStack_f4[1] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_f4 + 8) * 4))(piStack_f4);
          iVar3 = piVar1[2];
          if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
          }
        }
      }
      uVar2 = *(undefined4 *)(iVar4 + 0x140);
      uStack_1c = CONCAT13(6,(undefined3)uStack_1c);
      uStack_24 = uRam00166bd4;
      uStack_20 = uRam00166bd8;
      uStack_1e = 0;
      unnamed_function_13499(auStack_108,iVar4,&uStack_24);
      unnamed_function_732(uVar2,auStack_108,0);
      if (cStack_fd < '\0') {
        unnamed_function_14769(auStack_108._0_4_);
      }
      if (uStack_1c < 0) {
        unnamed_function_14769(uStack_24);
      }
    }
    *(undefined1 *)(iVar4 + 4) = 0;
    iVar3 = *(int *)(iVar4 + 0x264);
    if (iVar3 != 0) {
      uStack_5c = 8;
      uStack_60 = 0x138844;
      iVar4 = *(int *)(iVar4 + 0x138);
      uStack_d8 = *(undefined8 *)(iVar4 + 0x38);
      _auStack_c8 = ZEXT816(0);
      uStack_f8 = 0;
      piStack_f4 = (int *)0x0;
      auStack_108[0] = 2;
      uStack_f0 = 0;
      piStack_ec = (int *)0x0;
      uStack_e8 = 0;
      piStack_e4 = (int *)0x0;
      uStack_e0 = 2;
      uStack_b8 = 2;
      uStack_d0 = 0;
      stack0xffffff00 = -*(double *)(iVar4 + 0x30);
      uStack_b0 = *(undefined8 *)(iVar4 + 0x40);
      _auStack_a0 = ZEXT816(0);
      uStack_a8 = 0;
      uStack_8c = 3;
      puStack_90 = auStack_108;
      uStack_110 = CONCAT44(3,puStack_90);
      unnamed_function_5755(&uStack_88,&uStack_110);
      uStack_118 = CONCAT44(uStack_5c,uStack_60);
      uStack_140 = uStack_88;
      auStack_138 = auStack_80;
      auStack_128 = auStack_70;
      unnamed_function_5359(auStack_58,iVar3,&uStack_118,&uStack_140);
      if ((piStack_34 != (int *)0x0) &&
         (iVar4 = piStack_34[1], piStack_34[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
        iVar4 = piStack_34[2];
        if ((iVar4 == 0) || (piStack_34[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_34 + 0x10) * 4))(piStack_34);
        }
      }
      if ((piStack_3c != (int *)0x0) &&
         (iVar4 = piStack_3c[1], piStack_3c[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
        iVar4 = piStack_3c[2];
        if ((iVar4 == 0) || (piStack_3c[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_3c + 0x10) * 4))(piStack_3c);
        }
      }
      if ((piStack_44 != (int *)0x0) &&
         (iVar4 = piStack_44[1], piStack_44[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
        iVar4 = piStack_44[2];
        if ((iVar4 == 0) || (piStack_44[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_44 + 0x10) * 4))(piStack_44);
        }
      }
      piVar1 = piStack_94;
      if ((piStack_94 != (int *)0x0) &&
         (iVar4 = piStack_94[1], piStack_94[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_94 + 8) * 4))(piStack_94);
        iVar4 = piVar1[2];
        if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      uVar2 = auStack_a0._4_4_;
      if (((int *)auStack_a0._4_4_ != (int *)0x0) &&
         (iVar4 = *(int *)(auStack_a0._4_4_ + 4), *(int *)(auStack_a0._4_4_ + 4) = iVar4 + -1,
         iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_a0._4_4_ + 8) * 4))(auStack_a0._4_4_);
        iVar4 = *(int *)(uVar2 + 8);
        if ((iVar4 == 0) || (*(int *)(uVar2 + 8) = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
        }
      }
      piVar1 = uStack_a8._4_4_;
      if ((uStack_a8._4_4_ != (int *)0x0) &&
         (iVar4 = uStack_a8._4_4_[1], uStack_a8._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_a8._4_4_ + 8) * 4))(uStack_a8._4_4_);
        iVar4 = piVar1[2];
        if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      piVar1 = piStack_bc;
      if ((piStack_bc != (int *)0x0) &&
         (iVar4 = piStack_bc[1], piStack_bc[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_bc + 8) * 4))(piStack_bc);
        iVar4 = piVar1[2];
        if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      uVar2 = auStack_c8._4_4_;
      if (((int *)auStack_c8._4_4_ != (int *)0x0) &&
         (iVar4 = *(int *)(auStack_c8._4_4_ + 4), *(int *)(auStack_c8._4_4_ + 4) = iVar4 + -1,
         iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c8._4_4_ + 8) * 4))(auStack_c8._4_4_);
        iVar4 = *(int *)(uVar2 + 8);
        if ((iVar4 == 0) || (*(int *)(uVar2 + 8) = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
        }
      }
      piVar1 = uStack_d0._4_4_;
      if ((uStack_d0._4_4_ != (int *)0x0) &&
         (iVar4 = uStack_d0._4_4_[1], uStack_d0._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_d0._4_4_ + 8) * 4))(uStack_d0._4_4_);
        iVar4 = piVar1[2];
        if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      piVar1 = piStack_e4;
      if ((piStack_e4 != (int *)0x0) &&
         (iVar4 = piStack_e4[1], piStack_e4[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_e4 + 8) * 4))(piStack_e4);
        iVar4 = piVar1[2];
        if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      piVar1 = piStack_ec;
      if ((piStack_ec != (int *)0x0) &&
         (iVar4 = piStack_ec[1], piStack_ec[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_ec + 8) * 4))(piStack_ec);
        iVar4 = piVar1[2];
        if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      piVar1 = piStack_f4;
      if ((piStack_f4 != (int *)0x0) &&
         (iVar4 = piStack_f4[1], piStack_f4[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_f4 + 8) * 4))(piStack_f4);
        iVar4 = piVar1[2];
        if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
    }
  }
  return;
}



/* F13021   WASM index 13021  Address 0x80f32513 */

void unnamed_function_13021(undefined1 *param1)

{
  undefined1 auVar1 [16];
  int *piVar2;
  undefined4 *puVar3;
  undefined1 (*pauVar4) [16];
  int iVar5;
  undefined8 uStack_2c8;
  undefined8 uStack_2c0;
  undefined8 uStack_2b8;
  undefined1 auStack_2b0 [16];
  undefined8 uStack_2a0;
  undefined8 uStack_298;
  undefined1 auStack_290 [16];
  undefined1 auStack_280 [16];
  undefined8 uStack_270;
  undefined1 auStack_268 [16];
  undefined8 uStack_258;
  undefined1 auStack_250 [16];
  undefined8 uStack_240;
  undefined1 auStack_238 [16];
  undefined8 uStack_228;
  undefined1 auStack_220 [16];
  undefined8 uStack_210;
  undefined1 auStack_208 [16];
  undefined8 uStack_1f8;
  undefined1 auStack_1f0 [16];
  undefined8 uStack_1e0;
  undefined8 uStack_1d8;
  undefined1 auStack_1d0 [16];
  undefined1 auStack_1c0 [16];
  undefined8 uStack_1b0;
  undefined1 auStack_1a8 [16];
  undefined8 uStack_198;
  undefined1 auStack_190 [16];
  undefined8 uStack_180;
  undefined1 uStack_178;
  undefined7 uStack_177;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined1 auStack_160 [16];
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined4 uStack_138;
  int *piStack_134;
  undefined4 uStack_130;
  int iStack_12c;
  int *piStack_128;
  int *piStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined1 uStack_118;
  undefined7 uStack_117;
  undefined8 uStack_110;
  undefined4 *puStack_108;
  undefined4 *puStack_104;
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
  undefined4 *puStack_a8;
  undefined4 *puStack_a4;
  undefined1 auStack_a0 [16];
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined1 uStack_88;
  undefined7 uStack_87;
  undefined1 auStack_80 [16];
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
  puVar3 = (undefined4 *)export::_Znwm(0x18);
  *puVar3 = 0x174328;
  *(undefined8 *)(puVar3 + 1) = 0;
  pauVar4 = (undefined1 (*) [16])export::_Znwm(0x20);
  *(undefined8 *)(puVar3 + 4) = 0x8000002000000016;
  puVar3[3] = pauVar4;
  pauVar4[1][6] = 0;
  *(ulonglong *)(*pauVar4 + 0xe) = CONCAT62(uRam00140622,uRam00140620);
  auVar1._14_2_ = uRam00140620;
  auVar1._0_14_ = auRam00140612;
  *pauVar4 = auVar1;
  puStack_48 = puVar3 + 3;
  auStack_40 = ZEXT816(0);
  auStack_190 = ZEXT816(0);
  uStack_180 = CONCAT44(uStack_2c,uStack_30);
  auStack_1a8._1_7_ = uStack_57;
  auStack_1a8[0] = uStack_58;
  auStack_1a8._8_8_ = uStack_50;
  uStack_198 = CONCAT44(puVar3,puStack_48);
  puStack_44 = puVar3;
  unnamed_function_7016(&uStack_28,&uStack_180,auStack_1a8);
  uStack_5c = 6;
  uStack_60 = 0x13b139;
  uStack_88 = 2;
  auStack_80 = ZEXT816(0);
  auStack_70 = ZEXT816(0);
  auStack_1d0 = ZEXT816(0);
  auStack_1c0 = ZEXT816(0);
  uStack_1b0 = 0x60013b139;
  uStack_1d8 = CONCAT71(uStack_87,2);
  unnamed_function_7016(&uStack_28,&uStack_1b0,&uStack_1d8);
  *(undefined8 *)(param1 + 0x18) = 0;
  *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  *param1 = 5;
  puVar3 = (undefined4 *)export::_Znwm(0x18);
  puVar3[5] = 0;
  *puVar3 = 0x174360;
  *(undefined1 (*) [16])(puVar3 + 1) = ZEXT816(0);
  *(undefined4 **)(param1 + 0x24) = puVar3;
  *(undefined4 **)(param1 + 0x20) = puVar3 + 3;
  uStack_8c = 4;
  uStack_90 = 0x1460d2;
  uStack_b0 = 0;
  uStack_b8 = 3;
  puStack_a4 = (undefined4 *)export::_Znwm(0x18);
  *(undefined1 *)((int)puStack_a4 + 0x17) = 6;
  *puStack_a4 = 0x174328;
  *(undefined8 *)(puStack_a4 + 1) = 0;
  *(undefined1 *)((int)puStack_a4 + 0x12) = 0;
  *(undefined2 *)(puStack_a4 + 4) = uRam0013da3c;
  puStack_a4[3] = uRam0013da38;
  puStack_a8 = puStack_a4 + 3;
  auStack_a0 = ZEXT816(0);
  auStack_1f0 = ZEXT816(0);
  uStack_1e0 = CONCAT44(uStack_8c,uStack_90);
  auStack_208._1_7_ = uStack_b7;
  auStack_208[0] = uStack_b8;
  auStack_208._8_8_ = uStack_b0;
  uStack_1f8 = CONCAT44(puStack_a4,puStack_a8);
  unnamed_function_7016(param1,&uStack_1e0,auStack_208);
  uStack_bc = 5;
  uStack_c0 = 0x13c24a;
  uStack_e0 = 0;
  uStack_e8 = 3;
  puStack_d4 = (undefined4 *)export::_Znwm(0x18);
  *(undefined1 *)((int)puStack_d4 + 0x17) = 5;
  *puStack_d4 = 0x174328;
  *(undefined8 *)(puStack_d4 + 1) = 0;
  *(undefined1 *)((int)puStack_d4 + 0x11) = 0;
  *(undefined1 *)(puStack_d4 + 4) = uRam0013b1b1;
  puStack_d4[3] = uRam0013b1ad;
  puStack_d8 = puStack_d4 + 3;
  auStack_d0 = ZEXT816(0);
  auStack_220 = ZEXT816(0);
  uStack_210 = CONCAT44(uStack_bc,uStack_c0);
  auStack_238._1_7_ = uStack_e7;
  auStack_238[0] = uStack_e8;
  auStack_238._8_8_ = uStack_e0;
  uStack_228 = CONCAT44(puStack_d4,puStack_d8);
  unnamed_function_7016(param1,&uStack_210,auStack_238);
  uStack_ec = 4;
  uStack_f0 = 0x14314e;
  uStack_110 = 0;
  uStack_118 = 3;
  puStack_104 = (undefined4 *)export::_Znwm(0x18);
  *puStack_104 = 0x174328;
  *(undefined8 *)(puStack_104 + 1) = 0;
  *(undefined2 *)((int)puStack_104 + 0x16) = 0xa00;
  *(undefined2 *)(puStack_104 + 5) = uRam0013cb5b;
  *(undefined8 *)(puStack_104 + 3) = uRam0013cb53;
  puStack_108 = puStack_104 + 3;
  auStack_100 = ZEXT816(0);
  auStack_250 = ZEXT816(0);
  uStack_240 = CONCAT44(uStack_ec,uStack_f0);
  auStack_268._1_7_ = uStack_117;
  auStack_268[0] = uStack_118;
  auStack_268._8_8_ = uStack_110;
  uStack_258 = CONCAT44(puStack_104,puStack_108);
  unnamed_function_7016(param1,&uStack_240,auStack_268);
  uStack_11c = 4;
  uStack_120 = 0x13d5b4;
  uStack_298 = CONCAT71(uStack_27,uStack_28);
  uStack_140 = uStack_20;
  uStack_138 = uStack_18;
  piStack_134 = piStack_14;
  if (piStack_14 != (int *)0x0) {
    piStack_14[1] = piStack_14[1] + 1;
  }
  uStack_130 = (undefined4)uStack_10;
  iStack_12c = (int)uStack_10._4_4_;
  if (uStack_10._4_4_ != (int *)0x0) {
    *(int *)((int)uStack_10._4_4_ + 4) = *(int *)((int)uStack_10._4_4_ + 4) + 1;
  }
  piStack_128 = piStack_8;
  piStack_124 = piStack_4;
  if (piStack_4 != (int *)0x0) {
    piStack_4[1] = piStack_4[1] + 1;
  }
  uStack_270 = 0x40013d5b4;
  auStack_290._8_4_ = uStack_18;
  auStack_290._0_8_ = uStack_20;
  auStack_290._12_4_ = piStack_14;
  auStack_280._8_4_ = piStack_8;
  auStack_280._0_8_ = uStack_10;
  auStack_280._12_4_ = piStack_4;
  uStack_148 = uStack_298;
  unnamed_function_7016(param1,&uStack_270,&uStack_298);
  uStack_14c = 0xb;
  uStack_150 = 0x13584b;
  uStack_178 = 1;
  uStack_170 = 0x3ff0000000000000;
  uStack_168 = 0;
  auStack_160 = ZEXT816(0);
  uStack_2c0 = 0x3ff0000000000000;
  uStack_2b8 = 0;
  auStack_2b0 = ZEXT816(0);
  uStack_2a0 = 0xb0013584b;
  uStack_2c8 = CONCAT71(uStack_177,1);
  unnamed_function_7016(param1,&uStack_2a0,&uStack_2c8);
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



/* F13022   WASM index 13022  Address 0x80f32cba */

void unnamed_function_13022
               (undefined1 (*param1) [16],undefined1 (*param2) [16],undefined1 (*param3) [16])

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  
  if (param1[3][0] == '\0') {
    *(undefined8 *)param1[1] = *(undefined8 *)param2[1];
    *param1 = *param2;
    param1[3][0] = 1;
  }
  dVar1 = *(double *)param1[1] - *(double *)param2[1];
  dVar2 = *(double *)*param1;
  dVar3 = dVar2 - *(double *)*param2;
  dVar4 = *(double *)(*param1 + 8);
  dVar5 = dVar4 - *(double *)(*param2 + 8);
  if (5.0 < SQRT(dVar1 * dVar1 + dVar3 * dVar3 + dVar5 * dVar5)) {
    *(double *)param2[1] = *(double *)param1[1];
    *(double *)(*param2 + 8) = dVar4;
    *(double *)*param2 = dVar2;
  }
  *(undefined8 *)param1[1] = *(undefined8 *)param3[1];
  *param1 = *param3;
  dVar1 = *(double *)param3[1] - *(double *)param2[1];
  dVar2 = *(double *)*param3 - *(double *)*param2;
  dVar3 = *(double *)(*param3 + 8) - *(double *)(*param2 + 8);
  *(double *)(param1[1] + 8) = SQRT(dVar1 * dVar1 + dVar2 * dVar2 + dVar3 * dVar3);
  if (1e-08 < dVar2 * dVar2 + dVar1 * dVar1) {
    *(double *)(param1[2] + 8) = dVar1;
    *(double *)param1[2] = dVar2;
  }
  return;
}



/* F13023   WASM index 13023  Address 0x80f32db2 */

void unnamed_function_13023(undefined1 (*param1) [16],undefined1 (*param2) [16])

{
  if (param1[3][0] == '\x01') {
    *(undefined8 *)param2[1] = *(undefined8 *)param1[1];
    *param2 = *param1;
  }
  *(undefined8 *)(param1[1] + 8) = 0;
  param1[3][0] = 0;
  return;
}



/* F13024   WASM index 13024  Address 0x80f32de5 */

void unnamed_function_13024(undefined1 (*param1) [16],undefined1 (*param2) [16],double param3)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar5;
  undefined1 auVar4 [16];
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  
  dVar1 = *(double *)param1[1] - *(double *)param2[1];
  dVar6 = SUB168(*param2,0);
  dVar3 = SUB168(*param1,0) - dVar6;
  dVar8 = SUB168(*param2,8);
  dVar5 = SUB168(*param1,8) - dVar8;
  dVar2 = SQRT(dVar1 * dVar1 + dVar3 * dVar3 + dVar5 * dVar5);
  if (1e-06 < dVar2) {
    dVar9 = param3 * *(double *)(param1[1] + 8);
    dVar7 = dVar2;
    if (dVar9 <= dVar2) {
      dVar7 = dVar9;
    }
    dVar7 = dVar7 / dVar2;
    *(double *)param2[1] = dVar1 * dVar7 + *(double *)param2[1];
    auVar4._0_8_ = dVar3 * dVar7 + dVar6;
    auVar4._8_8_ = dVar5 * dVar7 + dVar8;
    *param2 = auVar4;
  }
  return;
}



/* F13025   WASM index 13025  Address 0x80f32e6c */

double unnamed_function_13025(int param1)

{
  double dVar1;
  
  dVar1 = unnamed_function_14693(*(double *)(param1 + 0x20),*(double *)(param1 + 0x28));
  return dVar1;
}



/* F13026   WASM index 13026  Address 0x80f32e7c */

double unnamed_function_13026(double param1,double param2,double param3)

{
  double dVar1;
  double dVar2;
  
  dVar1 = unnamed_function_14710(param2 - param1);
  dVar2 = unnamed_function_14698(param2 - param1);
  dVar1 = unnamed_function_14693(dVar1,dVar2);
  dVar2 = param3 * 4.0;
  if (1.0 <= dVar2) {
    dVar2 = 1.0;
  }
  return dVar1 * dVar2 + param1;
}



/* F13027   WASM index 13027  Address 0x80f32eb9 */

void unnamed_function_13027(undefined4 *param1,undefined4 param2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  double dVar5;
  longlong lVar6;
  undefined4 param1_00;
  
  param1_00 = *param1;
  uVar1 = unnamed_function_7012(param2,0);
  iVar2 = unnamed_function_5749(uVar1);
  if (iVar2 == 0) {
    dVar5 = unnamed_function_5753(uVar1);
  }
  else {
    lVar6 = unnamed_function_5751(uVar1);
    dVar5 = (double)lVar6;
  }
  uVar1 = unnamed_function_5280(dVar5);
  uVar3 = unnamed_function_7012(param2,1);
  iVar2 = unnamed_function_5749(uVar3);
  if (iVar2 == 0) {
    dVar5 = unnamed_function_5753(uVar3);
  }
  else {
    lVar6 = unnamed_function_5751(uVar3);
    dVar5 = (double)lVar6;
  }
  uVar3 = unnamed_function_5280(dVar5);
  uVar4 = unnamed_function_7012(param2,2);
  iVar2 = unnamed_function_5749(uVar4);
  if (iVar2 == 0) {
    dVar5 = unnamed_function_5753(uVar4);
  }
  else {
    lVar6 = unnamed_function_5751(uVar4);
    dVar5 = (double)lVar6;
  }
  uVar4 = unnamed_function_5280(dVar5);
  unnamed_function_13028(param1_00,uVar1,uVar3,uVar4);
  return;
}



/* F13028   WASM index 13028  Address 0x80f32f2b */

/* WARNING: Removing unreachable block (ram,0x80f3365c) */
/* WARNING: Removing unreachable block (ram,0x80f33665) */
/* WARNING: Removing unreachable block (ram,0x80f336b3) */
/* WARNING: Removing unreachable block (ram,0x80f336b1) */
/* WARNING: Removing unreachable block (ram,0x80f336c8) */
/* WARNING: Removing unreachable block (ram,0x80f336dc) */
/* WARNING: Removing unreachable block (ram,0x80f336d9) */

void unnamed_function_13028(int param1,int param2,undefined4 param3,uint param4)

{
  bool bVar1;
  bool bVar2;
  undefined1 auVar3 [16];
  int iVar4;
  int iVar5;
  int *param1_00;
  int *piVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined8 *puVar10;
  undefined4 uVar11;
  uint uVar12;
  undefined8 *param1_01;
  undefined8 *puVar13;
  int iVar14;
  int *piVar15;
  int iVar16;
  undefined4 *puStack_98;
  undefined4 *puStack_94;
  int iStack_90;
  undefined8 *puStack_8c;
  int iStack_88;
  uint uStack_84;
  undefined4 *puStack_70;
  int *apiStack_6c [2];
  int iStack_64;
  undefined8 uStack_60;
  undefined4 uStack_58;
  undefined8 *puStack_54;
  undefined8 uStack_50;
  undefined8 *puStack_48;
  undefined8 uStack_44;
  undefined4 uStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined8 *puStack_2c;
  undefined8 uStack_28;
  undefined8 *puStack_20;
  undefined8 uStack_1c;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  int iStack_8;
  undefined8 **ppuStack_4;
  
  iVar5 = 2;
  if (param2 != 4) {
    iVar5 = param2;
  }
  unnamed_function_13029(&uStack_10,iVar5,param3);
  param1_00 = (int *)(param1 + 4);
  iVar4 = unnamed_function_169(param1 + 0x10,&uStack_10);
  if (iVar4 == 0) {
    if (param4 == 0) goto code_r0x80f338b0;
    uStack_28 = 0;
    uStack_30 = 0;
    uStack_1c = 0;
    uStack_14 = 0;
    uStack_58 = 0;
    uStack_50 = 0;
    uStack_44 = 0;
    uStack_3c = 0;
    puStack_2c = &uStack_28;
    puStack_20 = &uStack_1c;
    puStack_54 = &uStack_50;
    puStack_48 = &uStack_44;
    uStack_60 = CONCAT44(param3,iVar5);
    iStack_38 = iVar5;
    uStack_34 = param3;
    iVar5 = unnamed_function_169(param1 + 0x10,&uStack_10);
    if (iVar5 == 0) {
      iVar5 = *(int *)(param1 + 8);
      puStack_70 = &uStack_10;
      iStack_64 = param1 + 0x10;
      unnamed_function_167(apiStack_6c,&iStack_64,&uStack_10,&puStack_70);
      apiStack_6c[0][5] = iVar5;
      if (*(int *)(param1 + 8) == *(int *)(param1 + 0xc)) {
        iVar5 = *(int *)(param1 + 8);
        uVar7 = iVar5 + 1;
        if (0x4ec4ec4 < uVar7) {
          unnamed_function_201();
          do {
            halt_trap();
          } while( true );
        }
        iStack_90 = 0;
        uVar12 = *(uint *)(param1 + 0xc) << 1;
        if (uVar12 <= uVar7) {
          uVar12 = uVar7;
        }
        uVar7 = 0x4ec4ec4;
        if (*(uint *)(param1 + 0xc) < 0x2762762) {
          uVar7 = uVar12;
        }
        if (uVar7 != 0) {
          if (0x4ec4ec4 < uVar7) {
            unnamed_function_197();
            do {
              halt_trap();
            } while( true );
          }
          iStack_90 = export::_Znwm(uVar7 * 0x34);
        }
        param1_01 = (undefined8 *)(iStack_90 + iVar5 * 0x34);
        iStack_88 = 0;
        puStack_8c = param1_01;
        uStack_84 = uVar7;
        if (iStack_8 < 0) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (param1_01,uStack_10,uStack_c);
        }
        else {
          *(int *)(param1_01 + 1) = iStack_8;
          *param1_01 = CONCAT44(uStack_c,uStack_10);
        }
        auVar3._8_4_ = uStack_58;
        auVar3._0_8_ = uStack_60;
        auVar3._12_4_ = puStack_54;
        *(undefined1 (*) [16])((int)param1_01 + 0xc) = auVar3;
        iVar5 = (int)uStack_50;
        *(int *)((int)param1_01 + 0x1c) = (int)uStack_50;
        *(int *)(param1_01 + 4) = uStack_50._4_4_;
        if (uStack_50._4_4_ == 0) {
          *(int *)(param1_01 + 3) = (int)param1_01 + 0x1c;
        }
        else {
          uStack_50 = 0;
          puStack_54 = &uStack_50;
          *(int *)(iVar5 + 8) = (int)param1_01 + 0x1c;
        }
        *(undefined8 **)((int)param1_01 + 0x24) = puStack_48;
        iVar5 = (int)uStack_44;
        *(int *)(param1_01 + 5) = (int)uStack_44;
        *(int *)((int)param1_01 + 0x2c) = uStack_44._4_4_;
        if (uStack_44._4_4_ == 0) {
          *(undefined8 **)((int)param1_01 + 0x24) = param1_01 + 5;
        }
        else {
          uStack_44 = 0;
          puStack_48 = &uStack_44;
          *(undefined8 **)(iVar5 + 8) = param1_01 + 5;
        }
        *(undefined4 *)(param1_01 + 6) = uStack_3c;
        iStack_88 = 1;
        puVar8 = (undefined4 *)*param1_00;
        puVar9 = puVar8 + *(int *)(param1 + 8) * 0xd;
        iVar4 = (int)param1_01 + *(int *)(param1 + 8) * -0x34;
        iVar5 = 0;
        if (puVar8 != puVar9) {
          do {
            puVar10 = (undefined8 *)(iVar5 + iVar4);
            puVar13 = (undefined8 *)((int)puVar8 + iVar5);
            *(undefined4 *)(puVar10 + 1) = *(undefined4 *)(puVar13 + 1);
            *puVar10 = *puVar13;
            *puVar13 = 0;
            *(undefined4 *)(puVar13 + 1) = 0;
            *(undefined4 *)((int)puVar10 + 0x14) = *(undefined4 *)((int)puVar13 + 0x14);
            *(undefined8 *)((int)puVar10 + 0xc) = *(undefined8 *)((int)puVar13 + 0xc);
            iVar14 = *(int *)(puVar13 + 4);
            *(int *)(puVar10 + 4) = iVar14;
            piVar6 = (int *)((int)puVar10 + 0x1c);
            piVar15 = (int *)((int)puVar13 + 0x1c);
            iVar16 = *piVar15;
            *piVar6 = iVar16;
            *(int *)(puVar10 + 3) = *(int *)(puVar13 + 3);
            if (iVar14 == 0) {
              *(int **)(puVar10 + 3) = piVar6;
            }
            else {
              *(int **)(iVar16 + 8) = piVar6;
              *piVar15 = 0;
              *(int **)(puVar13 + 3) = piVar15;
              *(int *)(puVar13 + 4) = 0;
            }
            *(int *)((int)puVar10 + 0x24) = *(int *)((int)puVar13 + 0x24);
            piVar6 = (int *)(puVar10 + 5);
            piVar15 = (int *)(puVar13 + 5);
            iVar14 = *piVar15;
            *piVar6 = iVar14;
            iVar16 = *(int *)((int)puVar13 + 0x2c);
            *(int *)((int)puVar10 + 0x2c) = iVar16;
            if (iVar16 == 0) {
              *(int *)((int)puVar10 + 0x24) = (int)piVar6;
            }
            else {
              *(int **)(iVar14 + 8) = piVar6;
              *piVar15 = 0;
              *(int *)((int)puVar13 + 0x24) = (int)piVar15;
              *(int *)((int)puVar13 + 0x2c) = 0;
            }
            *(undefined4 *)(puVar10 + 6) = *(undefined4 *)(puVar13 + 6);
            iVar5 = iVar5 + 0x34;
          } while ((undefined4 *)((int)puVar8 + iVar5) != puVar9);
          do {
            puStack_98 = puVar8 + 9;
            unnamed_function_4939(&puStack_98,puVar8[10]);
            puStack_94 = puVar8 + 6;
            unnamed_function_13030(&puStack_94,puVar8[7]);
            if (*(char *)((int)puVar8 + 0xb) < '\0') {
              unnamed_function_14769(*puVar8);
            }
            puVar8 = puVar8 + 0xd;
          } while (puVar8 != puVar9);
        }
        iStack_90 = *param1_00;
        *param1_00 = iVar4;
        uVar11 = *(undefined4 *)(param1 + 0xc);
        *(uint *)(param1 + 0xc) = uStack_84;
        *(int *)(param1 + 8) = ((int)puStack_8c + (iStack_88 * 0x34 - iVar4)) / 0x34;
        iStack_88 = 0;
        puStack_8c = (undefined8 *)iStack_90;
        uStack_84 = uVar11;
        if (iStack_90 != 0) {
          unnamed_function_14769(iStack_90);
        }
      }
      else {
        param1_01 = (undefined8 *)(*param1_00 + *(int *)(param1 + 8) * 0x34);
        if (iStack_8 < 0) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (param1_01,uStack_10,uStack_c);
        }
        else {
          *(int *)(param1_01 + 1) = iStack_8;
          *param1_01 = CONCAT44(uStack_c,uStack_10);
        }
        *(undefined4 *)((int)param1_01 + 0x14) = uStack_58;
        *(undefined8 *)((int)param1_01 + 0xc) = uStack_60;
        *(undefined8 **)(param1_01 + 3) = puStack_54;
        iVar5 = (int)uStack_50;
        *(int *)((int)param1_01 + 0x1c) = (int)uStack_50;
        *(int *)(param1_01 + 4) = uStack_50._4_4_;
        if (uStack_50._4_4_ == 0) {
          *(int *)(param1_01 + 3) = (int)param1_01 + 0x1c;
        }
        else {
          uStack_50 = 0;
          puStack_54 = &uStack_50;
          *(int *)(iVar5 + 8) = (int)param1_01 + 0x1c;
        }
        *(undefined8 **)((int)param1_01 + 0x24) = puStack_48;
        iVar5 = (int)uStack_44;
        *(int *)(param1_01 + 5) = (int)uStack_44;
        *(int *)((int)param1_01 + 0x2c) = uStack_44._4_4_;
        if (uStack_44._4_4_ == 0) {
          *(undefined8 **)((int)param1_01 + 0x24) = param1_01 + 5;
        }
        else {
          uStack_44 = 0;
          puStack_48 = &uStack_44;
          *(undefined8 **)(iVar5 + 8) = param1_01 + 5;
        }
        *(undefined4 *)(param1_01 + 6) = uStack_3c;
      }
      *(int *)(param1 + 8) = ((int)param1_01 + (0x34 - *param1_00)) / 0x34;
      iVar5 = *param1_00 + *(int *)(param1 + 8) * 0x34 + -0x34;
    }
    else {
      iVar14 = *param1_00 + *(int *)(iVar5 + 0x14) * 0x34;
      *(undefined4 *)(iVar14 + 0x14) = uStack_58;
      *(undefined8 *)(iVar14 + 0xc) = uStack_60;
      apiStack_6c[0] = (int *)(iVar14 + 0x18);
      unnamed_function_13030(apiStack_6c,*(undefined4 *)(iVar14 + 0x1c));
      *(undefined8 **)(iVar14 + 0x18) = puStack_54;
      iVar4 = (int)uStack_50;
      *(int *)(iVar14 + 0x1c) = (int)uStack_50;
      *(int *)(iVar14 + 0x20) = uStack_50._4_4_;
      if (uStack_50._4_4_ == 0) {
        *(int *)(iVar14 + 0x18) = iVar14 + 0x1c;
      }
      else {
        uStack_50 = 0;
        puStack_54 = &uStack_50;
        *(int *)(iVar4 + 8) = iVar14 + 0x1c;
      }
      apiStack_6c[0] = (int *)(iVar14 + 0x24);
      unnamed_function_4939(apiStack_6c,*(undefined4 *)(iVar14 + 0x28));
      *(undefined8 **)(iVar14 + 0x24) = puStack_48;
      iVar4 = (int)uStack_44;
      *(int *)(iVar14 + 0x28) = (int)uStack_44;
      *(int *)(iVar14 + 0x2c) = uStack_44._4_4_;
      if (uStack_44._4_4_ == 0) {
        *(int *)(iVar14 + 0x24) = iVar14 + 0x28;
      }
      else {
        uStack_44 = 0;
        puStack_48 = &uStack_44;
        *(int *)(iVar4 + 8) = iVar14 + 0x28;
      }
      *(undefined4 *)(iVar14 + 0x30) = uStack_3c;
      iVar5 = *param1_00 + *(int *)(iVar5 + 0x14) * 0x34;
    }
    ppuStack_4 = &puStack_48;
    unnamed_function_4939(&ppuStack_4,(int)uStack_44);
    ppuStack_4 = &puStack_54;
    unnamed_function_13030(&ppuStack_4,(int)uStack_50);
    ppuStack_4 = &puStack_20;
    unnamed_function_4939(&ppuStack_4,(undefined4)uStack_1c);
    ppuStack_4 = &puStack_2c;
    unnamed_function_13030(&ppuStack_4,(undefined4)uStack_28);
  }
  else {
    iVar5 = *param1_00 + *(int *)(iVar4 + 0x14) * 0x34;
  }
  if (*(uint *)(iVar5 + 0x14) != param4) {
    iVar4 = 1;
code_r0x80f337c3:
    uVar7 = 1 << (iVar4 - 1U & 0x1f);
    for (piVar6 = *(int **)(iVar5 + 0x1c); piVar6 != (int *)0x0; piVar6 = (int *)*piVar6) {
      if (piVar6[4] <= iVar4) {
        if (iVar4 == piVar6[4]) goto code_r0x80f33841;
        piVar6 = piVar6 + 1;
      }
    }
    bVar2 = true;
    bVar1 = false;
    for (piVar6 = *(int **)(iVar5 + 0x28); piVar6 != (int *)0x0; piVar6 = (int *)*piVar6) {
      if (piVar6[4] <= iVar4) {
        if (iVar4 == piVar6[4]) goto code_r0x80f33841;
        piVar6 = piVar6 + 1;
      }
    }
    goto code_r0x80f3384c;
  }
code_r0x80f338b0:
  if (iStack_8 < 0) {
    unnamed_function_14769(uStack_10);
  }
  return;
code_r0x80f33841:
  bVar2 = false;
  bVar1 = true;
code_r0x80f3384c:
  if ((uVar7 & param4) == 0) {
    *(uint *)(iVar5 + 0x30) = *(uint *)(iVar5 + 0x30) & (uVar7 ^ 0xffffffff);
    if (!bVar2) {
      unnamed_function_13032(param1,iVar5 + 0xc,iVar4);
    }
  }
  else if (!bVar1) {
    unnamed_function_13031(param1,iVar5 + 0xc,iVar4);
  }
  iVar4 = iVar4 + 1;
  if (iVar4 == 0x21) goto code_r0x80f3388b;
  goto code_r0x80f337c3;
code_r0x80f3388b:
  *(uint *)(iVar5 + 0x14) = param4;
  if (((param4 == 0) && (*(int *)(iVar5 + 0x20) == 0)) && (*(int *)(iVar5 + 0x2c) == 0)) {
    unnamed_function_13033(param1_00,&uStack_10);
  }
  goto code_r0x80f338b0;
}



/* F13029   WASM index 13029  Address 0x80f338d4 */

void unnamed_function_13029(undefined8 *param1,undefined4 param2,undefined4 param3)

{
  bool bVar1;
  undefined4 ***param8;
  int iVar2;
  int iVar3;
  undefined8 *puVar4;
  int iVar5;
  undefined4 **ppuStack_2c;
  uint uStack_28;
  char cStack_21;
  undefined8 uStack_20;
  undefined4 uStack_18;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  export::_ZNSt3__29to_stringEi(&uStack_20,param2);
  iVar2 = (uStack_18 & 0x7fffffff) - 1;
  bVar1 = -1 < uStack_18._3_1_;
  if (bVar1) {
    iVar2 = 10;
  }
  iVar3 = uStack_20._4_4_;
  if (bVar1) {
    iVar3 = (int)uStack_18._3_1_;
  }
  if (iVar2 == iVar3) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_20,iVar2,1,iVar2,iVar2,0,1,0x165db0);
  }
  else {
    puVar4 = (undefined8 *)uStack_20;
    if (bVar1) {
      puVar4 = &uStack_20;
    }
    *(undefined1 *)((int)puVar4 + iVar3) = 0x3a;
    iVar3 = iVar3 + 1;
    if ((int)uStack_18 < 0) {
      uStack_20 = CONCAT44(iVar3,(undefined8 *)uStack_20);
    }
    else {
      uStack_18 = CONCAT13((char)iVar3,(undefined3)uStack_18) & 0x7fffffff;
    }
    *(undefined1 *)(iVar3 + (int)puVar4) = 0;
  }
  uStack_8 = uStack_18;
  uStack_10 = uStack_20;
  uStack_20 = 0;
  uStack_18 = 0;
  export::_ZNSt3__29to_stringEi(&ppuStack_2c,param3);
  param8 = (undefined4 ***)ppuStack_2c;
  if (-1 < cStack_21) {
    uStack_28 = (int)cStack_21;
    param8 = &ppuStack_2c;
  }
  iVar2 = (uStack_8 & 0x7fffffff) - 1;
  iVar3 = (int)uStack_8._3_1_;
  if (-1 < iVar3) {
    iVar2 = 10;
  }
  iVar5 = uStack_10._4_4_;
  if (-1 < iVar3) {
    iVar5 = iVar3;
  }
  if ((uint)(iVar2 - iVar5) < uStack_28) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_10,iVar2,(uStack_28 + iVar5) - iVar2,iVar5,iVar5,0,uStack_28,param8);
  }
  else if (uStack_28 != 0) {
    puVar4 = (undefined8 *)uStack_10;
    if (-1 < iVar3) {
      puVar4 = &uStack_10;
    }
    if (uStack_28 != 0) {
      memory_copy(0,0,uStack_28,param8,iVar5 + (int)puVar4);
    }
    iVar5 = uStack_28 + iVar5;
    if ((int)uStack_8 < 0) {
      uStack_10 = CONCAT44(iVar5,(undefined8 *)uStack_10);
    }
    else {
      uStack_8 = CONCAT13((char)iVar5,(undefined3)uStack_8) & 0x7fffffff;
    }
    *(undefined1 *)(iVar5 + (int)puVar4) = 0;
  }
  *(uint *)(param1 + 1) = uStack_8;
  *param1 = uStack_10;
  uStack_10 = 0;
  uStack_8 = 0;
  if ((cStack_21 < '\0') && (unnamed_function_14769(ppuStack_2c), (int)uStack_8 < 0)) {
    unnamed_function_14769((undefined8 *)uStack_10);
  }
  if ((int)uStack_18 < 0) {
    unnamed_function_14769((undefined8 *)uStack_20);
  }
  return;
}



/* F13030   WASM index 13030  Address 0x80f33af6 */

void unnamed_function_13030(undefined4 param1,undefined4 *param2)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  
  while (param2 != (undefined4 *)0x0) {
    unnamed_function_13030(param1,(undefined4 *)*param2);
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



/* F13031   WASM index 13031  Address 0x80f33b75 */

void unnamed_function_13031(int *param1,int *param2,int param3)

{
  uint *puVar1;
  uint uVar2;
  int *piVar3;
  undefined4 in_register_20000004;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  int param1_00;
  int *param2_00;
  longlong lVar8;
  double dVar9;
  int iVar10;
  int *piVar11;
  uint uVar12;
  int param1_01;
  undefined8 *puVar13;
  undefined8 *puVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  int *piVar18;
  double dVar19;
  undefined8 uVar20;
  undefined1 auVar21 [16];
  int iVar22;
  uint uVar23;
  undefined8 uStack_2b8;
  double dStack_2b0;
  undefined8 uStack_2a8;
  undefined1 auStack_2a0 [16];
  undefined8 uStack_290;
  undefined8 uStack_288;
  double dStack_280;
  undefined8 uStack_278;
  undefined1 auStack_270 [16];
  undefined8 uStack_260;
  undefined8 uStack_258;
  undefined8 uStack_250;
  undefined8 uStack_248;
  undefined1 auStack_240 [16];
  undefined8 uStack_230;
  undefined8 uStack_228;
  double dStack_220;
  undefined8 uStack_218;
  undefined1 auStack_210 [16];
  undefined8 uStack_200;
  undefined1 uStack_1f8;
  undefined7 uStack_1f7;
  double dStack_1f0;
  undefined8 uStack_1e8;
  undefined1 auStack_1e0 [16];
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined1 uStack_1c8;
  undefined7 uStack_1c7;
  double dStack_1c0;
  undefined8 uStack_1b8;
  undefined1 auStack_1b0 [16];
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined1 uStack_198;
  undefined7 uStack_197;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined1 auStack_180 [16];
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined1 uStack_168;
  undefined7 uStack_167;
  double dStack_160;
  undefined8 uStack_158;
  undefined1 auStack_150 [16];
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined1 auStack_138 [8];
  undefined1 auStack_130 [16];
  undefined8 uStack_120;
  int *piStack_118;
  int *piStack_114;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  int *piStack_f0;
  undefined4 uStack_ec;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined1 auStack_d8 [8];
  undefined4 uStack_d0;
  int *piStack_cc;
  undefined4 uStack_c8;
  int iStack_c4;
  undefined2 uStack_c0;
  undefined1 auStack_b8 [16];
  undefined1 auStack_a8 [16];
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined4 uStack_88;
  undefined4 uStack_80;
  int iStack_7c;
  double dStack_78;
  double dStack_70;
  double dStack_68;
  char cStack_60;
  double dStack_58;
  int *piStack_50;
  undefined4 uStack_4c;
  uint uStack_48;
  uint *puStack_44;
  char cStack_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  iVar5 = 0;
  param1_00 = 0;
  iVar10 = *(int *)(*param1 + 0x1c0);
  if (iVar10 != 0) {
    uStack_e0 = 0;
    uStack_e8 = (double)param3;
    piStack_f0 = (int *)CONCAT31(piStack_f0._1_3_,2);
    _auStack_d8 = ZEXT816(0);
    unnamed_function_4956(auStack_28,&piStack_f0);
    piVar18 = piStack_cc;
    if ((piStack_cc != (int *)0x0) &&
       (iVar4 = piStack_cc[1], piStack_cc[1] = iVar4 + -1, iVar4 == 0)) {
      uVar20 = CONCAT44(in_register_20000004,piStack_cc);
      (**(code **)((ulonglong)*(uint *)(*piStack_cc + 8) * 4))(uVar20);
      in_register_20000004 = (undefined4)((ulonglong)uVar20 >> 0x20);
      iVar4 = piVar18[2];
      if ((iVar4 == 0) || (piVar18[2] = iVar4 + -1, iVar4 == 0)) {
        uVar20 = CONCAT44(in_register_20000004,piVar18);
        (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(uVar20);
        in_register_20000004 = (undefined4)((ulonglong)uVar20 >> 0x20);
      }
    }
    uVar6 = auStack_d8._4_4_;
    if (((int *)auStack_d8._4_4_ != (int *)0x0) &&
       (iVar4 = *(int *)(auStack_d8._4_4_ + 4), *(int *)(auStack_d8._4_4_ + 4) = iVar4 + -1,
       iVar4 == 0)) {
      uVar20 = CONCAT44(in_register_20000004,auStack_d8._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_d8._4_4_ + 8) * 4))(uVar20);
      in_register_20000004 = (undefined4)((ulonglong)uVar20 >> 0x20);
      iVar4 = *(int *)(uVar6 + 8);
      if ((iVar4 == 0) || (*(int *)(uVar6 + 8) = iVar4 + -1, iVar4 == 0)) {
        uVar20 = CONCAT44(in_register_20000004,uVar6);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar20);
        in_register_20000004 = (undefined4)((ulonglong)uVar20 >> 0x20);
      }
    }
    piVar18 = uStack_e0._4_4_;
    if ((uStack_e0._4_4_ != (int *)0x0) &&
       (iVar4 = uStack_e0._4_4_[1], uStack_e0._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
      uVar20 = CONCAT44(in_register_20000004,uStack_e0._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_e0._4_4_ + 8) * 4))(uVar20);
      in_register_20000004 = (undefined4)((ulonglong)uVar20 >> 0x20);
      iVar4 = piVar18[2];
      if ((iVar4 == 0) || (piVar18[2] = iVar4 + -1, iVar4 == 0)) {
        uVar20 = CONCAT44(in_register_20000004,piVar18);
        (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(uVar20);
        in_register_20000004 = (undefined4)((ulonglong)uVar20 >> 0x20);
      }
    }
    iVar4 = unnamed_function_5754(auStack_28);
    if (iVar4 == 0) {
      param2[9] = param2[9] | 1 << (param3 - 1U & 0x1f);
    }
    else {
      iVar4 = unnamed_function_5754(auStack_28);
      if (iVar4 != 0) {
        uStack_2c = 3;
        uStack_30 = 0x1414e5;
        uStack_100 = 0x3001414e5;
        uVar6 = unnamed_function_7014(auStack_28,&uStack_100);
        iVar4 = unnamed_function_5749(uVar6);
        if (iVar4 == 0) {
          dVar9 = unnamed_function_5753(uVar6);
        }
        else {
          lVar8 = unnamed_function_5751(uVar6);
          dVar9 = (double)lVar8;
        }
        uVar7 = unnamed_function_5280(dVar9);
        in_register_20000004 = (undefined4)((ulonglong)dVar9 >> 0x20);
        if ((0 < (int)uVar7) && (iVar4 = *(int *)(*param1 + 0x1e0), iVar4 != 0)) {
          for (piVar18 = (int *)param2[7]; piVar18 != (int *)0x0; piVar18 = (int *)*piVar18) {
            if (piVar18[4] <= param3) {
              if (param3 == piVar18[4]) goto code_r0x80f34245;
              piVar18 = piVar18 + 1;
            }
          }
          uVar12 = param2[1];
          if (-1 < (int)uVar12) {
            iVar5 = *(int *)(iVar4 + 0x3c) + 1;
            *(int *)(iVar4 + 0x3c) = iVar5;
            uStack_120 = 0;
            auStack_130 = ZEXT816(0);
            auStack_138[0] = 5;
            piStack_114 = (int *)export::_Znwm(0x18);
            piStack_114[5] = 0;
            *piStack_114 = 0x174360;
            *(undefined1 (*) [16])(piStack_114 + 1) = ZEXT816(0);
            uStack_13c = 3;
            uStack_140 = 0x1414e5;
            uStack_168 = 2;
            auStack_210 = ZEXT816(0);
            uStack_158 = 0;
            dStack_220 = (double)uVar7;
            piStack_118 = piStack_114 + 3;
            uStack_218 = 0;
            uStack_200 = 0x3001414e5;
            uStack_228 = CONCAT71(uStack_167,2);
            dStack_160 = dStack_220;
            auStack_150 = auStack_210;
            unnamed_function_7016(auStack_138,&uStack_200,&uStack_228);
            uStack_16c = 7;
            uStack_170 = 0x142eb4;
            uStack_198 = 2;
            uStack_190 = 0x3ff0000000000000;
            uStack_188 = 0;
            auStack_180 = ZEXT816(0);
            uStack_250 = 0x3ff0000000000000;
            uStack_248 = 0;
            auStack_240 = ZEXT816(0);
            uStack_230 = 0x700142eb4;
            uStack_258 = CONCAT71(uStack_197,2);
            unnamed_function_7016(auStack_138,&uStack_230,&uStack_258);
            uStack_19c = 5;
            uStack_1a0 = 0x1479e2;
            uStack_1c8 = 2;
            dStack_280 = (double)uVar12;
            uStack_1b8 = 0;
            auStack_1b0 = ZEXT816(0);
            uStack_278 = 0;
            auStack_270 = ZEXT816(0);
            uStack_260 = 0x5001479e2;
            uStack_288 = CONCAT71(uStack_1c7,2);
            dStack_1c0 = dStack_280;
            unnamed_function_7016(auStack_138,&uStack_260,&uStack_288);
            uStack_1cc = 4;
            uStack_1d0 = 0x1464a4;
            uStack_1f8 = 2;
            dStack_2b0 = (double)iVar5;
            uStack_1e8 = 0;
            auStack_1e0 = ZEXT816(0);
            uStack_2a8 = 0;
            auStack_2a0 = ZEXT816(0);
            uStack_290 = 0x4001464a4;
            uStack_2b8 = CONCAT71(uStack_1f7,2);
            dStack_1f0 = dStack_2b0;
            unnamed_function_7016(auStack_138,&uStack_290,&uStack_2b8);
            unnamed_function_13588(iVar4,auStack_138);
            piVar18 = piStack_114;
            if ((piStack_114 != (int *)0x0) &&
               (iVar4 = piStack_114[1], piStack_114[1] = iVar4 + -1, iVar4 == 0)) {
              uVar20 = CONCAT44(in_register_20000004,piStack_114);
              (**(code **)((ulonglong)*(uint *)(*piStack_114 + 8) * 4))(uVar20);
              in_register_20000004 = (undefined4)((ulonglong)uVar20 >> 0x20);
              iVar4 = piVar18[2];
              if ((iVar4 == 0) || (piVar18[2] = iVar4 + -1, iVar4 == 0)) {
                uVar20 = CONCAT44(in_register_20000004,piVar18);
                (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(uVar20);
                in_register_20000004 = (undefined4)((ulonglong)uVar20 >> 0x20);
              }
            }
            piVar18 = uStack_120._4_4_;
            if ((uStack_120._4_4_ != (int *)0x0) &&
               (iVar4 = uStack_120._4_4_[1], uStack_120._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
              uVar20 = CONCAT44(in_register_20000004,uStack_120._4_4_);
              (**(code **)((ulonglong)*(uint *)(*uStack_120._4_4_ + 8) * 4))(uVar20);
              in_register_20000004 = (undefined4)((ulonglong)uVar20 >> 0x20);
              iVar4 = piVar18[2];
              if ((iVar4 == 0) || (piVar18[2] = iVar4 + -1, iVar4 == 0)) {
                uVar20 = CONCAT44(in_register_20000004,piVar18);
                (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(uVar20);
                in_register_20000004 = (undefined4)((ulonglong)uVar20 >> 0x20);
              }
            }
            uVar6 = auStack_130._12_4_;
            if (((int *)auStack_130._12_4_ != (int *)0x0) &&
               (iVar4 = *(int *)(auStack_130._12_4_ + 4),
               *(int *)(auStack_130._12_4_ + 4) = iVar4 + -1, iVar4 == 0)) {
              uVar20 = CONCAT44(in_register_20000004,auStack_130._12_4_);
              (**(code **)((ulonglong)*(uint *)(*(int *)auStack_130._12_4_ + 8) * 4))(uVar20);
              in_register_20000004 = (undefined4)((ulonglong)uVar20 >> 0x20);
              iVar4 = *(int *)(uVar6 + 8);
              if ((iVar4 == 0) || (*(int *)(uVar6 + 8) = iVar4 + -1, iVar4 == 0)) {
                uVar20 = CONCAT44(in_register_20000004,uVar6);
                (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar20);
                in_register_20000004 = (undefined4)((ulonglong)uVar20 >> 0x20);
              }
            }
          }
          if (iVar5 != 0) {
            piVar18 = param2 + 7;
            piVar11 = (int *)*piVar18;
            while (piVar3 = piVar18, piVar11 != (int *)0x0) {
              while (piVar18 = piVar11, piVar18[4] <= param3) {
                if (param3 == piVar18[4]) goto code_r0x80f3423d;
                piVar11 = (int *)piVar18[1];
                if ((int *)piVar18[1] == (int *)0x0) {
                  piVar3 = piVar18 + 1;
                  goto code_r0x80f341e9;
                }
              }
              piVar11 = (int *)*piVar18;
            }
code_r0x80f341e9:
            piVar11 = (int *)export::_Znwm(0x18);
            piVar11[0] = 0;
            piVar11[1] = 0;
            *piVar3 = (int)piVar11;
            piVar11[5] = 0;
            piVar11[4] = param3;
            piVar11[2] = (int)piVar18;
            if (*(int *)param2[6] != 0) {
              param2[6] = *(int *)param2[6];
            }
            unnamed_function_395(param2[7],piVar11);
            param2[8] = param2[8] + 1;
            piVar18 = piVar11;
code_r0x80f3423d:
            piVar18[5] = iVar5;
          }
        }
      }
code_r0x80f34245:
      iVar5 = unnamed_function_5754(auStack_28);
      if (iVar5 != 0) {
        uStack_34 = 6;
        uStack_38 = 0x133ad1;
        uStack_108 = 0x600133ad1;
        uVar6 = unnamed_function_7014(auStack_28,&uStack_108);
        iVar5 = unnamed_function_5749(uVar6);
        if (iVar5 == 0) {
          dVar9 = unnamed_function_5753(uVar6);
        }
        else {
          lVar8 = unnamed_function_5751(uVar6);
          dVar9 = (double)lVar8;
        }
        uVar7 = unnamed_function_5280(dVar9);
        in_register_20000004 = (undefined4)((ulonglong)dVar9 >> 0x20);
        if (0 < (int)uVar7) {
          unnamed_function_13034();
          for (piVar18 = (int *)iRam001f47d0; piVar11 = (int *)0x0, piVar18 != (int *)0x0;
              piVar18 = (int *)*piVar18) {
            while (piVar18[4] <= param3) {
              if (param3 == piVar18[4]) {
                piVar11 = piVar18 + 5;
                if (piVar18 == (int *)0x1f47d0) {
                  piVar11 = (int *)0x0;
                }
                goto code_r0x80f342f4;
              }
              piVar18 = (int *)piVar18[1];
              piVar11 = (int *)0x0;
              if (piVar18 == (int *)0x0) goto code_r0x80f342f4;
            }
          }
code_r0x80f342f4:
          unnamed_function_13034();
          if ((piVar11 == (int *)0x0) || (uVar12 = piVar11[1], uVar12 == 0)) {
            uVar12 = 0;
          }
          else {
            if (0x15555555 < uVar12) goto code_r0x80f349ce;
            iVar4 = *piVar11;
            iVar22 = uVar12 * 0xc;
            dVar9 = (double)CONCAT44((int)((ulonglong)dVar9 >> 0x20),iVar22);
            param1_00 = export::_Znwm(iVar22);
            iVar5 = 0;
            do {
              puVar13 = (undefined8 *)(iVar5 + param1_00);
              puVar14 = (undefined8 *)(iVar5 + iVar4);
              if (*(char *)((int)puVar14 + 0xb) < '\0') {
                dVar9 = (double)CONCAT44((int)((ulonglong)dVar9 >> 0x20),puVar13);
                export::
                _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                          (puVar13,*(undefined4 *)puVar14,*(undefined4 *)((int)puVar14 + 4));
              }
              else {
                *(undefined4 *)(puVar13 + 1) = *(undefined4 *)(puVar14 + 1);
                *puVar13 = *puVar14;
              }
              iVar5 = iVar5 + 0xc;
            } while (iVar22 != iVar5);
            uVar12 = iVar5 / 0xc;
          }
          iVar5 = *param2;
          uVar6 = (undefined4)((ulonglong)dVar9 >> 0x20);
          if (iVar5 == 1) {
            iVar5 = *param1;
            if ((*(int *)(iVar5 + 0x264) == 0) ||
               (*(double *)(*(int *)(iVar5 + 0x264) + 0x28) != (double)param2[1])) {
              iVar5 = *(int *)(iVar5 + 0x180);
              if ((iVar5 != 0) &&
                 ((uVar15 = *(uint *)(iVar5 + 0x14), uVar15 != 0 && (*(int *)(iVar5 + 0x1c) != 0))))
              {
                uVar16 = param2[1];
                uVar17 = popcnt(uVar15);
                if (uVar17 < 2) {
                  uVar2 = uVar15 - 1 & uVar16;
                }
                else {
                  uVar2 = uVar16;
                  if (uVar15 <= uVar16) {
                    uVar2 = uVar16 % uVar15;
                  }
                }
                piVar18 = *(int **)(*(int *)(iVar5 + 0x10) + uVar2 * 4);
                if ((piVar18 != (int *)0x0) && (piVar18 = (int *)*piVar18, piVar18 != (int *)0x0)) {
                  do {
                    uVar23 = piVar18[1];
                    if (uVar16 == uVar23) {
                      if (piVar18[2] == uVar16) {
                        iVar5 = *(int *)(*(int *)(iVar5 + 4) + piVar18[3] * 8 + 4);
                        if ((iVar5 != 0) && (*(int *)(iVar5 + 0x40) != 0)) {
                          unnamed_function_13352((int)&uStack_120 + 4,iVar5);
                          piVar11 = piStack_114;
                          piVar18 = piStack_118;
                          uVar20 = *(undefined8 *)(*(int *)(iVar5 + 0x40) + 0x40);
                          auVar21 = *(undefined1 (*) [16])(*(int *)(iVar5 + 0x40) + 0x30);
                          iVar5 = (int)uStack_120._4_4_;
                          if (piStack_114 == (int *)0x0) {
                            piVar3 = (int *)0x0;
                          }
                          else {
                            piStack_114[1] = piStack_114[1] + 1;
                            piVar3 = piStack_114;
                          }
                          dVar9 = (double)CONCAT44(uVar6,0x28);
                          piStack_50 = (int *)export::_Znwm(0x28);
                          piStack_50[2] = (int)piVar11;
                          piStack_50[1] = (int)piVar18;
                          *piStack_50 = iVar5;
                          cStack_40 = '\x01';
                          puStack_44 = (uint *)0x1d419c;
                          uStack_48 = 0x34b4;
                          dStack_58 = 1.0;
                          *(undefined8 *)(piStack_50 + 8) = uVar20;
                          *(undefined1 (*) [16])(piStack_50 + 4) = auVar21;
                          if ((piVar3 != (int *)0x0) &&
                             (iVar5 = piVar3[1], piVar3[1] = iVar5 + -1, iVar5 == 0)) {
                            dVar9 = (double)CONCAT44((int)((ulonglong)dVar9 >> 0x20),piVar3);
                            (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(dVar9);
                            iVar5 = piVar3[2];
                            if ((iVar5 == 0) || (piVar3[2] = iVar5 + -1, iVar5 == 0)) {
                              dVar9 = (double)CONCAT44((int)((ulonglong)dVar9 >> 0x20),piVar3);
                              (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(dVar9);
                            }
                          }
                          goto code_r0x80f3497b;
                        }
                        break;
                      }
                    }
                    else {
                      if (uVar17 < 2) {
                        uVar23 = uVar23 & uVar15 - 1;
                      }
                      else if (uVar15 <= uVar23) {
                        uVar23 = uVar23 % uVar15;
                      }
                      if (uVar2 != uVar23) break;
                    }
                    piVar18 = (int *)*piVar18;
                  } while (piVar18 != (int *)0x0);
                }
              }
              cStack_40 = '\0';
              dStack_58 = (double)((ulonglong)dStack_58._1_7_ << 8);
            }
            else {
              if (uVar12 == 0) {
                iVar4 = 0;
                iVar22 = 0;
              }
              else {
                if (0x15555555 < uVar12) {
code_r0x80f349ce:
                  unnamed_function_201();
                  do {
                    halt_trap();
                  } while( true );
                }
                param1_01 = uVar12 * 0xc;
                uVar20 = CONCAT44(uVar6,param1_01);
                iVar4 = export::_Znwm(param1_01);
                iVar22 = 0;
                do {
                  puVar13 = (undefined8 *)(iVar4 + iVar22);
                  puVar14 = (undefined8 *)(iVar22 + param1_00);
                  if (*(char *)((int)puVar14 + 0xb) < '\0') {
                    uVar20 = CONCAT44((int)((ulonglong)uVar20 >> 0x20),puVar13);
                    export::
                    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                              (puVar13,*(undefined4 *)puVar14,*(undefined4 *)((int)puVar14 + 4));
                  }
                  else {
                    *(undefined4 *)(puVar13 + 1) = *(undefined4 *)(puVar14 + 1);
                    *puVar13 = *puVar14;
                  }
                  uVar6 = (undefined4)((ulonglong)uVar20 >> 0x20);
                  iVar22 = iVar22 + 0xc;
                } while (param1_01 != iVar22);
                iVar22 = iVar22 / 0xc;
              }
              dVar9 = (double)CONCAT44(uVar6,0x10);
              piStack_50 = (int *)export::_Znwm(0x10);
              piStack_50[3] = uVar12;
              piStack_50[2] = iVar22;
              piStack_50[1] = iVar4;
              *piStack_50 = iVar5;
              cStack_40 = '\x01';
              puStack_44 = (uint *)0x1d418c;
              uStack_48 = 0x34b3;
              dStack_58 = 1.0;
            }
          }
          else if ((iVar5 == 2) || ((iVar5 != 3 && (iVar5 == 4)))) {
            iVar5 = *(int *)(*param1 + 0x188);
            if ((iVar5 != 0) &&
               ((uVar15 = *(uint *)(iVar5 + 0x14), uVar15 != 0 && (*(int *)(iVar5 + 0x1c) != 0)))) {
              uVar16 = param2[1];
              uVar17 = popcnt(uVar15);
              if (uVar17 < 2) {
                uVar2 = uVar15 - 1 & uVar16;
              }
              else {
                uVar2 = uVar16;
                if (uVar15 <= uVar16) {
                  uVar2 = uVar16 % uVar15;
                }
              }
              piVar18 = *(int **)(*(int *)(iVar5 + 0x10) + uVar2 * 4);
              if ((piVar18 != (int *)0x0) && (piVar18 = (int *)*piVar18, piVar18 != (int *)0x0)) {
code_r0x80f34440:
                uVar23 = piVar18[1];
                if (uVar16 == uVar23) {
                  if (piVar18[2] != uVar16) goto code_r0x80f34481;
                  iVar5 = *(int *)(*(int *)(iVar5 + 4) + piVar18[3] * 8 + 4);
                  if (iVar5 != 0) {
                    unnamed_function_13351((int)&uStack_120 + 4,iVar5);
                    piVar11 = piStack_114;
                    piVar18 = piStack_118;
                    dVar19 = *(double *)(iVar5 + 0xd8);
                    uVar20 = *(undefined8 *)(*(int *)(iVar5 + 0x4c) + 0x40);
                    auVar21 = *(undefined1 (*) [16])(*(int *)(iVar5 + 0x4c) + 0x30);
                    if (piStack_114 != (int *)0x0) {
                      piStack_114[1] = piStack_114[1] + 1;
                    }
                    iVar5 = (int)uStack_120._4_4_;
                    if (uVar12 == 0) {
                      iVar4 = 0;
                      iVar22 = 0;
                    }
                    else {
                      if (0x15555555 < uVar12) goto code_r0x80f349ce;
                      iVar4 = export::_Znwm(uVar12 * 0xc);
                      iVar22 = 0;
                      do {
                        puVar13 = (undefined8 *)(iVar4 + iVar22);
                        puVar14 = (undefined8 *)(iVar22 + param1_00);
                        if (*(char *)((int)puVar14 + 0xb) < '\0') {
                          export::
                          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                                    (puVar13,*(undefined4 *)puVar14,
                                     *(undefined4 *)((int)puVar14 + 4));
                        }
                        else {
                          *(undefined4 *)(puVar13 + 1) = *(undefined4 *)(puVar14 + 1);
                          *puVar13 = *puVar14;
                        }
                        iVar22 = iVar22 + 0xc;
                      } while (uVar12 * 0xc != iVar22);
                      iVar22 = iVar22 / 0xc;
                    }
                    dVar9 = (double)CONCAT44(uVar6,0x30);
                    piStack_50 = (int *)export::_Znwm(0x30);
                    piVar3 = piStack_114;
                    piStack_50[5] = uVar12;
                    piStack_50[4] = iVar22;
                    piStack_50[3] = iVar4;
                    piStack_50[2] = (int)piVar11;
                    piStack_50[1] = (int)piVar18;
                    *piStack_50 = iVar5;
                    cStack_40 = '\x01';
                    puStack_44 = (uint *)0x1d417c;
                    uStack_48 = 0x34b2;
                    dStack_58 = dVar19 + dVar19;
                    if (dVar19 <= 0.0) {
                      dStack_58 = 1.0;
                    }
                    *(undefined8 *)(piStack_50 + 10) = uVar20;
                    *(undefined1 (*) [16])(piStack_50 + 6) = auVar21;
                    if ((piStack_114 != (int *)0x0) &&
                       (iVar5 = piStack_114[1], piStack_114[1] = iVar5 + -1, iVar5 == 0)) {
                      dVar9 = (double)CONCAT44((int)((ulonglong)dVar9 >> 0x20),piStack_114);
                      (**(code **)((ulonglong)*(uint *)(*piStack_114 + 8) * 4))(dVar9);
                      iVar5 = piVar3[2];
                      if ((iVar5 == 0) || (piVar3[2] = iVar5 + -1, iVar5 == 0)) {
                        dVar9 = (double)CONCAT44((int)((ulonglong)dVar9 >> 0x20),piVar3);
                        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(dVar9);
                      }
                    }
                    goto code_r0x80f3497b;
                  }
                }
                else {
                  if (uVar17 < 2) {
                    uVar23 = uVar23 & uVar15 - 1;
                  }
                  else if (uVar15 <= uVar23) {
                    uVar23 = uVar23 % uVar15;
                  }
                  if (uVar2 == uVar23) goto code_r0x80f34481;
                }
              }
            }
code_r0x80f344a4:
            cStack_40 = '\0';
            dStack_58 = (double)((ulonglong)dStack_58._1_7_ << 8);
          }
          else {
            cStack_40 = '\0';
            dStack_58 = (double)((ulonglong)dStack_58._1_7_ << 8);
          }
code_r0x80f3497b:
          in_register_20000004 = (undefined4)((ulonglong)dVar9 >> 0x20);
          if (param1_00 != 0) {
            if (uVar12 != 0) {
              iVar5 = uVar12 * 0xc;
              do {
                if (*(char *)(iVar5 + param1_00 + -1) < '\0') {
                  uVar6 = *(undefined4 *)(iVar5 + param1_00 + -0xc);
                  dVar9 = (double)CONCAT44((int)((ulonglong)dVar9 >> 0x20),uVar6);
                  unnamed_function_14769(uVar6);
                }
                in_register_20000004 = (undefined4)((ulonglong)dVar9 >> 0x20);
                iVar5 = iVar5 + -0xc;
              } while (iVar5 != 0);
            }
            unnamed_function_14769(param1_00);
          }
          if (cStack_40 == '\x01') {
            uVar20 = CONCAT44(in_register_20000004,&dStack_78);
            (**(code **)((ulonglong)uStack_48 * 4))(uVar20,&piStack_50);
            puVar1 = puStack_44;
            uVar12 = uStack_48;
            in_register_20000004 = (undefined4)((ulonglong)uVar20 >> 0x20);
            if (cStack_60 == '\x01') {
              auStack_b8 = ZEXT816(0);
              auStack_a8 = ZEXT816(0);
              uStack_c0 = 0;
              iStack_c4 = 0x1743cc;
              uStack_c8 = 0x5a6;
              auStack_d8 = (undefined1  [8])0x1743cc00000000;
              auStack_d8._0_4_ = 0x2186;
              uStack_e8._4_4_ = 0x1743cc;
              uStack_e8._0_4_ = 0x2186;
              iStack_7c = 0x1743cc;
              uStack_80 = 0x2187;
              uStack_90 = 0;
              uStack_98 = 0x3ff0000000000000;
              if (*puStack_44 == 0) {
                piStack_f0 = (int *)0x0;
                iVar5 = 0x1743cc;
                piVar18 = piStack_50;
              }
              else {
                uVar20 = CONCAT44(in_register_20000004,piStack_50);
                piVar18 = (int *)(**(code **)((ulonglong)*puStack_44 * 4))(uVar20);
                in_register_20000004 = (undefined4)((ulonglong)uVar20 >> 0x20);
                iVar5 = uStack_e8._4_4_;
              }
              uStack_ec = uStack_4c;
              uStack_e8 = (double)CONCAT44(puVar1,uVar12);
              if (*(uint *)(iVar5 + 4) != 0) {
                uVar20 = CONCAT44(in_register_20000004,piStack_f0);
                piStack_f0 = piVar18;
                (**(code **)((ulonglong)*(uint *)(iVar5 + 4) * 4))(uVar20);
                in_register_20000004 = (undefined4)((ulonglong)uVar20 >> 0x20);
                piVar18 = piStack_f0;
              }
              piStack_f0 = piVar18;
              uStack_c0 = 0x101;
              auStack_b8._0_8_ = dStack_58;
              unnamed_function_13576
                        (&uStack_f8,iVar10 + 4,(double)uVar7,dStack_78,dStack_70,dStack_68,
                         &piStack_f0);
              piVar18 = (int *)param2[4];
              if ((int *)param2[4] == (int *)0x0) {
                piVar11 = param2 + 4;
                piVar3 = param2 + 4;
              }
              else {
                do {
                  while (param2_00 = piVar18, piVar11 = param2_00, param2_00[4] <= param3) {
                    if (param2_00[4] == param3) goto code_r0x80f34bf4;
                    piVar18 = (int *)param2_00[1];
                    if ((int *)param2_00[1] == (int *)0x0) {
                      piVar3 = param2_00 + 1;
                      goto code_r0x80f34ba0;
                    }
                  }
                  piVar18 = (int *)*param2_00;
                  piVar3 = param2_00;
                } while ((int *)*param2_00 != (int *)0x0);
              }
code_r0x80f34ba0:
              param2_00 = (int *)export::_Znwm(0x1c);
              param2_00[5] = 0;
              param2_00[6] = 0;
              param2_00[0] = 0;
              param2_00[1] = 0;
              *piVar3 = (int)param2_00;
              param2_00[4] = param3;
              param2_00[2] = (int)piVar11;
              if (*(int *)param2[3] != 0) {
                param2[3] = *(int *)param2[3];
              }
              unnamed_function_395(param2[4],param2_00);
              param2[5] = param2[5] + 1;
code_r0x80f34bf4:
              piVar18 = (int *)param2_00[6];
              *(undefined8 *)(param2_00 + 5) = uStack_f8;
              uStack_f8 = 0;
              if ((piVar18 != (int *)0x0) &&
                 (iVar5 = piVar18[1], piVar18[1] = iVar5 + -1, iVar5 == 0)) {
                uVar20 = CONCAT44(in_register_20000004,piVar18);
                (**(code **)((ulonglong)*(uint *)(*piVar18 + 8) * 4))(uVar20);
                in_register_20000004 = (undefined4)((ulonglong)uVar20 >> 0x20);
                iVar5 = piVar18[2];
                if ((iVar5 == 0) || (piVar18[2] = iVar5 + -1, iVar5 == 0)) {
                  uVar20 = CONCAT44(in_register_20000004,piVar18);
                  (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(uVar20);
                  in_register_20000004 = (undefined4)((ulonglong)uVar20 >> 0x20);
                }
              }
              piVar18 = uStack_f8._4_4_;
              if ((uStack_f8._4_4_ != (int *)0x0) &&
                 (iVar5 = uStack_f8._4_4_[1], uStack_f8._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
                uVar20 = CONCAT44(in_register_20000004,uStack_f8._4_4_);
                (**(code **)((ulonglong)*(uint *)(*uStack_f8._4_4_ + 8) * 4))(uVar20);
                in_register_20000004 = (undefined4)((ulonglong)uVar20 >> 0x20);
                iVar5 = piVar18[2];
                if ((iVar5 == 0) || (piVar18[2] = iVar5 + -1, iVar5 == 0)) {
                  uVar20 = CONCAT44(in_register_20000004,piVar18);
                  (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(uVar20);
                  in_register_20000004 = (undefined4)((ulonglong)uVar20 >> 0x20);
                }
              }
              if (*(uint *)(iStack_7c + 4) != 0) {
                uVar20 = CONCAT44(in_register_20000004,uStack_88);
                (**(code **)((ulonglong)*(uint *)(iStack_7c + 4) * 4))(uVar20);
                in_register_20000004 = (undefined4)((ulonglong)uVar20 >> 0x20);
              }
              if (*(uint *)(iStack_c4 + 4) != 0) {
                uVar20 = CONCAT44(in_register_20000004,uStack_d0);
                (**(code **)((ulonglong)*(uint *)(iStack_c4 + 4) * 4))(uVar20);
                in_register_20000004 = (undefined4)((ulonglong)uVar20 >> 0x20);
              }
              if (*(uint *)(auStack_d8._4_4_ + 4) != 0) {
                uVar20 = CONCAT44(in_register_20000004,(undefined4)uStack_e0);
                (**(code **)((ulonglong)*(uint *)(auStack_d8._4_4_ + 4) * 4))(uVar20);
                in_register_20000004 = (undefined4)((ulonglong)uVar20 >> 0x20);
              }
              if (*(uint *)(uStack_e8._4_4_ + 4) != 0) {
                uVar20 = CONCAT44(in_register_20000004,piStack_f0);
                (**(code **)((ulonglong)*(uint *)(uStack_e8._4_4_ + 4) * 4))(uVar20);
                in_register_20000004 = (undefined4)((ulonglong)uVar20 >> 0x20);
              }
            }
            if ((cStack_40 == '\x01') && (puStack_44[1] != 0)) {
              uVar20 = CONCAT44(in_register_20000004,piStack_50);
              (**(code **)((ulonglong)puStack_44[1] * 4))(uVar20);
              in_register_20000004 = (undefined4)((ulonglong)uVar20 >> 0x20);
            }
          }
        }
      }
    }
    if ((piStack_4 != (int *)0x0) && (iVar5 = piStack_4[1], piStack_4[1] = iVar5 + -1, iVar5 == 0))
    {
      uVar20 = CONCAT44(in_register_20000004,piStack_4);
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar20);
      in_register_20000004 = (undefined4)((ulonglong)uVar20 >> 0x20);
      iVar5 = piStack_4[2];
      if ((iVar5 == 0) || (piStack_4[2] = iVar5 + -1, iVar5 == 0)) {
        uVar20 = CONCAT44(in_register_20000004,piStack_4);
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(uVar20);
        in_register_20000004 = (undefined4)((ulonglong)uVar20 >> 0x20);
      }
    }
    if ((piStack_c != (int *)0x0) && (iVar5 = piStack_c[1], piStack_c[1] = iVar5 + -1, iVar5 == 0))
    {
      uVar20 = CONCAT44(in_register_20000004,piStack_c);
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar20);
      in_register_20000004 = (undefined4)((ulonglong)uVar20 >> 0x20);
      iVar5 = piStack_c[2];
      if ((iVar5 == 0) || (piStack_c[2] = iVar5 + -1, iVar5 == 0)) {
        uVar20 = CONCAT44(in_register_20000004,piStack_c);
        (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(uVar20);
        in_register_20000004 = (undefined4)((ulonglong)uVar20 >> 0x20);
      }
    }
    if ((piStack_14 != (int *)0x0) &&
       (iVar5 = piStack_14[1], piStack_14[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))
                (CONCAT44(in_register_20000004,piStack_14));
      iVar5 = piStack_14[2];
      if ((iVar5 == 0) || (piStack_14[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
      }
    }
  }
  return;
code_r0x80f34481:
  piVar18 = (int *)*piVar18;
  if (piVar18 == (int *)0x0) goto code_r0x80f344a4;
  goto code_r0x80f34440;
}



/* F13032   WASM index 13032  Address 0x80f34e40 */

void unnamed_function_13032(int *param1,int param2,int param3)

{
  bool bVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined8 *param2_00;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  int param1_00;
  undefined4 *puVar11;
  uint uVar12;
  int *piVar13;
  int iVar14;
  int *piVar15;
  int *piVar16;
  int iVar17;
  int iStack_8;
  int *piStack_4;
  
  piVar5 = *(int **)(param2 + 0x1c);
  if (piVar5 != (int *)0x0) {
    do {
      while (piVar5[4] <= param3) {
        if (param3 == piVar5[4]) {
          if ((int *)(param2 + 0x1c) != piVar5) {
            iVar17 = *(int *)(*param1 + 0x1e0);
            if ((iVar17 == 0) || (iVar6 = piVar5[5], iVar6 == 0)) goto code_r0x80f350f8;
            iVar7 = *(int *)(iVar17 + 8);
            if (iVar7 < 1) goto code_r0x80f34fea;
            iVar8 = iVar7 << 2;
            goto code_r0x80f34eca;
          }
          goto code_r0x80f3515b;
        }
        piVar5 = (int *)piVar5[1];
        if (piVar5 == (int *)0x0) goto code_r0x80f3515b;
      }
      piVar5 = (int *)*piVar5;
    } while (piVar5 != (int *)0x0);
  }
  goto code_r0x80f3515b;
code_r0x80f34eca:
  iVar14 = *(int *)(iVar8 + *(int *)(iVar17 + 4) + -4);
  if (iVar6 != *(int *)(iVar14 + 0x214)) goto code_r0x80f34edd;
  unnamed_function_13590(iVar17,iVar14);
  iVar14 = *(int *)(iVar17 + 4);
  piVar9 = (int *)(iVar8 + iVar14 + -4);
  iVar6 = iVar14;
  piVar13 = piVar9;
  if (iVar7 != *(int *)(iVar17 + 8)) {
    iVar10 = *(int *)(iVar17 + 8) * 4;
    iVar6 = iVar10 - iVar8;
    do {
      piVar16 = piVar13 + 1;
      iVar7 = *piVar16;
      *piVar16 = 0;
      param1_00 = *piVar13;
      *piVar13 = iVar7;
      if (param1_00 != 0) {
        uVar4 = unnamed_function_13585(param1_00);
        unnamed_function_14769(uVar4);
      }
      iVar6 = iVar6 + -4;
      piVar13 = piVar16;
    } while (iVar6 != 0);
    iVar7 = *(int *)(iVar17 + 8);
    iVar6 = *(int *)(iVar17 + 4);
    piVar13 = (int *)(iVar10 + iVar14 + -4);
  }
  piVar9 = (int *)((int)piVar9 + (int)piVar13 + (-iVar8 - iVar14) + 4);
  piVar16 = (int *)(iVar6 + iVar7 * 4);
  if (piVar9 != piVar16) {
    do {
      piVar16 = piVar16 + -1;
      iVar6 = *piVar16;
      *piVar16 = 0;
      if (iVar6 != 0) {
        uVar4 = unnamed_function_13585(iVar6);
        unnamed_function_14769(uVar4);
      }
    } while (piVar16 != piVar9);
    iVar6 = *(int *)(iVar17 + 4);
  }
  *(int *)(iVar17 + 8) = (int)piVar13 - iVar6 >> 2;
  goto code_r0x80f350f8;
code_r0x80f34edd:
  iVar8 = iVar8 + -4;
  bVar1 = iVar7 < 2;
  iVar7 = iVar7 + -1;
  if (bVar1) goto code_r0x80f34fea;
  goto code_r0x80f34eca;
code_r0x80f34fea:
  puVar2 = *(undefined4 **)(iVar17 + 0x44);
  if (*(undefined4 **)(iVar17 + 0x44) == (undefined4 *)0x0) {
    puVar11 = (undefined4 *)(iVar17 + 0x44);
    puVar3 = puVar11;
  }
  else {
    do {
      while (puVar11 = puVar2, iVar6 < (int)puVar11[4]) {
        puVar2 = (undefined4 *)*puVar11;
        puVar3 = puVar11;
        if ((undefined4 *)*puVar11 == (undefined4 *)0x0) goto code_r0x80f3503a;
      }
      if (puVar11[4] == iVar6) {
        uVar12 = *(uint *)(iVar17 + 0x48);
        goto code_r0x80f35093;
      }
      puVar2 = (undefined4 *)puVar11[1];
    } while ((undefined4 *)puVar11[1] != (undefined4 *)0x0);
    puVar3 = puVar11 + 1;
  }
code_r0x80f3503a:
  param2_00 = (undefined8 *)export::_Znwm(0x14);
  *param2_00 = 0;
  *puVar3 = param2_00;
  *(int *)(param2_00 + 2) = iVar6;
  *(undefined4 **)(param2_00 + 1) = puVar11;
  if (**(int **)(iVar17 + 0x40) != 0) {
    *(int *)(iVar17 + 0x40) = **(int **)(iVar17 + 0x40);
  }
  unnamed_function_395(*(undefined4 *)(iVar17 + 0x44),param2_00);
  uVar12 = *(int *)(iVar17 + 0x48) + 1;
  *(uint *)(iVar17 + 0x48) = uVar12;
code_r0x80f35093:
  if (0x40 < uVar12) {
    piVar16 = *(int **)(iVar17 + 0x40);
    piVar13 = piVar16;
    piVar9 = (int *)piVar16[1];
    if ((int *)piVar16[1] == (int *)0x0) {
      do {
        piVar15 = (int *)piVar13[2];
        bVar1 = piVar13 != (int *)*piVar15;
        piVar13 = piVar15;
      } while (bVar1);
    }
    else {
      do {
        piVar15 = piVar9;
        piVar9 = (int *)*piVar15;
      } while ((int *)*piVar15 != (int *)0x0);
    }
    *(int **)(iVar17 + 0x40) = piVar15;
    *(uint *)(iVar17 + 0x48) = uVar12 - 1;
    unnamed_function_867(*(undefined4 *)(iVar17 + 0x44),piVar16);
    unnamed_function_14769(piVar16);
  }
code_r0x80f350f8:
  piVar13 = (int *)piVar5[1];
  piVar9 = piVar5;
  if ((int *)piVar5[1] == (int *)0x0) {
    do {
      piVar16 = (int *)piVar9[2];
      bVar1 = piVar9 != (int *)*piVar16;
      piVar9 = piVar16;
    } while (bVar1);
  }
  else {
    do {
      piVar16 = piVar13;
      piVar13 = (int *)*piVar16;
    } while ((int *)*piVar16 != (int *)0x0);
  }
  if (piVar5 == *(int **)(param2 + 0x18)) {
    *(int **)(param2 + 0x18) = piVar16;
  }
  *(int *)(param2 + 0x20) = *(int *)(param2 + 0x20) + -1;
  unnamed_function_867(*(undefined4 *)(param2 + 0x1c),piVar5);
  unnamed_function_14769(piVar5);
code_r0x80f3515b:
  piVar5 = *(int **)(param2 + 0x10);
  if (piVar5 != (int *)0x0) {
    do {
      while (param3 < piVar5[4]) {
        piVar5 = (int *)*piVar5;
        if (piVar5 == (int *)0x0) {
          return;
        }
      }
      if (param3 == piVar5[4]) {
        if ((int *)(param2 + 0x10) == piVar5) {
          return;
        }
        iStack_8 = piVar5[5];
        piStack_4 = (int *)piVar5[6];
        if (piStack_4 != (int *)0x0) {
          piStack_4[1] = piStack_4[1] + 1;
        }
        piVar13 = piVar5;
        piVar9 = (int *)piVar5[1];
        if ((int *)piVar5[1] == (int *)0x0) {
          do {
            piVar16 = (int *)piVar13[2];
            bVar1 = piVar13 != (int *)*piVar16;
            piVar13 = piVar16;
          } while (bVar1);
        }
        else {
          do {
            piVar16 = piVar9;
            piVar9 = (int *)*piVar16;
          } while ((int *)*piVar16 != (int *)0x0);
        }
        if (piVar5 == *(int **)(param2 + 0xc)) {
          *(int **)(param2 + 0xc) = piVar16;
        }
        *(int *)(param2 + 0x14) = *(int *)(param2 + 0x14) + -1;
        unnamed_function_867(*(undefined4 *)(param2 + 0x10),piVar5);
        piVar13 = (int *)piVar5[6];
        if ((piVar13 != (int *)0x0) && (iVar17 = piVar13[1], piVar13[1] = iVar17 + -1, iVar17 == 0))
        {
          (**(code **)((ulonglong)*(uint *)(*piVar13 + 8) * 4))(piVar13);
          iVar17 = piVar13[2];
          if ((iVar17 == 0) || (piVar13[2] = iVar17 + -1, iVar17 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
          }
        }
        unnamed_function_14769(piVar5);
        if (iStack_8 != 0) {
          unnamed_function_13566(&iStack_8);
          unnamed_function_13565(&iStack_8);
        }
        piVar5 = piStack_4;
        if (piStack_4 == (int *)0x0) {
          return;
        }
        iVar17 = piStack_4[1];
        piStack_4[1] = iVar17 + -1;
        if (iVar17 != 0) {
          return;
        }
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
        iVar17 = piVar5[2];
        if ((iVar17 != 0) && (piVar5[2] = iVar17 + -1, iVar17 != 0)) {
          return;
        }
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
        return;
      }
      piVar5 = (int *)piVar5[1];
    } while (piVar5 != (int *)0x0);
  }
  return;
}



/* F13033   WASM index 13033  Address 0x80f352f0 */

void unnamed_function_13033(int *param1,undefined4 param2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  int iVar3;
  int *param1_00;
  uint uVar4;
  undefined8 *puVar5;
  int iVar6;
  undefined8 *puVar7;
  int iVar8;
  uint uVar9;
  undefined8 *puStack_28;
  undefined4 *apuStack_24 [3];
  undefined8 *apuStack_18 [2];
  char cStack_10;
  int iStack_8;
  int *piStack_4;
  
  param1_00 = param1 + 3;
  iVar3 = unnamed_function_169(param1_00,param2);
  if (iVar3 != 0) {
    uVar4 = *(uint *)(iVar3 + 0x14);
    unnamed_function_170(apuStack_18,param1_00,iVar3);
    puVar5 = apuStack_18[0];
    apuStack_18[0] = (undefined8 *)0x0;
    if (puVar5 != (undefined8 *)0x0) {
      if ((cStack_10 == '\x01') && (*(char *)((int)puVar5 + 0x13) < '\0')) {
        unnamed_function_14769(*(undefined4 *)(puVar5 + 1));
      }
      unnamed_function_14769(puVar5);
    }
    iVar3 = *param1;
    puVar5 = (undefined8 *)(iVar3 + uVar4 * 0x34);
    iVar6 = param1[1];
    if (iVar6 * 0x34 != uVar4 * 0x34 + 0x34) {
      puVar1 = puVar5;
      do {
        if (*(char *)((int)puVar1 + 0xb) < '\0') {
          unnamed_function_14769(*(undefined4 *)puVar1);
          *(undefined4 *)(puVar1 + 1) = 0;
          *puVar1 = 0;
        }
        puVar2 = (undefined8 *)((int)puVar1 + 0x34);
        *(undefined4 *)(puVar1 + 1) = *(undefined4 *)((int)puVar1 + 0x3c);
        *puVar1 = *puVar2;
        *(undefined1 *)((int)puVar1 + 0x3f) = 0;
        *(undefined1 *)puVar2 = 0;
        *(undefined4 *)((int)puVar1 + 0x14) = *(undefined4 *)(puVar1 + 9);
        *(undefined8 *)((int)puVar1 + 0xc) = puVar1[8];
        puStack_28 = puVar1 + 3;
        unnamed_function_13030(&puStack_28,*(undefined4 *)((int)puVar1 + 0x1c));
        *(undefined4 *)(puVar1 + 3) = *(undefined4 *)((int)puVar1 + 0x4c);
        iVar8 = *(int *)(puVar1 + 10);
        *(int *)((int)puVar1 + 0x1c) = iVar8;
        *(int *)(puVar1 + 4) = *(int *)((int)puVar1 + 0x54);
        if (*(int *)((int)puVar1 + 0x54) == 0) {
          *(undefined1 **)(puVar1 + 3) = (undefined1 *)((int)puVar1 + 0x1c);
        }
        else {
          puVar1[10] = 0;
          *(undefined8 **)((int)puVar1 + 0x4c) = puVar1 + 10;
          *(undefined1 **)(iVar8 + 8) = (undefined1 *)((int)puVar1 + 0x1c);
        }
        apuStack_24[0] = (undefined4 *)((int)puVar1 + 0x24);
        unnamed_function_4939(apuStack_24,*(undefined4 *)(puVar1 + 5));
        *(undefined4 *)((int)puVar1 + 0x24) = *(undefined4 *)(puVar1 + 0xb);
        iVar8 = *(int *)((int)puVar1 + 0x5c);
        *(int *)(puVar1 + 5) = iVar8;
        *(int *)((int)puVar1 + 0x2c) = *(int *)(puVar1 + 0xc);
        if (*(int *)(puVar1 + 0xc) == 0) {
          *(undefined4 *)((int)puVar1 + 0x24) = puVar1 + 5;
        }
        else {
          *(undefined8 *)((int)puVar1 + 0x5c) = 0;
          *(undefined1 **)(puVar1 + 0xb) = (undefined1 *)((int)puVar1 + 0x5c);
          *(undefined8 **)(iVar8 + 8) = puVar1 + 5;
        }
        *(undefined4 *)(puVar1 + 6) = *(undefined4 *)((int)puVar1 + 100);
        puVar5 = (undefined8 *)((int)puVar5 + 0x34);
        puVar7 = puVar1 + 0xd;
        puVar1 = puVar2;
      } while (puVar7 != (undefined8 *)(iVar3 + iVar6 * 0x34));
      iVar6 = param1[1];
      iVar3 = *param1;
    }
    if ((undefined8 *)(iVar3 + iVar6 * 0x34) != puVar5) {
      puVar1 = (undefined8 *)(iVar3 + iVar6 * 0x34);
      do {
        puVar2 = (undefined8 *)((int)puVar1 + -0x34);
        apuStack_18[0] = puVar1 + -2;
        unnamed_function_4939(apuStack_18,*(undefined4 *)((int)puVar1 + -0xc));
        apuStack_18[0] = (undefined8 *)((int)puVar1 + -0x1c);
        unnamed_function_13030(apuStack_18,*(undefined4 *)(puVar1 + -3));
        if (*(char *)((int)puVar1 + -0x29) < '\0') {
          unnamed_function_14769(*(undefined4 *)puVar2);
        }
        puVar1 = puVar2;
      } while (puVar2 != puVar5);
      iVar3 = *param1;
    }
    uVar9 = ((int)puVar5 - iVar3) / 0x34;
    param1[1] = uVar9;
    if (uVar4 < uVar9) {
      iVar3 = uVar4 * 0x34;
      do {
        iStack_8 = *param1 + iVar3;
        piStack_4 = param1_00;
        unnamed_function_167(apuStack_18,&piStack_4,iStack_8,&iStack_8);
        *(uint *)((int)apuStack_18[0] + 0x14) = uVar4;
        iVar3 = iVar3 + 0x34;
        uVar4 = uVar4 + 1;
      } while (uVar4 < (uint)param1[1]);
    }
  }
  return;
}



/* F13034   WASM index 13034  Address 0x80f35613 */

void unnamed_function_13034(void)

{
  undefined4 *puVar1;
  undefined4 param3;
  int param2;
  undefined4 *puVar2;
  undefined4 param3_00;
  undefined4 *puVar3;
  undefined4 param3_01;
  undefined4 *puVar4;
  undefined4 param3_02;
  undefined4 *puVar5;
  undefined4 param3_03;
  undefined4 *puVar6;
  undefined4 param3_04;
  undefined4 *puVar7;
  undefined4 param3_05;
  undefined4 *puVar8;
  undefined4 param3_06;
  undefined8 uStack_218;
  undefined8 uStack_210;
  undefined8 uStack_208;
  undefined8 uStack_200;
  undefined8 uStack_1f8;
  undefined8 uStack_1f0;
  undefined8 uStack_1e8;
  undefined8 uStack_1e0;
  undefined1 auStack_1d4 [36];
  undefined4 *puStack_1b0;
  undefined4 uStack_1ac;
  undefined1 auStack_1a8 [12];
  undefined4 auStack_19c [2];
  undefined1 auStack_194 [12];
  undefined4 *puStack_188;
  undefined4 uStack_184;
  undefined1 auStack_180 [12];
  undefined4 auStack_174 [2];
  undefined1 auStack_16c [12];
  undefined4 *puStack_160;
  undefined4 uStack_15c;
  undefined1 auStack_158 [12];
  undefined4 auStack_14c [2];
  undefined1 auStack_144 [12];
  undefined4 *puStack_138;
  undefined4 uStack_134;
  undefined1 auStack_130 [12];
  undefined4 auStack_124 [2];
  undefined1 auStack_11c [12];
  undefined4 *puStack_110;
  undefined4 uStack_10c;
  undefined1 auStack_108 [12];
  undefined4 auStack_fc [2];
  undefined1 auStack_f4 [12];
  undefined4 *puStack_e8;
  undefined4 uStack_e4;
  undefined1 auStack_e0 [12];
  undefined4 auStack_d4 [2];
  undefined1 auStack_cc [12];
  undefined4 *puStack_c0;
  undefined4 uStack_bc;
  undefined1 auStack_b8 [12];
  undefined4 auStack_ac [2];
  undefined1 auStack_a4 [12];
  undefined4 *puStack_98;
  undefined4 uStack_94;
  undefined1 auStack_90 [12];
  undefined4 uStack_84;
  undefined1 auStack_80 [128];
  
  if (cRam001f47d8 == '\0') {
    uStack_84 = 10;
    puVar1 = (undefined4 *)unnamed_function_547(auStack_a4,0x141915);
    uStack_94 = 1;
    uStack_1e0 = CONCAT44(1,puVar1);
    puStack_98 = puVar1;
    param3 = unnamed_function_8950(auStack_90,&uStack_1e0);
    param2 = unnamed_function_13038(auStack_80,&uStack_84,param3);
    auStack_ac[0] = 0xb;
    puVar2 = (undefined4 *)unnamed_function_547(auStack_cc,0x141915);
    uStack_bc = 1;
    uStack_1e8 = CONCAT44(1,puVar2);
    puStack_c0 = puVar2;
    param3_00 = unnamed_function_8950(auStack_b8,&uStack_1e8);
    unnamed_function_13038(param2 + 0x10,auStack_ac,param3_00);
    auStack_d4[0] = 0xc;
    puVar3 = (undefined4 *)unnamed_function_547(auStack_f4,0x141915);
    uStack_e4 = 1;
    uStack_1f0 = CONCAT44(1,puVar3);
    puStack_e8 = puVar3;
    param3_01 = unnamed_function_8950(auStack_e0,&uStack_1f0);
    unnamed_function_13038(param2 + 0x20,auStack_d4,param3_01);
    auStack_fc[0] = 0xe;
    puVar4 = (undefined4 *)unnamed_function_547(auStack_11c,0x141915);
    uStack_10c = 1;
    uStack_1f8 = CONCAT44(1,puVar4);
    puStack_110 = puVar4;
    param3_02 = unnamed_function_8950(auStack_108,&uStack_1f8);
    unnamed_function_13038(param2 + 0x30,auStack_fc,param3_02);
    auStack_124[0] = 0xf;
    puVar5 = (undefined4 *)unnamed_function_547(auStack_144,0x141915);
    uStack_134 = 1;
    uStack_200 = CONCAT44(1,puVar5);
    puStack_138 = puVar5;
    param3_03 = unnamed_function_8950(auStack_130,&uStack_200);
    unnamed_function_13038(param2 + 0x40,auStack_124,param3_03);
    auStack_14c[0] = 0x10;
    puVar6 = (undefined4 *)unnamed_function_547(auStack_16c,0x141915);
    uStack_15c = 1;
    uStack_208 = CONCAT44(1,puVar6);
    puStack_160 = puVar6;
    param3_04 = unnamed_function_8950(auStack_158,&uStack_208);
    unnamed_function_13038(param2 + 0x50,auStack_14c,param3_04);
    auStack_174[0] = 0xd;
    puVar7 = (undefined4 *)unnamed_function_547(auStack_194,0x134b25);
    uStack_184 = 1;
    uStack_210 = CONCAT44(1,puVar7);
    puStack_188 = puVar7;
    param3_05 = unnamed_function_8950(auStack_180,&uStack_210);
    unnamed_function_13038(param2 + 0x60,auStack_174,param3_05);
    auStack_19c[0] = 0x13;
    puVar8 = (undefined4 *)unnamed_function_547(auStack_1d4,0x137b86);
    unnamed_function_547(puVar8 + 3,0x143270);
    unnamed_function_547(puVar8 + 6,0x166b53);
    uStack_1ac = 3;
    uStack_218 = CONCAT44(3,puVar8);
    puStack_1b0 = puVar8;
    param3_06 = unnamed_function_8950(auStack_1a8,&uStack_218);
    unnamed_function_13038(param2 + 0x70,auStack_19c,param3_06);
    uRam001f47cc = 0x1f47d0;
    uRam001f47d0 = 0;
    unnamed_function_13039(0x1f47cc,param2,param2 + 0x80);
    unnamed_function_13040(param2 + 0x70);
    unnamed_function_13040(param2 + 0x60);
    unnamed_function_13040(param2 + 0x50);
    unnamed_function_13040(param2 + 0x40);
    unnamed_function_13040(param2 + 0x30);
    unnamed_function_13040(param2 + 0x20);
    unnamed_function_13040(param2 + 0x10);
    unnamed_function_13040(param2);
    unnamed_function_2288(param3_06);
    if (*(char *)((int)puVar8 + 0x23) < '\0') {
      unnamed_function_14769(puVar8[6]);
    }
    if (*(char *)((int)puVar8 + 0x17) < '\0') {
      unnamed_function_14769(puVar8[3]);
    }
    if (*(char *)((int)puVar8 + 0xb) < '\0') {
      unnamed_function_14769(*puVar8);
    }
    unnamed_function_2288(param3_05);
    if (*(char *)((int)puVar7 + 0xb) < '\0') {
      unnamed_function_14769(*puVar7);
    }
    unnamed_function_2288(param3_04);
    if (*(char *)((int)puVar6 + 0xb) < '\0') {
      unnamed_function_14769(*puVar6);
    }
    unnamed_function_2288(param3_03);
    if (*(char *)((int)puVar5 + 0xb) < '\0') {
      unnamed_function_14769(*puVar5);
    }
    unnamed_function_2288(param3_02);
    if (*(char *)((int)puVar4 + 0xb) < '\0') {
      unnamed_function_14769(*puVar4);
    }
    unnamed_function_2288(param3_01);
    if (*(char *)((int)puVar3 + 0xb) < '\0') {
      unnamed_function_14769(*puVar3);
    }
    unnamed_function_2288(param3_00);
    if (*(char *)((int)puVar2 + 0xb) < '\0') {
      unnamed_function_14769(*puVar2);
    }
    unnamed_function_2288(param3);
    if (*(char *)((int)puVar1 + 0xb) < '\0') {
      unnamed_function_14769(*puVar1);
    }
    unnamed_function_14685(0x34b1);
    cRam001f47d8 = '\x01';
  }
  return;
}



/* F13035   WASM index 13035  Address 0x80f35a73 */

void unnamed_function_13035(int param1,double param2)

{
  undefined4 uVar1;
  double dVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int param3;
  int iVar9;
  undefined1 auStack_a8 [4];
  int *piStack_a4;
  undefined1 auStack_a0 [8];
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined1 auStack_88 [12];
  int *piStack_7c;
  undefined1 auStack_78 [20];
  int *piStack_64;
  int *piStack_5c;
  int *piStack_54;
  undefined1 auStack_50 [8];
  double dStack_48;
  undefined8 uStack_40;
  undefined1 auStack_38 [12];
  int *piStack_2c;
  undefined1 auStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  dVar2 = *(double *)(param1 + 0x28) - param2;
  *(double *)(param1 + 0x28) = dVar2;
  if (dVar2 <= 0.0) {
    *(undefined8 *)(param1 + 0x28) = 0x3fe0000000000000;
    if (*(int *)(param1 + 8) != 0) {
      iVar4 = *(int *)(param1 + 8) * 0x34;
      piVar5 = (int *)(*(int *)(param1 + 4) + 0x30);
      do {
        if (*piVar5 != 0) {
          uStack_40 = 0;
          dStack_48 = 1.0;
          auStack_50[0] = 2;
          _auStack_38 = ZEXT816(0);
          unnamed_function_4956(auStack_28,auStack_50);
          uVar7 = 0;
          iVar4 = unnamed_function_5754(auStack_28);
          if (iVar4 == 0) {
            uStack_90 = 0;
            uStack_98 = 0x4024000000000000;
            auStack_a0[0] = 2;
            _auStack_88 = ZEXT816(0);
            unnamed_function_4956(auStack_78,auStack_a0);
            uVar7 = unnamed_function_5754(auStack_78);
            if ((piStack_54 != (int *)0x0) &&
               (iVar4 = piStack_54[1], piStack_54[1] = iVar4 + -1, iVar4 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(piStack_54);
              iVar4 = piStack_54[2];
              if ((iVar4 == 0) || (piStack_54[2] = iVar4 + -1, iVar4 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piStack_54 + 0x10) * 4))(piStack_54);
              }
            }
            if ((piStack_5c != (int *)0x0) &&
               (iVar4 = piStack_5c[1], piStack_5c[1] = iVar4 + -1, iVar4 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(piStack_5c);
              iVar4 = piStack_5c[2];
              if ((iVar4 == 0) || (piStack_5c[2] = iVar4 + -1, iVar4 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piStack_5c + 0x10) * 4))(piStack_5c);
              }
            }
            if ((piStack_64 != (int *)0x0) &&
               (iVar4 = piStack_64[1], piStack_64[1] = iVar4 + -1, iVar4 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(piStack_64);
              iVar4 = piStack_64[2];
              if ((iVar4 == 0) || (piStack_64[2] = iVar4 + -1, iVar4 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piStack_64 + 0x10) * 4))(piStack_64);
              }
            }
            piVar5 = piStack_7c;
            if ((piStack_7c != (int *)0x0) &&
               (iVar4 = piStack_7c[1], piStack_7c[1] = iVar4 + -1, iVar4 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(piStack_7c);
              iVar4 = piVar5[2];
              if ((iVar4 == 0) || (piVar5[2] = iVar4 + -1, iVar4 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
              }
            }
            uVar1 = auStack_88._4_4_;
            if (((int *)auStack_88._4_4_ != (int *)0x0) &&
               (iVar4 = *(int *)(auStack_88._4_4_ + 4), *(int *)(auStack_88._4_4_ + 4) = iVar4 + -1,
               iVar4 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*(int *)auStack_88._4_4_ + 8) * 4))
                        (auStack_88._4_4_);
              iVar4 = *(int *)(uVar1 + 8);
              if ((iVar4 == 0) || (*(int *)(uVar1 + 8) = iVar4 + -1, iVar4 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
              }
            }
            piVar5 = uStack_90._4_4_;
            if ((uStack_90._4_4_ != (int *)0x0) &&
               (iVar4 = uStack_90._4_4_[1], uStack_90._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*uStack_90._4_4_ + 8) * 4))(uStack_90._4_4_);
              iVar4 = piVar5[2];
              if ((iVar4 == 0) || (piVar5[2] = iVar4 + -1, iVar4 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
              }
            }
            uVar7 = uVar7 ^ 1;
          }
          piVar5 = piStack_4;
          if ((piStack_4 != (int *)0x0) &&
             (iVar4 = piStack_4[1], piStack_4[1] = iVar4 + -1, iVar4 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
            iVar4 = piVar5[2];
            if ((iVar4 == 0) || (piVar5[2] = iVar4 + -1, iVar4 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
            }
          }
          piVar5 = piStack_c;
          if ((piStack_c != (int *)0x0) &&
             (iVar4 = piStack_c[1], piStack_c[1] = iVar4 + -1, iVar4 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
            iVar4 = piVar5[2];
            if ((iVar4 == 0) || (piVar5[2] = iVar4 + -1, iVar4 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
            }
          }
          piVar5 = piStack_14;
          if ((piStack_14 != (int *)0x0) &&
             (iVar4 = piStack_14[1], piStack_14[1] = iVar4 + -1, iVar4 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
            iVar4 = piVar5[2];
            if ((iVar4 == 0) || (piVar5[2] = iVar4 + -1, iVar4 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
            }
          }
          piVar5 = piStack_2c;
          if ((piStack_2c != (int *)0x0) &&
             (iVar4 = piStack_2c[1], piStack_2c[1] = iVar4 + -1, iVar4 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
            iVar4 = piVar5[2];
            if ((iVar4 == 0) || (piVar5[2] = iVar4 + -1, iVar4 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
            }
          }
          uVar1 = auStack_38._4_4_;
          if (((int *)auStack_38._4_4_ != (int *)0x0) &&
             (iVar4 = *(int *)(auStack_38._4_4_ + 4), *(int *)(auStack_38._4_4_ + 4) = iVar4 + -1,
             iVar4 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_38._4_4_ + 8) * 4))(auStack_38._4_4_);
            iVar4 = *(int *)(uVar1 + 8);
            if ((iVar4 == 0) || (*(int *)(uVar1 + 8) = iVar4 + -1, iVar4 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
            }
          }
          piVar5 = uStack_40._4_4_;
          if ((uStack_40._4_4_ != (int *)0x0) &&
             (iVar4 = uStack_40._4_4_[1], uStack_40._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*uStack_40._4_4_ + 8) * 4))(uStack_40._4_4_);
            iVar4 = piVar5[2];
            if ((iVar4 == 0) || (piVar5[2] = iVar4 + -1, iVar4 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
            }
          }
          if (uVar7 != 0) {
            unnamed_function_4941(auStack_a8);
            if (piStack_a4 == (int *)0x0) {
              return;
            }
            iVar4 = piStack_a4[1];
            piStack_a4[1] = iVar4 + -1;
            if (iVar4 != 0) {
              return;
            }
            (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 8) * 4))(piStack_a4);
            iVar4 = piStack_a4[2];
            if ((iVar4 != 0) && (piStack_a4[2] = iVar4 + -1, iVar4 != 0)) {
              return;
            }
            (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 0x10) * 4))(piStack_a4);
            return;
          }
          if (*(int *)(param1 + 8) == 0) {
            return;
          }
          iVar4 = *(int *)(param1 + 4);
          iVar6 = iVar4 + *(int *)(param1 + 8) * 0x34;
          do {
            uVar7 = *(uint *)(iVar4 + 0x30);
            if (uVar7 != 0) {
              *(undefined4 *)(iVar4 + 0x30) = 0;
              param3 = 1;
              dVar2 = 1.0;
              do {
                uVar8 = 1 << (param3 - 1U & 0x1f);
                if (((uVar8 & uVar7) != 0) && ((*(uint *)(iVar4 + 0x14) & uVar8) != 0)) {
                  for (piVar5 = *(int **)(iVar4 + 0x1c); piVar5 != (int *)0x0;
                      piVar5 = (int *)*piVar5) {
                    if (piVar5[4] <= param3) {
                      if (param3 == piVar5[4]) goto code_r0x80f36304;
                      piVar5 = piVar5 + 1;
                    }
                  }
                  for (piVar5 = *(int **)(iVar4 + 0x28); piVar5 != (int *)0x0;
                      piVar5 = (int *)*piVar5) {
                    if (piVar5[4] <= param3) {
                      if (param3 == piVar5[4]) goto code_r0x80f36304;
                      piVar5 = piVar5 + 1;
                    }
                  }
                  uStack_40 = 0;
                  _auStack_38 = ZEXT816(0);
                  auStack_50[0] = 2;
                  dStack_48 = dVar2;
                  unnamed_function_4956(auStack_28,auStack_50);
                  iVar3 = unnamed_function_5754(auStack_28);
                  piVar5 = piStack_4;
                  if ((piStack_4 != (int *)0x0) &&
                     (iVar9 = piStack_4[1], piStack_4[1] = iVar9 + -1, iVar9 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
                    iVar9 = piVar5[2];
                    if ((iVar9 == 0) || (piVar5[2] = iVar9 + -1, iVar9 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
                    }
                  }
                  piVar5 = piStack_c;
                  if ((piStack_c != (int *)0x0) &&
                     (iVar9 = piStack_c[1], piStack_c[1] = iVar9 + -1, iVar9 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
                    iVar9 = piVar5[2];
                    if ((iVar9 == 0) || (piVar5[2] = iVar9 + -1, iVar9 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
                    }
                  }
                  piVar5 = piStack_14;
                  if ((piStack_14 != (int *)0x0) &&
                     (iVar9 = piStack_14[1], piStack_14[1] = iVar9 + -1, iVar9 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
                    iVar9 = piVar5[2];
                    if ((iVar9 == 0) || (piVar5[2] = iVar9 + -1, iVar9 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
                    }
                  }
                  piVar5 = piStack_2c;
                  if ((piStack_2c != (int *)0x0) &&
                     (iVar9 = piStack_2c[1], piStack_2c[1] = iVar9 + -1, iVar9 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
                    iVar9 = piVar5[2];
                    if ((iVar9 == 0) || (piVar5[2] = iVar9 + -1, iVar9 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
                    }
                  }
                  uVar1 = auStack_38._4_4_;
                  if (((int *)auStack_38._4_4_ != (int *)0x0) &&
                     (iVar9 = *(int *)(auStack_38._4_4_ + 4),
                     *(int *)(auStack_38._4_4_ + 4) = iVar9 + -1, iVar9 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_38._4_4_ + 8) * 4))
                              (auStack_38._4_4_);
                    iVar9 = *(int *)(uVar1 + 8);
                    if ((iVar9 == 0) || (*(int *)(uVar1 + 8) = iVar9 + -1, iVar9 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
                    }
                  }
                  piVar5 = uStack_40._4_4_;
                  if ((uStack_40._4_4_ != (int *)0x0) &&
                     (iVar9 = uStack_40._4_4_[1], uStack_40._4_4_[1] = iVar9 + -1, iVar9 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*uStack_40._4_4_ + 8) * 4))(uStack_40._4_4_);
                    iVar9 = piVar5[2];
                    if ((iVar9 == 0) || (piVar5[2] = iVar9 + -1, iVar9 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
                    }
                  }
                  if (iVar3 != 0) {
                    unnamed_function_13031(param1,iVar4 + 0xc,param3);
                  }
                }
code_r0x80f36304:
                dVar2 = dVar2 + 1.0;
                param3 = param3 + 1;
              } while (param3 != 0x21);
            }
            iVar4 = iVar4 + 0x34;
            if (iVar4 == iVar6) {
              return;
            }
          } while( true );
        }
        piVar5 = piVar5 + 0xd;
        iVar4 = iVar4 + -0x34;
      } while (iVar4 != 0);
    }
  }
  return;
}



/* F13036   WASM index 13036  Address 0x80f36338 */

undefined4 unnamed_function_13036(int param1,int param2,undefined4 param3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 auStack_c [2];
  char cStack_1;
  
  iVar1 = 2;
  if (param2 != 4) {
    iVar1 = param2;
  }
  unnamed_function_13029(auStack_c,iVar1,param3);
  iVar1 = unnamed_function_169(param1 + 0x10,auStack_c);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(param1 + 4) + *(int *)(iVar1 + 0x14) * 0x34 + 0xc;
  }
  if (cStack_1 < '\0') {
    unnamed_function_14769(auStack_c[0]);
  }
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(iVar1 + 8);
  }
  return uVar2;
}



/* F13037   WASM index 13037  Address 0x80f363af */

void unnamed_function_13037(int param1,int param2,undefined4 param3)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  undefined8 uStack_2c;
  int iStack_24;
  undefined4 auStack_20 [2];
  char cStack_15;
  int *piStack_14;
  int **ppiStack_10;
  int *piStack_c;
  undefined8 *puStack_8;
  
  iVar7 = 0;
  iVar5 = 2;
  if (param2 != 4) {
    iVar5 = param2;
  }
  unnamed_function_13029(auStack_20,iVar5,param3);
  iVar5 = unnamed_function_169(param1 + 0x10,auStack_20);
  if (iVar5 != 0) {
    iStack_24 = 0;
    uStack_2c = 0;
    iVar5 = *(int *)(param1 + 4) + *(int *)(iVar5 + 0x14) * 0x34;
    piVar6 = *(int **)(iVar5 + 0x18);
    if (piVar6 == (int *)(iVar5 + 0x1c)) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      puVar4 = (undefined4 *)0x0;
      do {
        piStack_14 = puVar4 + iVar7;
        piStack_c = piVar6 + 4;
        puStack_8 = &uStack_2c;
        ppiStack_10 = &piStack_14;
        if (iStack_24 == iVar7) {
          unnamed_function_350(&ppiStack_10);
          piVar3 = piStack_14;
        }
        else {
          *piStack_14 = *piStack_c;
          piVar3 = piStack_14 + 1;
        }
        iVar7 = (int)piVar3 - (int)(undefined4 *)uStack_2c >> 2;
        uStack_2c = CONCAT44(iVar7,(undefined4 *)uStack_2c);
        piVar3 = piVar6;
        piVar2 = (int *)piVar6[1];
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
        puVar4 = (undefined4 *)uStack_2c;
      } while (piVar6 != (int *)(iVar5 + 0x1c));
    }
    piVar6 = *(int **)(iVar5 + 0x24);
    while (piVar6 != (int *)(iVar5 + 0x28)) {
      piStack_14 = puVar4 + iVar7;
      piStack_c = piVar6 + 4;
      puStack_8 = &uStack_2c;
      ppiStack_10 = &piStack_14;
      if (iStack_24 == iVar7) {
        unnamed_function_350(&ppiStack_10);
        piVar3 = piStack_14;
      }
      else {
        *piStack_14 = *piStack_c;
        piVar3 = piStack_14 + 1;
      }
      iVar7 = (int)piVar3 - (int)(undefined4 *)uStack_2c >> 2;
      uStack_2c = CONCAT44(iVar7,(undefined4 *)uStack_2c);
      piVar3 = piVar6;
      piVar2 = (int *)piVar6[1];
      puVar4 = (undefined4 *)uStack_2c;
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
    if (iVar7 != 0) {
      iVar7 = iVar7 << 2;
      do {
        unnamed_function_13032(param1,iVar5 + 0xc,*puVar4);
        puVar4 = puVar4 + 1;
        iVar7 = iVar7 + -4;
      } while (iVar7 != 0);
    }
    unnamed_function_13033((int *)(param1 + 4),auStack_20);
    iVar7 = (int)(undefined4 *)uStack_2c;
    if ((undefined4 *)uStack_2c != (undefined4 *)0x0) {
      uStack_2c = uStack_2c & 0xffffffff;
      unnamed_function_14769(iVar7);
    }
  }
  if (cStack_15 < '\0') {
    unnamed_function_14769(auStack_20[0]);
  }
  return;
}



/* F13038   WASM index 13038  Address 0x80f3660e */

undefined4 * unnamed_function_13038(undefined4 *param1,undefined4 *param2,int *param3)

{
  undefined8 *param1_00;
  uint uVar1;
  undefined8 *puVar2;
  int param1_01;
  int iVar3;
  
  *(undefined8 *)(param1 + 2) = 0;
  param1[1] = 0;
  *param1 = *param2;
  uVar1 = param3[1];
  if (uVar1 != 0) {
    if (0x15555555 < uVar1) {
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    puVar2 = (undefined8 *)*param3;
    param1_01 = uVar1 * 0xc;
    param1_00 = (undefined8 *)export::_Znwm(param1_01);
    param1[3] = uVar1;
    param1[2] = 0;
    param1[1] = param1_00;
    iVar3 = -(int)param1_00;
    do {
      if (*(char *)((int)puVar2 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (param1_00,*(undefined4 *)puVar2,*(undefined4 *)((int)puVar2 + 4));
      }
      else {
        *(undefined4 *)(param1_00 + 1) = *(undefined4 *)(puVar2 + 1);
        *param1_00 = *puVar2;
      }
      iVar3 = iVar3 + -0xc;
      param1_00 = (undefined8 *)((int)param1_00 + 0xc);
      puVar2 = (undefined8 *)((int)puVar2 + 0xc);
      param1_01 = param1_01 + -0xc;
    } while (param1_01 != 0);
    param1[2] = -(param1[1] + iVar3) / 0xc;
  }
  return param1;
}



/* F13039   WASM index 13039  Address 0x80f366e7 */

/* WARNING: Removing unreachable block (ram,0x80f368e6) */
/* WARNING: Removing unreachable block (ram,0x80f368f0) */
/* WARNING: Removing unreachable block (ram,0x80f368fa) */
/* WARNING: Removing unreachable block (ram,0x80f36909) */
/* WARNING: Removing unreachable block (ram,0x80f36912) */
/* WARNING: Removing unreachable block (ram,0x80f36924) */
/* WARNING: Removing unreachable block (ram,0x80f36922) */
/* WARNING: Removing unreachable block (ram,0x80f36939) */
/* WARNING: Removing unreachable block (ram,0x80f36943) */
/* WARNING: Removing unreachable block (ram,0x80f36940) */
/* WARNING: Removing unreachable block (ram,0x80f36907) */
/* WARNING: Removing unreachable block (ram,0x80f3694b) */
/* WARNING: Removing unreachable block (ram,0x80f368f8) */
/* WARNING: Removing unreachable block (ram,0x80f368ee) */
/* WARNING: Removing unreachable block (ram,0x80f36960) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void unnamed_function_13039(int *param1,int *param2,int *param3)

{
  undefined8 *puVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined8 *apuStack_2c [2];
  char cStack_24;
  int iStack_14;
  int *piStack_10;
  int *piStack_c;
  char cStack_8;
  
  if (param2 != param3) {
    iVar5 = param1[1];
    if (param1[1] == 0) {
      unnamed_function_13046(&piStack_10,param1,param2);
      piVar2 = piStack_10;
      piStack_10[0] = 0;
      piStack_10[1] = 0;
      param1[1] = (int)piStack_10;
      piStack_10[2] = (int)(param1 + 1);
      piStack_10 = (int *)0x0;
      if (*(int *)*param1 != 0) {
        *param1 = *(int *)*param1;
      }
      unnamed_function_395(piVar2,piVar2);
      piVar2 = piStack_10;
      param1[2] = param1[2] + 1;
      piStack_10 = (int *)0x0;
      if (piVar2 != (int *)0x0) {
        if ((cStack_8 == '\x01') && (iVar5 = piVar2[5], iVar5 != 0)) {
          iVar6 = iVar5;
          if (piVar2[6] != 0) {
            iVar6 = piVar2[6] * 0xc;
            do {
              if (*(char *)(iVar6 + iVar5 + -1) < '\0') {
                unnamed_function_14769(*(undefined4 *)(iVar6 + iVar5 + -0xc));
              }
              iVar6 = iVar6 + -0xc;
            } while (iVar6 != 0);
            iVar6 = piVar2[5];
          }
          piVar2[6] = (iVar5 - iVar6) / 0xc;
          unnamed_function_14769(iVar6);
        }
        unnamed_function_14769(piVar2);
      }
      param2 = param2 + 4;
      iVar5 = param1[1];
    }
    do {
      iStack_14 = iVar5;
      iVar5 = *(int *)(iStack_14 + 4);
    } while (*(int *)(iStack_14 + 4) != 0);
    for (; param2 != param3; param2 = param2 + 4) {
      piStack_c = &iStack_14;
      iVar5 = *param2;
      piStack_10 = param1;
      if (*(int *)(iStack_14 + 0x10) < iVar5) {
        unnamed_function_13046(apuStack_2c,param1,param2);
        *apuStack_2c[0] = 0;
        iVar5 = *piStack_c;
        *(undefined8 **)(iVar5 + 4) = apuStack_2c[0];
        *(int *)(apuStack_2c[0] + 1) = iVar5;
        if (*(int *)*param1 != 0) {
          *param1 = *(int *)*param1;
        }
        unnamed_function_395(param1[1],apuStack_2c[0]);
        *piStack_c = (int)apuStack_2c[0];
        param1[2] = param1[2] + 1;
        apuStack_2c[0] = (undefined8 *)0x0;
      }
      else {
        piVar2 = (int *)param1[1];
        if ((int *)param1[1] == (int *)0x0) {
          piVar3 = param1 + 1;
          piVar4 = piVar3;
        }
        else {
          do {
            while (piVar3 = piVar2, piVar3[4] <= iVar5) {
              if (piVar3[4] == iVar5) goto code_r0x80f36aa6;
              piVar2 = (int *)piVar3[1];
              if ((int *)piVar3[1] == (int *)0x0) {
                piVar4 = piVar3 + 1;
                goto code_r0x80f369b9;
              }
            }
            piVar2 = (int *)*piVar3;
            piVar4 = piVar3;
          } while ((int *)*piVar3 != (int *)0x0);
        }
code_r0x80f369b9:
        unnamed_function_13046(apuStack_2c,param1,param2);
        puVar1 = apuStack_2c[0];
        *apuStack_2c[0] = 0;
        *piVar4 = (int)apuStack_2c[0];
        *(int **)(apuStack_2c[0] + 1) = piVar3;
        apuStack_2c[0] = (undefined8 *)0x0;
        if (*(int *)*param1 != 0) {
          *param1 = *(int *)*param1;
        }
        unnamed_function_395(param1[1],puVar1);
        puVar1 = apuStack_2c[0];
        param1[2] = param1[2] + 1;
        apuStack_2c[0] = (undefined8 *)0x0;
        if (puVar1 != (undefined8 *)0x0) {
          if ((cStack_24 == '\x01') && (iVar5 = *(int *)((int)puVar1 + 0x14), iVar5 != 0)) {
            iVar6 = iVar5;
            if (*(int *)(puVar1 + 3) != 0) {
              iVar6 = *(int *)(puVar1 + 3) * 0xc;
              do {
                if (*(char *)(iVar6 + iVar5 + -1) < '\0') {
                  unnamed_function_14769(*(undefined4 *)(iVar6 + iVar5 + -0xc));
                }
                iVar6 = iVar6 + -0xc;
              } while (iVar6 != 0);
              iVar6 = *(int *)((int)puVar1 + 0x14);
            }
            *(int *)(puVar1 + 3) = (iVar5 - iVar6) / 0xc;
            unnamed_function_14769(iVar6);
          }
          unnamed_function_14769(puVar1);
        }
      }
code_r0x80f36aa6:
    }
  }
  return;
}



/* F13040   WASM index 13040  Address 0x80f36ac4 */

void unnamed_function_13040(int param1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param1 + 4);
  if (iVar1 != 0) {
    iVar2 = iVar1;
    if (*(int *)(param1 + 8) != 0) {
      iVar2 = *(int *)(param1 + 8) * 0xc;
      do {
        if (*(char *)(iVar2 + iVar1 + -1) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar2 + iVar1 + -0xc));
        }
        iVar2 = iVar2 + -0xc;
      } while (iVar2 != 0);
      iVar2 = *(int *)(param1 + 4);
    }
    *(int *)(param1 + 8) = (iVar1 - iVar2) / 0xc;
    unnamed_function_14769(iVar2);
  }
  return;
}



/* F13041   WASM index 13041  Address 0x80f36b38 */

void unnamed_function_13041(undefined4 param1)

{
  undefined4 uStack_4;
  
  uStack_4 = 0x1f47cc;
  unnamed_function_13045(&uStack_4,uRam001f47d0);
  return;
}



/* F13042   WASM index 13042  Address 0x80f36b6c */

void unnamed_function_13042(undefined1 (*param1) [16],int *param2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  undefined1 (*pauVar6) [16];
  undefined1 auStack_18 [16];
  undefined8 uStack_8;
  
  piVar3 = (int *)*param2;
  piVar4 = (int *)*piVar3;
  if (((piVar4 == (int *)0x0) || ((char *)piVar3[1] == (char *)0x0)) || (*(char *)piVar3[1] == '\0')
     ) {
    param1[1][8] = 1;
    *(undefined8 *)param1[1] = *(undefined8 *)(piVar3 + 10);
    *param1 = *(undefined1 (*) [16])(piVar3 + 6);
  }
  else {
    uStack_8 = 0;
    auStack_18 = ZEXT816(0);
    if (piVar3[4] != 0) {
      iVar5 = piVar3[4] * 0xc;
      iVar2 = piVar3[3];
      do {
        iVar1 = (**(code **)((ulonglong)*(uint *)(*(int *)*piVar3 + 8) * 4))
                          ((int *)*piVar3,iVar2,auStack_18);
        if (iVar1 != 0) {
          pauVar6 = &auStack_18;
          goto code_r0x80f36c4c;
        }
        iVar2 = iVar2 + 0xc;
        iVar5 = iVar5 + -0xc;
      } while (iVar5 != 0);
      piVar4 = (int *)*piVar3;
    }
    iVar2 = (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
    pauVar6 = (undefined1 (*) [16])(iVar2 + 0x30);
code_r0x80f36c4c:
    param1[1][8] = 1;
    *(undefined8 *)param1[1] = *(undefined8 *)pauVar6[1];
    *param1 = *pauVar6;
  }
  return;
}



/* F13043   WASM index 13043  Address 0x80f36c76 */

void unnamed_function_13043(undefined1 (*param1) [16],int *param2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  undefined1 auVar6 [16];
  int iVar7;
  int iStack_8;
  int *piStack_4;
  
  piVar2 = (int *)*param2;
  if (piVar2[2] != 0) {
    iVar3 = piVar2[2] * 0xc;
    iVar4 = piVar2[1];
    do {
      if (*(int *)(*piVar2 + 0x140) != 0) {
        unnamed_function_748(&iStack_8,*(int *)(*piVar2 + 0x140),iVar4);
        piVar1 = piStack_4;
        if (iStack_8 != 0) {
          unnamed_function_6803(iStack_8,1,0);
          unnamed_function_6813(param1,iStack_8);
          param1[1][8] = 1;
          if (piStack_4 == (int *)0x0) {
            return;
          }
          iVar4 = piStack_4[1];
          piStack_4[1] = iVar4 + -1;
          if (iVar4 != 0) {
            return;
          }
          (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
          iVar4 = piStack_4[2];
          if ((iVar4 != 0) && (piStack_4[2] = iVar4 + -1, iVar4 != 0)) {
            return;
          }
          (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
          return;
        }
        if ((piStack_4 != (int *)0x0) &&
           (iVar7 = piStack_4[1], piStack_4[1] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
          iVar7 = piVar1[2];
          if ((iVar7 == 0) || (piVar1[2] = iVar7 + -1, iVar7 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
          }
        }
      }
      iVar4 = iVar4 + 0xc;
      iVar3 = iVar3 + -0xc;
    } while (iVar3 != 0);
  }
  auVar6 = *(undefined1 (*) [16])(*(int *)(*piVar2 + 0x138) + 0x30);
  uVar5 = *(undefined8 *)(*(int *)(*piVar2 + 0x138) + 0x40);
  param1[1][8] = 1;
  *(undefined8 *)param1[1] = uVar5;
  *param1 = auVar6;
  return;
}



/* F13044   WASM index 13044  Address 0x80f36dd7 */

void unnamed_function_13044(undefined1 (*param1) [16],int *param2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined1 (*pauVar4) [16];
  
  piVar2 = (int *)*param2;
  piVar3 = (int *)*piVar2;
  if (((piVar3 == (int *)0x0) || ((char *)piVar2[1] == (char *)0x0)) ||
     (*(char *)piVar2[1] != '\x01')) {
    pauVar4 = (undefined1 (*) [16])(piVar2 + 4);
  }
  else {
    iVar1 = (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    pauVar4 = (undefined1 (*) [16])(iVar1 + 0x30);
  }
  param1[1][8] = 1;
  *(undefined8 *)param1[1] = *(undefined8 *)pauVar4[1];
  *param1 = *pauVar4;
  return;
}



/* F13045   WASM index 13045  Address 0x80f36e3c */

void unnamed_function_13045(undefined4 param1,undefined4 *param2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  while (param2 != (undefined4 *)0x0) {
    unnamed_function_13045(param1,(undefined4 *)*param2);
    puVar1 = (undefined4 *)param2[1];
    iVar2 = param2[5];
    if (iVar2 != 0) {
      iVar3 = iVar2;
      if (param2[6] != 0) {
        iVar3 = param2[6] * 0xc;
        do {
          if (*(char *)(iVar3 + iVar2 + -1) < '\0') {
            unnamed_function_14769(*(undefined4 *)(iVar3 + iVar2 + -0xc));
          }
          iVar3 = iVar3 + -0xc;
        } while (iVar3 != 0);
        iVar3 = param2[5];
      }
      param2[6] = (iVar2 - iVar3) / 0xc;
      unnamed_function_14769(iVar3);
    }
    unnamed_function_14769(param2);
    param2 = puVar1;
  }
  return;
}



/* F13046   WASM index 13046  Address 0x80f36ed1 */

void unnamed_function_13046(undefined4 *param1,undefined4 param2,undefined4 *param3)

{
  undefined4 *puVar1;
  undefined8 *param1_00;
  uint uVar2;
  undefined8 *puVar3;
  int param1_01;
  int iVar4;
  
  puVar1 = (undefined4 *)export::_Znwm(0x20);
  param1[1] = param2;
  *param1 = puVar1;
  *puVar1 = 0;
  puVar1[7] = 0;
  *(undefined8 *)(puVar1 + 5) = 0;
  puVar1[4] = *param3;
  uVar2 = param3[2];
  if (uVar2 != 0) {
    if (0x15555555 < uVar2) {
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    puVar3 = (undefined8 *)param3[1];
    param1_01 = uVar2 * 0xc;
    param1_00 = (undefined8 *)export::_Znwm(param1_01);
    puVar1[7] = uVar2;
    puVar1[6] = 0;
    puVar1[5] = param1_00;
    iVar4 = -(int)param1_00;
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
      iVar4 = iVar4 + -0xc;
      param1_00 = (undefined8 *)((int)param1_00 + 0xc);
      puVar3 = (undefined8 *)((int)puVar3 + 0xc);
      param1_01 = param1_01 + -0xc;
    } while (param1_01 != 0);
    puVar1[6] = -(puVar1[5] + iVar4) / 0xc;
  }
  *(undefined1 *)(param1 + 2) = 1;
  return;
}



/* F13047   WASM index 13047  Address 0x80f36fcb */

undefined8 * unnamed_function_13047(undefined8 *param1)

{
  undefined8 *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined8 *param1_00;
  undefined8 *puVar5;
  int iVar6;
  
  puVar1 = (undefined8 *)export::_Znwm(0x30);
  *puVar1 = *param1;
  iVar6 = *(int *)(param1 + 1);
  *(int *)(puVar1 + 1) = iVar6;
  if (iVar6 != 0) {
    *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
  }
  *(undefined4 *)((int)puVar1 + 0x14) = 0;
  *(undefined8 *)((int)puVar1 + 0xc) = 0;
  uVar3 = *(uint *)(param1 + 2);
  if (uVar3 != 0) {
    if (0x15555555 < uVar3) {
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    iVar4 = *(int *)((int)param1 + 0xc);
    iVar2 = export::_Znwm(uVar3 * 0xc);
    *(uint *)((int)puVar1 + 0x14) = uVar3;
    *(int *)((int)puVar1 + 0xc) = iVar2;
    iVar6 = 0;
    do {
      param1_00 = (undefined8 *)(iVar6 + iVar2);
      puVar5 = (undefined8 *)(iVar6 + iVar4);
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
    } while (uVar3 * 0xc != iVar6);
    *(int *)(puVar1 + 2) = iVar6 / 0xc;
  }
  puVar1[5] = param1[5];
  *(undefined1 (*) [16])(puVar1 + 3) = *(undefined1 (*) [16])(param1 + 3);
  return puVar1;
}



/* F13048   WASM index 13048  Address 0x80f370c4 */

void unnamed_function_13048(int param1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  if (param1 != 0) {
    iVar1 = *(int *)(param1 + 0xc);
    if (iVar1 != 0) {
      iVar3 = iVar1;
      if (*(int *)(param1 + 0x10) != 0) {
        iVar3 = *(int *)(param1 + 0x10) * 0xc;
        do {
          if (*(char *)(iVar3 + iVar1 + -1) < '\0') {
            unnamed_function_14769(*(undefined4 *)(iVar3 + iVar1 + -0xc));
          }
          iVar3 = iVar3 + -0xc;
        } while (iVar3 != 0);
        iVar3 = *(int *)(param1 + 0xc);
      }
      *(int *)(param1 + 0x10) = (iVar1 - iVar3) / 0xc;
      unnamed_function_14769(iVar3);
    }
    piVar2 = *(int **)(param1 + 8);
    if ((piVar2 != (int *)0x0) && (iVar1 = piVar2[1], piVar2[1] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar1 = piVar2[2];
      if ((iVar1 == 0) || (piVar2[2] = iVar1 + -1, iVar1 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    unnamed_function_14769(param1);
  }
  return;
}



/* F13049   WASM index 13049  Address 0x80f37198 */

undefined4 * unnamed_function_13049(undefined4 *param1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined8 *param1_00;
  undefined8 *puVar6;
  
  puVar2 = (undefined4 *)export::_Znwm(0x10);
  puVar2[3] = 0;
  *(undefined8 *)(puVar2 + 1) = 0;
  *puVar2 = *param1;
  uVar4 = param1[2];
  if (uVar4 != 0) {
    if (0x15555555 < uVar4) {
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    iVar5 = param1[1];
    iVar3 = export::_Znwm(uVar4 * 0xc);
    puVar2[3] = uVar4;
    puVar2[1] = iVar3;
    iVar1 = 0;
    do {
      param1_00 = (undefined8 *)(iVar1 + iVar3);
      puVar6 = (undefined8 *)(iVar1 + iVar5);
      if (*(char *)((int)puVar6 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (param1_00,*(undefined4 *)puVar6,*(undefined4 *)((int)puVar6 + 4));
      }
      else {
        *(undefined4 *)(param1_00 + 1) = *(undefined4 *)(puVar6 + 1);
        *param1_00 = *puVar6;
      }
      iVar1 = iVar1 + 0xc;
    } while (uVar4 * 0xc != iVar1);
    puVar2[2] = iVar1 / 0xc;
  }
  return puVar2;
}



/* F13050   WASM index 13050  Address 0x80f3725c */

undefined8 * unnamed_function_13050(undefined8 *param1)

{
  undefined8 *puVar1;
  int iVar2;
  
  puVar1 = (undefined8 *)export::_Znwm(0x28);
  *puVar1 = *param1;
  iVar2 = *(int *)(param1 + 1);
  *(int *)(puVar1 + 1) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  puVar1[4] = param1[4];
  *(undefined1 (*) [16])(puVar1 + 2) = *(undefined1 (*) [16])(param1 + 2);
  return puVar1;
}



/* F13051_Numeric_modifier_lookup   WASM index 13051  Address 0x80f372a7 */

undefined4 unnamed_function_13051(int param1,undefined4 param2)

{
  undefined4 param1_00;
  int iVar1;
  undefined4 uVar2;
  longlong lVar3;
  double param1_01;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 ****ppppuStack_14;
  int iStack_10;
  char cStack_9;
  undefined4 ****ppppuStack_8;
  int iStack_4;
  
  uVar2 = 0;
  if ((param1 != 0) && (*(char *)(param1 + 0x980) == '\x01')) {
    if (*(char *)(param1 + 0x988) == '\x04') {
      param1_00 = unnamed_function_7012(param1 + 0x988,param2);
    }
    else {
      if (*(char *)(param1 + 0x988) != '\x05') {
        return 0;
      }
      export::_ZNSt3__29to_stringEi(&ppppuStack_14,param2);
      ppppuStack_8 = ppppuStack_14;
      iStack_4 = iStack_10;
      if (-1 < cStack_9) {
        ppppuStack_8 = &ppppuStack_14;
        iStack_4 = (int)cStack_9;
      }
      uStack_28 = CONCAT44(iStack_4,ppppuStack_8);
      param1_00 = unnamed_function_7014(param1 + 0x988,&uStack_28);
      if (cStack_9 < '\0') {
        unnamed_function_14769(ppppuStack_14);
      }
    }
    iVar1 = unnamed_function_5754(param1_00);
    if (iVar1 != 0) {
      uStack_18 = 5;
      uStack_1c = 0x14147f;
      uStack_30 = 0x50014147f;
      uVar2 = unnamed_function_7014(param1_00,&uStack_30);
      iVar1 = unnamed_function_5749(uVar2);
      if (iVar1 == 0) {
        param1_01 = unnamed_function_5753(uVar2);
      }
      else {
        lVar3 = unnamed_function_5751(uVar2);
        param1_01 = (double)lVar3;
      }
      uVar2 = unnamed_function_5280(param1_01);
    }
  }
  return uVar2;
}



/* F13052   WASM index 13052  Address 0x80f373a4 */

uint unnamed_function_13052(int param1)

{
  int iVar1;
  uint uVar2;
  longlong lVar3;
  double param1_00;
  int param1_01;
  uint uVar4;
  
  uVar2 = 0;
  if ((param1 != 0) && (*(char *)(param1 + 0x698) == '\x01')) {
    param1_01 = param1 + 0x660;
    iVar1 = unnamed_function_5749(param1_01);
    if (iVar1 == 0) {
      param1_00 = unnamed_function_5753(param1_01);
    }
    else {
      lVar3 = unnamed_function_5751(param1_01);
      param1_00 = (double)lVar3;
    }
    uVar2 = unnamed_function_5280(param1_00);
  }
  uVar4 = 5;
  if ((uVar2 & 0x200) == 0) {
    uVar4 = (int)(uVar2 << 0x15) >> 0x1f & 6;
  }
  return uVar4;
}



/* F13053   WASM index 13053  Address 0x80f373f4 */

undefined4 unnamed_function_13053(undefined4 param1,undefined4 param2)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  undefined4 ******ppppppuVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 ******ppppppuVar7;
  undefined4 *****pppppuStack_c;
  int iStack_8;
  char cStack_1;
  
  iVar2 = unnamed_function_739(param1,param2);
  if (iVar2 == 0) {
    return 0;
  }
  unnamed_function_742(&pppppuStack_c,param1);
  cVar1 = cStack_1;
  iVar2 = (int)cStack_1;
  if (-1 < iVar2) {
    iStack_8 = iVar2;
  }
  if (2 < iStack_8) {
    ppppppuVar4 = (undefined4 ******)pppppuStack_c;
    if (-1 < iVar2) {
      ppppppuVar4 = &pppppuStack_c;
    }
    piVar5 = (int *)((int)ppppppuVar4 + iStack_8);
    iVar2 = iStack_8;
    ppppppuVar7 = ppppppuVar4;
    while (piVar3 = (int *)unnamed_function_14742(ppppppuVar7,100,iVar2 + -2), piVar3 != (int *)0x0)
    {
      if ((short)*piVar3 == 0x6964 && *(char *)((int)piVar3 + 2) == 'e') {
        if ((piVar3 != piVar5) && ((int)piVar3 - (int)ppppppuVar4 != -1)) goto code_r0x80f374fc;
        break;
      }
      ppppppuVar7 = (undefined4 ******)((int)piVar3 + 1);
      iVar2 = (int)piVar5 - (int)ppppppuVar7;
      if (iVar2 < 3) break;
    }
    ppppppuVar7 = ppppppuVar4;
    if (iStack_8 != 3) {
      while (piVar3 = (int *)unnamed_function_14742(ppppppuVar7,100,iStack_8 + -3),
            piVar3 != (int *)0x0) {
        if (*piVar3 == 0x64616564) {
          if ((piVar3 != piVar5) && ((int)piVar3 - (int)ppppppuVar4 != -1)) goto code_r0x80f374fc;
          break;
        }
        ppppppuVar7 = (undefined4 ******)((int)piVar3 + 1);
        iStack_8 = (int)piVar5 - (int)ppppppuVar7;
        if (iStack_8 < 4) break;
      }
    }
  }
  unnamed_function_752(param1,param2,0x66);
  uVar6 = 1;
  cVar1 = cStack_1;
code_r0x80f37515:
  if (cVar1 < '\0') {
    unnamed_function_14769(pppppuStack_c);
  }
  return uVar6;
code_r0x80f374fc:
  uVar6 = 0;
  goto code_r0x80f37515;
}



/* F13054   WASM index 13054  Address 0x80f3753a */

void unnamed_function_13054(undefined1 (*param1) [16],int param2,double param3,int *param4)

{
  int iVar1;
  uint uVar2;
  double *pdVar3;
  double dStack_28;
  double dStack_20;
  double *pdStack_14;
  double **ppdStack_10;
  double *pdStack_c;
  undefined1 (*pauStack_8) [16];
  
  iVar1 = 0;
  *(undefined8 *)param1[1] = 0;
  *param1 = ZEXT816(0);
  if ((1 < (uint)param4[1]) && (0.0 < *(double *)(param2 + 0x40))) {
    dStack_20 = *(double *)(param2 + 0x48);
    if (dStack_20 <= 0.0) {
      dStack_20 = 0.0;
    }
    dStack_20 = *(double *)(param2 + 0x40) + dStack_20;
    uVar2 = 1;
    do {
      dStack_28 = 0.05;
      if (0.0 < *(double *)(param2 + 0x40)) {
        dStack_28 = 0.1;
        if (1e-06 < param3) {
          pdVar3 = (double *)(*param4 + iVar1);
          dStack_28 = (*(double *)(param2 + 0x40) *
                      SQRT((pdVar3[5] - pdVar3[2]) * (pdVar3[5] - pdVar3[2]) +
                           (pdVar3[3] - *pdVar3) * (pdVar3[3] - *pdVar3) +
                           (pdVar3[4] - pdVar3[1]) * (pdVar3[4] - pdVar3[1]))) / param3;
        }
        if (dStack_28 <= 0.05) {
          dStack_28 = 0.05;
        }
        if (0.1 <= dStack_28) {
          dStack_28 = 0.1;
        }
      }
      dStack_20 = dStack_28 + 0.05 + dStack_20;
      pdStack_14 = (double *)(*(int *)*param1 + *(int *)(*param1 + 4) * 8);
      pdStack_c = &dStack_28;
      ppdStack_10 = &pdStack_14;
      if (*(int *)(*param1 + 4) == *(int *)(*param1 + 8)) {
        pauStack_8 = param1;
        unnamed_function_566(&ppdStack_10);
      }
      else {
        *pdStack_14 = dStack_28;
        pdStack_14 = pdStack_14 + 1;
      }
      *(int *)(*param1 + 4) = (int)pdStack_14 - *(int *)*param1 >> 3;
      pdStack_14 = (double *)(*(int *)(*param1 + 0xc) + *(int *)param1[1] * 8);
      pdStack_c = &dStack_20;
      ppdStack_10 = &pdStack_14;
      if (*(int *)param1[1] == *(int *)(param1[1] + 4)) {
        pauStack_8 = (undefined1 (*) [16])(*param1 + 0xc);
        unnamed_function_566(&ppdStack_10);
      }
      else {
        *pdStack_14 = dStack_20;
        pdStack_14 = pdStack_14 + 1;
      }
      *(int *)param1[1] = (int)pdStack_14 - *(int *)(*param1 + 0xc) >> 3;
      iVar1 = iVar1 + 0x18;
      uVar2 = uVar2 + 1;
    } while (uVar2 < (uint)param4[1]);
  }
  return;
}



/* F13055   WASM index 13055  Address 0x80f37793 */

ulonglong * unnamed_function_13055(undefined4 param1,undefined4 param2,ulonglong *param3)

{
  ulonglong *puVar1;
  char *param1_00;
  int iVar2;
  undefined8 uStack_20;
  ulonglong uStack_18;
  uint uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_8 = param2;
  uStack_4 = unnamed_function_14745(param2);
  uStack_20 = CONCAT44(uStack_4,uStack_8);
  puVar1 = (ulonglong *)0x0;
  param1_00 = (char *)unnamed_function_7014(param1,&uStack_20);
  iVar2 = unnamed_function_7010(param1_00);
  if (iVar2 != 0) {
    if (*param1_00 == '\x02') {
      unnamed_function_5760(&uStack_18,*(double *)(param1_00 + 8));
    }
    else if (*param1_00 == '\x03') {
      puVar1 = (ulonglong *)0x1c0b90;
      if (*param1_00 == '\x03') {
        puVar1 = *(ulonglong **)(param1_00 + 0x10);
      }
      if (*(char *)((int)puVar1 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_18,(int)*puVar1,*(undefined4 *)((int)puVar1 + 4));
      }
      else {
        uStack_10 = (uint)puVar1[1];
        uStack_18 = *puVar1;
      }
    }
    else {
      uStack_18 = uStack_18 & 0xffffffffffffff00;
      uStack_10 = uStack_10 & 0xffffff;
    }
    if (*(char *)((int)param3 + 0xb) < '\0') {
      unnamed_function_14769((int)*param3);
    }
    *(uint *)(param3 + 1) = uStack_10;
    *param3 = uStack_18;
    puVar1 = param3;
  }
  return puVar1;
}



/* F13056   WASM index 13056  Address 0x80f37887 */

void unnamed_function_13056(undefined8 *param1,int *param2)

{
  int iVar1;
  
  *(undefined1 *)(param1 + 3) = 1;
  iVar1 = *param2;
  *param1 = *(undefined8 *)(iVar1 + 0x40);
  *(undefined1 (*) [16])(param1 + 1) = *(undefined1 (*) [16])(iVar1 + 0x48);
  return;
}



/* F13057   WASM index 13057  Address 0x80f378ac */

void unnamed_function_13057(undefined1 (*param1) [16],int *param2)

{
  int iVar1;
  
  iVar1 = *param2;
  if (*(int *)(iVar1 + 0x70) != 1) {
    (*param1)[0] = 0;
    param1[1][8] = 0;
    return;
  }
  *(undefined8 *)param1[1] = *(undefined8 *)(iVar1 + 0x68);
  *param1 = *(undefined1 (*) [16])(iVar1 + 0x58);
  param1[1][8] = 1;
  return;
}



/* F13058   WASM index 13058  Address 0x80f378ec */

void unnamed_function_13058(double param1)

{
  undefined8 *puVar1;
  int iVar2;
  undefined8 uStack_40;
  int iStack_38;
  undefined8 *puStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  char *pcStack_20;
  int *piStack_1c;
  undefined8 uStack_18;
  int iStack_10;
  undefined4 auStack_c [2];
  char cStack_1;
  
  export::_ZNSt3__29to_stringEi(auStack_c,(int)param1);
  puVar1 = (undefined8 *)
           export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                     (auStack_c,0,0x1487c6,5);
  iStack_10 = *(int *)(puVar1 + 1);
  uStack_18 = *puVar1;
  *puVar1 = 0;
  *(undefined4 *)(puVar1 + 1) = 0;
  if (cStack_1 < '\0') {
    unnamed_function_14769(auStack_c[0]);
  }
  if (((iRam001f541c == 0) || (*(int *)(iRam001f541c + 0x114) == 0)) ||
     (iVar2 = unnamed_function_3723(*(int *)(iRam001f541c + 0x114),&uStack_18), iVar2 == 0)) {
    export::_ZNSt3__29to_stringEi(auStack_c,(int)param1);
    unnamed_function_5198(&pcStack_20,auStack_c);
    if (iStack_10 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_40,(undefined4)uStack_18,uStack_18._4_4_);
    }
    else {
      iStack_38 = iStack_10;
      uStack_40 = uStack_18;
    }
    iStack_24 = 0x1d4244;
    uStack_28 = 0x34bd;
    puStack_30 = (undefined8 *)export::_Znwm(0xc);
    if (iStack_38 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (puStack_30,(undefined4)uStack_40,uStack_40._4_4_);
    }
    else {
      *(int *)(puStack_30 + 1) = iStack_38;
      *puStack_30 = uStack_40;
    }
    if (*pcStack_20 == '\x01') {
      if (pcStack_20[1] == '\0') {
        unnamed_function_13071(&puStack_30,pcStack_20 + 4);
      }
    }
    else {
      if (*(int *)(pcStack_20 + 0x20) == *(int *)(pcStack_20 + 0x24)) {
        puVar1 = (undefined8 *)unnamed_function_180(pcStack_20 + 0x1c,&puStack_30);
      }
      else {
        puVar1 = (undefined8 *)(*(int *)(pcStack_20 + 0x1c) + *(int *)(pcStack_20 + 0x20) * 0x10);
        *puVar1 = CONCAT44(uStack_2c,puStack_30);
        *(undefined4 *)(puVar1 + 1) = uStack_28;
        *(int *)((int)puVar1 + 0xc) = iStack_24;
        if (*(int *)(iStack_24 + 4) != 0) {
          uStack_28 = 0;
          iStack_24 = 0x1743cc;
        }
        puVar1 = puVar1 + 2;
      }
      *(int *)(pcStack_20 + 0x20) = (int)puVar1 - *(int *)(pcStack_20 + 0x1c) >> 4;
    }
    if (*(uint *)(iStack_24 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_24 + 4) * 4))(puStack_30);
    }
    if (iStack_38 < 0) {
      unnamed_function_14769((undefined4)uStack_40);
    }
    if ((piStack_1c != (int *)0x0) &&
       (iVar2 = piStack_1c[1], piStack_1c[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
      iVar2 = piStack_1c[2];
      if ((iVar2 == 0) || (piStack_1c[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(piStack_1c);
      }
    }
    if (cStack_1 < '\0') {
      unnamed_function_14769(auStack_c[0]);
    }
  }
  if (iStack_10 < 0) {
    unnamed_function_14769((undefined4)uStack_18);
  }
  return;
}



/* F13059   WASM index 13059  Address 0x80f37b7a */

undefined4 * unnamed_function_13059(undefined4 *param1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined8 uStack_10;
  uint uStack_8;
  int iStack_4;
  
  *param1 = 0x1d4210;
  if ((*(char *)(param1 + 0x59) == '\x01') &&
     (iVar2 = param1[0xc], *(char *)(*(int *)(iVar2 + 0xe0) + 8) == '\0')) {
    (**(code **)((ulonglong)*(uint *)(iVar2 + 0xdc) * 4))(iVar2 + 0xd4,0);
  }
  *(undefined1 *)(param1 + 0x59) = 0;
  iVar2 = param1[0xc];
  iVar3 = *(int *)(iVar2 + 0x84);
  if (*(char *)(iVar3 + 8) == '\0') {
    *(undefined4 *)(iVar2 + 0x84) = 0x1743cc;
    uStack_8 = *(uint *)(iVar2 + 0x80);
    *(undefined4 *)(iVar2 + 0x80) = 0;
    uStack_10 = *(undefined8 *)(iVar2 + 0x78);
    iStack_4 = iVar3;
    (**(code **)((ulonglong)uStack_8 * 4))(&uStack_10);
    if (*(uint *)(iStack_4 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_4 + 4) * 4))((undefined4)uStack_10);
    }
  }
  iVar3 = *(int *)(iVar2 + 0x94);
  if (*(char *)(iVar3 + 8) == '\0') {
    *(undefined4 *)(iVar2 + 0x94) = 0x1743cc;
    uStack_8 = *(uint *)(iVar2 + 0x90);
    *(undefined4 *)(iVar2 + 0x90) = 0;
    uStack_10 = *(undefined8 *)(iVar2 + 0x88);
    iStack_4 = iVar3;
    (**(code **)((ulonglong)uStack_8 * 4))(&uStack_10);
    if (*(uint *)(iStack_4 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_4 + 4) * 4))((undefined4)uStack_10);
    }
  }
  iVar2 = param1[0x5a];
  param1[0x5a] = 0;
  if (iVar2 != 0) {
    uVar1 = unnamed_function_1496(iVar2);
    unnamed_function_14769(uVar1);
  }
  iVar2 = param1[0x44];
  if (iVar2 != 0) {
    iVar3 = iVar2;
    if (param1[0x45] != 0) {
      iVar3 = param1[0x45] << 3;
      do {
        piVar4 = *(int **)(iVar3 + iVar2 + -4);
        if ((piVar4 != (int *)0x0) && (iVar5 = piVar4[1], piVar4[1] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
          iVar5 = piVar4[2];
          if ((iVar5 == 0) || (piVar4[2] = iVar5 + -1, iVar5 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
          }
        }
        iVar3 = iVar3 + -8;
      } while (iVar3 != 0);
      iVar3 = param1[0x44];
    }
    param1[0x45] = iVar2 - iVar3 >> 3;
    unnamed_function_14769(iVar3);
  }
  piVar4 = (int *)param1[0x2b];
  if ((piVar4 != (int *)0x0) && (iVar2 = piVar4[1], piVar4[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
    iVar2 = piVar4[2];
    if ((iVar2 == 0) || (piVar4[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
    }
  }
  iVar2 = param1[0x26];
  param1[0x26] = 0;
  if (iVar2 != 0) {
    uVar1 = unnamed_function_1176(iVar2);
    unnamed_function_14769(uVar1);
  }
  piVar4 = (int *)param1[0x25];
  if ((piVar4 != (int *)0x0) && (iVar2 = piVar4[1], piVar4[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
    iVar2 = piVar4[2];
    if ((iVar2 == 0) || (piVar4[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
    }
  }
  piVar4 = (int *)param1[0x23];
  if ((piVar4 != (int *)0x0) && (iVar2 = piVar4[1], piVar4[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
    iVar2 = piVar4[2];
    if ((iVar2 == 0) || (piVar4[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
    }
  }
  piVar4 = (int *)param1[0x21];
  if ((piVar4 != (int *)0x0) && (iVar2 = piVar4[1], piVar4[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
    iVar2 = piVar4[2];
    if ((iVar2 == 0) || (piVar4[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
    }
  }
  piVar4 = (int *)param1[0xd];
  if ((piVar4 != (int *)0x0) && (iVar2 = piVar4[1], piVar4[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
    iVar2 = piVar4[2];
    if ((iVar2 == 0) || (piVar4[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
    }
  }
  piVar4 = (int *)param1[0xb];
  if ((piVar4 != (int *)0x0) && (iVar2 = piVar4[1], piVar4[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
    iVar2 = piVar4[2];
    if ((iVar2 == 0) || (piVar4[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
    }
  }
  piVar4 = (int *)param1[9];
  if ((piVar4 != (int *)0x0) && (iVar2 = piVar4[1], piVar4[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
    iVar2 = piVar4[2];
    if ((iVar2 == 0) || (piVar4[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
    }
  }
  piVar4 = (int *)param1[7];
  if ((piVar4 != (int *)0x0) && (iVar2 = piVar4[1], piVar4[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
    iVar2 = piVar4[2];
    if ((iVar2 == 0) || (piVar4[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
    }
  }
  return param1;
}



/* F13060   WASM index 13060  Address 0x80f3802a */

void unnamed_function_13060(undefined4 param1)

{
  undefined4 param1_00;
  
  param1_00 = unnamed_function_13059(param1);
  unnamed_function_14769(param1_00);
  return;
}



/* F13061   WASM index 13061  Address 0x80f38036 */

void unnamed_function_13061(int param1,double param2,double param3,double param4)

{
  char cVar1;
  bool bVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined4 uVar6;
  int *piVar7;
  undefined8 *puVar8;
  undefined1 auVar9 [16];
  undefined8 uVar10;
  undefined4 uVar11;
  int *piVar12;
  undefined4 *puVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  undefined4 uVar26;
  uint uVar27;
  int *piVar28;
  int *piVar29;
  double dVar30;
  double dVar31;
  double dVar32;
  double dVar33;
  double dVar34;
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  double dVar38;
  undefined1 auVar37 [16];
  int *piVar39;
  int **ppiVar40;
  int *piVar41;
  undefined4 *puVar42;
  int iVar43;
  int *piVar44;
  undefined8 *param1_00;
  double dVar45;
  undefined8 uVar46;
  double dVar47;
  double dVar48;
  uint uVar49;
  uint uVar50;
  double dVar51;
  double dVar54;
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  int iVar55;
  double dStack_140;
  double dStack_138;
  double dStack_130;
  double dStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  double dStack_110;
  double dStack_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined4 *puStack_e8;
  uint uStack_e4;
  undefined8 uStack_e0;
  undefined1 auStack_d8 [12];
  int iStack_cc;
  longlong lStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  int **ppiStack_a0;
  int *piStack_9c;
  int iStack_98;
  int ***pppiStack_94;
  int iStack_90;
  int iStack_8c;
  undefined8 uStack_88;
  int aiStack_80 [32];
  
  iVar18 = 0;
  *(undefined8 *)(param1 + 0x130) = *(undefined8 *)(param1 + 0x50);
  *(undefined1 (*) [16])(param1 + 0x120) = *(undefined1 (*) [16])(param1 + 0x40);
  iVar17 = *(int *)(param1 + 0x98);
  if (iVar17 != 0) {
    if ((*(int *)(param1 + 0xa8) == 0) || (*(char *)(*(int *)(param1 + 0xa8) + 0x1c) == '\0')) {
      iVar18 = *(int *)(iVar17 + 0x68);
      *(undefined8 *)(iVar18 + 0x40) = *(undefined8 *)(param1 + 0x50);
      *(undefined1 (*) [16])(iVar18 + 0x30) = *(undefined1 (*) [16])(param1 + 0x40);
      uStack_b0 = *(double *)(param1 + 0x68);
      uStack_c0 = *(double *)(param1 + 0x58);
      uStack_b8 = *(double *)(param1 + 0x60);
      dVar20 = uStack_b0 * uStack_b0 + uStack_c0 * uStack_c0 + uStack_b8 * uStack_b8;
      if (1e-12 <= dVar20) {
        dVar20 = 1.0 / SQRT(dVar20);
        uStack_b8 = uStack_b8 * dVar20;
        uStack_c0 = uStack_c0 * dVar20;
        uStack_f0 = uStack_b8 * 0.0 - uStack_c0;
        uStack_b0 = uStack_b0 * dVar20;
        dStack_100 = uStack_b0 - uStack_b8 * 0.0;
        uStack_f8 = uStack_c0 * 0.0 + uStack_b0 * -0.0;
        dVar20 = uStack_f0 * uStack_f0 + dStack_100 * dStack_100 + uStack_f8 * uStack_f8;
        if (1e-12 <= dVar20) {
          iStack_98 = 0;
          pppiStack_94 = (int ***)0x0;
          iStack_90 = 0;
          iStack_8c = 0;
          uStack_a8 = 0;
          ppiStack_a0 = (int **)0x0;
          piStack_9c = (int *)0x0;
          uStack_88 = 0x3ff0000000000000;
          lStack_c8 = 0;
          puStack_e8 = (undefined4 *)0x0;
          uStack_e4 = 0;
          dVar20 = 1.0 / SQRT(dVar20);
          uStack_f8 = uStack_f8 * dVar20;
          uStack_f0 = uStack_f0 * dVar20;
          uStack_e0 = uStack_b8 * uStack_f0 - uStack_b0 * uStack_f8;
          dStack_100 = dStack_100 * dVar20;
          stack0xffffff30 = uStack_c0 * uStack_f8 - uStack_b8 * dStack_100;
          auStack_d8._0_8_ = uStack_b0 * dStack_100 - uStack_c0 * uStack_f0;
          unnamed_function_4131(*(int *)(iVar17 + 0x68) + 0x48,&dStack_100);
        }
      }
    }
    else {
      dVar20 = 1.0;
      iVar19 = *(int *)(param1 + 0x70);
      if ((iVar19 == 3) &&
         (dVar20 = 1.0,
         0.0 < *(double *)(param1 + 0x180) * *(double *)(param1 + 0x180) +
               *(double *)(param1 + 0x170) * *(double *)(param1 + 0x170) +
               *(double *)(param1 + 0x178) * *(double *)(param1 + 0x178))) {
        dVar20 = (1.0 - param3) * 0.8 * (1.0 - param3) + 1.0;
      }
      dVar20 = dVar20 * param2 * *(double *)(param1 + 200);
      dVar20 = (dVar20 + dVar20) * 3.141592653589793 + *(double *)(param1 + 0x158);
      *(double *)(param1 + 0x158) = dVar20;
      dVar21 = *(double *)(param1 + 0xe0);
      if (dVar21 != 0.0) {
        dVar23 = *(double *)(param1 + 0x148);
        dVar30 = *(double *)(param1 + 0x138);
        dVar22 = dVar23 * dVar23 + dVar30 * dVar30 + 0.0;
        if (1e-12 < dVar22) {
          dVar34 = unnamed_function_14710(param3 * 3.141592653589793);
          dVar22 = 1.0 / SQRT(dVar22);
          dVar21 = param4 * dVar34 * dVar21 * *(double *)(param1 + 0x150);
          *(double *)(param1 + 0x120) =
               *(double *)(param1 + 0x120) + (dVar23 * dVar22 - ABS(dVar22 * 0.0)) * dVar21;
          auVar35._0_8_ =
               (dVar30 * dVar22 * 0.0 + dVar23 * dVar22 * -0.0) * dVar21 +
               SUB168(*(undefined1 (*) [16])(param1 + 0x128),0);
          auVar35._8_8_ =
               (dVar22 * 0.0 * 0.0 + -(dVar30 * dVar22)) * dVar21 +
               SUB168(*(undefined1 (*) [16])(param1 + 0x128),8);
          *(undefined1 (*) [16])(param1 + 0x128) = auVar35;
        }
      }
      dVar21 = *(double *)(param1 + 0x108);
      if (dVar21 != 0.0) {
        dVar23 = unnamed_function_14710(param3 * 3.141592653589793);
        *(double *)(param1 + 0x128) =
             dVar23 * dVar21 * *(double *)(param1 + 0x150) + *(double *)(param1 + 0x128);
      }
      if (iVar19 == 3) {
        dVar21 = 0.0;
        if (param3 < 1.0) {
          dVar21 = (1.0 - param3) * param3 * (1.0 - param3) * 6.75;
        }
        dVar23 = 0.0;
        if (0.0 < param3) {
          dVar23 = dVar21;
        }
        *(double *)(param1 + 0x130) =
             dVar23 * *(double *)(param1 + 0x180) + *(double *)(param1 + 0x130);
        auVar36._0_8_ =
             dVar23 * SUB168(*(undefined1 (*) [16])(param1 + 0x170),0) +
             SUB168(*(undefined1 (*) [16])(param1 + 0x120),0);
        auVar36._8_8_ =
             dVar23 * SUB168(*(undefined1 (*) [16])(param1 + 0x170),8) +
             SUB168(*(undefined1 (*) [16])(param1 + 0x120),8);
        *(undefined1 (*) [16])(param1 + 0x120) = auVar36;
      }
      iVar19 = *(int *)(iVar17 + 0x68);
      *(undefined8 *)(iVar19 + 0x40) = *(undefined8 *)(param1 + 0x130);
      *(undefined1 (*) [16])(iVar19 + 0x30) = *(undefined1 (*) [16])(param1 + 0x120);
      dVar21 = *(double *)(param1 + 0x148);
      dVar23 = *(double *)(param1 + 0x138);
      iStack_98 = 0;
      pppiStack_94 = (int ***)0x0;
      iStack_90 = 0;
      iStack_8c = 0;
      uStack_a8 = 0;
      ppiStack_a0 = (int **)0x0;
      piStack_9c = (int *)0x0;
      _auStack_d8 = ZEXT816(0x3ff0000000000000);
      puStack_e8 = (undefined4 *)0x0;
      uStack_e4 = 0;
      uStack_e0._0_4_ = 0;
      uStack_e0._4_4_ = 0;
      uStack_88 = 0x3ff0000000000000;
      lStack_c8 = 0;
      bVar2 = 1e-12 <= dVar21 * dVar21 + dVar23 * dVar23 + 0.0;
      uStack_b0 = 1.0;
      if (bVar2) {
        uStack_b0 = dVar21;
      }
      uStack_c0 = 0.0;
      if (bVar2) {
        uStack_c0 = dVar23;
      }
      dVar21 = uStack_b0 * uStack_b0 + uStack_c0 * uStack_c0 + 0.0;
      uStack_b8 = 1.0 / SQRT(dVar21);
      if (dVar21 == 0.0) {
        uStack_b8 = 1.0;
      }
      uStack_b0 = uStack_b0 * uStack_b8;
      uStack_c0 = uStack_c0 * uStack_b8;
      uStack_b8 = uStack_b8 * 0.0;
      dStack_100 = uStack_b0 - uStack_b8 * 0.0;
      uStack_f0 = uStack_b8 * 0.0 - uStack_c0;
      uStack_f8 = uStack_c0 * 0.0 + uStack_b0 * -0.0;
      dVar23 = uStack_f0 * uStack_f0 + dStack_100 * dStack_100 + uStack_f8 * uStack_f8;
      dVar21 = 1.0 / SQRT(dVar23);
      if (dVar23 == 0.0) {
        dVar21 = 1.0;
      }
      dStack_100 = dStack_100 * dVar21;
      uStack_f8 = uStack_f8 * dVar21;
      uStack_f0 = uStack_f0 * dVar21;
      unnamed_function_4131(*(int *)(iVar17 + 0x68) + 0x48,&dStack_100);
      dStack_110 = 0.0;
      uStack_118 = 0x3ff0000000000000;
      uStack_120 = 0;
      dStack_130 = 0.0;
      dStack_140 = 0.0;
      dStack_138 = 0.0;
      dStack_128 = 1.0;
      if (*(double *)(iVar17 + 0x18) * *(double *)(iVar17 + 0x18) +
          *(double *)(iVar17 + 8) * *(double *)(iVar17 + 8) +
          *(double *)(iVar17 + 0x10) * *(double *)(iVar17 + 0x10) <= 1e-12) {
        auVar9 = ZEXT816(0x3ff0000000000000) << 0x40;
      }
      else {
        unnamed_function_4132(&dStack_140,iVar17 + 8,&uStack_120);
        auVar9._8_8_ = uStack_118;
        auVar9._0_8_ = uStack_120;
      }
      dVar34 = dStack_110;
      dVar30 = dStack_128;
      dVar22 = dStack_130;
      dVar23 = dStack_138;
      dVar21 = dStack_140;
      dVar24 = *(double *)(iVar17 + 0x58);
      dVar31 = ((*(double *)(iVar17 + 0x28) * 3.141592653589793) / 180.0) * 0.5;
      dVar14 = unnamed_function_14698(dVar31);
      dVar25 = ((dVar24 * -3.141592653589793) / 180.0) * 0.5;
      dVar24 = unnamed_function_14698(dVar25);
      dVar31 = unnamed_function_14710(dVar31);
      dVar25 = unnamed_function_14710(dVar25);
      dVar20 = dVar20 * 0.5;
      dVar15 = unnamed_function_14710(dVar20);
      dVar16 = unnamed_function_14698(dVar20);
      iVar17 = *(int *)(iVar17 + 0x70);
      dVar38 = dVar25 * 0.0;
      dVar47 = dVar31 * 0.0;
      dVar32 = -dVar38 * dVar47;
      auVar3[8] = SUB81(dVar47,0);
      auVar3._0_8_ = dVar47;
      auVar3[9] = (char)((ulonglong)dVar47 >> 8);
      auVar3[10] = (char)((ulonglong)dVar47 >> 0x10);
      auVar3[0xb] = (char)((ulonglong)dVar47 >> 0x18);
      auVar3[0xc] = (char)((ulonglong)dVar47 >> 0x20);
      auVar3[0xd] = (char)((ulonglong)dVar47 >> 0x28);
      auVar3[0xe] = (char)((ulonglong)dVar47 >> 0x30);
      auVar3[0xf] = (char)((ulonglong)dVar47 >> 0x38);
      dVar33 = dVar32 + dVar31 * dVar38 + dVar25 * dVar14 + dVar24 * dVar47;
      dVar45 = dVar15 * auVar9._0_8_;
      dVar48 = dVar15 * auVar9._8_8_;
      auVar4[8] = SUB81(dVar38,0);
      auVar4._0_8_ = dVar38;
      auVar4[9] = (char)((ulonglong)dVar38 >> 8);
      auVar4[10] = (char)((ulonglong)dVar38 >> 0x10);
      auVar4[0xb] = (char)((ulonglong)dVar38 >> 0x18);
      auVar4[0xc] = (char)((ulonglong)dVar38 >> 0x20);
      auVar4[0xd] = (char)((ulonglong)dVar38 >> 0x28);
      auVar4[0xe] = (char)((ulonglong)dVar38 >> 0x30);
      auVar4[0xf] = (char)((ulonglong)dVar38 >> 0x38);
      dVar51 = (dVar38 * dVar47 + dVar38 * dVar14 + dVar24 * dVar47) - dVar25 * 1.0 * dVar31 * 1.0;
      dVar54 = (dVar25 * auVar3._8_8_ + auVar4._8_8_ * dVar14 + dVar24 * dVar31) - dVar38 * dVar47;
      dVar15 = dVar15 * dVar34;
      dVar31 = -dVar38 * dVar31 + dVar32 + (dVar24 * dVar14 - dVar25 * dVar47);
      dVar34 = (dVar33 * dVar48 + dVar16 * dVar54 + dVar15 * dVar31) - dVar51 * dVar45;
      dVar14 = (dVar51 * dVar15 + dVar33 * dVar16 + dVar45 * dVar31) - dVar54 * dVar48;
      dVar24 = -dVar54 * dVar15 + -dVar51 * dVar48 + (dVar31 * dVar16 - dVar33 * dVar45);
      dVar31 = (dVar54 * dVar45 + dVar51 * dVar16 + dVar48 * dVar31) - dVar33 * dVar15;
      *(double *)(iVar17 + 0x60) =
           -dVar34 * dVar22 + ((dVar24 * dVar30 - dVar14 * dVar21) - dVar31 * dVar23);
      *(double *)(iVar17 + 0x58) =
           (dVar14 * dVar23 + dVar34 * dVar30 + dVar22 * dVar24) - dVar31 * dVar21;
      auVar37._0_8_ = (dVar31 * dVar22 + dVar14 * dVar30 + dVar21 * dVar24) - dVar34 * dVar23;
      auVar37._8_8_ = (dVar34 * dVar21 + dVar31 * dVar30 + dVar23 * dVar24) - dVar14 * dVar22;
      *(undefined1 (*) [16])(iVar17 + 0x48) = auVar37;
      if ((*(double *)(param1 + 200) != 0.0) &&
         (iVar17 = *(int *)(param1 + 0xa8), *(int *)(iVar17 + 0xd0) != 0)) {
        if (*(int *)(param1 + 0x168) == 0) {
          uVar26 = *(undefined4 *)(**(int **)(param1 + 0x38) + 0xf0);
          iVar19 = *(int *)(param1 + 0x30);
          uVar10 = CONCAT44((int)((ulonglong)dVar20 >> 0x20),0x48);
          piVar12 = (int *)export::_Znwm(0x48);
          uStack_88 = uStack_88 & 0xffffffff00000000;
          iStack_90 = 0;
          iStack_8c = 0;
          uVar27 = *(uint *)(iVar17 + 0xd0);
          if (uVar27 != 0) {
            if (0x1c71c71 < uVar27) {
              unnamed_function_201();
              do {
                halt_trap();
              } while( true );
            }
            iVar17 = *(int *)(iVar17 + 0xcc);
            iVar43 = uVar27 * 0x90;
            uVar10 = CONCAT44((int)((ulonglong)uVar10 >> 0x20),iVar43);
            iStack_90 = export::_Znwm(iVar43);
            uStack_88 = CONCAT44(uStack_88._4_4_,uVar27);
            do {
              puVar13 = (undefined4 *)(iStack_90 + iVar18);
              puVar42 = (undefined4 *)(iVar17 + iVar18);
              *puVar13 = *puVar42;
              iVar55 = puVar42[1];
              puVar13[1] = iVar55;
              if (iVar55 != 0) {
                *(int *)(iVar55 + 4) = *(int *)(iVar55 + 4) + 1;
              }
              memory_copy(0,0,0x80,puVar42 + 2,puVar13 + 2);
              puVar13[0x22] = puVar42[0x22];
              iVar55 = puVar42[0x23];
              puVar13[0x23] = iVar55;
              if (iVar55 != 0) {
                *(int *)(iVar55 + 4) = *(int *)(iVar55 + 4) + 1;
              }
              iVar18 = iVar18 + 0x90;
            } while (puVar42 + 0x24 != (undefined4 *)(iVar17 + iVar43));
            iStack_8c = iVar18 / 0x90;
          }
          cVar1 = *(char *)(iVar19 + 0xd0);
          uVar46 = CONCAT44(iStack_8c,iStack_90);
          iStack_90 = 0;
          iStack_8c = 0;
          *(undefined8 *)piVar12 = uVar46;
          iVar18 = (int)uStack_88;
          uStack_88 = uStack_88 & 0xffffffff00000000;
          piVar12[8] = 0;
          piVar12[9] = -0x3e32329b;
          uVar46 = 0x3fe3d70a3d70a3d7;
          if (cVar1 == '\0') {
            uVar46 = 0x3fe199999999999a;
          }
          *(undefined8 *)(piVar12 + 0xe) = uVar46;
          dVar20 = 0.3;
          if (cVar1 == '\0') {
            dVar20 = 0.24;
          }
          *(double *)(piVar12 + 0xc) = dVar20;
          dVar21 = 0.024;
          if (cVar1 == '\0') {
            dVar21 = 0.03;
          }
          *(double *)(piVar12 + 10) = dVar21;
          piVar12[2] = iVar18;
          *(undefined1 (*) [16])(piVar12 + 3) = ZEXT816(0);
          piVar12[7] = 0;
          piVar12[0x10] = 0;
          iVar18 = 7;
          if (7 < (int)CEIL(dVar20 / dVar21)) {
            iVar18 = (int)CEIL(dVar20 / dVar21);
          }
          piVar28 = piVar12 + 3;
          piVar29 = (int *)((int)&uStack_c0 + 4);
          iVar17 = 0;
          do {
            uStack_e0._0_4_ = 0;
            uStack_f0._0_4_ = (int **)0x0;
            uStack_f0._4_4_ = (int *)0x0;
            puStack_e8 = (undefined4 *)0x0;
            uStack_e4 = 0;
            auStack_d8._0_8_ = 0xbff0000000000000;
            uVar11 = (undefined4)((ulonglong)uVar10 >> 0x20);
            unnamed_function_539(&ppiStack_a0);
            piVar7 = piStack_9c;
            uStack_f0._0_4_ = ppiStack_a0;
            piVar44 = uStack_f0._4_4_;
            ppiStack_a0 = (int **)0x0;
            piStack_9c = (int *)0x0;
            uStack_f0._4_4_ = piVar7;
            if (piVar44 != (int *)0x0) {
              iVar19 = piVar44[1];
              piVar44[1] = iVar19 + -1;
              if (iVar19 == 0) {
                uVar10 = CONCAT44(uVar11,piVar44);
                (**(code **)((ulonglong)*(uint *)(*piVar44 + 8) * 4))(uVar10);
                uVar11 = (undefined4)((ulonglong)uVar10 >> 0x20);
                iVar19 = piVar44[2];
                if ((iVar19 == 0) || (piVar44[2] = iVar19 + -1, iVar19 == 0)) {
                  uVar10 = CONCAT44(uVar11,piVar44);
                  (**(code **)((ulonglong)*(uint *)(*piVar44 + 0x10) * 4))(uVar10);
                  uVar11 = (undefined4)((ulonglong)uVar10 >> 0x20);
                }
              }
              piVar44 = piStack_9c;
              if ((piStack_9c != (int *)0x0) &&
                 (iVar19 = piStack_9c[1], piStack_9c[1] = iVar19 + -1, iVar19 == 0)) {
                uVar10 = CONCAT44(uVar11,piStack_9c);
                (**(code **)((ulonglong)*(uint *)(*piStack_9c + 8) * 4))(uVar10);
                uVar11 = (undefined4)((ulonglong)uVar10 >> 0x20);
                iVar19 = piVar44[2];
                if ((iVar19 == 0) || (piVar44[2] = iVar19 + -1, iVar19 == 0)) {
                  uVar10 = CONCAT44(uVar11,piVar44);
                  (**(code **)((ulonglong)*(uint *)(*piVar44 + 0x10) * 4))(uVar10);
                  uVar11 = (undefined4)((ulonglong)uVar10 >> 0x20);
                }
              }
            }
            uVar10 = CONCAT44(uVar11,(int **)uStack_f0 + 5);
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_externalEPKc
                      ((int **)uStack_f0 + 5,0x130b20);
            uVar11 = (undefined4)((ulonglong)uVar10 >> 0x20);
            *(undefined1 *)((int **)uStack_f0 + 0x7c) = 0;
            *(undefined1 *)((int **)uStack_f0 + 0x66) = 0;
            if (piVar12[1] != 0) {
              piVar44 = (int *)*piVar12;
              piVar7 = piVar44 + piVar12[1] * 0x24;
              do {
                piStack_9c = (int *)0x0;
                iStack_98 = 0;
                uVar11 = (undefined4)((ulonglong)uVar10 >> 0x20);
                ppiStack_a0 = &piStack_9c;
                unnamed_function_1489(&uStack_a8);
                uVar10 = uStack_a8;
                puVar13 = (undefined4 *)export::_Znwm(0xd0);
                *puVar13 = 0x175b6c;
                *(undefined8 *)(puVar13 + 1) = 0;
                memory_fill(0,0xc0,0,puVar13 + 4);
                *(undefined8 *)(puVar13 + 0x27) = uVar10;
                *(undefined1 *)(puVar13 + 4) = 10;
                uStack_b0._0_7_ = SUB87(uStack_b0,0) & 0xffffffffffff00;
                uStack_b8._4_4_ = 0x70614d75;
                uStack_b0 = (double)CONCAT17(4,(uint7)uStack_b0);
                uStack_f8 = (double)CONCAT44(uStack_f8._4_4_,(int)&uStack_b8 + 4);
                unnamed_function_945(auStack_d8 + 0xc,&ppiStack_a0,&uStack_f8);
                *(undefined4 **)(iStack_cc + 0x1c) = puVar13 + 4;
                piVar39 = *(int **)(iStack_cc + 0x20);
                *(undefined4 **)(iStack_cc + 0x20) = puVar13;
                if ((piVar39 != (int *)0x0) &&
                   (iVar19 = piVar39[1], piVar39[1] = iVar19 + -1, iVar19 == 0)) {
                  uVar10 = CONCAT44(uVar11,piVar39);
                  (**(code **)((ulonglong)*(uint *)(*piVar39 + 8) * 4))(uVar10);
                  uVar11 = (undefined4)((ulonglong)uVar10 >> 0x20);
                  iVar19 = piVar39[2];
                  if ((iVar19 == 0) || (piVar39[2] = iVar19 + -1, iVar19 == 0)) {
                    uVar10 = CONCAT44(uVar11,piVar39);
                    (**(code **)((ulonglong)*(uint *)(*piVar39 + 0x10) * 4))(uVar10);
                    uVar11 = (undefined4)((ulonglong)uVar10 >> 0x20);
                  }
                }
                if ((longlong)uStack_b0 < 0) {
                  unnamed_function_14769(uStack_b8._4_4_);
                }
                puVar13 = (undefined4 *)export::_Znwm(0xd0);
                *puVar13 = 0x175b6c;
                *(undefined8 *)(puVar13 + 1) = 0;
                memory_fill(0,0xc0,0,puVar13 + 4);
                *(undefined8 *)(puVar13 + 10) = 0x3ff0000000000000;
                *(undefined8 *)(puVar13 + 8) = 0x3ff0000000000000;
                *(undefined8 *)(puVar13 + 6) = 0x3ff0000000000000;
                *(undefined1 *)(puVar13 + 4) = 7;
                uStack_b0._0_7_ = SUB87(uStack_b0,0) & 0xffffffffffff00;
                uStack_b8._4_4_ = 0x6e774f75;
                uStack_b0 = (double)CONCAT17(4,(uint7)uStack_b0);
                uStack_f8 = (double)CONCAT44(uStack_f8._4_4_,(int)&uStack_b8 + 4);
                unnamed_function_945(auStack_d8 + 0xc,&ppiStack_a0,&uStack_f8);
                *(undefined4 **)(iStack_cc + 0x1c) = puVar13 + 4;
                piVar39 = *(int **)(iStack_cc + 0x20);
                *(undefined4 **)(iStack_cc + 0x20) = puVar13;
                if ((piVar39 != (int *)0x0) &&
                   (iVar19 = piVar39[1], piVar39[1] = iVar19 + -1, iVar19 == 0)) {
                  uVar10 = CONCAT44(uVar11,piVar39);
                  (**(code **)((ulonglong)*(uint *)(*piVar39 + 8) * 4))(uVar10);
                  uVar11 = (undefined4)((ulonglong)uVar10 >> 0x20);
                  iVar19 = piVar39[2];
                  if ((iVar19 == 0) || (piVar39[2] = iVar19 + -1, iVar19 == 0)) {
                    uVar10 = CONCAT44(uVar11,piVar39);
                    (**(code **)((ulonglong)*(uint *)(*piVar39 + 0x10) * 4))(uVar10);
                    uVar11 = (undefined4)((ulonglong)uVar10 >> 0x20);
                  }
                }
                if ((longlong)uStack_b0 < 0) {
                  unnamed_function_14769(uStack_b8._4_4_);
                }
                puVar13 = (undefined4 *)export::_Znwm(0xd0);
                *puVar13 = 0x175b6c;
                *(undefined8 *)(puVar13 + 1) = 0;
                memory_fill(0,0xc0,0,puVar13 + 4);
                *(undefined8 *)(puVar13 + 10) = 0x3ff0000000000000;
                *(undefined8 *)(puVar13 + 8) = 0x3feeb851eb851eb8;
                *(undefined8 *)(puVar13 + 6) = 0x3fed70a3d70a3d71;
                *(undefined1 *)(puVar13 + 4) = 7;
                uStack_b0 = (double)CONCAT17(5,(uint7)uStack_b0);
                uStack_b8._4_4_ = uRam00131c02;
                uStack_b0._0_2_ = (ushort)bRam00131c06;
                uStack_f8 = (double)CONCAT44(uStack_f8._4_4_,(int)&uStack_b8 + 4);
                unnamed_function_945(auStack_d8 + 0xc,&ppiStack_a0,&uStack_f8);
                *(undefined4 **)(iStack_cc + 0x1c) = puVar13 + 4;
                piVar39 = *(int **)(iStack_cc + 0x20);
                *(undefined4 **)(iStack_cc + 0x20) = puVar13;
                if ((piVar39 != (int *)0x0) &&
                   (iVar19 = piVar39[1], piVar39[1] = iVar19 + -1, iVar19 == 0)) {
                  uVar10 = CONCAT44(uVar11,piVar39);
                  (**(code **)((ulonglong)*(uint *)(*piVar39 + 8) * 4))(uVar10);
                  uVar11 = (undefined4)((ulonglong)uVar10 >> 0x20);
                  iVar19 = piVar39[2];
                  if ((iVar19 == 0) || (piVar39[2] = iVar19 + -1, iVar19 == 0)) {
                    uVar10 = CONCAT44(uVar11,piVar39);
                    (**(code **)((ulonglong)*(uint *)(*piVar39 + 0x10) * 4))(uVar10);
                    uVar11 = (undefined4)((ulonglong)uVar10 >> 0x20);
                  }
                }
                if ((longlong)uStack_b0 < 0) {
                  unnamed_function_14769(uStack_b8._4_4_);
                }
                puVar13 = (undefined4 *)export::_Znwm(0xd0);
                *puVar13 = 0x175b6c;
                *(undefined8 *)(puVar13 + 1) = 0;
                memory_fill(0,0xc0,0,puVar13 + 4);
                *(undefined1 *)(puVar13 + 4) = 1;
                uStack_b0 = (double)CONCAT17(5,(uint7)uStack_b0);
                uStack_b8._4_4_ = uRam001455a2;
                uStack_b0._0_2_ = (ushort)bRam001455a6;
                uStack_f8 = (double)CONCAT44(uStack_f8._4_4_,(int)&uStack_b8 + 4);
                unnamed_function_945(auStack_d8 + 0xc,&ppiStack_a0,&uStack_f8);
                *(undefined4 **)(iStack_cc + 0x1c) = puVar13 + 4;
                piVar39 = *(int **)(iStack_cc + 0x20);
                *(undefined4 **)(iStack_cc + 0x20) = puVar13;
                if ((piVar39 != (int *)0x0) &&
                   (iVar19 = piVar39[1], piVar39[1] = iVar19 + -1, iVar19 == 0)) {
                  uVar10 = CONCAT44(uVar11,piVar39);
                  (**(code **)((ulonglong)*(uint *)(*piVar39 + 8) * 4))(uVar10);
                  uVar11 = (undefined4)((ulonglong)uVar10 >> 0x20);
                  iVar19 = piVar39[2];
                  if ((iVar19 == 0) || (piVar39[2] = iVar19 + -1, iVar19 == 0)) {
                    uVar10 = CONCAT44(uVar11,piVar39);
                    (**(code **)((ulonglong)*(uint *)(*piVar39 + 0x10) * 4))(uVar10);
                    uVar11 = (undefined4)((ulonglong)uVar10 >> 0x20);
                  }
                }
                if ((longlong)uStack_b0 < 0) {
                  unnamed_function_14769(uStack_b8._4_4_);
                }
                uStack_c0._4_4_ = (int *)0x0;
                uStack_b8._0_4_ = 0;
                uStack_c0._0_4_ = piVar29;
                if (iStack_98 != 0) {
                  uStack_c0._4_4_ = (int *)unnamed_function_943(&uStack_c0,piStack_9c,&uStack_c0);
                  uStack_c0._4_4_[2] = (int)piVar29;
                  piVar39 = uStack_c0._4_4_;
                  do {
                    uStack_c0._0_4_ = piVar39;
                    piVar39 = (int *)*(int *)uStack_c0;
                  } while (piVar39 != (int *)0x0);
                  uStack_b8._0_4_ = iStack_98;
                }
                uStack_b8._4_4_ = export::_Znwm(0x100);
                uStack_b0 = -5.4323092261112e-312;
                memory_copy(0,0,0xfb,0x121962,uStack_b8._4_4_);
                *(undefined1 *)(uStack_b8._4_4_ + 0xfb) = 0;
                iVar19 = export::_Znwm(0x310);
                lStack_c8 = -0x7ffffceffffffcfc;
                iStack_cc = iVar19;
                memory_copy(0,0,0x304,0x125d55,iVar19);
                *(undefined1 *)(iVar19 + 0x304) = 0;
                unnamed_function_6783(&uStack_f8,&uStack_c0,(int)&uStack_b8 + 4,auStack_d8 + 0xc);
                if (lStack_c8 < 0) {
                  unnamed_function_14769(iStack_cc);
                }
                if ((longlong)uStack_b0 < 0) {
                  unnamed_function_14769(uStack_b8._4_4_);
                }
                pppiStack_94 = (int ***)&uStack_c0;
                unnamed_function_947(&pppiStack_94,uStack_c0._4_4_);
                export::
                _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_externalEPKc
                          ((int)uStack_f8 + 0xc,0x130b20);
                *(undefined1 *)((int)uStack_f8 + 0x72) = 0;
                *(undefined1 *)((int)uStack_f8 + 0x20) = 1;
                *(undefined1 *)((int)uStack_f8 + 0xa1) = 0;
                *(undefined2 *)((int)uStack_f8 + 0x70) = 0x101;
                *(undefined4 *)((int)uStack_f8 + 0x18) = 0;
                pppiStack_94 = &ppiStack_a0;
                unnamed_function_947(&pppiStack_94,piStack_9c);
                piVar39 = (int *)export::_Znwm(0x3b8);
                *piVar39 = 0x1758f8;
                piVar39[1] = 0;
                piVar39[2] = 0;
                iVar19 = *piVar44;
                iVar43 = piVar44[1];
                if (iVar43 != 0) {
                  *(int *)(iVar43 + 4) = *(int *)(iVar43 + 4) + 1;
                }
                uVar6 = (int)uStack_f8;
                iVar55 = (int)uStack_f8._4_4_;
                if (uStack_f8._4_4_ != (int *)0x0) {
                  *(int *)((int)uStack_f8._4_4_ + 4) = *(int *)((int)uStack_f8._4_4_ + 4) + 1;
                }
                ppiVar40 = (int **)(piVar39 + 4);
                piVar39[5] = 0;
                piVar39[6] = 0;
                *ppiVar40 = (int *)0x197fec;
                iRam001e4880 = iRam001e4880 + 1;
                piVar39[7] = iRam001e4880;
                memory_fill(0,0x4c,0,piVar39 + 9);
                *(undefined1 (*) [16])(piVar39 + 0x24) = ZEXT816(0x3ff0000000000000) << 0x40;
                auVar52._8_8_ = 0x3ff0000000000000;
                auVar52._0_8_ = 0x3ff0000000000000;
                *(undefined1 (*) [16])(piVar39 + 0x20) = auVar52;
                auVar53._8_8_ = 0x3ff0000000000000;
                auVar53._0_8_ = 0x3ff0000000000000;
                *(undefined1 (*) [16])(piVar39 + 0x1c) = auVar53;
                piVar39[0x28] = 0;
                piVar39[0x29] = 0;
                memory_copy(0,0,0x80,0x1778b8,piVar39 + 0x2a);
                memory_copy(0,0,0x80,0x1778b8,piVar39 + 0x4a);
                piVar39[0x6a] = 0x101;
                memory_fill(0,0x50,0,piVar39 + 0x6c);
                piVar39[0x84] = 1;
                piVar39[0x82] = 0;
                piVar39[0x83] = 0;
                piVar39[0x80] = 0x1000001;
                *(undefined1 (*) [16])(piVar39 + 0x85) = ZEXT816(0);
                piVar39[0x89] = 0x3f800000;
                *(undefined1 (*) [16])(piVar39 + 0x8a) = ZEXT816(0);
                piVar39[0x8e] = 0x3f800000;
                *(undefined1 (*) [16])(piVar39 + 0x8f) = ZEXT816(0);
                piVar39[0x9b] = 0x1743cc;
                piVar39[0x9a] = 0x173;
                piVar39[0x97] = 0x1743cc;
                piVar39[0x96] = 0x173;
                piVar39[0x93] = 0x3f800000;
                memory_copy(0,0,0x80,0x1778b8,piVar39 + 0x9c);
                memory_copy(0,0,0x48,0x177938,piVar39 + 0xbc);
                piVar39[0xd3] = 0;
                *(undefined1 (*) [16])(piVar39 + 0xce) = ZEXT816(0);
                *(undefined1 *)(piVar39 + 0xd2) = 0;
                piVar39[0xd6] = 0;
                piVar39[0xd7] = 0;
                piVar39[0xd4] = 0;
                piVar39[0xd5] = 0x3ff00000;
                *(undefined1 (*) [16])(piVar39 + 0xd8) = ZEXT816(0);
                piVar39[0xe3] = 0x1743cc;
                piVar39[0xe2] = 0x174;
                piVar39[0xde] = 0;
                piVar39[0xdf] = 0;
                piVar39[0xdc] = 0;
                piVar39[0xdd] = 0x3ff00000;
                piVar39[0xe9] = 0;
                piVar39[0xea] = 0;
                piVar39[0xe5] = iVar43;
                piVar39[0xe4] = iVar19;
                *ppiVar40 = (int *)0x17579c;
                *(undefined8 *)((int)piVar39 + 0x3a9) = 0;
                *(undefined1 *)(piVar39 + 8) = 3;
                puVar13 = (undefined4 *)export::_Znwm(8);
                puVar13[1] = iVar55;
                *puVar13 = uVar6;
                piVar39[0xe6] = (int)puVar13;
                piVar39[0xe7] = 1;
                piVar39[0xe8] = 1;
                piVar41 = (int *)piVar39[6];
                if (piVar41 == (int *)0x0) {
                  piVar39[5] = (int)ppiVar40;
                  piVar39[1] = piVar39[1] + 1;
                  piVar39[2] = piVar39[2] + 1;
                  piVar39[6] = (int)piVar39;
code_r0x80f39666:
                  iVar19 = piVar39[1];
                  piVar39[1] = iVar19 + -1;
                  if (iVar19 == 0) {
                    uVar10 = CONCAT44(uVar11,piVar39);
                    (**(code **)((ulonglong)*(uint *)(*piVar39 + 8) * 4))(uVar10);
                    uVar11 = (undefined4)((ulonglong)uVar10 >> 0x20);
                    iVar19 = piVar39[2];
                    if ((iVar19 == 0) || (piVar39[2] = iVar19 + -1, iVar19 == 0)) {
                      uVar10 = CONCAT44(uVar11,piVar39);
                      (**(code **)((ulonglong)*(uint *)(*piVar39 + 0x10) * 4))(uVar10);
                      uVar11 = (undefined4)((ulonglong)uVar10 >> 0x20);
                    }
                  }
                }
                else if (piVar41[1] == -1) {
                  piVar39[5] = (int)ppiVar40;
                  piVar39[1] = piVar39[1] + 1;
                  piVar39[2] = piVar39[2] + 1;
                  piVar39[6] = (int)piVar39;
                  iVar19 = piVar41[2];
                  if ((iVar19 == 0) || (piVar41[2] = iVar19 + -1, iVar19 == 0)) {
                    uVar10 = CONCAT44(uVar11,piVar41);
                    (**(code **)((ulonglong)*(uint *)(*piVar41 + 0x10) * 4))(uVar10);
                    uVar11 = (undefined4)((ulonglong)uVar10 >> 0x20);
                  }
                  goto code_r0x80f39666;
                }
                *(undefined1 *)(piVar39 + 0x6a) = 0;
                memory_copy(0,0,0x80,piVar44 + 2,piVar39 + 0x2a);
                piVar39[0x82] = 0;
                piVar39[0x83] = 0x40a75c00;
                *(undefined1 *)((int)piVar39 + 0x203) = 0;
                piVar39[1] = piVar39[1] + 1;
                uVar10 = CONCAT44(uVar11,(int **)uStack_f0);
                ppiStack_a0 = ppiVar40;
                piStack_9c = piVar39;
                unnamed_function_6805((int **)uStack_f0,&ppiStack_a0);
                piVar41 = piStack_9c;
                if ((piStack_9c != (int *)0x0) &&
                   (iVar19 = piStack_9c[1], piStack_9c[1] = iVar19 + -1, iVar19 == 0)) {
                  uVar10 = CONCAT44((int)((ulonglong)uVar10 >> 0x20),piStack_9c);
                  (**(code **)((ulonglong)*(uint *)(*piStack_9c + 8) * 4))(uVar10);
                  iVar19 = piVar41[2];
                  if ((iVar19 == 0) || (piVar41[2] = iVar19 + -1, iVar19 == 0)) {
                    uVar10 = CONCAT44((int)((ulonglong)uVar10 >> 0x20),piVar41);
                    (**(code **)((ulonglong)*(uint *)(*piVar41 + 0x10) * 4))(uVar10);
                  }
                }
                uVar27 = uStack_e4;
                puVar13 = puStack_e8;
                iVar19 = uStack_e4 * 8;
                if ((uint)uStack_e0 == uStack_e4) {
                  uVar50 = uStack_e4 + 1;
                  if (0x1fffffff < uVar50) {
                    unnamed_function_201();
                    do {
                      halt_trap();
                    } while( true );
                  }
                  uVar49 = uStack_e4 << 1;
                  if (uStack_e4 << 1 <= uVar50) {
                    uVar49 = uVar50;
                  }
                  uVar50 = 0x1fffffff;
                  if (uStack_e4 < 0xfffffff) {
                    uVar50 = uVar49;
                  }
                  if (0x1fffffff < uVar50) {
                    unnamed_function_197();
                    do {
                      halt_trap();
                    } while( true );
                  }
                  uVar10 = CONCAT44((int)((ulonglong)uVar10 >> 0x20),uVar50 << 3);
                  iVar43 = export::_Znwm(uVar50 << 3);
                  puVar42 = (undefined4 *)(iVar43 + iVar19);
                  *puVar42 = (int)uStack_f8;
                  puVar42[1] = uStack_f8._4_4_;
                  if (uStack_f8._4_4_ != (int *)0x0) {
                    *(int *)((int)uStack_f8._4_4_ + 4) = *(int *)((int)uStack_f8._4_4_ + 4) + 1;
                    puVar13 = puStack_e8;
                    uVar27 = uStack_e4;
                  }
                  iVar19 = uVar27 * 8;
                  puStack_e8 = puVar42 + uVar27 * -2;
                  if (iVar19 != 0) {
                    memory_copy(0,0,iVar19,puVar13,puStack_e8);
                  }
                  uStack_e4 = iVar19 + 8 >> 3;
                  uStack_e0._0_4_ = uVar50;
                  if (puVar13 != (undefined4 *)0x0) {
                    uVar10 = CONCAT44((int)((ulonglong)uVar10 >> 0x20),puVar13);
                    unnamed_function_14769(puVar13);
                  }
                }
                else {
                  puVar42 = puStack_e8 + uStack_e4 * 2;
                  *puVar42 = (int)uStack_f8;
                  puVar42[1] = uStack_f8._4_4_;
                  if (uStack_f8._4_4_ != (int *)0x0) {
                    *(int *)((int)uStack_f8._4_4_ + 4) = *(int *)((int)uStack_f8._4_4_ + 4) + 1;
                  }
                }
                iVar19 = piVar39[1];
                piVar39[1] = iVar19 + -1;
                uStack_e4 = (int)puVar42 + (8 - (int)puStack_e8) >> 3;
                if (iVar19 == 0) {
                  uVar10 = CONCAT44((int)((ulonglong)uVar10 >> 0x20),piVar39);
                  (**(code **)((ulonglong)*(uint *)(*piVar39 + 8) * 4))(uVar10);
                  iVar19 = piVar39[2];
                  if ((iVar19 == 0) || (piVar39[2] = iVar19 + -1, iVar19 == 0)) {
                    uVar10 = CONCAT44((int)((ulonglong)uVar10 >> 0x20),piVar39);
                    (**(code **)((ulonglong)*(uint *)(*piVar39 + 0x10) * 4))(uVar10);
                  }
                }
                piVar39 = uStack_f8._4_4_;
                if ((uStack_f8._4_4_ != (int *)0x0) &&
                   (iVar19 = uStack_f8._4_4_[1], uStack_f8._4_4_[1] = iVar19 + -1, iVar19 == 0)) {
                  uVar10 = CONCAT44((int)((ulonglong)uVar10 >> 0x20),uStack_f8._4_4_);
                  (**(code **)((ulonglong)*(uint *)(*uStack_f8._4_4_ + 8) * 4))(uVar10);
                  iVar19 = piVar39[2];
                  if ((iVar19 == 0) || (piVar39[2] = iVar19 + -1, iVar19 == 0)) {
                    uVar10 = CONCAT44((int)((ulonglong)uVar10 >> 0x20),piVar39);
                    (**(code **)((ulonglong)*(uint *)(*piVar39 + 0x10) * 4))(uVar10);
                  }
                }
                uVar11 = (undefined4)((ulonglong)uVar10 >> 0x20);
                piVar44 = piVar44 + 0x24;
              } while (piVar44 != piVar7);
            }
            ppiStack_a0 = (int **)uStack_f0;
            piStack_9c = uStack_f0._4_4_;
            if (uStack_f0._4_4_ != (int *)0x0) {
              uStack_f0._4_4_[1] = uStack_f0._4_4_[1] + 1;
            }
            uVar10 = CONCAT44(uVar11,uVar26);
            unnamed_function_6805(uVar26,&ppiStack_a0);
            piVar44 = piStack_9c;
            if ((piStack_9c != (int *)0x0) &&
               (iVar19 = piStack_9c[1], piStack_9c[1] = iVar19 + -1, iVar19 == 0)) {
              uVar10 = CONCAT44((int)((ulonglong)uVar10 >> 0x20),piStack_9c);
              (**(code **)((ulonglong)*(uint *)(*piStack_9c + 8) * 4))(uVar10);
              iVar19 = piVar44[2];
              if ((iVar19 == 0) || (piVar44[2] = iVar19 + -1, iVar19 == 0)) {
                uVar10 = CONCAT44((int)((ulonglong)uVar10 >> 0x20),piVar44);
                (**(code **)((ulonglong)*(uint *)(*piVar44 + 0x10) * 4))(uVar10);
              }
            }
            uVar27 = (uint)uStack_e0;
            if (piVar12[4] == piVar12[5]) {
              iVar19 = 0;
              iVar43 = piVar12[4];
              uVar27 = iVar43 + 1;
              if (0x7ffffff < uVar27) {
                unnamed_function_201();
                do {
                  halt_trap();
                } while( true );
              }
              uVar50 = piVar12[5] << 1;
              if (uVar50 <= uVar27) {
                uVar50 = uVar27;
              }
              uVar27 = 0x7ffffff;
              if ((uint)piVar12[5] < 0x3ffffff) {
                uVar27 = uVar50;
              }
              if (uVar27 != 0) {
                if (0x7ffffff < uVar27) {
                  unnamed_function_197();
                  do {
                    halt_trap();
                  } while( true );
                }
                uVar10 = CONCAT44((int)((ulonglong)uVar10 >> 0x20),uVar27 << 5);
                iVar19 = export::_Znwm(uVar27 << 5);
              }
              ppiVar40 = (int **)uStack_f0;
              auVar5._4_4_ = puStack_e8;
              auVar5._0_4_ = uStack_f0._4_4_;
              auVar5._8_4_ = uStack_e4;
              auVar5._12_4_ = (uint)uStack_e0;
              uStack_e4 = 0;
              uStack_e0._0_4_ = 0;
              uStack_f0._0_4_ = (int **)0x0;
              uStack_f0._4_4_ = (int *)0x0;
              puStack_e8 = (undefined4 *)0x0;
              piVar44 = (int *)(iVar19 + iVar43 * 0x20);
              *piVar44 = (int)ppiVar40;
              *(undefined1 (*) [16])(piVar44 + 1) = auVar5;
              *(undefined8 *)(piVar44 + 6) = auStack_d8._0_8_;
              iVar43 = piVar12[4];
              iVar19 = iVar43 * 0x20;
              param1_00 = (undefined8 *)*piVar28;
              if (iVar43 != 0) {
                piVar7 = piVar44 + iVar43 * -8;
                puVar8 = param1_00;
                do {
                  uVar46 = puVar8[1];
                  puVar8[1] = 0;
                  *(undefined8 *)(piVar7 + 2) = uVar46;
                  *(undefined8 *)piVar7 = *puVar8;
                  iVar55 = *(int *)(puVar8 + 2);
                  *(int *)(puVar8 + 2) = 0;
                  *puVar8 = 0;
                  *(undefined8 *)(piVar7 + 6) = puVar8[3];
                  piVar7[4] = iVar55;
                  piVar7 = piVar7 + 8;
                  puVar8 = puVar8 + 4;
                } while (puVar8 != param1_00 + iVar43 * 4);
                do {
                  uVar10 = CONCAT44((int)((ulonglong)uVar10 >> 0x20),param1_00);
                  unnamed_function_1497(param1_00);
                  param1_00 = param1_00 + 4;
                  iVar19 = iVar19 + -0x20;
                } while (iVar19 != 0);
                param1_00 = (undefined8 *)*piVar28;
              }
              *piVar28 = (int)(piVar44 + iVar43 * -8);
              piVar12[5] = uVar27;
              piVar12[4] = iVar43 * 0x20 + 0x20 >> 5;
              if (param1_00 != (undefined8 *)0x0) {
                uVar10 = CONCAT44((int)((ulonglong)uVar10 >> 0x20),param1_00);
                unnamed_function_14769(param1_00);
              }
            }
            else {
              uVar46 = CONCAT44(uStack_e4,puStack_e8);
              puStack_e8 = (undefined4 *)0x0;
              uStack_e4 = 0;
              piVar44 = (int *)(*piVar28 + piVar12[4] * 0x20);
              *(undefined8 *)(piVar44 + 2) = uVar46;
              *(ulonglong *)piVar44 = CONCAT44(uStack_f0._4_4_,(int **)uStack_f0);
              *(undefined8 *)(piVar44 + 6) = auStack_d8._0_8_;
              uStack_e0._0_4_ = 0;
              piVar44[4] = uVar27;
              uStack_f0._0_4_ = (int **)0x0;
              uStack_f0._4_4_ = (int *)0x0;
            }
            puVar13 = puStack_e8;
            uVar11 = (undefined4)((ulonglong)uVar10 >> 0x20);
            piVar12[4] = (int)piVar44 + (0x20 - piVar12[3]) >> 5;
            if (puStack_e8 != (undefined4 *)0x0) {
              if (uStack_e4 != 0) {
                iVar43 = (int)puStack_e8 + -4;
                iVar19 = uStack_e4 << 3;
                do {
                  piVar44 = *(int **)(iVar19 + iVar43);
                  if ((piVar44 != (int *)0x0) &&
                     (iVar55 = piVar44[1], piVar44[1] = iVar55 + -1, iVar55 == 0)) {
                    uVar10 = CONCAT44((int)((ulonglong)uVar10 >> 0x20),piVar44);
                    (**(code **)((ulonglong)*(uint *)(*piVar44 + 8) * 4))(uVar10);
                    iVar55 = piVar44[2];
                    if ((iVar55 == 0) || (piVar44[2] = iVar55 + -1, iVar55 == 0)) {
                      uVar10 = CONCAT44((int)((ulonglong)uVar10 >> 0x20),piVar44);
                      (**(code **)((ulonglong)*(uint *)(*piVar44 + 0x10) * 4))(uVar10);
                    }
                  }
                  uVar11 = (undefined4)((ulonglong)uVar10 >> 0x20);
                  iVar19 = iVar19 + -8;
                } while (iVar19 != 0);
              }
              uStack_e4 = (int)puVar13 - (int)puStack_e8 >> 3;
              uVar10 = CONCAT44(uVar11,puStack_e8);
              unnamed_function_14769(puStack_e8);
            }
            piVar44 = uStack_f0._4_4_;
            if ((uStack_f0._4_4_ != (int *)0x0) &&
               (iVar19 = uStack_f0._4_4_[1], uStack_f0._4_4_[1] = iVar19 + -1, iVar19 == 0)) {
              uVar10 = CONCAT44((int)((ulonglong)uVar10 >> 0x20),uStack_f0._4_4_);
              (**(code **)((ulonglong)*(uint *)(*uStack_f0._4_4_ + 8) * 4))(uVar10);
              iVar19 = piVar44[2];
              if ((iVar19 == 0) || (piVar44[2] = iVar19 + -1, iVar19 == 0)) {
                uVar10 = CONCAT44((int)((ulonglong)uVar10 >> 0x20),piVar44);
                (**(code **)((ulonglong)*(uint *)(*piVar44 + 0x10) * 4))(uVar10);
              }
            }
            bVar2 = iVar17 != iVar18;
            iVar17 = iVar17 + 1;
          } while (bVar2);
          uStack_88 = CONCAT44(&iStack_90,(int)uStack_88);
          unnamed_function_907((int)&uStack_88 + 4);
          aiStack_80[0] = 0;
          iVar18 = *(int *)(param1 + 0x168);
          *(int *)(param1 + 0x168) = (int)piVar12;
          if (iVar18 != 0) {
            uVar26 = unnamed_function_1496(iVar18);
            unnamed_function_14769(uVar26);
          }
          iVar18 = aiStack_80[0];
          aiStack_80[0] = 0;
          if (iVar18 != 0) {
            uVar26 = unnamed_function_1496(iVar18);
            unnamed_function_14769(uVar26);
          }
        }
        iVar18 = *(int *)(param1 + 0x98);
        unnamed_function_6811(*(undefined4 *)(iVar18 + 0x68),1);
        memory_copy(0,0,0x80,*(int *)(iVar18 + 0x70) + 0x118,aiStack_80);
        unnamed_function_1499(*(undefined4 *)(param1 + 0x168),param2,aiStack_80);
      }
    }
  }
  return;
}



/* F13062   WASM index 13062  Address 0x80f39da0 */

/* WARNING: Type propagation algorithm not settling */

void unnamed_function_13062(byte *param1,double param2)

{
  bool bVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  bool bVar11;
  byte *pbVar12;
  char cVar13;
  undefined4 in_register_20000004;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 in_i2q;
  longlong lVar16;
  ulonglong uVar17;
  undefined8 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  uint *puVar22;
  undefined8 *puVar23;
  char *pcVar24;
  short *psVar25;
  double dVar26;
  double dVar27;
  int iVar28;
  double *pdVar29;
  undefined1 (*pauVar30) [16];
  int iVar31;
  int *piVar32;
  int *piVar33;
  int iVar34;
  int *piVar35;
  undefined4 *******pppppppuVar36;
  double *pdVar37;
  double *pdVar38;
  double dVar40;
  undefined8 uVar41;
  double dVar42;
  undefined1 auVar43 [4];
  undefined4 uVar44;
  undefined4 *******param1_00;
  undefined1 (*pauVar45) [16];
  double dVar46;
  double dVar47;
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  uint uVar52;
  double dVar53;
  double dVar54;
  double dVar55;
  undefined8 uStack_1e0;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined1 auStack_1d0 [4];
  int *piStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  int iStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  int *piStack_1ac;
  undefined1 auStack_1a8 [16];
  undefined1 (*pauStack_198) [16];
  undefined4 uStack_190;
  uint *puStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  int iStack_180;
  int *piStack_17c;
  undefined4 uStack_178;
  uint *puStack_174;
  undefined1 auStack_170 [4];
  undefined1 auStack_16c [12];
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  uint uStack_148;
  undefined4 uStack_144;
  undefined8 uStack_140;
  uint uStack_138;
  int iStack_134;
  undefined8 uStack_130;
  undefined8 uStack_128;
  byte *pbStack_120;
  int *piStack_11c;
  undefined4 *******pppppppuStack_118;
  int iStack_114;
  undefined4 uStack_110;
  int iStack_10c;
  undefined1 (*pauStack_108) [16];
  int iStack_104;
  undefined4 uStack_100;
  int iStack_fc;
  undefined4 uStack_f8;
  int iStack_f4;
  uint uStack_f0;
  int iStack_ec;
  double dStack_e8;
  double dStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined4 uStack_b0;
  int iStack_ac;
  undefined8 uStack_a8;
  byte *pbStack_a0;
  int *piStack_9c;
  double dStack_98;
  double dStack_90;
  char cStack_88;
  undefined7 uStack_87;
  undefined8 uStack_80;
  undefined4 uStack_78;
  undefined1 auStack_70 [8];
  double dStack_68;
  double dStack_60;
  uint uStack_58;
  double dStack_50;
  double dStack_48;
  double dStack_40;
  char cStack_38;
  undefined1 auStack_30 [4];
  int *piStack_2c;
  double dStack_28;
  double dStack_20;
  char cStack_18;
  undefined8 uStack_10;
  int iStack_8;
  double dVar39;
  
  uVar44 = (undefined4)((ulonglong)in_i2q >> 0x20);
  dVar26 = 0.0;
  if (param1[4] != '\0') {
    return;
  }
  if (param1[0x16c] == '\x01') {
    if (*(int *)(param1 + 0x168) != 0) {
      unnamed_function_1499(*(int *)(param1 + 0x168),param2,0);
      if ((*(int *)(param1 + 0x168) != 0) &&
         (iVar28 = unnamed_function_1498(*(int *)(param1 + 0x168)), iVar28 == 0)) {
        return;
      }
    }
    param1[4] = 1;
    return;
  }
  iVar28 = *(int *)(param1 + 0x70);
  uVar20 = (undefined4)((ulonglong)param2 >> 0x20);
  if (iVar28 == 0) {
    *(double *)(param1 + 0x78) = param2 + *(double *)(param1 + 0x78);
    dVar26 = unnamed_function_13096((int)param1 + 8,0x1437b4);
    if (0.0 <= dVar26 && dVar26 <= 0.0) {
      dVar26 = 0.0;
    }
    iVar28 = *(int *)(param1 + 0x30);
    if (*(char *)(*(int *)(iVar28 + 200) + 8) == '\x01') {
      auVar7._8_8_ = 0;
      auVar7._0_8_ = dStack_28;
      _auStack_30 = auVar7 << 0x40;
    }
    else {
      uVar41 = CONCAT44(in_register_20000004,auStack_30);
      uVar14 = CONCAT44(uVar20,iVar28 + 0xbc);
      (**(code **)((ulonglong)*(uint *)(iVar28 + 0xc4) * 4))(uVar41,uVar14);
      in_register_20000004 = (undefined4)((ulonglong)uVar41 >> 0x20);
      uVar20 = (undefined4)((ulonglong)uVar14 >> 0x20);
      if (((auStack_30 != (undefined1  [4])0x0) &&
          ((char)*(int *)((int)auStack_30 + 0x1c) == '\x01')) &&
         ((*(int *)auStack_30 != 0 || (*(int *)((int)auStack_30 + 0x14) != 0)))) {
        if (*(int *)((int)auStack_30 + 0x84) == 0) {
          dVar40 = *(double *)((int)auStack_30 + 0x68);
        }
        else {
          uVar52 = *(int *)((int)auStack_30 + 0x84) - 1;
          iVar28 = 1;
          if (1 < *(int *)(*(int *)(param1 + 0x30) + 0xcc)) {
            iVar28 = *(int *)(*(int *)(param1 + 0x30) + 0xcc);
          }
          if (iVar28 - 1U <= uVar52) {
            uVar52 = iVar28 - 1U;
          }
          dVar40 = *(double *)(*(int *)((int)auStack_30 + 0x80) + uVar52 * 0x60 + 0x48);
        }
        if (0.0 <= dVar40) {
          dVar26 = dVar40;
        }
      }
    }
    dVar40 = *(double *)(*(int *)(param1 + 0x30) + 0x100);
    if (*(double *)(*(int *)(param1 + 0x30) + 0x100) <= dVar26) {
      dVar40 = dVar26;
    }
    if (*(double *)(param1 + 0x78) <= dVar40) goto code_r0x80f3b838;
    uStack_78 = (byte *)0x0;
    uStack_80 = 0.0;
    iVar28 = (int)param1 + 8;
    uVar19 = unnamed_function_13055(iVar28,0x13c973,&uStack_80);
    uVar41 = CONCAT44(in_register_20000004,&pbStack_a0);
    uVar14 = CONCAT44(uVar20,*(int *)(param1 + 0x30));
    uVar15 = CONCAT44(uVar44,uVar19);
    (**(code **)((ulonglong)*(uint *)(*(int *)(param1 + 0x30) + 8) * 4))(uVar41,uVar14,uVar15);
    uVar52 = (uint)((ulonglong)uVar15 >> 0x20);
    uVar44 = (undefined4)((ulonglong)uVar14 >> 0x20);
    in_register_20000004 = (undefined4)((ulonglong)uVar41 >> 0x20);
    if (cStack_88 == '\0') {
      uVar41 = CONCAT44(in_register_20000004,&pbStack_120);
      uVar14 = CONCAT44(uVar44,*(int *)(param1 + 0x30));
      lVar16 = (ulonglong)uVar52 << 0x20;
      (**(code **)((ulonglong)*(uint *)(*(int *)(param1 + 0x30) + 8) * 4))(uVar41,uVar14,lVar16);
      uVar52 = (uint)((ulonglong)lVar16 >> 0x20);
      uVar44 = (undefined4)((ulonglong)uVar14 >> 0x20);
      in_register_20000004 = (undefined4)((ulonglong)uVar41 >> 0x20);
      cStack_88 = (char)pauStack_108;
      dStack_90 = (double)CONCAT44(iStack_10c,uStack_110);
      auVar3._4_4_ = piStack_11c;
      auVar3._0_4_ = pbStack_120;
      auVar3._8_4_ = pppppppuStack_118;
      auVar3._12_4_ = iStack_114;
      pbStack_a0 = pbStack_120;
      piStack_9c = piStack_11c;
      dStack_98 = auVar3._8_8_;
      if (((uint)pauStack_108 & 1) != 0) goto code_r0x80f39fcd;
      param1[4] = 1;
    }
    else {
code_r0x80f39fcd:
      *(double *)(param1 + 0x50) = dStack_90;
      auVar6._4_4_ = piStack_9c;
      auVar6._0_4_ = pbStack_a0;
      auVar6._8_8_ = dStack_98;
      *(undefined1 (*) [16])(param1 + 0x40) = auVar6;
      *(undefined8 *)(param1 + 0x78) = 0;
      *(undefined4 *)(param1 + 0x70) = 1;
      uStack_150._0_4_ = 0;
      uStack_158._0_4_ = 0;
      uStack_158._4_4_ = (int *)0x0;
      uVar20 = unnamed_function_13055(iVar28,0x13c981,&uStack_158);
      uVar41 = CONCAT44(in_register_20000004,&pbStack_120);
      uVar14 = CONCAT44(uVar44,*(int *)(param1 + 0x30) + 0x10);
      uVar17 = CONCAT44(uVar52,uVar20);
      (**(code **)((ulonglong)*(uint *)(*(int *)(param1 + 0x30) + 0x18) * 4))(uVar41,uVar14,uVar17);
      uVar20 = (undefined4)(uVar17 >> 0x20);
      uVar44 = (undefined4)((ulonglong)uVar14 >> 0x20);
      in_register_20000004 = (undefined4)((ulonglong)uVar41 >> 0x20);
      pauVar45 = (undefined1 (*) [16])(param1 + 0x40);
      if ((char)pauStack_108 == '\x01') {
        dVar39 = (double)CONCAT44(iStack_10c,uStack_110);
        dVar26 = (double)CONCAT44(piStack_11c,pbStack_120);
        dVar40 = (double)CONCAT44(iStack_114,pppppppuStack_118);
      }
      else {
        uVar41 = CONCAT44(in_register_20000004,(undefined1 (*) [16])auStack_70);
        uVar14 = CONCAT44(uVar44,*(int *)(param1 + 0x30) + 0x10);
        uVar17 = uVar17 & 0xffffffff00000000;
        (**(code **)((ulonglong)*(uint *)(*(int *)(param1 + 0x30) + 0x18) * 4))
                  (uVar41,uVar14,uVar17);
        uVar20 = (undefined4)(uVar17 >> 0x20);
        uVar44 = (undefined4)((ulonglong)uVar14 >> 0x20);
        in_register_20000004 = (undefined4)((ulonglong)uVar41 >> 0x20);
        uVar52 = uStack_58 & 0xff;
        pdVar29 = &dStack_60;
        if (uVar52 == 0) {
          pdVar29 = (double *)(param1 + 0x50);
        }
        dVar39 = *pdVar29;
        pauVar30 = (undefined1 (*) [16])auStack_70;
        if (uVar52 == 0) {
          pauVar30 = pauVar45;
        }
        dVar26 = *(double *)*pauVar30;
        pdVar29 = (double *)(auStack_70 + 8);
        if (uVar52 == 0) {
          pdVar29 = (double *)(param1 + 0x48);
        }
        dVar40 = *pdVar29;
      }
      if ((int)uStack_150 < 0) {
        unnamed_function_14769((uint)uStack_158);
      }
      dVar39 = dVar39 - *(double *)(param1 + 0x50);
      dVar26 = dVar26 - *(double *)(param1 + 0x40);
      dVar40 = dVar40 - *(double *)(param1 + 0x48);
      if (1e-06 < dVar39 * dVar39 + dVar26 * dVar26 + dVar40 * dVar40) {
        *(double *)(param1 + 0x68) = dVar39;
        *(double *)(param1 + 0x60) = dVar40;
        *(double *)(param1 + 0x58) = dVar26;
      }
      bVar11 = true;
      bVar1 = true;
      iVar31 = *(int *)(param1 + 0x30);
      if (*(char *)(*(int *)(iVar31 + 200) + 8) == '\x01') {
        uStack_a8 = 0;
        bVar11 = bVar1;
      }
      else {
        uVar41 = CONCAT44(in_register_20000004,&uStack_a8);
        uVar14 = CONCAT44(uVar44,iVar31 + 0xbc);
        (**(code **)((ulonglong)*(uint *)(iVar31 + 0xc4) * 4))(uVar41,uVar14);
        uVar44 = (undefined4)((ulonglong)uVar14 >> 0x20);
        in_register_20000004 = (undefined4)((ulonglong)uVar41 >> 0x20);
        if ((((byte *)uStack_a8 != (byte *)0x0) &&
            (bVar11 = bVar1, (char)*(int *)((int)(byte *)uStack_a8 + 0x1c) == '\x01')) &&
           ((*(int *)(byte *)uStack_a8 != 0 || (*(int *)((int)(byte *)uStack_a8 + 0x14) != 0)))) {
          uVar41 = CONCAT44(in_register_20000004,&pbStack_120);
          uVar14 = CONCAT44(uVar44,*(int *)(param1 + 0x30));
          uVar15 = CONCAT44(uVar20,0x1d4238);
          (**(code **)((ulonglong)*(uint *)(*(int *)(param1 + 0x30) + 8) * 4))(uVar41,uVar14,uVar15)
          ;
          if ((char)pauStack_108 == '\x01') {
            *(ulonglong *)(param1 + 0x50) = CONCAT44(iStack_10c,uStack_110);
            auVar4._4_4_ = piStack_11c;
            auVar4._0_4_ = pbStack_120;
            auVar4._8_4_ = pppppppuStack_118;
            auVar4._12_4_ = iStack_114;
            *pauVar45 = auVar4;
          }
          uStack_150._0_4_ = 0;
          uStack_158._0_4_ = 0;
          uStack_158._4_4_ = (int *)0x0;
          uVar44 = (undefined4)((ulonglong)uVar41 >> 0x20);
          uVar20 = (undefined4)((ulonglong)uVar14 >> 0x20);
          uVar19 = (undefined4)((ulonglong)uVar15 >> 0x20);
          uVar21 = unnamed_function_13055(iVar28,0x13c981,&uStack_158);
          uVar41 = CONCAT44(uVar44,&pbStack_120);
          uVar14 = CONCAT44(uVar20,*(int *)(param1 + 0x30) + 0x10);
          uVar17 = CONCAT44(uVar19,uVar21);
          (**(code **)((ulonglong)*(uint *)(*(int *)(param1 + 0x30) + 0x18) * 4))
                    (uVar41,uVar14,uVar17);
          uVar20 = (undefined4)(uVar17 >> 0x20);
          uVar44 = (undefined4)((ulonglong)uVar14 >> 0x20);
          in_register_20000004 = (undefined4)((ulonglong)uVar41 >> 0x20);
          if ((char)pauStack_108 == '\x01') {
            dVar39 = (double)CONCAT44(iStack_10c,uStack_110);
            dVar26 = (double)CONCAT44(piStack_11c,pbStack_120);
            dVar40 = (double)CONCAT44(iStack_114,pppppppuStack_118);
          }
          else {
            uVar41 = CONCAT44(in_register_20000004,(undefined1 (*) [16])auStack_70);
            uVar14 = CONCAT44(uVar44,*(int *)(param1 + 0x30) + 0x10);
            uVar17 = uVar17 & 0xffffffff00000000;
            (**(code **)((ulonglong)*(uint *)(*(int *)(param1 + 0x30) + 0x18) * 4))
                      (uVar41,uVar14,uVar17);
            uVar20 = (undefined4)(uVar17 >> 0x20);
            uVar44 = (undefined4)((ulonglong)uVar14 >> 0x20);
            in_register_20000004 = (undefined4)((ulonglong)uVar41 >> 0x20);
            uVar52 = uStack_58 & 0xff;
            pdVar29 = &dStack_60;
            if (uVar52 == 0) {
              pdVar29 = (double *)(param1 + 0x50);
            }
            dVar39 = *pdVar29;
            pauVar30 = (undefined1 (*) [16])auStack_70;
            if (uVar52 == 0) {
              pauVar30 = pauVar45;
            }
            dVar26 = *(double *)*pauVar30;
            pdVar29 = (double *)(auStack_70 + 8);
            if (uVar52 == 0) {
              pdVar29 = (double *)(param1 + 0x48);
            }
            dVar40 = *pdVar29;
          }
          if ((int)uStack_150 < 0) {
            unnamed_function_14769((uint)uStack_158);
          }
          dVar39 = dVar39 - *(double *)(param1 + 0x50);
          dVar26 = dVar26 - *(double *)*pauVar45;
          dVar40 = dVar40 - *(double *)(param1 + 0x48);
          bVar11 = false;
          if (1e-06 < dVar39 * dVar39 + dVar26 * dVar26 + dVar40 * dVar40) {
            *(double *)(param1 + 0x68) = dVar39;
            *(double *)(param1 + 0x60) = dVar40;
            *(double *)(param1 + 0x58) = dVar26;
          }
        }
      }
      dVar27 = unnamed_function_13096(iVar28,0x137de2);
      if ((bVar11) || (0.0 < dVar27)) {
        bVar11 = 0.0 < dVar27;
        if ((byte *)uStack_a8 != (byte *)0x0) goto code_r0x80f3a35d;
      }
      else {
        if (*(int *)((int)(byte *)uStack_a8 + 0x84) == 0) {
          piVar35 = (int *)((int)(byte *)uStack_a8 + 0x20);
        }
        else {
          uVar52 = *(int *)((int)(byte *)uStack_a8 + 0x84) - 1;
          iVar31 = 1;
          if (1 < *(int *)(*(int *)(param1 + 0x30) + 0xcc)) {
            iVar31 = *(int *)(*(int *)(param1 + 0x30) + 0xcc);
          }
          if (iVar31 - 1U <= uVar52) {
            uVar52 = iVar31 - 1U;
          }
          piVar35 = (int *)(*(int *)((int)(byte *)uStack_a8 + 0x80) + uVar52 * 0x60);
        }
        bVar11 = 0.0 < *(double *)(piVar35 + 0x10);
code_r0x80f3a35d:
        if ((*(char *)(*(int *)(param1 + 0x30) + 0x108) != '\0') ||
           ((*(int *)(byte *)uStack_a8 == 0 && (*(int *)((int)(byte *)uStack_a8 + 0x14) == 0)))) {
          if (uStack_a8._4_4_ != (int *)0x0) {
            *(int *)((int)uStack_a8._4_4_ + 4) = *(int *)((int)uStack_a8._4_4_ + 4) + 1;
          }
          *(byte **)(param1 + 0xa8) = (byte *)uStack_a8;
          piVar35 = *(int **)(param1 + 0xac);
          *(int **)(param1 + 0xac) = uStack_a8._4_4_;
          if ((piVar35 != (int *)0x0) &&
             (iVar31 = piVar35[1], piVar35[1] = iVar31 + -1, iVar31 == 0)) {
            uVar41 = CONCAT44(in_register_20000004,piVar35);
            (**(code **)((ulonglong)*(uint *)(*piVar35 + 8) * 4))(uVar41);
            in_register_20000004 = (undefined4)((ulonglong)uVar41 >> 0x20);
            iVar31 = piVar35[2];
            if ((iVar31 == 0) || (piVar35[2] = iVar31 + -1, iVar31 == 0)) {
              uVar41 = CONCAT44(in_register_20000004,piVar35);
              (**(code **)((ulonglong)*(uint *)(*piVar35 + 0x10) * 4))(uVar41);
              in_register_20000004 = (undefined4)((ulonglong)uVar41 >> 0x20);
            }
          }
          if (*(int *)((int)(byte *)uStack_a8 + 0x84) == 0) {
            iVar31 = (int)(byte *)uStack_a8 + 0x20;
          }
          else {
            uVar52 = *(int *)((int)(byte *)uStack_a8 + 0x84) - 1;
            iVar34 = *(int *)(*(int *)(param1 + 0x30) + 0xcc);
            iVar31 = 1;
            if (1 < iVar34) {
              iVar31 = iVar34;
            }
            if (iVar31 - 1U <= uVar52) {
              uVar52 = iVar31 - 1U;
            }
            iVar31 = *(int *)((int)(byte *)uStack_a8 + 0x80) + uVar52 * 0x60;
          }
          memory_copy(0,0,0x60,iVar31,(int)param1 + 0xb0);
          if ((bVar11) && (*(char *)(*(int *)(param1 + 0x30) + 0x108) == '\0')) {
            unnamed_function_13064(param1);
          }
          piVar35 = uStack_a8._4_4_;
          uStack_a8 = 0;
          if ((piVar35 != (int *)0x0) &&
             (iVar31 = piVar35[1], piVar35[1] = iVar31 + -1, iVar31 == 0)) {
            uVar41 = CONCAT44(in_register_20000004,piVar35);
            (**(code **)((ulonglong)*(uint *)(*piVar35 + 8) * 4))(uVar41);
            in_register_20000004 = (undefined4)((ulonglong)uVar41 >> 0x20);
            iVar31 = piVar35[2];
            if ((iVar31 == 0) || (piVar35[2] = iVar31 + -1, iVar31 == 0)) {
              uVar41 = CONCAT44(in_register_20000004,piVar35);
              (**(code **)((ulonglong)*(uint *)(*piVar35 + 0x10) * 4))(uVar41);
              in_register_20000004 = (undefined4)((ulonglong)uVar41 >> 0x20);
            }
          }
        }
      }
      pbVar12 = (byte *)uStack_a8;
      if (((byte *)uStack_a8 == (byte *)0x0) || (bVar11)) {
code_r0x80f3a560:
        *(undefined8 *)(param1 + 0x130) = *(undefined8 *)(param1 + 0x50);
        *(undefined1 (*) [16])(param1 + 0x120) = *pauVar45;
        if (pbVar12 == (byte *)0x0) goto code_r0x80f3b0d2;
        iVar31 = *(int *)(param1 + 0x30);
        uVar44 = *(undefined4 *)(**(int **)(param1 + 0x38) + 0xf0);
        puVar22 = (uint *)export::_Znwm(0x78);
        piStack_11c = uStack_a8._4_4_;
        if (uStack_a8._4_4_ != (int *)0x0) {
          uStack_a8._4_4_[1] = uStack_a8._4_4_[1] + 1;
        }
        cVar13 = *(char *)(iVar31 + 0xd0);
        iVar31 = *(int *)(iVar31 + 0xcc);
        *(undefined1 *)(puVar22 + 0x10) = 0;
        *(undefined1 (*) [16])(puVar22 + 0xc) = ZEXT816(0);
        *(undefined1 (*) [16])(puVar22 + 8) = ZEXT816(0);
        *(undefined1 (*) [16])(puVar22 + 4) = ZEXT816(0);
        puVar22[2] = 0;
        puVar22[3] = 0;
        *(undefined1 (*) [16])(puVar22 + 0x16) = ZEXT816(0);
        *(undefined1 (*) [16])(puVar22 + 0x1a) = ZEXT816(0);
        puVar22[0x12] = 0;
        puVar22[0x13] = 0;
        puVar22[0x14] = 0;
        puVar22[0x15] = 0xbff00000;
        *puVar22 = (uint)pbVar12;
        puVar22[1] = (uint)uStack_a8._4_4_;
        uStack_160._0_4_ = 0;
        uStack_160._4_4_ = 0;
        if (*(int *)(pbVar12 + 0x84) == 0) {
          iVar31 = (int)pbVar12 + 0x20;
        }
        else {
          uVar52 = *(int *)(pbVar12 + 0x84) - 1;
          iVar34 = 1;
          if (1 < iVar31) {
            iVar34 = iVar31;
          }
          if (iVar34 - 1U <= uVar52) {
            uVar52 = iVar34 - 1U;
          }
          iVar31 = *(int *)(pbVar12 + 0x80) + uVar52 * 0x60;
        }
        memory_copy(0,0,0x60,iVar31,puVar22 + 2);
        pbStack_120 = pbVar12;
        unnamed_function_539(auStack_16c + 4);
        piVar35 = (int *)puVar22[0x1b];
        *(undefined8 *)(puVar22 + 0x1a) = auStack_16c._4_8_;
        auStack_16c._4_8_ = 0;
        if (piVar35 != (int *)0x0) {
          iVar31 = piVar35[1];
          piVar35[1] = iVar31 + -1;
          if (iVar31 == 0) {
            uVar41 = CONCAT44(in_register_20000004,piVar35);
            (**(code **)((ulonglong)*(uint *)(*piVar35 + 8) * 4))(uVar41);
            in_register_20000004 = (undefined4)((ulonglong)uVar41 >> 0x20);
            iVar31 = piVar35[2];
            if ((iVar31 == 0) || (piVar35[2] = iVar31 + -1, iVar31 == 0)) {
              uVar41 = CONCAT44(in_register_20000004,piVar35);
              (**(code **)((ulonglong)*(uint *)(*piVar35 + 0x10) * 4))(uVar41);
              in_register_20000004 = (undefined4)((ulonglong)uVar41 >> 0x20);
            }
          }
          uVar20 = auStack_16c._8_4_;
          if (((int *)auStack_16c._8_4_ != (int *)0x0) &&
             (iVar31 = *(int *)(auStack_16c._8_4_ + 4),
             *(int *)(auStack_16c._8_4_ + 4) = iVar31 + -1, iVar31 == 0)) {
            uVar41 = CONCAT44(in_register_20000004,auStack_16c._8_4_);
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_16c._8_4_ + 8) * 4))(uVar41);
            in_register_20000004 = (undefined4)((ulonglong)uVar41 >> 0x20);
            iVar31 = *(int *)(uVar20 + 8);
            if ((iVar31 == 0) || (*(int *)(uVar20 + 8) = iVar31 + -1, iVar31 == 0)) {
              uVar41 = CONCAT44(in_register_20000004,uVar20);
              (**(code **)((ulonglong)*(uint *)(*(int *)uVar20 + 0x10) * 4))(uVar41);
              in_register_20000004 = (undefined4)((ulonglong)uVar41 >> 0x20);
            }
          }
        }
        if ((cVar13 != '\0') && (*(char *)(*puVar22 + 0x1c) == '\x01')) {
          uVar52 = puVar22[0x1a];
          *(undefined8 *)(uVar52 + 0x78) = 0x3ff0cccccccccccd;
          *(undefined8 *)(uVar52 + 0x70) = 0x3ff0cccccccccccd;
          *(undefined8 *)(uVar52 + 0x68) = 0x3ff0cccccccccccd;
        }
        unnamed_function_539(auStack_16c + 4);
        *(undefined8 *)(auStack_16c._4_4_ + 0x68) = 0xbff0000000000000;
        uVar52 = puVar22[0x1a];
        uVar20 = auStack_16c._8_4_;
        _auStack_170 = auStack_16c._4_8_;
        if (uVar20 != 0) {
          *(int *)(uVar20 + 4) = *(int *)(uVar20 + 4) + 1;
        }
        unnamed_function_6805(uVar52,auStack_170);
        uVar20 = auStack_16c._0_4_;
        if (((int *)auStack_16c._0_4_ != (int *)0x0) &&
           (iVar31 = *(int *)(auStack_16c._0_4_ + 4), *(int *)(auStack_16c._0_4_ + 4) = iVar31 + -1,
           iVar31 == 0)) {
          uVar41 = CONCAT44(in_register_20000004,auStack_16c._0_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_16c._0_4_ + 8) * 4))(uVar41);
          in_register_20000004 = (undefined4)((ulonglong)uVar41 >> 0x20);
          iVar31 = *(int *)(uVar20 + 8);
          if ((iVar31 == 0) || (*(int *)(uVar20 + 8) = iVar31 + -1, iVar31 == 0)) {
            uVar41 = CONCAT44(in_register_20000004,uVar20);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar20 + 0x10) * 4))(uVar41);
            in_register_20000004 = (undefined4)((ulonglong)uVar41 >> 0x20);
          }
        }
        unnamed_function_539(auStack_170);
        auVar43 = auStack_170;
        puVar22[0x1c] = (uint)auStack_170;
        piVar35 = (int *)puVar22[0x1d];
        uVar52 = auStack_16c._0_4_;
        puVar22[0x1d] = auStack_16c._0_4_;
        auVar8._8_8_ = 0;
        auVar8._0_8_ = auStack_16c._4_8_;
        _auStack_170 = auVar8 << 0x40;
        if (piVar35 != (int *)0x0) {
          iVar31 = piVar35[1];
          piVar35[1] = iVar31 + -1;
          if (iVar31 == 0) {
            uVar41 = CONCAT44(in_register_20000004,piVar35);
            (**(code **)((ulonglong)*(uint *)(*piVar35 + 8) * 4))(uVar41);
            in_register_20000004 = (undefined4)((ulonglong)uVar41 >> 0x20);
            iVar31 = piVar35[2];
            if ((iVar31 == 0) || (piVar35[2] = iVar31 + -1, iVar31 == 0)) {
              uVar41 = CONCAT44(in_register_20000004,piVar35);
              (**(code **)((ulonglong)*(uint *)(*piVar35 + 0x10) * 4))(uVar41);
              in_register_20000004 = (undefined4)((ulonglong)uVar41 >> 0x20);
            }
          }
          uVar20 = auStack_16c._0_4_;
          if (((int *)auStack_16c._0_4_ != (int *)0x0) &&
             (iVar31 = *(int *)(auStack_16c._0_4_ + 4),
             *(int *)(auStack_16c._0_4_ + 4) = iVar31 + -1, iVar31 == 0)) {
            uVar41 = CONCAT44(in_register_20000004,auStack_16c._0_4_);
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_16c._0_4_ + 8) * 4))(uVar41);
            in_register_20000004 = (undefined4)((ulonglong)uVar41 >> 0x20);
            iVar31 = *(int *)(uVar20 + 8);
            if ((iVar31 == 0) || (*(int *)(uVar20 + 8) = iVar31 + -1, iVar31 == 0)) {
              uVar41 = CONCAT44(in_register_20000004,uVar20);
              (**(code **)((ulonglong)*(uint *)(*(int *)uVar20 + 0x10) * 4))(uVar41);
              in_register_20000004 = (undefined4)((ulonglong)uVar41 >> 0x20);
            }
          }
          uVar52 = puVar22[0x1d];
          auVar43 = (undefined1  [4])puVar22[0x1c];
        }
        uVar20 = auStack_16c._4_4_;
        auStack_16c._0_4_ = uVar52;
        auStack_170 = auVar43;
        if (uVar52 != 0) {
          *(int *)(uVar52 + 4) = *(int *)(uVar52 + 4) + 1;
        }
        uVar41 = CONCAT44(in_register_20000004,uVar20);
        unnamed_function_6805(uVar20,auStack_170);
        uVar20 = auStack_16c._0_4_;
        if (((int *)auStack_16c._0_4_ != (int *)0x0) &&
           (iVar31 = *(int *)(auStack_16c._0_4_ + 4), *(int *)(auStack_16c._0_4_ + 4) = iVar31 + -1,
           iVar31 == 0)) {
          uVar41 = CONCAT44((int)((ulonglong)uVar41 >> 0x20),auStack_16c._0_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_16c._0_4_ + 8) * 4))(uVar41);
          iVar31 = *(int *)(uVar20 + 8);
          if ((iVar31 == 0) || (*(int *)(uVar20 + 8) = iVar31 + -1, iVar31 == 0)) {
            uVar41 = CONCAT44((int)((ulonglong)uVar41 >> 0x20),uVar20);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar20 + 0x10) * 4))(uVar41);
          }
        }
        piVar35 = (int *)*puVar22;
        puStack_174 = puVar22;
        if (*piVar35 != 0) {
          uVar41 = CONCAT44((int)((ulonglong)uVar41 >> 0x20),&puStack_174);
          unnamed_function_1174(&puStack_174,piVar35);
          piVar35 = (int *)*puVar22;
        }
        if (piVar35[2] != 0) {
          uVar41 = CONCAT44((int)((ulonglong)uVar41 >> 0x20),&puStack_174);
          unnamed_function_1174(&puStack_174,piVar35 + 2);
          piVar35 = (int *)*puVar22;
        }
        in_register_20000004 = (undefined4)((ulonglong)uVar41 >> 0x20);
        if (piVar35[5] != 0) {
          iVar31 = piVar35[5] << 3;
          iVar34 = piVar35[4];
          do {
            uVar41 = CONCAT44((int)((ulonglong)uVar41 >> 0x20),&puStack_174);
            unnamed_function_1174(&puStack_174,iVar34);
            in_register_20000004 = (undefined4)((ulonglong)uVar41 >> 0x20);
            iVar34 = iVar34 + 8;
            iVar31 = iVar31 + -8;
          } while (iVar31 != 0);
          piVar35 = (int *)*puVar22;
        }
        if (piVar35[0x28] != 0) {
          unnamed_function_1174(&puStack_174,piVar35 + 0x28);
        }
        if ((cVar13 != '\0') && (uVar52 = *puVar22, *(int *)(uVar52 + 0xa8) != 0)) {
          unnamed_function_1491(uVar52 + 0xa8,uVar52 + 0xb0);
          unnamed_function_1174(&puStack_174,*puVar22 + 0xa8);
        }
        uVar52 = puVar22[0x1b];
        _auStack_170 = *(undefined8 *)(puVar22 + 0x1a);
        if (uVar52 != 0) {
          *(int *)(uVar52 + 4) = *(int *)(uVar52 + 4) + 1;
        }
        unnamed_function_6805(uVar44,auStack_170);
        uVar44 = auStack_16c._0_4_;
        if (((int *)auStack_16c._0_4_ != (int *)0x0) &&
           (iVar31 = *(int *)(auStack_16c._0_4_ + 4), *(int *)(auStack_16c._0_4_ + 4) = iVar31 + -1,
           iVar31 == 0)) {
          uVar41 = CONCAT44(in_register_20000004,auStack_16c._0_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_16c._0_4_ + 8) * 4))(uVar41);
          in_register_20000004 = (undefined4)((ulonglong)uVar41 >> 0x20);
          iVar31 = *(int *)(uVar44 + 8);
          if ((iVar31 == 0) || (*(int *)(uVar44 + 8) = iVar31 + -1, iVar31 == 0)) {
            uVar41 = CONCAT44(in_register_20000004,uVar44);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar44 + 0x10) * 4))(uVar41);
            in_register_20000004 = (undefined4)((ulonglong)uVar41 >> 0x20);
          }
        }
        if (*(int *)(*puVar22 + 0xc4) != 0) {
          unnamed_function_539(auStack_170);
          *(undefined1 *)((int)auStack_170 + 0x1f0) = 0;
          *(undefined1 *)((int)auStack_170 + 0x198) = 0;
          iVar31 = *(int *)(*puVar22 + 0xc4);
          uVar44 = *(undefined4 *)(iVar31 + 0x388);
          piVar35 = (int *)export::_Znwm(0x3b8);
          *piVar35 = 0x1758f8;
          piVar35[1] = 0;
          piVar35[2] = 0;
          piVar33 = piVar35 + 4;
          unnamed_function_689(piVar33,iVar31 + 0x380,uVar44);
          piVar32 = (int *)piVar35[6];
          if (piVar32 == (int *)0x0) {
            piVar35[5] = (int)piVar33;
            piVar35[1] = piVar35[1] + 1;
            piVar35[2] = piVar35[2] + 1;
            piVar35[6] = (int)piVar35;
code_r0x80f3ac38:
            iVar31 = piVar35[1];
            piVar35[1] = iVar31 + -1;
            if (iVar31 == 0) {
              uVar41 = CONCAT44(in_register_20000004,piVar35);
              (**(code **)((ulonglong)*(uint *)(*piVar35 + 8) * 4))(uVar41);
              in_register_20000004 = (undefined4)((ulonglong)uVar41 >> 0x20);
              iVar31 = piVar35[2];
              if ((iVar31 == 0) || (piVar35[2] = iVar31 + -1, iVar31 == 0)) {
                uVar41 = CONCAT44(in_register_20000004,piVar35);
                (**(code **)((ulonglong)*(uint *)(*piVar35 + 0x10) * 4))(uVar41);
                in_register_20000004 = (undefined4)((ulonglong)uVar41 >> 0x20);
              }
            }
          }
          else if (piVar32[1] == -1) {
            piVar35[5] = (int)piVar33;
            piVar35[1] = piVar35[1] + 1;
            piVar35[2] = piVar35[2] + 1;
            piVar35[6] = (int)piVar35;
            iVar31 = piVar32[2];
            if ((iVar31 == 0) || (piVar32[2] = iVar31 + -1, iVar31 == 0)) {
              uVar41 = CONCAT44(in_register_20000004,piVar32);
              (**(code **)((ulonglong)*(uint *)(*piVar32 + 0x10) * 4))(uVar41);
              in_register_20000004 = (undefined4)((ulonglong)uVar41 >> 0x20);
            }
            goto code_r0x80f3ac38;
          }
          *(undefined1 *)((int)piVar35 + 0x203) = 0;
          piVar35[1] = piVar35[1] + 1;
          piStack_17c = piVar33;
          uStack_178 = piVar35;
          unnamed_function_6805(auStack_170,&piStack_17c);
          piVar33 = uStack_178;
          if ((uStack_178 != (int *)0x0) &&
             (iVar31 = uStack_178[1], uStack_178[1] = iVar31 + -1, iVar31 == 0)) {
            uVar41 = CONCAT44(in_register_20000004,uStack_178);
            (**(code **)((ulonglong)*(uint *)(*uStack_178 + 8) * 4))(uVar41);
            in_register_20000004 = (undefined4)((ulonglong)uVar41 >> 0x20);
            iVar31 = piVar33[2];
            if ((iVar31 == 0) || (piVar33[2] = iVar31 + -1, iVar31 == 0)) {
              uVar41 = CONCAT44(in_register_20000004,piVar33);
              (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar41);
              in_register_20000004 = (undefined4)((ulonglong)uVar41 >> 0x20);
            }
          }
          uVar52 = puVar22[0x1c];
          piVar33 = (int *)puVar22[0x1d];
          if (piVar33 != (int *)0x0) {
            piVar33[2] = piVar33[2] + 1;
          }
          auVar43 = auStack_170;
          piStack_17c = (int *)auStack_170;
          uStack_178 = (int *)auStack_16c._0_4_;
          if ((int *)auStack_16c._0_4_ != (int *)0x0) {
            *(int *)(auStack_16c._0_4_ + 4) = *(int *)(auStack_16c._0_4_ + 4) + 1;
          }
          if (piVar33 != (int *)0x0) {
            piVar33[2] = piVar33[2] + 1;
          }
          iStack_180 = 0x176af8;
          uStack_184 = 0x390;
          puStack_18c = (uint *)export::_Znwm(0xc);
          puStack_18c[2] = (uint)auVar43;
          puStack_18c[1] = (uint)piVar33;
          *puStack_18c = uVar52;
          unnamed_function_2078(&piStack_17c,&puStack_18c);
          if (*(uint *)(iStack_180 + 4) != 0) {
            uVar41 = CONCAT44(in_register_20000004,puStack_18c);
            (**(code **)((ulonglong)*(uint *)(iStack_180 + 4) * 4))(uVar41);
            in_register_20000004 = (undefined4)((ulonglong)uVar41 >> 0x20);
          }
          piVar32 = uStack_178;
          if ((uStack_178 != (int *)0x0) &&
             (iVar31 = uStack_178[1], uStack_178[1] = iVar31 + -1, iVar31 == 0)) {
            uVar41 = CONCAT44(in_register_20000004,uStack_178);
            (**(code **)((ulonglong)*(uint *)(*uStack_178 + 8) * 4))(uVar41);
            in_register_20000004 = (undefined4)((ulonglong)uVar41 >> 0x20);
            iVar31 = piVar32[2];
            if ((iVar31 == 0) || (piVar32[2] = iVar31 + -1, iVar31 == 0)) {
              uVar41 = CONCAT44(in_register_20000004,piVar32);
              (**(code **)((ulonglong)*(uint *)(*piVar32 + 0x10) * 4))(uVar41);
              in_register_20000004 = (undefined4)((ulonglong)uVar41 >> 0x20);
            }
          }
          if ((piVar33 != (int *)0x0) &&
             ((iVar31 = piVar33[2], iVar31 == 0 || (piVar33[2] = iVar31 + -1, iVar31 == 0)))) {
            uVar41 = CONCAT44(in_register_20000004,piVar33);
            (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar41);
            in_register_20000004 = (undefined4)((ulonglong)uVar41 >> 0x20);
          }
          iVar31 = piVar35[1];
          piVar35[1] = iVar31 + -1;
          if (iVar31 == 0) {
            uVar41 = CONCAT44(in_register_20000004,piVar35);
            (**(code **)((ulonglong)*(uint *)(*piVar35 + 8) * 4))(uVar41);
            in_register_20000004 = (undefined4)((ulonglong)uVar41 >> 0x20);
            iVar31 = piVar35[2];
            if ((iVar31 == 0) || (piVar35[2] = iVar31 + -1, iVar31 == 0)) {
              uVar41 = CONCAT44(in_register_20000004,piVar35);
              (**(code **)((ulonglong)*(uint *)(*piVar35 + 0x10) * 4))(uVar41);
              in_register_20000004 = (undefined4)((ulonglong)uVar41 >> 0x20);
            }
          }
          uVar44 = auStack_16c._0_4_;
          if (((int *)auStack_16c._0_4_ != (int *)0x0) &&
             (iVar31 = *(int *)(auStack_16c._0_4_ + 4),
             *(int *)(auStack_16c._0_4_ + 4) = iVar31 + -1, iVar31 == 0)) {
            uVar41 = CONCAT44(in_register_20000004,auStack_16c._0_4_);
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_16c._0_4_ + 8) * 4))(uVar41);
            in_register_20000004 = (undefined4)((ulonglong)uVar41 >> 0x20);
            iVar31 = *(int *)(uVar44 + 8);
            if ((iVar31 == 0) || (*(int *)(uVar44 + 8) = iVar31 + -1, iVar31 == 0)) {
              uVar41 = CONCAT44(in_register_20000004,uVar44);
              (**(code **)((ulonglong)*(uint *)(*(int *)uVar44 + 0x10) * 4))(uVar41);
              in_register_20000004 = (undefined4)((ulonglong)uVar41 >> 0x20);
            }
          }
        }
        uVar44 = auStack_16c._8_4_;
        if (((int *)auStack_16c._8_4_ != (int *)0x0) &&
           (iVar31 = *(int *)(auStack_16c._8_4_ + 4), *(int *)(auStack_16c._8_4_ + 4) = iVar31 + -1,
           iVar31 == 0)) {
          uVar41 = CONCAT44(in_register_20000004,auStack_16c._8_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_16c._8_4_ + 8) * 4))(uVar41);
          in_register_20000004 = (undefined4)((ulonglong)uVar41 >> 0x20);
          iVar31 = *(int *)(uVar44 + 8);
          if ((iVar31 == 0) || (*(int *)(uVar44 + 8) = iVar31 + -1, iVar31 == 0)) {
            uVar41 = CONCAT44(in_register_20000004,uVar44);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar44 + 0x10) * 4))(uVar41);
            in_register_20000004 = (undefined4)((ulonglong)uVar41 >> 0x20);
          }
        }
        iVar31 = *(int *)(param1 + 0x98);
        *(uint **)(param1 + 0x98) = puVar22;
        if (iVar31 != 0) {
          uVar44 = unnamed_function_1176(iVar31);
          unnamed_function_14769(uVar44);
        }
        if (uStack_a8._4_4_ != (int *)0x0) {
          *(int *)((int)uStack_a8._4_4_ + 4) = *(int *)((int)uStack_a8._4_4_ + 4) + 1;
        }
        *(byte **)(param1 + 0xa8) = (byte *)uStack_a8;
        piVar35 = *(int **)(param1 + 0xac);
        *(int **)(param1 + 0xac) = uStack_a8._4_4_;
        if ((piVar35 != (int *)0x0) && (iVar31 = piVar35[1], piVar35[1] = iVar31 + -1, iVar31 == 0))
        {
          uVar41 = CONCAT44(in_register_20000004,piVar35);
          (**(code **)((ulonglong)*(uint *)(*piVar35 + 8) * 4))(uVar41);
          in_register_20000004 = (undefined4)((ulonglong)uVar41 >> 0x20);
          iVar31 = piVar35[2];
          if ((iVar31 == 0) || (piVar35[2] = iVar31 + -1, iVar31 == 0)) {
            uVar41 = CONCAT44(in_register_20000004,piVar35);
            (**(code **)((ulonglong)*(uint *)(*piVar35 + 0x10) * 4))(uVar41);
            in_register_20000004 = (undefined4)((ulonglong)uVar41 >> 0x20);
          }
        }
        if (*(int *)((int)(byte *)uStack_a8 + 0x84) == 0) {
          iVar31 = (int)(byte *)uStack_a8 + 0x20;
        }
        else {
          uVar52 = *(int *)((int)(byte *)uStack_a8 + 0x84) - 1;
          iVar31 = 1;
          if (1 < *(int *)(*(int *)(param1 + 0x30) + 0xcc)) {
            iVar31 = *(int *)(*(int *)(param1 + 0x30) + 0xcc);
          }
          if (iVar31 - 1U <= uVar52) {
            uVar52 = iVar31 - 1U;
          }
          iVar31 = *(int *)((int)(byte *)uStack_a8 + 0x80) + uVar52 * 0x60;
        }
        memory_copy(0,0,0x60,iVar31,(int)param1 + 0xb0);
        *(undefined8 *)(param1 + 0x148) = *(undefined8 *)(param1 + 0x68);
        *(undefined1 (*) [16])(param1 + 0x138) = *(undefined1 (*) [16])(param1 + 0x58);
        *(double *)(param1 + 0x150) = SQRT(dVar39 * dVar39 + dVar26 * dVar26 + dVar40 * dVar40);
        uVar44 = 0;
        uVar20 = 0;
        unnamed_function_13061(param1,0.0,0.0,1.0);
        unnamed_function_13064(param1);
        if (((*(char *)((int)(byte *)uStack_a8 + 0x1c) == '\x01') &&
            (0.0 < *(double *)(param1 + 0xd8))) &&
           (iVar31 = *(int *)(param1 + 0x30), *(char *)(*(int *)(iVar31 + 0xe0) + 8) == '\0')) {
          uVar41 = CONCAT44(in_register_20000004,iVar31 + 0xd4);
          uVar14 = CONCAT44(uVar44,1);
          (**(code **)((ulonglong)*(uint *)(iVar31 + 0xdc) * 4))(uVar41,uVar14);
          uVar44 = (undefined4)((ulonglong)uVar14 >> 0x20);
          in_register_20000004 = (undefined4)((ulonglong)uVar41 >> 0x20);
          param1[0x164] = 1;
        }
      }
      else {
        piVar35 = uStack_a8._4_4_;
        uStack_a8 = 0;
        if (piVar35 != (int *)0x0) {
          iVar31 = piVar35[1];
          piVar35[1] = iVar31 + -1;
          if (iVar31 == 0) {
            uVar41 = CONCAT44(in_register_20000004,piVar35);
            (**(code **)((ulonglong)*(uint *)(*piVar35 + 8) * 4))(uVar41);
            in_register_20000004 = (undefined4)((ulonglong)uVar41 >> 0x20);
            iVar31 = piVar35[2];
            if ((iVar31 == 0) || (piVar35[2] = iVar31 + -1, iVar31 == 0)) {
              uVar41 = CONCAT44(in_register_20000004,piVar35);
              (**(code **)((ulonglong)*(uint *)(*piVar35 + 0x10) * 4))(uVar41);
              in_register_20000004 = (undefined4)((ulonglong)uVar41 >> 0x20);
            }
          }
          pbVar12 = (byte *)uStack_a8;
          goto code_r0x80f3a560;
        }
        *(undefined8 *)(param1 + 0x130) = *(undefined8 *)(param1 + 0x50);
        *(undefined1 (*) [16])(param1 + 0x120) = *pauVar45;
code_r0x80f3b0d2:
        dVar26 = unnamed_function_13096(iVar28,0x131417);
        if (0.0 <= dVar26) {
          iVar31 = *(int *)(param1 + 0xa8);
          if ((iVar31 != 0) && (*(int *)(iVar31 + 0x90) != 0)) {
            iVar34 = *(int *)(iVar31 + 0x90) * 0x28;
            piVar35 = *(int **)(iVar31 + 0x8c);
            do {
              if ((piVar35[1] == 4) &&
                 ((*piVar35 == 0 || (*(double *)(param1 + 0xa0) == (double)*piVar35))))
              goto code_r0x80f3b345;
              piVar35 = piVar35 + 10;
              iVar34 = iVar34 + -0x28;
            } while (iVar34 != 0);
          }
          dStack_e0 = 0.0;
          uStack_f0 = uStack_f0 & 0xffff0000;
          iStack_f4 = 0x1743cc;
          uStack_f8 = 0x5a6;
          uStack_d8 = 0;
          uStack_d0 = 0;
          iStack_ac = 0x1743cc;
          uStack_b0 = 0x2187;
          uStack_c0 = 0;
          uStack_c8 = 0x3ff0000000000000;
          iStack_114 = 0x1d4274;
          pppppppuStack_118 = (undefined4 *******)0x34be;
          iStack_104 = 0x1d4284;
          pauStack_108 = (undefined1 (*) [16])0x34bf;
          pbStack_120 = param1;
          uStack_110 = param1;
          dStack_e8 = unnamed_function_13096(iVar28,0x144b10);
          uVar20 = *(undefined4 *)(param1 + 0x38);
          dVar26 = unnamed_function_13096(iVar28,0x131417);
          unnamed_function_13576
                    (auStack_70,uVar20,dVar26,*(double *)(param1 + 0x40),*(double *)(param1 + 0x48),
                     *(double *)(param1 + 0x50),&pbStack_120);
          uVar20 = (undefined4)((ulonglong)dVar26 >> 0x20);
          piVar35 = *(int **)(param1 + 0x84);
          *(undefined1 (*) [8])(param1 + 0x80) = auStack_70;
          auVar9._8_8_ = 0;
          auVar9._0_8_ = dStack_68;
          _auStack_70 = auVar9 << 0x40;
          if ((piVar35 != (int *)0x0) &&
             (iVar31 = piVar35[1], piVar35[1] = iVar31 + -1, iVar31 == 0)) {
            uVar41 = CONCAT44(in_register_20000004,piVar35);
            (**(code **)((ulonglong)*(uint *)(*piVar35 + 8) * 4))(uVar41);
            in_register_20000004 = (undefined4)((ulonglong)uVar41 >> 0x20);
            iVar31 = piVar35[2];
            if ((iVar31 == 0) || (piVar35[2] = iVar31 + -1, iVar31 == 0)) {
              uVar41 = CONCAT44(in_register_20000004,piVar35);
              (**(code **)((ulonglong)*(uint *)(*piVar35 + 0x10) * 4))(uVar41);
              in_register_20000004 = (undefined4)((ulonglong)uVar41 >> 0x20);
            }
          }
          uVar19 = auStack_70._4_4_;
          if (((int *)auStack_70._4_4_ != (int *)0x0) &&
             (iVar31 = *(int *)(auStack_70._4_4_ + 4), *(int *)(auStack_70._4_4_ + 4) = iVar31 + -1,
             iVar31 == 0)) {
            uVar41 = CONCAT44(in_register_20000004,auStack_70._4_4_);
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_70._4_4_ + 8) * 4))(uVar41);
            in_register_20000004 = (undefined4)((ulonglong)uVar41 >> 0x20);
            iVar31 = *(int *)(uVar19 + 8);
            if ((iVar31 == 0) || (*(int *)(uVar19 + 8) = iVar31 + -1, iVar31 == 0)) {
              uVar41 = CONCAT44(in_register_20000004,uVar19);
              (**(code **)((ulonglong)*(uint *)(*(int *)uVar19 + 0x10) * 4))(uVar41);
              in_register_20000004 = (undefined4)((ulonglong)uVar41 >> 0x20);
            }
          }
          if (*(uint *)(iStack_ac + 4) != 0) {
            uVar41 = CONCAT44(in_register_20000004,(undefined4)uStack_b8);
            (**(code **)((ulonglong)*(uint *)(iStack_ac + 4) * 4))(uVar41);
            in_register_20000004 = (undefined4)((ulonglong)uVar41 >> 0x20);
          }
          if (*(uint *)(iStack_f4 + 4) != 0) {
            uVar41 = CONCAT44(in_register_20000004,uStack_100);
            (**(code **)((ulonglong)*(uint *)(iStack_f4 + 4) * 4))(uVar41);
            in_register_20000004 = (undefined4)((ulonglong)uVar41 >> 0x20);
          }
          if (*(uint *)(iStack_104 + 4) != 0) {
            uVar41 = CONCAT44(in_register_20000004,uStack_110);
            (**(code **)((ulonglong)*(uint *)(iStack_104 + 4) * 4))(uVar41);
            in_register_20000004 = (undefined4)((ulonglong)uVar41 >> 0x20);
          }
          if (*(uint *)(iStack_114 + 4) != 0) {
            uVar41 = CONCAT44(in_register_20000004,pbStack_120);
            (**(code **)((ulonglong)*(uint *)(iStack_114 + 4) * 4))(uVar41);
            in_register_20000004 = (undefined4)((ulonglong)uVar41 >> 0x20);
          }
        }
      }
code_r0x80f3b345:
      dVar26 = unnamed_function_13096(iVar28,0x131409);
      if (0.0 <= dVar26) {
        iVar31 = *(int *)(param1 + 0xa8);
        if ((iVar31 != 0) && (*(int *)(iVar31 + 0x90) != 0)) {
          iVar34 = *(int *)(iVar31 + 0x90) * 0x28;
          piVar35 = *(int **)(iVar31 + 0x8c);
          do {
            if ((piVar35[1] == 5) &&
               ((*piVar35 == 0 || (*(double *)(param1 + 0xa0) == (double)*piVar35))))
            goto code_r0x80f3b7bf;
            piVar35 = piVar35 + 10;
            iVar34 = iVar34 + -0x28;
          } while (iVar34 != 0);
        }
        uStack_128 = uStack_128 & 0xffffffff00000000;
        uStack_130 = 0;
        puVar23 = (undefined8 *)unnamed_function_13055(iVar28,0x13c973,&uStack_130);
        uVar41 = CONCAT44(in_register_20000004,(undefined1 (*) [16])auStack_70);
        (**(code **)((ulonglong)*(uint *)(*(int *)(param1 + 0x30) + 8) * 4))
                  (uVar41,CONCAT44(uVar44,*(int *)(param1 + 0x30)),CONCAT44(uVar20,puVar23));
        uVar52 = uStack_58 & 0xff;
        pdVar29 = &dStack_60;
        if (uVar52 == 0) {
          pdVar29 = (double *)(param1 + 0x50);
        }
        dVar26 = *pdVar29;
        pdVar29 = (double *)(auStack_70 + 8);
        if (uVar52 == 0) {
          pdVar29 = (double *)(param1 + 0x48);
        }
        dVar40 = *pdVar29;
        pauVar30 = (undefined1 (*) [16])auStack_70;
        if (uVar52 == 0) {
          pauVar30 = pauVar45;
        }
        dVar39 = *(double *)*pauVar30;
        dStack_e0 = 0.0;
        uStack_f0 = uStack_f0 & 0xffff0000;
        iStack_f4 = 0x1743cc;
        uStack_f8 = 0x5a6;
        iStack_104 = 0x1743cc;
        pauStack_108 = (undefined1 (*) [16])0x2186;
        iStack_114 = 0x1743cc;
        pppppppuStack_118 = (undefined4 *******)0x2186;
        uStack_d8 = 0;
        uStack_d0 = 0;
        iStack_ac = 0x1743cc;
        uStack_b0 = 0x2187;
        uStack_c0 = 0;
        uStack_c8 = 0x3ff0000000000000;
        in_register_20000004 = (undefined4)((ulonglong)uVar41 >> 0x20);
        dStack_e8 = unnamed_function_13096(iVar28,0x144b24);
        if ((char)uStack_58 == '\x01') {
          if (puVar23 == (undefined8 *)0x0) {
            uStack_138 = 0;
            uStack_140 = 0;
          }
          else if (*(char *)((int)puVar23 + 0xb) < '\0') {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (&uStack_140,*(undefined4 *)puVar23,*(undefined4 *)((int)puVar23 + 4));
          }
          else {
            uStack_138 = *(uint *)(puVar23 + 1);
            uStack_140 = *puVar23;
          }
          uStack_158._0_4_ = *(uint *)(param1 + 0x30);
          piVar35 = *(int **)(param1 + 0x34);
          if (piVar35 == (int *)0x0) {
            uStack_158._4_4_ = (int *)0x0;
          }
          else {
            piVar35[1] = piVar35[1] + 1;
            piVar35[1] = piVar35[1] + 1;
            uStack_158._4_4_ = piVar35;
          }
          if ((int)uStack_138 < 0) {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (&uStack_150,(int)uStack_140,uStack_140._4_4_);
          }
          else {
            uStack_148 = uStack_138;
            uStack_150._0_4_ = (int)uStack_140;
            uStack_150._4_4_ = uStack_140._4_4_;
          }
          uVar52 = (uint)uStack_158;
          auVar2._4_4_ = (int)uStack_150;
          auVar2._0_4_ = uStack_158._4_4_;
          auVar2._8_4_ = uStack_150._4_4_;
          auVar2._12_4_ = uStack_148;
          uStack_158._4_4_ = (int *)0x0;
          pbStack_120 = (byte *)export::_Znwm(0x18);
          *(bool *)((int)pbStack_120 + 0x14) = puVar23 != (undefined8 *)0x0;
          *(undefined1 (*) [16])(pbStack_120 + 4) = auVar2;
          *(uint *)pbStack_120 = uVar52;
          iStack_114 = 0x1d4294;
          pppppppuStack_118 = (undefined4 *******)0x34c0;
          uStack_f0 = CONCAT31(uStack_f0._1_3_,1);
          if ((piVar35 != (int *)0x0) &&
             (iVar31 = piVar35[1], piVar35[1] = iVar31 + -1, iVar31 == 0)) {
            uVar41 = CONCAT44(in_register_20000004,piVar35);
            (**(code **)((ulonglong)*(uint *)(*piVar35 + 8) * 4))(uVar41);
            in_register_20000004 = (undefined4)((ulonglong)uVar41 >> 0x20);
            iVar31 = piVar35[2];
            if ((iVar31 == 0) || (piVar35[2] = iVar31 + -1, iVar31 == 0)) {
              uVar41 = CONCAT44(in_register_20000004,piVar35);
              (**(code **)((ulonglong)*(uint *)(*piVar35 + 0x10) * 4))(uVar41);
              in_register_20000004 = (undefined4)((ulonglong)uVar41 >> 0x20);
            }
          }
          if ((int)uStack_138 < 0) {
            unnamed_function_14769((int)uStack_140);
          }
        }
        uVar44 = *(undefined4 *)(param1 + 0x38);
        dVar27 = unnamed_function_13096(iVar28,0x131409);
        unnamed_function_13576(&uStack_158,uVar44,dVar27,dVar39,dVar40,dVar26,&pbStack_120);
        piVar35 = *(int **)(param1 + 0x94);
        *(ulonglong *)(param1 + 0x90) = CONCAT44(uStack_158._4_4_,(uint)uStack_158);
        uStack_158._0_4_ = 0;
        uStack_158._4_4_ = (int *)0x0;
        if ((piVar35 != (int *)0x0) && (iVar28 = piVar35[1], piVar35[1] = iVar28 + -1, iVar28 == 0))
        {
          uVar41 = CONCAT44(in_register_20000004,piVar35);
          (**(code **)((ulonglong)*(uint *)(*piVar35 + 8) * 4))(uVar41);
          in_register_20000004 = (undefined4)((ulonglong)uVar41 >> 0x20);
          iVar28 = piVar35[2];
          if ((iVar28 == 0) || (piVar35[2] = iVar28 + -1, iVar28 == 0)) {
            uVar41 = CONCAT44(in_register_20000004,piVar35);
            (**(code **)((ulonglong)*(uint *)(*piVar35 + 0x10) * 4))(uVar41);
            in_register_20000004 = (undefined4)((ulonglong)uVar41 >> 0x20);
          }
        }
        piVar35 = uStack_158._4_4_;
        if ((uStack_158._4_4_ != (int *)0x0) &&
           (iVar28 = uStack_158._4_4_[1], uStack_158._4_4_[1] = iVar28 + -1, iVar28 == 0)) {
          uVar41 = CONCAT44(in_register_20000004,uStack_158._4_4_);
          (**(code **)((ulonglong)*(uint *)(*uStack_158._4_4_ + 8) * 4))(uVar41);
          in_register_20000004 = (undefined4)((ulonglong)uVar41 >> 0x20);
          iVar28 = piVar35[2];
          if ((iVar28 == 0) || (piVar35[2] = iVar28 + -1, iVar28 == 0)) {
            uVar41 = CONCAT44(in_register_20000004,piVar35);
            (**(code **)((ulonglong)*(uint *)(*piVar35 + 0x10) * 4))(uVar41);
            in_register_20000004 = (undefined4)((ulonglong)uVar41 >> 0x20);
          }
        }
        if (*(uint *)(iStack_ac + 4) != 0) {
          uVar41 = CONCAT44(in_register_20000004,(undefined4)uStack_b8);
          (**(code **)((ulonglong)*(uint *)(iStack_ac + 4) * 4))(uVar41);
          in_register_20000004 = (undefined4)((ulonglong)uVar41 >> 0x20);
        }
        if (*(uint *)(iStack_f4 + 4) != 0) {
          uVar41 = CONCAT44(in_register_20000004,uStack_100);
          (**(code **)((ulonglong)*(uint *)(iStack_f4 + 4) * 4))(uVar41);
          in_register_20000004 = (undefined4)((ulonglong)uVar41 >> 0x20);
        }
        if (*(uint *)(iStack_104 + 4) != 0) {
          uVar41 = CONCAT44(in_register_20000004,uStack_110);
          (**(code **)((ulonglong)*(uint *)(iStack_104 + 4) * 4))(uVar41);
          in_register_20000004 = (undefined4)((ulonglong)uVar41 >> 0x20);
        }
        if (*(uint *)(iStack_114 + 4) != 0) {
          uVar41 = CONCAT44(in_register_20000004,pbStack_120);
          (**(code **)((ulonglong)*(uint *)(iStack_114 + 4) * 4))(uVar41);
          in_register_20000004 = (undefined4)((ulonglong)uVar41 >> 0x20);
        }
        if (uStack_128._3_1_ < '\0') {
          unnamed_function_14769((undefined4)uStack_130);
        }
      }
code_r0x80f3b7bf:
      piVar35 = uStack_a8._4_4_;
      if ((uStack_a8._4_4_ != (int *)0x0) &&
         (iVar28 = uStack_a8._4_4_[1], uStack_a8._4_4_[1] = iVar28 + -1, iVar28 == 0)) {
        uVar41 = CONCAT44(in_register_20000004,uStack_a8._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_a8._4_4_ + 8) * 4))(uVar41);
        in_register_20000004 = (undefined4)((ulonglong)uVar41 >> 0x20);
        iVar28 = piVar35[2];
        if ((iVar28 == 0) || (piVar35[2] = iVar28 + -1, iVar28 == 0)) {
          uVar41 = CONCAT44(in_register_20000004,piVar35);
          (**(code **)((ulonglong)*(uint *)(*piVar35 + 0x10) * 4))(uVar41);
          in_register_20000004 = (undefined4)((ulonglong)uVar41 >> 0x20);
        }
      }
    }
    if ((int)uStack_78 < 0) {
      unnamed_function_14769((undefined4)uStack_80);
    }
code_r0x80f3b838:
    piVar35 = piStack_2c;
    if ((piStack_2c != (int *)0x0) &&
       (iVar28 = piStack_2c[1], piStack_2c[1] = iVar28 + -1, iVar28 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))
                (CONCAT44(in_register_20000004,piStack_2c));
      iVar28 = piVar35[2];
      if ((iVar28 == 0) || (piVar35[2] = iVar28 + -1, iVar28 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar35 + 0x10) * 4))(piVar35);
      }
    }
    return;
  }
  if (iVar28 != 1) {
    if (iVar28 == 2) {
      dVar26 = 1.0;
      uVar52 = *(uint *)(param1 + 0x160);
      if ((uVar52 & 1) == 0) {
        dVar26 = -1.0;
      }
      if (0.0 < *(double *)(param1 + 0x188)) {
        *(double *)(param1 + 0x188) = *(double *)(param1 + 0x188) - param2;
        unnamed_function_13061(param1,param2 * 0.12,0.0,dVar26);
        return;
      }
      dVar40 = *(double *)(param1 + 0x78);
      iVar28 = *(int *)(*(int *)(param1 + 0x30) + 0xf4) + uVar52 * 0x18;
      dVar39 = *(double *)(iVar28 + 0x10);
      if (dVar39 <= 0.02) {
        dVar39 = 0.02;
      }
      if (dVar40 < dVar39) {
        *(double *)(param1 + 0x78) = param2 + dVar40;
        if (*(char *)(*(int *)(iVar28 + 0xc) + 8) == '\x01') {
          cStack_18 = '\0';
          auVar48[0xf] = 0;
          auVar48._0_15_ = stack0xffffffd1;
          _auStack_30 = auVar48 << 8;
        }
        else {
          (**(code **)((ulonglong)*(uint *)(iVar28 + 8) * 4))
                    (CONCAT44(in_register_20000004,auStack_30),CONCAT44(uVar20,iVar28));
          if (cStack_18 == '\x01') {
            dVar27 = param2 / (dVar39 - dVar40);
            dVar40 = 1.0;
            if (dVar27 <= 1.0) {
              dVar40 = dVar27;
            }
            dStack_20 = dStack_20 - *(double *)(param1 + 0x50);
            dVar27 = SUB168(*(undefined1 (*) [16])(param1 + 0x40),0);
            auVar49._0_8_ = auStack_30._0_8_ - dVar27;
            dVar47 = SUB168(*(undefined1 (*) [16])(param1 + 0x40),8);
            auVar49._8_8_ = auStack_30._8_8_ - dVar47;
            if (1e-06 < dStack_20 * dStack_20 +
                        auVar49._0_8_ * auVar49._0_8_ + auVar49._8_8_ * auVar49._8_8_) {
              *(double *)(param1 + 0x68) = dStack_20;
              *(undefined1 (*) [16])(param1 + 0x58) = auVar49;
            }
            *(double *)(param1 + 0x50) = dVar40 * dStack_20 + *(double *)(param1 + 0x50);
            auVar50._0_8_ = dVar27 + dVar40 * auVar49._0_8_;
            auVar50._8_8_ = dVar47 + dVar40 * auVar49._8_8_;
            *(undefined1 (*) [16])(param1 + 0x40) = auVar50;
          }
        }
        dVar39 = *(double *)(param1 + 0x78) / dVar39;
        if (1.0 <= dVar39) {
          dVar39 = 1.0;
        }
        unnamed_function_13061(param1,param2,dVar39,dVar26);
        return;
      }
      if (*(uint *)(*(int *)(param1 + 0x30) + 0xf8) <= uVar52 + 1) {
        *(undefined1 (*) [16])(param1 + 0x170) = ZEXT816(0);
        *(undefined1 (*) [16])(param1 + 0x180) = ZEXT816(0);
        *(undefined8 *)(param1 + 0x78) = 0;
        *(undefined4 *)(param1 + 0x70) = 3;
        if (*(char *)(*(int *)(param1 + 0x30) + 0xb8) == '\0') {
          dVar26 = *(double *)(param1 + 0x148);
          dVar40 = *(double *)(param1 + 0x138);
          *(undefined8 *)(param1 + 0x188) = 0x3fa999999999999a;
          dVar39 = *(double *)(param1 + 0x150) / 6.0;
          if (1.2 <= dVar39) {
            dVar39 = 1.2;
          }
          if (dVar39 <= 0.5) {
            dVar39 = 0.5;
          }
          *(double *)(param1 + 0x178) = dVar39 * 0.84;
          dVar27 = dVar26 * dVar26 + dVar40 * dVar40 + 0.0;
          if (1e-12 < dVar27) {
            dVar27 = 1.0 / SQRT(dVar27);
            dVar47 = dVar39 * 0.6;
            *(double *)(param1 + 0x180) = 0.0 - (dVar27 * 0.0 * 0.0 - dVar40 * dVar27) * dVar47;
            *(double *)(param1 + 0x178) =
                 dVar39 * 0.84 - (dVar40 * dVar27 * 0.0 + dVar26 * dVar27 * -0.0) * dVar47;
            *(double *)(param1 + 0x170) = 0.0 - (dVar26 * dVar27 - ABS(dVar27 * 0.0)) * dVar47;
          }
        }
        unnamed_function_13068(param1,7,(int)param1 + 0x40);
        return;
      }
      *(uint *)(param1 + 0x160) = uVar52 + 1;
      unnamed_function_13063(param1);
      return;
    }
    if (iVar28 != 3) {
      return;
    }
    if (0.0 < *(double *)(param1 + 0x188)) {
      *(double *)(param1 + 0x188) = *(double *)(param1 + 0x188) - param2;
      unnamed_function_13061(param1,param2 * 0.12,0.0,-1.0);
      return;
    }
    if (*(int *)(param1 + 0xa8) != 0) {
      dVar26 = 0.05;
      if (*(double *)(param1 + 0x180) * *(double *)(param1 + 0x180) +
          *(double *)(param1 + 0x170) * *(double *)(param1 + 0x170) +
          *(double *)(param1 + 0x178) * *(double *)(param1 + 0x178) <= 0.0) {
        dVar26 = 0.0;
      }
      dVar26 = *(double *)(param1 + 0xd8) - dVar26;
      if (dVar26 <= 0.12) {
        dVar26 = 0.12;
      }
    }
    dVar40 = *(double *)(param1 + 0x78);
    if (dVar26 <= dVar40) {
      if ((param1[0x164] == '\x01') &&
         (iVar28 = *(int *)(param1 + 0x30), *(char *)(*(int *)(iVar28 + 0xf0) + 8) == '\0')) {
        uVar41 = CONCAT44(in_register_20000004,iVar28 + 0xe4);
        (**(code **)((ulonglong)*(uint *)(iVar28 + 0xec) * 4))(uVar41);
        in_register_20000004 = (undefined4)((ulonglong)uVar41 >> 0x20);
      }
      uVar52 = (uint)((ulonglong)param2 >> 0x20);
      unnamed_function_13067(param1);
      if ((param1[0x164] == '\x01') &&
         (iVar28 = *(int *)(param1 + 0x30), *(char *)(*(int *)(iVar28 + 0xe0) + 8) == '\0')) {
        (**(code **)((ulonglong)*(uint *)(iVar28 + 0xdc) * 4))
                  (CONCAT44(in_register_20000004,iVar28 + 0xd4),(ulonglong)uVar52 << 0x20);
      }
      param1[0x164] = 0;
      return;
    }
    *(double *)(param1 + 0x78) = param2 + dVar40;
    uVar17 = CONCAT44(uVar44,0x1d4238);
    (**(code **)((ulonglong)*(uint *)(*(int *)(param1 + 0x30) + 8) * 4))
              (CONCAT44(in_register_20000004,auStack_70),CONCAT44(uVar20,*(int *)(param1 + 0x30)),
               uVar17);
    if ((char)uStack_58 == '\0') {
      (**(code **)((ulonglong)*(uint *)(*(int *)(param1 + 0x30) + 8) * 4))
                (&dStack_90,*(int *)(param1 + 0x30),uVar17 & 0xffffffff00000000);
      dStack_60 = uStack_80;
      uStack_58 = CONCAT31(uStack_58._1_3_,(byte)uStack_78);
      if (((byte)uStack_78 & 1) == 0) {
        pauVar45 = (undefined1 (*) [16])(param1 + 0x40);
        goto code_r0x80f3d104;
      }
    }
    pauVar45 = (undefined1 (*) [16])auStack_70;
code_r0x80f3d104:
    dStack_20 = *(double *)pauVar45[1];
    dVar27 = SUB168(*(undefined1 (*) [16])(param1 + 0x40),0);
    _auStack_30 = SUB168(*pauVar45,0) - dVar27;
    dVar47 = SUB168(*(undefined1 (*) [16])(param1 + 0x40),8);
    dStack_28 = SUB168(*pauVar45,8) - dVar47;
    dStack_20 = *(double *)pauVar45[1] - *(double *)(param1 + 0x50);
    dVar39 = param2 / (dVar26 - dVar40);
    dVar40 = 1.0;
    if (dVar39 <= 1.0) {
      dVar40 = dVar39;
    }
    if (1e-06 < dStack_20 * dStack_20 + _auStack_30 * _auStack_30 + dStack_28 * dStack_28) {
      *(double *)(param1 + 0x68) = dStack_20;
      *(undefined1 (*) [16])(param1 + 0x58) = _auStack_30;
    }
    *(double *)(param1 + 0x50) = dVar40 * dStack_20 + *(double *)(param1 + 0x50);
    auVar51._0_8_ = dVar27 + dVar40 * _auStack_30;
    auVar51._8_8_ = dVar47 + dVar40 * dStack_28;
    *(undefined1 (*) [16])(param1 + 0x40) = auVar51;
    dVar26 = *(double *)(param1 + 0x78) / dVar26;
    if (1.0 <= dVar26) {
      dVar26 = 1.0;
    }
    unnamed_function_13061(param1,param2,dVar26,-1.0);
    return;
  }
  if ((((*(int *)(param1 + 0xa8) == 0) || (*(char *)(*(int *)(param1 + 0xa8) + 0x1c) != '\x01')) ||
      (*(double *)(param1 + 0xf0) <= 0.0)) ||
     (dVar26 = *(double *)(param1 + 0xf0), dVar40 = param2, *(int *)(param1 + 0x98) == 0)) {
    dVar40 = (double)CONCAT44(uVar20,0x137de2);
    dVar26 = unnamed_function_13096((int)param1 + 8,0x137de2);
    if (0.0 <= dVar26 && dVar26 <= 0.0) {
      dVar26 = 0.0;
    }
  }
  dVar39 = *(double *)(param1 + 0x78);
  uVar20 = (undefined4)((ulonglong)dVar40 >> 0x20);
  if (dVar39 < dVar26) {
    *(double *)(param1 + 0x78) = param2 + dVar39;
    iStack_8 = 0;
    uStack_10 = 0;
    uVar19 = unnamed_function_13055((int)param1 + 8,0x13c981,&uStack_10);
    uVar17 = CONCAT44(uVar44,uVar19);
    (**(code **)((ulonglong)*(uint *)(*(int *)(param1 + 0x30) + 0x18) * 4))
              (CONCAT44(in_register_20000004,auStack_30),
               CONCAT44(uVar20,*(int *)(param1 + 0x30) + 0x10),uVar17);
    if (cStack_18 == '\x01') {
      dVar40 = dStack_20;
      dVar27 = dStack_28;
      dVar47 = _auStack_30;
    }
    else {
      (**(code **)((ulonglong)*(uint *)(*(int *)(param1 + 0x30) + 0x18) * 4))
                (&dStack_50,*(int *)(param1 + 0x30) + 0x10,uVar17 & 0xffffffff00000000);
      pdVar29 = &dStack_40;
      if (cStack_38 == '\0') {
        pdVar29 = (double *)(param1 + 0x50);
      }
      pdVar37 = &dStack_48;
      if (cStack_38 == '\0') {
        pdVar37 = (double *)(param1 + 0x48);
      }
      pdVar38 = &dStack_50;
      if (cStack_38 == '\0') {
        pdVar38 = (double *)(param1 + 0x40);
      }
      dVar40 = *pdVar29;
      dVar27 = *pdVar37;
      dVar47 = *pdVar38;
    }
    if (iStack_8 < 0) {
      unnamed_function_14769((undefined4)uStack_10);
    }
    dVar40 = dVar40 - *(double *)(param1 + 0x50);
    dVar47 = dVar47 - *(double *)(param1 + 0x40);
    dVar27 = dVar27 - *(double *)(param1 + 0x48);
    if (1e-06 < dVar40 * dVar40 + dVar47 * dVar47 + dVar27 * dVar27) {
      *(double *)(param1 + 0x68) = dVar40;
      *(double *)(param1 + 0x60) = dVar27;
      *(double *)(param1 + 0x58) = dVar47;
    }
    dVar55 = param2 / (dVar26 - dVar39);
    dVar39 = 1.0;
    if (dVar55 <= 1.0) {
      dVar39 = dVar55;
    }
    *(double *)(param1 + 0x50) = dVar39 * dVar40 + *(double *)(param1 + 0x50);
    *(double *)(param1 + 0x48) = dVar39 * dVar27 + *(double *)(param1 + 0x48);
    *(double *)(param1 + 0x40) = *(double *)(param1 + 0x40) + dVar39 * dVar47;
    dVar26 = *(double *)(param1 + 0x78) / dVar26;
    if (1.0 <= dVar26) {
      dVar26 = 1.0;
    }
    unnamed_function_13061(param1,param2,dVar26,1.0);
    return;
  }
  if (((*(int *)(param1 + 0x98) == 0) || (*(int *)(param1 + 0xa8) == 0)) ||
     ((*(char *)(*(int *)(param1 + 0xa8) + 0x1c) != '\x01' || (*(double *)(param1 + 0xd8) <= 0.0))))
  {
    unnamed_function_13067(param1);
  }
  else {
    iVar28 = *(int *)(param1 + 0x30);
    if ((*(int *)(iVar28 + 0xf8) == 0) || (*(char *)(iVar28 + 0xb8) != '\0')) {
      *(undefined1 (*) [16])(param1 + 0x170) = ZEXT816(0);
      *(undefined1 (*) [16])(param1 + 0x180) = ZEXT816(0);
      *(undefined8 *)(param1 + 0x78) = 0;
      *(undefined4 *)(param1 + 0x70) = 3;
      if (*(char *)(iVar28 + 0xb8) == '\0') {
        dVar26 = *(double *)(param1 + 0x148);
        dVar40 = *(double *)(param1 + 0x138);
        *(undefined8 *)(param1 + 0x188) = 0x3fa999999999999a;
        dVar39 = *(double *)(param1 + 0x150) / 6.0;
        if (1.2 <= dVar39) {
          dVar39 = 1.2;
        }
        if (dVar39 <= 0.5) {
          dVar39 = 0.5;
        }
        *(double *)(param1 + 0x178) = dVar39 * 0.84;
        dVar27 = dVar26 * dVar26 + dVar40 * dVar40 + 0.0;
        if (1e-12 < dVar27) {
          dVar27 = 1.0 / SQRT(dVar27);
          dVar47 = dVar39 * 0.6;
          *(double *)(param1 + 0x180) = 0.0 - (dVar27 * 0.0 * 0.0 - dVar40 * dVar27) * dVar47;
          *(double *)(param1 + 0x178) =
               dVar39 * 0.84 - (dVar40 * dVar27 * 0.0 + dVar26 * dVar27 * -0.0) * dVar47;
          *(double *)(param1 + 0x170) = 0.0 - (dVar26 * dVar27 - ABS(dVar27 * 0.0)) * dVar47;
        }
      }
      unnamed_function_13068(param1,7,(int)param1 + 0x40);
    }
    else {
      *(undefined4 *)(param1 + 0x160) = 0;
      unnamed_function_13063(param1);
    }
  }
  if (*(int *)(param1 + 0x80) != 0) {
    unnamed_function_13565((int)param1 + 0x80);
    unnamed_function_13566((int)param1 + 0x80);
  }
  if (*(int *)(param1 + 0x88) != 0) {
    unnamed_function_13565((int)param1 + 0x88);
    unnamed_function_13566((int)param1 + 0x88);
  }
  iVar28 = *(int *)(param1 + 0x30);
  iVar31 = *(int *)(iVar28 + 0x84);
  if (*(char *)(iVar31 + 8) == '\0') {
    *(undefined4 *)(iVar28 + 0x84) = 0x1743cc;
    uStack_110 = *(byte **)(iVar28 + 0x80);
    *(undefined4 *)(iVar28 + 0x80) = 0;
    pppppppuStack_118 = (undefined4 *******)*(undefined8 *)(iVar28 + 0x78);
    iStack_114 = (int)((ulonglong)*(undefined8 *)(iVar28 + 0x78) >> 0x20);
    uVar41 = CONCAT44(in_register_20000004,&pppppppuStack_118);
    iStack_10c = iVar31;
    (**(code **)(ZEXT48(uStack_110) * 4))(uVar41);
    in_register_20000004 = (undefined4)((ulonglong)uVar41 >> 0x20);
    if (*(uint *)(iStack_10c + 4) != 0) {
      uVar41 = CONCAT44(in_register_20000004,pppppppuStack_118);
      (**(code **)((ulonglong)*(uint *)(iStack_10c + 4) * 4))(uVar41);
      in_register_20000004 = (undefined4)((ulonglong)uVar41 >> 0x20);
    }
  }
  iVar31 = *(int *)(iVar28 + 0x94);
  if (*(char *)(iVar31 + 8) == '\0') {
    *(undefined4 *)(iVar28 + 0x94) = 0x1743cc;
    uStack_110 = *(byte **)(iVar28 + 0x90);
    *(undefined4 *)(iVar28 + 0x90) = 0;
    pppppppuStack_118 = (undefined4 *******)*(undefined8 *)(iVar28 + 0x88);
    iStack_114 = (int)((ulonglong)*(undefined8 *)(iVar28 + 0x88) >> 0x20);
    uVar41 = CONCAT44(in_register_20000004,&pppppppuStack_118);
    iStack_10c = iVar31;
    (**(code **)(ZEXT48(uStack_110) * 4))(uVar41);
    in_register_20000004 = (undefined4)((ulonglong)uVar41 >> 0x20);
    if (*(uint *)(iStack_10c + 4) != 0) {
      uVar41 = CONCAT44(in_register_20000004,pppppppuStack_118);
      (**(code **)((ulonglong)*(uint *)(iStack_10c + 4) * 4))(uVar41);
      in_register_20000004 = (undefined4)((ulonglong)uVar41 >> 0x20);
    }
  }
  bVar11 = true;
  iVar28 = *(int *)(param1 + 0x30);
  if (*(char *)(iVar28 + 0x30) == '\x01') {
    bVar11 = *(int *)(iVar28 + 0x34) != 2;
  }
  if (bVar11 != false && *(char *)(iVar28 + 0xb8) == '\x01') {
    return;
  }
  uVar41 = 0;
  if ((*(int *)(param1 + 0xa8) != 0) && (*(char *)(*(int *)(param1 + 0xa8) + 0x1c) == '\x01')) {
    uVar41 = *(undefined8 *)(param1 + 200);
  }
  if (((*(byte *)(*(int *)(iVar28 + 100) + 8) ^ 0xff) & bVar11) != 0) {
    uVar19 = *(undefined4 *)(iVar28 + 0x34);
    if (*(char *)(iVar28 + 0x30) == '\0') {
      uVar19 = 0;
    }
    uVar14 = CONCAT44(in_register_20000004,iVar28 + 0x58);
    uVar15 = CONCAT44(uVar20,uVar19);
    uVar18 = CONCAT44(uVar44,(int)param1 + 0x58);
    (**(code **)((ulonglong)*(uint *)(iVar28 + 0x60) * 4))(uVar14,uVar15,uVar18,uVar41);
    uVar44 = (undefined4)((ulonglong)uVar18 >> 0x20);
    uVar20 = (undefined4)((ulonglong)uVar15 >> 0x20);
    in_register_20000004 = (undefined4)((ulonglong)uVar14 >> 0x20);
    iVar28 = *(int *)(param1 + 0x30);
  }
  if (*(char *)(*(int *)(iVar28 + 0x74) + 8) == '\0') {
    uVar41 = CONCAT44(in_register_20000004,iVar28 + 0x68);
    (**(code **)((ulonglong)*(uint *)(iVar28 + 0x70) * 4))(uVar41);
    in_register_20000004 = (undefined4)((ulonglong)uVar41 >> 0x20);
  }
  uStack_58 = 0;
  dStack_60 = 0.0;
  iVar28 = (int)param1 + 8;
  uVar19 = unnamed_function_13055(iVar28,0x13c981,&dStack_60);
  uVar41 = CONCAT44(in_register_20000004,&pppppppuStack_118);
  uVar14 = CONCAT44(uVar20,*(int *)(param1 + 0x30) + 0x10);
  dVar26 = (double)CONCAT44(uVar44,uVar19);
  (**(code **)((ulonglong)*(uint *)(*(int *)(param1 + 0x30) + 0x18) * 4))(uVar41,uVar14,dVar26);
  uVar20 = (undefined4)((ulonglong)uVar14 >> 0x20);
  uVar44 = (undefined4)((ulonglong)uVar41 >> 0x20);
  if ((char)uStack_100 == '\x01') {
    cStack_88 = (char)pauStack_108;
    uStack_87 = (undefined7)(CONCAT44(iStack_104,pauStack_108) >> 8);
    dStack_98 = (double)CONCAT44(iStack_114,pppppppuStack_118);
    auVar5._8_4_ = uStack_110;
    auVar5._0_8_ = dStack_98;
    auVar5._12_4_ = iStack_10c;
    dStack_90 = auVar5._8_8_;
  }
  else {
    uVar41 = CONCAT44(uVar44,&uStack_80);
    uVar14 = CONCAT44(uVar20,*(int *)(param1 + 0x30) + 0x10);
    dVar26 = (double)((ulonglong)dVar26 & 0xffffffff00000000);
    (**(code **)((ulonglong)*(uint *)(*(int *)(param1 + 0x30) + 0x18) * 4))(uVar41,uVar14,dVar26);
    uVar20 = (undefined4)((ulonglong)uVar14 >> 0x20);
    uVar44 = (undefined4)((ulonglong)uVar41 >> 0x20);
    pdVar29 = (double *)&uStack_80;
    if (dStack_68._0_1_ == '\0') {
      pdVar29 = (double *)(param1 + 0x40);
    }
    dStack_98 = *pdVar29;
    auVar48 = *(undefined1 (*) [16])(pdVar29 + 1);
    dStack_90 = auVar48._0_8_;
    cStack_88 = auVar48[8];
    uStack_87 = auVar48._9_7_;
  }
  if ((int)uStack_58 < 0) {
    unnamed_function_14769(dStack_60._0_4_);
  }
  iVar31 = *(int *)(param1 + 0x30);
  if (*(char *)(*(int *)(iVar31 + 0xa4) + 8) == '\0') {
    uVar41 = CONCAT44(uVar44,iVar31 + 0x98);
    iVar31 = (**(code **)((ulonglong)*(uint *)(iVar31 + 0xa0) * 4))(uVar41);
    uVar19 = (undefined4)((ulonglong)dVar26 >> 0x20);
    uVar44 = (undefined4)((ulonglong)uVar41 >> 0x20);
    if (iVar31 == 0) goto code_r0x80f3bd99;
  }
  else {
code_r0x80f3bd99:
    dVar40 = unnamed_function_13096(iVar28,0x144b36);
    uVar19 = (undefined4)((ulonglong)dVar26 >> 0x20);
    if (0.0 < dVar40) {
      piStack_9c = (int *)0xf;
      pbStack_a0 = (byte *)0x147f3e;
      uStack_128 = 0xf00147f3e;
      uVar19 = unnamed_function_7014(iVar28,&uStack_128);
      iVar31 = unnamed_function_7010(uVar19);
      if (iVar31 != 0) {
        auStack_16c._4_4_ = 0;
        auVar10._8_8_ = 0;
        auVar10._0_8_ = auStack_16c._4_8_;
        _auStack_170 = auVar10 << 0x40;
        iVar31 = (int)param1 + 8;
        uVar19 = (undefined4)((ulonglong)dVar26 >> 0x20);
        uVar21 = unnamed_function_13055(iVar31,0x13c981,auStack_170);
        uVar41 = CONCAT44(uVar44,&uStack_190);
        uVar14 = CONCAT44(uVar20,*(int *)(param1 + 0x30) + 0x10);
        uVar15 = CONCAT44(uVar19,uVar21);
        (**(code **)((ulonglong)*(uint *)(*(int *)(param1 + 0x30) + 0x18) * 4))
                  (uVar41,uVar14,uVar15);
        uStack_138 = 0;
        uStack_140 = 0;
        uVar44 = (undefined4)((ulonglong)uVar41 >> 0x20);
        uVar20 = (undefined4)((ulonglong)uVar14 >> 0x20);
        uVar19 = (undefined4)((ulonglong)uVar15 >> 0x20);
        uVar21 = unnamed_function_13055(iVar31,0x13c981,&uStack_140);
        uVar41 = CONCAT44(uVar44,&uStack_1c8);
        uVar14 = CONCAT44(uVar20,*(int *)(param1 + 0x30) + 0x10);
        uVar17 = CONCAT44(uVar19,uVar21);
        (**(code **)((ulonglong)*(uint *)(*(int *)(param1 + 0x30) + 0x18) * 4))
                  (uVar41,uVar14,uVar17);
        uVar19 = (undefined4)(uVar17 >> 0x20);
        uVar20 = (undefined4)((ulonglong)uVar14 >> 0x20);
        uVar44 = (undefined4)((ulonglong)uVar41 >> 0x20);
        if ((char)uStack_1b0 == '\x01') {
          dVar39 = (double)CONCAT44(uStack_1b4,uStack_1b8);
          dVar26 = (double)CONCAT44(uStack_1c4,uStack_1c8);
          dVar40 = (double)CONCAT44(iStack_1bc,uStack_1c0);
        }
        else {
          uVar41 = CONCAT44(uVar44,&uStack_160);
          uVar14 = CONCAT44(uVar20,*(int *)(param1 + 0x30) + 0x10);
          uVar17 = uVar17 & 0xffffffff00000000;
          (**(code **)((ulonglong)*(uint *)(*(int *)(param1 + 0x30) + 0x18) * 4))
                    (uVar41,uVar14,uVar17);
          uVar19 = (undefined4)(uVar17 >> 0x20);
          uVar20 = (undefined4)((ulonglong)uVar14 >> 0x20);
          uVar44 = (undefined4)((ulonglong)uVar41 >> 0x20);
          uVar52 = uStack_148 & 0xff;
          pdVar29 = (double *)&uStack_150;
          if (uVar52 == 0) {
            pdVar29 = (double *)(param1 + 0x50);
          }
          dVar39 = *pdVar29;
          pdVar29 = (double *)&uStack_160;
          if (uVar52 == 0) {
            pdVar29 = (double *)(param1 + 0x40);
          }
          dVar26 = *pdVar29;
          pdVar29 = (double *)&uStack_158;
          if (uVar52 == 0) {
            pdVar29 = (double *)(param1 + 0x48);
          }
          dVar40 = *pdVar29;
        }
        if ((int)uStack_138 < 0) {
          unnamed_function_14769((int)uStack_140);
        }
        dVar27 = (double)CONCAT44(piStack_17c,iStack_180);
        uVar52 = (uint)uStack_178 & 0xff;
        dVar47 = dVar27;
        if (uVar52 == 0) {
          dVar47 = dVar39;
        }
        dVar39 = (double)CONCAT44(uStack_184,uStack_188);
        dVar55 = dVar39;
        if (uVar52 == 0) {
          dVar55 = dVar40;
        }
        dVar40 = (double)CONCAT44(puStack_18c,uStack_190);
        dVar54 = dVar40;
        if (uVar52 == 0) {
          dVar54 = dVar26;
        }
        piVar35 = *(int **)(param1 + 0x38);
        iVar34 = *(int *)(*piVar35 + 0xf8);
        if ((iVar34 != 0) && (uVar52 != 0)) {
          dVar26 = *(double *)(iVar34 + 0x40) - dVar27;
          dVar46 = *(double *)(iVar34 + 0x30) - dVar40;
          dVar53 = *(double *)(iVar34 + 0x38) - dVar39;
          dVar42 = dVar26 * dVar26 + dVar46 * dVar46 + dVar53 * dVar53;
          dVar47 = dVar27;
          dVar55 = dVar39;
          dVar54 = dVar40;
          if (1e-08 < dVar42) {
            dVar54 = 1.0 / SQRT(dVar42);
            dVar47 = dVar27 + dVar26 * dVar54 * 1.25;
            dVar55 = dVar39 + dVar53 * dVar54 * 1.25;
            dVar54 = dVar40 + dVar46 * dVar54 * 1.25;
          }
        }
        uStack_1d4 = 0xf;
        uStack_1d8 = 0x147f3e;
        piStack_1ac = (int *)0x1743cc;
        uStack_1b0 = 0x2186;
        iStack_1bc = 0x1743cc;
        uStack_1c0 = 0x2186;
        auStack_1a8 = ZEXT816(0);
        uStack_1e0 = 0xf00147f3e;
        pauStack_198 = (undefined1 (*) [16])CONCAT31(pauStack_198._1_3_,1);
        pcVar24 = (char *)unnamed_function_7014(iVar31,&uStack_1e0);
        if (*pcVar24 == '\x02') {
          dVar26 = *(double *)(pcVar24 + 8);
          unnamed_function_5760(&uStack_160,dVar26);
          uVar20 = (undefined4)((ulonglong)dVar26 >> 0x20);
        }
        else if (*pcVar24 == '\x03') {
          puVar23 = (undefined8 *)0x1c0b90;
          if (*pcVar24 == '\x03') {
            puVar23 = *(undefined8 **)(pcVar24 + 0x10);
          }
          if (*(char *)((int)puVar23 + 0xb) < '\0') {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (&uStack_160,*(undefined4 *)puVar23,*(undefined4 *)((int)puVar23 + 4));
          }
          else {
            uStack_158._0_4_ = *(uint *)(puVar23 + 1);
            uStack_160._0_4_ = (uint)*puVar23;
            uStack_160._4_4_ = (undefined4)((ulonglong)*puVar23 >> 0x20);
          }
        }
        else {
          uStack_160._0_4_ = (uint)uStack_160 & 0xffffff00;
          uStack_158._0_4_ = (uint)uStack_158 & 0xffffff;
        }
        dVar26 = (double)CONCAT44(uVar19,&uStack_160);
        unnamed_function_13573(auStack_1d0,piVar35,&uStack_160,dVar54,dVar55,dVar47,&uStack_1c8);
        if ((piStack_1cc != (int *)0x0) &&
           (iVar31 = piStack_1cc[1], piStack_1cc[1] = iVar31 + -1, iVar31 == 0)) {
          uVar41 = CONCAT44(uVar44,piStack_1cc);
          (**(code **)((ulonglong)*(uint *)(*piStack_1cc + 8) * 4))(uVar41);
          uVar44 = (undefined4)((ulonglong)uVar41 >> 0x20);
          iVar31 = piStack_1cc[2];
          if ((iVar31 == 0) || (piStack_1cc[2] = iVar31 + -1, iVar31 == 0)) {
            uVar41 = CONCAT44(uVar44,piStack_1cc);
            (**(code **)((ulonglong)*(uint *)(*piStack_1cc + 0x10) * 4))(uVar41);
            uVar44 = (undefined4)((ulonglong)uVar41 >> 0x20);
          }
        }
        if ((int)(uint)uStack_158 < 0) {
          unnamed_function_14769((uint)uStack_160);
        }
        if (piStack_1ac[1] != 0) {
          uVar41 = CONCAT44(uVar44,uStack_1b8);
          (**(code **)((ulonglong)(uint)piStack_1ac[1] * 4))(uVar41);
          uVar44 = (undefined4)((ulonglong)uVar41 >> 0x20);
        }
        if (*(uint *)(iStack_1bc + 4) != 0) {
          uVar41 = CONCAT44(uVar44,uStack_1c8);
          (**(code **)((ulonglong)*(uint *)(iStack_1bc + 4) * 4))(uVar41);
          uVar44 = (undefined4)((ulonglong)uVar41 >> 0x20);
        }
        if (auStack_16c[7] < '\0') {
          unnamed_function_14769(auStack_170);
        }
      }
      uVar41 = CONCAT44(uVar44,iVar28);
      dVar40 = unnamed_function_13096(iVar28,0x131429);
      iVar31 = *(int *)(param1 + 0xa8);
      if (0.0 <= dVar40) {
        if ((iVar31 != 0) && (*(int *)(iVar31 + 0x90) != 0)) {
          iVar34 = *(int *)(iVar31 + 0x90) * 0x28;
          piVar35 = *(int **)(iVar31 + 0x8c);
          do {
            if ((piVar35[1] == 3) &&
               ((*piVar35 == 0 || (*(double *)(param1 + 0xa0) == (double)*piVar35))))
            goto code_r0x80f3c449;
            piVar35 = piVar35 + 10;
            iVar34 = iVar34 + -0x28;
          } while (iVar34 != 0);
        }
        uStack_d8 = 0;
        dStack_e8 = (double)((ulonglong)dStack_e8 & 0xffffffffffff0000);
        iStack_ec = 0x1743cc;
        uStack_f0 = 0x5a6;
        iStack_10c = 0x1743cc;
        uStack_110 = (byte *)0x2186;
        uStack_d0 = 0;
        uStack_c8 = 0;
        uStack_a8 = 0x1743cc00002187;
        uStack_b8 = 0;
        uStack_c0 = 0x3ff0000000000000;
        pauStack_108 = (undefined1 (*) [16])export::_Znwm(0x18);
        *(undefined8 *)pauStack_108[1] = *(undefined8 *)(param1 + 0x68);
        *pauStack_108 = *(undefined1 (*) [16])(param1 + 0x58);
        iStack_fc = 0x1d42a4;
        uStack_100 = 0x34c1;
        dVar40 = unnamed_function_13096(iVar28,0x144b36);
        dVar40 = dVar40 * 1.3;
        dVar39 = *(double *)(*(int *)(param1 + 0x30) + 0xb0);
        dVar27 = *(double *)(*(int *)(param1 + 0x30) + 0xa8);
        dVar26 = dVar27;
        uVar52 = unnamed_function_5280(dVar27);
        if ((((dVar27 <= 2.0) && (0.0 <= dVar27)) && (uVar52 < 3)) &&
           ((0.0 <= dVar39 && (dVar39 <= 2.0)))) {
          dVar40 = dVar40 * *(double *)(uVar52 * 0x18 + (int)dVar39 * 8 + 0x1d41c0);
        }
        uVar19 = *(undefined4 *)(param1 + 0x38);
        uVar44 = (undefined4)((ulonglong)dVar26 >> 0x20);
        dStack_e0 = dVar40;
        dVar26 = unnamed_function_13096(iVar28,0x131429);
        uVar41 = CONCAT44(uVar44,&pbStack_120);
        unnamed_function_13576
                  (&pbStack_120,uVar19,dVar26,dStack_98,dStack_90,
                   (double)CONCAT71(uStack_87,cStack_88),&pppppppuStack_118);
        if ((piStack_11c != (int *)0x0) &&
           (iVar31 = piStack_11c[1], piStack_11c[1] = iVar31 + -1, iVar31 == 0)) {
          uVar41 = CONCAT44((int)((ulonglong)uVar41 >> 0x20),piStack_11c);
          (**(code **)((ulonglong)*(uint *)(*piStack_11c + 8) * 4))(uVar41);
          iVar31 = piStack_11c[2];
          if ((iVar31 == 0) || (piStack_11c[2] = iVar31 + -1, iVar31 == 0)) {
            uVar41 = CONCAT44((int)((ulonglong)uVar41 >> 0x20),piStack_11c);
            (**(code **)((ulonglong)*(uint *)(*piStack_11c + 0x10) * 4))(uVar41);
          }
        }
        if (*(uint *)((int)uStack_a8._4_4_ + 4) != 0) {
          uVar41 = CONCAT44((int)((ulonglong)uVar41 >> 0x20),uStack_b0);
          (**(code **)((ulonglong)*(uint *)((int)uStack_a8._4_4_ + 4) * 4))(uVar41);
        }
        if (*(uint *)(iStack_ec + 4) != 0) {
          uVar41 = CONCAT44((int)((ulonglong)uVar41 >> 0x20),uStack_f8);
          (**(code **)((ulonglong)*(uint *)(iStack_ec + 4) * 4))(uVar41);
        }
        if (*(uint *)(iStack_fc + 4) != 0) {
          uVar41 = CONCAT44((int)((ulonglong)uVar41 >> 0x20),pauStack_108);
          (**(code **)((ulonglong)*(uint *)(iStack_fc + 4) * 4))(uVar41);
        }
        if (*(uint *)(iStack_10c + 4) != 0) {
          uVar41 = CONCAT44((int)((ulonglong)uVar41 >> 0x20),pppppppuStack_118);
          (**(code **)((ulonglong)*(uint *)(iStack_10c + 4) * 4))(uVar41);
        }
        iVar31 = *(int *)(param1 + 0xa8);
      }
code_r0x80f3c449:
      uVar19 = (undefined4)((ulonglong)dVar26 >> 0x20);
      uVar44 = (undefined4)((ulonglong)uVar41 >> 0x20);
      if (iVar31 != 0) {
        iVar31 = *(int *)(*(int *)(param1 + 0xa8) + 0x90);
        if (iVar31 != 0) {
          iVar31 = iVar31 * 0x28;
          piVar35 = *(int **)(*(int *)(param1 + 0xa8) + 0x8c);
          do {
            if (piVar35[1] == 2) {
              iVar34 = *piVar35;
              if (*(double *)(param1 + 0xa0) == (double)iVar34) {
                iVar34 = 0;
              }
              if (iVar34 == 0) {
                _auStack_170 = ZEXT816(0);
                uStack_160._0_4_ = 0;
                uStack_160._4_4_ = 0;
                uStack_158._0_4_ = 0;
                uStack_158._4_4_ = (int *)0x0;
                uStack_178 = (int *)((uint)uStack_178._2_2_ << 0x10);
                piStack_17c = (int *)0x1743cc;
                iStack_180 = 0x5a6;
                auStack_1a8._8_4_ = 0x2186;
                auStack_1a8._12_4_ = 0x1743cc;
                iStack_134 = 0x1743cc;
                uStack_138 = 0x2187;
                uStack_148 = 0;
                uStack_144 = 0;
                uStack_150._0_4_ = 0;
                uStack_150._4_4_ = 0x3ff00000;
                pauStack_198 = (undefined1 (*) [16])export::_Znwm(0x18);
                *(undefined8 *)pauStack_198[1] = *(undefined8 *)(param1 + 0x68);
                *pauStack_198 = *(undefined1 (*) [16])(param1 + 0x58);
                puStack_18c = (uint *)0x1d42f4;
                uStack_190 = 0x34c6;
                dVar26 = 1.0;
code_r0x80f3c671:
                dVar26 = dVar26 * *(double *)(piVar35 + 4);
                dVar39 = *(double *)(*(int *)(param1 + 0x30) + 0xb0);
                dVar27 = *(double *)(*(int *)(param1 + 0x30) + 0xa8);
                dVar40 = dVar27;
                uVar52 = unnamed_function_5280(dVar27);
                if ((((dVar27 <= 2.0) && (0.0 <= dVar27)) && (uVar52 < 3)) &&
                   ((0.0 <= dVar39 && (dVar39 <= 2.0)))) {
                  dVar26 = dVar26 * *(double *)(uVar52 * 0x18 + (int)dVar39 * 8 + 0x1d41c0);
                }
                _auStack_170 = (ulonglong)dVar26;
                dVar26 = *(double *)(piVar35 + 2);
                uVar41 = CONCAT44((int)((ulonglong)dVar40 >> 0x20),&uStack_1b0);
                unnamed_function_13576
                          (&uStack_1b0,*(undefined4 *)(param1 + 0x38),dVar26,dStack_98,dStack_90,
                           (double)CONCAT71(uStack_87,cStack_88),auStack_1a8);
                piVar33 = piStack_1ac;
                if ((piStack_1ac != (int *)0x0) &&
                   (iVar34 = piStack_1ac[1], piStack_1ac[1] = iVar34 + -1, iVar34 == 0)) {
                  uVar41 = CONCAT44((int)((ulonglong)uVar41 >> 0x20),piStack_1ac);
                  (**(code **)((ulonglong)*(uint *)(*piStack_1ac + 8) * 4))(uVar41);
                  iVar34 = piVar33[2];
                  if ((iVar34 == 0) || (piVar33[2] = iVar34 + -1, iVar34 == 0)) {
                    uVar41 = CONCAT44((int)((ulonglong)uVar41 >> 0x20),piVar33);
                    (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar41);
                  }
                }
                if (*(uint *)(iStack_134 + 4) != 0) {
                  uVar41 = CONCAT44((int)((ulonglong)uVar41 >> 0x20),(int)uStack_140);
                  (**(code **)((ulonglong)*(uint *)(iStack_134 + 4) * 4))(uVar41);
                }
                if (piStack_17c[1] != 0) {
                  uVar41 = CONCAT44((int)((ulonglong)uVar41 >> 0x20),uStack_188);
                  (**(code **)((ulonglong)(uint)piStack_17c[1] * 4))(uVar41);
                }
                if (puStack_18c[1] != 0) {
                  uVar41 = CONCAT44((int)((ulonglong)uVar41 >> 0x20),pauStack_198);
                  (**(code **)((ulonglong)puStack_18c[1] * 4))(uVar41);
                }
                if (*(uint *)(auStack_1a8._12_4_ + 4) != 0) {
                  uVar41 = CONCAT44((int)((ulonglong)uVar41 >> 0x20),auStack_1a8._0_4_);
                  (**(code **)((ulonglong)*(uint *)(auStack_1a8._12_4_ + 4) * 4))(uVar41);
                }
              }
            }
            else if (piVar35[1] == 3) {
              iVar34 = *piVar35;
              if (*(double *)(param1 + 0xa0) == (double)iVar34) {
                iVar34 = 0;
              }
              if (iVar34 == 0) {
                _auStack_170 = ZEXT816(0);
                uStack_160._0_4_ = 0;
                uStack_160._4_4_ = 0;
                uStack_158._0_4_ = 0;
                uStack_158._4_4_ = (int *)0x0;
                uStack_178 = (int *)((uint)uStack_178._2_2_ << 0x10);
                piStack_17c = (int *)0x1743cc;
                iStack_180 = 0x5a6;
                auStack_1a8._8_4_ = 0x2186;
                auStack_1a8._12_4_ = 0x1743cc;
                iStack_134 = 0x1743cc;
                uStack_138 = 0x2187;
                uStack_148 = 0;
                uStack_144 = 0;
                uStack_150._0_4_ = 0;
                uStack_150._4_4_ = 0x3ff00000;
                pauStack_198 = (undefined1 (*) [16])export::_Znwm(0x18);
                *(undefined8 *)pauStack_198[1] = *(undefined8 *)(param1 + 0x68);
                *pauStack_198 = *(undefined1 (*) [16])(param1 + 0x58);
                puStack_18c = (uint *)0x1d42f4;
                uStack_190 = 0x34c6;
                dVar26 = unnamed_function_13096((int)param1 + 8,0x144b36);
                dVar26 = dVar26 * 1.3;
                goto code_r0x80f3c671;
              }
            }
            uVar19 = (undefined4)((ulonglong)dVar26 >> 0x20);
            uVar44 = (undefined4)((ulonglong)uVar41 >> 0x20);
            piVar35 = piVar35 + 10;
            iVar31 = iVar31 + -0x28;
          } while (iVar31 != 0);
        }
      }
    }
  }
  iVar31 = unnamed_function_13068(param1,6,&dStack_98);
  if (iVar31 != 0) {
    return;
  }
  unnamed_function_13097(&pppppppuStack_118,iVar28);
  cVar13 = uStack_110._3_1_;
  iVar34 = (int)uStack_110._3_1_;
  iVar31 = iStack_114;
  if (-1 < iVar34) {
    iVar31 = iVar34;
  }
  if (iVar31 == 0) {
code_r0x80f3c8bc:
    uStack_80 = (double)((ulonglong)uStack_80 & 0xffffffffffffff00);
    uStack_78 = (byte *)((uint)uStack_78 & 0xffffff);
  }
  else {
    pppppppuVar36 = pppppppuStack_118;
    if (-1 < iVar34) {
      pppppppuVar36 = &pppppppuStack_118;
    }
    if (2 < iVar31) {
      param1_00 = pppppppuVar36;
      iVar34 = iVar31;
      while (psVar25 = (short *)unnamed_function_14742(param1_00,0x2e,iVar34 + -2),
            psVar25 != (short *)0x0) {
        if (*psVar25 == 0x2e2e && (char)psVar25[1] == '.') {
          if ((psVar25 != (short *)((int)pppppppuVar36 + iVar31)) &&
             ((int)psVar25 - (int)pppppppuVar36 != -1)) goto code_r0x80f3c8bc;
          break;
        }
        param1_00 = (undefined4 *******)((int)psVar25 + 1);
        iVar34 = ((int)pppppppuVar36 + iVar31) - (int)param1_00;
        if (iVar34 < 3) break;
      }
    }
    iVar31 = unnamed_function_14742(pppppppuVar36,0x22,iVar31);
    if ((iVar31 != 0) && (iVar31 - (int)pppppppuVar36 != -1)) goto code_r0x80f3c8bc;
    dStack_60 = 3.18306005398967e-313;
    uStack_130 = 0xf00147f3e;
    uVar21 = unnamed_function_7014(iVar28,&uStack_130);
    iVar28 = unnamed_function_7010(uVar21);
    pppppppuVar36 = pppppppuStack_118;
    cVar13 = uStack_110._3_1_;
    if (iVar28 == 0) {
      iVar31 = (int)uStack_110._3_1_;
      iVar28 = iStack_114;
      if (-1 < iVar31) {
        iVar28 = iVar31;
      }
      uVar52 = iVar28 + 4;
      if (0x7fffffee < uVar52) {
        unnamed_function_209();
        do {
          halt_trap();
        } while( true );
      }
      if (uVar52 < 0xb) {
        uStack_78 = (byte *)CONCAT13((char)uVar52,(undefined3)uStack_78);
        puVar23 = &uStack_80;
      }
      else {
        puVar23 = (undefined8 *)export::_Znwm((uVar52 & 0x7ffffff0) + 0x10);
        uStack_78 = _type_ram_80000008.type_0.param_types + (uVar52 & 0x7ffffff0) + 1;
        uStack_80 = (double)CONCAT44(uVar52,puVar23);
      }
      if (iVar28 != 0) {
        if (-1 < iVar31) {
          pppppppuVar36 = &pppppppuStack_118;
        }
        memory_copy(0,0,iVar28,pppppppuVar36,puVar23);
      }
      *(undefined1 *)((undefined4 *)((int)puVar23 + iVar28) + 1) = 0;
      *(undefined4 *)((int)puVar23 + iVar28) = 0x7661772e;
    }
    else {
      if (-1 < (int)uStack_110) {
        uStack_78 = uStack_110;
        uStack_80 = (double)CONCAT44(iStack_114,pppppppuStack_118);
        goto code_r0x80f3c9ff;
      }
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_80,pppppppuStack_118,iStack_114);
      cVar13 = uStack_110._3_1_;
    }
  }
  if (cVar13 < '\0') {
    unnamed_function_14769(pppppppuStack_118);
  }
code_r0x80f3c9ff:
  iVar28 = uStack_80._4_4_;
  if (-1 < uStack_78._3_1_) {
    iVar28 = (int)uStack_78._3_1_;
  }
  if ((iVar28 != 0) &&
     (iVar28 = *(int *)(param1 + 0x30), *(char *)(*(int *)(iVar28 + 0x2c) + 8) == '\0')) {
    (**(code **)((ulonglong)*(uint *)(iVar28 + 0x28) * 4))
              (CONCAT44(uVar44,iVar28 + 0x20),CONCAT44(uVar20,&uStack_80),
               CONCAT44(uVar19,&dStack_98));
  }
  if (-1 < uStack_78._3_1_) {
    return;
  }
  unnamed_function_14769((undefined4)uStack_80);
  return;
}



/* F13063   WASM index 13063  Address 0x80f3d209 */

void unnamed_function_13063(int param1)

{
  double dVar1;
  int iVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  undefined1 uStack_20;
  undefined7 uStack_1f;
  double dStack_18;
  double dStack_10;
  char cStack_8;
  
  *(undefined8 *)(param1 + 0x188) = 0x3fa999999999999a;
  *(undefined8 *)(param1 + 0x78) = 0;
  *(undefined4 *)(param1 + 0x70) = 2;
  *(undefined8 *)(param1 + 0x170) = 0;
  *(undefined1 (*) [16])(param1 + 0x178) = ZEXT816(0);
  iVar2 = *(int *)(*(int *)(param1 + 0x30) + 0xf4) + *(int *)(param1 + 0x160) * 0x18;
  if (*(char *)(*(int *)(iVar2 + 0xc) + 8) == '\x01') {
    cStack_8 = '\0';
    uStack_20 = 0;
  }
  else {
    (**(code **)((ulonglong)*(uint *)(iVar2 + 8) * 4))(&uStack_20,iVar2);
    if (cStack_8 != '\0') {
      dStack_10 = dStack_10 - *(double *)(param1 + 0x50);
      dVar1 = (double)CONCAT71(uStack_1f,uStack_20) - *(double *)(param1 + 0x40);
      dStack_18 = dStack_18 - *(double *)(param1 + 0x48);
      dVar5 = dStack_10 * dStack_10 + dVar1 * dVar1 + dStack_18 * dStack_18;
      if (dVar5 <= 1e-06) {
        return;
      }
      *(double *)(param1 + 0x148) = dStack_10;
      *(double *)(param1 + 0x140) = dStack_18;
      *(double *)(param1 + 0x138) = dVar1;
      *(double *)(param1 + 0x68) = dStack_10;
      *(double *)(param1 + 0x60) = dStack_18;
      *(double *)(param1 + 0x58) = dVar1;
      *(double *)(param1 + 0x150) = SQRT(dVar5);
      return;
    }
  }
  *(undefined1 (*) [16])(param1 + 0x170) = ZEXT816(0);
  *(undefined1 (*) [16])(param1 + 0x180) = ZEXT816(0);
  *(undefined8 *)(param1 + 0x78) = 0;
  *(undefined4 *)(param1 + 0x70) = 3;
  if (*(char *)(*(int *)(param1 + 0x30) + 0xb8) == '\0') {
    dVar5 = *(double *)(param1 + 0x148);
    dVar3 = *(double *)(param1 + 0x138);
    *(undefined8 *)(param1 + 0x188) = 0x3fa999999999999a;
    dVar1 = *(double *)(param1 + 0x150) / 6.0;
    if (1.2 <= dVar1) {
      dVar1 = 1.2;
    }
    if (dVar1 <= 0.5) {
      dVar1 = 0.5;
    }
    *(double *)(param1 + 0x178) = dVar1 * 0.84;
    dVar4 = dVar5 * dVar5 + dVar3 * dVar3 + 0.0;
    if (1e-12 < dVar4) {
      dVar4 = 1.0 / SQRT(dVar4);
      dVar6 = dVar1 * 0.6;
      *(double *)(param1 + 0x180) = 0.0 - (dVar4 * 0.0 * 0.0 - dVar3 * dVar4) * dVar6;
      *(double *)(param1 + 0x178) =
           dVar1 * 0.84 - (dVar3 * dVar4 * 0.0 + dVar5 * dVar4 * -0.0) * dVar6;
      *(double *)(param1 + 0x170) = 0.0 - (dVar5 * dVar4 - ABS(dVar4 * 0.0)) * dVar6;
    }
  }
  unnamed_function_13068(param1,7,param1 + 0x40);
  return;
}



/* F13064   WASM index 13064  Address 0x80f3d4b0 */

void unnamed_function_13064(undefined1 (*param1) [16])

{
  undefined1 auVar1 [16];
  int *piVar2;
  undefined1 (*pauVar3) [16];
  undefined8 in_i2q;
  int iVar4;
  undefined1 (*pauVar5) [16];
  undefined1 (*pauVar6) [16];
  undefined1 *param1_00;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  int *piVar11;
  double dVar12;
  double dVar13;
  int *piVar14;
  int iVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  undefined1 auStack_c8 [4];
  int *piStack_c4;
  undefined4 uStack_c0;
  int *piStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  int iStack_b0;
  undefined1 uStack_ac;
  int iStack_a8;
  int *piStack_a4;
  double dStack_a0;
  double dStack_98;
  char cStack_90;
  undefined1 (*apauStack_88 [2]) [16];
  undefined4 uStack_80;
  int iStack_7c;
  undefined1 (*pauStack_78) [16];
  undefined4 uStack_70;
  int iStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_60;
  int iStack_5c;
  undefined2 uStack_58;
  double dStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined4 uStack_20;
  undefined4 uStack_18;
  int iStack_14;
  undefined8 uStack_10;
  int iStack_8;
  
  pauVar3 = (undefined1 (*) [16])0x0;
  iVar15 = 0;
  iStack_8 = 0;
  uStack_10 = 0;
  param1_00 = *param1 + 8;
  dVar13 = (double)CONCAT44((int)((ulonglong)in_i2q >> 0x20),&uStack_10);
  iVar4 = unnamed_function_13055(param1_00,0x13c973,&uStack_10);
  iVar7 = *(int *)(*(int *)(param1[10] + 8) + 0x90);
  if (iVar7 != 0) {
    iVar8 = *(int *)(*(int *)(param1[10] + 8) + 0x8c);
    do {
      uVar10 = (undefined4)((ulonglong)dVar13 >> 0x20);
      uStack_48 = 0;
      uStack_40 = 0;
      uStack_38 = 0;
      uStack_58 = 0;
      iStack_5c = 0x1743cc;
      uStack_60 = 0x5a6;
      iStack_6c = 0x1743cc;
      uStack_70 = 0x2186;
      iStack_7c = 0x1743cc;
      uStack_80 = 0x2186;
      iStack_14 = 0x1743cc;
      uStack_18 = 0x2187;
      uStack_28 = 0;
      uStack_30 = 0x3ff0000000000000;
      piVar14 = (int *)(iVar15 + iVar8);
      dVar16 = *(double *)(piVar14 + 4);
      dVar12 = *(double *)param1[10];
      iVar9 = piVar14[1];
      dStack_50 = dVar16;
      if (iVar9 == 0) {
        iVar9 = 0x1743cc;
        if ((*piVar14 == 0) || (iVar9 = 0x1743cc, dVar12 == (double)*piVar14)) {
code_r0x80f3d673:
          uStack_80 = 0x34c2;
          iStack_7c = 0x1d42b4;
          uStack_38 = SUB168(*(undefined1 (*) [16])(piVar14 + 6),0);
          uStack_30 = SUB168(*(undefined1 (*) [16])(piVar14 + 6),8);
          apauStack_88[0] = param1;
          if (*(uint *)(iVar9 + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(iVar9 + 4) * 4))(pauVar3);
          }
          iVar9 = iStack_6c;
          pauVar3 = pauStack_78;
          uStack_70 = 0x34c3;
          iStack_6c = 0x1d42c4;
          pauStack_78 = param1;
          if (*(uint *)(iVar9 + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(iVar9 + 4) * 4))(pauVar3);
          }
          dVar13 = *(double *)(param1[6] + 8);
          dVar16 = *(double *)(param1[5] + 8);
          dVar17 = *(double *)param1[6];
          dVar12 = dVar13 * dVar13 + dVar16 * dVar16 + dVar17 * dVar17;
          if (dVar12 < 1e-12) {
            dVar12 = *(double *)param1[0x13];
            dVar16 = *(double *)param1[0x12];
            dVar17 = *(double *)(param1[0x12] + 8);
          }
          else {
            dVar18 = 1.0 / SQRT(dVar12);
            dVar19 = *(double *)(*(int *)(param1[10] + 8) + 0x98);
            dVar12 = *(double *)param1[0x13] - dVar13 * dVar18 * dVar19;
            dVar16 = *(double *)param1[0x12] - dVar16 * dVar18 * dVar19;
            dVar17 = *(double *)(param1[0x12] + 8) - dVar17 * dVar18 * dVar19;
          }
          dVar13 = *(double *)(piVar14 + 2);
          unnamed_function_13576
                    (&iStack_a8,*(undefined4 *)(param1[3] + 8),dVar13,dVar16,dVar17,dVar12,
                     apauStack_88);
          if (iStack_a8 != 0) {
            if (*(int *)(param1[0x11] + 4) == *(int *)(param1[0x11] + 8)) {
              piVar14 = (int *)unnamed_function_711(param1 + 0x11,&iStack_a8);
            }
            else {
              piVar14 = (int *)(*(int *)param1[0x11] + *(int *)(param1[0x11] + 4) * 8);
              *piVar14 = iStack_a8;
              piVar14[1] = (int)piStack_a4;
              if (piStack_a4 != (int *)0x0) {
                piStack_a4[1] = piStack_a4[1] + 1;
              }
              piVar14 = piVar14 + 2;
            }
            *(int *)(param1[0x11] + 4) = (int)piVar14 - *(int *)param1[0x11] >> 3;
          }
          piVar14 = piStack_a4;
          if ((piStack_a4 != (int *)0x0) &&
             (iVar9 = piStack_a4[1], piStack_a4[1] = iVar9 + -1, iVar9 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 8) * 4))(piStack_a4);
            iVar9 = piVar14[2];
            if ((iVar9 == 0) || (piVar14[2] = iVar9 + -1, iVar9 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
            }
          }
        }
      }
      else if (iVar9 == 1) {
        pauVar3 = (undefined1 (*) [16])0x0;
        if ((*piVar14 == 0) || (pauVar3 = (undefined1 (*) [16])0x0, dVar12 == (double)*piVar14)) {
code_r0x80f3d879:
          (**(code **)((ulonglong)*(uint *)(*(int *)param1[3] + 8) * 4))
                    (&iStack_a8,*(int *)param1[3],CONCAT44(uVar10,iVar4));
          dVar16 = dStack_98;
          dVar12 = dStack_a0;
          if (cStack_90 == '\0') {
            dVar16 = *(double *)param1[5];
            dVar12 = *(double *)(param1[4] + 8);
            dVar17 = *(double *)param1[4];
          }
          else {
            uVar10 = *(undefined4 *)param1[3];
            dVar17 = (double)CONCAT44(piStack_a4,iStack_a8);
            piVar11 = *(int **)(param1[3] + 4);
            if (piVar11 == (int *)0x0) {
              piStack_bc = (int *)0x0;
            }
            else {
              piVar11[1] = piVar11[1] + 1;
              piVar11[1] = piVar11[1] + 1;
              piStack_bc = piVar11;
            }
            if (iStack_8 < 0) {
              uStack_c0 = uVar10;
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                        (&uStack_b8,(undefined4)uStack_10,uStack_10._4_4_);
              uVar10 = uStack_c0;
            }
            else {
              iStack_b0 = iStack_8;
              uStack_b8 = (undefined4)uStack_10;
              uStack_b4 = uStack_10._4_4_;
            }
            auVar1._4_4_ = uStack_b8;
            auVar1._0_4_ = piStack_bc;
            auVar1._8_4_ = uStack_b4;
            auVar1._12_4_ = iStack_b0;
            iStack_b0 = 0;
            uStack_b8 = 0;
            uStack_b4 = 0;
            uStack_c0 = 0;
            piStack_bc = (int *)0x0;
            uStack_ac = iVar4 != 0;
            pauVar5 = (undefined1 (*) [16])export::_Znwm(0x18);
            iVar9 = iStack_7c;
            pauVar6 = apauStack_88[0];
            *(undefined1 (*) [16])(*pauVar5 + 4) = auVar1;
            pauVar5[1][4] = iVar4 != 0;
            *(undefined4 *)*pauVar5 = uVar10;
            uStack_80 = 0x34c4;
            iStack_7c = 0x1d42d4;
            apauStack_88[0] = pauVar5;
            if ((*(uint *)(iVar9 + 4) != 0) &&
               ((**(code **)((ulonglong)*(uint *)(iVar9 + 4) * 4))(pauVar6), iStack_b0 < 0)) {
              unnamed_function_14769(uStack_b8);
            }
            piVar2 = piStack_bc;
            if ((piStack_bc != (int *)0x0) &&
               (iVar9 = piStack_bc[1], piStack_bc[1] = iVar9 + -1, iVar9 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_bc + 8) * 4))(piStack_bc);
              iVar9 = piVar2[2];
              if ((iVar9 == 0) || (piVar2[2] = iVar9 + -1, iVar9 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
              }
            }
            uStack_58 = CONCAT11(uStack_58._1_1_,1);
            if ((piVar11 != (int *)0x0) && (iVar9 = piVar11[1], piVar11[1] = iVar9 + -1, iVar9 == 0)
               ) {
              (**(code **)((ulonglong)*(uint *)(*piVar11 + 8) * 4))(piVar11);
              iVar9 = piVar11[2];
              if ((iVar9 == 0) || (piVar11[2] = iVar9 + -1, iVar9 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
              }
            }
          }
          if (pauVar3 == (undefined1 (*) [16])0x0) {
            pauVar6 = (undefined1 (*) [16])export::_Znwm(0x18);
            iVar9 = iStack_6c;
            pauVar3 = pauStack_78;
            *(undefined8 *)pauVar6[1] = *(undefined8 *)(param1[6] + 8);
            *pauVar6 = *(undefined1 (*) [16])(param1[5] + 8);
            uStack_70 = 0x34c5;
            iStack_6c = 0x1d42e4;
            pauStack_78 = pauVar6;
            if (*(uint *)(iVar9 + 4) != 0) {
              (**(code **)((ulonglong)*(uint *)(iVar9 + 4) * 4))(pauVar3);
            }
          }
          dVar13 = *(double *)(piVar14 + 2);
          unnamed_function_13576
                    (auStack_c8,*(undefined4 *)(param1[3] + 8),dVar13,dVar17,dVar12,dVar16,
                     apauStack_88);
          piVar14 = piStack_c4;
          if ((piStack_c4 != (int *)0x0) &&
             (iVar9 = piStack_c4[1], piStack_c4[1] = iVar9 + -1, iVar9 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_c4 + 8) * 4))(piStack_c4);
            iVar9 = piVar14[2];
            if ((iVar9 == 0) || (piVar14[2] = iVar9 + -1, iVar9 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
            }
          }
        }
      }
      else if ((iVar9 != 2) && (iVar9 != 3)) {
        if (iVar9 == 4) {
          iVar9 = *piVar14;
          if (dVar12 == (double)iVar9) {
            iVar9 = 0;
          }
          if (iVar9 == 0) {
            dVar13 = unnamed_function_13096(param1_00,0x144b10);
            iVar9 = iStack_7c;
            pauVar3 = apauStack_88[0];
            dStack_50 = dVar16 * dVar13;
            goto code_r0x80f3d673;
          }
        }
        else if (iVar9 == 5) {
          iVar9 = *piVar14;
          if (dVar12 == (double)iVar9) {
            iVar9 = 0;
          }
          if (iVar9 == 0) {
            dVar13 = unnamed_function_13096(param1_00,0x144b24);
            pauVar3 = (undefined1 (*) [16])0x1;
            dStack_50 = dVar16 * dVar13;
            goto code_r0x80f3d879;
          }
        }
      }
      if (*(uint *)(iStack_14 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_14 + 4) * 4))(uStack_20);
      }
      if (*(uint *)(iStack_5c + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_5c + 4) * 4))(uStack_68);
      }
      if (*(uint *)(iStack_6c + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_6c + 4) * 4))(pauStack_78);
      }
      if (*(uint *)(iStack_7c + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_7c + 4) * 4))(apauStack_88[0]);
      }
      iVar15 = iVar15 + 0x28;
    } while (iVar7 * 0x28 != iVar15);
  }
  if (iStack_8 < 0) {
    unnamed_function_14769((undefined4)uStack_10);
  }
  return;
}



/* F13065   WASM index 13065  Address 0x80f3dbe5 */

void unnamed_function_13065(undefined8 *param1,int *param2)

{
  int iVar1;
  
  *(undefined1 *)(param1 + 3) = 1;
  iVar1 = *param2;
  *param1 = *(undefined8 *)(iVar1 + 0x58);
  *(undefined1 (*) [16])(param1 + 1) = *(undefined1 (*) [16])(iVar1 + 0x60);
  return;
}



/* F13066   WASM index 13066  Address 0x80f3dc0a */

void unnamed_function_13066(undefined4 param1,int *param2)

{
  int *piVar1;
  int *piVar2;
  
  piVar1 = (int *)*param2;
  piVar2 = piVar1 + 2;
  if ((char)piVar1[5] == '\0') {
    piVar2 = (int *)0x0;
  }
  (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(param1,*piVar1,piVar2);
  return;
}



/* F13067   WASM index 13067  Address 0x80f3dc31 */

void unnamed_function_13067(int param1)

{
  undefined4 param1_00;
  int iVar1;
  int param1_01;
  int *piVar2;
  int iVar3;
  
  iVar1 = *(int *)(param1 + 0x98);
  *(undefined4 *)(param1 + 0x98) = 0;
  if (iVar1 != 0) {
    param1_00 = unnamed_function_1176(iVar1);
    unnamed_function_14769(param1_00);
  }
  param1_01 = *(int *)(param1 + 0x110);
  iVar1 = param1_01;
  if (*(int *)(param1 + 0x114) != 0) {
    iVar1 = *(int *)(param1 + 0x114) << 3;
    do {
      unnamed_function_13565(param1_01);
      unnamed_function_13566(param1_01);
      param1_01 = param1_01 + 8;
      iVar1 = iVar1 + -8;
    } while (iVar1 != 0);
    param1_01 = *(int *)(param1 + 0x110);
    iVar1 = param1_01;
    if (*(int *)(param1 + 0x114) != 0) {
      iVar1 = *(int *)(param1 + 0x114) << 3;
      do {
        piVar2 = *(int **)(param1_01 + iVar1 + -4);
        if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
          iVar3 = piVar2[2];
          if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
          }
        }
        iVar1 = iVar1 + -8;
      } while (iVar1 != 0);
      iVar1 = *(int *)(param1 + 0x110);
    }
  }
  *(int *)(param1 + 0x114) = param1_01 - iVar1 >> 3;
  if ((*(int *)(param1 + 0x168) == 0) ||
     (iVar1 = unnamed_function_1498(*(int *)(param1 + 0x168)), iVar1 != 0)) {
    iVar1 = 4;
  }
  else {
    iVar1 = 0x16c;
  }
  *(undefined1 *)(iVar1 + param1) = 1;
  return;
}



/* F13068   WASM index 13068  Address 0x80f3dd4b */

undefined4 unnamed_function_13068(int param1,int param2,undefined4 param3)

{
  undefined4 uVar1;
  undefined4 in_register_20000004;
  undefined4 uVar2;
  undefined8 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  double param1_00;
  undefined8 uStack_18;
  int iStack_10;
  undefined4 auStack_c [2];
  char cStack_1;
  
  param1_00 = (double)CONCAT44(in_register_20000004,param1);
  uVar1 = 0;
  iVar5 = *(int *)(param1 + 0xa8);
  if (((iVar5 != 0) && (*(char *)(*(int *)(*(int *)(param1 + 0x30) + 0x2c) + 8) == '\0')) &&
     (*(int *)(iVar5 + 0x90) != 0)) {
    iVar6 = *(int *)(iVar5 + 0x90) * 0x28;
    piVar7 = *(int **)(iVar5 + 0x8c);
    iVar5 = *(int *)(**(int **)(param1 + 0x38) + 0x114);
    do {
      if ((piVar7[1] == param2) &&
         ((*piVar7 == 0 || (*(double *)(param1 + 0xa0) == (double)*piVar7)))) {
        uVar2 = (undefined4)((ulonglong)param1_00 >> 0x20);
        export::_ZNSt3__29to_stringEi(auStack_c,(int)*(double *)(piVar7 + 2));
        puVar3 = (undefined8 *)
                 export::
                 _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                           (auStack_c,0,0x1487c6,5);
        iStack_10 = *(int *)(puVar3 + 1);
        uStack_18 = *puVar3;
        *puVar3 = 0;
        *(undefined4 *)(puVar3 + 1) = 0;
        if (cStack_1 < '\0') {
          unnamed_function_14769(auStack_c[0]);
        }
        if ((iVar5 == 0) || (iVar4 = unnamed_function_3723(iVar5,&uStack_18), iVar4 == 0)) {
          param1_00 = *(double *)(piVar7 + 2);
          unnamed_function_13058(param1_00);
        }
        else {
          param1_00 = (double)CONCAT44(uVar2,*(int *)(param1 + 0x30) + 0x20);
          (**(code **)((ulonglong)*(uint *)(*(int *)(param1 + 0x30) + 0x28) * 4))
                    (param1_00,&uStack_18,param3);
          uVar1 = 1;
        }
        if (iStack_10 < 0) {
          param1_00 = (double)CONCAT44((int)((ulonglong)param1_00 >> 0x20),(undefined4)uStack_18);
          unnamed_function_14769((undefined4)uStack_18);
        }
      }
      piVar7 = piVar7 + 10;
      iVar6 = iVar6 + -0x28;
    } while (iVar6 != 0);
  }
  return uVar1;
}



/* F13069   WASM index 13069  Address 0x80f3de93 */

void unnamed_function_13069(undefined8 *param1,int *param2)

{
  undefined8 *puVar1;
  
  *(undefined1 *)(param1 + 3) = 1;
  puVar1 = (undefined8 *)*param2;
  *param1 = *puVar1;
  *(undefined1 (*) [16])(param1 + 1) = *(undefined1 (*) [16])(puVar1 + 1);
  return;
}



/* F13070   WASM index 13070  Address 0x80f3deb9 */

void unnamed_function_13070(double *param1,int *param2)

{
  int iVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  
  iVar1 = *param2;
  dVar2 = *(double *)(iVar1 + 0x68);
  dVar4 = *(double *)(iVar1 + 0x58);
  dVar5 = *(double *)(iVar1 + 0x60);
  dVar3 = dVar2 * dVar2 + dVar4 * dVar4 + dVar5 * dVar5;
  if (dVar3 < 1e-12) {
    dVar2 = *(double *)(iVar1 + 0x130);
    dVar3 = *(double *)(iVar1 + 0x128);
    dVar4 = *(double *)(iVar1 + 0x120);
  }
  else {
    dVar6 = 1.0 / SQRT(dVar3);
    dVar7 = *(double *)(*(int *)(iVar1 + 0xa8) + 0x98);
    dVar2 = *(double *)(iVar1 + 0x130) - dVar2 * dVar6 * dVar7;
    dVar3 = *(double *)(iVar1 + 0x128) - dVar5 * dVar6 * dVar7;
    dVar4 = *(double *)(iVar1 + 0x120) - dVar4 * dVar6 * dVar7;
  }
  *(undefined1 *)(param1 + 3) = 1;
  param1[2] = dVar2;
  param1[1] = dVar3;
  *param1 = dVar4;
  return;
}



/* F13071   WASM index 13071  Address 0x80f3df74 */

void unnamed_function_13071(undefined4 *param1,int param2)

{
  int iVar1;
  int iVar2;
  undefined4 param2_00;
  int iStack_18;
  int iStack_14;
  undefined4 uStack_10;
  int iStack_c;
  undefined8 uStack_8;
  
  iVar1 = iRam001f541c;
  param2_00 = *param1;
  if (iRam001f541c != 0) {
    iVar2 = *(int *)(param2 + 4);
    if (-1 < *(char *)(param2 + 0xb)) {
      iVar2 = (int)*(char *)(param2 + 0xb);
    }
    if (((iVar2 != 0) && (*(int *)(iRam001f541c + 0x114) != 0)) &&
       (iVar2 = unnamed_function_3723(*(int *)(iRam001f541c + 0x114),param2_00), iVar2 == 0)) {
      unnamed_function_3064(&iStack_c,param2);
      iVar2 = iStack_c;
      if ((int)uStack_8 != 0) {
        iStack_c = 0;
        iStack_18 = iVar2;
        iStack_14 = (int)uStack_8;
        uStack_10 = uStack_8._4_4_;
        uStack_8 = 0;
        unnamed_function_3722(*(undefined4 *)(iVar1 + 0x114),param2_00,&iStack_18);
        if (iStack_18 != 0) {
          iStack_14 = 0;
          unnamed_function_14769(iStack_18);
        }
      }
      if (iStack_c != 0) {
        uStack_8 = uStack_8 & 0xffffffff00000000;
        unnamed_function_14769(iStack_c);
      }
    }
  }
  return;
}



/* F13072   WASM index 13072  Address 0x80f3e059 */

void unnamed_function_13072(undefined8 *param1,int *param2)

{
  int iVar1;
  
  *(undefined1 *)(param1 + 3) = 1;
  iVar1 = *param2;
  *param1 = *(undefined8 *)(iVar1 + 0x60);
  *(undefined1 (*) [16])(param1 + 1) = *(undefined1 (*) [16])(iVar1 + 0x68);
  return;
}



/* F13073   WASM index 13073  Address 0x80f3e07f */

void unnamed_function_13073(int param1,double param2)

{
  int *piVar1;
  double dVar2;
  int iVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  undefined1 auStack_20 [16];
  undefined8 uStack_10;
  char cStack_8;
  
  if (*(char *)(param1 + 4) == '\0') {
    if (*(double *)(param1 + 0xb8) < 0.0) {
      *(double *)(param1 + 0xb0) = param2 + *(double *)(param1 + 0xb0);
      if ((*(char *)(*(int *)(param1 + 0x54) + 8) == '\0') &&
         ((**(code **)((ulonglong)*(uint *)(param1 + 0x50) * 4))(auStack_20,param1 + 0x48),
         cStack_8 == '\x01')) {
        *(undefined8 *)(param1 + 0xa0) = uStack_10;
        *(undefined1 (*) [16])(param1 + 0x90) = auStack_20;
      }
      dVar2 = *(double *)(param1 + 0xa0) - *(double *)(param1 + 0x70);
      dVar4 = *(double *)(param1 + 0x90) - *(double *)(param1 + 0x60);
      dVar6 = *(double *)(param1 + 0x98);
      dVar7 = dVar6 - *(double *)(param1 + 0x68);
      dVar7 = SQRT(dVar2 * dVar2 + dVar4 * dVar4 + dVar7 * dVar7);
      dVar8 = param2 * 5.0 + *(double *)(param1 + 0xa8);
      if (dVar7 <= param2 * dVar8 || dVar7 < 0.3) {
        *(undefined8 *)(param1 + 0xb8) = 0;
        *(double *)(param1 + 0x70) = *(double *)(param1 + 0xa0);
        *(double *)(param1 + 0x68) = dVar6;
        *(double *)(param1 + 0x60) = *(double *)(param1 + 0x90);
        if (*(int *)(param1 + 0xc0) != 0) {
          unnamed_function_13565(param1 + 0xc0);
        }
      }
      else if ((50.0 < dVar7) || (5.0 < *(double *)(param1 + 0xb0))) {
        *(undefined8 *)(param1 + 0xb8) = 0;
        if (*(int *)(param1 + 0xc0) != 0) {
          unnamed_function_13565(param1 + 0xc0);
        }
      }
      else {
        *(double *)(param1 + 0xa8) = dVar8;
        dVar5 = param2 + param2;
        dVar7 = dVar5 * dVar4 + (1.0 - dVar5) * *(double *)(param1 + 0x78);
        *(double *)(param1 + 0x78) = dVar7;
        dVar2 = dVar5 * dVar2 + (1.0 - dVar5) * *(double *)(param1 + 0x88);
        *(double *)(param1 + 0x88) = dVar2;
        dVar5 = param2 * -9.8 + dVar5 * 0.0 + *(double *)(param1 + 0x80);
        *(double *)(param1 + 0x80) = dVar5;
        dVar4 = dVar2 * dVar2 + dVar7 * dVar7 + 0.0;
        if (1e-12 < dVar4) {
          dVar4 = 1.0 / SQRT(dVar4);
          dVar2 = dVar2 * dVar4;
          dVar7 = dVar7 * dVar4;
        }
        dVar4 = *(double *)(param1 + 0x68) + param2 * dVar5;
        *(double *)(param1 + 0x68) = dVar4;
        *(double *)(param1 + 0x70) = *(double *)(param1 + 0x70) + param2 * dVar8 * dVar2;
        *(double *)(param1 + 0x60) = *(double *)(param1 + 0x60) + param2 * dVar8 * dVar7;
        if (dVar4 < dVar6) {
          *(double *)(param1 + 0x68) = dVar6;
          *(double *)(param1 + 0x80) = dVar5 * -0.5;
        }
      }
    }
    else {
      dVar2 = param2 + *(double *)(param1 + 0xb8);
      *(double *)(param1 + 0xb8) = dVar2;
      if ((0.5 < dVar2) && (*(undefined1 *)(param1 + 4) = 1, *(int *)(param1 + 0xc0) != 0)) {
        unnamed_function_13566(param1 + 0xc0);
        piVar1 = *(int **)(param1 + 0xc4);
        *(undefined8 *)(param1 + 0xc0) = 0;
        if ((piVar1 != (int *)0x0) && (iVar3 = piVar1[1], piVar1[1] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
          iVar3 = piVar1[2];
          if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
          }
        }
      }
    }
  }
  return;
}



/* F13074   WASM index 13074  Address 0x80f3e374 */

void unnamed_function_13074(undefined4 *param1,int param2)

{
  undefined1 auVar1 [16];
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  char *pcVar7;
  undefined4 *puVar8;
  int *piVar9;
  undefined8 *puVar10;
  int *piVar11;
  int iVar12;
  undefined1 auStack_c0 [8];
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined1 auStack_a0 [16];
  undefined4 *puStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  int iStack_84;
  undefined4 *puStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  int iStack_74;
  char *pcStack_70;
  int *piStack_6c;
  undefined1 auStack_68 [16];
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined4 uStack_48;
  int iStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  undefined8 *puStack_30;
  longlong lStack_2c;
  undefined1 (*pauStack_24) [16];
  longlong lStack_20;
  undefined1 auStack_18 [4];
  int *piStack_14;
  undefined8 uStack_8;
  
  iVar12 = iRam001f47f4;
  uVar2 = uRam001f47f0;
  if (*(char *)(param2 + 0x34) == '\0') {
    if (cRam001f4811 == '\0') {
      if (cRam001f4810 == '\0') {
        piVar9 = (int *)export::_Znwm(0x68);
        *piVar9 = 0x17430c;
        piVar9[1] = 0;
        piVar9[2] = 0;
        piVar11 = piVar9 + 4;
        memory_fill(0,0x58,0,piVar11);
        uStack_8 = CONCAT44(piVar9,piVar11);
        cRam001f4810 = '\x01';
        piRam001f4808 = piVar11;
        piRam001f480c = piVar9;
        piVar9[1] = piVar9[1] + 2;
        pauStack_24 = (undefined1 (*) [16])export::_Znwm(0x20);
        pauStack_24[1][6] = 0;
        auVar1._14_2_ = uRam001441a3;
        auVar1._0_14_ = auRam00144195;
        *pauStack_24 = auVar1;
        *(ulonglong *)(*pauStack_24 + 0xe) = CONCAT62(uRam001441a5,uRam001441a3);
        lStack_20 = -0x7fffffdfffffffea;
        puStack_30 = (undefined8 *)export::_Znwm(0x10);
        *(undefined1 *)((int)puStack_30 + 0xb) = 0;
        *puStack_30 = CONCAT17((undefined1)uRam0014477c,uRam00144775);
        *(undefined4 *)((int)puStack_30 + 7) = uRam0014477c;
        lStack_2c = -0x7fffffeffffffff5;
        unnamed_function_3805(auStack_18,&pauStack_24,&puStack_30);
        uStack_50 = 0x1d4374000034e8;
        unnamed_function_13092(&pcStack_70,auStack_18,&uStack_58);
        if (*(uint *)(uStack_50._4_4_ + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(uStack_50._4_4_ + 4) * 4))((undefined4)uStack_58);
        }
        if ((piStack_14 != (int *)0x0) &&
           (iVar12 = piStack_14[1], piStack_14[1] = iVar12 + -1, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
          iVar12 = piStack_14[2];
          if ((iVar12 == 0) || (piStack_14[2] = iVar12 + -1, iVar12 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
          }
        }
        if (lStack_2c < 0) {
          unnamed_function_14769(puStack_30);
        }
        if (lStack_20 < 0) {
          unnamed_function_14769(pauStack_24);
        }
        uVar2 = (undefined4)uStack_8;
        iVar12 = (int)uStack_8._4_4_;
        if (uStack_8._4_4_ != (int *)0x0) {
          *(int *)((int)uStack_8._4_4_ + 4) = *(int *)((int)uStack_8._4_4_ + 4) + 1;
        }
        piVar9[1] = piVar9[1] + 1;
        iStack_74 = 0x1d43b4;
        uStack_78 = 0x34e9;
        puStack_80 = (undefined4 *)export::_Znwm(0x10);
        pcVar7 = pcStack_70;
        puStack_80[3] = piVar9;
        puStack_80[2] = piVar11;
        puStack_80[1] = iVar12;
        *puStack_80 = uVar2;
        if (*pcStack_70 == '\x01') {
          if (pcStack_70[1] == '\0') {
            unnamed_function_13093(&puStack_80,pcStack_70 + 8);
          }
        }
        else {
          if (*(int *)(pcStack_70 + 0x40) == *(int *)(pcStack_70 + 0x44)) {
            puVar10 = (undefined8 *)unnamed_function_180(pcStack_70 + 0x3c,&puStack_80);
          }
          else {
            puVar10 = (undefined8 *)
                      (*(int *)(pcStack_70 + 0x3c) + *(int *)(pcStack_70 + 0x40) * 0x10);
            *puVar10 = CONCAT44(uStack_7c,puStack_80);
            *(undefined4 *)(puVar10 + 1) = uStack_78;
            *(int *)((int)puVar10 + 0xc) = iStack_74;
            if (*(int *)(iStack_74 + 4) != 0) {
              uStack_78 = 0;
              iStack_74 = 0x1743cc;
            }
            puVar10 = puVar10 + 2;
          }
          *(int *)(pcVar7 + 0x40) = (int)puVar10 - *(int *)(pcVar7 + 0x3c) >> 4;
        }
        piVar9[1] = piVar9[1] + 1;
        iVar12 = 0x1d43d4;
        iStack_84 = 0x1d43d4;
        uStack_88 = 0x34ea;
        puStack_90 = (undefined4 *)export::_Znwm(8);
        puStack_90[1] = piVar9;
        *puStack_90 = piVar11;
        if (*pcStack_70 == '\x01') {
          if (pcStack_70[1] == '\x01') {
            unnamed_function_13094(&puStack_90,auStack_c0);
          }
        }
        else {
          if (*(int *)(pcStack_70 + 0x4c) == *(int *)(pcStack_70 + 0x50)) {
            puVar10 = (undefined8 *)unnamed_function_180(pcStack_70 + 0x48,&puStack_90);
          }
          else {
            puVar10 = (undefined8 *)
                      (*(int *)(pcStack_70 + 0x48) + *(int *)(pcStack_70 + 0x4c) * 0x10);
            *(undefined4 *)((int)puVar10 + 0xc) = 0x1d43d4;
            *puVar10 = CONCAT44(uStack_8c,puStack_90);
            *(undefined4 *)(puVar10 + 1) = 0x34ea;
            iStack_84 = 0x1743cc;
            uStack_88 = 0;
            puVar10 = puVar10 + 2;
          }
          *(int *)(pcStack_70 + 0x4c) = (int)puVar10 - *(int *)(pcStack_70 + 0x48) >> 4;
          iVar12 = iStack_84;
        }
        if (*(uint *)(iVar12 + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(iVar12 + 4) * 4))(puStack_90);
        }
        if (*(uint *)(iStack_74 + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(iStack_74 + 4) * 4))(puStack_80);
        }
        if ((piStack_6c != (int *)0x0) &&
           (iVar12 = piStack_6c[1], piStack_6c[1] = iVar12 + -1, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(piStack_6c);
          iVar12 = piStack_6c[2];
          if ((iVar12 == 0) || (piStack_6c[2] = iVar12 + -1, iVar12 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_6c + 0x10) * 4))(piStack_6c);
          }
        }
        iVar12 = piVar9[1];
        piVar9[1] = iVar12 + -1;
        if (iVar12 == 0) {
          (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
          iVar12 = piVar9[2];
          if ((iVar12 == 0) || (piVar9[2] = iVar12 + -1, iVar12 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
          }
        }
      }
      else {
        uStack_8 = CONCAT44(piRam001f480c,piRam001f4808);
        if (piRam001f480c != (int *)0x0) {
          piRam001f480c[1] = piRam001f480c[1] + 1;
        }
      }
    }
    else {
      auStack_68 = auRam001f47e0;
      if (iRam001f47f4 != 0) {
        *(int *)(iRam001f47f4 + 4) = *(int *)(iRam001f47f4 + 4) + 1;
      }
      iVar4 = iRam001f47fc;
      uVar3 = uRam001f47f8;
      if (iRam001f47fc != 0) {
        *(int *)(iRam001f47fc + 4) = *(int *)(iRam001f47fc + 4) + 1;
      }
      iVar6 = iRam001f4804;
      uVar5 = uRam001f4800;
      if (iRam001f4804 != 0) {
        *(int *)(iRam001f4804 + 4) = *(int *)(iRam001f4804 + 4) + 1;
      }
      puVar8 = (undefined4 *)export::_Znwm(0x68);
      *puVar8 = 0x17430c;
      *(undefined8 *)(puVar8 + 1) = 0;
      memory_fill(0,0x58,0,puVar8 + 4);
      uStack_8 = CONCAT44(puVar8,puVar8 + 4);
      iStack_44 = iVar12;
      uStack_48 = uVar2;
      iStack_34 = iVar6;
      uStack_38 = uVar5;
      iStack_3c = iVar4;
      uStack_40 = uVar3;
      uStack_58 = auStack_68._0_8_;
      uStack_50 = auStack_68._8_8_;
      uStack_b8 = auStack_68._0_8_;
      uStack_b0 = auStack_68._8_8_;
      uStack_a8 = CONCAT44(iVar12,uVar2);
      auStack_a0._4_4_ = iVar4;
      auStack_a0._0_4_ = uVar3;
      auStack_a0._8_4_ = uVar5;
      auStack_a0._12_4_ = iVar6;
      unnamed_function_178(&uStack_8,&uStack_b8);
    }
    piVar9 = *(int **)(param2 + 0x3c);
    *(undefined8 *)(param2 + 0x38) = uStack_8;
    uStack_8 = 0;
    if ((piVar9 != (int *)0x0) && (iVar12 = piVar9[1], piVar9[1] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
      iVar12 = piVar9[2];
      if ((iVar12 == 0) || (piVar9[2] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
      }
    }
    piVar9 = uStack_8._4_4_;
    if ((uStack_8._4_4_ != (int *)0x0) &&
       (iVar12 = uStack_8._4_4_[1], uStack_8._4_4_[1] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_8._4_4_ + 8) * 4))(uStack_8._4_4_);
      iVar12 = piVar9[2];
      if ((iVar12 == 0) || (piVar9[2] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
      }
    }
    *(undefined1 *)(param2 + 0x34) = 1;
  }
  *param1 = *(undefined4 *)(param2 + 0x38);
  iVar12 = *(int *)(param2 + 0x3c);
  param1[1] = iVar12;
  if (iVar12 != 0) {
    *(int *)(iVar12 + 4) = *(int *)(iVar12 + 4) + 1;
  }
  return;
}



/* F13075   WASM index 13075  Address 0x80f3ea80 */

void unnamed_function_13075(int param1,double param2,int *param3)

{
  int iVar1;
  undefined8 *puVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  undefined1 auStack_20 [8];
  int *piStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  int iStack_c;
  char *pcStack_8;
  int *piStack_4;
  
  if (param2 <= 0.0) {
    piVar6 = (int *)param3[1];
  }
  else {
    iVar3 = *(int *)(param1 + 0x40);
    piVar4 = *(int **)(param1 + 0x44);
    if (piVar4 == (int *)0x0) {
      unnamed_function_13074(&pcStack_8,param1);
    }
    else {
      piVar4[1] = piVar4[1] + 1;
      unnamed_function_13074(&pcStack_8,param1);
      piVar4[1] = piVar4[1] + 1;
    }
    iVar5 = *param3;
    piVar6 = (int *)param3[1];
    if (piVar6 != (int *)0x0) {
      piVar6[1] = piVar6[1] + 1;
    }
    iVar1 = 0x1d4314;
    iStack_c = 0x1d4314;
    uStack_10 = 0x34c8;
    piStack_18 = (int *)export::_Znwm(0x20);
    piStack_18[7] = (int)piVar6;
    piStack_18[6] = iVar5;
    *(double *)(piStack_18 + 4) = param2;
    piStack_18[2] = (int)piVar4;
    piStack_18[1] = iVar3;
    *piStack_18 = param1;
    if (*pcStack_8 == '\x01') {
      if (pcStack_8[1] == '\0') {
        unnamed_function_13076(&piStack_18,auStack_20);
      }
    }
    else {
      if (*(int *)(pcStack_8 + 0x40) == *(int *)(pcStack_8 + 0x44)) {
        puVar2 = (undefined8 *)unnamed_function_180(pcStack_8 + 0x3c,&piStack_18);
      }
      else {
        puVar2 = (undefined8 *)(*(int *)(pcStack_8 + 0x3c) + *(int *)(pcStack_8 + 0x40) * 0x10);
        *(undefined4 *)((int)puVar2 + 0xc) = 0x1d4314;
        *puVar2 = CONCAT44(uStack_14,piStack_18);
        *(undefined4 *)(puVar2 + 1) = 0x34c8;
        iStack_c = 0x1743cc;
        uStack_10 = 0;
        puVar2 = puVar2 + 2;
      }
      *(int *)(pcStack_8 + 0x40) = (int)puVar2 - *(int *)(pcStack_8 + 0x3c) >> 4;
      iVar1 = iStack_c;
    }
    if (*(uint *)(iVar1 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iVar1 + 4) * 4))(piStack_18);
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
  if ((piVar6 != (int *)0x0) && (iVar3 = piVar6[1], piVar6[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
    iVar3 = piVar6[2];
    if ((iVar3 == 0) || (piVar6[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  return;
}



/* F13076   WASM index 13076  Address 0x80f3ed10 */

void unnamed_function_13076(int *param1,undefined4 param2)

{
  undefined4 uVar2;
  undefined8 uVar1;
  undefined4 in_register_20000014;
  undefined8 uVar3;
  undefined1 (*pauVar4) [16];
  int *piVar5;
  undefined4 uVar6;
  char *pcVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int *piVar12;
  ulonglong *puVar13;
  int *piVar14;
  double *pdVar15;
  double dVar16;
  int iVar17;
  undefined8 *puVar18;
  undefined4 *puVar19;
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
  ulonglong uStack_b8;
  uint uStack_b0;
  undefined8 uStack_a8;
  int *piStack_a0;
  undefined4 uStack_9c;
  uint uStack_98;
  int iStack_94;
  int *piStack_90;
  undefined4 uStack_8c;
  uint uStack_88;
  int iStack_84;
  undefined1 auStack_80 [16];
  undefined1 uStack_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined1 auStack_60 [16];
  double dStack_50;
  char cStack_48;
  undefined8 uStack_40;
  int iStack_38;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined8 uStack_28;
  int *piStack_18;
  undefined4 *puStack_14;
  undefined4 **ppuStack_10;
  int **ppiStack_c;
  int iStack_8;
  
  piVar8 = (int *)*param1;
  if (*(char *)piVar8[1] != '\x01') {
    return;
  }
  iVar9 = *piVar8;
  dVar16 = *(double *)(piVar8 + 4);
  pauVar4 = (undefined1 (*) [16])unnamed_function_13095(dVar16);
  if (pauVar4 == (undefined1 (*) [16])0x0) {
    return;
  }
  uVar2 = (undefined4)((ulonglong)dVar16 >> 0x20);
  piVar5 = (int *)export::_Znwm(400);
  iVar10 = piVar8[6];
  iVar11 = piVar8[7];
  if (iVar11 != 0) {
    *(int *)(iVar11 + 4) = *(int *)(iVar11 + 4) + 1;
  }
  *piVar5 = 0x1d4210;
  *(undefined1 *)(piVar5 + 1) = 0;
  *(undefined1 (*) [16])(piVar5 + 2) = *pauVar4;
  iVar17 = *(int *)(pauVar4[1] + 4);
  piVar5[7] = iVar17;
  piVar5[6] = *(int *)pauVar4[1];
  if (iVar17 != 0) {
    *(int *)(iVar17 + 4) = *(int *)(iVar17 + 4) + 1;
  }
  piVar5[8] = *(int *)(pauVar4[1] + 8);
  iVar17 = *(int *)(pauVar4[1] + 0xc);
  piVar5[9] = iVar17;
  if (iVar17 != 0) {
    *(int *)(iVar17 + 4) = *(int *)(iVar17 + 4) + 1;
  }
  piVar5[10] = *(int *)pauVar4[2];
  iVar17 = *(int *)(pauVar4[2] + 4);
  piVar5[0xb] = iVar17;
  if (iVar17 != 0) {
    *(int *)(iVar17 + 4) = *(int *)(iVar17 + 4) + 1;
  }
  piVar5[0x10] = 0;
  piVar5[0x11] = 0;
  piVar5[0xe] = iVar9 + 4;
  piVar5[0xd] = iVar11;
  piVar5[0xc] = iVar10;
  *(undefined1 (*) [16])(piVar5 + 0x12) = ZEXT816(0);
  *(undefined1 (*) [16])(piVar5 + 0x16) = ZEXT816(0);
  piVar5[0x3c] = 0;
  piVar5[0x3d] = 0;
  piVar5[0x1c] = 0;
  piVar5[0x1a] = 0;
  piVar5[0x1b] = 0x3ff00000;
  *(undefined1 (*) [16])(piVar5 + 0x1e) = ZEXT816(0);
  *(undefined1 (*) [16])(piVar5 + 0x22) = ZEXT816(0);
  piVar5[0x26] = 0;
  memory_fill(0,0x49,0,piVar5 + 0x28);
  piVar5[0x40] = 0;
  piVar5[0x41] = 0;
  piVar5[0x3e] = 0;
  piVar5[0x3f] = -0x40100000;
  *(undefined1 (*) [16])(piVar5 + 0x42) = ZEXT816(0);
  piVar5[0x46] = 0;
  piVar5[0x48] = 0;
  piVar5[0x49] = 0;
  *(undefined1 (*) [16])(piVar5 + 0x4a) = ZEXT816(0);
  *(undefined1 (*) [16])(piVar5 + 0x4e) = ZEXT816(0);
  *(undefined1 *)(piVar5 + 0x5b) = 0;
  piVar5[0x5a] = 0;
  piVar5[0x52] = 0;
  piVar5[0x53] = 0x3ff00000;
  *(undefined1 (*) [16])(piVar5 + 0x54) = ZEXT816(0);
  *(undefined8 *)((int)piVar5 + 0x15d) = 0;
  *(undefined1 (*) [16])(piVar5 + 0x5c) = ZEXT816(0);
  *(undefined1 (*) [16])(piVar5 + 0x60) = ZEXT816(0);
  uStack_28 = 0xb001445e8;
  uStack_d8 = 0xb001445e8;
  piVar12 = piVar5 + 2;
  uVar6 = unnamed_function_7014(piVar12,&uStack_d8);
  iVar10 = unnamed_function_7010(uVar6);
  if (iVar10 == 0) {
    uStack_2c = 0xf;
    uStack_30 = 0x145fbe;
    uStack_e0 = 0xf00145fbe;
    uVar6 = unnamed_function_7014(piVar12,&uStack_e0);
    dVar16 = (double)CONCAT44(uVar2,uVar6);
    iVar10 = unnamed_function_7010(uVar6);
    uVar2 = (undefined4)((ulonglong)dVar16 >> 0x20);
    if (iVar10 != 0) goto code_r0x80f3f008;
  }
  else {
code_r0x80f3f008:
    iStack_38 = 0;
    uStack_40 = 0;
    uVar6 = unnamed_function_13055(piVar12,0x13c973,&uStack_40);
    uVar1 = CONCAT44(uVar2,auStack_60);
    uVar3 = CONCAT44(in_register_20000014,piVar5[0xc]);
    (**(code **)((ulonglong)*(uint *)(piVar5[0xc] + 8) * 4))(uVar1,uVar3,uVar6);
    in_register_20000014 = (undefined4)((ulonglong)uVar3 >> 0x20);
    uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    if (cStack_48 == '\0') {
      dVar16 = (double)CONCAT44(uVar2,&piStack_a0);
      uVar1 = CONCAT44(in_register_20000014,piVar5[0xc]);
      (**(code **)((ulonglong)*(uint *)(piVar5[0xc] + 8) * 4))(dVar16,uVar1,0);
      in_register_20000014 = (undefined4)((ulonglong)uVar1 >> 0x20);
      uVar2 = (undefined4)((ulonglong)dVar16 >> 0x20);
      cStack_48 = (char)uStack_88;
      dStack_50 = (double)CONCAT44(uStack_8c,piStack_90);
      auStack_60._4_4_ = uStack_9c;
      auStack_60._0_4_ = piStack_a0;
      auStack_60._8_4_ = uStack_98;
      auStack_60._12_4_ = iStack_94;
      if ((uStack_88 & 1) != 0) goto code_r0x80f3f091;
    }
    else {
code_r0x80f3f091:
      *(double *)(piVar5 + 0x14) = dStack_50;
      *(undefined1 (*) [16])(piVar5 + 0x10) = auStack_60;
      uStack_64 = 0xb;
      uStack_68 = 0x1445e8;
      uStack_e8 = 0xb001445e8;
      uVar6 = unnamed_function_7014(piVar12,&uStack_e8);
      iVar10 = unnamed_function_7010(uVar6);
      if (iVar10 != 0) {
        uStack_bc = 0xb;
        uStack_c0 = 0x1445e8;
        uStack_70 = 0;
        auStack_80 = ZEXT816(0);
        iStack_94 = 0x1d4254;
        uStack_98 = 0x34bb;
        iStack_84 = 0x1d4264;
        uStack_88 = 0x34bc;
        iVar10 = piVar5[0xe];
        uStack_f0 = 0xb001445e8;
        piStack_a0 = piVar5;
        piStack_90 = piVar5;
        pcVar7 = (char *)unnamed_function_7014(piVar12,&uStack_f0);
        if (*pcVar7 == '\x02') {
          dVar16 = *(double *)(pcVar7 + 8);
          unnamed_function_5760(&uStack_b8,dVar16);
          in_register_20000014 = (undefined4)((ulonglong)dVar16 >> 0x20);
        }
        else if (*pcVar7 == '\x03') {
          puVar13 = (ulonglong *)0x1c0b90;
          if (*pcVar7 == '\x03') {
            puVar13 = *(ulonglong **)(pcVar7 + 0x10);
          }
          if (*(char *)((int)puVar13 + 0xb) < '\0') {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (&uStack_b8,(int)*puVar13,*(undefined4 *)((int)puVar13 + 4));
          }
          else {
            uStack_b0 = (uint)puVar13[1];
            uStack_b8 = *puVar13;
          }
        }
        else {
          uStack_b8 = uStack_b8 & 0xffffffffffffff00;
          uStack_b0 = uStack_b0 & 0xffffff;
        }
        unnamed_function_13573
                  (&uStack_a8,iVar10,&uStack_b8,(double)auStack_60._0_8_,(double)auStack_60._8_8_,
                   dStack_50,&piStack_a0);
        piVar14 = (int *)piVar5[0x23];
        *(undefined8 *)(piVar5 + 0x22) = uStack_a8;
        uStack_a8 = 0;
        if ((piVar14 != (int *)0x0) && (iVar10 = piVar14[1], piVar14[1] = iVar10 + -1, iVar10 == 0))
        {
          uVar1 = CONCAT44(uVar2,piVar14);
          (**(code **)((ulonglong)*(uint *)(*piVar14 + 8) * 4))(uVar1);
          uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
          iVar10 = piVar14[2];
          if ((iVar10 == 0) || (piVar14[2] = iVar10 + -1, iVar10 == 0)) {
            uVar1 = CONCAT44(uVar2,piVar14);
            (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(uVar1);
            uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
          }
        }
        piVar14 = uStack_a8._4_4_;
        if ((uStack_a8._4_4_ != (int *)0x0) &&
           (iVar10 = uStack_a8._4_4_[1], uStack_a8._4_4_[1] = iVar10 + -1, iVar10 == 0)) {
          uVar1 = CONCAT44(uVar2,uStack_a8._4_4_);
          (**(code **)((ulonglong)*(uint *)(*uStack_a8._4_4_ + 8) * 4))(uVar1);
          uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
          iVar10 = piVar14[2];
          if ((iVar10 == 0) || (piVar14[2] = iVar10 + -1, iVar10 == 0)) {
            uVar1 = CONCAT44(uVar2,piVar14);
            (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(uVar1);
            uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
          }
        }
        if ((int)uStack_b0 < 0) {
          unnamed_function_14769((undefined4)uStack_b8);
        }
        if (*(uint *)(iStack_84 + 4) != 0) {
          uVar1 = CONCAT44(uVar2,piStack_90);
          (**(code **)((ulonglong)*(uint *)(iStack_84 + 4) * 4))(uVar1);
          uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
        }
        if (*(uint *)(iStack_94 + 4) != 0) {
          uVar1 = CONCAT44(uVar2,piStack_a0);
          (**(code **)((ulonglong)*(uint *)(iStack_94 + 4) * 4))(uVar1);
          uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
        }
      }
      uStack_c4 = 0xf;
      uStack_c8 = 0x145fbe;
      uStack_f8 = 0xf00145fbe;
      uVar6 = unnamed_function_7014(piVar12,&uStack_f8);
      dVar16 = (double)CONCAT44(uVar2,uVar6);
      iVar10 = unnamed_function_7010(uVar6);
      if ((iVar10 != 0) && (iVar10 = piVar5[0xc], *(char *)(*(int *)(iVar10 + 0x2c) + 8) == '\0')) {
        uStack_cc = 0xf;
        uStack_d0 = 0x145fbe;
        uStack_100 = 0xf00145fbe;
        uVar2 = (undefined4)((ulonglong)dVar16 >> 0x20);
        pcVar7 = (char *)unnamed_function_7014(piVar12,&uStack_100);
        if (*pcVar7 == '\x02') {
          dVar16 = *(double *)(pcVar7 + 8);
          unnamed_function_5760(&piStack_a0,dVar16);
          in_register_20000014 = (undefined4)((ulonglong)dVar16 >> 0x20);
        }
        else if (*pcVar7 == '\x03') {
          puVar18 = (undefined8 *)0x1c0b90;
          if (*pcVar7 == '\x03') {
            puVar18 = *(undefined8 **)(pcVar7 + 0x10);
          }
          if (*(char *)((int)puVar18 + 0xb) < '\0') {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (&piStack_a0,*(undefined4 *)puVar18,*(undefined4 *)((int)puVar18 + 4));
          }
          else {
            uStack_98 = *(uint *)(puVar18 + 1);
            piStack_a0 = (int *)*puVar18;
            uStack_9c = (undefined4)((ulonglong)*puVar18 >> 0x20);
          }
        }
        else {
          piStack_a0 = (int *)((uint)piStack_a0 & 0xffffff00);
          uStack_98 = uStack_98 & 0xffffff;
        }
        dVar16 = (double)CONCAT44(uVar2,iVar10 + 0x20);
        uVar1 = CONCAT44(in_register_20000014,&piStack_a0);
        (**(code **)((ulonglong)*(uint *)(iVar10 + 0x28) * 4))(dVar16,uVar1,auStack_60);
        in_register_20000014 = (undefined4)((ulonglong)uVar1 >> 0x20);
        if ((int)uStack_98 < 0) {
          dVar16 = (double)CONCAT44((int)((ulonglong)dVar16 >> 0x20),piStack_a0);
          unnamed_function_14769(piStack_a0);
        }
      }
    }
    if (iStack_38 < 0) {
      dVar16 = (double)CONCAT44((int)((ulonglong)dVar16 >> 0x20),(undefined4)uStack_40);
      unnamed_function_14769((undefined4)uStack_40);
    }
  }
  uVar2 = (undefined4)((ulonglong)dVar16 >> 0x20);
  iVar10 = piVar5[0x2a];
  if (iVar10 == 0) {
    iVar10 = piVar5[0xc];
    if (*(char *)(*(int *)(iVar10 + 200) + 8) == '\x01') {
      uStack_28 = 0;
      goto code_r0x80f3f504;
    }
    dVar16 = (double)CONCAT44(uVar2,&uStack_28);
    (**(code **)((ulonglong)*(uint *)(iVar10 + 0xc4) * 4))
              (dVar16,CONCAT44(in_register_20000014,iVar10 + 0xbc));
    uVar2 = (undefined4)((ulonglong)dVar16 >> 0x20);
    iVar10 = (int)uStack_28;
    if ((int)uStack_28 == 0) goto code_r0x80f3f504;
  }
  else {
    iVar11 = piVar5[0x2b];
    uStack_28 = CONCAT44(iVar11,iVar10);
    if (iVar11 != 0) {
      *(int *)(iVar11 + 4) = *(int *)(iVar11 + 4) + 1;
    }
  }
  uVar2 = (undefined4)((ulonglong)dVar16 >> 0x20);
  if (*(int *)(iVar10 + 0x90) != 0) {
    iVar11 = *(int *)(iVar10 + 0x90) * 0x28;
    pdVar15 = (double *)(*(int *)(iVar10 + 0x8c) + 8);
    do {
      if ((*(uint *)((int)pdVar15 + -4) & 0xfffffffe) == 6) {
        dVar16 = *pdVar15;
        unnamed_function_13058(dVar16);
      }
      uVar2 = (undefined4)((ulonglong)dVar16 >> 0x20);
      pdVar15 = pdVar15 + 5;
      iVar11 = iVar11 + -0x28;
    } while (iVar11 != 0);
  }
code_r0x80f3f504:
  piVar12 = uStack_28._4_4_;
  if ((uStack_28._4_4_ != (int *)0x0) &&
     (iVar10 = uStack_28._4_4_[1], uStack_28._4_4_[1] = iVar10 + -1, iVar10 == 0)) {
    uVar1 = CONCAT44(uVar2,uStack_28._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_28._4_4_ + 8) * 4))(uVar1);
    uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar10 = piVar12[2];
    if ((iVar10 == 0) || (piVar12[2] = iVar10 + -1, iVar10 == 0)) {
      uVar1 = CONCAT44(uVar2,piVar12);
      (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  *(undefined8 *)(piVar5 + 0x28) = *(undefined8 *)(piVar8 + 4);
  puStack_14 = (undefined4 *)(*(int *)(iVar9 + 0x28) + *(int *)(iVar9 + 0x2c) * 4);
  iStack_8 = iVar9 + 0x28;
  ppiStack_c = &piStack_18;
  ppuStack_10 = &puStack_14;
  if (*(int *)(iVar9 + 0x2c) == *(int *)(iVar9 + 0x30)) {
    piStack_18 = piVar5;
    unnamed_function_1841(&ppuStack_10);
    puVar19 = puStack_14;
  }
  else {
    piStack_18 = (int *)0x0;
    *puStack_14 = piVar5;
    puVar19 = puStack_14 + 1;
  }
  piVar8 = piStack_18;
  *(int *)(iVar9 + 0x2c) = (int)puVar19 - *(int *)(iVar9 + 0x28) >> 2;
  piStack_18 = (int *)0x0;
  if (piVar8 != (int *)0x0) {
    (**(code **)((ulonglong)*(uint *)(*piVar8 + 4) * 4))(CONCAT44(uVar2,piVar8));
  }
  return;
}



/* F13077   WASM index 13077  Address 0x80f3f612 */

void unnamed_function_13077(int param1,double param2,undefined1 (*param3) [16])

{
  int iVar1;
  undefined8 *puVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint *puVar8;
  uint uVar9;
  uint *puVar10;
  undefined8 uVar11;
  undefined1 auVar12 [16];
  undefined1 auStack_20 [8];
  int *piStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  int iStack_c;
  char *pcStack_8;
  int *piStack_4;
  
  if (0.0 < param2) {
    iVar3 = *(int *)(param1 + 0x40);
    piVar4 = *(int **)(param1 + 0x44);
    if (piVar4 == (int *)0x0) {
      unnamed_function_13074(&pcStack_8,param1);
    }
    else {
      piVar4[1] = piVar4[1] + 1;
      unnamed_function_13074(&pcStack_8,param1);
      piVar4[1] = piVar4[1] + 1;
    }
    uVar11 = *(undefined8 *)param3[1];
    iVar5 = *(int *)param3[2];
    iVar6 = *(int *)(param3[1] + 8);
    iVar7 = *(int *)(param3[1] + 0xc);
    auVar12 = *param3;
    puVar8 = *(uint **)(param3[2] + 4);
    if (*puVar8 != 0) {
      iVar6 = (**(code **)((ulonglong)*puVar8 * 4))(iVar6);
    }
    iVar1 = 0x1d4324;
    iStack_c = 0x1d4324;
    uStack_10 = 0x34c9;
    piStack_18 = (int *)export::_Znwm(0x40);
    *(undefined8 *)(piStack_18 + 10) = uVar11;
    *(undefined1 (*) [16])(piStack_18 + 6) = auVar12;
    piStack_18[0xd] = iVar7;
    piStack_18[0xc] = iVar6;
    *(double *)(piStack_18 + 4) = param2;
    piStack_18[2] = (int)piVar4;
    piStack_18[1] = iVar3;
    *piStack_18 = param1;
    piStack_18[0xf] = (int)puVar8;
    piStack_18[0xe] = iVar5;
    uVar9 = puVar8[1];
    if (*pcStack_8 == '\x01') {
      if (pcStack_8[1] == '\0') {
        unnamed_function_13078(&piStack_18,auStack_20);
      }
    }
    else {
      if (*(int *)(pcStack_8 + 0x40) == *(int *)(pcStack_8 + 0x44)) {
        puVar2 = (undefined8 *)unnamed_function_180(pcStack_8 + 0x3c,&piStack_18);
      }
      else {
        puVar2 = (undefined8 *)(*(int *)(pcStack_8 + 0x3c) + *(int *)(pcStack_8 + 0x40) * 0x10);
        *(undefined4 *)((int)puVar2 + 0xc) = 0x1d4324;
        *puVar2 = CONCAT44(uStack_14,piStack_18);
        *(undefined4 *)(puVar2 + 1) = 0x34c9;
        iStack_c = 0x1743cc;
        uStack_10 = 0;
        puVar2 = puVar2 + 2;
      }
      *(int *)(pcStack_8 + 0x40) = (int)puVar2 - *(int *)(pcStack_8 + 0x3c) >> 4;
      iVar1 = iStack_c;
    }
    if (*(uint *)(iVar1 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iVar1 + 4) * 4))(piStack_18);
    }
    puVar10 = (uint *)0x1743cc;
    if (uVar9 == 0) {
      puVar10 = puVar8;
    }
    if (puVar10[1] != 0) {
      (**(code **)((ulonglong)puVar10[1] * 4))(iVar6);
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



/* F13078   WASM index 13078  Address 0x80f3f8b7 */

void unnamed_function_13078(int *param1,undefined4 param2)

{
  undefined4 uVar2;
  undefined8 uVar1;
  undefined1 (*pauVar3) [16];
  int *piVar4;
  undefined4 uVar5;
  double dVar6;
  double dVar7;
  int *piVar8;
  int iVar9;
  double dVar10;
  int iVar11;
  undefined4 *puVar12;
  undefined1 auVar13 [16];
  undefined8 uStack_c0;
  int *apiStack_b8 [2];
  undefined4 uStack_b0;
  int iStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a0;
  int iStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_90;
  int iStack_8c;
  undefined2 uStack_88;
  double dStack_80;
  undefined8 uStack_78;
  undefined1 auStack_70 [16];
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined4 uStack_50;
  undefined4 uStack_48;
  int iStack_44;
  int *piStack_34;
  undefined1 auStack_30 [8];
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined8 uStack_18;
  int iStack_10;
  uint *puStack_c;
  undefined4 *puStack_4;
  
  piVar8 = (int *)*param1;
  if (*(char *)piVar8[1] == '\x01') {
    iVar9 = *piVar8;
    dVar10 = *(double *)(piVar8 + 4);
    pauVar3 = (undefined1 (*) [16])unnamed_function_13095(dVar10);
    if (pauVar3 != (undefined1 (*) [16])0x0) {
      uVar2 = (undefined4)((ulonglong)dVar10 >> 0x20);
      piVar4 = (int *)export::_Znwm(200);
      uStack_20 = *(undefined8 *)(piVar8 + 10);
      _auStack_30 = *(undefined1 (*) [16])(piVar8 + 6);
      uStack_18 = *(undefined8 *)(piVar8 + 0xc);
      iStack_10 = piVar8[0xe];
      puStack_c = (uint *)piVar8[0xf];
      if (*puStack_c != 0) {
        uVar1 = CONCAT44(uVar2,(int)uStack_18);
        uVar5 = (**(code **)((ulonglong)*puStack_c * 4))(uVar1);
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
        uStack_18 = CONCAT44(uStack_18._4_4_,uVar5);
      }
      *piVar4 = 0x1d4228;
      *(undefined1 *)(piVar4 + 1) = 0;
      *(undefined1 (*) [16])(piVar4 + 2) = *pauVar3;
      iVar11 = *(int *)(pauVar3[1] + 4);
      piVar4[7] = iVar11;
      piVar4[6] = *(int *)pauVar3[1];
      if (iVar11 != 0) {
        *(int *)(iVar11 + 4) = *(int *)(iVar11 + 4) + 1;
      }
      piVar4[8] = *(int *)(pauVar3[1] + 8);
      iVar11 = *(int *)(pauVar3[1] + 0xc);
      piVar4[9] = iVar11;
      if (iVar11 != 0) {
        *(int *)(iVar11 + 4) = *(int *)(iVar11 + 4) + 1;
      }
      piVar4[10] = *(int *)pauVar3[2];
      iVar11 = *(int *)(pauVar3[2] + 4);
      piVar4[0xb] = iVar11;
      if (iVar11 != 0) {
        *(int *)(iVar11 + 4) = *(int *)(iVar11 + 4) + 1;
      }
      *(undefined8 *)(piVar4 + 0x10) = uStack_20;
      *(undefined1 (*) [16])(piVar4 + 0xc) = _auStack_30;
      *(undefined8 *)(piVar4 + 0x12) = uStack_18;
      piVar4[0x14] = iStack_10;
      piVar4[0x15] = (int)puStack_c;
      if (puStack_c[1] != 0) {
        iStack_10 = 0;
        puStack_c = (uint *)0x1743cc;
      }
      piVar4[0x30] = 0;
      piVar4[0x31] = 0;
      piVar4[0x2e] = 0;
      piVar4[0x2f] = -0x40100000;
      piVar4[0x2c] = 0;
      piVar4[0x2d] = 0;
      piVar4[0x2a] = 0;
      piVar4[0x2b] = 0x3ff00000;
      piVar4[0x16] = iVar9 + 4;
      *(undefined1 (*) [16])(piVar4 + 0x1e) = ZEXT816(0);
      *(undefined1 (*) [16])(piVar4 + 0x22) = ZEXT816(0);
      *(undefined1 (*) [16])(piVar4 + 0x26) = ZEXT816(0);
      *(undefined8 *)(piVar4 + 0x18) = *(undefined8 *)(piVar4 + 0xc);
      *(undefined1 (*) [16])(piVar4 + 0x1a) = *(undefined1 (*) [16])(piVar4 + 0xe);
      dVar10 = unnamed_function_2003();
      dVar6 = unnamed_function_2003();
      dVar7 = unnamed_function_2003();
      *(undefined8 *)(piVar4 + 0x24) = *(undefined8 *)(piVar4 + 0xc);
      *(undefined1 (*) [16])(piVar4 + 0x26) = *(undefined1 (*) [16])(piVar4 + 0xe);
      *(double *)(piVar4 + 0x22) = dVar7 * 20.0 + -10.0;
      auVar13._0_8_ = dVar10 * 20.0 + -10.0;
      auVar13._8_8_ = dVar6 * 5.0 + 5.0;
      *(undefined1 (*) [16])(piVar4 + 0x1e) = auVar13;
      piVar8 = piVar4 + 2;
      dVar10 = unnamed_function_13096(piVar8,0x131417);
      if (0.0 <= dVar10) {
        uStack_78 = 0;
        uStack_88 = 0;
        iStack_8c = 0x1743cc;
        uStack_90 = 0x5a6;
        iStack_9c = 0x1743cc;
        uStack_a0 = 0x2186;
        auStack_70 = ZEXT816(0);
        iStack_44 = 0x1743cc;
        uStack_48 = 0x2187;
        uStack_58 = 0;
        uStack_60 = 0x3ff0000000000000;
        iStack_ac = 0x1d4304;
        uStack_b0 = 0x34c7;
        apiStack_b8[0] = piVar4;
        dStack_80 = unnamed_function_13096(piVar8,0x144b10);
        auStack_70._0_8_ = 0x3ff0000000000000;
        iVar11 = piVar4[0x16];
        dVar10 = unnamed_function_13096(piVar8,0x131417);
        unnamed_function_13576
                  (&uStack_c0,iVar11,dVar10,*(double *)(piVar4 + 0x18),*(double *)(piVar4 + 0x1a),
                   *(double *)(piVar4 + 0x1c),apiStack_b8);
        piVar8 = (int *)piVar4[0x31];
        *(undefined8 *)(piVar4 + 0x30) = uStack_c0;
        uStack_c0 = 0;
        if (piVar8 != (int *)0x0) {
          iVar11 = piVar8[1];
          piVar8[1] = iVar11 + -1;
          if (iVar11 == 0) {
            uVar1 = CONCAT44(uVar2,piVar8);
            (**(code **)((ulonglong)*(uint *)(*piVar8 + 8) * 4))(uVar1);
            uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
            iVar11 = piVar8[2];
            if ((iVar11 == 0) || (piVar8[2] = iVar11 + -1, iVar11 == 0)) {
              uVar1 = CONCAT44(uVar2,piVar8);
              (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(uVar1);
              uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
            }
          }
          piVar8 = uStack_c0._4_4_;
          if ((uStack_c0._4_4_ != (int *)0x0) &&
             (iVar11 = uStack_c0._4_4_[1], uStack_c0._4_4_[1] = iVar11 + -1, iVar11 == 0)) {
            uVar1 = CONCAT44(uVar2,uStack_c0._4_4_);
            (**(code **)((ulonglong)*(uint *)(*uStack_c0._4_4_ + 8) * 4))(uVar1);
            uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
            iVar11 = piVar8[2];
            if ((iVar11 == 0) || (piVar8[2] = iVar11 + -1, iVar11 == 0)) {
              uVar1 = CONCAT44(uVar2,piVar8);
              (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(uVar1);
              uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
            }
          }
        }
        if (*(uint *)(iStack_44 + 4) != 0) {
          uVar1 = CONCAT44(uVar2,uStack_50);
          (**(code **)((ulonglong)*(uint *)(iStack_44 + 4) * 4))(uVar1);
          uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
        }
        if (*(uint *)(iStack_8c + 4) != 0) {
          uVar1 = CONCAT44(uVar2,uStack_98);
          (**(code **)((ulonglong)*(uint *)(iStack_8c + 4) * 4))(uVar1);
          uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
        }
        if (*(uint *)(iStack_9c + 4) != 0) {
          uVar1 = CONCAT44(uVar2,uStack_a8);
          (**(code **)((ulonglong)*(uint *)(iStack_9c + 4) * 4))(uVar1);
          uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
        }
        if (*(uint *)(iStack_ac + 4) != 0) {
          uVar1 = CONCAT44(uVar2,apiStack_b8[0]);
          (**(code **)((ulonglong)*(uint *)(iStack_ac + 4) * 4))(uVar1);
          uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
        }
      }
      if (puStack_c[1] != 0) {
        uVar1 = CONCAT44(uVar2,(undefined4)uStack_18);
        (**(code **)((ulonglong)puStack_c[1] * 4))(uVar1);
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
      puStack_4 = (undefined4 *)(*(int *)(iVar9 + 0x28) + *(int *)(iVar9 + 0x2c) * 4);
      uStack_28._0_4_ = iVar9 + 0x28;
      auStack_30._4_4_ = &piStack_34;
      auStack_30._0_4_ = &puStack_4;
      if (*(int *)(iVar9 + 0x2c) == *(int *)(iVar9 + 0x30)) {
        piStack_34 = piVar4;
        unnamed_function_1841(auStack_30);
        puVar12 = puStack_4;
      }
      else {
        piStack_34 = (int *)0x0;
        *puStack_4 = piVar4;
        puVar12 = puStack_4 + 1;
      }
      piVar8 = piStack_34;
      *(int *)(iVar9 + 0x2c) = (int)puVar12 - *(int *)(iVar9 + 0x28) >> 2;
      piStack_34 = (int *)0x0;
      if (piVar8 != (int *)0x0) {
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 4) * 4))(CONCAT44(uVar2,piVar8));
      }
    }
  }
  return;
}



/* F13079   WASM index 13079  Address 0x80f3fe34 */

undefined4
unnamed_function_13079(int param1,int param2,undefined4 *param3,undefined4 *param4,uint *param5)

{
  uint *puVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  uint *puVar11;
  uint uVar12;
  uint uVar13;
  undefined4 *puVar14;
  uint uVar15;
  uint *puVar16;
  uint uVar17;
  uint uVar18;
  
  uVar5 = 0;
  puVar1 = (uint *)0x0;
  puVar2 = (uint *)0x0;
  if (*(int *)(param1 + 0x2c) != 0) {
    iVar6 = *(int *)(param1 + 0x2c) << 2;
    piVar7 = *(int **)(param1 + 0x28);
    do {
      iVar3 = (**(code **)((ulonglong)*(uint *)(*(int *)*piVar7 + 0xc) * 4))((int *)*piVar7);
      if ((((iVar3 != 0) && ((*(byte *)(*piVar7 + 4) & 1) == 0)) &&
          (*(char *)(*(int *)(iVar3 + 0x74) + 8) == '\x01')) &&
         (iVar4 = (**(code **)((ulonglong)*(uint *)(param2 + 8) * 4))(param2,iVar3), iVar4 != 0)) {
        uVar8 = param3[2];
        uVar9 = param3[1];
        uVar10 = *param3;
        puVar11 = (uint *)param3[3];
        uVar12 = *puVar11;
        if (uVar12 != 0) {
          uVar10 = (**(code **)((ulonglong)uVar12 * 4))(uVar10);
        }
        *(undefined4 *)(iVar3 + 0x70) = uVar8;
        *(undefined4 *)(iVar3 + 0x6c) = uVar9;
        uVar8 = *(undefined4 *)(iVar3 + 0x68);
        *(undefined4 *)(iVar3 + 0x68) = uVar10;
        iVar6 = *(int *)(iVar3 + 0x74);
        *(uint **)(iVar3 + 0x74) = puVar11;
        uVar12 = *(uint *)(iVar6 + 4);
        if (uVar12 != 0) {
          (**(code **)((ulonglong)uVar12 * 4))(uVar8);
        }
        if (*(char *)(param5[3] + 8) == '\0') {
          uVar10 = *(undefined4 *)(iVar3 + 0x80);
          puVar11 = *(uint **)(iVar3 + 0x84);
          if (puVar11[1] != 0) {
            *(undefined4 *)(iVar3 + 0x80) = 0;
            *(undefined4 *)(iVar3 + 0x84) = 0x1743cc;
          }
          uVar8 = *(undefined4 *)(iVar3 + 0x78);
          uVar12 = puVar11[2];
          if ((char)uVar12 == '\0') {
            uVar9 = *(undefined4 *)(iVar3 + 0x7c);
            uVar5 = uVar8;
            if (*puVar11 != 0) {
              uVar5 = (**(code **)((ulonglong)*puVar11 * 4))(uVar8);
            }
            uVar13 = param5[2];
            uVar17 = *param5;
            uVar18 = param5[1];
            puVar16 = (uint *)param5[3];
            if (*puVar16 != 0) {
              uVar17 = (**(code **)((ulonglong)*puVar16 * 4))(uVar17);
            }
            puVar14 = (undefined4 *)export::_Znwm(0x20);
            puVar14[1] = uVar9;
            *puVar14 = uVar5;
            uVar15 = puVar11[1];
            puVar14[4] = uVar17;
            puVar14[5] = uVar18;
            puVar14[3] = puVar11;
            puVar14[2] = uVar10;
            puVar14[7] = puVar16;
            puVar14[6] = uVar13;
            puVar1 = (uint *)0x1743cc;
            if (uVar15 == 0) {
              puVar1 = puVar11;
            }
            puVar2 = (uint *)0x1743cc;
            if (puVar16[1] == 0) {
              puVar2 = puVar16;
            }
            puVar16 = (uint *)0x1d4334;
            uVar13 = 0x34ca;
          }
          else {
            uVar13 = param5[2];
            puVar14 = (undefined4 *)*param5;
            uVar15 = param5[1];
            puVar16 = (uint *)param5[3];
            uVar17 = *puVar16;
            if (uVar17 != 0) {
              puVar14 = (undefined4 *)(**(code **)((ulonglong)uVar17 * 4))(puVar14);
            }
          }
          *(undefined4 *)(iVar3 + 0x80) = 0;
          iVar6 = *(int *)(iVar3 + 0x84);
          *(undefined4 *)(iVar3 + 0x84) = 0x1743cc;
          uVar18 = *(uint *)(iVar6 + 4);
          if (uVar18 != 0) {
            (**(code **)((ulonglong)uVar18 * 4))(*(undefined4 *)(iVar3 + 0x78));
          }
          *(uint **)(iVar3 + 0x84) = puVar16;
          *(uint *)(iVar3 + 0x80) = uVar13;
          *(uint *)(iVar3 + 0x7c) = uVar15;
          *(undefined4 **)(iVar3 + 0x78) = puVar14;
          if ((char)uVar12 == '\0') {
            if (puVar2[1] != 0) {
              (**(code **)((ulonglong)puVar2[1] * 4))(uVar17);
            }
            if (puVar1[1] != 0) {
              (**(code **)((ulonglong)puVar1[1] * 4))(uVar5);
            }
          }
          if (puVar11[1] != 0) {
            (**(code **)((ulonglong)puVar11[1] * 4))(uVar8);
          }
        }
        if (*(char *)(param4 + 1) != '\x01') {
          return 1;
        }
        *(undefined1 *)(iVar3 + 0x30) = 1;
        *(undefined4 *)(iVar3 + 0x34) = *param4;
        return 1;
      }
      piVar7 = piVar7 + 1;
      iVar6 = iVar6 + -4;
    } while (iVar6 != 0);
  }
  return 0;
}



/* F13080   WASM index 13080  Address 0x80f400e5 */

void unnamed_function_13080(int *param1)

{
  int iVar1;
  
  iVar1 = *param1;
  (**(code **)((ulonglong)*(uint *)(iVar1 + 8) * 4))(iVar1);
  (**(code **)((ulonglong)*(uint *)(iVar1 + 0x18) * 4))(iVar1 + 0x10);
  return;
}



/* F13081   WASM index 13081  Address 0x80f40105 */

void unnamed_function_13081(int param1,double param2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  
  iVar2 = *(int *)(param1 + 0x2c);
  if (0 < iVar2) {
    iVar7 = iVar2 * -4;
    iVar3 = *(int *)(param1 + 0x28);
    do {
      iVar8 = (iVar2 + -1) * 4;
      piVar4 = *(int **)(iVar3 + iVar8);
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4,param2);
      iVar3 = *(int *)(param1 + 0x28);
      piVar4 = (int *)(iVar3 + iVar8);
      if (*(char *)(*piVar4 + 4) == '\x01') {
        iVar8 = iVar2;
        if (iVar2 != *(int *)(param1 + 0x2c)) {
          iVar9 = *(int *)(param1 + 0x2c) * 4;
          iVar8 = iVar7 + iVar9;
          iVar9 = iVar9 + iVar3;
          do {
            piVar6 = piVar4 + 1;
            iVar3 = *piVar6;
            *piVar6 = 0;
            piVar5 = (int *)*piVar4;
            *piVar4 = iVar3;
            if (piVar5 != (int *)0x0) {
              (**(code **)((ulonglong)*(uint *)(*piVar5 + 4) * 4))(piVar5);
            }
            iVar8 = iVar8 + -4;
            piVar4 = piVar6;
          } while (iVar8 != 0);
          iVar3 = *(int *)(param1 + 0x28);
          piVar4 = (int *)(iVar9 + -4);
          iVar8 = *(int *)(param1 + 0x2c);
        }
        piVar6 = (int *)(iVar3 + iVar8 * 4);
        if (piVar6 != piVar4) {
          do {
            piVar6 = piVar6 + -1;
            piVar5 = (int *)*piVar6;
            *piVar6 = 0;
            if (piVar5 != (int *)0x0) {
              (**(code **)((ulonglong)*(uint *)(*piVar5 + 4) * 4))(piVar5);
            }
          } while (piVar6 != piVar4);
          iVar3 = *(int *)(param1 + 0x28);
        }
        *(int *)(param1 + 0x2c) = (int)piVar4 - iVar3 >> 2;
      }
      iVar7 = iVar7 + 4;
      bVar1 = 1 < iVar2;
      iVar2 = iVar2 + -1;
    } while (bVar1);
  }
  unnamed_function_13578(param1 + 4,param2);
  return;
}



/* F13082   WASM index 13082  Address 0x80f40252 */

undefined4 unnamed_function_13082(int param1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (*(char *)(param1 + 0x16c) == '\0') {
    uVar1 = *(undefined4 *)(param1 + 0x30);
  }
  return uVar1;
}



/* F13083   WASM index 13083  Address 0x80f40264 */

undefined4 * unnamed_function_13083(undefined4 *param1)

{
  int *piVar1;
  int iVar2;
  
  *param1 = 0x1d4228;
  piVar1 = (int *)param1[0x31];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  if (*(uint *)(param1[0x15] + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(param1[0x15] + 4) * 4))(param1[0x12]);
  }
  piVar1 = (int *)param1[0xb];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[9];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[7];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return param1;
}



/* F13084   WASM index 13084  Address 0x80f403e1 */

void unnamed_function_13084(undefined4 param1)

{
  undefined4 param1_00;
  
  param1_00 = unnamed_function_13083(param1);
  unnamed_function_14769(param1_00);
  return;
}



/* F13085   WASM index 13085  Address 0x80f403ec */

undefined8 * unnamed_function_13085(undefined8 *param1)

{
  undefined8 *puVar1;
  int iVar2;
  
  puVar1 = (undefined8 *)export::_Znwm(0x20);
  *puVar1 = *param1;
  iVar2 = *(int *)(param1 + 1);
  *(int *)(puVar1 + 1) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  puVar1[2] = param1[2];
  *(undefined4 *)(puVar1 + 3) = *(undefined4 *)(param1 + 3);
  iVar2 = *(int *)((int)param1 + 0x1c);
  *(int *)((int)puVar1 + 0x1c) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  return puVar1;
}



/* F13086   WASM index 13086  Address 0x80f40453 */

void unnamed_function_13086(int param1)

{
  int *piVar1;
  int iVar2;
  
  if (param1 != 0) {
    piVar1 = *(int **)(param1 + 0x1c);
    if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
      iVar2 = piVar1[2];
      if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = *(int **)(param1 + 8);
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



/* F13087   WASM index 13087  Address 0x80f4050d */

undefined8 * unnamed_function_13087(undefined8 *param1)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  undefined8 uVar6;
  
  puVar1 = (undefined8 *)export::_Znwm(0x40);
  *puVar1 = *param1;
  iVar4 = *(int *)(param1 + 1);
  *(int *)(puVar1 + 1) = iVar4;
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  puVar1[2] = param1[2];
  puVar1[3] = param1[3];
  *(undefined1 (*) [16])(puVar1 + 4) = *(undefined1 (*) [16])(param1 + 4);
  uVar6 = param1[6];
  puVar1[6] = uVar6;
  *(undefined4 *)(puVar1 + 7) = *(undefined4 *)(param1 + 7);
  puVar5 = *(uint **)((int)param1 + 0x3c);
  *(uint **)((int)puVar1 + 0x3c) = puVar5;
  uVar3 = *puVar5;
  if (uVar3 != 0) {
    uVar2 = (**(code **)((ulonglong)uVar3 * 4))((int)uVar6);
    *(undefined4 *)(puVar1 + 6) = uVar2;
  }
  return puVar1;
}



/* F13088   WASM index 13088  Address 0x80f4059d */

void unnamed_function_13088(int param1)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  
  if (param1 != 0) {
    uVar1 = *(uint *)(*(int *)(param1 + 0x3c) + 4);
    if (uVar1 != 0) {
      (**(code **)((ulonglong)uVar1 * 4))(*(undefined4 *)(param1 + 0x30));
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



/* F13089   WASM index 13089  Address 0x80f40619 */

void unnamed_function_13089(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001f4804;
  if ((piRam001f4804 != (int *)0x0) &&
     (iVar2 = piRam001f4804[1], piRam001f4804[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001f47fc;
  if ((piRam001f47fc != (int *)0x0) &&
     (iVar2 = piRam001f47fc[1], piRam001f47fc[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001f47f4;
  if ((piRam001f47f4 != (int *)0x0) &&
     (iVar2 = piRam001f47f4[1], piRam001f47f4[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F13090   WASM index 13090  Address 0x80f40726 */

void unnamed_function_13090(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001f480c;
  if (((cRam001f4810 != '\0') && (piRam001f480c != (int *)0x0)) &&
     (iVar2 = piRam001f480c[1], piRam001f480c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F13091   WASM index 13091  Address 0x80f4078f */

void unnamed_function_13091(undefined1 (*param1) [16],undefined4 param2,char *param3)

{
  int *piVar1;
  undefined1 (*pauVar2) [16];
  int iVar3;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined1 auStack_68 [16];
  undefined4 uStack_58;
  int *piStack_54;
  undefined4 uStack_50;
  int *piStack_4c;
  undefined4 uStack_48;
  int *piStack_44;
  char *pcStack_40;
  int iStack_3c;
  undefined1 auStack_38 [20];
  int *piStack_24;
  int *piStack_1c;
  int *piStack_14;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  if (*param3 != '\x02') {
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
    return;
  }
  uStack_10 = 0;
  uStack_8 = 0;
  iVar3 = (int)param3[0xf];
  iStack_3c = *(int *)(param3 + 8);
  if (-1 < iVar3) {
    iStack_3c = iVar3;
  }
  pcStack_40 = *(char **)(param3 + 4);
  if (-1 < iVar3) {
    pcStack_40 = param3 + 4;
  }
  uStack_78 = CONCAT44(iStack_3c,pcStack_40);
  unnamed_function_7018(auStack_38,&uStack_78,&uStack_10);
  iVar3 = uStack_10._4_4_;
  if (-1 < uStack_8._3_1_) {
    iVar3 = (int)uStack_8._3_1_;
  }
  if (iVar3 != 0) {
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
    goto code_r0x80f40b0a;
  }
  uStack_6c = 0xd;
  uStack_70 = 0x14819d;
  uStack_80 = 0xd0014819d;
  pauVar2 = (undefined1 (*) [16])unnamed_function_7014(auStack_38,&uStack_80);
  auStack_68 = *pauVar2;
  uStack_58 = *(undefined4 *)pauVar2[1];
  piStack_54 = *(int **)(pauVar2[1] + 4);
  if (piStack_54 != (int *)0x0) {
    piStack_54[1] = piStack_54[1] + 1;
  }
  uStack_50 = *(undefined4 *)(pauVar2[1] + 8);
  piStack_4c = *(int **)(pauVar2[1] + 0xc);
  if (piStack_4c != (int *)0x0) {
    piStack_4c[1] = piStack_4c[1] + 1;
  }
  uStack_48 = *(undefined4 *)pauVar2[2];
  piStack_44 = *(int **)(pauVar2[2] + 4);
  if (piStack_44 != (int *)0x0) {
    piStack_44[1] = piStack_44[1] + 1;
  }
  if ((auStack_68[0] == '\x04') && (iVar3 = unnamed_function_7011(auStack_68), iVar3 != 0)) {
    *param1 = auStack_68;
    *(undefined4 *)param1[1] = uStack_58;
    *(int **)(param1[1] + 4) = piStack_54;
    if (piStack_54 != (int *)0x0) {
      piStack_54[1] = piStack_54[1] + 1;
    }
    *(undefined4 *)(param1[1] + 8) = uStack_50;
    *(int **)(param1[1] + 0xc) = piStack_4c;
    if (piStack_4c != (int *)0x0) {
      piStack_4c[1] = piStack_4c[1] + 1;
    }
    *(undefined4 *)param1[2] = uStack_48;
    *(int **)(param1[2] + 4) = piStack_44;
    if (piStack_44 != (int *)0x0) {
      piStack_44[1] = piStack_44[1] + 1;
      goto code_r0x80f40a0d;
    }
  }
  else {
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
code_r0x80f40a0d:
    piVar1 = piStack_44;
    if ((piStack_44 != (int *)0x0) &&
       (iVar3 = piStack_44[1], piStack_44[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
  }
  piVar1 = piStack_4c;
  if ((piStack_4c != (int *)0x0) && (iVar3 = piStack_4c[1], piStack_4c[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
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
code_r0x80f40b0a:
  if ((piStack_14 != (int *)0x0) && (iVar3 = piStack_14[1], piStack_14[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar3 = piStack_14[2];
    if ((iVar3 == 0) || (piStack_14[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
    }
  }
  if ((piStack_1c != (int *)0x0) && (iVar3 = piStack_1c[1], piStack_1c[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
    iVar3 = piStack_1c[2];
    if ((iVar3 == 0) || (piStack_1c[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(piStack_1c);
    }
  }
  if ((piStack_24 != (int *)0x0) && (iVar3 = piStack_24[1], piStack_24[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
    iVar3 = piStack_24[2];
    if ((iVar3 == 0) || (piStack_24[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_24 + 0x10) * 4))(piStack_24);
    }
  }
  if (uStack_8 < 0) {
    unnamed_function_14769((undefined4)uStack_10);
  }
  return;
}



/* F13092   WASM index 13092  Address 0x80f40c2b */

void unnamed_function_13092(undefined4 *param1,undefined4 *param2,undefined4 *param3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined8 *puVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint *puVar9;
  uint uVar10;
  char *pcVar11;
  uint *puVar12;
  undefined1 auStack_70 [16];
  undefined1 auStack_60 [16];
  undefined8 uStack_50;
  undefined4 *puStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  undefined4 *puStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  int iStack_20;
  undefined1 auStack_18 [16];
  undefined8 uStack_8;
  
  puVar2 = (undefined4 *)export::_Znwm(0x68);
  *puVar2 = 0x17430c;
  *(undefined8 *)(puVar2 + 1) = 0;
  puVar5 = puVar2 + 4;
  memory_fill(0,0x58,0,puVar5);
  puVar2[1] = puVar2[1] + 1;
  param1[1] = puVar2;
  *param1 = puVar5;
  uVar6 = param3[2];
  uVar7 = *param3;
  uVar8 = param3[1];
  puVar9 = (uint *)param3[3];
  if (*puVar9 != 0) {
    uVar7 = (**(code **)((ulonglong)*puVar9 * 4))(uVar7);
  }
  iStack_2c = 0x1d4354;
  uStack_30 = 0x34eb;
  puVar3 = (undefined4 *)export::_Znwm(0x18);
  puVar3[3] = uVar8;
  puVar3[2] = uVar7;
  puVar3[1] = puVar2;
  *puVar3 = puVar5;
  puVar3[5] = puVar9;
  puVar3[4] = uVar6;
  uVar10 = puVar9[1];
  pcVar11 = (char *)*param2;
  puStack_38 = puVar3;
  if (*pcVar11 == '\x01') {
    if (pcVar11[1] == '\0') {
      (**(code **)((ulonglong)uVar6 * 4))(&uStack_28,puVar3 + 2,pcVar11 + 8);
      uStack_50 = uStack_8;
      auStack_60 = auStack_18;
      unnamed_function_178(puVar3,auStack_70);
    }
  }
  else {
    if (*(int *)(pcVar11 + 0x58) == *(int *)(pcVar11 + 0x5c)) {
      puVar4 = (undefined8 *)unnamed_function_180(pcVar11 + 0x54,&puStack_38);
    }
    else {
      puVar4 = (undefined8 *)(*(int *)(pcVar11 + 0x54) + *(int *)(pcVar11 + 0x58) * 0x10);
      *puVar4 = CONCAT44(uStack_34,puVar3);
      *(undefined4 *)(puVar4 + 1) = uStack_30;
      *(int *)((int)puVar4 + 0xc) = iStack_2c;
      if (*(int *)(iStack_2c + 4) != 0) {
        uStack_30 = 0;
        iStack_2c = 0x1743cc;
      }
      puVar4 = puVar4 + 2;
    }
    *(int *)(pcVar11 + 0x58) = (int)puVar4 - *(int *)(pcVar11 + 0x54) >> 4;
  }
  if (*(uint *)(iStack_2c + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_2c + 4) * 4))(puStack_38);
  }
  puVar12 = (uint *)0x1743cc;
  if (uVar10 == 0) {
    puVar12 = puVar9;
  }
  if (puVar12[1] != 0) {
    (**(code **)((ulonglong)puVar12[1] * 4))(uVar7);
  }
  puVar2[1] = puVar2[1] + 1;
  iVar1 = 0x1d4364;
  iStack_3c = 0x1d4364;
  uStack_40 = 0x34ec;
  puVar3 = (undefined4 *)export::_Znwm(8);
  puVar3[1] = puVar2;
  *puVar3 = puVar5;
  pcVar11 = (char *)*param2;
  puStack_48 = puVar3;
  if (*pcVar11 == '\x01') {
    if (pcVar11[1] == '\x01') {
      if (pcVar11[0x53] < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_28,*(undefined4 *)(pcVar11 + 0x48),*(undefined4 *)(pcVar11 + 0x4c));
      }
      else {
        iStack_20 = *(int *)(pcVar11 + 0x50);
        uStack_28 = (undefined4)*(undefined8 *)(pcVar11 + 0x48);
        uStack_24 = (undefined4)((ulonglong)*(undefined8 *)(pcVar11 + 0x48) >> 0x20);
      }
      unnamed_function_244(puVar3,&uStack_28);
      if (iStack_20 < 0) {
        unnamed_function_14769(uStack_28);
      }
    }
  }
  else {
    if (*(int *)(pcVar11 + 100) == *(int *)(pcVar11 + 0x68)) {
      puVar4 = (undefined8 *)unnamed_function_180(pcVar11 + 0x60,&puStack_48);
    }
    else {
      puVar4 = (undefined8 *)(*(int *)(pcVar11 + 0x60) + *(int *)(pcVar11 + 100) * 0x10);
      *(undefined4 *)((int)puVar4 + 0xc) = 0x1d4364;
      *puVar4 = CONCAT44(uStack_44,puVar3);
      *(undefined4 *)(puVar4 + 1) = 0x34ec;
      iStack_3c = 0x1743cc;
      uStack_40 = 0;
      puVar4 = puVar4 + 2;
    }
    *(int *)(pcVar11 + 100) = (int)puVar4 - *(int *)(pcVar11 + 0x60) >> 4;
    iVar1 = iStack_3c;
  }
  if (*(uint *)(iVar1 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar1 + 4) * 4))(puStack_48);
  }
  return;
}



/* F13093   WASM index 13093  Address 0x80f40f59 */

void unnamed_function_13093(int *param1,undefined4 param2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  char *pcVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  int iVar8;
  undefined4 *param1_00;
  ulonglong *puVar9;
  undefined8 *puVar10;
  int iVar11;
  undefined4 uVar12;
  undefined1 auStack_70 [8];
  undefined1 auStack_68 [16];
  undefined1 auStack_58 [16];
  undefined8 uStack_48;
  undefined4 *puStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  char *pcStack_30;
  int *piStack_2c;
  undefined1 auStack_28 [16];
  undefined4 uStack_18;
  int iStack_14;
  undefined4 uStack_10;
  int iStack_c;
  undefined4 uStack_8;
  int iStack_4;
  
  iVar11 = *param1;
  iVar8 = unnamed_function_7010(param2);
  if (iVar8 == 0) {
    unnamed_function_13098(&pcStack_30);
    uVar12 = *(undefined4 *)(iVar11 + 8);
    iVar8 = *(int *)(iVar11 + 0xc);
    if (iVar8 != 0) {
      *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
    }
    auStack_28._8_4_ = 0x34ed;
    auStack_28._12_4_ = 0x1d4394;
    param1_00 = (undefined4 *)export::_Znwm(8);
    auVar6 = auStack_28;
    pcVar5 = pcStack_30;
    param1_00[1] = iVar8;
    *param1_00 = uVar12;
    auStack_28._0_4_ = param1_00;
    auVar7 = auStack_28;
    if (*pcStack_30 == '\x01') {
      if (pcStack_30[1] == '\0') {
        unnamed_function_13100(param1_00,pcStack_30 + 8);
      }
    }
    else {
      if (*(int *)(pcStack_30 + 0x40) == *(int *)(pcStack_30 + 0x44)) {
        puVar9 = (ulonglong *)unnamed_function_180(pcStack_30 + 0x3c,auStack_28);
      }
      else {
        puVar9 = (ulonglong *)(*(int *)(pcStack_30 + 0x3c) + *(int *)(pcStack_30 + 0x40) * 0x10);
        *puVar9 = auStack_28._0_8_;
        auStack_28._8_4_ = auVar6._8_4_;
        *(undefined4 *)(puVar9 + 1) = auStack_28._8_4_;
        auStack_28._12_4_ = auVar6._12_4_;
        *(undefined4 *)((int)puVar9 + 0xc) = auStack_28._12_4_;
        if (*(int *)(auStack_28._12_4_ + 4) != 0) {
          auStack_28._8_4_ = 0;
          auStack_28._12_4_ = 0x1743cc;
          auVar7 = auStack_28;
        }
        auStack_28 = auVar7;
        puVar9 = puVar9 + 2;
      }
      *(int *)(pcVar5 + 0x40) = (int)puVar9 - *(int *)(pcVar5 + 0x3c) >> 4;
    }
    uVar12 = *(undefined4 *)(iVar11 + 8);
    iVar8 = *(int *)(iVar11 + 0xc);
    if (iVar8 != 0) {
      *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
    }
    iVar11 = 0x1d43a4;
    iStack_34 = 0x1d43a4;
    uStack_38 = 0x34ee;
    puStack_40 = (undefined4 *)export::_Znwm(8);
    puStack_40[1] = iVar8;
    *puStack_40 = uVar12;
    if (*pcStack_30 == '\x01') {
      if (pcStack_30[1] == '\x01') {
        unnamed_function_13101(&puStack_40,auStack_70);
      }
    }
    else {
      if (*(int *)(pcStack_30 + 0x4c) == *(int *)(pcStack_30 + 0x50)) {
        puVar10 = (undefined8 *)unnamed_function_180(pcStack_30 + 0x48,&puStack_40);
      }
      else {
        puVar10 = (undefined8 *)(*(int *)(pcStack_30 + 0x48) + *(int *)(pcStack_30 + 0x4c) * 0x10);
        *(undefined4 *)((int)puVar10 + 0xc) = 0x1d43a4;
        *puVar10 = CONCAT44(uStack_3c,puStack_40);
        *(undefined4 *)(puVar10 + 1) = 0x34ee;
        iStack_34 = 0x1743cc;
        uStack_38 = 0;
        puVar10 = puVar10 + 2;
      }
      *(int *)(pcStack_30 + 0x4c) = (int)puVar10 - *(int *)(pcStack_30 + 0x48) >> 4;
      iVar11 = iStack_34;
    }
    if (*(uint *)(iVar11 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iVar11 + 4) * 4))(puStack_40);
    }
    if (*(uint *)(auStack_28._12_4_ + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(auStack_28._12_4_ + 4) * 4))(auStack_28._0_4_);
    }
    if ((piStack_2c != (int *)0x0) &&
       (iVar8 = piStack_2c[1], piStack_2c[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
      iVar8 = piStack_2c[2];
      if ((iVar8 == 0) || (piStack_2c[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_2c + 0x10) * 4))(piStack_2c);
      }
    }
  }
  else {
    unnamed_function_241(0x1f47e0,param2);
    iVar8 = iRam001f47f4;
    uVar12 = uRam001f47f0;
    auStack_68 = auRam001f47e0;
    uRam001f4811 = 1;
    auStack_28 = auRam001f47e0;
    uStack_18 = uRam001f47f0;
    iStack_14 = iRam001f47f4;
    if (iRam001f47f4 != 0) {
      *(int *)(iRam001f47f4 + 4) = *(int *)(iRam001f47f4 + 4) + 1;
    }
    iVar2 = iRam001f47fc;
    uVar1 = uRam001f47f8;
    uStack_10 = uRam001f47f8;
    iStack_c = iRam001f47fc;
    if (iRam001f47fc != 0) {
      *(int *)(iRam001f47fc + 4) = *(int *)(iRam001f47fc + 4) + 1;
    }
    iVar4 = iRam001f4804;
    uVar3 = uRam001f4800;
    uStack_8 = uRam001f4800;
    iStack_4 = iRam001f4804;
    if (iRam001f4804 != 0) {
      *(int *)(iRam001f4804 + 4) = *(int *)(iRam001f4804 + 4) + 1;
    }
    uStack_48 = CONCAT44(iVar4,uVar3);
    auStack_58._4_4_ = iVar8;
    auStack_58._0_4_ = uVar12;
    auStack_58._8_4_ = uVar1;
    auStack_58._12_4_ = iVar2;
    unnamed_function_178(iVar11,auStack_68);
  }
  return;
}



/* F13094   WASM index 13094  Address 0x80f412c9 */

void unnamed_function_13094(int *param1,undefined4 param2)

{
  char *pcVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  undefined1 auStack_30 [8];
  undefined4 *puStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  undefined4 *puStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  int iStack_c;
  char *pcStack_8;
  int *piStack_4;
  
  puVar4 = (undefined4 *)*param1;
  unnamed_function_13098(&pcStack_8);
  uVar5 = *puVar4;
  iVar6 = puVar4[1];
  if (iVar6 != 0) {
    *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
  }
  iStack_c = 0x1d4394;
  uStack_10 = 0x34ed;
  puStack_18 = (undefined4 *)export::_Znwm(8);
  pcVar1 = pcStack_8;
  puStack_18[1] = iVar6;
  *puStack_18 = uVar5;
  if (*pcStack_8 == '\x01') {
    if (pcStack_8[1] == '\0') {
      unnamed_function_13100(puStack_18,pcStack_8 + 8);
    }
  }
  else {
    if (*(int *)(pcStack_8 + 0x40) == *(int *)(pcStack_8 + 0x44)) {
      puVar3 = (undefined8 *)unnamed_function_180(pcStack_8 + 0x3c,&puStack_18);
    }
    else {
      puVar3 = (undefined8 *)(*(int *)(pcStack_8 + 0x3c) + *(int *)(pcStack_8 + 0x40) * 0x10);
      *puVar3 = CONCAT44(uStack_14,puStack_18);
      *(undefined4 *)(puVar3 + 1) = uStack_10;
      *(int *)((int)puVar3 + 0xc) = iStack_c;
      if (*(int *)(iStack_c + 4) != 0) {
        uStack_10 = 0;
        iStack_c = 0x1743cc;
      }
      puVar3 = puVar3 + 2;
    }
    *(int *)(pcVar1 + 0x40) = (int)puVar3 - *(int *)(pcVar1 + 0x3c) >> 4;
  }
  uVar5 = *puVar4;
  iVar6 = puVar4[1];
  if (iVar6 != 0) {
    *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
  }
  iVar2 = 0x1d43c4;
  iStack_1c = 0x1d43c4;
  uStack_20 = 0x34ef;
  puStack_28 = (undefined4 *)export::_Znwm(8);
  puStack_28[1] = iVar6;
  *puStack_28 = uVar5;
  if (*pcStack_8 == '\x01') {
    if (pcStack_8[1] == '\x01') {
      unnamed_function_13101(&puStack_28,auStack_30);
    }
  }
  else {
    if (*(int *)(pcStack_8 + 0x4c) == *(int *)(pcStack_8 + 0x50)) {
      puVar3 = (undefined8 *)unnamed_function_180(pcStack_8 + 0x48,&puStack_28);
    }
    else {
      puVar3 = (undefined8 *)(*(int *)(pcStack_8 + 0x48) + *(int *)(pcStack_8 + 0x4c) * 0x10);
      *(undefined4 *)((int)puVar3 + 0xc) = 0x1d43c4;
      *puVar3 = CONCAT44(uStack_24,puStack_28);
      *(undefined4 *)(puVar3 + 1) = 0x34ef;
      iStack_1c = 0x1743cc;
      uStack_20 = 0;
      puVar3 = puVar3 + 2;
    }
    *(int *)(pcStack_8 + 0x4c) = (int)puVar3 - *(int *)(pcStack_8 + 0x48) >> 4;
    iVar2 = iStack_1c;
  }
  if (*(uint *)(iVar2 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar2 + 4) * 4))(puStack_28);
  }
  if (*(uint *)(iStack_c + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_c + 4) * 4))(puStack_18);
  }
  if ((piStack_4 != (int *)0x0) && (iVar6 = piStack_4[1], piStack_4[1] = iVar6 + -1, iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar6 = piStack_4[2];
    if ((iVar6 == 0) || (piStack_4[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
    }
  }
  return;
}



/* F13095   WASM index 13095  Address 0x80f41552 */

undefined4 unnamed_function_13095(double param1)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if (((0.0 < param1) && ((bRam001f4811 & 1) != 0)) &&
     (uVar1 = unnamed_function_7011(0x1f47e0), param1 < (double)uVar1)) {
    uVar2 = unnamed_function_7012(0x1f47e0,(int)param1);
  }
  return uVar2;
}



/* F13096   WASM index 13096  Address 0x80f41596 */

double unnamed_function_13096(int param1,undefined4 param2)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (param1 != 0) {
    uStack_8 = param2;
    uStack_4 = unnamed_function_14745(param2);
    uStack_18 = CONCAT44(uStack_4,uStack_8);
    pcVar2 = (char *)unnamed_function_7014(param1,&uStack_18);
    cVar1 = *pcVar2;
    if (cVar1 == '\0') {
      uStack_10 = param2;
      uStack_c = unnamed_function_14745(param2);
      uStack_20 = CONCAT44(uStack_c,uStack_10);
      iVar3 = unnamed_function_7015(param1,&uStack_20);
      if (iVar3 != 0) {
        return 0.0;
      }
    }
    else if ((cVar1 == '\x01') || (cVar1 == '\x02')) {
      return *(double *)(pcVar2 + 8);
    }
  }
  return NAN;
}



/* F13097   WASM index 13097  Address 0x80f41637 */

void unnamed_function_13097(undefined8 *param1,int param2)

{
  char *pcVar1;
  undefined8 *puVar2;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (param2 == 0) {
    *(undefined1 *)param1 = 0;
    *(undefined1 *)((int)param1 + 0xb) = 0;
  }
  else {
    uStack_8 = 0x146026;
    uStack_4 = unnamed_function_14745(0x146026);
    uStack_10 = CONCAT44(uStack_4,uStack_8);
    pcVar1 = (char *)unnamed_function_7014(param2,&uStack_10);
    if (*pcVar1 == '\x03') {
      puVar2 = (undefined8 *)0x1c0b90;
      if (*pcVar1 == '\x03') {
        puVar2 = *(undefined8 **)(pcVar1 + 0x10);
      }
      if (*(char *)((int)puVar2 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (param1,*(undefined4 *)puVar2,*(undefined4 *)((int)puVar2 + 4));
      }
      else {
        *(undefined4 *)(param1 + 1) = *(undefined4 *)(puVar2 + 1);
        *param1 = *puVar2;
      }
    }
    else {
      *(undefined1 *)param1 = 0;
      *(undefined1 *)((int)param1 + 0xb) = 0;
    }
  }
  return;
}



/* F13098   WASM index 13098  Address 0x80f416ec */

void unnamed_function_13098(undefined4 param1)

{
  int iVar1;
  undefined4 auStack_30 [2];
  undefined4 uStack_28;
  int iStack_24;
  undefined1 (*pauStack_20) [16];
  longlong lStack_1c;
  undefined1 (*pauStack_14) [16];
  longlong lStack_10;
  undefined1 auStack_8 [4];
  int *piStack_4;
  
  pauStack_14 = (undefined1 (*) [16])export::_Znwm(0x20);
  pauStack_14[1][4] = 0;
  *pauStack_14 = auRam001441ac;
  *(undefined4 *)pauStack_14[1] = uRam001441bc;
  lStack_10 = -0x7fffffdfffffffec;
  pauStack_20 = (undefined1 (*) [16])export::_Znwm(0x20);
  pauStack_20[1][1] = 0;
  *pauStack_20 = auRam001333b4;
  pauStack_20[1][0] = uRam001333c4;
  lStack_1c = -0x7fffffdfffffffef;
  unnamed_function_3807(auStack_8,&pauStack_14,&pauStack_20);
  iStack_24 = 0x1d4384;
  uStack_28 = 0x34f0;
  unnamed_function_13092(param1,auStack_8,auStack_30);
  if (*(uint *)(iStack_24 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_24 + 4) * 4))(auStack_30[0]);
  }
  if ((piStack_4 != (int *)0x0) && (iVar1 = piStack_4[1], piStack_4[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar1 = piStack_4[2];
    if ((iVar1 == 0) || (piStack_4[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
    }
  }
  if (lStack_1c < 0) {
    unnamed_function_14769(pauStack_20);
  }
  if (lStack_10 < 0) {
    unnamed_function_14769(pauStack_14);
  }
  return;
}



/* F13099   WASM index 13099  Address 0x80f4184d */

void unnamed_function_13099(undefined4 *param1,undefined4 param2)

{
  unnamed_function_13100(*param1,param2);
  return;
}


