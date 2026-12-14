
/* F7700   WASM index 7700  Address 0x807ca416 */

void unnamed_function_7700(undefined4 param1)

{
  int param1_00;
  undefined4 param1_01;
  
  param1_00 = iRam001ecc9c;
  iRam001ecc9c = 0;
  if (param1_00 != 0) {
    param1_01 = unnamed_function_7940(param1_00);
    unnamed_function_14769(param1_01);
  }
  return;
}



/* F7701   WASM index 7701  Address 0x807ca43a */

void unnamed_function_7701(undefined4 param1)

{
  undefined4 uStack_4;
  
  uStack_4 = 0x1ecca0;
  unnamed_function_7702(&uStack_4,uRam001ecca4);
  return;
}



/* F7702   WASM index 7702  Address 0x807ca46e */

void unnamed_function_7702(undefined4 param1,undefined4 *param2)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  
  while (param2 != (undefined4 *)0x0) {
    unnamed_function_7702(param1,(undefined4 *)*param2);
    puVar1 = (undefined4 *)param2[1];
    piVar2 = (int *)param2[8];
    if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    if (*(char *)((int)param2 + 0x1b) < '\0') {
      unnamed_function_14769(param2[4]);
    }
    unnamed_function_14769(param2);
    param2 = puVar1;
  }
  return;
}



/* F7703   WASM index 7703  Address 0x807ca502 */

undefined4 unnamed_function_7703(undefined4 param1,undefined1 (*param2) [16])

{
  undefined4 uVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined1 auStack_88 [8];
  undefined8 uStack_80;
  int *piStack_78;
  int *piStack_74;
  undefined1 auStack_70 [12];
  int *piStack_64;
  undefined1 auStack_60 [16];
  undefined4 uStack_50;
  int *piStack_4c;
  undefined4 uStack_48;
  int *piStack_44;
  undefined4 uStack_40;
  int *piStack_3c;
  undefined1 *puStack_38;
  undefined4 uStack_34;
  undefined1 auStack_30 [20];
  int *piStack_1c;
  int *piStack_14;
  int *piStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_8 = 0x13c70e;
  uStack_4 = 0xc;
  uStack_80 = 0;
  auStack_88[0] = 3;
  piVar2 = (int *)export::_Znwm(0x18);
  *piVar2 = 0x174328;
  piVar2[1] = 0;
  piVar2[2] = 0;
  uVar3 = unnamed_function_14745(param1);
  if (uVar3 < 0x7fffffef) {
    if (uVar3 < 0xb) {
      *(char *)((int)piVar2 + 0x17) = (char)uVar3;
      piVar4 = piVar2 + 3;
    }
    else {
      piVar4 = (int *)export::_Znwm((uVar3 & 0x7ffffff0) + 0x10);
      piVar2[5] = (uVar3 & 0x7ffffff0) + 0x80000010;
      piVar2[4] = uVar3;
      piVar2[3] = (int)piVar4;
    }
    if (uVar3 != 0) {
      memory_copy(0,0,uVar3,param1,piVar4);
    }
    *(undefined1 *)(uVar3 + (int)piVar4) = 0;
    _auStack_70 = ZEXT816(0);
    auStack_60 = *param2;
    uStack_50 = *(undefined4 *)param2[1];
    piStack_4c = *(int **)(param2[1] + 4);
    if (piStack_4c != (int *)0x0) {
      piStack_4c[1] = piStack_4c[1] + 1;
    }
    uStack_48 = *(undefined4 *)(param2[1] + 8);
    piStack_44 = *(int **)(param2[1] + 0xc);
    if (piStack_44 != (int *)0x0) {
      piStack_44[1] = piStack_44[1] + 1;
    }
    uStack_40 = *(undefined4 *)param2[2];
    piStack_3c = *(int **)(param2[2] + 4);
    if (piStack_3c != (int *)0x0) {
      piStack_3c[1] = piStack_3c[1] + 1;
    }
    uStack_34 = 2;
    puStack_38 = auStack_88;
    uStack_90 = CONCAT44(2,puStack_38);
    piStack_78 = piVar2 + 3;
    piStack_74 = piVar2;
    unnamed_function_5755(auStack_30,&uStack_90);
    uStack_98 = CONCAT44(uStack_4,uStack_8);
    uVar5 = unnamed_function_5372(&uStack_98,auStack_30);
    if ((piStack_c != (int *)0x0) && (iVar6 = piStack_c[1], piStack_c[1] = iVar6 + -1, iVar6 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
      iVar6 = piStack_c[2];
      if ((iVar6 == 0) || (piStack_c[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(piStack_c);
      }
    }
    if ((piStack_14 != (int *)0x0) &&
       (iVar6 = piStack_14[1], piStack_14[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
      iVar6 = piStack_14[2];
      if ((iVar6 == 0) || (piStack_14[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
      }
    }
    if ((piStack_1c != (int *)0x0) &&
       (iVar6 = piStack_1c[1], piStack_1c[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
      iVar6 = piStack_1c[2];
      if ((iVar6 == 0) || (piStack_1c[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(piStack_1c);
      }
    }
    piVar2 = piStack_3c;
    if ((piStack_3c != (int *)0x0) &&
       (iVar6 = piStack_3c[1], piStack_3c[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
      iVar6 = piVar2[2];
      if ((iVar6 == 0) || (piVar2[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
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
    piVar2 = piStack_4c;
    if ((piStack_4c != (int *)0x0) &&
       (iVar6 = piStack_4c[1], piStack_4c[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
      iVar6 = piVar2[2];
      if ((iVar6 == 0) || (piVar2[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = piStack_64;
    if ((piStack_64 != (int *)0x0) &&
       (iVar6 = piStack_64[1], piStack_64[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(piStack_64);
      iVar6 = piVar2[2];
      if ((iVar6 == 0) || (piVar2[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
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
    piVar2 = piStack_74;
    if ((piStack_74 != (int *)0x0) &&
       (iVar6 = piStack_74[1], piStack_74[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(piStack_74);
      iVar6 = piVar2[2];
      if ((iVar6 == 0) || (piVar2[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    return uVar5;
  }
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F7704_tutorial_character   WASM index 7704  Address 0x807ca9b9 */

void unnamed_function_7704(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  char cVar1;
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
  undefined4 uVar12;
  uint3 uVar13;
  uint3 uVar14;
  uint3 uVar15;
  uint3 uVar16;
  double dVar17;
  undefined4 in_register_20000004;
  undefined8 uVar18;
  char *pcVar19;
  undefined4 uVar20;
  int *piVar21;
  undefined1 (*pauVar22) [16];
  int *piVar23;
  int *piVar24;
  undefined1 *puVar25;
  longlong lVar26;
  double dVar27;
  int iVar28;
  int iVar29;
  int *piVar30;
  uint uVar31;
  undefined1 (*pauVar32) [16];
  uint uVar33;
  int iVar34;
  undefined8 *puVar35;
  undefined1 (*pauVar36) [16];
  int iVar37;
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined8 uStack_12e0;
  undefined8 uStack_12d8;
  undefined8 uStack_12d0;
  uint uStack_12c8;
  undefined8 uStack_12c0;
  int *piStack_12b8;
  undefined8 uStack_12b0;
  int iStack_12a8;
  undefined1 *puStack_12a0;
  undefined4 uStack_129c;
  undefined1 auStack_1298 [16];
  int **ppiStack_1288;
  undefined4 uStack_1284;
  undefined1 aauStack_1280 [3] [16];
  undefined8 uStack_1250;
  undefined1 uStack_1248;
  undefined7 uStack_1247;
  int *piStack_1240;
  int iStack_123c;
  undefined8 uStack_1238;
  int iStack_1230;
  int *piStack_122c;
  int *piStack_1228;
  int *piStack_1224;
  int *piStack_1220;
  int *piStack_121c;
  undefined4 uStack_1218;
  int *piStack_1214;
  undefined1 auStack_1210 [12];
  int *piStack_1204;
  undefined1 auStack_1200 [12];
  int *piStack_11f4;
  undefined4 uStack_11f0;
  int *piStack_11ec;
  undefined4 uStack_11e8;
  int *piStack_11e4;
  undefined4 uStack_11e0;
  int *piStack_11dc;
  undefined1 auStack_11d8 [12];
  int *piStack_11cc;
  undefined1 auStack_11c8 [4];
  int aiStack_11c4 [3];
  undefined1 auStack_11b8 [8];
  undefined4 ***pppuStack_11b0;
  int iStack_11ac;
  undefined4 uStack_11a8;
  undefined1 auStack_11a0 [8];
  undefined8 uStack_1198;
  undefined1 auStack_1190 [12];
  int *piStack_1184;
  undefined8 uStack_1180;
  undefined1 auStack_1178 [40];
  undefined1 auStack_1150 [40];
  undefined1 auStack_1128 [40];
  undefined1 auStack_1100 [40];
  undefined1 auStack_10d8 [40];
  undefined1 auStack_10b0 [40];
  undefined1 auStack_1088 [40];
  undefined1 auStack_1060 [40];
  undefined1 auStack_1038 [40];
  undefined1 auStack_1010 [40];
  int iStack_fe8;
  int iStack_fe4;
  undefined1 auStack_fd8 [8];
  undefined8 uStack_fd0;
  undefined1 auStack_fc8 [12];
  int *piStack_fbc;
  undefined8 uStack_fb8;
  undefined1 auStack_fb0 [40];
  char cStack_f88;
  undefined4 uStack_f80;
  int iStack_f7c;
  undefined8 uStack_f78;
  undefined1 uStack_f70;
  undefined7 uStack_f6f;
  int iStack_f68;
  undefined4 uStack_f64;
  undefined1 uStack_f60;
  undefined7 uStack_f5f;
  char cStack_f58;
  undefined7 uStack_f57;
  int iStack_f50;
  int *piStack_f4c;
  int iStack_f48;
  int *piStack_f44;
  undefined4 uStack_f40;
  int *piStack_f3c;
  uint uStack_f38;
  int iStack_f34;
  undefined4 uStack_f30;
  int iStack_f2c;
  undefined4 uStack_f28;
  int *piStack_f24;
  int iStack_f20;
  int *piStack_f1c;
  undefined4 uStack_f18;
  int *piStack_f14;
  uint uStack_f10;
  int iStack_f0c;
  undefined4 uStack_f08;
  int iStack_f04;
  undefined4 uStack_f00;
  int *piStack_efc;
  int iStack_ef8;
  int *piStack_ef4;
  undefined4 uStack_ef0;
  int *piStack_eec;
  uint uStack_ee8;
  int iStack_ee4;
  undefined4 uStack_ee0;
  int iStack_edc;
  undefined4 uStack_ed8;
  int *piStack_ed4;
  int iStack_ed0;
  int *piStack_ecc;
  undefined4 uStack_ec8;
  int *piStack_ec4;
  uint uStack_ec0;
  int iStack_ebc;
  uint uStack_eb8;
  int iStack_eb4;
  undefined4 uStack_eb0;
  int iStack_eac;
  int *piStack_ea8;
  int **ppiStack_ea4;
  uint uStack_ea0;
  int iStack_e9c;
  undefined1 auStack_e98 [4];
  undefined1 auStack_e94 [4];
  undefined8 uStack_e90;
  int *piStack_e88;
  int *piStack_e84;
  undefined4 uStack_e80;
  int *piStack_e7c;
  undefined4 uStack_e78;
  int *piStack_e74;
  undefined8 uStack_e68;
  undefined8 *puStack_e60;
  undefined4 uStack_e5c;
  undefined4 uStack_e58;
  int *piStack_e54;
  undefined8 uStack_e50;
  int *piStack_e48;
  int *piStack_e44;
  undefined1 auStack_e40 [8];
  undefined4 uStack_e38;
  int *piStack_e34;
  undefined8 uStack_e30;
  undefined1 auStack_e28 [16];
  undefined1 auStack_e18 [8];
  undefined4 uStack_e10;
  int *piStack_e0c;
  undefined4 uStack_e08;
  int *piStack_e04;
  undefined1 (*pauStack_14) [16];
  int *piStack_10;
  char cStack_9;
  int *piStack_4;
  
  uVar33 = 0;
  piVar23 = (int *)0x0;
  pcVar19 = (char *)unnamed_function_7012(param3,0);
  if (*pcVar19 == '\x02') {
    unnamed_function_5309(&uStack_e58);
    uVar20 = uStack_e58;
    pcVar19 = (char *)unnamed_function_7012(param3,0);
    dVar27 = *(double *)(pcVar19 + 8);
    if (1 < (byte)(*pcVar19 - 1U)) {
      dVar27 = 0.0;
    }
    unnamed_function_6042(&uStack_e30,uVar20,dVar27);
    piVar23 = piStack_e54;
    piVar21 = uStack_e30._4_4_;
    pauVar22 = (undefined1 (*) [16])uStack_e30;
    uStack_e30 = 0;
    if ((piStack_e54 != (int *)0x0) &&
       (iVar37 = piStack_e54[1], piStack_e54[1] = iVar37 + -1, iVar37 == 0)) {
      uVar18 = CONCAT44(in_register_20000004,piStack_e54);
      (**(code **)((ulonglong)*(uint *)(*piStack_e54 + 8) * 4))(uVar18);
      in_register_20000004 = (undefined4)((ulonglong)uVar18 >> 0x20);
      iVar37 = piVar23[2];
      if ((iVar37 == 0) || (piVar23[2] = iVar37 + -1, iVar37 == 0)) {
        uVar18 = CONCAT44(in_register_20000004,piVar23);
        (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar18);
        in_register_20000004 = (undefined4)((ulonglong)uVar18 >> 0x20);
      }
    }
    piVar23 = piVar21;
    if (pauVar22 == (undefined1 (*) [16])0x0) goto code_r0x807caa8c;
  }
  else {
code_r0x807caa8c:
    pcVar19 = (char *)unnamed_function_7012(param3,1);
    if (*pcVar19 != '\x05') {
      *(undefined8 *)param1[2] = 0;
      param1[1] = ZEXT816(0);
      *param1 = ZEXT816(0);
      piVar21 = piVar23;
      goto code_r0x807d1bb0;
    }
    uVar20 = unnamed_function_7012(param3,1);
    unnamed_function_5488(&uStack_e30,uVar20);
    piVar21 = (int *)export::_Znwm(0xe28);
    *piVar21 = 0x194fb0;
    piVar21[1] = 0;
    piVar21[2] = 0;
    pauVar22 = (undefined1 (*) [16])unnamed_function_5816(piVar21 + 4,&uStack_e30);
    if ((piVar23 != (int *)0x0) && (iVar37 = piVar23[1], piVar23[1] = iVar37 + -1, iVar37 == 0)) {
      uVar18 = CONCAT44(in_register_20000004,piVar23);
      (**(code **)((ulonglong)*(uint *)(*piVar23 + 8) * 4))(uVar18);
      in_register_20000004 = (undefined4)((ulonglong)uVar18 >> 0x20);
      iVar37 = piVar23[2];
      if ((iVar37 == 0) || (piVar23[2] = iVar37 + -1, iVar37 == 0)) {
        uVar18 = CONCAT44(in_register_20000004,piVar23);
        (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar18);
        in_register_20000004 = (undefined4)((ulonglong)uVar18 >> 0x20);
      }
    }
    unnamed_function_5817(&uStack_e30);
  }
  uStack_e30 = CONCAT71(uStack_e30._1_7_,2);
  _auStack_e18 = ZEXT816(0);
  auStack_e28._8_8_ = 0;
  auStack_e28._0_8_ = *(ulonglong *)(pauVar22[2] + 8);
  unnamed_function_5761(&pauStack_14,&uStack_e30);
  piVar23 = (int *)export::
                   _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                             (&pauStack_14,0,0x165bfd,9);
  iVar37 = piVar23[1];
  iVar28 = *piVar23;
  piVar23[0] = 0;
  piVar23[1] = 0;
  iVar29 = piVar23[2];
  piVar23[2] = 0;
  if (cStack_9 < '\0') {
    unnamed_function_14769(pauStack_14);
  }
  uStack_e50 = 0;
  uStack_e58 = CONCAT31(uStack_e58._1_3_,3);
  piStack_e44 = (int *)export::_Znwm(0x18);
  piStack_e44[5] = iVar29;
  piStack_e44[4] = iVar37;
  piStack_e44[3] = iVar28;
  *piStack_e44 = 0x174328;
  piStack_e44[1] = 0;
  piStack_e44[2] = 0;
  _auStack_e40 = ZEXT816(0);
  piStack_e48 = piStack_e44 + 3;
  piVar23 = piStack_e0c;
  if ((piStack_e0c != (int *)0x0) &&
     (iVar37 = piStack_e0c[1], piStack_e0c[1] = iVar37 + -1, iVar37 == 0)) {
    uVar18 = CONCAT44(in_register_20000004,piStack_e0c);
    (**(code **)((ulonglong)*(uint *)(*piStack_e0c + 8) * 4))(uVar18);
    in_register_20000004 = (undefined4)((ulonglong)uVar18 >> 0x20);
    iVar37 = piVar23[2];
    if ((iVar37 == 0) || (piVar23[2] = iVar37 + -1, iVar37 == 0)) {
      uVar18 = CONCAT44(in_register_20000004,piVar23);
      (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar18);
      in_register_20000004 = (undefined4)((ulonglong)uVar18 >> 0x20);
    }
  }
  uVar20 = auStack_e18._4_4_;
  if (((int *)auStack_e18._4_4_ != (int *)0x0) &&
     (iVar37 = *(int *)(auStack_e18._4_4_ + 4), *(int *)(auStack_e18._4_4_ + 4) = iVar37 + -1,
     iVar37 == 0)) {
    uVar18 = CONCAT44(in_register_20000004,auStack_e18._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_e18._4_4_ + 8) * 4))(uVar18);
    in_register_20000004 = (undefined4)((ulonglong)uVar18 >> 0x20);
    iVar37 = *(int *)(uVar20 + 8);
    if ((iVar37 == 0) || (*(int *)(uVar20 + 8) = iVar37 + -1, iVar37 == 0)) {
      uVar18 = CONCAT44(in_register_20000004,uVar20);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar20 + 0x10) * 4))(uVar18);
      in_register_20000004 = (undefined4)((ulonglong)uVar18 >> 0x20);
    }
  }
  uVar20 = auStack_e28._12_4_;
  if (((int *)auStack_e28._12_4_ != (int *)0x0) &&
     (iVar37 = *(int *)(auStack_e28._12_4_ + 4), *(int *)(auStack_e28._12_4_ + 4) = iVar37 + -1,
     iVar37 == 0)) {
    uVar18 = CONCAT44(in_register_20000004,auStack_e28._12_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_e28._12_4_ + 8) * 4))(uVar18);
    in_register_20000004 = (undefined4)((ulonglong)uVar18 >> 0x20);
    iVar37 = *(int *)(uVar20 + 8);
    if ((iVar37 == 0) || (*(int *)(uVar20 + 8) = iVar37 + -1, iVar37 == 0)) {
      uVar18 = CONCAT44(in_register_20000004,uVar20);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar20 + 0x10) * 4))(uVar18);
      in_register_20000004 = (undefined4)((ulonglong)uVar18 >> 0x20);
    }
  }
  uVar18 = CONCAT44(in_register_20000004,0xe28);
  piVar23 = (int *)export::_Znwm(0xe28);
  *piVar23 = 0x194fb0;
  piVar23[1] = 0;
  piVar23[2] = 0;
  pauVar32 = (undefined1 (*) [16])(piVar23 + 4);
  *pauVar32 = *pauVar22;
  piVar23[8] = *(int *)pauVar22[1];
  iVar37 = *(int *)(pauVar22[1] + 4);
  piVar23[9] = iVar37;
  if (iVar37 != 0) {
    *(int *)(iVar37 + 4) = *(int *)(iVar37 + 4) + 1;
  }
  piVar23[10] = *(int *)(pauVar22[1] + 8);
  iVar37 = *(int *)(pauVar22[1] + 0xc);
  piVar23[0xb] = iVar37;
  if (iVar37 != 0) {
    *(int *)(iVar37 + 4) = *(int *)(iVar37 + 4) + 1;
  }
  piVar23[0xc] = *(int *)pauVar22[2];
  iVar37 = *(int *)(pauVar22[2] + 4);
  piVar23[0xd] = iVar37;
  if (iVar37 != 0) {
    *(int *)(iVar37 + 4) = *(int *)(iVar37 + 4) + 1;
  }
  *(undefined8 *)(piVar23 + 0xe) = *(undefined8 *)(pauVar22[2] + 8);
  piVar30 = piVar23 + 0x10;
  if ((char)pauVar22[3][0xb] < '\0') {
    uVar18 = CONCAT44((int)((ulonglong)uVar18 >> 0x20),piVar30);
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (piVar30,*(undefined4 *)pauVar22[3],*(undefined4 *)(pauVar22[3] + 4));
  }
  else {
    piVar23[0x12] = *(int *)(pauVar22[3] + 8);
    *(undefined8 *)piVar30 = *(undefined8 *)pauVar22[3];
  }
  *(undefined1 *)(piVar23 + 0x14) = pauVar22[4][0];
  *(undefined1 (*) [16])(piVar23 + 0x16) = *(undefined1 (*) [16])(pauVar22[4] + 8);
  iVar37 = *(int *)(pauVar22[5] + 0xc);
  piVar23[0x1b] = iVar37;
  piVar23[0x1a] = *(int *)(pauVar22[5] + 8);
  if (iVar37 != 0) {
    *(int *)(iVar37 + 4) = *(int *)(iVar37 + 4) + 1;
  }
  piVar23[0x1c] = *(int *)pauVar22[6];
  iVar37 = *(int *)(pauVar22[6] + 4);
  piVar23[0x1d] = iVar37;
  if (iVar37 != 0) {
    *(int *)(iVar37 + 4) = *(int *)(iVar37 + 4) + 1;
  }
  piVar23[0x1e] = *(int *)(pauVar22[6] + 8);
  iVar37 = *(int *)(pauVar22[6] + 0xc);
  piVar23[0x1f] = iVar37;
  if (iVar37 != 0) {
    *(int *)(iVar37 + 4) = *(int *)(iVar37 + 4) + 1;
  }
  *(undefined1 *)(piVar23 + 0x20) = pauVar22[7][0];
  *(undefined1 (*) [16])(piVar23 + 0x22) = *(undefined1 (*) [16])(pauVar22[7] + 8);
  iVar37 = *(int *)(pauVar22[8] + 0xc);
  piVar23[0x27] = iVar37;
  piVar23[0x26] = *(int *)(pauVar22[8] + 8);
  if (iVar37 != 0) {
    *(int *)(iVar37 + 4) = *(int *)(iVar37 + 4) + 1;
  }
  piVar23[0x28] = *(int *)pauVar22[9];
  iVar37 = *(int *)(pauVar22[9] + 4);
  piVar23[0x29] = iVar37;
  if (iVar37 != 0) {
    *(int *)(iVar37 + 4) = *(int *)(iVar37 + 4) + 1;
  }
  piVar23[0x2a] = *(int *)(pauVar22[9] + 8);
  iVar37 = *(int *)(pauVar22[9] + 0xc);
  piVar23[0x2b] = iVar37;
  if (iVar37 != 0) {
    *(int *)(iVar37 + 4) = *(int *)(iVar37 + 4) + 1;
  }
  *(undefined1 *)(piVar23 + 0x2c) = pauVar22[10][0];
  *(undefined1 (*) [16])(piVar23 + 0x2e) = *(undefined1 (*) [16])(pauVar22[10] + 8);
  iVar37 = *(int *)(pauVar22[0xb] + 0xc);
  piVar23[0x33] = iVar37;
  piVar23[0x32] = *(int *)(pauVar22[0xb] + 8);
  if (iVar37 != 0) {
    *(int *)(iVar37 + 4) = *(int *)(iVar37 + 4) + 1;
  }
  piVar23[0x34] = *(int *)pauVar22[0xc];
  iVar37 = *(int *)(pauVar22[0xc] + 4);
  piVar23[0x35] = iVar37;
  if (iVar37 != 0) {
    *(int *)(iVar37 + 4) = *(int *)(iVar37 + 4) + 1;
  }
  piVar23[0x36] = *(int *)(pauVar22[0xc] + 8);
  iVar37 = *(int *)(pauVar22[0xc] + 0xc);
  piVar23[0x37] = iVar37;
  if (iVar37 != 0) {
    *(int *)(iVar37 + 4) = *(int *)(iVar37 + 4) + 1;
  }
  *(undefined1 *)(piVar23 + 0x3b) = 0;
  *(undefined1 *)(piVar23 + 0x38) = 0;
  if (pauVar22[0xd][0xc] == '\x01') {
    piVar30 = piVar23 + 0x38;
    if ((char)pauVar22[0xd][0xb] < '\0') {
      uVar18 = CONCAT44((int)((ulonglong)uVar18 >> 0x20),piVar30);
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (piVar30,*(undefined4 *)pauVar22[0xd],*(undefined4 *)(pauVar22[0xd] + 4));
    }
    else {
      piVar23[0x3a] = *(int *)(pauVar22[0xd] + 8);
      *(undefined8 *)piVar30 = *(undefined8 *)pauVar22[0xd];
    }
    *(undefined1 *)(piVar23 + 0x3b) = 1;
  }
  *(undefined1 *)(piVar23 + 0x3f) = 0;
  *(undefined1 *)(piVar23 + 0x3c) = 0;
  if (pauVar22[0xe][0xc] == '\x01') {
    piVar30 = piVar23 + 0x3c;
    if ((char)pauVar22[0xe][0xb] < '\0') {
      uVar18 = CONCAT44((int)((ulonglong)uVar18 >> 0x20),piVar30);
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (piVar30,*(undefined4 *)pauVar22[0xe],*(undefined4 *)(pauVar22[0xe] + 4));
    }
    else {
      piVar23[0x3e] = *(int *)(pauVar22[0xe] + 8);
      *(undefined8 *)piVar30 = *(undefined8 *)pauVar22[0xe];
    }
    *(undefined1 *)(piVar23 + 0x3f) = 1;
  }
  *(undefined1 *)(piVar23 + 0x40) = pauVar22[0xf][0];
  *(undefined1 (*) [16])(piVar23 + 0x42) = *(undefined1 (*) [16])(pauVar22[0xf] + 8);
  iVar37 = *(int *)(pauVar22[0x10] + 0xc);
  piVar23[0x47] = iVar37;
  piVar23[0x46] = *(int *)(pauVar22[0x10] + 8);
  if (iVar37 != 0) {
    *(int *)(iVar37 + 4) = *(int *)(iVar37 + 4) + 1;
  }
  piVar23[0x48] = *(int *)pauVar22[0x11];
  iVar37 = *(int *)(pauVar22[0x11] + 4);
  piVar23[0x49] = iVar37;
  if (iVar37 != 0) {
    *(int *)(iVar37 + 4) = *(int *)(iVar37 + 4) + 1;
  }
  piVar23[0x4a] = *(int *)(pauVar22[0x11] + 8);
  iVar37 = *(int *)(pauVar22[0x11] + 0xc);
  piVar23[0x4b] = iVar37;
  if (iVar37 != 0) {
    *(int *)(iVar37 + 4) = *(int *)(iVar37 + 4) + 1;
  }
  *(undefined1 *)(piVar23 + 0x4c) = pauVar22[0x12][0];
  *(undefined1 (*) [16])(piVar23 + 0x4e) = *(undefined1 (*) [16])(pauVar22[0x12] + 8);
  iVar37 = *(int *)(pauVar22[0x13] + 0xc);
  piVar23[0x53] = iVar37;
  piVar23[0x52] = *(int *)(pauVar22[0x13] + 8);
  if (iVar37 != 0) {
    *(int *)(iVar37 + 4) = *(int *)(iVar37 + 4) + 1;
  }
  piVar23[0x54] = *(int *)pauVar22[0x14];
  iVar37 = *(int *)(pauVar22[0x14] + 4);
  piVar23[0x55] = iVar37;
  if (iVar37 != 0) {
    *(int *)(iVar37 + 4) = *(int *)(iVar37 + 4) + 1;
  }
  piVar23[0x56] = *(int *)(pauVar22[0x14] + 8);
  iVar37 = *(int *)(pauVar22[0x14] + 0xc);
  piVar23[0x57] = iVar37;
  if (iVar37 != 0) {
    *(int *)(iVar37 + 4) = *(int *)(iVar37 + 4) + 1;
  }
  *(undefined1 *)(piVar23 + 0x58) = pauVar22[0x15][0];
  *(undefined1 (*) [16])(piVar23 + 0x5a) = *(undefined1 (*) [16])(pauVar22[0x15] + 8);
  iVar37 = *(int *)(pauVar22[0x16] + 0xc);
  piVar23[0x5f] = iVar37;
  piVar23[0x5e] = *(int *)(pauVar22[0x16] + 8);
  if (iVar37 != 0) {
    *(int *)(iVar37 + 4) = *(int *)(iVar37 + 4) + 1;
  }
  piVar23[0x60] = *(int *)pauVar22[0x17];
  iVar37 = *(int *)(pauVar22[0x17] + 4);
  piVar23[0x61] = iVar37;
  if (iVar37 != 0) {
    *(int *)(iVar37 + 4) = *(int *)(iVar37 + 4) + 1;
  }
  piVar23[0x62] = *(int *)(pauVar22[0x17] + 8);
  iVar37 = *(int *)(pauVar22[0x17] + 0xc);
  piVar23[99] = iVar37;
  if (iVar37 != 0) {
    *(int *)(iVar37 + 4) = *(int *)(iVar37 + 4) + 1;
  }
  *(undefined1 *)(piVar23 + 100) = pauVar22[0x18][0];
  *(undefined1 (*) [16])(piVar23 + 0x66) = *(undefined1 (*) [16])(pauVar22[0x18] + 8);
  iVar37 = *(int *)(pauVar22[0x19] + 0xc);
  piVar23[0x6b] = iVar37;
  piVar23[0x6a] = *(int *)(pauVar22[0x19] + 8);
  if (iVar37 != 0) {
    *(int *)(iVar37 + 4) = *(int *)(iVar37 + 4) + 1;
  }
  piVar23[0x6c] = *(int *)pauVar22[0x1a];
  iVar37 = *(int *)(pauVar22[0x1a] + 4);
  piVar23[0x6d] = iVar37;
  if (iVar37 != 0) {
    *(int *)(iVar37 + 4) = *(int *)(iVar37 + 4) + 1;
  }
  piVar23[0x6e] = *(int *)(pauVar22[0x1a] + 8);
  iVar37 = *(int *)(pauVar22[0x1a] + 0xc);
  piVar23[0x6f] = iVar37;
  if (iVar37 != 0) {
    *(int *)(iVar37 + 4) = *(int *)(iVar37 + 4) + 1;
  }
  *(undefined1 *)(piVar23 + 0xfc) = 0;
  *(undefined1 *)(piVar23 + 0x70) = 0;
  if (pauVar22[0x3e][0] == '\x01') {
    uVar18 = CONCAT44((int)((ulonglong)uVar18 >> 0x20),piVar23 + 0x70);
    unnamed_function_7905(piVar23 + 0x70,pauVar22 + 0x1b);
    *(undefined1 *)(piVar23 + 0xfc) = 1;
  }
  *(undefined1 *)(piVar23 + 0xfe) = pauVar22[0x3e][8];
  *(undefined1 (*) [16])(piVar23 + 0x100) = pauVar22[0x3f];
  iVar37 = *(int *)(pauVar22[0x40] + 4);
  piVar23[0x105] = iVar37;
  piVar23[0x104] = *(int *)pauVar22[0x40];
  if (iVar37 != 0) {
    *(int *)(iVar37 + 4) = *(int *)(iVar37 + 4) + 1;
  }
  piVar23[0x106] = *(int *)(pauVar22[0x40] + 8);
  iVar37 = *(int *)(pauVar22[0x40] + 0xc);
  piVar23[0x107] = iVar37;
  if (iVar37 != 0) {
    *(int *)(iVar37 + 4) = *(int *)(iVar37 + 4) + 1;
  }
  piVar23[0x108] = *(int *)pauVar22[0x41];
  iVar37 = *(int *)(pauVar22[0x41] + 4);
  piVar23[0x109] = iVar37;
  if (iVar37 != 0) {
    *(int *)(iVar37 + 4) = *(int *)(iVar37 + 4) + 1;
  }
  memory_copy(0,0,0x59,pauVar22[0x41] + 8,piVar23 + 0x10a);
  *(undefined1 *)(piVar23 + 0x122) = pauVar22[0x47][8];
  *(undefined1 (*) [16])(piVar23 + 0x124) = pauVar22[0x48];
  iVar37 = *(int *)(pauVar22[0x49] + 4);
  piVar23[0x129] = iVar37;
  piVar23[0x128] = *(int *)pauVar22[0x49];
  if (iVar37 != 0) {
    *(int *)(iVar37 + 4) = *(int *)(iVar37 + 4) + 1;
  }
  piVar23[0x12a] = *(int *)(pauVar22[0x49] + 8);
  iVar37 = *(int *)(pauVar22[0x49] + 0xc);
  piVar23[299] = iVar37;
  if (iVar37 != 0) {
    *(int *)(iVar37 + 4) = *(int *)(iVar37 + 4) + 1;
  }
  piVar23[300] = *(int *)pauVar22[0x4a];
  iVar37 = *(int *)(pauVar22[0x4a] + 4);
  piVar23[0x12d] = iVar37;
  if (iVar37 != 0) {
    *(int *)(iVar37 + 4) = *(int *)(iVar37 + 4) + 1;
  }
  *(undefined1 *)(piVar23 + 0x12e) = pauVar22[0x4a][8];
  *(undefined1 (*) [16])(piVar23 + 0x130) = pauVar22[0x4b];
  iVar37 = *(int *)(pauVar22[0x4c] + 4);
  piVar23[0x135] = iVar37;
  piVar23[0x134] = *(int *)pauVar22[0x4c];
  if (iVar37 != 0) {
    *(int *)(iVar37 + 4) = *(int *)(iVar37 + 4) + 1;
  }
  piVar23[0x136] = *(int *)(pauVar22[0x4c] + 8);
  iVar37 = *(int *)(pauVar22[0x4c] + 0xc);
  piVar23[0x137] = iVar37;
  if (iVar37 != 0) {
    *(int *)(iVar37 + 4) = *(int *)(iVar37 + 4) + 1;
  }
  piVar23[0x138] = *(int *)pauVar22[0x4d];
  iVar37 = *(int *)(pauVar22[0x4d] + 4);
  piVar23[0x139] = iVar37;
  if (iVar37 != 0) {
    *(int *)(iVar37 + 4) = *(int *)(iVar37 + 4) + 1;
  }
  *(undefined1 *)(piVar23 + 0x13a) = pauVar22[0x4d][8];
  *(undefined1 (*) [16])(piVar23 + 0x13c) = pauVar22[0x4e];
  iVar37 = *(int *)(pauVar22[0x4f] + 4);
  piVar23[0x141] = iVar37;
  piVar23[0x140] = *(int *)pauVar22[0x4f];
  if (iVar37 != 0) {
    *(int *)(iVar37 + 4) = *(int *)(iVar37 + 4) + 1;
  }
  piVar23[0x142] = *(int *)(pauVar22[0x4f] + 8);
  iVar37 = *(int *)(pauVar22[0x4f] + 0xc);
  piVar23[0x143] = iVar37;
  if (iVar37 != 0) {
    *(int *)(iVar37 + 4) = *(int *)(iVar37 + 4) + 1;
  }
  piVar23[0x144] = *(int *)pauVar22[0x50];
  iVar37 = *(int *)(pauVar22[0x50] + 4);
  piVar23[0x145] = iVar37;
  if (iVar37 != 0) {
    *(int *)(iVar37 + 4) = *(int *)(iVar37 + 4) + 1;
  }
  *(undefined1 *)(piVar23 + 0x146) = pauVar22[0x50][8];
  *(undefined1 (*) [16])(piVar23 + 0x148) = pauVar22[0x51];
  iVar37 = *(int *)(pauVar22[0x52] + 4);
  piVar23[0x14d] = iVar37;
  piVar23[0x14c] = *(int *)pauVar22[0x52];
  if (iVar37 != 0) {
    *(int *)(iVar37 + 4) = *(int *)(iVar37 + 4) + 1;
  }
  piVar23[0x14e] = *(int *)(pauVar22[0x52] + 8);
  iVar37 = *(int *)(pauVar22[0x52] + 0xc);
  piVar23[0x14f] = iVar37;
  if (iVar37 != 0) {
    *(int *)(iVar37 + 4) = *(int *)(iVar37 + 4) + 1;
  }
  piVar23[0x150] = *(int *)pauVar22[0x53];
  iVar37 = *(int *)(pauVar22[0x53] + 4);
  piVar23[0x151] = iVar37;
  if (iVar37 != 0) {
    *(int *)(iVar37 + 4) = *(int *)(iVar37 + 4) + 1;
  }
  *(undefined1 *)(piVar23 + 0x152) = pauVar22[0x53][8];
  *(undefined1 (*) [16])(piVar23 + 0x154) = pauVar22[0x54];
  iVar37 = *(int *)(pauVar22[0x55] + 4);
  piVar23[0x159] = iVar37;
  piVar23[0x158] = *(int *)pauVar22[0x55];
  if (iVar37 != 0) {
    *(int *)(iVar37 + 4) = *(int *)(iVar37 + 4) + 1;
  }
  piVar23[0x15a] = *(int *)(pauVar22[0x55] + 8);
  iVar37 = *(int *)(pauVar22[0x55] + 0xc);
  piVar23[0x15b] = iVar37;
  if (iVar37 != 0) {
    *(int *)(iVar37 + 4) = *(int *)(iVar37 + 4) + 1;
  }
  piVar23[0x15c] = *(int *)pauVar22[0x56];
  iVar37 = *(int *)(pauVar22[0x56] + 4);
  piVar23[0x15d] = iVar37;
  if (iVar37 != 0) {
    *(int *)(iVar37 + 4) = *(int *)(iVar37 + 4) + 1;
  }
  *(undefined1 *)(piVar23 + 0x15e) = pauVar22[0x56][8];
  *(undefined1 (*) [16])(piVar23 + 0x160) = pauVar22[0x57];
  iVar37 = *(int *)(pauVar22[0x58] + 4);
  piVar23[0x165] = iVar37;
  piVar23[0x164] = *(int *)pauVar22[0x58];
  if (iVar37 != 0) {
    *(int *)(iVar37 + 4) = *(int *)(iVar37 + 4) + 1;
  }
  piVar23[0x166] = *(int *)(pauVar22[0x58] + 8);
  iVar37 = *(int *)(pauVar22[0x58] + 0xc);
  piVar23[0x167] = iVar37;
  if (iVar37 != 0) {
    *(int *)(iVar37 + 4) = *(int *)(iVar37 + 4) + 1;
  }
  piVar23[0x168] = *(int *)pauVar22[0x59];
  iVar37 = *(int *)(pauVar22[0x59] + 4);
  piVar23[0x169] = iVar37;
  if (iVar37 != 0) {
    *(int *)(iVar37 + 4) = *(int *)(iVar37 + 4) + 1;
  }
  *(undefined1 *)(piVar23 + 0x16a) = pauVar22[0x59][8];
  *(undefined1 (*) [16])(piVar23 + 0x16c) = pauVar22[0x5a];
  iVar37 = *(int *)(pauVar22[0x5b] + 4);
  piVar23[0x171] = iVar37;
  piVar23[0x170] = *(int *)pauVar22[0x5b];
  if (iVar37 != 0) {
    *(int *)(iVar37 + 4) = *(int *)(iVar37 + 4) + 1;
  }
  piVar23[0x172] = *(int *)(pauVar22[0x5b] + 8);
  iVar37 = *(int *)(pauVar22[0x5b] + 0xc);
  piVar23[0x173] = iVar37;
  if (iVar37 != 0) {
    *(int *)(iVar37 + 4) = *(int *)(iVar37 + 4) + 1;
  }
  piVar23[0x174] = *(int *)pauVar22[0x5c];
  iVar37 = *(int *)(pauVar22[0x5c] + 4);
  piVar23[0x175] = iVar37;
  if (iVar37 != 0) {
    *(int *)(iVar37 + 4) = *(int *)(iVar37 + 4) + 1;
  }
  *(undefined1 *)(piVar23 + 0x1aa) = 0;
  *(undefined1 *)(piVar23 + 0x176) = 0;
  if (pauVar22[0x69][8] == '\x01') {
    uVar18 = CONCAT44((int)((ulonglong)uVar18 >> 0x20),piVar23 + 0x176);
    unnamed_function_5929(piVar23 + 0x176,pauVar22[0x5c] + 8);
    *(undefined1 *)(piVar23 + 0x1aa) = 1;
  }
  *(undefined1 *)(piVar23 + 0x1ac) = pauVar22[0x6a][0];
  *(undefined1 (*) [16])(piVar23 + 0x1ae) = *(undefined1 (*) [16])(pauVar22[0x6a] + 8);
  iVar37 = *(int *)(pauVar22[0x6b] + 0xc);
  piVar23[0x1b3] = iVar37;
  piVar23[0x1b2] = *(int *)(pauVar22[0x6b] + 8);
  if (iVar37 != 0) {
    *(int *)(iVar37 + 4) = *(int *)(iVar37 + 4) + 1;
  }
  piVar23[0x1b4] = *(int *)pauVar22[0x6c];
  iVar37 = *(int *)(pauVar22[0x6c] + 4);
  piVar23[0x1b5] = iVar37;
  if (iVar37 != 0) {
    *(int *)(iVar37 + 4) = *(int *)(iVar37 + 4) + 1;
  }
  piVar23[0x1b6] = *(int *)(pauVar22[0x6c] + 8);
  iVar37 = *(int *)(pauVar22[0x6c] + 0xc);
  piVar23[0x1b7] = iVar37;
  if (iVar37 != 0) {
    *(int *)(iVar37 + 4) = *(int *)(iVar37 + 4) + 1;
  }
  *(undefined1 *)(piVar23 + 0x1bb) = 0;
  *(undefined1 *)(piVar23 + 0x1b8) = 0;
  if (pauVar22[0x6d][0xc] == '\x01') {
    piVar23[0x1b8] = 0;
    piVar23[0x1b9] = 0;
    piVar23[0x1ba] = 0;
    uVar31 = *(uint *)(pauVar22[0x6d] + 4);
    if (uVar31 != 0) {
      if (0x1fffffff < uVar31) goto code_r0x807d1c08;
      uVar20 = *(undefined4 *)pauVar22[0x6d];
      iVar28 = uVar31 << 3;
      uVar18 = CONCAT44((int)((ulonglong)uVar18 >> 0x20),iVar28);
      iVar37 = export::_Znwm(iVar28);
      piVar23[0x1ba] = uVar31;
      piVar23[0x1b9] = 0;
      piVar23[0x1b8] = iVar37;
      if (iVar28 != 0) {
        memory_copy(0,0,iVar28,uVar20,iVar37);
      }
      piVar23[0x1b9] = uVar31;
    }
    *(undefined1 *)(piVar23 + 0x1bb) = 1;
  }
  *(undefined1 *)(piVar23 + 0x1bc) = pauVar22[0x6e][0];
  *(undefined1 (*) [16])(piVar23 + 0x1be) = *(undefined1 (*) [16])(pauVar22[0x6e] + 8);
  iVar37 = *(int *)(pauVar22[0x6f] + 0xc);
  piVar23[0x1c3] = iVar37;
  piVar23[0x1c2] = *(int *)(pauVar22[0x6f] + 8);
  if (iVar37 != 0) {
    *(int *)(iVar37 + 4) = *(int *)(iVar37 + 4) + 1;
  }
  piVar23[0x1c4] = *(int *)pauVar22[0x70];
  iVar37 = *(int *)(pauVar22[0x70] + 4);
  piVar23[0x1c5] = iVar37;
  if (iVar37 != 0) {
    *(int *)(iVar37 + 4) = *(int *)(iVar37 + 4) + 1;
  }
  piVar23[0x1c6] = *(int *)(pauVar22[0x70] + 8);
  iVar37 = *(int *)(pauVar22[0x70] + 0xc);
  piVar23[0x1c7] = iVar37;
  if (iVar37 != 0) {
    *(int *)(iVar37 + 4) = *(int *)(iVar37 + 4) + 1;
  }
  *(undefined1 *)(piVar23 + 0x1c8) = pauVar22[0x71][0];
  *(undefined1 (*) [16])(piVar23 + 0x1ca) = *(undefined1 (*) [16])(pauVar22[0x71] + 8);
  iVar37 = *(int *)(pauVar22[0x72] + 0xc);
  piVar23[0x1cf] = iVar37;
  piVar23[0x1ce] = *(int *)(pauVar22[0x72] + 8);
  if (iVar37 != 0) {
    *(int *)(iVar37 + 4) = *(int *)(iVar37 + 4) + 1;
  }
  piVar23[0x1d0] = *(int *)pauVar22[0x73];
  iVar37 = *(int *)(pauVar22[0x73] + 4);
  piVar23[0x1d1] = iVar37;
  if (iVar37 != 0) {
    *(int *)(iVar37 + 4) = *(int *)(iVar37 + 4) + 1;
  }
  piVar23[0x1d2] = *(int *)(pauVar22[0x73] + 8);
  iVar37 = *(int *)(pauVar22[0x73] + 0xc);
  piVar23[0x1d3] = iVar37;
  if (iVar37 != 0) {
    *(int *)(iVar37 + 4) = *(int *)(iVar37 + 4) + 1;
  }
  *(undefined1 *)(piVar23 + 0x1d4) = pauVar22[0x74][0];
  *(undefined1 (*) [16])(piVar23 + 0x1d6) = *(undefined1 (*) [16])(pauVar22[0x74] + 8);
  iVar37 = *(int *)(pauVar22[0x75] + 0xc);
  piVar23[0x1db] = iVar37;
  piVar23[0x1da] = *(int *)(pauVar22[0x75] + 8);
  if (iVar37 != 0) {
    *(int *)(iVar37 + 4) = *(int *)(iVar37 + 4) + 1;
  }
  piVar23[0x1dc] = *(int *)pauVar22[0x76];
  iVar37 = *(int *)(pauVar22[0x76] + 4);
  piVar23[0x1dd] = iVar37;
  if (iVar37 != 0) {
    *(int *)(iVar37 + 4) = *(int *)(iVar37 + 4) + 1;
  }
  piVar23[0x1de] = *(int *)(pauVar22[0x76] + 8);
  iVar37 = *(int *)(pauVar22[0x76] + 0xc);
  piVar23[0x1df] = iVar37;
  if (iVar37 != 0) {
    *(int *)(iVar37 + 4) = *(int *)(iVar37 + 4) + 1;
  }
  *(undefined1 *)(piVar23 + 0x1e0) = pauVar22[0x77][0];
  *(undefined1 (*) [16])(piVar23 + 0x1e2) = *(undefined1 (*) [16])(pauVar22[0x77] + 8);
  iVar37 = *(int *)(pauVar22[0x78] + 0xc);
  piVar23[0x1e7] = iVar37;
  piVar23[0x1e6] = *(int *)(pauVar22[0x78] + 8);
  if (iVar37 != 0) {
    *(int *)(iVar37 + 4) = *(int *)(iVar37 + 4) + 1;
  }
  piVar23[0x1e8] = *(int *)pauVar22[0x79];
  iVar37 = *(int *)(pauVar22[0x79] + 4);
  piVar23[0x1e9] = iVar37;
  if (iVar37 != 0) {
    *(int *)(iVar37 + 4) = *(int *)(iVar37 + 4) + 1;
  }
  piVar23[0x1ea] = *(int *)(pauVar22[0x79] + 8);
  iVar37 = *(int *)(pauVar22[0x79] + 0xc);
  piVar23[0x1eb] = iVar37;
  if (iVar37 != 0) {
    *(int *)(iVar37 + 4) = *(int *)(iVar37 + 4) + 1;
  }
  *(undefined1 *)(piVar23 + 0x1ec) = pauVar22[0x7a][0];
  *(undefined1 (*) [16])(piVar23 + 0x1ee) = *(undefined1 (*) [16])(pauVar22[0x7a] + 8);
  iVar37 = *(int *)(pauVar22[0x7b] + 0xc);
  piVar23[499] = iVar37;
  piVar23[0x1f2] = *(int *)(pauVar22[0x7b] + 8);
  if (iVar37 != 0) {
    *(int *)(iVar37 + 4) = *(int *)(iVar37 + 4) + 1;
  }
  piVar23[500] = *(int *)pauVar22[0x7c];
  iVar37 = *(int *)(pauVar22[0x7c] + 4);
  piVar23[0x1f5] = iVar37;
  if (iVar37 != 0) {
    *(int *)(iVar37 + 4) = *(int *)(iVar37 + 4) + 1;
  }
  piVar23[0x1f6] = *(int *)(pauVar22[0x7c] + 8);
  iVar37 = *(int *)(pauVar22[0x7c] + 0xc);
  piVar23[0x1f7] = iVar37;
  if (iVar37 != 0) {
    *(int *)(iVar37 + 4) = *(int *)(iVar37 + 4) + 1;
  }
  *(undefined1 *)(piVar23 + 0x1f8) = pauVar22[0x7d][0];
  *(undefined1 (*) [16])(piVar23 + 0x1fa) = *(undefined1 (*) [16])(pauVar22[0x7d] + 8);
  iVar37 = *(int *)(pauVar22[0x7e] + 0xc);
  piVar23[0x1ff] = iVar37;
  piVar23[0x1fe] = *(int *)(pauVar22[0x7e] + 8);
  if (iVar37 != 0) {
    *(int *)(iVar37 + 4) = *(int *)(iVar37 + 4) + 1;
  }
  piVar23[0x200] = *(int *)pauVar22[0x7f];
  iVar37 = *(int *)(pauVar22[0x7f] + 4);
  piVar23[0x201] = iVar37;
  if (iVar37 != 0) {
    *(int *)(iVar37 + 4) = *(int *)(iVar37 + 4) + 1;
  }
  piVar23[0x202] = *(int *)(pauVar22[0x7f] + 8);
  iVar37 = *(int *)(pauVar22[0x7f] + 0xc);
  piVar23[0x203] = iVar37;
  if (iVar37 != 0) {
    *(int *)(iVar37 + 4) = *(int *)(iVar37 + 4) + 1;
  }
  *(undefined1 *)(piVar23 + 0x207) = 0;
  *(undefined1 *)(piVar23 + 0x204) = 0;
  if (pauVar22[0x80][0xc] == '\x01') {
    piVar23[0x204] = 0;
    piVar23[0x205] = 0;
    piVar23[0x206] = 0;
    uVar31 = *(uint *)(pauVar22[0x80] + 4);
    if (uVar31 != 0) {
      if (0x12f684b < uVar31) goto code_r0x807d1c08;
      iVar28 = *(int *)pauVar22[0x80];
      iVar29 = uVar31 * 0xd8;
      uVar18 = CONCAT44((int)((ulonglong)uVar18 >> 0x20),iVar29);
      iVar37 = export::_Znwm(iVar29);
      piVar23[0x206] = uVar31;
      piVar23[0x205] = 0;
      piVar23[0x204] = iVar37;
      do {
        uVar18 = CONCAT44((int)((ulonglong)uVar18 >> 0x20),iVar37);
        iVar34 = unnamed_function_5704(iVar37,iVar28);
        iVar37 = iVar37 + 0xd8;
        iVar28 = iVar28 + 0xd8;
        iVar29 = iVar29 + -0xd8;
      } while (iVar29 != 0);
      piVar23[0x205] = ((iVar34 + 0xd8) - piVar23[0x204]) / 0xd8;
    }
    *(undefined1 *)(piVar23 + 0x207) = 1;
  }
  *(undefined1 *)(piVar23 + 0x20b) = 0;
  *(undefined1 *)(piVar23 + 0x208) = 0;
  if (pauVar22[0x81][0xc] == '\x01') {
    piVar23[0x208] = 0;
    piVar23[0x209] = 0;
    piVar23[0x20a] = 0;
    uVar31 = *(uint *)(pauVar22[0x81] + 4);
    if (uVar31 != 0) {
      if (0x1249249 < uVar31) goto code_r0x807d1c08;
      iVar28 = *(int *)pauVar22[0x81];
      iVar29 = uVar31 * 0xe0;
      uVar18 = CONCAT44((int)((ulonglong)uVar18 >> 0x20),iVar29);
      puVar25 = (undefined1 *)export::_Znwm(iVar29);
      piVar23[0x20a] = uVar31;
      piVar23[0x209] = 0;
      piVar23[0x208] = (int)puVar25;
      iVar37 = -(int)puVar25;
      do {
        *puVar25 = 0;
        puVar25[0xd8] = 0;
        if (*(char *)(iVar28 + 0xd8) == '\x01') {
          uVar18 = CONCAT44((int)((ulonglong)uVar18 >> 0x20),puVar25);
          unnamed_function_5704(puVar25,iVar28);
          puVar25[0xd8] = 1;
        }
        iVar37 = iVar37 + -0xe0;
        puVar25 = puVar25 + 0xe0;
        iVar28 = iVar28 + 0xe0;
        iVar29 = iVar29 + -0xe0;
      } while (iVar29 != 0);
      piVar23[0x209] = -(piVar23[0x208] + iVar37) / 0xe0;
    }
    *(undefined1 *)(piVar23 + 0x20b) = 1;
  }
  *(undefined1 *)(piVar23 + 0x20f) = 0;
  *(undefined1 *)(piVar23 + 0x20c) = 0;
  if (pauVar22[0x82][0xc] == '\x01') {
    piVar23[0x20c] = 0;
    piVar23[0x20d] = 0;
    piVar23[0x20e] = 0;
    uVar31 = *(uint *)(pauVar22[0x82] + 4);
    if (uVar31 != 0) {
      if (0x1249249 < uVar31) goto code_r0x807d1c08;
      iVar28 = *(int *)pauVar22[0x82];
      iVar29 = uVar31 * 0xe0;
      uVar18 = CONCAT44((int)((ulonglong)uVar18 >> 0x20),iVar29);
      puVar25 = (undefined1 *)export::_Znwm(iVar29);
      piVar23[0x20e] = uVar31;
      piVar23[0x20d] = 0;
      piVar23[0x20c] = (int)puVar25;
      iVar37 = -(int)puVar25;
      do {
        *puVar25 = 0;
        puVar25[0xd8] = 0;
        if (*(char *)(iVar28 + 0xd8) == '\x01') {
          uVar18 = CONCAT44((int)((ulonglong)uVar18 >> 0x20),puVar25);
          unnamed_function_5704(puVar25,iVar28);
          puVar25[0xd8] = 1;
        }
        iVar37 = iVar37 + -0xe0;
        puVar25 = puVar25 + 0xe0;
        iVar28 = iVar28 + 0xe0;
        iVar29 = iVar29 + -0xe0;
      } while (iVar29 != 0);
      piVar23[0x20d] = -(piVar23[0x20c] + iVar37) / 0xe0;
    }
    *(undefined1 *)(piVar23 + 0x20f) = 1;
  }
  *(undefined1 *)(piVar23 + 0x213) = 0;
  *(undefined1 *)(piVar23 + 0x210) = 0;
  if (pauVar22[0x83][0xc] == '\x01') {
    piVar23[0x210] = 0;
    piVar23[0x211] = 0;
    piVar23[0x212] = 0;
    uVar31 = *(uint *)(pauVar22[0x83] + 4);
    if (uVar31 != 0) {
      if (0x1249249 < uVar31) goto code_r0x807d1c08;
      iVar28 = *(int *)pauVar22[0x83];
      iVar29 = uVar31 * 0xe0;
      uVar18 = CONCAT44((int)((ulonglong)uVar18 >> 0x20),iVar29);
      puVar25 = (undefined1 *)export::_Znwm(iVar29);
      piVar23[0x212] = uVar31;
      piVar23[0x211] = 0;
      piVar23[0x210] = (int)puVar25;
      iVar37 = -(int)puVar25;
      do {
        *puVar25 = 0;
        puVar25[0xd8] = 0;
        if (*(char *)(iVar28 + 0xd8) == '\x01') {
          uVar18 = CONCAT44((int)((ulonglong)uVar18 >> 0x20),puVar25);
          unnamed_function_5704(puVar25,iVar28);
          puVar25[0xd8] = 1;
        }
        iVar37 = iVar37 + -0xe0;
        puVar25 = puVar25 + 0xe0;
        iVar28 = iVar28 + 0xe0;
        iVar29 = iVar29 + -0xe0;
      } while (iVar29 != 0);
      piVar23[0x211] = -(piVar23[0x210] + iVar37) / 0xe0;
    }
    *(undefined1 *)(piVar23 + 0x213) = 1;
  }
  *(undefined1 *)(piVar23 + 0x217) = 0;
  *(undefined1 *)(piVar23 + 0x214) = 0;
  if (pauVar22[0x84][0xc] == '\x01') {
    piVar23[0x214] = 0;
    piVar23[0x215] = 0;
    piVar23[0x216] = 0;
    uVar31 = *(uint *)(pauVar22[0x84] + 4);
    if (uVar31 != 0) {
      if (0x15555555 < uVar31) goto code_r0x807d1c08;
      uVar20 = *(undefined4 *)pauVar22[0x84];
      iVar28 = uVar31 * 0xc;
      uVar18 = CONCAT44((int)((ulonglong)uVar18 >> 0x20),iVar28);
      iVar37 = export::_Znwm(iVar28);
      piVar23[0x216] = uVar31;
      piVar23[0x215] = 0;
      piVar23[0x214] = iVar37;
      if (iVar28 + -3 != 0) {
        memory_copy(0,0,iVar28 + -3,uVar20,iVar37);
      }
      piVar23[0x215] = uVar31;
    }
    *(undefined1 *)(piVar23 + 0x217) = 1;
  }
  *(undefined1 *)(piVar23 + 0x21b) = 0;
  *(undefined1 *)(piVar23 + 0x218) = 0;
  if (pauVar22[0x85][0xc] == '\x01') {
    piVar23[0x218] = 0;
    piVar23[0x219] = 0;
    piVar23[0x21a] = 0;
    uVar31 = *(uint *)(pauVar22[0x85] + 4);
    if (uVar31 == 0) {
code_r0x807cc1f1:
      *(undefined1 *)(piVar23 + 0x21b) = 1;
      goto code_r0x807cc1fa;
    }
    if (uVar31 < 0x40000000) {
      uVar20 = *(undefined4 *)pauVar22[0x85];
      iVar28 = uVar31 << 2;
      uVar18 = CONCAT44((int)((ulonglong)uVar18 >> 0x20),iVar28);
      iVar37 = export::_Znwm(iVar28);
      piVar23[0x21a] = uVar31;
      piVar23[0x219] = 0;
      piVar23[0x218] = iVar37;
      if (iVar28 != 0) {
        memory_copy(0,0,iVar28,uVar20,iVar37);
      }
      piVar23[0x219] = uVar31;
      goto code_r0x807cc1f1;
    }
code_r0x807cd7f1:
code_r0x807d1c08:
    unnamed_function_201();
    do {
      halt_trap();
    } while( true );
  }
code_r0x807cc1fa:
  *(undefined1 *)(piVar23 + 0x21f) = 0;
  *(undefined1 *)(piVar23 + 0x21c) = 0;
  if (pauVar22[0x86][0xc] == '\x01') {
    piVar23[0x21c] = 0;
    piVar23[0x21d] = 0;
    piVar23[0x21e] = 0;
    uVar31 = *(uint *)(pauVar22[0x86] + 4);
    if (uVar31 != 0) {
      if (0x3fffffff < uVar31) goto code_r0x807cd7f1;
      uVar20 = *(undefined4 *)pauVar22[0x86];
      iVar28 = uVar31 << 2;
      uVar18 = CONCAT44((int)((ulonglong)uVar18 >> 0x20),iVar28);
      iVar37 = export::_Znwm(iVar28);
      piVar23[0x21e] = uVar31;
      piVar23[0x21d] = 0;
      piVar23[0x21c] = iVar37;
      if (iVar28 != 0) {
        memory_copy(0,0,iVar28,uVar20,iVar37);
      }
      piVar23[0x21d] = uVar31;
    }
    *(undefined1 *)(piVar23 + 0x21f) = 1;
  }
  *(undefined1 *)(piVar23 + 0x223) = 0;
  *(undefined1 *)(piVar23 + 0x220) = 0;
  if (pauVar22[0x87][0xc] == '\x01') {
    piVar23[0x220] = 0;
    piVar23[0x221] = 0;
    piVar23[0x222] = 0;
    uVar31 = *(uint *)(pauVar22[0x87] + 4);
    if (uVar31 != 0) {
      if (0x3fffffff < uVar31) goto code_r0x807cd7f1;
      uVar20 = *(undefined4 *)pauVar22[0x87];
      iVar28 = uVar31 << 2;
      uVar18 = CONCAT44((int)((ulonglong)uVar18 >> 0x20),iVar28);
      iVar37 = export::_Znwm(iVar28);
      piVar23[0x222] = uVar31;
      piVar23[0x221] = 0;
      piVar23[0x220] = iVar37;
      if (iVar28 != 0) {
        memory_copy(0,0,iVar28,uVar20,iVar37);
      }
      piVar23[0x221] = uVar31;
    }
    *(undefined1 *)(piVar23 + 0x223) = 1;
  }
  *(undefined1 *)(piVar23 + 0x227) = 0;
  *(undefined1 *)(piVar23 + 0x224) = 0;
  if (pauVar22[0x88][0xc] == '\x01') {
    piVar23[0x224] = 0;
    piVar23[0x225] = 0;
    piVar23[0x226] = 0;
    uVar31 = *(uint *)(pauVar22[0x88] + 4);
    if (uVar31 != 0) {
      if (0x3fffffff < uVar31) goto code_r0x807cd7f1;
      uVar20 = *(undefined4 *)pauVar22[0x88];
      iVar28 = uVar31 << 2;
      uVar18 = CONCAT44((int)((ulonglong)uVar18 >> 0x20),iVar28);
      iVar37 = export::_Znwm(iVar28);
      piVar23[0x226] = uVar31;
      piVar23[0x225] = 0;
      piVar23[0x224] = iVar37;
      if (iVar28 != 0) {
        memory_copy(0,0,iVar28,uVar20,iVar37);
      }
      piVar23[0x225] = uVar31;
    }
    *(undefined1 *)(piVar23 + 0x227) = 1;
  }
  *(undefined1 *)(piVar23 + 0x22b) = 0;
  *(undefined1 *)(piVar23 + 0x228) = 0;
  if (pauVar22[0x89][0xc] == '\x01') {
    piVar23[0x228] = 0;
    piVar23[0x229] = 0;
    piVar23[0x22a] = 0;
    uVar31 = *(uint *)(pauVar22[0x89] + 4);
    if (uVar31 != 0) {
      if (0x3fffffff < uVar31) goto code_r0x807cd7f1;
      uVar20 = *(undefined4 *)pauVar22[0x89];
      iVar28 = uVar31 << 2;
      uVar18 = CONCAT44((int)((ulonglong)uVar18 >> 0x20),iVar28);
      iVar37 = export::_Znwm(iVar28);
      piVar23[0x22a] = uVar31;
      piVar23[0x229] = 0;
      piVar23[0x228] = iVar37;
      if (iVar28 != 0) {
        memory_copy(0,0,iVar28,uVar20,iVar37);
      }
      piVar23[0x229] = uVar31;
    }
    *(undefined1 *)(piVar23 + 0x22b) = 1;
  }
  *(undefined1 *)(piVar23 + 0x22f) = 0;
  *(undefined1 *)(piVar23 + 0x22c) = 0;
  if (pauVar22[0x8a][0xc] == '\x01') {
    piVar23[0x22c] = 0;
    piVar23[0x22d] = 0;
    piVar23[0x22e] = 0;
    uVar31 = *(uint *)(pauVar22[0x8a] + 4);
    if (uVar31 != 0) {
      if (0x3fffffff < uVar31) goto code_r0x807cd7f1;
      uVar20 = *(undefined4 *)pauVar22[0x8a];
      iVar28 = uVar31 << 2;
      uVar18 = CONCAT44((int)((ulonglong)uVar18 >> 0x20),iVar28);
      iVar37 = export::_Znwm(iVar28);
      piVar23[0x22e] = uVar31;
      piVar23[0x22d] = 0;
      piVar23[0x22c] = iVar37;
      if (iVar28 != 0) {
        memory_copy(0,0,iVar28,uVar20,iVar37);
      }
      piVar23[0x22d] = uVar31;
    }
    *(undefined1 *)(piVar23 + 0x22f) = 1;
  }
  *(undefined1 *)(piVar23 + 0x230) = pauVar22[0x8b][0];
  *(undefined1 (*) [16])(piVar23 + 0x232) = *(undefined1 (*) [16])(pauVar22[0x8b] + 8);
  iVar37 = *(int *)(pauVar22[0x8c] + 0xc);
  piVar23[0x237] = iVar37;
  piVar23[0x236] = *(int *)(pauVar22[0x8c] + 8);
  if (iVar37 != 0) {
    *(int *)(iVar37 + 4) = *(int *)(iVar37 + 4) + 1;
  }
  piVar23[0x238] = *(int *)pauVar22[0x8d];
  iVar37 = *(int *)(pauVar22[0x8d] + 4);
  piVar23[0x239] = iVar37;
  if (iVar37 != 0) {
    *(int *)(iVar37 + 4) = *(int *)(iVar37 + 4) + 1;
  }
  piVar23[0x23a] = *(int *)(pauVar22[0x8d] + 8);
  iVar37 = *(int *)(pauVar22[0x8d] + 0xc);
  piVar23[0x23b] = iVar37;
  if (iVar37 != 0) {
    *(int *)(iVar37 + 4) = *(int *)(iVar37 + 4) + 1;
  }
  *(undefined1 *)(piVar23 + 0x23c) = pauVar22[0x8e][0];
  *(undefined1 (*) [16])(piVar23 + 0x23e) = *(undefined1 (*) [16])(pauVar22[0x8e] + 8);
  iVar37 = *(int *)(pauVar22[0x8f] + 0xc);
  piVar23[0x243] = iVar37;
  piVar23[0x242] = *(int *)(pauVar22[0x8f] + 8);
  if (iVar37 != 0) {
    *(int *)(iVar37 + 4) = *(int *)(iVar37 + 4) + 1;
  }
  piVar23[0x244] = *(int *)pauVar22[0x90];
  iVar37 = *(int *)(pauVar22[0x90] + 4);
  piVar23[0x245] = iVar37;
  if (iVar37 != 0) {
    *(int *)(iVar37 + 4) = *(int *)(iVar37 + 4) + 1;
  }
  piVar23[0x246] = *(int *)(pauVar22[0x90] + 8);
  iVar37 = *(int *)(pauVar22[0x90] + 0xc);
  piVar23[0x247] = iVar37;
  if (iVar37 != 0) {
    *(int *)(iVar37 + 4) = *(int *)(iVar37 + 4) + 1;
  }
  *(undefined1 *)(piVar23 + 0x24b) = 0;
  *(undefined1 *)(piVar23 + 0x248) = 0;
  if (pauVar22[0x91][0xc] == '\x01') {
    piVar23[0x249] = 0;
    piVar23[0x24a] = 0;
    piVar30 = piVar23 + 0x249;
    piVar23[0x248] = (int)piVar30;
    if (*(int *)(pauVar22[0x91] + 8) != 0) {
      piVar24 = piVar23 + 0x248;
      uVar18 = CONCAT44((int)((ulonglong)uVar18 >> 0x20),piVar24);
      piVar24 = (int *)unnamed_function_6130(piVar24,*(undefined4 *)(pauVar22[0x91] + 4),piVar24);
      piVar24[2] = (int)piVar30;
      *piVar30 = (int)piVar24;
      do {
        piVar30 = piVar24;
        piVar24 = (int *)*piVar30;
      } while (piVar24 != (int *)0x0);
      piVar23[0x248] = (int)piVar30;
      piVar23[0x24a] = *(int *)(pauVar22[0x91] + 8);
    }
    *(undefined1 *)(piVar23 + 0x24b) = 1;
  }
  *(undefined1 *)(piVar23 + 0x24c) = pauVar22[0x92][0];
  *(undefined1 (*) [16])(piVar23 + 0x24e) = *(undefined1 (*) [16])(pauVar22[0x92] + 8);
  iVar37 = *(int *)(pauVar22[0x93] + 0xc);
  piVar23[0x253] = iVar37;
  piVar23[0x252] = *(int *)(pauVar22[0x93] + 8);
  if (iVar37 != 0) {
    *(int *)(iVar37 + 4) = *(int *)(iVar37 + 4) + 1;
  }
  piVar23[0x254] = *(int *)pauVar22[0x94];
  iVar37 = *(int *)(pauVar22[0x94] + 4);
  piVar23[0x255] = iVar37;
  if (iVar37 != 0) {
    *(int *)(iVar37 + 4) = *(int *)(iVar37 + 4) + 1;
  }
  piVar23[0x256] = *(int *)(pauVar22[0x94] + 8);
  iVar37 = *(int *)(pauVar22[0x94] + 0xc);
  piVar23[599] = iVar37;
  if (iVar37 != 0) {
    *(int *)(iVar37 + 4) = *(int *)(iVar37 + 4) + 1;
  }
  *(undefined1 *)(piVar23 + 600) = pauVar22[0x95][0];
  *(undefined1 (*) [16])(piVar23 + 0x25a) = *(undefined1 (*) [16])(pauVar22[0x95] + 8);
  iVar37 = *(int *)(pauVar22[0x96] + 0xc);
  piVar23[0x25f] = iVar37;
  piVar23[0x25e] = *(int *)(pauVar22[0x96] + 8);
  if (iVar37 != 0) {
    *(int *)(iVar37 + 4) = *(int *)(iVar37 + 4) + 1;
  }
  piVar23[0x260] = *(int *)pauVar22[0x97];
  iVar37 = *(int *)(pauVar22[0x97] + 4);
  piVar23[0x261] = iVar37;
  if (iVar37 != 0) {
    *(int *)(iVar37 + 4) = *(int *)(iVar37 + 4) + 1;
  }
  piVar23[0x262] = *(int *)(pauVar22[0x97] + 8);
  iVar37 = *(int *)(pauVar22[0x97] + 0xc);
  piVar23[0x263] = iVar37;
  if (iVar37 != 0) {
    *(int *)(iVar37 + 4) = *(int *)(iVar37 + 4) + 1;
  }
  *(undefined1 *)(piVar23 + 0x264) = pauVar22[0x98][0];
  *(undefined1 (*) [16])(piVar23 + 0x266) = *(undefined1 (*) [16])(pauVar22[0x98] + 8);
  iVar37 = *(int *)(pauVar22[0x99] + 0xc);
  piVar23[0x26b] = iVar37;
  piVar23[0x26a] = *(int *)(pauVar22[0x99] + 8);
  if (iVar37 != 0) {
    *(int *)(iVar37 + 4) = *(int *)(iVar37 + 4) + 1;
  }
  piVar23[0x26c] = *(int *)pauVar22[0x9a];
  iVar37 = *(int *)(pauVar22[0x9a] + 4);
  piVar23[0x26d] = iVar37;
  if (iVar37 != 0) {
    *(int *)(iVar37 + 4) = *(int *)(iVar37 + 4) + 1;
  }
  piVar23[0x26e] = *(int *)(pauVar22[0x9a] + 8);
  iVar37 = *(int *)(pauVar22[0x9a] + 0xc);
  piVar23[0x26f] = iVar37;
  if (iVar37 != 0) {
    *(int *)(iVar37 + 4) = *(int *)(iVar37 + 4) + 1;
  }
  *(undefined1 *)(piVar23 + 0x270) = pauVar22[0x9b][0];
  *(undefined1 (*) [16])(piVar23 + 0x272) = *(undefined1 (*) [16])(pauVar22[0x9b] + 8);
  iVar37 = *(int *)(pauVar22[0x9c] + 0xc);
  piVar23[0x277] = iVar37;
  piVar23[0x276] = *(int *)(pauVar22[0x9c] + 8);
  if (iVar37 != 0) {
    *(int *)(iVar37 + 4) = *(int *)(iVar37 + 4) + 1;
  }
  piVar23[0x278] = *(int *)pauVar22[0x9d];
  iVar37 = *(int *)(pauVar22[0x9d] + 4);
  piVar23[0x279] = iVar37;
  if (iVar37 != 0) {
    *(int *)(iVar37 + 4) = *(int *)(iVar37 + 4) + 1;
  }
  piVar23[0x27a] = *(int *)(pauVar22[0x9d] + 8);
  iVar37 = *(int *)(pauVar22[0x9d] + 0xc);
  piVar23[0x27b] = iVar37;
  if (iVar37 != 0) {
    *(int *)(iVar37 + 4) = *(int *)(iVar37 + 4) + 1;
  }
  *(undefined1 *)(piVar23 + 0x27c) = pauVar22[0x9e][0];
  *(undefined1 (*) [16])(piVar23 + 0x27e) = *(undefined1 (*) [16])(pauVar22[0x9e] + 8);
  iVar37 = *(int *)(pauVar22[0x9f] + 0xc);
  piVar23[0x283] = iVar37;
  piVar23[0x282] = *(int *)(pauVar22[0x9f] + 8);
  if (iVar37 != 0) {
    *(int *)(iVar37 + 4) = *(int *)(iVar37 + 4) + 1;
  }
  piVar23[0x284] = *(int *)pauVar22[0xa0];
  iVar37 = *(int *)(pauVar22[0xa0] + 4);
  piVar23[0x285] = iVar37;
  if (iVar37 != 0) {
    *(int *)(iVar37 + 4) = *(int *)(iVar37 + 4) + 1;
  }
  piVar23[0x286] = *(int *)(pauVar22[0xa0] + 8);
  iVar37 = *(int *)(pauVar22[0xa0] + 0xc);
  piVar23[0x287] = iVar37;
  if (iVar37 != 0) {
    *(int *)(iVar37 + 4) = *(int *)(iVar37 + 4) + 1;
  }
  *(undefined1 *)(piVar23 + 0x288) = pauVar22[0xa1][0];
  *(undefined1 (*) [16])(piVar23 + 0x28a) = *(undefined1 (*) [16])(pauVar22[0xa1] + 8);
  iVar37 = *(int *)(pauVar22[0xa2] + 0xc);
  piVar23[0x28f] = iVar37;
  piVar23[0x28e] = *(int *)(pauVar22[0xa2] + 8);
  if (iVar37 != 0) {
    *(int *)(iVar37 + 4) = *(int *)(iVar37 + 4) + 1;
  }
  piVar23[0x290] = *(int *)pauVar22[0xa3];
  iVar37 = *(int *)(pauVar22[0xa3] + 4);
  piVar23[0x291] = iVar37;
  if (iVar37 != 0) {
    *(int *)(iVar37 + 4) = *(int *)(iVar37 + 4) + 1;
  }
  piVar23[0x292] = *(int *)(pauVar22[0xa3] + 8);
  iVar37 = *(int *)(pauVar22[0xa3] + 0xc);
  piVar23[0x293] = iVar37;
  if (iVar37 != 0) {
    *(int *)(iVar37 + 4) = *(int *)(iVar37 + 4) + 1;
  }
  *(undefined1 *)(piVar23 + 0x297) = 0;
  *(undefined1 *)(piVar23 + 0x294) = 0;
  if (pauVar22[0xa4][0xc] == '\x01') {
    piVar23[0x294] = 0;
    piVar23[0x295] = 0;
    piVar23[0x296] = 0;
    uVar31 = *(uint *)(pauVar22[0xa4] + 4);
    if (uVar31 != 0) {
      if (0x1fffffff < uVar31) goto code_r0x807d1c08;
      uVar20 = *(undefined4 *)pauVar22[0xa4];
      iVar28 = uVar31 << 3;
      uVar18 = CONCAT44((int)((ulonglong)uVar18 >> 0x20),iVar28);
      iVar37 = export::_Znwm(iVar28);
      piVar23[0x296] = uVar31;
      piVar23[0x295] = 0;
      piVar23[0x294] = iVar37;
      if (iVar28 != 0) {
        memory_copy(0,0,iVar28,uVar20,iVar37);
      }
      piVar23[0x295] = uVar31;
    }
    *(undefined1 *)(piVar23 + 0x297) = 1;
  }
  *(undefined1 *)(piVar23 + 0x29b) = 0;
  *(undefined1 *)(piVar23 + 0x298) = 0;
  if (pauVar22[0xa5][0xc] == '\x01') {
    piVar23[0x298] = 0;
    piVar23[0x299] = 0;
    piVar23[0x29a] = 0;
    uVar31 = *(uint *)(pauVar22[0xa5] + 4);
    if (uVar31 != 0) {
      if (0x1fffffff < uVar31) goto code_r0x807d1c08;
      uVar20 = *(undefined4 *)pauVar22[0xa5];
      iVar28 = uVar31 << 3;
      uVar18 = CONCAT44((int)((ulonglong)uVar18 >> 0x20),iVar28);
      iVar37 = export::_Znwm(iVar28);
      piVar23[0x29a] = uVar31;
      piVar23[0x299] = 0;
      piVar23[0x298] = iVar37;
      if (iVar28 != 0) {
        memory_copy(0,0,iVar28,uVar20,iVar37);
      }
      piVar23[0x299] = uVar31;
    }
    *(undefined1 *)(piVar23 + 0x29b) = 1;
  }
  *(undefined1 *)(piVar23 + 0x29c) = pauVar22[0xa6][0];
  *(undefined1 (*) [16])(piVar23 + 0x29e) = *(undefined1 (*) [16])(pauVar22[0xa6] + 8);
  iVar37 = *(int *)(pauVar22[0xa7] + 0xc);
  piVar23[0x2a3] = iVar37;
  piVar23[0x2a2] = *(int *)(pauVar22[0xa7] + 8);
  if (iVar37 != 0) {
    *(int *)(iVar37 + 4) = *(int *)(iVar37 + 4) + 1;
  }
  piVar23[0x2a4] = *(int *)pauVar22[0xa8];
  iVar37 = *(int *)(pauVar22[0xa8] + 4);
  piVar23[0x2a5] = iVar37;
  if (iVar37 != 0) {
    *(int *)(iVar37 + 4) = *(int *)(iVar37 + 4) + 1;
  }
  piVar23[0x2a6] = *(int *)(pauVar22[0xa8] + 8);
  iVar37 = *(int *)(pauVar22[0xa8] + 0xc);
  piVar23[0x2a7] = iVar37;
  if (iVar37 != 0) {
    *(int *)(iVar37 + 4) = *(int *)(iVar37 + 4) + 1;
  }
  *(undefined1 *)(piVar23 + 0x2a8) = pauVar22[0xa9][0];
  *(undefined1 (*) [16])(piVar23 + 0x2aa) = *(undefined1 (*) [16])(pauVar22[0xa9] + 8);
  iVar37 = *(int *)(pauVar22[0xaa] + 0xc);
  piVar23[0x2af] = iVar37;
  piVar23[0x2ae] = *(int *)(pauVar22[0xaa] + 8);
  if (iVar37 != 0) {
    *(int *)(iVar37 + 4) = *(int *)(iVar37 + 4) + 1;
  }
  piVar23[0x2b0] = *(int *)pauVar22[0xab];
  iVar37 = *(int *)(pauVar22[0xab] + 4);
  piVar23[0x2b1] = iVar37;
  if (iVar37 != 0) {
    *(int *)(iVar37 + 4) = *(int *)(iVar37 + 4) + 1;
  }
  piVar23[0x2b2] = *(int *)(pauVar22[0xab] + 8);
  iVar37 = *(int *)(pauVar22[0xab] + 0xc);
  piVar23[0x2b3] = iVar37;
  if (iVar37 != 0) {
    *(int *)(iVar37 + 4) = *(int *)(iVar37 + 4) + 1;
  }
  *(undefined1 *)(piVar23 + 0x2b4) = pauVar22[0xac][0];
  *(undefined1 (*) [16])(piVar23 + 0x2b6) = *(undefined1 (*) [16])(pauVar22[0xac] + 8);
  iVar37 = *(int *)(pauVar22[0xad] + 0xc);
  piVar23[699] = iVar37;
  piVar23[0x2ba] = *(int *)(pauVar22[0xad] + 8);
  if (iVar37 != 0) {
    *(int *)(iVar37 + 4) = *(int *)(iVar37 + 4) + 1;
  }
  piVar23[700] = *(int *)pauVar22[0xae];
  iVar37 = *(int *)(pauVar22[0xae] + 4);
  piVar23[0x2bd] = iVar37;
  if (iVar37 != 0) {
    *(int *)(iVar37 + 4) = *(int *)(iVar37 + 4) + 1;
  }
  piVar23[0x2be] = *(int *)(pauVar22[0xae] + 8);
  iVar37 = *(int *)(pauVar22[0xae] + 0xc);
  piVar23[0x2bf] = iVar37;
  if (iVar37 != 0) {
    *(int *)(iVar37 + 4) = *(int *)(iVar37 + 4) + 1;
  }
  *(undefined1 *)(piVar23 + 0x2c0) = pauVar22[0xaf][0];
  *(undefined1 (*) [16])(piVar23 + 0x2c2) = *(undefined1 (*) [16])(pauVar22[0xaf] + 8);
  iVar37 = *(int *)(pauVar22[0xb0] + 0xc);
  piVar23[0x2c7] = iVar37;
  piVar23[0x2c6] = *(int *)(pauVar22[0xb0] + 8);
  if (iVar37 != 0) {
    *(int *)(iVar37 + 4) = *(int *)(iVar37 + 4) + 1;
  }
  piVar23[0x2c8] = *(int *)pauVar22[0xb1];
  iVar37 = *(int *)(pauVar22[0xb1] + 4);
  piVar23[0x2c9] = iVar37;
  if (iVar37 != 0) {
    *(int *)(iVar37 + 4) = *(int *)(iVar37 + 4) + 1;
  }
  piVar23[0x2ca] = *(int *)(pauVar22[0xb1] + 8);
  iVar37 = *(int *)(pauVar22[0xb1] + 0xc);
  piVar23[0x2cb] = iVar37;
  if (iVar37 != 0) {
    *(int *)(iVar37 + 4) = *(int *)(iVar37 + 4) + 1;
  }
  *(undefined1 *)(piVar23 + 0x2cc) = pauVar22[0xb2][0];
  *(undefined1 (*) [16])(piVar23 + 0x2ce) = *(undefined1 (*) [16])(pauVar22[0xb2] + 8);
  iVar37 = *(int *)(pauVar22[0xb3] + 0xc);
  piVar23[0x2d3] = iVar37;
  piVar23[0x2d2] = *(int *)(pauVar22[0xb3] + 8);
  if (iVar37 != 0) {
    *(int *)(iVar37 + 4) = *(int *)(iVar37 + 4) + 1;
  }
  piVar23[0x2d4] = *(int *)pauVar22[0xb4];
  iVar37 = *(int *)(pauVar22[0xb4] + 4);
  piVar23[0x2d5] = iVar37;
  if (iVar37 != 0) {
    *(int *)(iVar37 + 4) = *(int *)(iVar37 + 4) + 1;
  }
  piVar23[0x2d6] = *(int *)(pauVar22[0xb4] + 8);
  iVar37 = *(int *)(pauVar22[0xb4] + 0xc);
  piVar23[0x2d7] = iVar37;
  if (iVar37 != 0) {
    *(int *)(iVar37 + 4) = *(int *)(iVar37 + 4) + 1;
  }
  *(undefined1 *)(piVar23 + 0x2d8) = pauVar22[0xb5][0];
  *(undefined1 (*) [16])(piVar23 + 0x2da) = *(undefined1 (*) [16])(pauVar22[0xb5] + 8);
  iVar37 = *(int *)(pauVar22[0xb6] + 0xc);
  piVar23[0x2df] = iVar37;
  piVar23[0x2de] = *(int *)(pauVar22[0xb6] + 8);
  if (iVar37 != 0) {
    *(int *)(iVar37 + 4) = *(int *)(iVar37 + 4) + 1;
  }
  piVar23[0x2e0] = *(int *)pauVar22[0xb7];
  iVar37 = *(int *)(pauVar22[0xb7] + 4);
  piVar23[0x2e1] = iVar37;
  if (iVar37 != 0) {
    *(int *)(iVar37 + 4) = *(int *)(iVar37 + 4) + 1;
  }
  piVar23[0x2e2] = *(int *)(pauVar22[0xb7] + 8);
  iVar37 = *(int *)(pauVar22[0xb7] + 0xc);
  piVar23[0x2e3] = iVar37;
  if (iVar37 != 0) {
    *(int *)(iVar37 + 4) = *(int *)(iVar37 + 4) + 1;
  }
  *(undefined1 *)(piVar23 + 0x2e4) = pauVar22[0xb8][0];
  *(undefined1 (*) [16])(piVar23 + 0x2e6) = *(undefined1 (*) [16])(pauVar22[0xb8] + 8);
  iVar37 = *(int *)(pauVar22[0xb9] + 0xc);
  piVar23[0x2eb] = iVar37;
  piVar23[0x2ea] = *(int *)(pauVar22[0xb9] + 8);
  if (iVar37 != 0) {
    *(int *)(iVar37 + 4) = *(int *)(iVar37 + 4) + 1;
  }
  piVar23[0x2ec] = *(int *)pauVar22[0xba];
  iVar37 = *(int *)(pauVar22[0xba] + 4);
  piVar23[0x2ed] = iVar37;
  if (iVar37 != 0) {
    *(int *)(iVar37 + 4) = *(int *)(iVar37 + 4) + 1;
  }
  piVar23[0x2ee] = *(int *)(pauVar22[0xba] + 8);
  iVar37 = *(int *)(pauVar22[0xba] + 0xc);
  piVar23[0x2ef] = iVar37;
  if (iVar37 != 0) {
    *(int *)(iVar37 + 4) = *(int *)(iVar37 + 4) + 1;
  }
  *(undefined1 *)(piVar23 + 0x2f0) = pauVar22[0xbb][0];
  *(undefined1 (*) [16])(piVar23 + 0x2f2) = *(undefined1 (*) [16])(pauVar22[0xbb] + 8);
  iVar37 = *(int *)(pauVar22[0xbc] + 0xc);
  piVar23[0x2f7] = iVar37;
  piVar23[0x2f6] = *(int *)(pauVar22[0xbc] + 8);
  if (iVar37 != 0) {
    *(int *)(iVar37 + 4) = *(int *)(iVar37 + 4) + 1;
  }
  piVar23[0x2f8] = *(int *)pauVar22[0xbd];
  iVar37 = *(int *)(pauVar22[0xbd] + 4);
  piVar23[0x2f9] = iVar37;
  if (iVar37 != 0) {
    *(int *)(iVar37 + 4) = *(int *)(iVar37 + 4) + 1;
  }
  piVar23[0x2fa] = *(int *)(pauVar22[0xbd] + 8);
  iVar37 = *(int *)(pauVar22[0xbd] + 0xc);
  piVar23[0x2fb] = iVar37;
  if (iVar37 != 0) {
    *(int *)(iVar37 + 4) = *(int *)(iVar37 + 4) + 1;
  }
  *(undefined1 *)(piVar23 + 0x2ff) = 0;
  *(undefined1 *)(piVar23 + 0x2fc) = 0;
  if (pauVar22[0xbe][0xc] == '\x01') {
    piVar23[0x2fc] = 0;
    piVar23[0x2fd] = 0;
    piVar23[0x2fe] = 0;
    uVar31 = *(uint *)(pauVar22[0xbe] + 4);
    if (uVar31 != 0) {
      if (0x3fffffff < uVar31) goto code_r0x807cd7f1;
      uVar20 = *(undefined4 *)pauVar22[0xbe];
      iVar28 = uVar31 << 2;
      uVar18 = CONCAT44((int)((ulonglong)uVar18 >> 0x20),iVar28);
      iVar37 = export::_Znwm(iVar28);
      piVar23[0x2fe] = uVar31;
      piVar23[0x2fd] = 0;
      piVar23[0x2fc] = iVar37;
      if (iVar28 != 0) {
        memory_copy(0,0,iVar28,uVar20,iVar37);
      }
      piVar23[0x2fd] = uVar31;
    }
    *(undefined1 *)(piVar23 + 0x2ff) = 1;
  }
  *(undefined1 *)(piVar23 + 0x303) = 0;
  *(undefined1 *)(piVar23 + 0x300) = 0;
  if (pauVar22[0xbf][0xc] == '\x01') {
    uVar18 = CONCAT44((int)((ulonglong)uVar18 >> 0x20),piVar23 + 0x300);
    unnamed_function_7934(piVar23 + 0x300,pauVar22 + 0xbf);
    *(undefined1 *)(piVar23 + 0x303) = 1;
  }
  *(undefined1 *)(piVar23 + 0x307) = 0;
  *(undefined1 *)(piVar23 + 0x304) = 0;
  if (pauVar22[0xc0][0xc] == '\x01') {
    uVar18 = CONCAT44((int)((ulonglong)uVar18 >> 0x20),piVar23 + 0x304);
    unnamed_function_7934(piVar23 + 0x304,pauVar22 + 0xc0);
    *(undefined1 *)(piVar23 + 0x307) = 1;
  }
  *(undefined1 *)(piVar23 + 0x308) = pauVar22[0xc1][0];
  *(undefined1 (*) [16])(piVar23 + 0x30a) = *(undefined1 (*) [16])(pauVar22[0xc1] + 8);
  iVar37 = *(int *)(pauVar22[0xc2] + 0xc);
  piVar23[0x30f] = iVar37;
  piVar23[0x30e] = *(int *)(pauVar22[0xc2] + 8);
  if (iVar37 != 0) {
    *(int *)(iVar37 + 4) = *(int *)(iVar37 + 4) + 1;
  }
  piVar23[0x310] = *(int *)pauVar22[0xc3];
  iVar37 = *(int *)(pauVar22[0xc3] + 4);
  piVar23[0x311] = iVar37;
  if (iVar37 != 0) {
    *(int *)(iVar37 + 4) = *(int *)(iVar37 + 4) + 1;
  }
  piVar23[0x312] = *(int *)(pauVar22[0xc3] + 8);
  iVar37 = *(int *)(pauVar22[0xc3] + 0xc);
  piVar23[0x313] = iVar37;
  if (iVar37 != 0) {
    *(int *)(iVar37 + 4) = *(int *)(iVar37 + 4) + 1;
  }
  *(undefined1 *)(piVar23 + 0x314) = pauVar22[0xc4][0];
  *(undefined1 (*) [16])(piVar23 + 0x316) = *(undefined1 (*) [16])(pauVar22[0xc4] + 8);
  iVar37 = *(int *)(pauVar22[0xc5] + 0xc);
  piVar23[0x31b] = iVar37;
  piVar23[0x31a] = *(int *)(pauVar22[0xc5] + 8);
  if (iVar37 != 0) {
    *(int *)(iVar37 + 4) = *(int *)(iVar37 + 4) + 1;
  }
  piVar23[0x31c] = *(int *)pauVar22[0xc6];
  iVar37 = *(int *)(pauVar22[0xc6] + 4);
  piVar23[0x31d] = iVar37;
  if (iVar37 != 0) {
    *(int *)(iVar37 + 4) = *(int *)(iVar37 + 4) + 1;
  }
  piVar23[0x31e] = *(int *)(pauVar22[0xc6] + 8);
  iVar37 = *(int *)(pauVar22[0xc6] + 0xc);
  piVar23[799] = iVar37;
  if (iVar37 != 0) {
    *(int *)(iVar37 + 4) = *(int *)(iVar37 + 4) + 1;
  }
  *(undefined1 *)(piVar23 + 800) = pauVar22[199][0];
  *(undefined1 (*) [16])(piVar23 + 0x322) = *(undefined1 (*) [16])(pauVar22[199] + 8);
  iVar37 = *(int *)(pauVar22[200] + 0xc);
  piVar23[0x327] = iVar37;
  piVar23[0x326] = *(int *)(pauVar22[200] + 8);
  if (iVar37 != 0) {
    *(int *)(iVar37 + 4) = *(int *)(iVar37 + 4) + 1;
  }
  piVar23[0x328] = *(int *)pauVar22[0xc9];
  iVar37 = *(int *)(pauVar22[0xc9] + 4);
  piVar23[0x329] = iVar37;
  if (iVar37 != 0) {
    *(int *)(iVar37 + 4) = *(int *)(iVar37 + 4) + 1;
  }
  piVar23[0x32a] = *(int *)(pauVar22[0xc9] + 8);
  iVar37 = *(int *)(pauVar22[0xc9] + 0xc);
  piVar23[0x32b] = iVar37;
  if (iVar37 != 0) {
    *(int *)(iVar37 + 4) = *(int *)(iVar37 + 4) + 1;
  }
  *(undefined1 *)(piVar23 + 0x32c) = pauVar22[0xca][0];
  *(undefined1 (*) [16])(piVar23 + 0x32e) = *(undefined1 (*) [16])(pauVar22[0xca] + 8);
  iVar37 = *(int *)(pauVar22[0xcb] + 0xc);
  piVar23[0x333] = iVar37;
  piVar23[0x332] = *(int *)(pauVar22[0xcb] + 8);
  if (iVar37 != 0) {
    *(int *)(iVar37 + 4) = *(int *)(iVar37 + 4) + 1;
  }
  piVar23[0x334] = *(int *)pauVar22[0xcc];
  iVar37 = *(int *)(pauVar22[0xcc] + 4);
  piVar23[0x335] = iVar37;
  if (iVar37 != 0) {
    *(int *)(iVar37 + 4) = *(int *)(iVar37 + 4) + 1;
  }
  piVar23[0x336] = *(int *)(pauVar22[0xcc] + 8);
  iVar37 = *(int *)(pauVar22[0xcc] + 0xc);
  piVar23[0x337] = iVar37;
  if (iVar37 != 0) {
    *(int *)(iVar37 + 4) = *(int *)(iVar37 + 4) + 1;
  }
  *(undefined1 *)(piVar23 + 0x338) = pauVar22[0xcd][0];
  *(undefined1 (*) [16])(piVar23 + 0x33a) = *(undefined1 (*) [16])(pauVar22[0xcd] + 8);
  iVar37 = *(int *)(pauVar22[0xce] + 0xc);
  piVar23[0x33f] = iVar37;
  piVar23[0x33e] = *(int *)(pauVar22[0xce] + 8);
  if (iVar37 != 0) {
    *(int *)(iVar37 + 4) = *(int *)(iVar37 + 4) + 1;
  }
  piVar23[0x340] = *(int *)pauVar22[0xcf];
  iVar37 = *(int *)(pauVar22[0xcf] + 4);
  piVar23[0x341] = iVar37;
  if (iVar37 != 0) {
    *(int *)(iVar37 + 4) = *(int *)(iVar37 + 4) + 1;
  }
  piVar23[0x342] = *(int *)(pauVar22[0xcf] + 8);
  iVar37 = *(int *)(pauVar22[0xcf] + 0xc);
  piVar23[0x343] = iVar37;
  if (iVar37 != 0) {
    *(int *)(iVar37 + 4) = *(int *)(iVar37 + 4) + 1;
  }
  *(undefined1 *)(piVar23 + 0x344) = pauVar22[0xd0][0];
  *(undefined1 (*) [16])(piVar23 + 0x346) = *(undefined1 (*) [16])(pauVar22[0xd0] + 8);
  iVar37 = *(int *)(pauVar22[0xd1] + 0xc);
  piVar23[0x34b] = iVar37;
  piVar23[0x34a] = *(int *)(pauVar22[0xd1] + 8);
  if (iVar37 != 0) {
    *(int *)(iVar37 + 4) = *(int *)(iVar37 + 4) + 1;
  }
  piVar23[0x34c] = *(int *)pauVar22[0xd2];
  iVar37 = *(int *)(pauVar22[0xd2] + 4);
  piVar23[0x34d] = iVar37;
  if (iVar37 != 0) {
    *(int *)(iVar37 + 4) = *(int *)(iVar37 + 4) + 1;
  }
  piVar23[0x34e] = *(int *)(pauVar22[0xd2] + 8);
  iVar37 = *(int *)(pauVar22[0xd2] + 0xc);
  piVar23[0x34f] = iVar37;
  if (iVar37 != 0) {
    *(int *)(iVar37 + 4) = *(int *)(iVar37 + 4) + 1;
  }
  *(undefined1 *)(piVar23 + 0x350) = pauVar22[0xd3][0];
  *(undefined1 (*) [16])(piVar23 + 0x352) = *(undefined1 (*) [16])(pauVar22[0xd3] + 8);
  iVar37 = *(int *)(pauVar22[0xd4] + 0xc);
  piVar23[0x357] = iVar37;
  piVar23[0x356] = *(int *)(pauVar22[0xd4] + 8);
  if (iVar37 != 0) {
    *(int *)(iVar37 + 4) = *(int *)(iVar37 + 4) + 1;
  }
  piVar23[0x358] = *(int *)pauVar22[0xd5];
  iVar37 = *(int *)(pauVar22[0xd5] + 4);
  piVar23[0x359] = iVar37;
  if (iVar37 != 0) {
    *(int *)(iVar37 + 4) = *(int *)(iVar37 + 4) + 1;
  }
  piVar23[0x35a] = *(int *)(pauVar22[0xd5] + 8);
  iVar37 = *(int *)(pauVar22[0xd5] + 0xc);
  piVar23[0x35b] = iVar37;
  if (iVar37 != 0) {
    *(int *)(iVar37 + 4) = *(int *)(iVar37 + 4) + 1;
  }
  *(undefined1 *)(piVar23 + 0x35c) = pauVar22[0xd6][0];
  *(undefined1 (*) [16])(piVar23 + 0x35e) = *(undefined1 (*) [16])(pauVar22[0xd6] + 8);
  iVar37 = *(int *)(pauVar22[0xd7] + 0xc);
  piVar23[0x363] = iVar37;
  piVar23[0x362] = *(int *)(pauVar22[0xd7] + 8);
  if (iVar37 != 0) {
    *(int *)(iVar37 + 4) = *(int *)(iVar37 + 4) + 1;
  }
  piVar23[0x364] = *(int *)pauVar22[0xd8];
  iVar37 = *(int *)(pauVar22[0xd8] + 4);
  piVar23[0x365] = iVar37;
  if (iVar37 != 0) {
    *(int *)(iVar37 + 4) = *(int *)(iVar37 + 4) + 1;
  }
  piVar23[0x366] = *(int *)(pauVar22[0xd8] + 8);
  iVar37 = *(int *)(pauVar22[0xd8] + 0xc);
  piVar23[0x367] = iVar37;
  if (iVar37 != 0) {
    *(int *)(iVar37 + 4) = *(int *)(iVar37 + 4) + 1;
  }
  *(undefined1 *)(piVar23 + 0x368) = pauVar22[0xd9][0];
  *(undefined1 (*) [16])(piVar23 + 0x36a) = *(undefined1 (*) [16])(pauVar22[0xd9] + 8);
  iVar37 = *(int *)(pauVar22[0xda] + 0xc);
  piVar23[0x36f] = iVar37;
  piVar23[0x36e] = *(int *)(pauVar22[0xda] + 8);
  if (iVar37 != 0) {
    *(int *)(iVar37 + 4) = *(int *)(iVar37 + 4) + 1;
  }
  piVar23[0x370] = *(int *)pauVar22[0xdb];
  iVar37 = *(int *)(pauVar22[0xdb] + 4);
  piVar23[0x371] = iVar37;
  if (iVar37 != 0) {
    *(int *)(iVar37 + 4) = *(int *)(iVar37 + 4) + 1;
  }
  piVar23[0x372] = *(int *)(pauVar22[0xdb] + 8);
  iVar37 = *(int *)(pauVar22[0xdb] + 0xc);
  piVar23[0x373] = iVar37;
  if (iVar37 != 0) {
    *(int *)(iVar37 + 4) = *(int *)(iVar37 + 4) + 1;
  }
  *(undefined1 (*) [16])(piVar23 + 0x374) = pauVar22[0xdc];
  piVar23[0x378] = *(int *)pauVar22[0xdd];
  iVar37 = *(int *)(pauVar22[0xdd] + 4);
  piVar23[0x379] = iVar37;
  if (iVar37 != 0) {
    *(int *)(iVar37 + 4) = *(int *)(iVar37 + 4) + 1;
  }
  piVar23[0x37a] = *(int *)(pauVar22[0xdd] + 8);
  iVar37 = *(int *)(pauVar22[0xdd] + 0xc);
  piVar23[0x37b] = iVar37;
  if (iVar37 != 0) {
    *(int *)(iVar37 + 4) = *(int *)(iVar37 + 4) + 1;
  }
  piVar23[0x37c] = *(int *)pauVar22[0xde];
  iVar37 = *(int *)(pauVar22[0xde] + 4);
  piVar23[0x37d] = iVar37;
  if (iVar37 != 0) {
    *(int *)(iVar37 + 4) = *(int *)(iVar37 + 4) + 1;
  }
  *(undefined1 (*) [16])(piVar23 + 0x37e) = *(undefined1 (*) [16])(pauVar22[0xde] + 8);
  piVar23[0x382] = *(int *)(pauVar22[0xdf] + 8);
  iVar37 = *(int *)(pauVar22[0xdf] + 0xc);
  piVar23[899] = iVar37;
  if (iVar37 != 0) {
    *(int *)(iVar37 + 4) = *(int *)(iVar37 + 4) + 1;
  }
  piVar23[900] = *(int *)pauVar22[0xe0];
  iVar37 = *(int *)(pauVar22[0xe0] + 4);
  piVar23[0x385] = iVar37;
  if (iVar37 != 0) {
    *(int *)(iVar37 + 4) = *(int *)(iVar37 + 4) + 1;
  }
  piVar23[0x386] = *(int *)(pauVar22[0xe0] + 8);
  iVar37 = *(int *)(pauVar22[0xe0] + 0xc);
  piVar23[0x387] = iVar37;
  if (iVar37 != 0) {
    *(int *)(iVar37 + 4) = *(int *)(iVar37 + 4) + 1;
  }
  *(undefined1 *)(piVar23 + 0x388) = pauVar22[0xe1][0];
  cStack_f88 = '\0';
  auStack_11b8[0] = 0;
  pauStack_14 = pauVar32;
  piStack_10 = piVar23;
  if (pauVar22[0x3e][0] == '\x01') {
    uVar18 = CONCAT44((int)((ulonglong)uVar18 >> 0x20),auStack_11b8);
    iVar37 = unnamed_function_7905(auStack_11b8,pauVar22 + 0x1b);
    cStack_f88 = '\x01';
    pauVar32 = (undefined1 (*) [16])(iVar37 + 0x1d0);
  }
  else {
    pauVar32 = pauVar22 + 0x80;
    if (pauVar22[0x80][0xc] == '\0') {
      pauVar32 = (undefined1 (*) [16])0x0;
    }
  }
  aiStack_11c4[2] = 0;
  aiStack_11c4[0] = 0;
  aiStack_11c4[1] = 0;
  iVar37 = -0xa20;
  do {
    uVar20 = (undefined4)((ulonglong)uVar18 >> 0x20);
    uVar14 = iStack_f20._1_3_;
    uVar15 = iStack_ef8._1_3_;
    uVar16 = iStack_ed0._1_3_;
    uVar13 = iStack_f48._1_3_;
    if (((pauVar32 == (undefined1 (*) [16])0x0) || (*(uint *)(*pauVar32 + 4) <= uVar33)) ||
       (*(int *)*pauVar32 == 0)) {
code_r0x807cdd66:
      uStack_ec8 = 0;
      piStack_ec4 = (int *)0x0;
      uStack_ec0 = 0;
      iStack_ebc = 0;
      uStack_eb8 = 0;
      iStack_eb4 = 0;
      uStack_eb0 = 0;
      iStack_eac = 0;
      uStack_f40 = 0;
      piStack_f3c = (int *)0x0;
      uStack_f38 = 0;
      iStack_f34 = 0;
      uStack_f30 = 0;
      iStack_f2c = 0;
      uStack_f28 = 0;
      piStack_f24 = (int *)0x0;
      iStack_f20 = (uint)iStack_f20._1_3_ << 8;
      uStack_f18 = 0;
      piStack_f14 = (int *)0x0;
      uStack_f10 = 0;
      iStack_f0c = 0;
      uStack_f08 = 0;
      iStack_f04 = 0;
      uStack_f00 = 0;
      piStack_efc = (int *)0x0;
      iStack_ef8 = (uint)iStack_ef8._1_3_ << 8;
      uStack_ee0 = 0;
      iStack_edc = 0;
      uStack_ed8 = 0;
      piStack_ed4 = (int *)0x0;
      uStack_ef0 = 0;
      piStack_eec = (int *)0x0;
      uStack_ee8 = 0;
      iStack_ee4 = 0;
      iStack_ed0 = (uint)iStack_ed0._1_3_ << 8;
      iStack_f48 = (uint)iStack_f48._1_3_ << 8;
      iStack_f50 = (uint)iStack_f50._1_3_ << 8;
      uStack_f80 = 0;
      iStack_f7c = 0;
      uStack_f78._0_4_ = 0;
      uStack_f78._4_4_ = 0;
      iStack_f68 = CONCAT31(iStack_f68._1_3_,1);
      uStack_f70 = 0;
      uStack_f6f = 0;
      cStack_f58 = '\x01';
      uStack_f60 = 0;
      uStack_f5f = 0;
      if (aiStack_11c4[1] == aiStack_11c4[2]) {
        puVar25 = (undefined1 *)unnamed_function_5451(aiStack_11c4,&uStack_f80);
      }
      else {
        pauVar36 = (undefined1 (*) [16])(aiStack_11c4[0] + aiStack_11c4[1] * 0xd8);
        pauVar36[3][0] = 0;
        auVar6._9_7_ = uStack_f57;
        auVar6._0_9_ = (unkuint9)1 << 0x40;
        pauVar36[2] = auVar6;
        auVar11._4_4_ = uStack_f64;
        auVar11._0_4_ = iStack_f68;
        auVar11._8_8_ = 0;
        pauVar36[1] = auVar11 << 0x40;
        auVar3._12_4_ = 0;
        auVar3._0_12_ = ZEXT812(0);
        *pauVar36 = auVar3;
        *(undefined1 (*) [16])(pauVar36[3] + 8) = ZEXT716(CONCAT43(piStack_f44,uVar13)) << 8;
        *(undefined1 (*) [16])(pauVar36[4] + 8) = ZEXT816(0) << 0x40;
        uStack_f38 = 0;
        iStack_f34 = 0;
        uStack_f30 = 0;
        iStack_f2c = 0;
        *(undefined4 *)(pauVar36[5] + 8) = 0;
        *(undefined4 *)(pauVar36[5] + 0xc) = 0;
        uStack_f28 = 0;
        piStack_f24 = (int *)0x0;
        pauVar36[6] = ZEXT716(CONCAT43(piStack_f1c,uVar14)) << 8;
        pauVar36[7] = ZEXT816(0) << 0x40;
        uStack_f10 = 0;
        iStack_f0c = 0;
        uStack_f08 = 0;
        iStack_f04 = 0;
        *(undefined4 *)pauVar36[8] = 0;
        *(undefined4 *)(pauVar36[8] + 4) = 0;
        uStack_f00 = 0;
        piStack_efc = (int *)0x0;
        *(undefined1 (*) [16])(pauVar36[8] + 8) = ZEXT716(CONCAT43(piStack_ef4,uVar15)) << 8;
        *(undefined1 (*) [16])(pauVar36[9] + 8) = ZEXT816(0) << 0x40;
        uStack_ee8 = 0;
        iStack_ee4 = 0;
        uStack_ee0 = 0;
        iStack_edc = 0;
        *(undefined4 *)(pauVar36[10] + 8) = 0;
        *(undefined4 *)(pauVar36[10] + 0xc) = 0;
        uStack_ed8 = 0;
        piStack_ed4 = (int *)0x0;
        pauVar36[0xb] = ZEXT716(CONCAT43(piStack_ecc,uVar16)) << 8;
        pauVar36[0xc] = ZEXT816(0) << 0x40;
        uStack_ec0 = 0;
        iStack_ebc = 0;
        uStack_eb8 = 0;
        iStack_eb4 = 0;
        *(undefined4 *)pauVar36[0xd] = 0;
        *(undefined4 *)(pauVar36[0xd] + 4) = 0;
        uStack_eb0 = 0;
        iStack_eac = 0;
        puVar25 = pauVar36[0xd] + 8;
      }
      dVar27 = (double)CONCAT44(uStack_f78._4_4_,(int)uStack_f78);
      aiStack_11c4[1] = ((int)puVar25 - aiStack_11c4[0]) / 0xd8;
    }
    else {
      iVar28 = *(int *)*pauVar32 + iVar37;
      if (*(int *)(iVar28 + 0xa24) == 0) goto code_r0x807cdd66;
      uStack_ec8 = 0;
      piStack_ec4 = (int *)0x0;
      uStack_ec0 = 0;
      iStack_ebc = 0;
      uStack_eb8 = 0;
      iStack_eb4 = 0;
      uStack_eb0 = 0;
      iStack_eac = 0;
      uStack_f40 = 0;
      piStack_f3c = (int *)0x0;
      uStack_f38 = 0;
      iStack_f34 = 0;
      uStack_f30 = 0;
      iStack_f2c = 0;
      uStack_f28 = 0;
      piStack_f24 = (int *)0x0;
      iStack_f20 = (uint)iStack_f20._1_3_ << 8;
      iStack_ef8 = (uint)iStack_ef8._1_3_ << 8;
      uStack_f18 = 0;
      piStack_f14 = (int *)0x0;
      uStack_f10 = 0;
      iStack_f0c = 0;
      uStack_f08 = 0;
      iStack_f04 = 0;
      uStack_f00 = 0;
      piStack_efc = (int *)0x0;
      uStack_ee0 = 0;
      iStack_edc = 0;
      uStack_ed8 = 0;
      piStack_ed4 = (int *)0x0;
      uStack_ef0 = 0;
      piStack_eec = (int *)0x0;
      uStack_ee8 = 0;
      iStack_ee4 = 0;
      iStack_ed0 = (uint)iStack_ed0._1_3_ << 8;
      uStack_f60 = 0;
      uStack_f78._0_4_ = 0;
      uStack_f78._4_4_ = 0;
      uStack_f70 = 0;
      iStack_f68 = (uint)iStack_f68._1_3_ << 8;
      iStack_f48 = (uint)iStack_f48._1_3_ << 8;
      iStack_f50 = (uint)iStack_f50._1_3_ << 8;
      cStack_f58 = '\0';
      uStack_f80 = *(undefined4 *)(iVar28 + 0xa20);
      iStack_f7c = *(int *)(iVar28 + 0xa24);
      dVar27 = *(double *)(iVar28 + 0xa28);
      iVar29 = unnamed_function_5280(dVar27);
      uVar20 = (undefined4)((ulonglong)dVar27 >> 0x20);
      uStack_f78 = (double)iVar29;
      dVar27 = 0.0;
      if (*(char *)(iVar28 + 0xa38) == '\x01') {
        dVar27 = *(double *)(iVar28 + 0xa30);
        iVar29 = unnamed_function_5280(dVar27);
        uVar20 = (undefined4)((ulonglong)dVar27 >> 0x20);
        dVar27 = (double)iVar29;
      }
      if ((char)iStack_f68 == '\0') {
        iStack_f68 = CONCAT31(iStack_f68._1_3_,1);
      }
      uStack_f70 = SUB81(dVar27,0);
      uStack_f6f = (undefined7)((ulonglong)dVar27 >> 8);
      dVar17 = 0.0;
      dVar27 = uStack_f78;
      if (*(char *)(iVar28 + 0xa48) == '\x01') {
        dVar27 = *(double *)(iVar28 + 0xa40);
        iVar28 = unnamed_function_5280(dVar27);
        uVar20 = (undefined4)((ulonglong)dVar27 >> 0x20);
        dVar17 = (double)iVar28;
        dVar27 = uStack_f78;
      }
      uStack_f78._4_4_ = (int)((ulonglong)dVar27 >> 0x20);
      uStack_f78._0_4_ = SUB84(dVar27,0);
      if (cStack_f58 == '\0') {
        cStack_f58 = '\x01';
      }
      uStack_f60 = SUB81(dVar17,0);
      uStack_f5f = (undefined7)((ulonglong)dVar17 >> 8);
      if (aiStack_11c4[1] == aiStack_11c4[2]) {
        uStack_f78 = dVar27;
        puVar25 = (undefined1 *)unnamed_function_5974(aiStack_11c4,&uStack_f80);
        dVar27 = uStack_f78;
      }
      else {
        pauVar36 = (undefined1 (*) [16])(aiStack_11c4[0] + aiStack_11c4[1] * 0xd8);
        pauVar36[3][0] = (undefined1)iStack_f50;
        auVar5[8] = cStack_f58;
        auVar5._0_8_ = dVar17;
        auVar5._9_7_ = uStack_f57;
        pauVar36[2] = auVar5;
        auVar4._1_7_ = uStack_f6f;
        auVar4[0] = uStack_f70;
        auVar4._8_4_ = iStack_f68;
        auVar4._12_4_ = uStack_f64;
        pauVar36[1] = auVar4;
        auVar2._4_4_ = iStack_f7c;
        auVar2._0_4_ = uStack_f80;
        auVar2._8_4_ = (int)uStack_f78;
        auVar2._12_4_ = uStack_f78._4_4_;
        *pauVar36 = auVar2;
        auVar7._4_4_ = piStack_f44;
        auVar7._0_4_ = iStack_f48;
        auVar7._8_4_ = uStack_f40;
        auVar7._12_4_ = piStack_f3c;
        *(undefined1 (*) [16])(pauVar36[3] + 8) = auVar7;
        *(int *)(pauVar36[4] + 0xc) = iStack_f34;
        *(uint *)(pauVar36[4] + 8) = uStack_f38;
        if (iStack_f34 != 0) {
          *(int *)(iStack_f34 + 4) = *(int *)(iStack_f34 + 4) + 1;
        }
        *(undefined4 *)pauVar36[5] = uStack_f30;
        *(int *)(pauVar36[5] + 4) = iStack_f2c;
        if (iStack_f2c != 0) {
          *(int *)(iStack_f2c + 4) = *(int *)(iStack_f2c + 4) + 1;
        }
        *(undefined4 *)(pauVar36[5] + 8) = uStack_f28;
        *(int **)(pauVar36[5] + 0xc) = piStack_f24;
        if (piStack_f24 != (int *)0x0) {
          *(int *)((int)piStack_f24 + 4) = *(int *)((int)piStack_f24 + 4) + 1;
        }
        auVar8._4_4_ = piStack_f1c;
        auVar8._0_4_ = iStack_f20;
        auVar8._8_4_ = uStack_f18;
        auVar8._12_4_ = piStack_f14;
        pauVar36[6] = auVar8;
        *(uint *)pauVar36[7] = uStack_f10;
        *(int *)(pauVar36[7] + 4) = iStack_f0c;
        if (iStack_f0c != 0) {
          *(int *)(iStack_f0c + 4) = *(int *)(iStack_f0c + 4) + 1;
        }
        *(undefined4 *)(pauVar36[7] + 8) = uStack_f08;
        *(int *)(pauVar36[7] + 0xc) = iStack_f04;
        if (iStack_f04 != 0) {
          *(int *)(iStack_f04 + 4) = *(int *)(iStack_f04 + 4) + 1;
        }
        *(undefined4 *)pauVar36[8] = uStack_f00;
        *(int **)(pauVar36[8] + 4) = piStack_efc;
        if (piStack_efc != (int *)0x0) {
          *(int *)((int)piStack_efc + 4) = *(int *)((int)piStack_efc + 4) + 1;
        }
        auVar9._4_4_ = piStack_ef4;
        auVar9._0_4_ = iStack_ef8;
        auVar9._8_4_ = uStack_ef0;
        auVar9._12_4_ = piStack_eec;
        *(undefined1 (*) [16])(pauVar36[8] + 8) = auVar9;
        *(uint *)(pauVar36[9] + 8) = uStack_ee8;
        *(int *)(pauVar36[9] + 0xc) = iStack_ee4;
        if (iStack_ee4 != 0) {
          *(int *)(iStack_ee4 + 4) = *(int *)(iStack_ee4 + 4) + 1;
        }
        *(undefined4 *)pauVar36[10] = uStack_ee0;
        *(int *)(pauVar36[10] + 4) = iStack_edc;
        if (iStack_edc != 0) {
          *(int *)(iStack_edc + 4) = *(int *)(iStack_edc + 4) + 1;
        }
        *(undefined4 *)(pauVar36[10] + 8) = uStack_ed8;
        *(int **)(pauVar36[10] + 0xc) = piStack_ed4;
        if (piStack_ed4 != (int *)0x0) {
          *(int *)((int)piStack_ed4 + 4) = *(int *)((int)piStack_ed4 + 4) + 1;
        }
        auVar10._4_4_ = piStack_ecc;
        auVar10._0_4_ = iStack_ed0;
        auVar10._8_4_ = uStack_ec8;
        auVar10._12_4_ = piStack_ec4;
        pauVar36[0xb] = auVar10;
        *(uint *)pauVar36[0xc] = uStack_ec0;
        *(int *)(pauVar36[0xc] + 4) = iStack_ebc;
        if (iStack_ebc != 0) {
          *(int *)(iStack_ebc + 4) = *(int *)(iStack_ebc + 4) + 1;
        }
        *(uint *)(pauVar36[0xc] + 8) = uStack_eb8;
        *(int *)(pauVar36[0xc] + 0xc) = iStack_eb4;
        if (iStack_eb4 != 0) {
          *(int *)(iStack_eb4 + 4) = *(int *)(iStack_eb4 + 4) + 1;
        }
        *(undefined4 *)pauVar36[0xd] = uStack_eb0;
        *(int *)(pauVar36[0xd] + 4) = iStack_eac;
        if (iStack_eac != 0) {
          *(int *)(iStack_eac + 4) = *(int *)(iStack_eac + 4) + 1;
        }
        puVar25 = pauVar36[0xd] + 8;
      }
      aiStack_11c4[1] = ((int)puVar25 - aiStack_11c4[0]) / 0xd8;
    }
    uVar18 = CONCAT44(uVar20,&uStack_f80);
    uStack_f78 = dVar27;
    unnamed_function_5330(&uStack_f80);
    uVar33 = uVar33 + 1;
    iVar37 = iVar37 + 0xd8;
  } while (iVar37 != 0);
  if (cStack_f88 == '\x01') {
    uVar18 = CONCAT44((int)((ulonglong)uVar18 >> 0x20),&iStack_fe8);
    unnamed_function_5975
              (&iStack_fe8,aiStack_11c4[0],aiStack_11c4[0] + aiStack_11c4[1] * 0xd8,aiStack_11c4[1])
    ;
    uStack_1198 = 0x3ff0000000000000;
    auStack_11a0[0] = 2;
    uVar20 = auStack_1190._4_4_;
    piVar23 = piStack_1184;
    _auStack_1190 = ZEXT816(0);
    piVar30 = uStack_1180._4_4_;
    uStack_1180 = 0;
    if ((piVar30 != (int *)0x0) && (iVar37 = piVar30[1], piVar30[1] = iVar37 + -1, iVar37 == 0)) {
      uVar18 = CONCAT44((int)((ulonglong)uVar18 >> 0x20),piVar30);
      (**(code **)((ulonglong)*(uint *)(*piVar30 + 8) * 4))(uVar18);
      iVar37 = piVar30[2];
      if ((iVar37 == 0) || (piVar30[2] = iVar37 + -1, iVar37 == 0)) {
        uVar18 = CONCAT44((int)((ulonglong)uVar18 >> 0x20),piVar30);
        (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(uVar18);
      }
    }
    if ((piVar23 != (int *)0x0) && (iVar37 = piVar23[1], piVar23[1] = iVar37 + -1, iVar37 == 0)) {
      uVar18 = CONCAT44((int)((ulonglong)uVar18 >> 0x20),piVar23);
      (**(code **)((ulonglong)*(uint *)(*piVar23 + 8) * 4))(uVar18);
      iVar37 = piVar23[2];
      if ((iVar37 == 0) || (piVar23[2] = iVar37 + -1, iVar37 == 0)) {
        uVar18 = CONCAT44((int)((ulonglong)uVar18 >> 0x20),piVar23);
        (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar18);
      }
    }
    if (((int *)uVar20 != (int *)0x0) &&
       (iVar37 = *(int *)(uVar20 + 4), *(int *)(uVar20 + 4) = iVar37 + -1, iVar37 == 0)) {
      uVar18 = CONCAT44((int)((ulonglong)uVar18 >> 0x20),uVar20);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar20 + 8) * 4))(uVar18);
      iVar37 = *(int *)(uVar20 + 8);
      if ((iVar37 == 0) || (*(int *)(uVar20 + 8) = iVar37 + -1, iVar37 == 0)) {
        uVar18 = CONCAT44((int)((ulonglong)uVar18 >> 0x20),uVar20);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar20 + 0x10) * 4))(uVar18);
      }
    }
    piVar30 = uStack_fb8._4_4_;
    uStack_fd0 = 0;
    auStack_fd8[0] = 2;
    uVar20 = auStack_fc8._4_4_;
    piVar23 = piStack_fbc;
    _auStack_fc8 = ZEXT816(0);
    uStack_fb8 = 0;
    if ((piVar30 != (int *)0x0) && (iVar37 = piVar30[1], piVar30[1] = iVar37 + -1, iVar37 == 0)) {
      uVar18 = CONCAT44((int)((ulonglong)uVar18 >> 0x20),piVar30);
      (**(code **)((ulonglong)*(uint *)(*piVar30 + 8) * 4))(uVar18);
      iVar37 = piVar30[2];
      if ((iVar37 == 0) || (piVar30[2] = iVar37 + -1, iVar37 == 0)) {
        uVar18 = CONCAT44((int)((ulonglong)uVar18 >> 0x20),piVar30);
        (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(uVar18);
      }
    }
    if ((piVar23 != (int *)0x0) && (iVar37 = piVar23[1], piVar23[1] = iVar37 + -1, iVar37 == 0)) {
      uVar18 = CONCAT44((int)((ulonglong)uVar18 >> 0x20),piVar23);
      (**(code **)((ulonglong)*(uint *)(*piVar23 + 8) * 4))(uVar18);
      iVar37 = piVar23[2];
      if ((iVar37 == 0) || (piVar23[2] = iVar37 + -1, iVar37 == 0)) {
        uVar18 = CONCAT44((int)((ulonglong)uVar18 >> 0x20),piVar23);
        (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar18);
      }
    }
    if (((int *)uVar20 != (int *)0x0) &&
       (iVar37 = *(int *)(uVar20 + 4), *(int *)(uVar20 + 4) = iVar37 + -1, iVar37 == 0)) {
      uVar18 = CONCAT44((int)((ulonglong)uVar18 >> 0x20),uVar20);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar20 + 8) * 4))(uVar18);
      iVar37 = *(int *)(uVar20 + 8);
      if ((iVar37 == 0) || (*(int *)(uVar20 + 8) = iVar37 + -1, iVar37 == 0)) {
        uVar18 = CONCAT44((int)((ulonglong)uVar18 >> 0x20),uVar20);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar20 + 0x10) * 4))(uVar18);
      }
    }
  }
  uStack_eb8 = uStack_eb8 & 0xffffff00;
  uStack_f60 = 0;
  iStack_f7c = 0;
  uStack_f78._0_4_ = 0;
  uStack_f78._4_4_ = 0;
  uStack_f70 = 0;
  uStack_f6f = SUB167(ZEXT816(0),5);
  iStack_f68 = 0;
  cStack_f58 = 0;
  uStack_f57 = 0;
  iStack_f50 = 0;
  piStack_f4c = (int *)0x0;
  iStack_f48 = 0;
  piStack_f44 = (int *)0x0;
  uStack_f40 = 0;
  piStack_f3c = (int *)0x0;
  uStack_f38 = uStack_f38 & 0xffffff00;
  uStack_f30 = 0;
  iStack_f2c = 0;
  uStack_f28 = 0;
  piStack_f24 = (int *)0x0;
  iStack_f20 = 0;
  piStack_f1c = (int *)0x0;
  uStack_f18 = 0;
  piStack_f14 = (int *)0x0;
  uStack_f10 = uStack_f10 & 0xffffff00;
  uStack_f08 = 0;
  iStack_f04 = 0;
  uStack_f00 = 0;
  piStack_efc = (int *)0x0;
  iStack_ef8 = 0;
  piStack_ef4 = (int *)0x0;
  uStack_ef0 = 0;
  piStack_eec = (int *)0x0;
  uStack_ee8 = uStack_ee8 & 0xffffff00;
  uStack_ec0 = uStack_ec0 & 0xffffff00;
  uStack_ee0 = 0;
  iStack_edc = 0;
  uStack_ed8 = 0;
  piStack_ed4 = (int *)0x0;
  iStack_ed0 = 0;
  piStack_ecc = (int *)0x0;
  uStack_ec8 = 0;
  piStack_ec4 = (int *)0x0;
  uStack_f80 = CONCAT31(uStack_f80._1_3_,1);
  uVar33 = (uint)&uStack_f80 | 4;
  iVar37 = 0x25;
  do {
    auVar2 = _auStack_e98;
    uStack_1238._0_4_ = 0;
    uStack_1238._4_4_ = 0;
    iStack_1230 = 0;
    piStack_122c = (int *)0x0;
    piStack_1228 = (int *)0x0;
    piStack_1224 = (int *)0x0;
    piStack_1220 = (int *)0x0;
    piStack_121c = (int *)0x0;
    _auStack_1200 = ZEXT816(0);
    _auStack_1210 = ZEXT816(0);
    uStack_11e8 = 0;
    piStack_11e4 = (int *)0x0;
    uStack_11e0 = 0;
    piStack_11dc = (int *)0x0;
    _auStack_11d8 = ZEXT816(0);
    piStack_1240 = (int *)CONCAT31(piStack_1240._1_3_,2);
    uStack_1218 = CONCAT31(uStack_1218._1_3_,2);
    uStack_11f0 = CONCAT31(uStack_11f0._1_3_,2);
    auStack_e94 = (undefined1  [4])uVar33;
    iStack_e9c = iStack_f7c + (int)uStack_f78 * 0x78;
    auStack_e98 = (undefined1  [4])&piStack_1240;
    uStack_12c0 = _auStack_e98;
    piStack_12b8 = &iStack_e9c;
    uStack_12d0 = CONCAT44(&piStack_1240,piStack_12b8);
    uStack_e90._4_4_ = auVar2._12_4_;
    uStack_e90._0_4_ = piStack_12b8;
    uVar20 = (undefined4)((ulonglong)uVar18 >> 0x20);
    uStack_12c8 = uVar33;
    piStack_ea8 = piStack_12b8;
    ppiStack_ea4 = &piStack_1240;
    uStack_ea0 = uVar33;
    unnamed_function_5455((uint)(uStack_f78._4_4_ != (int)uStack_f78),&uStack_12c0,&uStack_12d0);
    uStack_f78._0_4_ = (iStack_e9c - iStack_f7c) / 0x78;
    uVar18 = CONCAT44(uVar20,&piStack_1240);
    unnamed_function_5456(&piStack_1240);
    iVar37 = iVar37 + -1;
  } while (iVar37 != 0);
  piStack_1240 = (int *)CONCAT31(piStack_1240._1_3_,2);
  uStack_1238._0_4_ = 0;
  uStack_1238._4_4_ = 0;
  iStack_1230 = 0;
  piStack_122c = (int *)0x0;
  piStack_1228 = (int *)0x0;
  piStack_1224 = (int *)0x0;
  piStack_1220 = (int *)0x0;
  piStack_121c = (int *)0x0;
  uStack_1218 = CONCAT31(uStack_1218._1_3_,2);
  _auStack_1210 = ZEXT816(0);
  _auStack_1200 = ZEXT816(0);
  uStack_11f0 = CONCAT31(uStack_11f0._1_3_,2);
  uStack_11e8 = 0;
  piStack_11e4 = (int *)0x0;
  uStack_11e0 = 0;
  piStack_11dc = (int *)0x0;
  _auStack_11d8 = ZEXT816(0);
  uVar20 = (undefined4)((ulonglong)uVar18 >> 0x20);
  unnamed_function_5928(&uStack_f70,&piStack_1240,auStack_11c8,3);
  piVar23 = piStack_11cc;
  if ((piStack_11cc != (int *)0x0) &&
     (iVar37 = piStack_11cc[1], piStack_11cc[1] = iVar37 + -1, iVar37 == 0)) {
    uVar18 = CONCAT44(uVar20,piStack_11cc);
    (**(code **)((ulonglong)*(uint *)(*piStack_11cc + 8) * 4))(uVar18);
    uVar20 = (undefined4)((ulonglong)uVar18 >> 0x20);
    iVar37 = piVar23[2];
    if ((iVar37 == 0) || (piVar23[2] = iVar37 + -1, iVar37 == 0)) {
      uVar18 = CONCAT44(uVar20,piVar23);
      (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar18);
      uVar20 = (undefined4)((ulonglong)uVar18 >> 0x20);
    }
  }
  uVar12 = auStack_11d8._4_4_;
  if (((int *)auStack_11d8._4_4_ != (int *)0x0) &&
     (iVar37 = *(int *)(auStack_11d8._4_4_ + 4), *(int *)(auStack_11d8._4_4_ + 4) = iVar37 + -1,
     iVar37 == 0)) {
    uVar18 = CONCAT44(uVar20,auStack_11d8._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_11d8._4_4_ + 8) * 4))(uVar18);
    uVar20 = (undefined4)((ulonglong)uVar18 >> 0x20);
    iVar37 = *(int *)(uVar12 + 8);
    if ((iVar37 == 0) || (*(int *)(uVar12 + 8) = iVar37 + -1, iVar37 == 0)) {
      uVar18 = CONCAT44(uVar20,uVar12);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar12 + 0x10) * 4))(uVar18);
      uVar20 = (undefined4)((ulonglong)uVar18 >> 0x20);
    }
  }
  piVar23 = piStack_11dc;
  if ((piStack_11dc != (int *)0x0) &&
     (iVar37 = piStack_11dc[1], piStack_11dc[1] = iVar37 + -1, iVar37 == 0)) {
    uVar18 = CONCAT44(uVar20,piStack_11dc);
    (**(code **)((ulonglong)*(uint *)(*piStack_11dc + 8) * 4))(uVar18);
    uVar20 = (undefined4)((ulonglong)uVar18 >> 0x20);
    iVar37 = piVar23[2];
    if ((iVar37 == 0) || (piVar23[2] = iVar37 + -1, iVar37 == 0)) {
      uVar18 = CONCAT44(uVar20,piVar23);
      (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar18);
      uVar20 = (undefined4)((ulonglong)uVar18 >> 0x20);
    }
  }
  piVar23 = piStack_11f4;
  if ((piStack_11f4 != (int *)0x0) &&
     (iVar37 = piStack_11f4[1], piStack_11f4[1] = iVar37 + -1, iVar37 == 0)) {
    uVar18 = CONCAT44(uVar20,piStack_11f4);
    (**(code **)((ulonglong)*(uint *)(*piStack_11f4 + 8) * 4))(uVar18);
    uVar20 = (undefined4)((ulonglong)uVar18 >> 0x20);
    iVar37 = piVar23[2];
    if ((iVar37 == 0) || (piVar23[2] = iVar37 + -1, iVar37 == 0)) {
      uVar18 = CONCAT44(uVar20,piVar23);
      (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar18);
      uVar20 = (undefined4)((ulonglong)uVar18 >> 0x20);
    }
  }
  uVar12 = auStack_1200._4_4_;
  if (((int *)auStack_1200._4_4_ != (int *)0x0) &&
     (iVar37 = *(int *)(auStack_1200._4_4_ + 4), *(int *)(auStack_1200._4_4_ + 4) = iVar37 + -1,
     iVar37 == 0)) {
    uVar18 = CONCAT44(uVar20,auStack_1200._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1200._4_4_ + 8) * 4))(uVar18);
    uVar20 = (undefined4)((ulonglong)uVar18 >> 0x20);
    iVar37 = *(int *)(uVar12 + 8);
    if ((iVar37 == 0) || (*(int *)(uVar12 + 8) = iVar37 + -1, iVar37 == 0)) {
      uVar18 = CONCAT44(uVar20,uVar12);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar12 + 0x10) * 4))(uVar18);
      uVar20 = (undefined4)((ulonglong)uVar18 >> 0x20);
    }
  }
  piVar23 = piStack_1204;
  if ((piStack_1204 != (int *)0x0) &&
     (iVar37 = piStack_1204[1], piStack_1204[1] = iVar37 + -1, iVar37 == 0)) {
    uVar18 = CONCAT44(uVar20,piStack_1204);
    (**(code **)((ulonglong)*(uint *)(*piStack_1204 + 8) * 4))(uVar18);
    uVar20 = (undefined4)((ulonglong)uVar18 >> 0x20);
    iVar37 = piVar23[2];
    if ((iVar37 == 0) || (piVar23[2] = iVar37 + -1, iVar37 == 0)) {
      uVar18 = CONCAT44(uVar20,piVar23);
      (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar18);
      uVar20 = (undefined4)((ulonglong)uVar18 >> 0x20);
    }
  }
  piVar23 = piStack_121c;
  if ((piStack_121c != (int *)0x0) &&
     (iVar37 = piStack_121c[1], piStack_121c[1] = iVar37 + -1, iVar37 == 0)) {
    uVar18 = CONCAT44(uVar20,piStack_121c);
    (**(code **)((ulonglong)*(uint *)(*piStack_121c + 8) * 4))(uVar18);
    uVar20 = (undefined4)((ulonglong)uVar18 >> 0x20);
    iVar37 = piVar23[2];
    if ((iVar37 == 0) || (piVar23[2] = iVar37 + -1, iVar37 == 0)) {
      uVar18 = CONCAT44(uVar20,piVar23);
      (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar18);
      uVar20 = (undefined4)((ulonglong)uVar18 >> 0x20);
    }
  }
  piVar23 = piStack_1224;
  if ((piStack_1224 != (int *)0x0) &&
     (iVar37 = piStack_1224[1], piStack_1224[1] = iVar37 + -1, iVar37 == 0)) {
    uVar18 = CONCAT44(uVar20,piStack_1224);
    (**(code **)((ulonglong)*(uint *)(*piStack_1224 + 8) * 4))(uVar18);
    uVar20 = (undefined4)((ulonglong)uVar18 >> 0x20);
    iVar37 = piVar23[2];
    if ((iVar37 == 0) || (piVar23[2] = iVar37 + -1, iVar37 == 0)) {
      uVar18 = CONCAT44(uVar20,piVar23);
      (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar18);
      uVar20 = (undefined4)((ulonglong)uVar18 >> 0x20);
    }
  }
  piVar23 = piStack_122c;
  if ((piStack_122c != (int *)0x0) &&
     (iVar37 = piStack_122c[1], piStack_122c[1] = iVar37 + -1, iVar37 == 0)) {
    uVar18 = CONCAT44(uVar20,piStack_122c);
    (**(code **)((ulonglong)*(uint *)(*piStack_122c + 8) * 4))(uVar18);
    uVar20 = (undefined4)((ulonglong)uVar18 >> 0x20);
    iVar37 = piVar23[2];
    if ((iVar37 == 0) || (piVar23[2] = iVar37 + -1, iVar37 == 0)) {
      uVar18 = CONCAT44(uVar20,piVar23);
      (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar18);
      uVar20 = (undefined4)((ulonglong)uVar18 >> 0x20);
    }
  }
  piVar24 = piStack_f3c;
  piVar30 = piStack_f44;
  piVar23 = piStack_f4c;
  cStack_f58 = 0;
  uStack_f57 = 0xbff00000000000;
  uStack_f60 = 2;
  iStack_f50 = 0;
  piStack_f4c = (int *)0x0;
  iStack_f48 = 0;
  piStack_f44 = (int *)0x0;
  uStack_f40 = 0;
  piStack_f3c = (int *)0x0;
  if ((piVar24 != (int *)0x0) && (iVar37 = piVar24[1], piVar24[1] = iVar37 + -1, iVar37 == 0)) {
    uVar18 = CONCAT44(uVar20,piVar24);
    (**(code **)((ulonglong)*(uint *)(*piVar24 + 8) * 4))(uVar18);
    uVar20 = (undefined4)((ulonglong)uVar18 >> 0x20);
    iVar37 = piVar24[2];
    if ((iVar37 == 0) || (piVar24[2] = iVar37 + -1, iVar37 == 0)) {
      uVar18 = CONCAT44(uVar20,piVar24);
      (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(uVar18);
      uVar20 = (undefined4)((ulonglong)uVar18 >> 0x20);
    }
  }
  if ((piVar30 != (int *)0x0) && (iVar37 = piVar30[1], piVar30[1] = iVar37 + -1, iVar37 == 0)) {
    uVar18 = CONCAT44(uVar20,piVar30);
    (**(code **)((ulonglong)*(uint *)(*piVar30 + 8) * 4))(uVar18);
    uVar20 = (undefined4)((ulonglong)uVar18 >> 0x20);
    iVar37 = piVar30[2];
    if ((iVar37 == 0) || (piVar30[2] = iVar37 + -1, iVar37 == 0)) {
      uVar18 = CONCAT44(uVar20,piVar30);
      (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(uVar18);
      uVar20 = (undefined4)((ulonglong)uVar18 >> 0x20);
    }
  }
  if ((piVar23 != (int *)0x0) && (iVar37 = piVar23[1], piVar23[1] = iVar37 + -1, iVar37 == 0)) {
    uVar18 = CONCAT44(uVar20,piVar23);
    (**(code **)((ulonglong)*(uint *)(*piVar23 + 8) * 4))(uVar18);
    uVar20 = (undefined4)((ulonglong)uVar18 >> 0x20);
    iVar37 = piVar23[2];
    if ((iVar37 == 0) || (piVar23[2] = iVar37 + -1, iVar37 == 0)) {
      uVar18 = CONCAT44(uVar20,piVar23);
      (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar18);
      uVar20 = (undefined4)((ulonglong)uVar18 >> 0x20);
    }
  }
  piVar24 = piStack_f14;
  piVar30 = piStack_f1c;
  piVar23 = piStack_f24;
  if ((char)uStack_eb8 == '\0') {
    uStack_eb8 = CONCAT31(uStack_eb8._1_3_,1);
  }
  uStack_f30 = 0;
  iStack_f2c = 0;
  uStack_f38 = CONCAT31(uStack_f38._1_3_,2);
  uStack_ec0 = 0;
  iStack_ebc = 0;
  uStack_f28 = 0;
  piStack_f24 = (int *)0x0;
  iStack_f20 = 0;
  piStack_f1c = (int *)0x0;
  uStack_f18 = 0;
  piStack_f14 = (int *)0x0;
  if ((piVar24 != (int *)0x0) && (iVar37 = piVar24[1], piVar24[1] = iVar37 + -1, iVar37 == 0)) {
    uVar18 = CONCAT44(uVar20,piVar24);
    (**(code **)((ulonglong)*(uint *)(*piVar24 + 8) * 4))(uVar18);
    uVar20 = (undefined4)((ulonglong)uVar18 >> 0x20);
    iVar37 = piVar24[2];
    if ((iVar37 == 0) || (piVar24[2] = iVar37 + -1, iVar37 == 0)) {
      uVar18 = CONCAT44(uVar20,piVar24);
      (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(uVar18);
      uVar20 = (undefined4)((ulonglong)uVar18 >> 0x20);
    }
  }
  if ((piVar30 != (int *)0x0) && (iVar37 = piVar30[1], piVar30[1] = iVar37 + -1, iVar37 == 0)) {
    uVar18 = CONCAT44(uVar20,piVar30);
    (**(code **)((ulonglong)*(uint *)(*piVar30 + 8) * 4))(uVar18);
    uVar20 = (undefined4)((ulonglong)uVar18 >> 0x20);
    iVar37 = piVar30[2];
    if ((iVar37 == 0) || (piVar30[2] = iVar37 + -1, iVar37 == 0)) {
      uVar18 = CONCAT44(uVar20,piVar30);
      (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(uVar18);
      uVar20 = (undefined4)((ulonglong)uVar18 >> 0x20);
    }
  }
  if ((piVar23 != (int *)0x0) && (iVar37 = piVar23[1], piVar23[1] = iVar37 + -1, iVar37 == 0)) {
    uVar18 = CONCAT44(uVar20,piVar23);
    (**(code **)((ulonglong)*(uint *)(*piVar23 + 8) * 4))(uVar18);
    uVar20 = (undefined4)((ulonglong)uVar18 >> 0x20);
    iVar37 = piVar23[2];
    if ((iVar37 == 0) || (piVar23[2] = iVar37 + -1, iVar37 == 0)) {
      uVar18 = CONCAT44(uVar20,piVar23);
      (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar18);
      uVar20 = (undefined4)((ulonglong)uVar18 >> 0x20);
    }
  }
  piVar24 = piStack_eec;
  piVar30 = piStack_ef4;
  piVar23 = piStack_efc;
  uStack_f08 = 0;
  iStack_f04 = 0;
  uStack_f10 = CONCAT31(uStack_f10._1_3_,2);
  uStack_f00 = 0;
  piStack_efc = (int *)0x0;
  iStack_ef8 = 0;
  piStack_ef4 = (int *)0x0;
  uStack_ef0 = 0;
  piStack_eec = (int *)0x0;
  if ((piVar24 != (int *)0x0) && (iVar37 = piVar24[1], piVar24[1] = iVar37 + -1, iVar37 == 0)) {
    uVar18 = CONCAT44(uVar20,piVar24);
    (**(code **)((ulonglong)*(uint *)(*piVar24 + 8) * 4))(uVar18);
    uVar20 = (undefined4)((ulonglong)uVar18 >> 0x20);
    iVar37 = piVar24[2];
    if ((iVar37 == 0) || (piVar24[2] = iVar37 + -1, iVar37 == 0)) {
      uVar18 = CONCAT44(uVar20,piVar24);
      (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(uVar18);
      uVar20 = (undefined4)((ulonglong)uVar18 >> 0x20);
    }
  }
  if ((piVar30 != (int *)0x0) && (iVar37 = piVar30[1], piVar30[1] = iVar37 + -1, iVar37 == 0)) {
    uVar18 = CONCAT44(uVar20,piVar30);
    (**(code **)((ulonglong)*(uint *)(*piVar30 + 8) * 4))(uVar18);
    uVar20 = (undefined4)((ulonglong)uVar18 >> 0x20);
    iVar37 = piVar30[2];
    if ((iVar37 == 0) || (piVar30[2] = iVar37 + -1, iVar37 == 0)) {
      uVar18 = CONCAT44(uVar20,piVar30);
      (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(uVar18);
      uVar20 = (undefined4)((ulonglong)uVar18 >> 0x20);
    }
  }
  if ((piVar23 != (int *)0x0) && (iVar37 = piVar23[1], piVar23[1] = iVar37 + -1, iVar37 == 0)) {
    uVar18 = CONCAT44(uVar20,piVar23);
    (**(code **)((ulonglong)*(uint *)(*piVar23 + 8) * 4))(uVar18);
    uVar20 = (undefined4)((ulonglong)uVar18 >> 0x20);
    iVar37 = piVar23[2];
    if ((iVar37 == 0) || (piVar23[2] = iVar37 + -1, iVar37 == 0)) {
      uVar18 = CONCAT44(uVar20,piVar23);
      (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar18);
      uVar20 = (undefined4)((ulonglong)uVar18 >> 0x20);
    }
  }
  piVar24 = piStack_ec4;
  piVar30 = piStack_ecc;
  piVar23 = piStack_ed4;
  uStack_ee0 = 0;
  iStack_edc = 0;
  uStack_ee8 = CONCAT31(uStack_ee8._1_3_,2);
  uStack_ed8 = 0;
  piStack_ed4 = (int *)0x0;
  iStack_ed0 = 0;
  piStack_ecc = (int *)0x0;
  uStack_ec8 = 0;
  piStack_ec4 = (int *)0x0;
  if ((piVar24 != (int *)0x0) && (iVar37 = piVar24[1], piVar24[1] = iVar37 + -1, iVar37 == 0)) {
    uVar18 = CONCAT44(uVar20,piVar24);
    (**(code **)((ulonglong)*(uint *)(*piVar24 + 8) * 4))(uVar18);
    uVar20 = (undefined4)((ulonglong)uVar18 >> 0x20);
    iVar37 = piVar24[2];
    if ((iVar37 == 0) || (piVar24[2] = iVar37 + -1, iVar37 == 0)) {
      uVar18 = CONCAT44(uVar20,piVar24);
      (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(uVar18);
      uVar20 = (undefined4)((ulonglong)uVar18 >> 0x20);
    }
  }
  if ((piVar30 != (int *)0x0) && (iVar37 = piVar30[1], piVar30[1] = iVar37 + -1, iVar37 == 0)) {
    uVar18 = CONCAT44(uVar20,piVar30);
    (**(code **)((ulonglong)*(uint *)(*piVar30 + 8) * 4))(uVar18);
    uVar20 = (undefined4)((ulonglong)uVar18 >> 0x20);
    iVar37 = piVar30[2];
    if ((iVar37 == 0) || (piVar30[2] = iVar37 + -1, iVar37 == 0)) {
      uVar18 = CONCAT44(uVar20,piVar30);
      (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(uVar18);
      uVar20 = (undefined4)((ulonglong)uVar18 >> 0x20);
    }
  }
  if ((piVar23 != (int *)0x0) && (iVar37 = piVar23[1], piVar23[1] = iVar37 + -1, iVar37 == 0)) {
    uVar18 = CONCAT44(uVar20,piVar23);
    (**(code **)((ulonglong)*(uint *)(*piVar23 + 8) * 4))(uVar18);
    uVar20 = (undefined4)((ulonglong)uVar18 >> 0x20);
    iVar37 = piVar23[2];
    if ((iVar37 == 0) || (piVar23[2] = iVar37 + -1, iVar37 == 0)) {
      uVar18 = CONCAT44(uVar20,piVar23);
      (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar18);
      uVar20 = (undefined4)((ulonglong)uVar18 >> 0x20);
    }
  }
  pauVar32 = pauStack_14;
  pauStack_14[4][0] = 1;
  piStack_1220 = (int *)0x0;
  piStack_121c = (int *)0x0;
  iStack_1230 = 0;
  piStack_122c = (int *)0x0;
  piStack_1228 = (int *)0x0;
  piStack_1224 = (int *)0x0;
  uStack_1238._0_4_ = 0;
  uStack_1238._4_4_ = 0x3ff00000;
  piStack_1240 = (int *)CONCAT31(piStack_1240._1_3_,2);
  unnamed_function_240((int *)((int)pauStack_14[4] + 8),&piStack_1240);
  piVar23 = piStack_121c;
  if ((piStack_121c != (int *)0x0) &&
     (iVar37 = piStack_121c[1], piStack_121c[1] = iVar37 + -1, iVar37 == 0)) {
    uVar18 = CONCAT44(uVar20,piStack_121c);
    (**(code **)((ulonglong)*(uint *)(*piStack_121c + 8) * 4))(uVar18);
    uVar20 = (undefined4)((ulonglong)uVar18 >> 0x20);
    iVar37 = piVar23[2];
    if ((iVar37 == 0) || (piVar23[2] = iVar37 + -1, iVar37 == 0)) {
      uVar18 = CONCAT44(uVar20,piVar23);
      (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar18);
      uVar20 = (undefined4)((ulonglong)uVar18 >> 0x20);
    }
  }
  piVar23 = piStack_1224;
  if ((piStack_1224 != (int *)0x0) &&
     (iVar37 = piStack_1224[1], piStack_1224[1] = iVar37 + -1, iVar37 == 0)) {
    uVar18 = CONCAT44(uVar20,piStack_1224);
    (**(code **)((ulonglong)*(uint *)(*piStack_1224 + 8) * 4))(uVar18);
    uVar20 = (undefined4)((ulonglong)uVar18 >> 0x20);
    iVar37 = piVar23[2];
    if ((iVar37 == 0) || (piVar23[2] = iVar37 + -1, iVar37 == 0)) {
      uVar18 = CONCAT44(uVar20,piVar23);
      (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar18);
      uVar20 = (undefined4)((ulonglong)uVar18 >> 0x20);
    }
  }
  piVar23 = piStack_122c;
  if ((piStack_122c != (int *)0x0) &&
     (iVar37 = piStack_122c[1], piStack_122c[1] = iVar37 + -1, iVar37 == 0)) {
    uVar18 = CONCAT44(uVar20,piStack_122c);
    (**(code **)((ulonglong)*(uint *)(*piStack_122c + 8) * 4))(uVar18);
    uVar20 = (undefined4)((ulonglong)uVar18 >> 0x20);
    iVar37 = piVar23[2];
    if ((iVar37 == 0) || (piVar23[2] = iVar37 + -1, iVar37 == 0)) {
      uVar18 = CONCAT44(uVar20,piVar23);
      (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar18);
      uVar20 = (undefined4)((ulonglong)uVar18 >> 0x20);
    }
  }
  pauVar32[0x74][0] = 1;
  piStack_1220 = (int *)0x0;
  piStack_121c = (int *)0x0;
  iStack_1230 = 0;
  piStack_122c = (int *)0x0;
  piStack_1228 = (int *)0x0;
  piStack_1224 = (int *)0x0;
  uStack_1238._0_4_ = 0;
  uStack_1238._4_4_ = 0x408f4000;
  piStack_1240 = (int *)CONCAT31(piStack_1240._1_3_,2);
  unnamed_function_240((undefined1 (*) [16])((int)pauVar32[0x74] + 8),&piStack_1240);
  piVar23 = piStack_121c;
  if ((piStack_121c != (int *)0x0) &&
     (iVar37 = piStack_121c[1], piStack_121c[1] = iVar37 + -1, iVar37 == 0)) {
    uVar18 = CONCAT44(uVar20,piStack_121c);
    (**(code **)((ulonglong)*(uint *)(*piStack_121c + 8) * 4))(uVar18);
    uVar20 = (undefined4)((ulonglong)uVar18 >> 0x20);
    iVar37 = piVar23[2];
    if ((iVar37 == 0) || (piVar23[2] = iVar37 + -1, iVar37 == 0)) {
      uVar18 = CONCAT44(uVar20,piVar23);
      (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar18);
      uVar20 = (undefined4)((ulonglong)uVar18 >> 0x20);
    }
  }
  piVar23 = piStack_1224;
  if ((piStack_1224 != (int *)0x0) &&
     (iVar37 = piStack_1224[1], piStack_1224[1] = iVar37 + -1, iVar37 == 0)) {
    uVar18 = CONCAT44(uVar20,piStack_1224);
    (**(code **)((ulonglong)*(uint *)(*piStack_1224 + 8) * 4))(uVar18);
    uVar20 = (undefined4)((ulonglong)uVar18 >> 0x20);
    iVar37 = piVar23[2];
    if ((iVar37 == 0) || (piVar23[2] = iVar37 + -1, iVar37 == 0)) {
      uVar18 = CONCAT44(uVar20,piVar23);
      (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar18);
      uVar20 = (undefined4)((ulonglong)uVar18 >> 0x20);
    }
  }
  piVar23 = piStack_122c;
  if ((piStack_122c != (int *)0x0) &&
     (iVar37 = piStack_122c[1], piStack_122c[1] = iVar37 + -1, iVar37 == 0)) {
    uVar18 = CONCAT44(uVar20,piStack_122c);
    (**(code **)((ulonglong)*(uint *)(*piStack_122c + 8) * 4))(uVar18);
    uVar20 = (undefined4)((ulonglong)uVar18 >> 0x20);
    iVar37 = piVar23[2];
    if ((iVar37 == 0) || (piVar23[2] = iVar37 + -1, iVar37 == 0)) {
      uVar18 = CONCAT44(uVar20,piVar23);
      (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar18);
      uVar20 = (undefined4)((ulonglong)uVar18 >> 0x20);
    }
  }
  pauVar32[0x77][0] = 1;
  piStack_1220 = (int *)0x0;
  piStack_121c = (int *)0x0;
  iStack_1230 = 0;
  piStack_122c = (int *)0x0;
  piStack_1228 = (int *)0x0;
  piStack_1224 = (int *)0x0;
  uStack_1238._0_4_ = 0;
  uStack_1238._4_4_ = 0x407b8000;
  piStack_1240 = (int *)CONCAT31(piStack_1240._1_3_,2);
  unnamed_function_240((int *)((int)pauVar32[0x77] + 8),&piStack_1240);
  piVar23 = piStack_121c;
  if ((piStack_121c != (int *)0x0) &&
     (iVar37 = piStack_121c[1], piStack_121c[1] = iVar37 + -1, iVar37 == 0)) {
    uVar18 = CONCAT44(uVar20,piStack_121c);
    (**(code **)((ulonglong)*(uint *)(*piStack_121c + 8) * 4))(uVar18);
    uVar20 = (undefined4)((ulonglong)uVar18 >> 0x20);
    iVar37 = piVar23[2];
    if ((iVar37 == 0) || (piVar23[2] = iVar37 + -1, iVar37 == 0)) {
      uVar18 = CONCAT44(uVar20,piVar23);
      (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar18);
      uVar20 = (undefined4)((ulonglong)uVar18 >> 0x20);
    }
  }
  piVar23 = piStack_1224;
  if ((piStack_1224 != (int *)0x0) &&
     (iVar37 = piStack_1224[1], piStack_1224[1] = iVar37 + -1, iVar37 == 0)) {
    uVar18 = CONCAT44(uVar20,piStack_1224);
    (**(code **)((ulonglong)*(uint *)(*piStack_1224 + 8) * 4))(uVar18);
    uVar20 = (undefined4)((ulonglong)uVar18 >> 0x20);
    iVar37 = piVar23[2];
    if ((iVar37 == 0) || (piVar23[2] = iVar37 + -1, iVar37 == 0)) {
      uVar18 = CONCAT44(uVar20,piVar23);
      (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar18);
      uVar20 = (undefined4)((ulonglong)uVar18 >> 0x20);
    }
  }
  piVar23 = piStack_122c;
  if ((piStack_122c != (int *)0x0) &&
     (iVar37 = piStack_122c[1], piStack_122c[1] = iVar37 + -1, iVar37 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_122c + 8) * 4))(CONCAT44(uVar20,piStack_122c));
    iVar37 = piVar23[2];
    if ((iVar37 == 0) || (piVar23[2] = iVar37 + -1, iVar37 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(piVar23);
    }
  }
  pauVar36 = pauVar22 + 0x48;
  iVar37 = unnamed_function_5749(pauVar36);
  if (iVar37 == 0) {
    dVar27 = unnamed_function_5753(pauVar36);
  }
  else {
    lVar26 = unnamed_function_5751(pauVar36);
    dVar27 = (double)lVar26;
  }
  iVar37 = unnamed_function_5280(dVar27);
  *(undefined1 *)((int)pauVar32[0x47] + 8) = 1;
  piStack_1220 = (int *)0x0;
  piStack_121c = (int *)0x0;
  iStack_1230 = 0;
  piStack_122c = (int *)0x0;
  piStack_1228 = (int *)0x0;
  piStack_1224 = (int *)0x0;
  uStack_1238 = (double)iVar37;
  piStack_1240 = (int *)CONCAT31(piStack_1240._1_3_,2);
  uVar20 = (undefined4)((ulonglong)dVar27 >> 0x20);
  unnamed_function_240(pauVar32 + 0x48,&piStack_1240);
  piVar23 = piStack_121c;
  if ((piStack_121c != (int *)0x0) &&
     (iVar37 = piStack_121c[1], piStack_121c[1] = iVar37 + -1, iVar37 == 0)) {
    uVar18 = CONCAT44(uVar20,piStack_121c);
    (**(code **)((ulonglong)*(uint *)(*piStack_121c + 8) * 4))(uVar18);
    uVar20 = (undefined4)((ulonglong)uVar18 >> 0x20);
    iVar37 = piVar23[2];
    if ((iVar37 == 0) || (piVar23[2] = iVar37 + -1, iVar37 == 0)) {
      uVar18 = CONCAT44(uVar20,piVar23);
      (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar18);
      uVar20 = (undefined4)((ulonglong)uVar18 >> 0x20);
    }
  }
  piVar23 = piStack_1224;
  if ((piStack_1224 != (int *)0x0) &&
     (iVar37 = piStack_1224[1], piStack_1224[1] = iVar37 + -1, iVar37 == 0)) {
    uVar18 = CONCAT44(uVar20,piStack_1224);
    (**(code **)((ulonglong)*(uint *)(*piStack_1224 + 8) * 4))(uVar18);
    uVar20 = (undefined4)((ulonglong)uVar18 >> 0x20);
    iVar37 = piVar23[2];
    if ((iVar37 == 0) || (piVar23[2] = iVar37 + -1, iVar37 == 0)) {
      uVar18 = CONCAT44(uVar20,piVar23);
      (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar18);
      uVar20 = (undefined4)((ulonglong)uVar18 >> 0x20);
    }
  }
  piVar23 = piStack_122c;
  if ((piStack_122c != (int *)0x0) &&
     (iVar37 = piStack_122c[1], piStack_122c[1] = iVar37 + -1, iVar37 == 0)) {
    uVar18 = CONCAT44(uVar20,piStack_122c);
    (**(code **)((ulonglong)*(uint *)(*piStack_122c + 8) * 4))(uVar18);
    uVar20 = (undefined4)((ulonglong)uVar18 >> 0x20);
    iVar37 = piVar23[2];
    if ((iVar37 == 0) || (piVar23[2] = iVar37 + -1, iVar37 == 0)) {
      uVar18 = CONCAT44(uVar20,piVar23);
      (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar18);
      uVar20 = (undefined4)((ulonglong)uVar18 >> 0x20);
    }
  }
  pauVar36 = pauVar32 + 0x1b;
  cVar1 = (char)*(int *)pauVar32[0x3e];
  if (cVar1 == cStack_f88) {
    if (cVar1 != '\0') {
      *(ulonglong *)*pauVar36 = CONCAT71(auStack_11b8._1_7_,auStack_11b8[0]);
      if ((undefined1 (*) [16])auStack_11b8 != pauVar36) {
        piVar23 = (int *)((int)pauVar32[0x1b] + 8);
        iVar37 = (int)uStack_11a8._3_1_;
        if (*(char *)((int)pauVar32[0x1c] + 3) < '\0') {
          if (-1 < iVar37) {
            iStack_11ac = iVar37;
            pppuStack_11b0 = &pppuStack_11b0;
          }
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                    (piVar23,pppuStack_11b0,iStack_11ac);
        }
        else if (iVar37 < 0) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                    (piVar23,pppuStack_11b0,iStack_11ac);
        }
        else {
          *(int *)pauVar32[0x1c] = uStack_11a8;
          *(ulonglong *)piVar23 = CONCAT44(iStack_11ac,pppuStack_11b0);
        }
      }
      unnamed_function_241((int *)((int)pauVar32[0x1c] + 8),auStack_11a0);
      unnamed_function_241(pauVar32 + 0x1f,auStack_1178);
      unnamed_function_241((int *)((int)pauVar32[0x21] + 8),auStack_1150);
      unnamed_function_241(pauVar32 + 0x24,auStack_1128);
      unnamed_function_241((int *)((int)pauVar32[0x26] + 8),auStack_1100);
      unnamed_function_241(pauVar32 + 0x29,auStack_10d8);
      unnamed_function_241((int *)((int)pauVar32[0x2b] + 8),auStack_10b0);
      unnamed_function_241(pauVar32 + 0x2e,auStack_1088);
      unnamed_function_241((int *)((int)pauVar32[0x30] + 8),auStack_1060);
      unnamed_function_241(pauVar32 + 0x33,auStack_1038);
      unnamed_function_241((int *)((int)pauVar32[0x35] + 8),auStack_1010);
      if ((undefined1 (*) [16])auStack_11b8 != pauVar36) {
        unnamed_function_5975(pauVar32 + 0x38,iStack_fe8,iStack_fe8 + iStack_fe4 * 0xd8,iStack_fe4);
      }
      unnamed_function_241(pauVar32 + 0x39,auStack_fd8);
      unnamed_function_241((int *)((int)pauVar32[0x3b] + 8),auStack_fb0);
    }
  }
  else if (cVar1 == '\0') {
    unnamed_function_7905(pauVar36,auStack_11b8);
    pauVar32[0x3e][0] = 1;
  }
  else {
    unnamed_function_5452(pauVar36);
    pauVar32[0x3e][0] = 0;
  }
  pauVar36 = pauVar32 + 0x80;
  iVar37 = aiStack_11c4[0];
  iVar28 = aiStack_11c4[1];
  if ((char)*(int *)((int)pauVar32[0x80] + 0xc) == '\x01') {
    if (pauVar36 != (undefined1 (*) [16])aiStack_11c4) {
      unnamed_function_5975
                (pauVar36,aiStack_11c4[0],aiStack_11c4[0] + aiStack_11c4[1] * 0xd8,aiStack_11c4[1]);
    }
  }
  else {
    *(int *)((int)pauVar36 + 0) = 0;
    *(int *)((int)pauVar36 + 4) = 0;
    *(int *)((int)pauVar32[0x80] + 8) = 0;
    if (aiStack_11c4[1] != 0) {
      if (0x12f684b < (uint)aiStack_11c4[1]) goto code_r0x807d1c08;
      iVar34 = aiStack_11c4[1] * 0xd8;
      iVar29 = export::_Znwm(iVar34);
      *(int *)((int)pauVar32[0x80] + 8) = iVar28;
      *(int *)((int)pauVar32[0x80] + 4) = 0;
      *(int *)*pauVar36 = iVar29;
      do {
        iVar28 = unnamed_function_5704(iVar29,iVar37);
        iVar29 = iVar29 + 0xd8;
        iVar37 = iVar37 + 0xd8;
        iVar34 = iVar34 + -0xd8;
      } while (iVar34 != 0);
      *(int *)((int)pauVar32[0x80] + 4) = ((iVar28 + 0xd8) - *(int *)*pauVar36) / 0xd8;
    }
    *(undefined1 *)((int)pauVar32[0x80] + 0xc) = 1;
  }
  pauVar32[0xe1][0] = cStack_f88;
  if (cStack_f88 == '\x01') {
    *(undefined1 *)((int)pauVar32[0x3e] + 8) = 1;
    piStack_1220 = (int *)0x0;
    piStack_121c = (int *)0x0;
    iStack_1230 = 0;
    piStack_122c = (int *)0x0;
    piStack_1228 = (int *)0x0;
    piStack_1224 = (int *)0x0;
    piStack_1240 = (int *)0x0;
    iStack_123c = 0;
    uStack_1238._0_4_ = 0;
    uStack_1238._4_4_ = 0;
    unnamed_function_240(pauVar32 + 0x3f,&piStack_1240);
    piVar23 = piStack_121c;
    if ((piStack_121c != (int *)0x0) &&
       (iVar37 = piStack_121c[1], piStack_121c[1] = iVar37 + -1, iVar37 == 0)) {
      uVar18 = CONCAT44(uVar20,piStack_121c);
      (**(code **)((ulonglong)*(uint *)(*piStack_121c + 8) * 4))(uVar18);
      uVar20 = (undefined4)((ulonglong)uVar18 >> 0x20);
      iVar37 = piVar23[2];
      if ((iVar37 == 0) || (piVar23[2] = iVar37 + -1, iVar37 == 0)) {
        uVar18 = CONCAT44(uVar20,piVar23);
        (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar18);
        uVar20 = (undefined4)((ulonglong)uVar18 >> 0x20);
      }
    }
    piVar23 = piStack_1224;
    if ((piStack_1224 != (int *)0x0) &&
       (iVar37 = piStack_1224[1], piStack_1224[1] = iVar37 + -1, iVar37 == 0)) {
      uVar18 = CONCAT44(uVar20,piStack_1224);
      (**(code **)((ulonglong)*(uint *)(*piStack_1224 + 8) * 4))(uVar18);
      uVar20 = (undefined4)((ulonglong)uVar18 >> 0x20);
      iVar37 = piVar23[2];
      if ((iVar37 == 0) || (piVar23[2] = iVar37 + -1, iVar37 == 0)) {
        uVar18 = CONCAT44(uVar20,piVar23);
        (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar18);
        uVar20 = (undefined4)((ulonglong)uVar18 >> 0x20);
      }
    }
    piVar23 = piStack_122c;
    if ((piStack_122c != (int *)0x0) &&
       (iVar37 = piStack_122c[1], piStack_122c[1] = iVar37 + -1, iVar37 == 0)) {
      uVar18 = CONCAT44(uVar20,piStack_122c);
      (**(code **)((ulonglong)*(uint *)(*piStack_122c + 8) * 4))(uVar18);
      uVar20 = (undefined4)((ulonglong)uVar18 >> 0x20);
      iVar37 = piVar23[2];
      if ((iVar37 == 0) || (piVar23[2] = iVar37 + -1, iVar37 == 0)) {
        uVar18 = CONCAT44(uVar20,piVar23);
        (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar18);
        uVar20 = (undefined4)((ulonglong)uVar18 >> 0x20);
      }
    }
  }
  else {
    *(undefined1 *)((int)pauVar32[0x3e] + 8) = pauVar22[0x3e][8];
    unnamed_function_241(pauVar32 + 0x3f,pauVar22 + 0x3f);
  }
  *(undefined1 *)((int)pauVar32[0x53] + 8) = 1;
  piStack_1228 = (int *)0x0;
  piStack_1224 = (int *)0x0;
  piStack_1220 = (int *)0x0;
  piStack_121c = (int *)0x0;
  uStack_1238._0_4_ = 0;
  uStack_1238._4_4_ = 0;
  iStack_1230 = 0;
  piStack_122c = (int *)0x0;
  piStack_1240 = (int *)CONCAT31(piStack_1240._1_3_,2);
  unnamed_function_240(pauVar32 + 0x54,&piStack_1240);
  piVar23 = piStack_121c;
  if ((piStack_121c != (int *)0x0) &&
     (iVar37 = piStack_121c[1], piStack_121c[1] = iVar37 + -1, iVar37 == 0)) {
    uVar18 = CONCAT44(uVar20,piStack_121c);
    (**(code **)((ulonglong)*(uint *)(*piStack_121c + 8) * 4))(uVar18);
    uVar20 = (undefined4)((ulonglong)uVar18 >> 0x20);
    iVar37 = piVar23[2];
    if ((iVar37 == 0) || (piVar23[2] = iVar37 + -1, iVar37 == 0)) {
      uVar18 = CONCAT44(uVar20,piVar23);
      (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar18);
      uVar20 = (undefined4)((ulonglong)uVar18 >> 0x20);
    }
  }
  piVar23 = piStack_1224;
  if ((piStack_1224 != (int *)0x0) &&
     (iVar37 = piStack_1224[1], piStack_1224[1] = iVar37 + -1, iVar37 == 0)) {
    uVar18 = CONCAT44(uVar20,piStack_1224);
    (**(code **)((ulonglong)*(uint *)(*piStack_1224 + 8) * 4))(uVar18);
    uVar20 = (undefined4)((ulonglong)uVar18 >> 0x20);
    iVar37 = piVar23[2];
    if ((iVar37 == 0) || (piVar23[2] = iVar37 + -1, iVar37 == 0)) {
      uVar18 = CONCAT44(uVar20,piVar23);
      (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar18);
      uVar20 = (undefined4)((ulonglong)uVar18 >> 0x20);
    }
  }
  piVar23 = piStack_122c;
  if ((piStack_122c != (int *)0x0) &&
     (iVar37 = piStack_122c[1], piStack_122c[1] = iVar37 + -1, iVar37 == 0)) {
    uVar18 = CONCAT44(uVar20,piStack_122c);
    (**(code **)((ulonglong)*(uint *)(*piStack_122c + 8) * 4))(uVar18);
    uVar20 = (undefined4)((ulonglong)uVar18 >> 0x20);
    iVar37 = piVar23[2];
    if ((iVar37 == 0) || (piVar23[2] = iVar37 + -1, iVar37 == 0)) {
      uVar18 = CONCAT44(uVar20,piVar23);
      (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar18);
      uVar20 = (undefined4)((ulonglong)uVar18 >> 0x20);
    }
  }
  *(undefined1 *)((int)pauVar32[0x50] + 8) = 1;
  piStack_1228 = (int *)0x0;
  piStack_1224 = (int *)0x0;
  piStack_1220 = (int *)0x0;
  piStack_121c = (int *)0x0;
  uStack_1238._0_4_ = 0;
  uStack_1238._4_4_ = 0;
  iStack_1230 = 0;
  piStack_122c = (int *)0x0;
  piStack_1240 = (int *)CONCAT31(piStack_1240._1_3_,2);
  unnamed_function_240(pauVar32 + 0x51,&piStack_1240);
  piVar23 = piStack_121c;
  if ((piStack_121c != (int *)0x0) &&
     (iVar37 = piStack_121c[1], piStack_121c[1] = iVar37 + -1, iVar37 == 0)) {
    uVar18 = CONCAT44(uVar20,piStack_121c);
    (**(code **)((ulonglong)*(uint *)(*piStack_121c + 8) * 4))(uVar18);
    uVar20 = (undefined4)((ulonglong)uVar18 >> 0x20);
    iVar37 = piVar23[2];
    if ((iVar37 == 0) || (piVar23[2] = iVar37 + -1, iVar37 == 0)) {
      uVar18 = CONCAT44(uVar20,piVar23);
      (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar18);
      uVar20 = (undefined4)((ulonglong)uVar18 >> 0x20);
    }
  }
  piVar23 = piStack_1224;
  if ((piStack_1224 != (int *)0x0) &&
     (iVar37 = piStack_1224[1], piStack_1224[1] = iVar37 + -1, iVar37 == 0)) {
    uVar18 = CONCAT44(uVar20,piStack_1224);
    (**(code **)((ulonglong)*(uint *)(*piStack_1224 + 8) * 4))(uVar18);
    uVar20 = (undefined4)((ulonglong)uVar18 >> 0x20);
    iVar37 = piVar23[2];
    if ((iVar37 == 0) || (piVar23[2] = iVar37 + -1, iVar37 == 0)) {
      uVar18 = CONCAT44(uVar20,piVar23);
      (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar18);
      uVar20 = (undefined4)((ulonglong)uVar18 >> 0x20);
    }
  }
  piVar23 = piStack_122c;
  if ((piStack_122c != (int *)0x0) &&
     (iVar37 = piStack_122c[1], piStack_122c[1] = iVar37 + -1, iVar37 == 0)) {
    uVar18 = CONCAT44(uVar20,piStack_122c);
    (**(code **)((ulonglong)*(uint *)(*piStack_122c + 8) * 4))(uVar18);
    uVar20 = (undefined4)((ulonglong)uVar18 >> 0x20);
    iVar37 = piVar23[2];
    if ((iVar37 == 0) || (piVar23[2] = iVar37 + -1, iVar37 == 0)) {
      uVar18 = CONCAT44(uVar20,piVar23);
      (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar18);
      uVar20 = (undefined4)((ulonglong)uVar18 >> 0x20);
    }
  }
  *(undefined1 *)((int)pauVar32[0x4d] + 8) = 1;
  piStack_1220 = (int *)0x0;
  piStack_121c = (int *)0x0;
  iStack_1230 = 0;
  piStack_122c = (int *)0x0;
  piStack_1228 = (int *)0x0;
  piStack_1224 = (int *)0x0;
  uStack_1238._0_4_ = 0;
  uStack_1238._4_4_ = 0x40140000;
  piStack_1240 = (int *)CONCAT31(piStack_1240._1_3_,2);
  unnamed_function_240(pauVar32 + 0x4e,&piStack_1240);
  piVar23 = piStack_121c;
  if ((piStack_121c != (int *)0x0) &&
     (iVar37 = piStack_121c[1], piStack_121c[1] = iVar37 + -1, iVar37 == 0)) {
    uVar18 = CONCAT44(uVar20,piStack_121c);
    (**(code **)((ulonglong)*(uint *)(*piStack_121c + 8) * 4))(uVar18);
    uVar20 = (undefined4)((ulonglong)uVar18 >> 0x20);
    iVar37 = piVar23[2];
    if ((iVar37 == 0) || (piVar23[2] = iVar37 + -1, iVar37 == 0)) {
      uVar18 = CONCAT44(uVar20,piVar23);
      (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar18);
      uVar20 = (undefined4)((ulonglong)uVar18 >> 0x20);
    }
  }
  piVar23 = piStack_1224;
  if ((piStack_1224 != (int *)0x0) &&
     (iVar37 = piStack_1224[1], piStack_1224[1] = iVar37 + -1, iVar37 == 0)) {
    uVar18 = CONCAT44(uVar20,piStack_1224);
    (**(code **)((ulonglong)*(uint *)(*piStack_1224 + 8) * 4))(uVar18);
    uVar20 = (undefined4)((ulonglong)uVar18 >> 0x20);
    iVar37 = piVar23[2];
    if ((iVar37 == 0) || (piVar23[2] = iVar37 + -1, iVar37 == 0)) {
      uVar18 = CONCAT44(uVar20,piVar23);
      (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar18);
      uVar20 = (undefined4)((ulonglong)uVar18 >> 0x20);
    }
  }
  piVar23 = piStack_122c;
  if ((piStack_122c != (int *)0x0) &&
     (iVar37 = piStack_122c[1], piStack_122c[1] = iVar37 + -1, iVar37 == 0)) {
    uVar18 = CONCAT44(uVar20,piStack_122c);
    (**(code **)((ulonglong)*(uint *)(*piStack_122c + 8) * 4))(uVar18);
    uVar20 = (undefined4)((ulonglong)uVar18 >> 0x20);
    iVar37 = piVar23[2];
    if ((iVar37 == 0) || (piVar23[2] = iVar37 + -1, iVar37 == 0)) {
      uVar18 = CONCAT44(uVar20,piVar23);
      (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar18);
      uVar20 = (undefined4)((ulonglong)uVar18 >> 0x20);
    }
  }
  *(undefined1 *)((int)pauVar32[0x56] + 8) = 1;
  piStack_1220 = (int *)0x0;
  piStack_121c = (int *)0x0;
  iStack_1230 = 0;
  piStack_122c = (int *)0x0;
  piStack_1228 = (int *)0x0;
  piStack_1224 = (int *)0x0;
  uStack_1238._0_4_ = 0;
  uStack_1238._4_4_ = 0x3ff00000;
  piStack_1240 = (int *)CONCAT31(piStack_1240._1_3_,2);
  unnamed_function_240(pauVar32 + 0x57,&piStack_1240);
  piVar23 = piStack_121c;
  if ((piStack_121c != (int *)0x0) &&
     (iVar37 = piStack_121c[1], piStack_121c[1] = iVar37 + -1, iVar37 == 0)) {
    uVar18 = CONCAT44(uVar20,piStack_121c);
    (**(code **)((ulonglong)*(uint *)(*piStack_121c + 8) * 4))(uVar18);
    uVar20 = (undefined4)((ulonglong)uVar18 >> 0x20);
    iVar37 = piVar23[2];
    if ((iVar37 == 0) || (piVar23[2] = iVar37 + -1, iVar37 == 0)) {
      uVar18 = CONCAT44(uVar20,piVar23);
      (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar18);
      uVar20 = (undefined4)((ulonglong)uVar18 >> 0x20);
    }
  }
  piVar23 = piStack_1224;
  if ((piStack_1224 != (int *)0x0) &&
     (iVar37 = piStack_1224[1], piStack_1224[1] = iVar37 + -1, iVar37 == 0)) {
    uVar18 = CONCAT44(uVar20,piStack_1224);
    (**(code **)((ulonglong)*(uint *)(*piStack_1224 + 8) * 4))(uVar18);
    uVar20 = (undefined4)((ulonglong)uVar18 >> 0x20);
    iVar37 = piVar23[2];
    if ((iVar37 == 0) || (piVar23[2] = iVar37 + -1, iVar37 == 0)) {
      uVar18 = CONCAT44(uVar20,piVar23);
      (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar18);
      uVar20 = (undefined4)((ulonglong)uVar18 >> 0x20);
    }
  }
  piVar23 = piStack_122c;
  if ((piStack_122c != (int *)0x0) &&
     (iVar37 = piStack_122c[1], piStack_122c[1] = iVar37 + -1, iVar37 == 0)) {
    uVar18 = CONCAT44(uVar20,piStack_122c);
    (**(code **)((ulonglong)*(uint *)(*piStack_122c + 8) * 4))(uVar18);
    uVar20 = (undefined4)((ulonglong)uVar18 >> 0x20);
    iVar37 = piVar23[2];
    if ((iVar37 == 0) || (piVar23[2] = iVar37 + -1, iVar37 == 0)) {
      uVar18 = CONCAT44(uVar20,piVar23);
      (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar18);
      uVar20 = (undefined4)((ulonglong)uVar18 >> 0x20);
    }
  }
  iVar37 = -0x2bc0;
  iVar28 = export::_Znwm(0x2bc0);
  do {
    iVar29 = iVar37 + iVar28;
    *(undefined1 *)(iVar29 + 0x3018) = 0;
    *(undefined1 *)(iVar29 + 0x2f40) = 0;
    *(undefined1 *)(iVar29 + 0x2f38) = 0;
    *(undefined1 *)(iVar29 + 0x2e60) = 0;
    *(undefined1 *)(iVar29 + 0x2e58) = 0;
    *(undefined1 *)(iVar29 + 0x2d80) = 0;
    *(undefined1 *)(iVar29 + 0x2d78) = 0;
    *(undefined1 *)(iVar29 + 0x2ca0) = 0;
    *(undefined1 *)(iVar29 + 0x2c98) = 0;
    *(undefined1 *)(iVar29 + 0x2bc0) = 0;
    iVar37 = iVar37 + 0x460;
  } while (iVar37 != 0);
  if ((char)*(int *)((int)pauVar32[0x81] + 0xc) == '\x01') {
    iVar37 = *(int *)pauVar32[0x81];
    if (iVar37 != 0) {
      iVar29 = iVar37;
      if (*(int *)((int)pauVar32[0x81] + 4) != 0) {
        iVar29 = *(int *)((int)pauVar32[0x81] + 4) * 0xe0;
        do {
          if (*(char *)(iVar29 + iVar37 + -8) == '\x01') {
            unnamed_function_5330(iVar29 + iVar37 + -0xe0);
          }
          iVar29 = iVar29 + -0xe0;
        } while (iVar29 != 0);
        iVar29 = *(int *)pauVar32[0x81];
      }
      *(int *)((int)pauVar32[0x81] + 4) = (iVar37 - iVar29) / 0xe0;
      unnamed_function_14769(iVar29);
    }
  }
  else {
    *(undefined1 *)((int)pauVar32[0x81] + 0xc) = 1;
  }
  *(int *)((int)(pauVar32 + 0x81) + 4) = 0x32;
  *(int *)((int)(pauVar32 + 0x81) + 8) = 0x32;
  *(int *)pauVar32[0x81] = iVar28;
  iVar37 = -0x2bc0;
  iVar28 = export::_Znwm(0x2bc0);
  do {
    iVar29 = iVar37 + iVar28;
    *(undefined1 *)(iVar29 + 0x3018) = 0;
    *(undefined1 *)(iVar29 + 0x2f40) = 0;
    *(undefined1 *)(iVar29 + 0x2f38) = 0;
    *(undefined1 *)(iVar29 + 0x2e60) = 0;
    *(undefined1 *)(iVar29 + 0x2e58) = 0;
    *(undefined1 *)(iVar29 + 0x2d80) = 0;
    *(undefined1 *)(iVar29 + 0x2d78) = 0;
    *(undefined1 *)(iVar29 + 0x2ca0) = 0;
    *(undefined1 *)(iVar29 + 0x2c98) = 0;
    *(undefined1 *)(iVar29 + 0x2bc0) = 0;
    iVar37 = iVar37 + 0x460;
  } while (iVar37 != 0);
  if ((char)*(int *)((int)pauVar32[0x83] + 0xc) == '\x01') {
    iVar37 = *(int *)pauVar32[0x83];
    if (iVar37 != 0) {
      iVar29 = iVar37;
      if (*(int *)((int)pauVar32[0x83] + 4) != 0) {
        iVar29 = *(int *)((int)pauVar32[0x83] + 4) * 0xe0;
        do {
          if (*(char *)(iVar29 + iVar37 + -8) == '\x01') {
            unnamed_function_5330(iVar29 + iVar37 + -0xe0);
          }
          iVar29 = iVar29 + -0xe0;
        } while (iVar29 != 0);
        iVar29 = *(int *)pauVar32[0x83];
      }
      *(int *)((int)pauVar32[0x83] + 4) = (iVar37 - iVar29) / 0xe0;
      unnamed_function_14769(iVar29);
    }
  }
  else {
    *(undefined1 *)((int)pauVar32[0x83] + 0xc) = 1;
  }
  *(int *)((int)(pauVar32 + 0x83) + 4) = 0x32;
  *(int *)((int)(pauVar32 + 0x83) + 8) = 0x32;
  *(int *)pauVar32[0x83] = iVar28;
  iVar37 = -0xaf00;
  iVar28 = export::_Znwm(0xaf00);
  do {
    iVar29 = iVar37 + iVar28;
    *(undefined1 *)(iVar29 + 0xb358) = 0;
    *(undefined1 *)(iVar29 + 0xb280) = 0;
    *(undefined1 *)(iVar29 + 0xb278) = 0;
    *(undefined1 *)(iVar29 + 0xb1a0) = 0;
    *(undefined1 *)(iVar29 + 0xb198) = 0;
    *(undefined1 *)(iVar29 + 0xb0c0) = 0;
    *(undefined1 *)(iVar29 + 0xb0b8) = 0;
    *(undefined1 *)(iVar29 + 0xafe0) = 0;
    *(undefined1 *)(iVar29 + 0xafd8) = 0;
    *(undefined1 *)(iVar29 + 0xaf00) = 0;
    iVar37 = iVar37 + 0x460;
  } while (iVar37 != 0);
  if ((char)*(int *)((int)pauVar32[0x82] + 0xc) == '\x01') {
    iVar37 = *(int *)pauVar32[0x82];
    if (iVar37 != 0) {
      iVar29 = iVar37;
      if (*(int *)((int)pauVar32[0x82] + 4) != 0) {
        iVar29 = *(int *)((int)pauVar32[0x82] + 4) * 0xe0;
        do {
          if (*(char *)(iVar29 + iVar37 + -8) == '\x01') {
            unnamed_function_5330(iVar29 + iVar37 + -0xe0);
          }
          iVar29 = iVar29 + -0xe0;
        } while (iVar29 != 0);
        iVar29 = *(int *)pauVar32[0x82];
      }
      *(int *)((int)pauVar32[0x82] + 4) = (iVar37 - iVar29) / 0xe0;
      unnamed_function_14769(iVar29);
    }
  }
  else {
    *(undefined1 *)((int)pauVar32[0x82] + 0xc) = 1;
  }
  *(int *)((int)(pauVar32 + 0x82) + 4) = 200;
  *(int *)((int)(pauVar32 + 0x82) + 8) = 200;
  *(int *)pauVar32[0x82] = iVar28;
  puVar25 = (undefined1 *)export::_Znwm(0x60);
  puVar25[0x54] = 0;
  puVar25[0x48] = 0;
  puVar25[0x3c] = 0;
  puVar25[0x30] = 0;
  puVar25[0x24] = 0;
  puVar25[0x18] = 0;
  puVar25[0xc] = 0;
  *puVar25 = 0;
  puVar25[0x50] = 0;
  puVar25[0x44] = 0;
  puVar25[0x38] = 0;
  puVar25[0x2c] = 0;
  puVar25[0x20] = 0;
  puVar25[0x14] = 0;
  puVar25[8] = 0;
  puVar25[0x5c] = 0;
  if ((char)*(int *)((int)pauVar32[0x84] + 0xc) == '\x01') {
    iVar37 = *(int *)pauVar32[0x84];
    if (iVar37 != 0) {
      *(int *)((int)pauVar32[0x84] + 4) = 0;
      unnamed_function_14769(iVar37);
      *(int *)((int)pauVar32[0x84] + 8) = 0;
      *(int *)((int)(pauVar32 + 0x84) + 0) = 0;
      *(int *)((int)(pauVar32 + 0x84) + 4) = 0;
    }
  }
  else {
    *(undefined1 *)((int)pauVar32[0x84] + 0xc) = 1;
  }
  *(int *)((int)(pauVar32 + 0x84) + 4) = 8;
  *(int *)((int)(pauVar32 + 0x84) + 8) = 8;
  *(undefined1 **)pauVar32[0x84] = puVar25;
  unnamed_function_5927((int *)((int)pauVar32[0x5c] + 8),&uStack_f80);
  iVar37 = export::_Znwm(0x100);
  memory_fill(0,0x100,0,iVar37);
  if ((char)*(int *)((int)pauVar32[0xa4] + 0xc) == '\x01') {
    iVar28 = *(int *)pauVar32[0xa4];
    if (iVar28 != 0) {
      *(int *)((int)pauVar32[0xa4] + 4) = 0;
      unnamed_function_14769(iVar28);
    }
  }
  else {
    *(undefined1 *)((int)pauVar32[0xa4] + 0xc) = 1;
  }
  *(int *)((int)(pauVar32 + 0xa4) + 4) = 0x20;
  *(int *)((int)(pauVar32 + 0xa4) + 8) = 0x20;
  *(int *)pauVar32[0xa4] = iVar37;
  pauVar22 = (undefined1 (*) [16])export::_Znwm(0x40);
  pauVar22[3] = ZEXT816(0);
  pauVar22[2] = ZEXT816(0);
  pauVar22[1] = ZEXT816(0);
  *pauVar22 = ZEXT816(0);
  if ((char)*(int *)((int)pauVar32[0xa5] + 0xc) == '\x01') {
    iVar37 = *(int *)pauVar32[0xa5];
    if (iVar37 != 0) {
      *(int *)((int)pauVar32[0xa5] + 4) = 0;
      unnamed_function_14769(iVar37);
    }
  }
  else {
    *(undefined1 *)((int)pauVar32[0xa5] + 0xc) = 1;
  }
  *(int *)((int)(pauVar32 + 0xa5) + 4) = 8;
  *(int *)((int)(pauVar32 + 0xa5) + 8) = 8;
  *(undefined1 (**) [16])pauVar32[0xa5] = pauVar22;
  uStack_1250 = 0;
  uStack_1248 = 0;
  uStack_1247 = 0;
  piStack_1224 = (int *)export::_Znwm(0x18);
  piStack_1224[5] = 0;
  *piStack_1224 = 0x1743b8;
  *(undefined1 (*) [16])(piStack_1224 + 1) = ZEXT816(0);
  pauVar32[0xa6][0] = 1;
  piStack_1240._1_3_ = (undefined3)aauStack_1280[2]._9_7_;
  piStack_1240 = (int *)CONCAT31(piStack_1240._1_3_,4);
  iStack_123c = SUB74(aauStack_1280[2]._9_7_,3);
  uStack_1238._0_4_ = (int)uStack_1250;
  uStack_1238._4_4_ = (undefined4)((ulonglong)uStack_1250 >> 0x20);
  iStack_1230 = (int)CONCAT71(uStack_1247,uStack_1248);
  piStack_122c = (int *)((uint7)uStack_1247 >> 0x18);
  piStack_1220 = (int *)0x0;
  piStack_121c = (int *)0x0;
  piStack_1228 = piStack_1224 + 3;
  unnamed_function_240((int *)((int)pauVar32[0xa6] + 8),&piStack_1240);
  piVar23 = piStack_121c;
  if ((piStack_121c != (int *)0x0) &&
     (iVar37 = piStack_121c[1], piStack_121c[1] = iVar37 + -1, iVar37 == 0)) {
    uVar18 = CONCAT44(uVar20,piStack_121c);
    (**(code **)((ulonglong)*(uint *)(*piStack_121c + 8) * 4))(uVar18);
    uVar20 = (undefined4)((ulonglong)uVar18 >> 0x20);
    iVar37 = piVar23[2];
    if ((iVar37 == 0) || (piVar23[2] = iVar37 + -1, iVar37 == 0)) {
      uVar18 = CONCAT44(uVar20,piVar23);
      (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar18);
      uVar20 = (undefined4)((ulonglong)uVar18 >> 0x20);
    }
  }
  piVar23 = piStack_1224;
  if ((piStack_1224 != (int *)0x0) &&
     (iVar37 = piStack_1224[1], piStack_1224[1] = iVar37 + -1, iVar37 == 0)) {
    uVar18 = CONCAT44(uVar20,piStack_1224);
    (**(code **)((ulonglong)*(uint *)(*piStack_1224 + 8) * 4))(uVar18);
    uVar20 = (undefined4)((ulonglong)uVar18 >> 0x20);
    iVar37 = piVar23[2];
    if ((iVar37 == 0) || (piVar23[2] = iVar37 + -1, iVar37 == 0)) {
      uVar18 = CONCAT44(uVar20,piVar23);
      (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar18);
      uVar20 = (undefined4)((ulonglong)uVar18 >> 0x20);
    }
  }
  piVar23 = piStack_122c;
  if ((piStack_122c != (int *)0x0) &&
     (iVar37 = piStack_122c[1], piStack_122c[1] = iVar37 + -1, iVar37 == 0)) {
    uVar18 = CONCAT44(uVar20,piStack_122c);
    (**(code **)((ulonglong)*(uint *)(*piStack_122c + 8) * 4))(uVar18);
    uVar20 = (undefined4)((ulonglong)uVar18 >> 0x20);
    iVar37 = piVar23[2];
    if ((iVar37 == 0) || (piVar23[2] = iVar37 + -1, iVar37 == 0)) {
      uVar18 = CONCAT44(uVar20,piVar23);
      (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar18);
      uVar20 = (undefined4)((ulonglong)uVar18 >> 0x20);
    }
  }
  pauVar32[0xa9][0] = 1;
  piStack_1228 = (int *)0x0;
  piStack_1224 = (int *)0x0;
  piStack_1220 = (int *)0x0;
  piStack_121c = (int *)0x0;
  uStack_1238._0_4_ = 0;
  uStack_1238._4_4_ = 0;
  iStack_1230 = 0;
  piStack_122c = (int *)0x0;
  piStack_1240 = (int *)CONCAT31(piStack_1240._1_3_,2);
  unnamed_function_240((int *)((int)pauVar32[0xa9] + 8),&piStack_1240);
  piVar23 = piStack_121c;
  if ((piStack_121c != (int *)0x0) &&
     (iVar37 = piStack_121c[1], piStack_121c[1] = iVar37 + -1, iVar37 == 0)) {
    uVar18 = CONCAT44(uVar20,piStack_121c);
    (**(code **)((ulonglong)*(uint *)(*piStack_121c + 8) * 4))(uVar18);
    uVar20 = (undefined4)((ulonglong)uVar18 >> 0x20);
    iVar37 = piVar23[2];
    if ((iVar37 == 0) || (piVar23[2] = iVar37 + -1, iVar37 == 0)) {
      uVar18 = CONCAT44(uVar20,piVar23);
      (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar18);
      uVar20 = (undefined4)((ulonglong)uVar18 >> 0x20);
    }
  }
  piVar23 = piStack_1224;
  if ((piStack_1224 != (int *)0x0) &&
     (iVar37 = piStack_1224[1], piStack_1224[1] = iVar37 + -1, iVar37 == 0)) {
    uVar18 = CONCAT44(uVar20,piStack_1224);
    (**(code **)((ulonglong)*(uint *)(*piStack_1224 + 8) * 4))(uVar18);
    uVar20 = (undefined4)((ulonglong)uVar18 >> 0x20);
    iVar37 = piVar23[2];
    if ((iVar37 == 0) || (piVar23[2] = iVar37 + -1, iVar37 == 0)) {
      uVar18 = CONCAT44(uVar20,piVar23);
      (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar18);
      uVar20 = (undefined4)((ulonglong)uVar18 >> 0x20);
    }
  }
  piVar23 = piStack_122c;
  if ((piStack_122c != (int *)0x0) &&
     (iVar37 = piStack_122c[1], piStack_122c[1] = iVar37 + -1, iVar37 == 0)) {
    uVar18 = CONCAT44(uVar20,piStack_122c);
    (**(code **)((ulonglong)*(uint *)(*piStack_122c + 8) * 4))(uVar18);
    uVar20 = (undefined4)((ulonglong)uVar18 >> 0x20);
    iVar37 = piVar23[2];
    if ((iVar37 == 0) || (piVar23[2] = iVar37 + -1, iVar37 == 0)) {
      uVar18 = CONCAT44(uVar20,piVar23);
      (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar18);
      uVar20 = (undefined4)((ulonglong)uVar18 >> 0x20);
    }
  }
  if ((char)*(int *)((int)pauVar32[0xc0] + 0xc) == '\x01') {
    iVar37 = *(int *)pauVar32[0xc0];
    if (iVar37 != 0) {
      unnamed_function_5087(pauVar32 + 0xc0,iVar37);
      unnamed_function_14769(*(int *)pauVar32[0xc0]);
    }
  }
  else {
    *(undefined1 *)((int)pauVar32[0xc0] + 0xc) = 1;
  }
  *(int *)((int)pauVar32[0xc0] + 8) = 0;
  *(int *)((int)(pauVar32 + 0xc0) + 0) = 0;
  *(int *)((int)(pauVar32 + 0xc0) + 4) = 0;
  pauVar32[0x6a][0] = 1;
  piStack_1228 = (int *)0x0;
  piStack_1224 = (int *)0x0;
  piStack_1220 = (int *)0x0;
  piStack_121c = (int *)0x0;
  uStack_1238._0_4_ = 0;
  uStack_1238._4_4_ = 0;
  iStack_1230 = 0;
  piStack_122c = (int *)0x0;
  piStack_1240 = (int *)CONCAT31(piStack_1240._1_3_,2);
  unnamed_function_240((int *)((int)pauVar32[0x6a] + 8),&piStack_1240);
  piVar23 = piStack_121c;
  if ((piStack_121c != (int *)0x0) &&
     (iVar37 = piStack_121c[1], piStack_121c[1] = iVar37 + -1, iVar37 == 0)) {
    uVar18 = CONCAT44(uVar20,piStack_121c);
    (**(code **)((ulonglong)*(uint *)(*piStack_121c + 8) * 4))(uVar18);
    uVar20 = (undefined4)((ulonglong)uVar18 >> 0x20);
    iVar37 = piVar23[2];
    if ((iVar37 == 0) || (piVar23[2] = iVar37 + -1, iVar37 == 0)) {
      uVar18 = CONCAT44(uVar20,piVar23);
      (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar18);
      uVar20 = (undefined4)((ulonglong)uVar18 >> 0x20);
    }
  }
  piVar23 = piStack_1224;
  if ((piStack_1224 != (int *)0x0) &&
     (iVar37 = piStack_1224[1], piStack_1224[1] = iVar37 + -1, iVar37 == 0)) {
    uVar18 = CONCAT44(uVar20,piStack_1224);
    (**(code **)((ulonglong)*(uint *)(*piStack_1224 + 8) * 4))(uVar18);
    uVar20 = (undefined4)((ulonglong)uVar18 >> 0x20);
    iVar37 = piVar23[2];
    if ((iVar37 == 0) || (piVar23[2] = iVar37 + -1, iVar37 == 0)) {
      uVar18 = CONCAT44(uVar20,piVar23);
      (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar18);
      uVar20 = (undefined4)((ulonglong)uVar18 >> 0x20);
    }
  }
  piVar23 = piStack_122c;
  if ((piStack_122c != (int *)0x0) &&
     (iVar37 = piStack_122c[1], piStack_122c[1] = iVar37 + -1, iVar37 == 0)) {
    uVar18 = CONCAT44(uVar20,piStack_122c);
    (**(code **)((ulonglong)*(uint *)(*piStack_122c + 8) * 4))(uVar18);
    uVar20 = (undefined4)((ulonglong)uVar18 >> 0x20);
    iVar37 = piVar23[2];
    if ((iVar37 == 0) || (piVar23[2] = iVar37 + -1, iVar37 == 0)) {
      uVar18 = CONCAT44(uVar20,piVar23);
      (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar18);
      uVar20 = (undefined4)((ulonglong)uVar18 >> 0x20);
    }
  }
  pauVar22 = (undefined1 (*) [16])export::_Znwm(0x10);
  *pauVar22 = ZEXT816(0);
  if ((char)*(int *)((int)pauVar32[0x6d] + 0xc) == '\x01') {
    iVar37 = *(int *)pauVar32[0x6d];
    if (iVar37 != 0) {
      *(int *)((int)pauVar32[0x6d] + 4) = 0;
      unnamed_function_14769(iVar37);
    }
  }
  else {
    *(undefined1 *)((int)pauVar32[0x6d] + 0xc) = 1;
  }
  *(int *)((int)(pauVar32 + 0x6d) + 4) = 2;
  *(int *)((int)(pauVar32 + 0x6d) + 8) = 2;
  *(undefined1 (**) [16])pauVar32[0x6d] = pauVar22;
  pauVar32[0x6e][0] = 1;
  piStack_1228 = (int *)0x0;
  piStack_1224 = (int *)0x0;
  piStack_1220 = (int *)0x0;
  piStack_121c = (int *)0x0;
  uStack_1238._0_4_ = 0;
  uStack_1238._4_4_ = 0;
  iStack_1230 = 0;
  piStack_122c = (int *)0x0;
  piStack_1240 = (int *)CONCAT31(piStack_1240._1_3_,2);
  unnamed_function_240((int *)((int)pauVar32[0x6e] + 8),&piStack_1240);
  piVar23 = piStack_121c;
  if ((piStack_121c != (int *)0x0) &&
     (iVar37 = piStack_121c[1], piStack_121c[1] = iVar37 + -1, iVar37 == 0)) {
    uVar18 = CONCAT44(uVar20,piStack_121c);
    (**(code **)((ulonglong)*(uint *)(*piStack_121c + 8) * 4))(uVar18);
    uVar20 = (undefined4)((ulonglong)uVar18 >> 0x20);
    iVar37 = piVar23[2];
    if ((iVar37 == 0) || (piVar23[2] = iVar37 + -1, iVar37 == 0)) {
      uVar18 = CONCAT44(uVar20,piVar23);
      (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar18);
      uVar20 = (undefined4)((ulonglong)uVar18 >> 0x20);
    }
  }
  piVar23 = piStack_1224;
  if ((piStack_1224 != (int *)0x0) &&
     (iVar37 = piStack_1224[1], piStack_1224[1] = iVar37 + -1, iVar37 == 0)) {
    uVar18 = CONCAT44(uVar20,piStack_1224);
    (**(code **)((ulonglong)*(uint *)(*piStack_1224 + 8) * 4))(uVar18);
    uVar20 = (undefined4)((ulonglong)uVar18 >> 0x20);
    iVar37 = piVar23[2];
    if ((iVar37 == 0) || (piVar23[2] = iVar37 + -1, iVar37 == 0)) {
      uVar18 = CONCAT44(uVar20,piVar23);
      (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar18);
      uVar20 = (undefined4)((ulonglong)uVar18 >> 0x20);
    }
  }
  piVar23 = piStack_122c;
  if ((piStack_122c != (int *)0x0) &&
     (iVar37 = piStack_122c[1], piStack_122c[1] = iVar37 + -1, iVar37 == 0)) {
    uVar18 = CONCAT44(uVar20,piStack_122c);
    (**(code **)((ulonglong)*(uint *)(*piStack_122c + 8) * 4))(uVar18);
    uVar20 = (undefined4)((ulonglong)uVar18 >> 0x20);
    iVar37 = piVar23[2];
    if ((iVar37 == 0) || (piVar23[2] = iVar37 + -1, iVar37 == 0)) {
      uVar18 = CONCAT44(uVar20,piVar23);
      (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar18);
      uVar20 = (undefined4)((ulonglong)uVar18 >> 0x20);
    }
  }
  pauVar32[0x71][0] = 1;
  piStack_1228 = (int *)0x0;
  piStack_1224 = (int *)0x0;
  piStack_1220 = (int *)0x0;
  piStack_121c = (int *)0x0;
  uStack_1238._0_4_ = 0;
  uStack_1238._4_4_ = 0;
  iStack_1230 = 0;
  piStack_122c = (int *)0x0;
  piStack_1240 = (int *)CONCAT31(piStack_1240._1_3_,2);
  unnamed_function_240((int *)((int)pauVar32[0x71] + 8),&piStack_1240);
  piVar23 = piStack_121c;
  if ((piStack_121c != (int *)0x0) &&
     (iVar37 = piStack_121c[1], piStack_121c[1] = iVar37 + -1, iVar37 == 0)) {
    uVar18 = CONCAT44(uVar20,piStack_121c);
    (**(code **)((ulonglong)*(uint *)(*piStack_121c + 8) * 4))(uVar18);
    uVar20 = (undefined4)((ulonglong)uVar18 >> 0x20);
    iVar37 = piVar23[2];
    if ((iVar37 == 0) || (piVar23[2] = iVar37 + -1, iVar37 == 0)) {
      uVar18 = CONCAT44(uVar20,piVar23);
      (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar18);
      uVar20 = (undefined4)((ulonglong)uVar18 >> 0x20);
    }
  }
  piVar23 = piStack_1224;
  if ((piStack_1224 != (int *)0x0) &&
     (iVar37 = piStack_1224[1], piStack_1224[1] = iVar37 + -1, iVar37 == 0)) {
    uVar18 = CONCAT44(uVar20,piStack_1224);
    (**(code **)((ulonglong)*(uint *)(*piStack_1224 + 8) * 4))(uVar18);
    uVar20 = (undefined4)((ulonglong)uVar18 >> 0x20);
    iVar37 = piVar23[2];
    if ((iVar37 == 0) || (piVar23[2] = iVar37 + -1, iVar37 == 0)) {
      uVar18 = CONCAT44(uVar20,piVar23);
      (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar18);
      uVar20 = (undefined4)((ulonglong)uVar18 >> 0x20);
    }
  }
  piVar23 = piStack_122c;
  if ((piStack_122c != (int *)0x0) &&
     (iVar37 = piStack_122c[1], piStack_122c[1] = iVar37 + -1, iVar37 == 0)) {
    uVar18 = CONCAT44(uVar20,piStack_122c);
    (**(code **)((ulonglong)*(uint *)(*piStack_122c + 8) * 4))(uVar18);
    uVar20 = (undefined4)((ulonglong)uVar18 >> 0x20);
    iVar37 = piVar23[2];
    if ((iVar37 == 0) || (piVar23[2] = iVar37 + -1, iVar37 == 0)) {
      uVar18 = CONCAT44(uVar20,piVar23);
      (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar18);
      uVar20 = (undefined4)((ulonglong)uVar18 >> 0x20);
    }
  }
  uStack_1284 = 2;
  uStack_1238._4_4_ = 0;
  uStack_1238._0_4_ = 0;
  piStack_1240 = (int *)0x1470db;
  iStack_1230 = 0;
  piStack_122c = (int *)0x0;
  piStack_1228 = (int *)0x0;
  piStack_1224 = (int *)0x0;
  piStack_1220 = (int *)0x0;
  piStack_121c = (int *)0x0;
  uStack_1218 = 0;
  piStack_1214 = (int *)0x0;
  piStack_1204 = (int *)0x0;
  auStack_1210._4_8_ = (ulonglong)auStack_1210._0_8_ >> 0x20;
  auStack_1210._0_4_ = 0x132d78;
  _auStack_1200 = ZEXT816(0);
  uStack_11f0 = 0;
  piStack_11ec = (int *)0x0;
  uStack_11e8 = 0;
  piStack_11e4 = (int *)0x0;
  ppiStack_1288 = &piStack_1240;
  uStack_12d8 = CONCAT44(2,ppiStack_1288);
  unnamed_function_5756(aauStack_1280,&uStack_12d8);
  *(undefined1 *)((int)pauVar32[0x59] + 8) = 1;
  uStack_e78 = (undefined4)aauStack_1280[2]._0_8_;
  piStack_e74 = SUB84(aauStack_1280[2]._0_8_,4);
  piStack_e88 = aauStack_1280[1]._0_4_;
  piStack_e84 = aauStack_1280[1]._4_4_;
  uStack_e80 = aauStack_1280[1]._8_4_;
  piStack_e7c = aauStack_1280[1]._12_4_;
  _auStack_e98 = aauStack_1280[0];
  unnamed_function_240(pauVar32 + 0x5a,auStack_e98);
  piVar23 = piStack_e74;
  if ((piStack_e74 != (int *)0x0) &&
     (iVar37 = piStack_e74[1], piStack_e74[1] = iVar37 + -1, iVar37 == 0)) {
    uVar18 = CONCAT44(uVar20,piStack_e74);
    (**(code **)((ulonglong)*(uint *)(*piStack_e74 + 8) * 4))(uVar18);
    uVar20 = (undefined4)((ulonglong)uVar18 >> 0x20);
    iVar37 = piVar23[2];
    if ((iVar37 == 0) || (piVar23[2] = iVar37 + -1, iVar37 == 0)) {
      uVar18 = CONCAT44(uVar20,piVar23);
      (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar18);
      uVar20 = (undefined4)((ulonglong)uVar18 >> 0x20);
    }
  }
  piVar23 = piStack_e7c;
  if ((piStack_e7c != (int *)0x0) &&
     (iVar37 = piStack_e7c[1], piStack_e7c[1] = iVar37 + -1, iVar37 == 0)) {
    uVar18 = CONCAT44(uVar20,piStack_e7c);
    (**(code **)((ulonglong)*(uint *)(*piStack_e7c + 8) * 4))(uVar18);
    uVar20 = (undefined4)((ulonglong)uVar18 >> 0x20);
    iVar37 = piVar23[2];
    if ((iVar37 == 0) || (piVar23[2] = iVar37 + -1, iVar37 == 0)) {
      uVar18 = CONCAT44(uVar20,piVar23);
      (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar18);
      uVar20 = (undefined4)((ulonglong)uVar18 >> 0x20);
    }
  }
  piVar23 = piStack_e84;
  if ((piStack_e84 != (int *)0x0) &&
     (iVar37 = piStack_e84[1], piStack_e84[1] = iVar37 + -1, iVar37 == 0)) {
    uVar18 = CONCAT44(uVar20,piStack_e84);
    (**(code **)((ulonglong)*(uint *)(*piStack_e84 + 8) * 4))(uVar18);
    uVar20 = (undefined4)((ulonglong)uVar18 >> 0x20);
    iVar37 = piVar23[2];
    if ((iVar37 == 0) || (piVar23[2] = iVar37 + -1, iVar37 == 0)) {
      uVar18 = CONCAT44(uVar20,piVar23);
      (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar18);
      uVar20 = (undefined4)((ulonglong)uVar18 >> 0x20);
    }
  }
  piVar23 = piStack_11e4;
  if ((piStack_11e4 != (int *)0x0) &&
     (iVar37 = piStack_11e4[1], piStack_11e4[1] = iVar37 + -1, iVar37 == 0)) {
    uVar18 = CONCAT44(uVar20,piStack_11e4);
    (**(code **)((ulonglong)*(uint *)(*piStack_11e4 + 8) * 4))(uVar18);
    uVar20 = (undefined4)((ulonglong)uVar18 >> 0x20);
    iVar37 = piVar23[2];
    if ((iVar37 == 0) || (piVar23[2] = iVar37 + -1, iVar37 == 0)) {
      uVar18 = CONCAT44(uVar20,piVar23);
      (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar18);
      uVar20 = (undefined4)((ulonglong)uVar18 >> 0x20);
    }
  }
  piVar23 = piStack_11ec;
  if ((piStack_11ec != (int *)0x0) &&
     (iVar37 = piStack_11ec[1], piStack_11ec[1] = iVar37 + -1, iVar37 == 0)) {
    uVar18 = CONCAT44(uVar20,piStack_11ec);
    (**(code **)((ulonglong)*(uint *)(*piStack_11ec + 8) * 4))(uVar18);
    uVar20 = (undefined4)((ulonglong)uVar18 >> 0x20);
    iVar37 = piVar23[2];
    if ((iVar37 == 0) || (piVar23[2] = iVar37 + -1, iVar37 == 0)) {
      uVar18 = CONCAT44(uVar20,piVar23);
      (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar18);
      uVar20 = (undefined4)((ulonglong)uVar18 >> 0x20);
    }
  }
  piVar23 = piStack_11f4;
  if ((piStack_11f4 != (int *)0x0) &&
     (iVar37 = piStack_11f4[1], piStack_11f4[1] = iVar37 + -1, iVar37 == 0)) {
    uVar18 = CONCAT44(uVar20,piStack_11f4);
    (**(code **)((ulonglong)*(uint *)(*piStack_11f4 + 8) * 4))(uVar18);
    uVar20 = (undefined4)((ulonglong)uVar18 >> 0x20);
    iVar37 = piVar23[2];
    if ((iVar37 == 0) || (piVar23[2] = iVar37 + -1, iVar37 == 0)) {
      uVar18 = CONCAT44(uVar20,piVar23);
      (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar18);
      uVar20 = (undefined4)((ulonglong)uVar18 >> 0x20);
    }
  }
  piVar23 = piStack_1214;
  if ((piStack_1214 != (int *)0x0) &&
     (iVar37 = piStack_1214[1], piStack_1214[1] = iVar37 + -1, iVar37 == 0)) {
    uVar18 = CONCAT44(uVar20,piStack_1214);
    (**(code **)((ulonglong)*(uint *)(*piStack_1214 + 8) * 4))(uVar18);
    uVar20 = (undefined4)((ulonglong)uVar18 >> 0x20);
    iVar37 = piVar23[2];
    if ((iVar37 == 0) || (piVar23[2] = iVar37 + -1, iVar37 == 0)) {
      uVar18 = CONCAT44(uVar20,piVar23);
      (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar18);
      uVar20 = (undefined4)((ulonglong)uVar18 >> 0x20);
    }
  }
  piVar23 = piStack_121c;
  if ((piStack_121c != (int *)0x0) &&
     (iVar37 = piStack_121c[1], piStack_121c[1] = iVar37 + -1, iVar37 == 0)) {
    uVar18 = CONCAT44(uVar20,piStack_121c);
    (**(code **)((ulonglong)*(uint *)(*piStack_121c + 8) * 4))(uVar18);
    uVar20 = (undefined4)((ulonglong)uVar18 >> 0x20);
    iVar37 = piVar23[2];
    if ((iVar37 == 0) || (piVar23[2] = iVar37 + -1, iVar37 == 0)) {
      uVar18 = CONCAT44(uVar20,piVar23);
      (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar18);
      uVar20 = (undefined4)((ulonglong)uVar18 >> 0x20);
    }
  }
  piVar23 = piStack_1224;
  if ((piStack_1224 != (int *)0x0) &&
     (iVar37 = piStack_1224[1], piStack_1224[1] = iVar37 + -1, iVar37 == 0)) {
    uVar18 = CONCAT44(uVar20,piStack_1224);
    (**(code **)((ulonglong)*(uint *)(*piStack_1224 + 8) * 4))(uVar18);
    uVar20 = (undefined4)((ulonglong)uVar18 >> 0x20);
    iVar37 = piVar23[2];
    if ((iVar37 == 0) || (piVar23[2] = iVar37 + -1, iVar37 == 0)) {
      uVar18 = CONCAT44(uVar20,piVar23);
      (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar18);
      uVar20 = (undefined4)((ulonglong)uVar18 >> 0x20);
    }
  }
  *(undefined1 (*) [16])((int)pauVar32[0x42] + 8) = ZEXT816(0xc0c4960000000000);
  auVar38._8_8_ = 0x40effb8000000000;
  auVar38._0_8_ = 0x40eab58000000000;
  *(undefined1 (*) [16])((int)pauVar32[0x41] + 8) = auVar38;
  *(undefined1 *)((int)pauVar32[0x43] + 8) = 0;
  if ((char)*(int *)pauVar32[0x44] == '\0') {
    pauVar32[0x44][0] = 1;
  }
  auVar39._8_8_ = 0x4070e00000000000;
  auVar39._0_8_ = 0x4084780000000000;
  *(undefined1 (*) [16])((int)pauVar32[0x45] + 8) = auVar39;
  auVar40._8_8_ = 0xc05a59999999999a;
  auVar40._0_8_ = 0x4081180000000000;
  *(undefined1 (*) [16])((int)pauVar32[0x44] + 8) = auVar40;
  *(undefined1 *)((int)pauVar32[0x46] + 8) = 1;
  if ((char)*(int *)pauVar32[0x47] == '\0') {
    pauVar32[0x47][0] = 1;
  }
  pauVar32[0x9b][0] = 1;
  piStack_1228 = (int *)0x0;
  piStack_1224 = (int *)0x0;
  piStack_1220 = (int *)0x0;
  piStack_121c = (int *)0x0;
  uStack_1238._0_4_ = 0;
  uStack_1238._4_4_ = 0;
  iStack_1230 = 0;
  piStack_122c = (int *)0x0;
  piStack_1240 = (int *)CONCAT31(piStack_1240._1_3_,1);
  unnamed_function_240((int *)((int)pauVar32[0x9b] + 8),&piStack_1240);
  piVar23 = piStack_121c;
  if ((piStack_121c != (int *)0x0) &&
     (iVar37 = piStack_121c[1], piStack_121c[1] = iVar37 + -1, iVar37 == 0)) {
    uVar18 = CONCAT44(uVar20,piStack_121c);
    (**(code **)((ulonglong)*(uint *)(*piStack_121c + 8) * 4))(uVar18);
    uVar20 = (undefined4)((ulonglong)uVar18 >> 0x20);
    iVar37 = piVar23[2];
    if ((iVar37 == 0) || (piVar23[2] = iVar37 + -1, iVar37 == 0)) {
      uVar18 = CONCAT44(uVar20,piVar23);
      (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar18);
      uVar20 = (undefined4)((ulonglong)uVar18 >> 0x20);
    }
  }
  piVar23 = piStack_1224;
  if ((piStack_1224 != (int *)0x0) &&
     (iVar37 = piStack_1224[1], piStack_1224[1] = iVar37 + -1, iVar37 == 0)) {
    uVar18 = CONCAT44(uVar20,piStack_1224);
    (**(code **)((ulonglong)*(uint *)(*piStack_1224 + 8) * 4))(uVar18);
    uVar20 = (undefined4)((ulonglong)uVar18 >> 0x20);
    iVar37 = piVar23[2];
    if ((iVar37 == 0) || (piVar23[2] = iVar37 + -1, iVar37 == 0)) {
      uVar18 = CONCAT44(uVar20,piVar23);
      (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar18);
      uVar20 = (undefined4)((ulonglong)uVar18 >> 0x20);
    }
  }
  piVar23 = piStack_122c;
  if ((piStack_122c != (int *)0x0) &&
     (iVar37 = piStack_122c[1], piStack_122c[1] = iVar37 + -1, iVar37 == 0)) {
    uVar18 = CONCAT44(uVar20,piStack_122c);
    (**(code **)((ulonglong)*(uint *)(*piStack_122c + 8) * 4))(uVar18);
    uVar20 = (undefined4)((ulonglong)uVar18 >> 0x20);
    iVar37 = piVar23[2];
    if ((iVar37 == 0) || (piVar23[2] = iVar37 + -1, iVar37 == 0)) {
      uVar18 = CONCAT44(uVar20,piVar23);
      (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar18);
      uVar20 = (undefined4)((ulonglong)uVar18 >> 0x20);
    }
  }
  iStack_123c = 0;
  uStack_1238._0_4_ = 0;
  piVar23 = (int *)((int)pauVar32[0x91] + 4);
  if ((char)*(int *)((int)pauVar32[0x91] + 0xc) == '\x01') {
    auStack_e98 = (undefined1  [4])(pauVar32 + 0x91);
    piStack_1240 = &iStack_123c;
    unnamed_function_4939(auStack_e98,*(int *)((int)pauVar32[0x91] + 4));
    *(int **)pauVar32[0x91] = piStack_1240;
    *(int *)((int)pauVar32[0x91] + 4) = iStack_123c;
    *(int *)((int)pauVar32[0x91] + 8) = (int)uStack_1238;
    if ((int)uStack_1238 != 0) {
      *(int **)(iStack_123c + 8) = piVar23;
      goto code_r0x807d115e;
    }
    *(int **)pauVar32[0x91] = piVar23;
  }
  else {
    *(undefined1 *)((int)pauVar32[0x91] + 0xc) = 1;
    *(int **)pauVar32[0x91] = piVar23;
    *(int *)((int)(pauVar32 + 0x91) + 4) = 0;
    *(int *)((int)(pauVar32 + 0x91) + 8) = 0;
code_r0x807d115e:
    uStack_1238._0_4_ = 0;
    iStack_123c = 0;
    piStack_1240 = &iStack_123c;
  }
  auStack_e98 = (undefined1  [4])&piStack_1240;
  unnamed_function_4939(auStack_e98,iStack_123c);
  if ((char)*(int *)((int)pauVar32[0x85] + 0xc) == '\x01') {
    iVar37 = *(int *)pauVar32[0x85];
    if (iVar37 != 0) {
      *(int *)((int)pauVar32[0x85] + 4) = 0;
      unnamed_function_14769(iVar37);
    }
  }
  else {
    *(undefined1 *)((int)pauVar32[0x85] + 0xc) = 1;
  }
  *(int *)((int)pauVar32[0x85] + 8) = 0;
  *(int *)((int)(pauVar32 + 0x85) + 0) = 0;
  *(int *)((int)(pauVar32 + 0x85) + 4) = 0;
  if ((char)*(int *)((int)pauVar32[0x86] + 0xc) == '\x01') {
    iVar37 = *(int *)pauVar32[0x86];
    if (iVar37 != 0) {
      *(int *)((int)pauVar32[0x86] + 4) = 0;
      unnamed_function_14769(iVar37);
    }
  }
  else {
    *(undefined1 *)((int)pauVar32[0x86] + 0xc) = 1;
  }
  *(int *)((int)pauVar32[0x86] + 8) = 0;
  *(int *)((int)(pauVar32 + 0x86) + 0) = 0;
  *(int *)((int)(pauVar32 + 0x86) + 4) = 0;
  auStack_1298 = *(undefined1 (*) [16])((int)pauVar32[0x74] + 8);
  iStack_1230 = *(int *)((int)pauVar32[0x75] + 8);
  piStack_122c = *(int **)((int)pauVar32[0x75] + 0xc);
  if (piStack_122c != (int *)0x0) {
    piStack_122c[1] = piStack_122c[1] + 1;
  }
  piStack_1228 = *(int **)pauVar32[0x76];
  piStack_1224 = *(int **)((int)pauVar32[0x76] + 4);
  if (piStack_1224 != (int *)0x0) {
    piStack_1224[1] = piStack_1224[1] + 1;
  }
  piStack_1220 = *(int **)((int)pauVar32[0x76] + 8);
  piStack_121c = *(int **)((int)pauVar32[0x76] + 0xc);
  if (piStack_121c != (int *)0x0) {
    piStack_121c[1] = piStack_121c[1] + 1;
  }
  *(undefined1 *)((int)pauVar32[0x4a] + 8) = 1;
  piStack_1240 = auStack_1298._0_4_;
  iStack_123c = auStack_1298._4_4_;
  uStack_1238._0_4_ = auStack_1298._8_4_;
  uStack_1238._4_4_ = auStack_1298._12_4_;
  unnamed_function_240(pauVar32 + 0x4b,&piStack_1240);
  piVar23 = piStack_121c;
  if ((piStack_121c != (int *)0x0) &&
     (iVar37 = piStack_121c[1], piStack_121c[1] = iVar37 + -1, iVar37 == 0)) {
    uVar18 = CONCAT44(uVar20,piStack_121c);
    (**(code **)((ulonglong)*(uint *)(*piStack_121c + 8) * 4))(uVar18);
    uVar20 = (undefined4)((ulonglong)uVar18 >> 0x20);
    iVar37 = piVar23[2];
    if ((iVar37 == 0) || (piVar23[2] = iVar37 + -1, iVar37 == 0)) {
      uVar18 = CONCAT44(uVar20,piVar23);
      (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar18);
      uVar20 = (undefined4)((ulonglong)uVar18 >> 0x20);
    }
  }
  piVar23 = piStack_1224;
  if ((piStack_1224 != (int *)0x0) &&
     (iVar37 = piStack_1224[1], piStack_1224[1] = iVar37 + -1, iVar37 == 0)) {
    uVar18 = CONCAT44(uVar20,piStack_1224);
    (**(code **)((ulonglong)*(uint *)(*piStack_1224 + 8) * 4))(uVar18);
    uVar20 = (undefined4)((ulonglong)uVar18 >> 0x20);
    iVar37 = piVar23[2];
    if ((iVar37 == 0) || (piVar23[2] = iVar37 + -1, iVar37 == 0)) {
      uVar18 = CONCAT44(uVar20,piVar23);
      (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar18);
      uVar20 = (undefined4)((ulonglong)uVar18 >> 0x20);
    }
  }
  piVar23 = piStack_122c;
  if ((piStack_122c != (int *)0x0) &&
     (iVar37 = piStack_122c[1], piStack_122c[1] = iVar37 + -1, iVar37 == 0)) {
    uVar18 = CONCAT44(uVar20,piStack_122c);
    (**(code **)((ulonglong)*(uint *)(*piStack_122c + 8) * 4))(uVar18);
    uVar20 = (undefined4)((ulonglong)uVar18 >> 0x20);
    iVar37 = piVar23[2];
    if ((iVar37 == 0) || (piVar23[2] = iVar37 + -1, iVar37 == 0)) {
      uVar18 = CONCAT44(uVar20,piVar23);
      (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar18);
      uVar20 = (undefined4)((ulonglong)uVar18 >> 0x20);
    }
  }
  unnamed_function_241((int *)((int)pauVar32[0xde] + 8),&uStack_e58);
  uVar18 = CONCAT44(uVar20,&piStack_1240);
  unnamed_function_5487(&piStack_1240,pauVar32);
  in_register_20000004 = (undefined4)((ulonglong)uVar18 >> 0x20);
  piVar23 = (int *)0x1c0b84;
  if ((char)piStack_1240 == '\x05') {
    piVar23 = piStack_1220;
  }
  if (piVar23[1] != 0) {
    iVar37 = piVar23[1] * 0x38;
    puVar35 = (undefined8 *)*piVar23;
    do {
      uVar20 = (undefined4)((ulonglong)uVar18 >> 0x20);
      if (*(char *)((int)puVar35 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_12b0,*(undefined4 *)puVar35,*(undefined4 *)((int)puVar35 + 4));
      }
      else {
        iStack_12a8 = *(int *)(puVar35 + 1);
        uStack_12b0 = *puVar35;
      }
      uStack_e90 = 0;
      stack0xfffff169 = (uint7)((ulonglong)_auStack_e98 >> 8);
      auStack_e98[0] = 3;
      piStack_e84 = (int *)export::_Znwm(0x18);
      *piStack_e84 = 0x174328;
      piStack_e84[1] = 0;
      piStack_e84[2] = 0;
      uStack_e80 = 0;
      piStack_e7c = (int *)0x0;
      uStack_e78 = 0;
      piStack_e74 = (int *)0x0;
      piStack_e84[5] = iStack_12a8;
      *(undefined8 *)(piStack_e84 + 3) = uStack_12b0;
      uStack_129c = 1;
      uStack_12b0 = 0;
      iStack_12a8 = 0;
      piStack_e88 = piStack_e84 + 3;
      puStack_12a0 = auStack_e98;
      uStack_12e0 = CONCAT44(1,puStack_12a0);
      uVar18 = CONCAT44(uVar20,pauVar32);
      unnamed_function_5491(pauVar32,&uStack_12e0);
      piVar23 = piStack_e74;
      if ((piStack_e74 != (int *)0x0) &&
         (iVar28 = piStack_e74[1], piStack_e74[1] = iVar28 + -1, iVar28 == 0)) {
        uVar18 = CONCAT44((int)((ulonglong)uVar18 >> 0x20),piStack_e74);
        (**(code **)((ulonglong)*(uint *)(*piStack_e74 + 8) * 4))(uVar18);
        iVar28 = piVar23[2];
        if ((iVar28 == 0) || (piVar23[2] = iVar28 + -1, iVar28 == 0)) {
          uVar18 = CONCAT44((int)((ulonglong)uVar18 >> 0x20),piVar23);
          (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar18);
        }
      }
      piVar23 = piStack_e7c;
      if ((piStack_e7c != (int *)0x0) &&
         (iVar28 = piStack_e7c[1], piStack_e7c[1] = iVar28 + -1, iVar28 == 0)) {
        uVar18 = CONCAT44((int)((ulonglong)uVar18 >> 0x20),piStack_e7c);
        (**(code **)((ulonglong)*(uint *)(*piStack_e7c + 8) * 4))(uVar18);
        iVar28 = piVar23[2];
        if ((iVar28 == 0) || (piVar23[2] = iVar28 + -1, iVar28 == 0)) {
          uVar18 = CONCAT44((int)((ulonglong)uVar18 >> 0x20),piVar23);
          (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar18);
        }
      }
      piVar23 = piStack_e84;
      if ((piStack_e84 != (int *)0x0) &&
         (iVar28 = piStack_e84[1], piStack_e84[1] = iVar28 + -1, iVar28 == 0)) {
        uVar18 = CONCAT44((int)((ulonglong)uVar18 >> 0x20),piStack_e84);
        (**(code **)((ulonglong)*(uint *)(*piStack_e84 + 8) * 4))(uVar18);
        iVar28 = piVar23[2];
        if ((iVar28 == 0) || (piVar23[2] = iVar28 + -1, iVar28 == 0)) {
          uVar18 = CONCAT44((int)((ulonglong)uVar18 >> 0x20),piVar23);
          (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar18);
        }
      }
      if (iStack_12a8 < 0) {
        uVar18 = CONCAT44((int)((ulonglong)uVar18 >> 0x20),(undefined4)uStack_12b0);
        unnamed_function_14769((undefined4)uStack_12b0);
      }
      in_register_20000004 = (undefined4)((ulonglong)uVar18 >> 0x20);
      puVar35 = puVar35 + 7;
      iVar37 = iVar37 + -0x38;
    } while (iVar37 != 0);
  }
  piVar23 = piStack_121c;
  if ((piStack_121c != (int *)0x0) &&
     (iVar37 = piStack_121c[1], piStack_121c[1] = iVar37 + -1, iVar37 == 0)) {
    uVar18 = CONCAT44(in_register_20000004,piStack_121c);
    (**(code **)((ulonglong)*(uint *)(*piStack_121c + 8) * 4))(uVar18);
    in_register_20000004 = (undefined4)((ulonglong)uVar18 >> 0x20);
    iVar37 = piVar23[2];
    if ((iVar37 == 0) || (piVar23[2] = iVar37 + -1, iVar37 == 0)) {
      uVar18 = CONCAT44(in_register_20000004,piVar23);
      (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar18);
      in_register_20000004 = (undefined4)((ulonglong)uVar18 >> 0x20);
    }
  }
  piVar23 = piStack_1224;
  if ((piStack_1224 != (int *)0x0) &&
     (iVar37 = piStack_1224[1], piStack_1224[1] = iVar37 + -1, iVar37 == 0)) {
    uVar18 = CONCAT44(in_register_20000004,piStack_1224);
    (**(code **)((ulonglong)*(uint *)(*piStack_1224 + 8) * 4))(uVar18);
    in_register_20000004 = (undefined4)((ulonglong)uVar18 >> 0x20);
    iVar37 = piVar23[2];
    if ((iVar37 == 0) || (piVar23[2] = iVar37 + -1, iVar37 == 0)) {
      uVar18 = CONCAT44(in_register_20000004,piVar23);
      (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar18);
      in_register_20000004 = (undefined4)((ulonglong)uVar18 >> 0x20);
    }
  }
  piVar23 = piStack_122c;
  if ((piStack_122c != (int *)0x0) &&
     (iVar37 = piStack_122c[1], piStack_122c[1] = iVar37 + -1, iVar37 == 0)) {
    uVar18 = CONCAT44(in_register_20000004,piStack_122c);
    (**(code **)((ulonglong)*(uint *)(*piStack_122c + 8) * 4))(uVar18);
    in_register_20000004 = (undefined4)((ulonglong)uVar18 >> 0x20);
    iVar37 = piVar23[2];
    if ((iVar37 == 0) || (piVar23[2] = iVar37 + -1, iVar37 == 0)) {
      uVar18 = CONCAT44(in_register_20000004,piVar23);
      (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar18);
      in_register_20000004 = (undefined4)((ulonglong)uVar18 >> 0x20);
    }
  }
  unnamed_function_5457(&uStack_f80);
  iVar37 = aiStack_11c4[0];
  if (aiStack_11c4[0] != 0) {
    iVar28 = aiStack_11c4[0];
    if (aiStack_11c4[1] != 0) {
      iVar28 = aiStack_11c4[1] * 0xd8 + aiStack_11c4[0];
      do {
        iVar28 = iVar28 + -0xd8;
        iVar29 = unnamed_function_5330(iVar28);
      } while (iVar37 != iVar29);
      iVar28 = aiStack_11c4[0];
    }
    aiStack_11c4[1] = (iVar37 - iVar28) / 0xd8;
    unnamed_function_14769(iVar28);
  }
  if (cStack_f88 == '\x01') {
    unnamed_function_5452(auStack_11b8);
  }
  piStack_4 = (int *)0x1c0b90;
  if ((char)uStack_e58 == '\x03') {
    piStack_4 = piStack_e48;
  }
  puStack_e60 = (undefined8 *)0x1ecca0;
  unnamed_function_1250(&uStack_e30,&puStack_e60,piStack_4,&piStack_4);
  if (piStack_10 != (int *)0x0) {
    piStack_10[1] = piStack_10[1] + 1;
  }
  *(undefined1 (**) [16])((int)(undefined1 (*) [16])uStack_e30 + 0x1c) = pauStack_14;
  piVar23 = *(int **)((int)(undefined1 (*) [16])uStack_e30 + 0x20);
  *(int **)((int)(undefined1 (*) [16])uStack_e30 + 0x20) = piStack_10;
  if ((piVar23 != (int *)0x0) && (iVar37 = piVar23[1], piVar23[1] = iVar37 + -1, iVar37 == 0)) {
    uVar18 = CONCAT44(in_register_20000004,piVar23);
    (**(code **)((ulonglong)*(uint *)(*piVar23 + 8) * 4))(uVar18);
    in_register_20000004 = (undefined4)((ulonglong)uVar18 >> 0x20);
    iVar37 = piVar23[2];
    if ((iVar37 == 0) || (piVar23[2] = iVar37 + -1, iVar37 == 0)) {
      uVar18 = CONCAT44(in_register_20000004,piVar23);
      (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar18);
      in_register_20000004 = (undefined4)((ulonglong)uVar18 >> 0x20);
    }
  }
  uStack_e30 = CONCAT44(uStack_e30._4_4_,0x13dad4);
  auStack_e28._4_4_ = piStack_e54;
  auStack_e28._0_4_ = uStack_e58;
  auStack_e28._8_8_ = uStack_e50;
  auStack_e18._4_4_ = piStack_e44;
  auStack_e18._0_4_ = piStack_e48;
  if (piStack_e44 != (int *)0x0) {
    piStack_e44[1] = piStack_e44[1] + 1;
  }
  uStack_e10 = auStack_e40._0_4_;
  piStack_e0c = (int *)auStack_e40._4_4_;
  if (auStack_e40._4_4_ != 0) {
    *(int *)(auStack_e40._4_4_ + 4) = *(int *)(auStack_e40._4_4_ + 4) + 1;
  }
  uStack_e08 = uStack_e38;
  piStack_e04 = piStack_e34;
  if (piStack_e34 != (int *)0x0) {
    piStack_e34[1] = piStack_e34[1] + 1;
  }
  uStack_e5c = 1;
  puStack_e60 = &uStack_e30;
  uStack_e68 = CONCAT44(1,puStack_e60);
  unnamed_function_5756(param1,&uStack_e68);
  piVar23 = piStack_e04;
  if ((piStack_e04 != (int *)0x0) &&
     (iVar37 = piStack_e04[1], piStack_e04[1] = iVar37 + -1, iVar37 == 0)) {
    uVar18 = CONCAT44(in_register_20000004,piStack_e04);
    (**(code **)((ulonglong)*(uint *)(*piStack_e04 + 8) * 4))(uVar18);
    in_register_20000004 = (undefined4)((ulonglong)uVar18 >> 0x20);
    iVar37 = piVar23[2];
    if ((iVar37 == 0) || (piVar23[2] = iVar37 + -1, iVar37 == 0)) {
      uVar18 = CONCAT44(in_register_20000004,piVar23);
      (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar18);
      in_register_20000004 = (undefined4)((ulonglong)uVar18 >> 0x20);
    }
  }
  piVar23 = piStack_e0c;
  if ((piStack_e0c != (int *)0x0) &&
     (iVar37 = piStack_e0c[1], piStack_e0c[1] = iVar37 + -1, iVar37 == 0)) {
    uVar18 = CONCAT44(in_register_20000004,piStack_e0c);
    (**(code **)((ulonglong)*(uint *)(*piStack_e0c + 8) * 4))(uVar18);
    in_register_20000004 = (undefined4)((ulonglong)uVar18 >> 0x20);
    iVar37 = piVar23[2];
    if ((iVar37 == 0) || (piVar23[2] = iVar37 + -1, iVar37 == 0)) {
      uVar18 = CONCAT44(in_register_20000004,piVar23);
      (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar18);
      in_register_20000004 = (undefined4)((ulonglong)uVar18 >> 0x20);
    }
  }
  uVar20 = auStack_e18._4_4_;
  if (((int *)auStack_e18._4_4_ != (int *)0x0) &&
     (iVar37 = *(int *)(auStack_e18._4_4_ + 4), *(int *)(auStack_e18._4_4_ + 4) = iVar37 + -1,
     iVar37 == 0)) {
    uVar18 = CONCAT44(in_register_20000004,auStack_e18._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_e18._4_4_ + 8) * 4))(uVar18);
    in_register_20000004 = (undefined4)((ulonglong)uVar18 >> 0x20);
    iVar37 = *(int *)(uVar20 + 8);
    if ((iVar37 == 0) || (*(int *)(uVar20 + 8) = iVar37 + -1, iVar37 == 0)) {
      uVar18 = CONCAT44(in_register_20000004,uVar20);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar20 + 0x10) * 4))(uVar18);
      in_register_20000004 = (undefined4)((ulonglong)uVar18 >> 0x20);
    }
  }
  piVar23 = piStack_10;
  if ((piStack_10 != (int *)0x0) &&
     (iVar37 = piStack_10[1], piStack_10[1] = iVar37 + -1, iVar37 == 0)) {
    uVar18 = CONCAT44(in_register_20000004,piStack_10);
    (**(code **)((ulonglong)*(uint *)(*piStack_10 + 8) * 4))(uVar18);
    in_register_20000004 = (undefined4)((ulonglong)uVar18 >> 0x20);
    iVar37 = piVar23[2];
    if ((iVar37 == 0) || (piVar23[2] = iVar37 + -1, iVar37 == 0)) {
      uVar18 = CONCAT44(in_register_20000004,piVar23);
      (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar18);
      in_register_20000004 = (undefined4)((ulonglong)uVar18 >> 0x20);
    }
  }
  piVar23 = piStack_e34;
  if ((piStack_e34 != (int *)0x0) &&
     (iVar37 = piStack_e34[1], piStack_e34[1] = iVar37 + -1, iVar37 == 0)) {
    uVar18 = CONCAT44(in_register_20000004,piStack_e34);
    (**(code **)((ulonglong)*(uint *)(*piStack_e34 + 8) * 4))(uVar18);
    in_register_20000004 = (undefined4)((ulonglong)uVar18 >> 0x20);
    iVar37 = piVar23[2];
    if ((iVar37 == 0) || (piVar23[2] = iVar37 + -1, iVar37 == 0)) {
      uVar18 = CONCAT44(in_register_20000004,piVar23);
      (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar18);
      in_register_20000004 = (undefined4)((ulonglong)uVar18 >> 0x20);
    }
  }
  uVar20 = auStack_e40._4_4_;
  if (((int *)auStack_e40._4_4_ != (int *)0x0) &&
     (iVar37 = *(int *)(auStack_e40._4_4_ + 4), *(int *)(auStack_e40._4_4_ + 4) = iVar37 + -1,
     iVar37 == 0)) {
    uVar18 = CONCAT44(in_register_20000004,auStack_e40._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_e40._4_4_ + 8) * 4))(uVar18);
    in_register_20000004 = (undefined4)((ulonglong)uVar18 >> 0x20);
    iVar37 = *(int *)(uVar20 + 8);
    if ((iVar37 == 0) || (*(int *)(uVar20 + 8) = iVar37 + -1, iVar37 == 0)) {
      uVar18 = CONCAT44(in_register_20000004,uVar20);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar20 + 0x10) * 4))(uVar18);
      in_register_20000004 = (undefined4)((ulonglong)uVar18 >> 0x20);
    }
  }
  piVar23 = piStack_e44;
  if ((piStack_e44 != (int *)0x0) &&
     (iVar37 = piStack_e44[1], piStack_e44[1] = iVar37 + -1, iVar37 == 0)) {
    uVar18 = CONCAT44(in_register_20000004,piStack_e44);
    (**(code **)((ulonglong)*(uint *)(*piStack_e44 + 8) * 4))(uVar18);
    in_register_20000004 = (undefined4)((ulonglong)uVar18 >> 0x20);
    iVar37 = piVar23[2];
    if ((iVar37 == 0) || (piVar23[2] = iVar37 + -1, iVar37 == 0)) {
      uVar18 = CONCAT44(in_register_20000004,piVar23);
      (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar18);
      in_register_20000004 = (undefined4)((ulonglong)uVar18 >> 0x20);
    }
  }
code_r0x807d1bb0:
  if ((piVar21 != (int *)0x0) && (iVar37 = piVar21[1], piVar21[1] = iVar37 + -1, iVar37 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar21 + 8) * 4))(CONCAT44(in_register_20000004,piVar21));
    iVar37 = piVar21[2];
    if ((iVar37 == 0) || (piVar21[2] = iVar37 + -1, iVar37 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar21 + 0x10) * 4))(piVar21);
    }
  }
  return;
}



/* F7705_tutorial_session   WASM index 7705  Address 0x807d1c0f */

void unnamed_function_7705(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  char cVar1;
  undefined1 auVar2 [16];
  ulonglong uVar3;
  char *pcVar4;
  undefined8 *puVar5;
  int iVar6;
  int *piVar7;
  undefined4 *param1_00;
  undefined4 *puVar8;
  undefined4 uVar9;
  undefined4 *param1_01;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  uint *puVar14;
  uint uVar15;
  undefined4 uVar16;
  uint *puVar17;
  undefined4 uVar18;
  uint *puVar19;
  uint *puVar20;
  uint *puVar21;
  int *piVar22;
  uint uVar23;
  uint uVar24;
  undefined4 *apuStack_400 [2];
  undefined4 uStack_3f8;
  int iStack_3f4;
  undefined4 *apuStack_3f0 [2];
  undefined4 uStack_3e8;
  int iStack_3e4;
  undefined4 *apuStack_3e0 [2];
  undefined4 uStack_3d8;
  int iStack_3d4;
  undefined4 *apuStack_3d0 [2];
  undefined4 uStack_3c8;
  int iStack_3c4;
  undefined4 *apuStack_3c0 [2];
  undefined4 uStack_3b8;
  int iStack_3b4;
  undefined4 auStack_3b0 [2];
  undefined4 uStack_3a8;
  int iStack_3a4;
  undefined4 *apuStack_3a0 [2];
  undefined4 uStack_398;
  int iStack_394;
  undefined4 *apuStack_390 [2];
  undefined4 uStack_388;
  int iStack_384;
  undefined4 *apuStack_380 [2];
  undefined4 uStack_378;
  int iStack_374;
  undefined4 *apuStack_370 [2];
  undefined4 uStack_368;
  int iStack_364;
  undefined4 *apuStack_360 [2];
  undefined4 uStack_358;
  int iStack_354;
  undefined4 *apuStack_350 [2];
  undefined4 uStack_348;
  int iStack_344;
  undefined4 *apuStack_340 [2];
  undefined4 uStack_338;
  int iStack_334;
  undefined4 *apuStack_330 [2];
  undefined4 uStack_328;
  int iStack_324;
  undefined4 *apuStack_320 [2];
  undefined4 uStack_318;
  int iStack_314;
  undefined4 *apuStack_310 [2];
  undefined4 uStack_308;
  int iStack_304;
  undefined4 *apuStack_300 [2];
  undefined4 uStack_2f8;
  int iStack_2f4;
  undefined4 auStack_2f0 [2];
  undefined4 uStack_2e8;
  int iStack_2e4;
  undefined4 *apuStack_2e0 [2];
  undefined4 uStack_2d8;
  int iStack_2d4;
  undefined4 *apuStack_2d0 [2];
  undefined4 uStack_2c8;
  int iStack_2c4;
  undefined4 *apuStack_2c0 [2];
  undefined4 uStack_2b8;
  int iStack_2b4;
  undefined4 *apuStack_2b0 [2];
  undefined4 uStack_2a8;
  int iStack_2a4;
  undefined4 *apuStack_2a0 [2];
  undefined4 uStack_298;
  int iStack_294;
  undefined4 *apuStack_290 [2];
  undefined4 uStack_288;
  int iStack_284;
  undefined4 *apuStack_280 [2];
  undefined4 uStack_278;
  int iStack_274;
  undefined4 *apuStack_270 [2];
  undefined4 uStack_268;
  int iStack_264;
  undefined4 auStack_260 [2];
  undefined4 uStack_258;
  int iStack_254;
  undefined4 auStack_250 [2];
  undefined4 uStack_248;
  int iStack_244;
  undefined1 (*pauStack_240) [16];
  undefined1 uStack_23c;
  undefined1 uStack_23b;
  undefined1 uStack_23a;
  undefined1 uStack_239;
  undefined1 uStack_238;
  undefined1 uStack_237;
  undefined1 uStack_236;
  char cStack_235;
  undefined1 (**ppauStack_230) [16];
  int aiStack_22c [2];
  undefined4 *puStack_224;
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
  undefined1 auStack_1d0 [16];
  undefined1 auStack_1c0 [16];
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined1 auStack_190 [16];
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined1 auStack_160 [16];
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined8 uStack_138;
  undefined1 auStack_130 [16];
  undefined1 auStack_120 [16];
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined1 uStack_108;
  undefined7 uStack_107;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined1 auStack_f0 [16];
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined8 uStack_d8;
  undefined1 uStack_d0;
  undefined1 uStack_cf;
  char cStack_cd;
  undefined1 uStack_c8;
  undefined7 uStack_c7;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined1 auStack_b0 [16];
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined8 uStack_98;
  undefined1 uStack_90;
  char cStack_8d;
  undefined8 uStack_88;
  undefined8 uStack_80;
  int iStack_78;
  int iStack_74;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined4 auStack_58 [2];
  undefined1 uStack_50;
  char cStack_4d;
  double dStack_48;
  undefined8 uStack_40;
  undefined1 auStack_38 [12];
  int *piStack_2c;
  undefined4 *puStack_28;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  int *piStack_1c;
  undefined4 *puStack_18;
  int *piStack_14;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  pcVar4 = (char *)unnamed_function_7012(param3,0);
  cVar1 = *pcVar4;
  pcVar4 = (char *)unnamed_function_7012(param3,0);
  if (cVar1 == '\x03') {
    puVar5 = (undefined8 *)0x1c0b90;
    if (*pcVar4 == '\x03') {
      puVar5 = *(undefined8 **)(pcVar4 + 0x10);
    }
    if (*(char *)((int)puVar5 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_10,*(undefined4 *)puVar5,*(undefined4 *)((int)puVar5 + 4));
    }
    else {
      uStack_8 = *(int *)(puVar5 + 1);
      uStack_10 = *puVar5;
    }
  }
  else {
    unnamed_function_5761(auStack_58,pcVar4);
    puVar5 = (undefined8 *)
             export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                       (auStack_58,0,0x165bfd,9);
    uStack_8 = *(int *)(puVar5 + 1);
    uStack_10 = *puVar5;
    *puVar5 = 0;
    *(undefined4 *)(puVar5 + 1) = 0;
    if (cStack_4d < '\0') {
      unnamed_function_14769(auStack_58[0]);
    }
  }
  if (piRam001ecca4 != (int *)0x0) {
    uVar23 = (uint)uStack_8._3_1_;
    uVar15 = uStack_10._4_4_;
    if (-1 < (int)uVar23) {
      uVar15 = uVar23;
    }
    piVar22 = piRam001ecca4;
    puVar5 = (undefined8 *)uStack_10;
    if (-1 < (int)uVar23) {
      puVar5 = &uStack_10;
    }
code_r0x807d1d1a:
    do {
      uVar23 = (uint)*(char *)((int)piVar22 + 0x1b);
      piVar7 = (int *)piVar22[4];
      if (-1 < (int)uVar23) {
        piVar7 = piVar22 + 4;
      }
      uVar24 = piVar22[5];
      if (-1 < (int)uVar23) {
        uVar24 = uVar23;
      }
      uVar23 = uVar24;
      if (uVar15 <= uVar24) {
        uVar23 = uVar15;
      }
      iVar6 = unnamed_function_14743(puVar5,piVar7,uVar23);
      if (iVar6 == 0) {
        if (uVar24 != uVar15) {
          if (uVar24 <= uVar15) goto code_r0x807d3ade;
          goto code_r0x807d1d68;
        }
        if (piVar22 != (int *)0x1ecca4) {
          auStack_58[0] = 0;
          piVar7 = (int *)export::_Znwm(0x1a0);
          *piVar7 = 0x1c3640;
          piVar7[1] = 0;
          piVar7[2] = 0;
          iStack_78 = piVar22[7];
          iStack_74 = piVar22[8];
          uStack_148 = *(undefined8 *)(piVar22 + 7);
          if (iStack_74 != 0) {
            *(int *)(iStack_74 + 4) = *(int *)(iStack_74 + 4) + 1;
          }
          cStack_8d = '\b';
          uStack_90 = 0;
          uStack_98 = 0x6c6169726f747574;
          uStack_88 = uStack_148;
          uStack_80 = uStack_148;
          param1_00 = (undefined4 *)unnamed_function_5835(piVar7 + 4,&uStack_148,1,&uStack_98);
          if (cStack_8d < '\0') {
            unnamed_function_14769((undefined4)uStack_98);
          }
          *(undefined8 *)(param1_00 + 0x60) = 0;
          *param1_00 = 0x1c3b1c;
          puVar8 = (undefined4 *)export::_Znwm(0x10);
          *(undefined1 *)(puVar8 + 3) = 1;
          *(undefined8 *)(puVar8 + 1) = 0;
          param1_00[99] = puVar8;
          param1_00[0x62] = puVar8 + 3;
          uStack_9c = 8;
          *puVar8 = 0x1745a4;
          uStack_a0 = 0x13c4ba;
          uStack_c8 = 1;
          uStack_b8 = 0;
          uStack_c0 = 0x3ff0000000000000;
          auStack_b0 = ZEXT816(0);
          uStack_170 = 0x3ff0000000000000;
          uStack_168 = 0;
          auStack_160 = ZEXT816(0);
          uStack_150 = 0x80013c4ba;
          uStack_178 = CONCAT71(uStack_c7,1);
          puVar8 = param1_00 + 0x3a;
          unnamed_function_7016(puVar8,&uStack_150,&uStack_178);
          *(undefined8 *)(param1_00 + 0xe) = 0;
          param1_00[0x60] = 0;
          cStack_cd = '\a';
          uStack_d8 = (ulonglong)
                      CONCAT43(CONCAT31(uRam0014367c,uRam00143678._3_1_),(int3)uRam00143678);
          param1_01 = param1_00 + 0x37;
          unnamed_function_576(param1_01,&uStack_d8);
          if (cStack_cd < '\0') {
            unnamed_function_14769((undefined4)uStack_d8);
          }
          param1_00[0x13] = 0;
          cStack_cd = '\t';
          uStack_d8 = uRam00138bb5;
          uStack_d0 = uRam00138bbd;
          uStack_cf = 0;
          unnamed_function_576(param1_01,&uStack_d8);
          if (cStack_cd < '\0') {
            unnamed_function_14769((undefined4)uStack_d8);
          }
          uStack_dc = 0xe;
          uStack_e0 = 0x12ed36;
          uStack_108 = 1;
          uStack_f8 = 0;
          uStack_100 = 0x3ff0000000000000;
          auStack_f0 = ZEXT816(0);
          uStack_1a0 = 0x3ff0000000000000;
          uStack_198 = 0;
          auStack_190 = ZEXT816(0);
          uStack_180 = 0xe0012ed36;
          uStack_1a8 = CONCAT71(uStack_107,1);
          unnamed_function_7016(puVar8,&uStack_180,&uStack_1a8);
          *(undefined1 *)(param1_00 + 0xc) = 0;
          uVar3 = uStack_d8 >> 0x20;
          uStack_d8 = CONCAT44((uint)uVar3 & 0xffffff00,0x64616564);
          cStack_cd = '\x04';
          unnamed_function_576(param1_01,&uStack_d8);
          if (cStack_cd < '\0') {
            unnamed_function_14769((undefined4)uStack_d8);
          }
          uStack_10c = 9;
          uStack_110 = 0x141094;
          uStack_138 = 0;
          auStack_130 = ZEXT816(0);
          auStack_120 = ZEXT816(0);
          uStack_1d8 = 0;
          auStack_1d0 = ZEXT816(0);
          auStack_1c0 = ZEXT816(0);
          uStack_1b0 = 0x900141094;
          unnamed_function_7016(puVar8,&uStack_1b0,&uStack_1d8);
          uStack_13c = 6;
          uStack_140 = 0x138744;
          uStack_1e0 = 0x600138744;
          unnamed_function_5355(param1_00,&uStack_1e0);
          uStack_13c = 10;
          uStack_140 = 0x13bf15;
          uStack_1e8 = 0xa0013bf15;
          unnamed_function_5355(param1_00,&uStack_1e8);
          uStack_13c = 0xe;
          uStack_140 = 0x13444e;
          uStack_1f0 = 0xe0013444e;
          unnamed_function_5355(param1_00,&uStack_1f0);
          uStack_13c = 10;
          uStack_140 = 0x13cc3d;
          uStack_1f8 = 0xa0013cc3d;
          unnamed_function_5355(param1_00,&uStack_1f8);
          uStack_13c = 7;
          uStack_140 = 0x13a922;
          uStack_200 = 0x70013a922;
          unnamed_function_5355(param1_00,&uStack_200);
          uStack_13c = 0xd;
          uStack_140 = 0x141947;
          uStack_208 = 0xd00141947;
          unnamed_function_5355(param1_00,&uStack_208);
          uStack_13c = 0xc;
          uStack_140 = 0x13cc80;
          uStack_210 = 0xc0013cc80;
          unnamed_function_5355(param1_00,&uStack_210);
          uStack_13c = 7;
          uStack_140 = 0x13d46a;
          uStack_218 = 0x70013d46a;
          unnamed_function_5355(param1_00,&uStack_218);
          uStack_13c = 0xb;
          uStack_140 = 0x133d0a;
          uStack_220 = 0xb00133d0a;
          unnamed_function_5355(param1_00,&uStack_220);
          param1_00[0x61] = 0;
          iStack_244 = 0x1c3b54;
          uStack_248 = 0x2361;
          uVar10 = param1_00[7];
          cStack_235 = '\a';
          uStack_239 = 0;
          pauStack_240 = pauRam0013c0a5;
          uStack_23c = (undefined1)uRam0013c0a9;
          uStack_23b = (undefined1)((uint3)uRam0013c0a9 >> 8);
          uStack_23a = (undefined1)((uint3)uRam0013c0a9 >> 0x10);
          unnamed_function_5356(param1_00,&pauStack_240,auStack_250);
          if (*(uint *)(iStack_244 + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(iStack_244 + 4) * 4))(auStack_250[0]);
          }
          if (cStack_235 < '\0') {
            unnamed_function_14769(pauStack_240);
          }
          iStack_254 = 0x1c3b64;
          uStack_258 = 0x2362;
          cStack_235 = '\x05';
          uStack_23b = 0;
          pauStack_240 = pauRam0013c77d;
          uStack_23c = uRam0013c781;
          unnamed_function_5356(param1_00,&pauStack_240,auStack_260);
          if (*(uint *)(iStack_254 + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(iStack_254 + 4) * 4))(auStack_260[0]);
          }
          if (cStack_235 < '\0') {
            unnamed_function_14769(pauStack_240);
          }
          iStack_264 = 0x1c3b74;
          uStack_268 = 0x2363;
          cStack_235 = '\x05';
          uStack_23b = 0;
          pauStack_240 = pauRam00151699;
          uStack_23c = uRam0015169d;
          apuStack_270[0] = param1_00;
          unnamed_function_5356(param1_00,&pauStack_240,apuStack_270);
          if (*(uint *)(iStack_264 + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(iStack_264 + 4) * 4))(apuStack_270[0]);
          }
          if (cStack_235 < '\0') {
            unnamed_function_14769(pauStack_240);
          }
          iStack_274 = 0x1c3b84;
          uStack_278 = 0x2364;
          cStack_235 = '\x06';
          uStack_23a = 0;
          pauStack_240 = pauRam00133da3;
          uStack_23c = (undefined1)uRam00133da7;
          uStack_23b = (undefined1)((ushort)uRam00133da7 >> 8);
          apuStack_280[0] = param1_00;
          unnamed_function_5356(param1_00,&pauStack_240,apuStack_280);
          if (*(uint *)(iStack_274 + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(iStack_274 + 4) * 4))(apuStack_280[0]);
          }
          if (cStack_235 < '\0') {
            unnamed_function_14769(pauStack_240);
          }
          iStack_284 = 0x1c3b94;
          uStack_288 = 0x2365;
          cStack_235 = '\t';
          uStack_237 = 0;
          pauStack_240 = (undefined1 (*) [16])uRam00133db3;
          uStack_23c = (undefined1)((ulonglong)uRam00133db3 >> 0x20);
          uStack_23b = (undefined1)((ulonglong)uRam00133db3 >> 0x28);
          uStack_23a = (undefined1)((ulonglong)uRam00133db3 >> 0x30);
          uStack_239 = (undefined1)((ulonglong)uRam00133db3 >> 0x38);
          uStack_238 = uRam00133dbb;
          apuStack_290[0] = param1_00;
          unnamed_function_5356(param1_00,&pauStack_240,apuStack_290);
          if (*(uint *)(iStack_284 + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(iStack_284 + 4) * 4))(apuStack_290[0]);
          }
          if (cStack_235 < '\0') {
            unnamed_function_14769(pauStack_240);
          }
          pauStack_240 = (undefined1 (*) [16])export::_Znwm(0x10);
          (*pauStack_240)[0xc] = 0;
          *(undefined8 *)*pauStack_240 = uRam001456c6;
          *(undefined4 *)(*pauStack_240 + 8) = uRam001456ce;
          uStack_23c = 0xc;
          uStack_23b = 0;
          uStack_23a = 0;
          uStack_239 = 0;
          uStack_238 = 0x10;
          uStack_237 = 0;
          uStack_236 = 0;
          cStack_235 = -0x80;
          iStack_294 = 0x1c3ba4;
          uStack_298 = 0x2366;
          apuStack_2a0[0] = param1_00;
          unnamed_function_5356(param1_00,&pauStack_240,apuStack_2a0);
          if (*(uint *)(iStack_294 + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(iStack_294 + 4) * 4))(apuStack_2a0[0]);
          }
          if (cStack_235 < '\0') {
            unnamed_function_14769(pauStack_240);
          }
          iStack_2a4 = 0x1c3bb4;
          uStack_2a8 = 0x2367;
          uStack_238 = 0;
          pauStack_240 = (undefined1 (*) [16])0x646e6573;
          uStack_23c = 0x4d;
          uStack_23b = 0x6f;
          uStack_23a = 0x76;
          uStack_239 = 0x65;
          cStack_235 = '\b';
          apuStack_2b0[0] = param1_00;
          unnamed_function_5356(param1_00,&pauStack_240,apuStack_2b0);
          if (*(uint *)(iStack_2a4 + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(iStack_2a4 + 4) * 4))(apuStack_2b0[0]);
          }
          if (cStack_235 < '\0') {
            unnamed_function_14769(pauStack_240);
          }
          iStack_2b4 = 0x1c3bc4;
          uStack_2b8 = 0x2368;
          uStack_238 = 0;
          pauStack_240 = (undefined1 (*) [16])0x646e6573;
          uStack_23c = 0x53;
          uStack_23b = 0x74;
          uStack_23a = 0x6f;
          uStack_239 = 0x70;
          cStack_235 = '\b';
          apuStack_2c0[0] = param1_00;
          unnamed_function_5356(param1_00,&pauStack_240,apuStack_2c0);
          if (*(uint *)(iStack_2b4 + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(iStack_2b4 + 4) * 4))(apuStack_2c0[0]);
          }
          if (cStack_235 < '\0') {
            unnamed_function_14769(pauStack_240);
          }
          iStack_2c4 = 0x1c3bd4;
          uStack_2c8 = 0x2369;
          uStack_238 = 0;
          pauStack_240 = (undefined1 (*) [16])0x646e6573;
          uStack_23c = 0x4a;
          uStack_23b = 0x75;
          uStack_23a = 0x6d;
          uStack_239 = 0x70;
          cStack_235 = '\b';
          apuStack_2d0[0] = param1_00;
          unnamed_function_5356(param1_00,&pauStack_240,apuStack_2d0);
          if (*(uint *)(iStack_2c4 + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(iStack_2c4 + 4) * 4))(apuStack_2d0[0]);
          }
          if (cStack_235 < '\0') {
            unnamed_function_14769(pauStack_240);
          }
          pauStack_240 = (undefined1 (*) [16])export::_Znwm(0x10);
          (*pauStack_240)[0xb] = 0;
          *(ulonglong *)*pauStack_240 = CONCAT17((undefined1)uRam00147838,uRam00147831);
          *(undefined4 *)(*pauStack_240 + 7) = uRam00147838;
          uStack_23c = 0xb;
          uStack_23b = 0;
          uStack_23a = 0;
          uStack_239 = 0;
          uStack_238 = 0x10;
          uStack_237 = 0;
          uStack_236 = 0;
          cStack_235 = -0x80;
          iStack_2d4 = 0x1c3be4;
          uStack_2d8 = 0x236a;
          apuStack_2e0[0] = param1_00;
          unnamed_function_5356(param1_00,&pauStack_240,apuStack_2e0);
          if (*(uint *)(iStack_2d4 + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(iStack_2d4 + 4) * 4))(apuStack_2e0[0]);
          }
          if (cStack_235 < '\0') {
            unnamed_function_14769(pauStack_240);
          }
          pauStack_240 = (undefined1 (*) [16])export::_Znwm(0x20);
          pauStack_240[1][3] = 0;
          auVar2[0xf] = (undefined1)uRam0014171a;
          auVar2._0_15_ = auRam0014170b;
          *pauStack_240 = auVar2;
          *(undefined4 *)(*pauStack_240 + 0xf) = uRam0014171a;
          uStack_23c = 0x13;
          uStack_23b = 0;
          uStack_23a = 0;
          uStack_239 = 0;
          uStack_238 = 0x20;
          uStack_237 = 0;
          uStack_236 = 0;
          cStack_235 = -0x80;
          iStack_2e4 = 0x1c3bf4;
          uStack_2e8 = 0x236b;
          unnamed_function_5356(param1_00,&pauStack_240,auStack_2f0);
          if (*(uint *)(iStack_2e4 + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(iStack_2e4 + 4) * 4))(auStack_2f0[0]);
          }
          if (cStack_235 < '\0') {
            unnamed_function_14769(pauStack_240);
          }
          pauStack_240 = (undefined1 (*) [16])export::_Znwm(0x10);
          (*pauStack_240)[0xd] = 0;
          *(ulonglong *)*pauStack_240 = CONCAT35(uRam00144ec8,uRam00144ec3);
          *(ulonglong *)(*pauStack_240 + 5) = CONCAT53(uRam00144ecb,uRam00144ec8);
          uStack_23c = 0xd;
          uStack_23b = 0;
          uStack_23a = 0;
          uStack_239 = 0;
          uStack_238 = 0x10;
          uStack_237 = 0;
          uStack_236 = 0;
          cStack_235 = -0x80;
          iStack_2f4 = 0x1c3c04;
          uStack_2f8 = 0x236c;
          apuStack_300[0] = param1_00;
          unnamed_function_5356(param1_00,&pauStack_240,apuStack_300);
          if (*(uint *)(iStack_2f4 + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(iStack_2f4 + 4) * 4))(apuStack_300[0]);
          }
          if (cStack_235 < '\0') {
            unnamed_function_14769(pauStack_240);
          }
          iStack_304 = 0x1c3c14;
          uStack_308 = 0x236d;
          uStack_238 = 0;
          pauStack_240 = (undefined1 (*) [16])0x646e6573;
          uStack_23c = 0x43;
          uStack_23b = 0x68;
          uStack_23a = 0x61;
          uStack_239 = 0x74;
          cStack_235 = '\b';
          apuStack_310[0] = param1_00;
          unnamed_function_5356(param1_00,&pauStack_240,apuStack_310);
          if (*(uint *)(iStack_304 + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(iStack_304 + 4) * 4))(apuStack_310[0]);
          }
          if (cStack_235 < '\0') {
            unnamed_function_14769(pauStack_240);
          }
          iStack_314 = 0x1c3c24;
          uStack_318 = 0x236e;
          uStack_236 = 0;
          cStack_235 = '\n';
          pauStack_240 = (undefined1 (*) [16])uRam00136188;
          uStack_23c = (undefined1)((ulonglong)uRam00136188 >> 0x20);
          uStack_23b = (undefined1)((ulonglong)uRam00136188 >> 0x28);
          uStack_23a = (undefined1)((ulonglong)uRam00136188 >> 0x30);
          uStack_239 = (undefined1)((ulonglong)uRam00136188 >> 0x38);
          uStack_238 = (undefined1)uRam00136190;
          uStack_237 = (undefined1)((ushort)uRam00136190 >> 8);
          apuStack_320[0] = param1_00;
          unnamed_function_5356(param1_00,&pauStack_240,apuStack_320);
          if (*(uint *)(iStack_314 + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(iStack_314 + 4) * 4))(apuStack_320[0]);
          }
          if (cStack_235 < '\0') {
            unnamed_function_14769(pauStack_240);
          }
          pauStack_240 = (undefined1 (*) [16])export::_Znwm(0x10);
          (*pauStack_240)[0xc] = 0;
          *(undefined8 *)*pauStack_240 = uRam0013ba66;
          *(undefined4 *)(*pauStack_240 + 8) = uRam0013ba6e;
          uStack_23c = 0xc;
          uStack_23b = 0;
          uStack_23a = 0;
          uStack_239 = 0;
          uStack_238 = 0x10;
          uStack_237 = 0;
          uStack_236 = 0;
          cStack_235 = -0x80;
          iStack_324 = 0x1c3c34;
          uStack_328 = 0x236f;
          apuStack_330[0] = param1_00;
          unnamed_function_5356(param1_00,&pauStack_240,apuStack_330);
          if (*(uint *)(iStack_324 + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(iStack_324 + 4) * 4))(apuStack_330[0]);
          }
          if (cStack_235 < '\0') {
            unnamed_function_14769(pauStack_240);
          }
          pauStack_240 = (undefined1 (*) [16])export::_Znwm(0x10);
          (*pauStack_240)[0xc] = 0;
          *(undefined8 *)*pauStack_240 = uRam001391b6;
          *(undefined4 *)(*pauStack_240 + 8) = uRam001391be;
          uStack_23c = 0xc;
          uStack_23b = 0;
          uStack_23a = 0;
          uStack_239 = 0;
          uStack_238 = 0x10;
          uStack_237 = 0;
          uStack_236 = 0;
          cStack_235 = -0x80;
          iStack_334 = 0x1c3c44;
          uStack_338 = 0x2370;
          apuStack_340[0] = param1_00;
          unnamed_function_5356(param1_00,&pauStack_240,apuStack_340);
          if (*(uint *)(iStack_334 + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(iStack_334 + 4) * 4))(apuStack_340[0]);
          }
          if (cStack_235 < '\0') {
            unnamed_function_14769(pauStack_240);
          }
          cStack_235 = '\t';
          uStack_237 = 0;
          pauStack_240 = (undefined1 (*) [16])uRam00138ba1;
          uStack_23c = (undefined1)((ulonglong)uRam00138ba1 >> 0x20);
          uStack_23b = (undefined1)((ulonglong)uRam00138ba1 >> 0x28);
          uStack_23a = (undefined1)((ulonglong)uRam00138ba1 >> 0x30);
          uStack_239 = (undefined1)((ulonglong)uRam00138ba1 >> 0x38);
          uStack_238 = uRam00138ba9;
          ppauStack_230 = &pauStack_240;
          puVar8 = param1_00 + 0x4c;
          puStack_224 = puVar8;
          unnamed_function_6992(aiStack_22c,&puStack_224,ppauStack_230,&ppauStack_230);
          uVar11 = *(undefined4 *)(aiStack_22c[0] + 0x1c);
          uVar12 = *(undefined4 *)(aiStack_22c[0] + 0x14);
          uVar13 = *(undefined4 *)(aiStack_22c[0] + 0x18);
          puVar14 = *(uint **)(aiStack_22c[0] + 0x20);
          if (*puVar14 != 0) {
            uVar12 = (**(code **)((ulonglong)*puVar14 * 4))(uVar12);
          }
          if (cStack_235 < '\0') {
            unnamed_function_14769(pauStack_240);
          }
          cStack_235 = '\t';
          uStack_237 = 0;
          uStack_238 = uRam00138ba9;
          pauStack_240 = (undefined1 (*) [16])uRam00138ba1;
          uStack_23c = (undefined1)((ulonglong)uRam00138ba1 >> 0x20);
          uStack_23b = (undefined1)((ulonglong)uRam00138ba1 >> 0x28);
          uStack_23a = (undefined1)((ulonglong)uRam00138ba1 >> 0x30);
          uStack_239 = (undefined1)((ulonglong)uRam00138ba1 >> 0x38);
          uVar16 = uVar12;
          if (*puVar14 != 0) {
            uVar16 = (**(code **)((ulonglong)*puVar14 * 4))(uVar12);
          }
          iStack_344 = 0x1c3c54;
          uStack_348 = 0x2371;
          apuStack_350[0] = (undefined4 *)export::_Znwm(0x14);
          apuStack_350[0][2] = uVar13;
          apuStack_350[0][1] = uVar16;
          *apuStack_350[0] = param1_00;
          apuStack_350[0][4] = puVar14;
          apuStack_350[0][3] = uVar11;
          uVar15 = puVar14[1];
          unnamed_function_5356(param1_00,&pauStack_240,apuStack_350);
          if (*(uint *)(iStack_344 + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(iStack_344 + 4) * 4))(apuStack_350[0]);
          }
          puVar17 = (uint *)0x1743cc;
          if (uVar15 == 0) {
            puVar17 = puVar14;
          }
          if (puVar17[1] != 0) {
            (**(code **)((ulonglong)puVar17[1] * 4))(uVar16);
          }
          if (cStack_235 < '\0') {
            unnamed_function_14769(pauStack_240);
          }
          pauStack_240 = (undefined1 (*) [16])export::_Znwm(0x10);
          (*pauStack_240)[0xb] = 0;
          *(ulonglong *)*pauStack_240 = CONCAT17((undefined1)uRam00138b79,uRam00138b72);
          *(undefined4 *)(*pauStack_240 + 7) = uRam00138b79;
          uStack_23c = 0xb;
          uStack_23b = 0;
          uStack_23a = 0;
          uStack_239 = 0;
          uStack_238 = 0x10;
          uStack_237 = 0;
          uStack_236 = 0;
          cStack_235 = -0x80;
          ppauStack_230 = &pauStack_240;
          puStack_224 = puVar8;
          unnamed_function_6992(aiStack_22c,&puStack_224,ppauStack_230,&ppauStack_230);
          uVar13 = *(undefined4 *)(aiStack_22c[0] + 0x1c);
          uVar11 = *(undefined4 *)(aiStack_22c[0] + 0x14);
          uVar16 = *(undefined4 *)(aiStack_22c[0] + 0x18);
          puVar17 = *(uint **)(aiStack_22c[0] + 0x20);
          if (*puVar17 != 0) {
            uVar11 = (**(code **)((ulonglong)*puVar17 * 4))(uVar11);
          }
          if (cStack_235 < '\0') {
            unnamed_function_14769(pauStack_240);
          }
          pauStack_240 = (undefined1 (*) [16])export::_Znwm(0x10);
          (*pauStack_240)[0xb] = 0;
          *(undefined4 *)(*pauStack_240 + 7) = uRam00138b79;
          *(ulonglong *)*pauStack_240 = CONCAT17((undefined1)uRam00138b79,uRam00138b72);
          uStack_23c = 0xb;
          uStack_23b = 0;
          uStack_23a = 0;
          uStack_239 = 0;
          uStack_238 = 0x10;
          uStack_237 = 0;
          uStack_236 = 0;
          cStack_235 = -0x80;
          uVar18 = uVar11;
          if (*puVar17 != 0) {
            uVar18 = (**(code **)((ulonglong)*puVar17 * 4))(uVar11);
          }
          iStack_354 = 0x1c3c64;
          uStack_358 = 0x2372;
          apuStack_360[0] = (undefined4 *)export::_Znwm(0x14);
          apuStack_360[0][2] = uVar16;
          apuStack_360[0][1] = uVar18;
          *apuStack_360[0] = param1_00;
          apuStack_360[0][4] = puVar17;
          apuStack_360[0][3] = uVar13;
          uVar15 = puVar17[1];
          unnamed_function_5356(param1_00,&pauStack_240,apuStack_360);
          if (*(uint *)(iStack_354 + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(iStack_354 + 4) * 4))(apuStack_360[0]);
          }
          puVar19 = (uint *)0x1743cc;
          if (uVar15 == 0) {
            puVar19 = puVar17;
          }
          if (puVar19[1] != 0) {
            (**(code **)((ulonglong)puVar19[1] * 4))(uVar18);
          }
          if (cStack_235 < '\0') {
            unnamed_function_14769(pauStack_240);
          }
          pauStack_240 = (undefined1 (*) [16])export::_Znwm(0x20);
          pauStack_240[1][1] = 0;
          *pauStack_240 = auRam001483c6;
          pauStack_240[1][0] = uRam001483d6;
          uStack_23c = 0x11;
          uStack_23b = 0;
          uStack_23a = 0;
          uStack_239 = 0;
          uStack_238 = 0x20;
          uStack_237 = 0;
          uStack_236 = 0;
          cStack_235 = -0x80;
          iStack_364 = 0x1c3c74;
          uStack_368 = 0x2373;
          apuStack_370[0] = param1_00;
          unnamed_function_5356(param1_00,&pauStack_240,apuStack_370);
          if (*(uint *)(iStack_364 + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(iStack_364 + 4) * 4))(apuStack_370[0]);
          }
          if (cStack_235 < '\0') {
            unnamed_function_14769(pauStack_240);
          }
          pauStack_240 = (undefined1 (*) [16])export::_Znwm(0x10);
          (*pauStack_240)[0xd] = 0;
          *(ulonglong *)*pauStack_240 = CONCAT35(uRam001311ff,uRam001311fa);
          *(ulonglong *)(*pauStack_240 + 5) = CONCAT53(uRam00131202,uRam001311ff);
          uStack_23c = 0xd;
          uStack_23b = 0;
          uStack_23a = 0;
          uStack_239 = 0;
          uStack_238 = 0x10;
          uStack_237 = 0;
          uStack_236 = 0;
          cStack_235 = -0x80;
          iStack_374 = 0x1c3c84;
          uStack_378 = 0x2374;
          apuStack_380[0] = param1_00;
          unnamed_function_5356(param1_00,&pauStack_240,apuStack_380);
          if (*(uint *)(iStack_374 + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(iStack_374 + 4) * 4))(apuStack_380[0]);
          }
          if (cStack_235 < '\0') {
            unnamed_function_14769(pauStack_240);
          }
          pauStack_240 = (undefined1 (*) [16])export::_Znwm(0x10);
          (*pauStack_240)[0xb] = 0;
          *(ulonglong *)*pauStack_240 = CONCAT17((undefined1)uRam00146371,uRam0014636a);
          *(undefined4 *)(*pauStack_240 + 7) = uRam00146371;
          uStack_23c = 0xb;
          uStack_23b = 0;
          uStack_23a = 0;
          uStack_239 = 0;
          uStack_238 = 0x10;
          uStack_237 = 0;
          uStack_236 = 0;
          cStack_235 = -0x80;
          iStack_384 = 0x1c3c94;
          uStack_388 = 0x2375;
          apuStack_390[0] = param1_00;
          unnamed_function_5356(param1_00,&pauStack_240,apuStack_390);
          if (*(uint *)(iStack_384 + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(iStack_384 + 4) * 4))(apuStack_390[0]);
          }
          if (cStack_235 < '\0') {
            unnamed_function_14769(pauStack_240);
          }
          pauStack_240 = (undefined1 (*) [16])export::_Znwm(0x10);
          (*pauStack_240)[0xc] = 0;
          *(undefined8 *)*pauStack_240 = uRam00138801;
          *(undefined4 *)(*pauStack_240 + 8) = uRam00138809;
          uStack_23c = 0xc;
          uStack_23b = 0;
          uStack_23a = 0;
          uStack_239 = 0;
          uStack_238 = 0x10;
          uStack_237 = 0;
          uStack_236 = 0;
          cStack_235 = -0x80;
          iStack_394 = 0x1c3ca4;
          uStack_398 = 0x2376;
          apuStack_3a0[0] = param1_00;
          unnamed_function_5356(param1_00,&pauStack_240,apuStack_3a0);
          if (*(uint *)(iStack_394 + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(iStack_394 + 4) * 4))(apuStack_3a0[0]);
          }
          if (cStack_235 < '\0') {
            unnamed_function_14769(pauStack_240);
          }
          pauStack_240 = (undefined1 (*) [16])export::_Znwm(0x20);
          pauStack_240[1][2] = 0;
          *pauStack_240 = auRam00139f4d;
          *(undefined2 *)pauStack_240[1] = uRam00139f5d;
          uStack_23c = 0x12;
          uStack_23b = 0;
          uStack_23a = 0;
          uStack_239 = 0;
          uStack_238 = 0x20;
          uStack_237 = 0;
          uStack_236 = 0;
          cStack_235 = -0x80;
          iStack_3a4 = 0x1c3cb4;
          uStack_3a8 = 0x2377;
          auStack_3b0[0] = uVar10;
          unnamed_function_5356(param1_00,&pauStack_240,auStack_3b0);
          if (*(uint *)(iStack_3a4 + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(iStack_3a4 + 4) * 4))(auStack_3b0[0]);
          }
          if (cStack_235 < '\0') {
            unnamed_function_14769(pauStack_240);
          }
          pauStack_240 = (undefined1 (*) [16])export::_Znwm(0x10);
          (*pauStack_240)[0xe] = 0;
          *(ulonglong *)*pauStack_240 = CONCAT26(uRam00147cc3,uRam00147cbd);
          *(ulonglong *)(*pauStack_240 + 6) = CONCAT62(uRam00147cc5,uRam00147cc3);
          uStack_23c = 0xe;
          uStack_23b = 0;
          uStack_23a = 0;
          uStack_239 = 0;
          uStack_238 = 0x10;
          uStack_237 = 0;
          uStack_236 = 0;
          cStack_235 = -0x80;
          iStack_3b4 = 0x1c3cc4;
          uStack_3b8 = 0x2378;
          apuStack_3c0[0] = param1_00;
          unnamed_function_5356(param1_00,&pauStack_240,apuStack_3c0);
          if (*(uint *)(iStack_3b4 + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(iStack_3b4 + 4) * 4))(apuStack_3c0[0]);
          }
          if (cStack_235 < '\0') {
            unnamed_function_14769(pauStack_240);
          }
          iStack_3c4 = 0x1c3cd4;
          uStack_3c8 = 0x2379;
          uStack_238 = 0;
          pauStack_240 = (undefined1 (*) [16])0x65766f6d;
          uStack_23c = 0x49;
          uStack_23b = 0x74;
          uStack_23a = 0x65;
          uStack_239 = 0x6d;
          cStack_235 = '\b';
          apuStack_3d0[0] = param1_00;
          unnamed_function_5356(param1_00,&pauStack_240,apuStack_3d0);
          if (*(uint *)(iStack_3c4 + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(iStack_3c4 + 4) * 4))(apuStack_3d0[0]);
          }
          if (cStack_235 < '\0') {
            unnamed_function_14769(pauStack_240);
          }
          pauStack_240 = (undefined1 (*) [16])export::_Znwm(0x10);
          (*pauStack_240)[0xf] = 0;
          *(ulonglong *)*pauStack_240 = CONCAT17(uRam0013a949,uRam0013a942);
          *(ulonglong *)(*pauStack_240 + 7) = CONCAT71(uRam0013a94a,uRam0013a949);
          uStack_23c = 0xf;
          uStack_23b = 0;
          uStack_23a = 0;
          uStack_239 = 0;
          uStack_238 = 0x10;
          uStack_237 = 0;
          uStack_236 = 0;
          cStack_235 = -0x80;
          ppauStack_230 = &pauStack_240;
          puStack_224 = puVar8;
          unnamed_function_6992(aiStack_22c,&puStack_224,ppauStack_230,&ppauStack_230);
          uVar16 = *(undefined4 *)(aiStack_22c[0] + 0x1c);
          uVar13 = *(undefined4 *)(aiStack_22c[0] + 0x14);
          uVar18 = *(undefined4 *)(aiStack_22c[0] + 0x18);
          puVar19 = *(uint **)(aiStack_22c[0] + 0x20);
          if (*puVar19 != 0) {
            uVar13 = (**(code **)((ulonglong)*puVar19 * 4))(uVar13);
          }
          if (cStack_235 < '\0') {
            unnamed_function_14769(pauStack_240);
          }
          pauStack_240 = (undefined1 (*) [16])export::_Znwm(0x10);
          (*pauStack_240)[0xf] = 0;
          *(ulonglong *)(*pauStack_240 + 7) = CONCAT71(uRam0013a94a,uRam0013a949);
          *(ulonglong *)*pauStack_240 = CONCAT17(uRam0013a949,uRam0013a942);
          uStack_23c = 0xf;
          uStack_23b = 0;
          uStack_23a = 0;
          uStack_239 = 0;
          uStack_238 = 0x10;
          uStack_237 = 0;
          uStack_236 = 0;
          cStack_235 = -0x80;
          uVar9 = uVar13;
          if (*puVar19 != 0) {
            uVar9 = (**(code **)((ulonglong)*puVar19 * 4))(uVar13);
          }
          iStack_3d4 = 0x1c3ce4;
          uStack_3d8 = 0x237a;
          apuStack_3e0[0] = (undefined4 *)export::_Znwm(0x18);
          apuStack_3e0[0][3] = uVar18;
          apuStack_3e0[0][2] = uVar9;
          apuStack_3e0[0][1] = uVar10;
          *apuStack_3e0[0] = param1_00;
          apuStack_3e0[0][5] = puVar19;
          apuStack_3e0[0][4] = uVar16;
          uVar15 = puVar19[1];
          unnamed_function_5356(param1_00,&pauStack_240,apuStack_3e0);
          if (*(uint *)(iStack_3d4 + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(iStack_3d4 + 4) * 4))(apuStack_3e0[0]);
          }
          puVar20 = (uint *)0x1743cc;
          if (uVar15 == 0) {
            puVar20 = puVar19;
          }
          if (puVar20[1] != 0) {
            (**(code **)((ulonglong)puVar20[1] * 4))(uVar9);
          }
          if (cStack_235 < '\0') {
            unnamed_function_14769(pauStack_240);
          }
          cStack_235 = '\t';
          uStack_237 = 0;
          pauStack_240 = (undefined1 (*) [16])uRam0012e1e1;
          uStack_23c = (undefined1)((ulonglong)uRam0012e1e1 >> 0x20);
          uStack_23b = (undefined1)((ulonglong)uRam0012e1e1 >> 0x28);
          uStack_23a = (undefined1)((ulonglong)uRam0012e1e1 >> 0x30);
          uStack_239 = (undefined1)((ulonglong)uRam0012e1e1 >> 0x38);
          uStack_238 = uRam0012e1e9;
          ppauStack_230 = &pauStack_240;
          puStack_224 = puVar8;
          unnamed_function_6992(aiStack_22c,&puStack_224,ppauStack_230,&ppauStack_230);
          uVar16 = *(undefined4 *)(aiStack_22c[0] + 0x1c);
          uVar10 = *(undefined4 *)(aiStack_22c[0] + 0x14);
          uVar18 = *(undefined4 *)(aiStack_22c[0] + 0x18);
          puVar20 = *(uint **)(aiStack_22c[0] + 0x20);
          if (*puVar20 != 0) {
            uVar10 = (**(code **)((ulonglong)*puVar20 * 4))(uVar10);
          }
          if (cStack_235 < '\0') {
            unnamed_function_14769(pauStack_240);
          }
          cStack_235 = '\t';
          uStack_237 = 0;
          uStack_238 = uRam0012e1e9;
          pauStack_240 = (undefined1 (*) [16])uRam0012e1e1;
          uStack_23c = (undefined1)((ulonglong)uRam0012e1e1 >> 0x20);
          uStack_23b = (undefined1)((ulonglong)uRam0012e1e1 >> 0x28);
          uStack_23a = (undefined1)((ulonglong)uRam0012e1e1 >> 0x30);
          uStack_239 = (undefined1)((ulonglong)uRam0012e1e1 >> 0x38);
          uVar9 = uVar10;
          if (*puVar20 != 0) {
            uVar9 = (**(code **)((ulonglong)*puVar20 * 4))(uVar10);
          }
          iStack_3e4 = 0x1c3cf4;
          uStack_3e8 = 0x237b;
          apuStack_3f0[0] = (undefined4 *)export::_Znwm(0x14);
          apuStack_3f0[0][2] = uVar18;
          apuStack_3f0[0][1] = uVar9;
          *apuStack_3f0[0] = param1_00;
          apuStack_3f0[0][4] = puVar20;
          apuStack_3f0[0][3] = uVar16;
          uVar15 = puVar20[1];
          unnamed_function_5356(param1_00,&pauStack_240,apuStack_3f0);
          if (*(uint *)(iStack_3e4 + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(iStack_3e4 + 4) * 4))(apuStack_3f0[0]);
          }
          puVar21 = (uint *)0x1743cc;
          if (uVar15 == 0) {
            puVar21 = puVar20;
          }
          if (puVar21[1] != 0) {
            (**(code **)((ulonglong)puVar21[1] * 4))(uVar9);
          }
          if (cStack_235 < '\0') {
            unnamed_function_14769(pauStack_240);
          }
          iStack_3f4 = 0x1c3d04;
          uStack_3f8 = 0x237c;
          cStack_235 = '\x05';
          uStack_23b = 0;
          pauStack_240 = pauRam00142396;
          uStack_23c = uRam0014239a;
          apuStack_400[0] = param1_00;
          unnamed_function_5356(param1_00,&pauStack_240,apuStack_400);
          if (*(uint *)(iStack_3f4 + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(iStack_3f4 + 4) * 4))(apuStack_400[0]);
          }
          if (cStack_235 < '\0') {
            unnamed_function_14769(pauStack_240);
          }
          if (puVar20[1] != 0) {
            (**(code **)((ulonglong)puVar20[1] * 4))(uVar10);
          }
          if (puVar19[1] != 0) {
            (**(code **)((ulonglong)puVar19[1] * 4))(uVar13);
          }
          if (puVar17[1] != 0) {
            (**(code **)((ulonglong)puVar17[1] * 4))(uVar11);
          }
          if (puVar14[1] != 0) {
            (**(code **)((ulonglong)puVar14[1] * 4))(uVar12);
          }
          piVar22 = (int *)piVar7[6];
          puStack_18 = param1_00;
          piStack_14 = piVar7;
          if (piVar22 == (int *)0x0) {
            piVar7[5] = (int)param1_00;
            piVar7[1] = piVar7[1] + 1;
            piVar7[2] = piVar7[2] + 1;
            piVar7[6] = (int)piVar7;
code_r0x807d3889:
            iVar6 = piVar7[1];
            piVar7[1] = iVar6 + -1;
            if (iVar6 == 0) {
              (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
              iVar6 = piVar7[2];
              if ((iVar6 == 0) || (piVar7[2] = iVar6 + -1, iVar6 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
              }
            }
          }
          else if (piVar22[1] == -1) {
            piVar7[5] = (int)param1_00;
            piVar7[1] = piVar7[1] + 1;
            piVar7[2] = piVar7[2] + 1;
            piVar7[6] = (int)piVar7;
            iVar6 = piVar22[2];
            if ((iVar6 == 0) || (piVar22[2] = iVar6 + -1, iVar6 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar22 + 0x10) * 4))(piVar22);
            }
            goto code_r0x807d3889;
          }
          puStack_20 = puStack_18;
          piStack_1c = piStack_14;
          if (piStack_14 != (int *)0x0) {
            piStack_14[1] = piStack_14[1] + 1;
          }
          uStack_60 = CONCAT44(piStack_14,puStack_18);
          unnamed_function_5335(&uStack_60);
          unnamed_function_5364(puStack_18);
          unnamed_function_6043(puStack_18);
          uStack_24 = 1;
          auStack_58[0] = 0x139f8f;
          uStack_50 = 2;
          puStack_28 = auStack_58;
          uStack_68 = CONCAT44(1,puStack_28);
          _auStack_38 = ZEXT816(0);
          uStack_40 = 0;
          dStack_48 = (double)(uint)puStack_18[3];
          unnamed_function_5756(param1,&uStack_68);
          piVar22 = piStack_2c;
          if ((piStack_2c != (int *)0x0) &&
             (iVar6 = piStack_2c[1], piStack_2c[1] = iVar6 + -1, iVar6 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
            iVar6 = piVar22[2];
            if ((iVar6 == 0) || (piVar22[2] = iVar6 + -1, iVar6 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar22 + 0x10) * 4))(piVar22);
            }
          }
          uVar10 = auStack_38._4_4_;
          if (((int *)auStack_38._4_4_ != (int *)0x0) &&
             (iVar6 = *(int *)(auStack_38._4_4_ + 4), *(int *)(auStack_38._4_4_ + 4) = iVar6 + -1,
             iVar6 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_38._4_4_ + 8) * 4))(auStack_38._4_4_);
            iVar6 = *(int *)(uVar10 + 8);
            if ((iVar6 == 0) || (*(int *)(uVar10 + 8) = iVar6 + -1, iVar6 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*(int *)uVar10 + 0x10) * 4))(uVar10);
            }
          }
          piVar22 = uStack_40._4_4_;
          if ((uStack_40._4_4_ != (int *)0x0) &&
             (iVar6 = uStack_40._4_4_[1], uStack_40._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*uStack_40._4_4_ + 8) * 4))(uStack_40._4_4_);
            iVar6 = piVar22[2];
            if ((iVar6 == 0) || (piVar22[2] = iVar6 + -1, iVar6 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar22 + 0x10) * 4))(piVar22);
            }
          }
          piVar22 = piStack_14;
          if ((piStack_14 != (int *)0x0) &&
             (iVar6 = piStack_14[1], piStack_14[1] = iVar6 + -1, iVar6 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
            iVar6 = piVar22[2];
            if ((iVar6 == 0) || (piVar22[2] = iVar6 + -1, iVar6 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar22 + 0x10) * 4))(piVar22);
            }
          }
          goto code_r0x807d3b21;
        }
        break;
      }
      if (iVar6 < 0) {
code_r0x807d1d68:
        piVar22 = (int *)*piVar22;
        if (piVar22 == (int *)0x0) break;
        goto code_r0x807d1d1a;
      }
code_r0x807d3ade:
      piVar22 = (int *)piVar22[1];
    } while (piVar22 != (int *)0x0);
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
code_r0x807d3b21:
  if (uStack_8 < 0) {
    unnamed_function_14769((undefined8 *)uStack_10);
  }
  return;
}



/* F7706_tutorial_create   WASM index 7706  Address 0x807d3b45 */

void unnamed_function_7706(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  bool bVar1;
  undefined1 auVar2 [16];
  int *piVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  
  iVar7 = (int)puRam001ecc9c;
  if (cRam001eccad == '\0') {
    puRam001ecc9c = (undefined4 *)0x0;
    if (iVar7 != 0) {
      uVar6 = unnamed_function_7940(iVar7);
      unnamed_function_14769(uVar6);
    }
    piVar10 = piRam001ecc98;
    if (piRam001ecc98 == (int *)0x0) {
      piVar10 = (int *)export::_Znwm(0x1c);
      *piVar10 = 0x1c37d8;
      *(undefined1 (*) [16])(piVar10 + 1) = ZEXT816(0);
      piVar10[5] = 0x3f800000;
      piVar3 = piRam001ecc98;
      piVar10[6] = 1;
      if (piRam001ecc98 != (int *)0x0) {
        iVar7 = *piRam001ecc98;
        piRam001ecc98 = piVar10;
        (**(code **)((ulonglong)*(uint *)(iVar7 + 4) * 4))(piVar3);
        piVar10 = piRam001ecc98;
      }
    }
    piRam001ecc98 = piVar10;
    piVar10 = piRam001ecc98;
    puVar4 = (undefined4 *)export::_Znwm(0x2438);
    *puVar4 = piVar10;
    *(undefined8 *)(puVar4 + 9) = 0;
    *(undefined1 (*) [16])(puVar4 + 5) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar4 + 1) = ZEXT816(0);
    auVar11._8_8_ = 0x4088000000000000;
    auVar11._0_8_ = 0x4090000000000000;
    *(undefined1 (*) [16])(puVar4 + 0x14) = auVar11;
    auVar12._8_8_ = 0x4088000000000000;
    auVar12._0_8_ = 0x4090000000000000;
    *(undefined1 (*) [16])(puVar4 + 0x10) = auVar12;
    *(undefined1 (*) [16])(puVar4 + 0xb) = ZEXT816(0);
    *(undefined8 *)(puVar4 + 0x1a) = 0;
    *(undefined8 *)(puVar4 + 0x18) = 0x3ff0000000000000;
    *(undefined1 (*) [16])(puVar4 + 0x1c) = ZEXT816(0);
    *(undefined8 *)(puVar4 + 0x20) = 0x4070e00000000000;
    *(undefined1 (*) [16])(puVar4 + 0x22) = ZEXT816(0);
    *(undefined8 *)(puVar4 + 0x54) = 0;
    *(undefined1 *)(puVar4 + 0x2b) = 1;
    puVar4[0x2a] = 0;
    *(undefined8 *)(puVar4 + 0x28) = 0x4059000000000000;
    *(undefined8 *)(puVar4 + 0x26) = 0x4059000000000000;
    *(undefined4 *)((int)puVar4 + 0xad) = 0;
    *(undefined2 *)((int)puVar4 + 0xb1) = 0;
    *(undefined8 *)(puVar4 + 0x2e) = 0;
    *(undefined8 *)((int)puVar4 + 0xbe) = 0;
    *(undefined1 (*) [16])(puVar4 + 0x32) = ZEXT816(0);
    puVar4[0x36] = 0;
    memory_fill(0,0x6c,0,puVar4 + 0x38);
    *(undefined1 *)(puVar4 + 0x8b6) = 0;
    puVar4[0x56] = 0x32;
    memory_fill(0,0x211c,0,puVar4 + 0x58);
    *(undefined8 *)(puVar4 + 0x8a8) = 0;
    *(undefined1 (*) [16])(puVar4 + 0x8a4) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar4 + 0x8a0) = ZEXT816(0);
    *(undefined8 *)(puVar4 + 0x8b7) = 0;
    *(undefined8 *)((int)puVar4 + 0x22e2) = 0;
    *(undefined8 *)(puVar4 + 0x8bc) = 0;
    *(undefined1 (*) [16])(puVar4 + 0x8be) = ZEXT816(0);
    *(undefined1 *)(puVar4 + 0x8c2) = 0;
    memory_fill(0,0x48,0,(undefined1 (*) [16])(puVar4 + 0x8c4));
    *(undefined1 *)(puVar4 + 0x908) = 0;
    *(undefined1 *)(puVar4 + 0x906) = 0;
    *(undefined1 *)(puVar4 + 0x900) = 0;
    *(undefined1 *)(puVar4 + 0x8fe) = 0;
    *(undefined1 *)(puVar4 + 0x8f8) = 0;
    *(undefined1 *)(puVar4 + 0x8f1) = 0;
    *(undefined1 *)(puVar4 + 0x8ed) = 0;
    puVar4[0x8ec] = 0;
    *(undefined1 *)(puVar4 + 0x8ea) = 0;
    *(undefined1 *)(puVar4 + 0x8e8) = 0;
    puVar4[0x8e6] = 0;
    *(undefined8 *)(puVar4 + 0x8e4) = 0;
    puVar4[0x8e2] = 0;
    *(undefined8 *)(puVar4 + 0x8e0) = 0;
    *(undefined8 *)(puVar4 + 0x8d6) = 0x3ff0000000000000;
    *(undefined8 *)(puVar4 + 0x8d8) = 0;
    *(undefined1 (*) [16])(puVar4 + 0x8da) = ZEXT816(0);
    *(undefined1 *)(puVar4 + 0x8de) = 0;
    *(undefined2 *)(puVar4 + 0x8f6) = 0;
    *(undefined1 (*) [16])(puVar4 + 0x8f2) = ZEXT816(0);
    puVar5 = (undefined4 *)export::_Znwm(0x10);
    *(undefined1 *)(puVar5 + 3) = 1;
    *puVar5 = 0x1745a4;
    *(undefined8 *)(puVar5 + 1) = 0;
    *(undefined8 *)(puVar4 + 0x90b) = 0;
    puVar4[0x90a] = puVar5;
    puVar4[0x90d] = 0;
    *(undefined1 *)((int)puVar4 + 0x2b) = 1;
    puVar4[0x909] = puVar5 + 3;
    uVar6 = *puVar4;
    puVar5 = (undefined4 *)export::_Znwm(0xa0);
    *(undefined8 *)(puVar5 + 0xf) = 0;
    *(undefined2 *)(puVar5 + 3) = 1;
    puVar5[2] = 0;
    puVar5[1] = puVar4;
    *puVar5 = uVar6;
    *(undefined1 (*) [16])(puVar5 + 4) = ZEXT816(0);
    puVar5[8] = 0;
    *(undefined1 (*) [16])(puVar5 + 10) = ZEXT816(0);
    *(undefined8 *)(puVar5 + 0x12) = 0;
    *(undefined8 *)(puVar5 + 0x15) = 0;
    *(undefined8 *)(puVar5 + 0x23) = 0;
    *(undefined8 *)(puVar5 + 0x20) = 0;
    *(undefined8 *)(puVar5 + 0x1d) = 0;
    *(undefined2 *)(puVar5 + 0x1f) = 0;
    *(undefined1 (*) [16])(puVar5 + 0x19) = ZEXT816(0);
    puVar5[0xe] = puVar5 + 0xf;
    puVar5[0x11] = puVar5 + 0x12;
    puVar5[0x14] = puVar5 + 0x15;
    puVar5[0x18] = puVar5;
    *(undefined8 *)(puVar5 + 0x25) = 0;
    puVar5[0x22] = puVar5 + 0x23;
    puVar5[0x27] = 0;
    iVar7 = puVar4[0xe];
    puVar4[0xe] = puVar5;
    if (iVar7 != 0) {
      uVar6 = unnamed_function_7939(iVar7);
      unnamed_function_14769(uVar6);
    }
    iVar7 = (**(code **)((ulonglong)*(uint *)(*(int *)*puVar4 + 8) * 4))((int *)*puVar4);
    if (iVar7 != 0) {
      iVar8 = puVar4[0xe];
      *(int *)(iVar8 + 8) = iVar7;
      uVar6 = *(undefined4 *)(iVar7 + 4);
      iVar9 = *(int *)(iVar7 + 8);
      if (iVar9 != 0) {
        *(int *)(iVar9 + 8) = *(int *)(iVar9 + 8) + 1;
      }
      *(undefined4 *)(iVar8 + 0x30) = uVar6;
      piVar10 = *(int **)(iVar8 + 0x34);
      *(int *)(iVar8 + 0x34) = iVar9;
      if ((piVar10 != (int *)0x0) &&
         ((iVar8 = piVar10[2], iVar8 == 0 || (piVar10[2] = iVar8 + -1, iVar8 == 0)))) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
      iVar7 = unnamed_function_7906(iVar7);
      if (iVar7 != 0) {
        *(undefined4 *)(iVar7 + 0x180) = puVar4[0xe];
      }
    }
    *(undefined8 *)(puVar4 + 0x1e) = 0x4084780000000000;
    auVar2._8_8_ = 0xc05a59999999999a;
    auVar2._0_8_ = 0x4081180000000000;
    *(undefined1 (*) [16])(puVar4 + 0x1a) = auVar2;
    *(undefined8 *)(puVar4 + 0x22) = 0;
    *(undefined8 *)(puVar4 + 0x20) = 0x4070e00000000000;
    *(undefined8 *)(puVar4 + 0x24) = 0;
    *(undefined8 *)(puVar4 + 0x28) = 0x4059000000000000;
    *(undefined8 *)(puVar4 + 0x26) = 0x4059000000000000;
    *(undefined8 *)(puVar4 + 0x4a) = 0;
    *(undefined1 (*) [16])(puVar4 + 0x46) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar4 + 0x4c) = ZEXT816(0);
    *(undefined8 *)(puVar4 + 0x8a4) = 0;
    *(undefined1 (*) [16])(puVar4 + 0x8a0) = ZEXT816(0);
    *(undefined8 *)(puVar4 + 0x8c8) = 0;
    *(undefined1 (*) [16])(puVar4 + 0x8c4) = ZEXT816(0);
    *(undefined8 *)(puVar4 + 0x8ce) = 0;
    *(undefined1 (*) [16])(puVar4 + 0x8ca) = ZEXT816(0);
    *(undefined8 *)(puVar4 + 0x8d4) = 0;
    *(undefined1 (*) [16])(puVar4 + 0x8d0) = ZEXT816(0);
    *(undefined8 *)(puVar4 + 0x8dc) = 0;
    *(undefined1 (*) [16])(puVar4 + 0x8d8) = ZEXT816(0);
    auVar13._8_8_ = 0x2391;
    auVar13._0_8_ = 0x2390;
    *(undefined1 (*) [16])(puVar4 + 0x8b2) = auVar13;
    auVar14._8_8_ = 0x2393;
    auVar14._0_8_ = 0x2392;
    *(undefined1 (*) [16])(puVar4 + 0x8ae) = auVar14;
    auVar15._8_8_ = 0x2395;
    auVar15._0_8_ = 0x2394;
    *(undefined1 (*) [16])(puVar4 + 0x8aa) = auVar15;
    iVar7 = (int)puRam001ecc9c;
    bVar1 = puRam001ecc9c != (undefined4 *)0x0;
    puRam001ecc9c = puVar4;
    if (bVar1) {
      uVar6 = unnamed_function_7940(iVar7);
      unnamed_function_14769(uVar6);
    }
    unnamed_function_7947(puRam001ecc9c);
    *(undefined8 *)(param1 + 0x10) = 0;
    *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
    *param1 = 1;
    *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
    return;
  }
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F7707_tutorial_init   WASM index 7707  Address 0x807d43f3 */

void unnamed_function_7707(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  undefined4 *puVar1;
  byte bVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined1 auStack_118 [16];
  undefined1 auStack_108 [16];
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined1 auStack_e8 [16];
  undefined1 auStack_d8 [16];
  undefined8 uStack_c8;
  undefined1 auStack_c0 [8];
  undefined8 uStack_b8;
  int *piStack_b0;
  int *piStack_ac;
  undefined1 auStack_a8 [12];
  int *piStack_9c;
  undefined1 *puStack_98;
  undefined4 uStack_94;
  undefined1 uStack_90;
  undefined7 uStack_8f;
  undefined1 auStack_88 [16];
  undefined1 auStack_78 [16];
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined1 uStack_60;
  undefined7 uStack_5f;
  undefined1 auStack_58 [16];
  undefined1 auStack_48 [16];
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined8 uStack_28;
  undefined4 auStack_20 [2];
  undefined4 uStack_18;
  int iStack_14;
  undefined1 auStack_10 [4];
  int *piStack_c;
  undefined8 uStack_8;
  
  bVar2 = bRam001eccad;
  puVar1 = puRam001ecc9c;
  if (puRam001ecc9c == (undefined4 *)0x0) {
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
  }
  else {
    bRam001eccad = 1;
    unnamed_function_7669(puRam001ecc9c);
    *(undefined2 *)(puVar1 + 0x31) = 0;
    *(undefined1 *)(puVar1 + 0x8b6) = 0;
    *(undefined1 *)((int)puVar1 + 0xb2) = 0;
    iVar4 = (**(code **)((ulonglong)*(uint *)(*(int *)*puVar1 + 8) * 4))((int *)*puVar1);
    if ((iVar4 != 0) && (*(char *)(iVar4 + 0x60) == '\x05')) {
      uStack_34 = 6;
      uStack_38 = 0x145304;
      uStack_60 = 1;
      auStack_58 = ZEXT216(0);
      auStack_48 = ZEXT216(0);
      auStack_e8 = ZEXT216(0);
      auStack_d8 = ZEXT216(0);
      uStack_c8 = 0x600145304;
      uStack_f0 = CONCAT71(uStack_5f,1);
      unnamed_function_7016(iVar4 + 0x60,&uStack_c8,&uStack_f0);
      uStack_64 = 4;
      uStack_68 = 0x147931;
      uStack_90 = 2;
      auStack_88 = ZEXT216(0);
      auStack_78 = ZEXT216(0);
      auStack_118 = ZEXT216(0);
      auStack_108 = ZEXT216(0);
      uStack_f8 = 0x400147931;
      uStack_120 = CONCAT71(uStack_8f,2);
      unnamed_function_7016(iVar4 + 0x60,&uStack_f8,&uStack_120);
      uStack_b8 = 0;
      auStack_c0[0] = 3;
      piStack_ac = (int *)export::_Znwm(0x18);
      *(undefined1 *)((int)piStack_ac + 0x17) = 8;
      *piStack_ac = 0x174328;
      piStack_ac[1] = 0;
      piStack_ac[2] = 0;
      *(undefined1 *)(piStack_ac + 5) = 0;
      piStack_ac[3] = 0x74736e69;
      piStack_ac[4] = 0x65636e61;
      uStack_94 = 1;
      _auStack_a8 = ZEXT216(0);
      piStack_b0 = piStack_ac + 3;
      puStack_98 = auStack_c0;
      uStack_128 = CONCAT44(1,puStack_98);
      unnamed_function_5351(iVar4,&uStack_128);
      piVar3 = piStack_9c;
      if ((piStack_9c != (int *)0x0) &&
         (iVar4 = piStack_9c[1], piStack_9c[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_9c + 8) * 4))(piStack_9c);
        iVar4 = piVar3[2];
        if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
        }
      }
      uVar5 = auStack_a8._4_4_;
      if (((int *)auStack_a8._4_4_ != (int *)0x0) &&
         (iVar4 = *(int *)(auStack_a8._4_4_ + 4), *(int *)(auStack_a8._4_4_ + 4) = iVar4 + -1,
         iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_a8._4_4_ + 8) * 4))(auStack_a8._4_4_);
        iVar4 = *(int *)(uVar5 + 8);
        if ((iVar4 == 0) || (*(int *)(uVar5 + 8) = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar5);
        }
      }
      piVar3 = piStack_ac;
      if ((piStack_ac != (int *)0x0) &&
         (iVar4 = piStack_ac[1], piStack_ac[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_ac + 8) * 4))(piStack_ac);
        iVar4 = piVar3[2];
        if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
        }
      }
    }
    (**(code **)((ulonglong)*(uint *)(*(int *)*puVar1 + 0xe0) * 4))(auStack_10,(int *)*puVar1);
    iStack_14 = 0x1c3674;
    uStack_18 = 0x2282;
    unnamed_function_4738(&uStack_8,auStack_10,auStack_20);
    uStack_28 = uStack_8;
    unnamed_function_5366(param1,&uStack_28);
    if (*(uint *)(iStack_14 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_14 + 4) * 4))(auStack_20[0]);
    }
    if ((piStack_c != (int *)0x0) && (iVar4 = piStack_c[1], piStack_c[1] = iVar4 + -1, iVar4 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
      iVar4 = piStack_c[2];
      if ((iVar4 == 0) || (piStack_c[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(piStack_c);
      }
    }
    puVar1 = puRam001ecc9c;
    if ((bVar2 & 1) == 0) {
      bRam001eccad = 0;
      if (cRam001eccae == '\0') {
        if (puRam001ecc9c != (undefined4 *)0x0) {
          unnamed_function_7947(puRam001ecc9c);
        }
      }
      else {
        cRam001eccae = '\0';
        puRam001ecc9c = (undefined4 *)0x0;
        if (puVar1 != (undefined4 *)0x0) {
          uVar5 = unnamed_function_7940(puVar1);
          unnamed_function_14769(uVar5);
        }
      }
    }
  }
  return;
}



/* F7708   WASM index 7708  Address 0x807d48b1 */

void unnamed_function_7708(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  *(undefined8 *)(param1 + 0x10) = 0;
  *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F7709_tutorial_initRest   WASM index 7709  Address 0x807d48ea */

void unnamed_function_7709(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  double dVar1;
  undefined1 auVar2 [16];
  undefined4 *puVar3;
  char cVar4;
  uint in_register_20000014;
  undefined8 uVar5;
  undefined4 in_register_20000024;
  undefined8 uVar6;
  undefined4 uVar7;
  ushort uVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined1 (*pauVar12) [16];
  int *piVar13;
  undefined8 *puVar14;
  undefined4 uVar15;
  int *piVar16;
  undefined4 *puVar17;
  undefined4 uVar18;
  int *piVar19;
  int iVar20;
  undefined1 auVar21 [16];
  undefined8 uStack_270;
  undefined8 uStack_268;
  undefined4 *puStack_260;
  undefined4 uStack_25c;
  undefined8 uStack_258;
  undefined4 uStack_250;
  undefined4 uStack_24c;
  undefined1 uStack_248;
  undefined7 uStack_247;
  undefined8 uStack_240;
  int *piStack_238;
  int *piStack_234;
  undefined1 auStack_230 [8];
  undefined4 uStack_228;
  int *apiStack_224 [2];
  int aiStack_21c [3];
  undefined1 auStack_210 [8];
  undefined8 uStack_208;
  undefined1 auStack_200 [12];
  int *piStack_1f4;
  undefined1 auStack_1f0 [16];
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  int *piStack_1d4;
  undefined4 uStack_1d0;
  int *piStack_1cc;
  undefined4 uStack_1c8;
  int *piStack_1c4;
  undefined4 *puStack_1c0;
  int iStack_1bc;
  undefined4 uStack_1b8;
  int iStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined1 auStack_1a8 [12];
  int *piStack_19c;
  undefined8 uStack_198;
  undefined4 uStack_190;
  int iStack_18c;
  undefined1 auStack_188 [16];
  undefined1 auStack_178 [12];
  int *piStack_16c;
  undefined8 uStack_168;
  undefined4 uStack_160;
  int iStack_15c;
  undefined4 uStack_158;
  int iStack_154;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined1 auStack_140 [12];
  int *piStack_134;
  undefined4 *puStack_130;
  int *piStack_12c;
  undefined1 auStack_128 [4];
  int *piStack_124;
  char *pcStack_120;
  int *piStack_11c;
  undefined1 auStack_118 [4];
  int *piStack_114;
  int *piStack_10c;
  undefined4 uStack_108;
  int *piStack_104;
  char *pcStack_100;
  int *piStack_fc;
  int *piStack_f8;
  int *piStack_f4;
  undefined8 uStack_e8;
  undefined1 auStack_e0 [16];
  undefined1 auStack_d0 [16];
  undefined1 auStack_c0 [16];
  undefined1 auStack_b0 [16];
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined1 auStack_90 [4];
  int *piStack_8c;
  undefined1 uStack_88;
  undefined7 uStack_87;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined4 *puStack_68;
  undefined4 *puStack_64;
  undefined8 *puStack_60;
  uint uStack_5c;
  undefined1 uStack_58;
  undefined2 uStack_57;
  char cStack_55;
  undefined4 uStack_54;
  undefined8 uStack_50;
  int *piStack_48;
  int *piStack_44;
  undefined1 auStack_40 [12];
  int *piStack_34;
  undefined8 **ppuStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [16];
  undefined8 uStack_8;
  
  cVar4 = cRam001eccad;
  puVar3 = puRam001ecc9c;
  if (puRam001ecc9c == (undefined4 *)0x0) {
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
    return;
  }
  cRam001eccad = 1;
  if (*(char *)((int)puRam001ecc9c + 0x23d7) == '\0') {
    (**(code **)((ulonglong)*(uint *)(*(int *)*puRam001ecc9c + 0x50) * 4))((int *)*puRam001ecc9c);
    iVar9 = (**(code **)((ulonglong)*(uint *)(*(int *)*puVar3 + 0x58) * 4))((int *)*puVar3);
    if (iVar9 != 0) {
      uVar8 = (**(code **)((ulonglong)*(uint *)(*(int *)*puVar3 + 0x5c) * 4))((int *)*puVar3);
      *(ushort *)(puVar3 + 0x8f6) = uVar8 | 0x100;
      (**(code **)((ulonglong)*(uint *)(*(int *)*puVar3 + 0x60) * 4))
                ((int *)*puVar3,(ulonglong)in_register_20000014 << 0x20);
    }
    uVar15 = 0x4197d784;
    (**(code **)((ulonglong)*(uint *)(*(int *)*puVar3 + 0x54) * 4))
              ((int *)*puVar3,0x4197d78400000000);
    memory_fill(0,0x2000,0,puVar3 + 0x58);
    memory_fill(0,0x110,0,puVar3 + 0x858);
    uVar5 = CONCAT44(uVar15,(int *)*puVar3);
    (**(code **)((ulonglong)*(uint *)(*(int *)*puVar3 + 0x10) * 4))(&uStack_108,uVar5);
    uVar15 = (undefined4)((ulonglong)uVar5 >> 0x20);
    auVar21._4_4_ = piStack_fc;
    auVar21._0_4_ = pcStack_100;
    auVar21._8_4_ = piStack_f8;
    auVar21._12_4_ = piStack_f4;
    *(undefined1 (*) [16])(puVar3 + 0x8a2) = auVar21;
    *(double *)(puVar3 + 0x8a0) = -(double)CONCAT44(piStack_104,uStack_108);
    dVar1 = (double)(**(code **)((ulonglong)*(uint *)(*(int *)*puVar3 + 0x18) * 4))((int *)*puVar3);
    *(double *)(puVar3 + 0x8a6) = dVar1 / -0.017453292519943295;
    *(undefined1 *)((int)puVar3 + 0xb1) = 0;
    *(undefined2 *)((int)puVar3 + 0xaf) = 0;
    piVar16 = (int *)*puVar3;
    puVar10 = (undefined4 *)export::_Znwm(0x60);
    *puVar10 = 0x1c3d1c;
    *(undefined8 *)(puVar10 + 1) = 0;
    puVar17 = puVar10 + 4;
    *(undefined1 (*) [16])(puVar10 + 0xe) = ZEXT816(0xc0a7700000000000);
    *(undefined1 (*) [16])(puVar10 + 10) = ZEXT816(0xc08f400000000000);
    *(undefined8 *)(puVar10 + 6) = 0;
    puVar10[5] = 1;
    *puVar17 = piVar16;
    *(undefined2 *)(puVar10 + 8) = 0;
    puVar10[0x15] = 0x1743cc;
    puVar10[0x14] = 0x8a4;
    *(undefined1 *)((int)puVar10 + 0x22) = 1;
    puVar11 = (undefined4 *)export::_Znwm(0x10);
    *(undefined1 *)(puVar11 + 3) = 1;
    *puVar11 = 0x1745a4;
    *(undefined8 *)(puVar11 + 1) = 0;
    puVar10[0x17] = puVar11;
    puVar10[0x16] = puVar11 + 3;
    uVar5 = CONCAT44(uVar15,piVar16);
    (**(code **)((ulonglong)*(uint *)(*piVar16 + 0xc0) * 4))(auStack_210,uVar5);
    uVar15 = (undefined4)((ulonglong)uVar5 >> 0x20);
    piVar16 = (int *)puVar10[7];
    *(undefined1 (*) [8])(puVar10 + 6) = auStack_210;
    auVar2._8_8_ = 0;
    auVar2._0_8_ = uStack_208;
    _auStack_210 = auVar2 << 0x40;
    if (piVar16 != (int *)0x0) {
      iVar9 = piVar16[1];
      piVar16[1] = iVar9 + -1;
      if (iVar9 == 0) {
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 8) * 4))(piVar16);
        iVar9 = piVar16[2];
        if ((iVar9 == 0) || (piVar16[2] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
        }
      }
      uVar7 = auStack_210._4_4_;
      if (((int *)auStack_210._4_4_ != (int *)0x0) &&
         (iVar9 = *(int *)(auStack_210._4_4_ + 4), *(int *)(auStack_210._4_4_ + 4) = iVar9 + -1,
         iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_210._4_4_ + 8) * 4))(auStack_210._4_4_);
        iVar9 = *(int *)(uVar7 + 8);
        if ((iVar9 == 0) || (*(int *)(uVar7 + 8) = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar7);
        }
      }
    }
    uVar5 = CONCAT44(uVar15,(int *)*puVar17);
    uVar6 = CONCAT44(in_register_20000024,puVar10[5]);
    (**(code **)((ulonglong)*(uint *)(*(int *)*puVar17 + 0xd0) * 4))(auStack_118,uVar5,uVar6);
    uVar7 = (undefined4)((ulonglong)uVar6 >> 0x20);
    uVar15 = (undefined4)((ulonglong)uVar5 >> 0x20);
    iVar9 = unnamed_function_5754(auStack_118);
    if (iVar9 != 0) {
      (**(code **)((ulonglong)*(uint *)(*(int *)puVar10[6] + 0x1c) * 4))((int *)puVar10[6]);
      auVar21 = _auStack_210;
      iVar9 = puVar10[0x16];
      piVar16 = (int *)puVar10[0x17];
      if (piVar16 != (int *)0x0) {
        piVar16[2] = piVar16[2] + 1;
      }
      aiStack_21c[2] = 6;
      aiStack_21c[1] = 0x1380a3;
      piVar19 = (int *)puVar10[6];
      auStack_210._0_4_ = 0x146670;
      auVar2 = _auStack_210;
      uStack_208._1_7_ = auVar21._9_7_;
      auStack_210 = auVar2._0_8_;
      uStack_208._0_1_ = 2;
      auStack_1f0 = ZEXT816(0);
      uStack_240 = 0x6001380a3;
      stack0xfffffe08 = 0;
      auStack_200._0_8_ = (double)(int)puVar10[5];
      pauVar12 = (undefined1 (*) [16])unnamed_function_7014(auStack_118,&uStack_240);
      uStack_1e0 = 0x1380a3;
      auVar21 = *pauVar12;
      uStack_1d8 = auVar21._0_4_;
      piStack_1d4 = auVar21._4_4_;
      uStack_1d0 = auVar21._8_4_;
      piStack_1cc = auVar21._12_4_;
      piStack_1c4 = *(int **)(pauVar12[1] + 4);
      uStack_1c8 = *(undefined4 *)pauVar12[1];
      if (piStack_1c4 != (int *)0x0) {
        piStack_1c4[1] = piStack_1c4[1] + 1;
      }
      puStack_1c0 = *(undefined4 **)(pauVar12[1] + 8);
      iStack_1bc = *(int *)(pauVar12[1] + 0xc);
      if (iStack_1bc != 0) {
        *(int *)(iStack_1bc + 4) = *(int *)(iStack_1bc + 4) + 1;
      }
      uStack_1b8 = *(undefined4 *)pauVar12[2];
      iStack_1b4 = *(int *)(pauVar12[2] + 4);
      if (iStack_1b4 != 0) {
        *(int *)(iStack_1b4 + 4) = *(int *)(iStack_1b4 + 4) + 1;
      }
      aiStack_21c[0] = 4;
      apiStack_224[1] = (int *)0x1439bf;
      uStack_248 = 0xbf;
      uStack_247 = 0x4001439;
      pauVar12 = (undefined1 (*) [16])unnamed_function_7014(auStack_118,&uStack_248);
      uStack_1b0 = 0x1439bf;
      _auStack_1a8 = *pauVar12;
      iVar20 = *(int *)(pauVar12[1] + 4);
      uStack_198 = *(undefined8 *)pauVar12[1];
      if (iVar20 != 0) {
        *(int *)(iVar20 + 4) = *(int *)(iVar20 + 4) + 1;
      }
      uStack_190 = *(undefined4 *)(pauVar12[1] + 8);
      iStack_18c = *(int *)(pauVar12[1] + 0xc);
      if (iStack_18c != 0) {
        *(int *)(iStack_18c + 4) = *(int *)(iStack_18c + 4) + 1;
      }
      iVar20 = *(int *)(pauVar12[2] + 4);
      auStack_188._0_8_ = *(undefined8 *)pauVar12[2];
      if (iVar20 != 0) {
        *(int *)(iVar20 + 4) = *(int *)(iVar20 + 4) + 1;
      }
      uStack_228 = 0x13d5b4;
      apiStack_224[0] = (int *)0x4;
      uStack_250 = 0x13d5b4;
      uStack_24c = 4;
      pauVar12 = (undefined1 (*) [16])unnamed_function_7014(auStack_118,&uStack_250);
      auStack_188._8_4_ = 0x13d5b4;
      _auStack_178 = *pauVar12;
      iVar20 = *(int *)(pauVar12[1] + 4);
      uStack_168 = *(undefined8 *)pauVar12[1];
      if (iVar20 != 0) {
        *(int *)(iVar20 + 4) = *(int *)(iVar20 + 4) + 1;
      }
      uStack_160 = *(undefined4 *)(pauVar12[1] + 8);
      iStack_15c = *(int *)(pauVar12[1] + 0xc);
      if (iStack_15c != 0) {
        *(int *)(iStack_15c + 4) = *(int *)(iStack_15c + 4) + 1;
      }
      uStack_158 = *(undefined4 *)pauVar12[2];
      iStack_154 = *(int *)(pauVar12[2] + 4);
      if (iStack_154 != 0) {
        *(int *)(iStack_154 + 4) = *(int *)(iStack_154 + 4) + 1;
      }
      uStack_150 = CONCAT44(4,auStack_210);
      uStack_258 = uStack_150;
      unnamed_function_5756(&uStack_148,&uStack_258);
      uVar5 = CONCAT44(uVar15,piVar19);
      uVar6 = CONCAT44(uVar7,&uStack_148);
      (**(code **)((ulonglong)*(uint *)(*piVar19 + 8) * 4))(&pcStack_120,uVar5,uVar6);
      if (piVar16 != (int *)0x0) {
        piVar16[2] = piVar16[2] + 1;
      }
      auStack_230 = (undefined1  [8])0x1c376000000000;
      auStack_230._0_4_ = 0x229b;
      piStack_238 = (int *)export::_Znwm(0xc);
      piStack_238[2] = (int)puVar17;
      piStack_238[1] = (int)piVar16;
      *piStack_238 = iVar9;
      uVar15 = (undefined4)((ulonglong)uVar5 >> 0x20);
      if (*pcStack_120 == '\x01') {
        if (pcStack_120[1] == '\0') {
          uVar5 = CONCAT44(uVar15,pcStack_120 + 2);
          unnamed_function_7724(&piStack_238,pcStack_120 + 2);
        }
      }
      else {
        if (*(int *)(pcStack_120 + 0x14) == *(int *)(pcStack_120 + 0x18)) {
          uVar5 = CONCAT44(uVar15,&piStack_238);
          puVar14 = (undefined8 *)unnamed_function_180(pcStack_120 + 0x10,&piStack_238);
        }
        else {
          puVar14 = (undefined8 *)
                    (*(int *)(pcStack_120 + 0x10) + *(int *)(pcStack_120 + 0x14) * 0x10);
          *puVar14 = CONCAT44(piStack_234,piStack_238);
          *(undefined4 *)(puVar14 + 1) = auStack_230._0_4_;
          *(undefined4 *)((int)puVar14 + 0xc) = auStack_230._4_4_;
          if (*(int *)(auStack_230._4_4_ + 4) != 0) {
            auStack_230 = (undefined1  [8])0x1743cc00000000;
          }
          puVar14 = puVar14 + 2;
        }
        *(int *)(pcStack_120 + 0x14) = (int)puVar14 - *(int *)(pcStack_120 + 0x10) >> 4;
      }
      if (*(uint *)(auStack_230._4_4_ + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(auStack_230._4_4_ + 4) * 4))(piStack_238);
      }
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
      if ((piStack_134 != (int *)0x0) &&
         (iVar9 = piStack_134[1], piStack_134[1] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_134 + 8) * 4))(piStack_134);
        iVar9 = piStack_134[2];
        if ((iVar9 == 0) || (piStack_134[2] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_134 + 0x10) * 4))(piStack_134);
        }
      }
      iVar9 = 0xc0;
      do {
        piVar19 = *(int **)(auStack_210 + iVar9 + -4);
        if ((piVar19 != (int *)0x0) && (iVar20 = piVar19[1], piVar19[1] = iVar20 + -1, iVar20 == 0))
        {
          (**(code **)((ulonglong)*(uint *)(*piVar19 + 8) * 4))(piVar19);
          iVar20 = piVar19[2];
          if ((iVar20 == 0) || (piVar19[2] = iVar20 + -1, iVar20 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(piVar19);
          }
        }
        piVar19 = *(int **)((int)aiStack_21c + iVar9);
        if ((piVar19 != (int *)0x0) && (iVar20 = piVar19[1], piVar19[1] = iVar20 + -1, iVar20 == 0))
        {
          (**(code **)((ulonglong)*(uint *)(*piVar19 + 8) * 4))(piVar19);
          iVar20 = piVar19[2];
          if ((iVar20 == 0) || (piVar19[2] = iVar20 + -1, iVar20 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(piVar19);
          }
        }
        piVar19 = *(int **)(auStack_230 + iVar9 + 0xc);
        if ((piVar19 != (int *)0x0) && (iVar20 = piVar19[1], piVar19[1] = iVar20 + -1, iVar20 == 0))
        {
          (**(code **)((ulonglong)*(uint *)(*piVar19 + 8) * 4))(piVar19);
          iVar20 = piVar19[2];
          if ((iVar20 == 0) || (piVar19[2] = iVar20 + -1, iVar20 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(piVar19);
          }
        }
        uVar7 = (undefined4)((ulonglong)uVar6 >> 0x20);
        uVar15 = (undefined4)((ulonglong)uVar5 >> 0x20);
        iVar9 = iVar9 + -0x30;
      } while (iVar9 != 0);
      if ((piVar16 != (int *)0x0) &&
         ((iVar9 = piVar16[2], iVar9 == 0 || (piVar16[2] = iVar9 + -1, iVar9 == 0)))) {
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
      }
    }
    piVar16 = piStack_f4;
    if ((piStack_f4 != (int *)0x0) &&
       (iVar9 = piStack_f4[1], piStack_f4[1] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_f4 + 8) * 4))(piStack_f4);
      iVar9 = piVar16[2];
      if ((iVar9 == 0) || (piVar16[2] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
      }
    }
    piVar16 = piStack_fc;
    if ((piStack_fc != (int *)0x0) &&
       (iVar9 = piStack_fc[1], piStack_fc[1] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_fc + 8) * 4))(piStack_fc);
      iVar9 = piVar16[2];
      if ((iVar9 == 0) || (piVar16[2] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
      }
    }
    piVar16 = piStack_104;
    if ((piStack_104 != (int *)0x0) &&
       (iVar9 = piStack_104[1], piStack_104[1] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_104 + 8) * 4))(piStack_104);
      iVar9 = piVar16[2];
      if ((iVar9 == 0) || (piVar16[2] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
      }
    }
    puVar3[0x8b7] = puVar17;
    piVar16 = (int *)puVar3[0x8b8];
    puVar3[0x8b8] = puVar10;
    if ((piVar16 != (int *)0x0) && (iVar9 = piVar16[1], piVar16[1] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar16 + 8) * 4))(piVar16);
      iVar9 = piVar16[2];
      if ((iVar9 == 0) || (piVar16[2] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
      }
    }
    iVar9 = puVar3[0x8b7];
    uStack_50 = 0xc0a7700000000000;
    uStack_58 = 0;
    uStack_57 = 0;
    cStack_55 = 0;
    uStack_54 = 0;
    puStack_60 = (undefined8 *)0x0;
    uStack_5c = 0xc08f4000;
    *(undefined8 *)(iVar9 + 0x28) = 0xc0a7700000000000;
    *(undefined1 (*) [16])(iVar9 + 0x18) = ZEXT816(0xc08f400000000000);
    unnamed_function_7725(iVar9);
    uVar5 = CONCAT44(uVar15,(int *)*puVar3);
    (**(code **)((ulonglong)*(uint *)(*(int *)*puVar3 + 0xc4) * 4))(&piStack_f8,uVar5);
    uVar15 = (undefined4)((ulonglong)uVar5 >> 0x20);
    pauVar12 = (undefined1 (*) [16])export::_Znwm(0x40);
    *(undefined8 *)pauVar12[2] = 0;
    pauVar12[1] = ZEXT816(0);
    *pauVar12 = ZEXT816(0);
    *(undefined8 *)(pauVar12[3] + 8) = 0x3ff0000000000000;
    *(undefined8 *)pauVar12[3] = 0x3ff0000000000000;
    *(undefined8 *)(pauVar12[2] + 8) = 0x3ff0000000000000;
    iVar9 = puVar3[0x8b9];
    puVar3[0x8b9] = pauVar12;
    if (iVar9 != 0) {
      piVar16 = *(int **)(iVar9 + 4);
      if ((piVar16 != (int *)0x0) && (iVar20 = piVar16[1], piVar16[1] = iVar20 + -1, iVar20 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 8) * 4))(piVar16);
        iVar20 = piVar16[2];
        if ((iVar20 == 0) || (piVar16[2] = iVar20 + -1, iVar20 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
        }
      }
      unnamed_function_14769(iVar9);
      pauVar12 = (undefined1 (*) [16])puVar3[0x8b9];
    }
    if (piStack_f4 != (int *)0x0) {
      piStack_f4[1] = piStack_f4[1] + 1;
    }
    *(int **)*pauVar12 = piStack_f8;
    piVar16 = *(int **)(*pauVar12 + 4);
    *(int **)(*pauVar12 + 4) = piStack_f4;
    if ((piVar16 != (int *)0x0) && (iVar9 = piVar16[1], piVar16[1] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar16 + 8) * 4))(piVar16);
      iVar9 = piVar16[2];
      if ((iVar9 == 0) || (piVar16[2] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
      }
    }
    piVar16 = piStack_f8;
    *(undefined1 *)(puVar3[0x8b9] + 8) = 0;
    uStack_247 = 0;
    uStack_24c = 0xc08f4000;
    iVar9 = puVar3[0x8b9];
    *(undefined8 *)(iVar9 + 0x20) = 0xc0a7700000000000;
    *(undefined1 (*) [16])(iVar9 + 0x10) = ZEXT816(0xc08f400000000000);
    iVar9 = puVar3[0x8b9];
    *(undefined8 *)(iVar9 + 0x38) = 0x3ff0000000000000;
    *(undefined8 *)(iVar9 + 0x30) = 0x3ff0000000000000;
    *(undefined8 *)(iVar9 + 0x28) = 0x3ff0000000000000;
    uVar18 = puVar3[0x909];
    piVar19 = (int *)puVar3[0x90a];
    if (piVar19 != (int *)0x0) {
      piVar19[2] = piVar19[2] + 1;
    }
    uStack_240 = 0;
    uStack_248 = 3;
    uStack_250 = 0x13d64e;
    piVar13 = (int *)export::_Znwm(0x18);
    *piVar13 = 0x174328;
    piVar13[1] = 0;
    piVar13[2] = 0;
    pauVar12 = (undefined1 (*) [16])export::_Znwm(0x20);
    piVar13[4] = 0x10;
    piVar13[5] = -0x7fffffe0;
    piVar13[3] = (int)pauVar12;
    pauVar12[1][0] = 0;
    *pauVar12 = auRam001662f9;
    piStack_238 = piVar13 + 3;
    _auStack_230 = ZEXT816(0);
    aiStack_21c[2] = 0;
    aiStack_21c[1] = 0;
    apiStack_224[1] = (int *)0x12f5ce;
    _auStack_210 = ZEXT816(0);
    _auStack_200 = ZEXT816(0);
    auStack_1f0._9_7_ = 0;
    auStack_1f0._0_4_ = 0x16656b;
    auStack_1f0._8_8_ = 0;
    iStack_1bc = 3;
    uStack_1d0 = 0;
    piStack_1cc = (int *)0x0;
    uStack_1c8 = 0;
    piStack_1c4 = (int *)0x0;
    uStack_1e0 = 0;
    uStack_1dc = 0;
    uStack_1d8 = 0;
    piStack_1d4 = (int *)0x0;
    puStack_1c0 = &uStack_250;
    uStack_268 = CONCAT44(3,puStack_1c0);
    piStack_234 = piVar13;
    unnamed_function_5756(&uStack_1b8,&uStack_268);
    uStack_168 = uStack_198;
    piStack_12c = (int *)0x2;
    uStack_190 = 0x13d5b4;
    uStack_148 = 0;
    uStack_150 = 0x3ff0000000000000;
    uStack_158 = CONCAT31(uStack_158._1_3_,2);
    uStack_160 = 0x144a02;
    _auStack_140 = ZEXT816(0);
    auStack_188._4_4_ = iStack_1b4;
    auStack_188._0_4_ = uStack_1b8;
    auStack_188._8_4_ = uStack_1b0;
    auStack_188._12_4_ = uStack_1ac;
    _auStack_178 = _auStack_1a8;
    uStack_198 = 0;
    puStack_130 = &uStack_190;
    uStack_270 = CONCAT44(2,puStack_130);
    _auStack_1a8 = ZEXT816(0);
    unnamed_function_5756(auStack_128,&uStack_270);
    (**(code **)((ulonglong)*(uint *)(*piVar16 + 8) * 4))
              (&pcStack_100,CONCAT44(uVar15,piVar16),CONCAT44(uVar7,auStack_128));
    piVar16 = piStack_f4;
    if (piVar19 != (int *)0x0) {
      piVar19[2] = piVar19[2] + 1;
    }
    if (piStack_f4 != (int *)0x0) {
      piStack_f4[1] = piStack_f4[1] + 1;
    }
    uStack_258 = 0x1c3d3000002396;
    puStack_260 = (undefined4 *)export::_Znwm(0x14);
    puStack_260[4] = piVar16;
    puStack_260[3] = piStack_f8;
    puStack_260[2] = puVar3;
    puStack_260[1] = piVar19;
    *puStack_260 = uVar18;
    if (*pcStack_100 == '\x01') {
      if (pcStack_100[1] == '\0') {
        unnamed_function_7942(&puStack_260,pcStack_100 + 2);
      }
    }
    else {
      if (*(int *)(pcStack_100 + 0x14) == *(int *)(pcStack_100 + 0x18)) {
        puVar14 = (undefined8 *)unnamed_function_180(pcStack_100 + 0x10,&puStack_260);
      }
      else {
        puVar14 = (undefined8 *)(*(int *)(pcStack_100 + 0x10) + *(int *)(pcStack_100 + 0x14) * 0x10)
        ;
        *puVar14 = CONCAT44(uStack_25c,puStack_260);
        *(undefined4 *)(puVar14 + 1) = (undefined4)uStack_258;
        *(int *)((int)puVar14 + 0xc) = uStack_258._4_4_;
        if (*(int *)(uStack_258._4_4_ + 4) != 0) {
          uStack_258 = 0x1743cc00000000;
        }
        puVar14 = puVar14 + 2;
      }
      *(int *)(pcStack_100 + 0x14) = (int)puVar14 - *(int *)(pcStack_100 + 0x10) >> 4;
    }
    if (*(uint *)(uStack_258._4_4_ + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(uStack_258._4_4_ + 4) * 4))(puStack_260);
    }
    if ((piStack_fc != (int *)0x0) &&
       (iVar9 = piStack_fc[1], piStack_fc[1] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_fc + 8) * 4))(piStack_fc);
      iVar9 = piStack_fc[2];
      if ((iVar9 == 0) || (piStack_fc[2] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_fc + 0x10) * 4))(piStack_fc);
      }
    }
    if ((piStack_104 != (int *)0x0) &&
       (iVar9 = piStack_104[1], piStack_104[1] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_104 + 8) * 4))(piStack_104);
      iVar9 = piStack_104[2];
      if ((iVar9 == 0) || (piStack_104[2] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_104 + 0x10) * 4))(piStack_104);
      }
    }
    if ((piStack_10c != (int *)0x0) &&
       (iVar9 = piStack_10c[1], piStack_10c[1] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_10c + 8) * 4))(piStack_10c);
      iVar9 = piStack_10c[2];
      if ((iVar9 == 0) || (piStack_10c[2] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_10c + 0x10) * 4))(piStack_10c);
      }
    }
    if ((piStack_114 != (int *)0x0) &&
       (iVar9 = piStack_114[1], piStack_114[1] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_114 + 8) * 4))(piStack_114);
      iVar9 = piStack_114[2];
      if ((iVar9 == 0) || (piStack_114[2] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_114 + 0x10) * 4))(piStack_114);
      }
    }
    piVar16 = piStack_134;
    if ((piStack_134 != (int *)0x0) &&
       (iVar9 = piStack_134[1], piStack_134[1] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_134 + 8) * 4))(piStack_134);
      iVar9 = piVar16[2];
      if ((iVar9 == 0) || (piVar16[2] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
      }
    }
    uVar15 = auStack_140._4_4_;
    if (((int *)auStack_140._4_4_ != (int *)0x0) &&
       (iVar9 = *(int *)(auStack_140._4_4_ + 4), *(int *)(auStack_140._4_4_ + 4) = iVar9 + -1,
       iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_140._4_4_ + 8) * 4))(auStack_140._4_4_);
      iVar9 = *(int *)(uVar15 + 8);
      if ((iVar9 == 0) || (*(int *)(uVar15 + 8) = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar15 + 0x10) * 4))(uVar15);
      }
    }
    piVar16 = uStack_148._4_4_;
    if ((uStack_148._4_4_ != (int *)0x0) &&
       (iVar9 = uStack_148._4_4_[1], uStack_148._4_4_[1] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_148._4_4_ + 8) * 4))(uStack_148._4_4_);
      iVar9 = piVar16[2];
      if ((iVar9 == 0) || (piVar16[2] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
      }
    }
    piVar16 = uStack_168._4_4_;
    if ((uStack_168._4_4_ != (int *)0x0) &&
       (iVar9 = uStack_168._4_4_[1], uStack_168._4_4_[1] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_168._4_4_ + 8) * 4))(uStack_168._4_4_);
      iVar9 = piVar16[2];
      if ((iVar9 == 0) || (piVar16[2] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
      }
    }
    piVar16 = piStack_16c;
    if ((piStack_16c != (int *)0x0) &&
       (iVar9 = piStack_16c[1], piStack_16c[1] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_16c + 8) * 4))(piStack_16c);
      iVar9 = piVar16[2];
      if ((iVar9 == 0) || (piVar16[2] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
      }
    }
    uVar15 = auStack_178._4_4_;
    if (((int *)auStack_178._4_4_ != (int *)0x0) &&
       (iVar9 = *(int *)(auStack_178._4_4_ + 4), *(int *)(auStack_178._4_4_ + 4) = iVar9 + -1,
       iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_178._4_4_ + 8) * 4))(auStack_178._4_4_);
      iVar9 = *(int *)(uVar15 + 8);
      if ((iVar9 == 0) || (*(int *)(uVar15 + 8) = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar15 + 0x10) * 4))(uVar15);
      }
    }
    piVar16 = uStack_198._4_4_;
    if ((uStack_198._4_4_ != (int *)0x0) &&
       (iVar9 = uStack_198._4_4_[1], uStack_198._4_4_[1] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_198._4_4_ + 8) * 4))(uStack_198._4_4_);
      iVar9 = piVar16[2];
      if ((iVar9 == 0) || (piVar16[2] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
      }
    }
    piVar16 = piStack_19c;
    if ((piStack_19c != (int *)0x0) &&
       (iVar9 = piStack_19c[1], piStack_19c[1] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_19c + 8) * 4))(piStack_19c);
      iVar9 = piVar16[2];
      if ((iVar9 == 0) || (piVar16[2] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
      }
    }
    uVar15 = auStack_1a8._4_4_;
    if (((int *)auStack_1a8._4_4_ != (int *)0x0) &&
       (iVar9 = *(int *)(auStack_1a8._4_4_ + 4), *(int *)(auStack_1a8._4_4_ + 4) = iVar9 + -1,
       iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1a8._4_4_ + 8) * 4))(auStack_1a8._4_4_);
      iVar9 = *(int *)(uVar15 + 8);
      if ((iVar9 == 0) || (*(int *)(uVar15 + 8) = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar15 + 0x10) * 4))(uVar15);
      }
    }
    piVar16 = piStack_1c4;
    if ((piStack_1c4 != (int *)0x0) &&
       (iVar9 = piStack_1c4[1], piStack_1c4[1] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1c4 + 8) * 4))(piStack_1c4);
      iVar9 = piVar16[2];
      if ((iVar9 == 0) || (piVar16[2] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
      }
    }
    piVar16 = piStack_1cc;
    if ((piStack_1cc != (int *)0x0) &&
       (iVar9 = piStack_1cc[1], piStack_1cc[1] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1cc + 8) * 4))(piStack_1cc);
      iVar9 = piVar16[2];
      if ((iVar9 == 0) || (piVar16[2] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
      }
    }
    piVar16 = piStack_1d4;
    if ((piStack_1d4 != (int *)0x0) &&
       (iVar9 = piStack_1d4[1], piStack_1d4[1] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1d4 + 8) * 4))(piStack_1d4);
      iVar9 = piVar16[2];
      if ((iVar9 == 0) || (piVar16[2] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
      }
    }
    piVar16 = piStack_1f4;
    if ((piStack_1f4 != (int *)0x0) &&
       (iVar9 = piStack_1f4[1], piStack_1f4[1] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1f4 + 8) * 4))(piStack_1f4);
      iVar9 = piVar16[2];
      if ((iVar9 == 0) || (piVar16[2] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
      }
    }
    uVar15 = auStack_200._4_4_;
    if (((int *)auStack_200._4_4_ != (int *)0x0) &&
       (iVar9 = *(int *)(auStack_200._4_4_ + 4), *(int *)(auStack_200._4_4_ + 4) = iVar9 + -1,
       iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_200._4_4_ + 8) * 4))(auStack_200._4_4_);
      iVar9 = *(int *)(uVar15 + 8);
      if ((iVar9 == 0) || (*(int *)(uVar15 + 8) = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar15 + 0x10) * 4))(uVar15);
      }
    }
    piVar16 = uStack_208._4_4_;
    if ((uStack_208._4_4_ != (int *)0x0) &&
       (iVar9 = uStack_208._4_4_[1], uStack_208._4_4_[1] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_208._4_4_ + 8) * 4))(uStack_208._4_4_);
      iVar9 = piVar16[2];
      if ((iVar9 == 0) || (piVar16[2] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
      }
    }
    piVar16 = apiStack_224[0];
    if ((apiStack_224[0] != (int *)0x0) &&
       (iVar9 = apiStack_224[0][1], apiStack_224[0][1] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*apiStack_224[0] + 8) * 4))(apiStack_224[0]);
      iVar9 = piVar16[2];
      if ((iVar9 == 0) || (piVar16[2] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
      }
    }
    uVar15 = auStack_230._4_4_;
    if (((int *)auStack_230._4_4_ != (int *)0x0) &&
       (iVar9 = *(int *)(auStack_230._4_4_ + 4), *(int *)(auStack_230._4_4_ + 4) = iVar9 + -1,
       iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_230._4_4_ + 8) * 4))(auStack_230._4_4_);
      iVar9 = *(int *)(uVar15 + 8);
      if ((iVar9 == 0) || (*(int *)(uVar15 + 8) = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar15 + 0x10) * 4))(uVar15);
      }
    }
    piVar16 = piStack_234;
    if ((piStack_234 != (int *)0x0) &&
       (iVar9 = piStack_234[1], piStack_234[1] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_234 + 8) * 4))(piStack_234);
      iVar9 = piVar16[2];
      if ((iVar9 == 0) || (piVar16[2] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
      }
    }
    if ((piVar19 != (int *)0x0) &&
       ((iVar9 = piVar19[2], iVar9 == 0 || (piVar19[2] = iVar9 + -1, iVar9 == 0)))) {
      (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(piVar19);
    }
    if ((piStack_f4 != (int *)0x0) &&
       (iVar9 = piStack_f4[1], piStack_f4[1] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_f4 + 8) * 4))(piStack_f4);
      iVar9 = piStack_f4[2];
      if ((iVar9 == 0) || (piStack_f4[2] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_f4 + 0x10) * 4))(piStack_f4);
      }
    }
    unnamed_function_7683();
    unnamed_function_7652();
    *(undefined1 *)(puVar3 + 0x8ba) = 0;
    if (*(char *)((int)puVar3 + 0x14b) < '\0') {
      puVar3[0x51] = 0;
      puVar10 = (undefined4 *)puVar3[0x50];
    }
    else {
      *(undefined1 *)((int)puVar3 + 0x14b) = 0;
      puVar10 = puVar3 + 0x50;
    }
    *(undefined1 *)puVar10 = 0;
    if (*(char *)((int)puVar3 + 0xdb) < '\0') {
      puVar3[0x35] = 0;
      puVar10 = (undefined4 *)puVar3[0x34];
    }
    else {
      *(undefined1 *)((int)puVar3 + 0xdb) = 0;
      puVar10 = puVar3 + 0x34;
    }
    *(undefined1 *)puVar10 = 0;
    uStack_50 = 0;
    uStack_58 = 3;
    puStack_60 = (undefined8 *)0x130738;
    piStack_44 = (int *)export::_Znwm(0x18);
    *(undefined1 *)((int)piStack_44 + 0x17) = 0;
    *piStack_44 = 0x174328;
    piStack_44[1] = 0;
    piStack_44[2] = 0;
    *(undefined1 *)(piStack_44 + 3) = 0;
    uStack_2c = 1;
    _auStack_40 = ZEXT816(0);
    piStack_48 = piStack_44 + 3;
    ppuStack_30 = &puStack_60;
    uStack_98 = CONCAT44(1,ppuStack_30);
    unnamed_function_5756(auStack_28,&uStack_98);
    uStack_a0 = uStack_8;
    auStack_b0 = auStack_18;
    auStack_c0 = auStack_28;
    unnamed_function_7937(0x143f3a,auStack_c0);
    piVar16 = piStack_34;
    if ((piStack_34 != (int *)0x0) &&
       (iVar9 = piStack_34[1], piStack_34[1] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
      iVar9 = piVar16[2];
      if ((iVar9 == 0) || (piVar16[2] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
      }
    }
    uVar15 = auStack_40._4_4_;
    if (((int *)auStack_40._4_4_ != (int *)0x0) &&
       (iVar9 = *(int *)(auStack_40._4_4_ + 4), *(int *)(auStack_40._4_4_ + 4) = iVar9 + -1,
       iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_40._4_4_ + 8) * 4))(auStack_40._4_4_);
      iVar9 = *(int *)(uVar15 + 8);
      if ((iVar9 == 0) || (*(int *)(uVar15 + 8) = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar15 + 0x10) * 4))(uVar15);
      }
    }
    piVar16 = piStack_44;
    if ((piStack_44 != (int *)0x0) &&
       (iVar9 = piStack_44[1], piStack_44[1] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
      iVar9 = piVar16[2];
      if ((iVar9 == 0) || (piVar16[2] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
      }
    }
    uStack_80 = 0;
    uStack_78 = 0;
    uStack_70 = 0;
    uStack_88 = 5;
    puStack_64 = (undefined4 *)export::_Znwm(0x18);
    puStack_64[5] = 0;
    *puStack_64 = 0x174360;
    *(undefined1 (*) [16])(puStack_64 + 1) = ZEXT816(0);
    puStack_68 = puStack_64 + 3;
    uStack_e8 = CONCAT71(uStack_87,uStack_88);
    auStack_e0._8_8_ = uStack_78;
    auStack_e0._0_8_ = uStack_80;
    auStack_d0._8_4_ = puStack_68;
    auStack_d0._0_8_ = uStack_70;
    auStack_d0._12_4_ = puStack_64;
    unnamed_function_7937(0x151827,&uStack_e8);
    unnamed_function_7653(auStack_90,puVar3,973.0,702.0,-76.0,0xb98,2);
    if ((piStack_8c != (int *)0x0) &&
       (iVar9 = piStack_8c[1], piStack_8c[1] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_8c + 8) * 4))(piStack_8c);
      iVar9 = piStack_8c[2];
      if ((iVar9 == 0) || (piStack_8c[2] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_8c + 0x10) * 4))(piStack_8c);
      }
    }
    unnamed_function_7658(puVar3,88.0,2);
    puStack_60 = (undefined8 *)export::_Znwm(0x20);
    *(undefined1 *)((int)puStack_60 + 0x1a) = 0;
    *puStack_60 = uRam001389e0;
    *(undefined1 (*) [16])(puStack_60 + 1) = auRam001389e8;
    *(undefined2 *)(puStack_60 + 3) = uRam001389f8;
    uStack_5c = 0x1a;
    uStack_58 = 0x20;
    uStack_57 = 0;
    cStack_55 = -0x80;
    unnamed_function_7687(puVar3,&puStack_60);
    if (cStack_55 < '\0') {
      unnamed_function_14769(puStack_60);
    }
    uStack_5c = uStack_5c & 0xffffff00;
    puStack_60 = (undefined8 *)0x656e6f6e;
    cStack_55 = '\x04';
    unnamed_function_7686(&puStack_60);
    if (cStack_55 < '\0') {
      unnamed_function_14769(puStack_60);
    }
    *(undefined4 *)((int)puVar3 + 0x13) = 0x1010101;
    *(undefined8 *)(puVar3 + 3) = 0x101010101010101;
    *(undefined8 *)(puVar3 + 1) = 0x101010101010101;
    *(undefined8 *)(puVar3 + 0x8bc) = 0x3ff0000000000000;
    *(undefined1 *)((int)puVar3 + 0x22e9) = 1;
    *(undefined1 *)(puVar3 + 0x8b6) = 1;
    puVar3[0x8a9] = 0;
    puVar3[0x8a8] = 0x2394;
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  puVar3 = puRam001ecc9c;
  if (cVar4 == '\0') {
    cRam001eccad = 0;
    if (cRam001eccae == '\0') {
      if (puRam001ecc9c != (undefined4 *)0x0) {
        unnamed_function_7947(puRam001ecc9c);
      }
    }
    else {
      cRam001eccae = '\0';
      puRam001ecc9c = (undefined4 *)0x0;
      if (puVar3 != (undefined4 *)0x0) {
        uVar15 = unnamed_function_7940(puVar3);
        unnamed_function_14769(uVar15);
        return;
      }
    }
  }
  return;
}



/* F7710_tutorial_update   WASM index 7710  Address 0x807d6732 */

/* WARNING: Removing unreachable block (ram,0x807d6ac4) */

void unnamed_function_7710(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  undefined1 auVar1 [16];
  undefined4 *puVar2;
  byte bVar3;
  int **ppiVar4;
  int *piVar5;
  byte bVar6;
  int *piVar7;
  int *piVar8;
  uint uVar9;
  undefined4 *puVar10;
  undefined4 in_register_20000004;
  undefined8 uVar11;
  undefined4 in_register_20000014;
  undefined8 uVar12;
  undefined4 in_register_20000024;
  undefined4 uVar13;
  char *pcVar14;
  undefined4 uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  int iVar19;
  undefined4 uVar20;
  double dVar21;
  longlong lVar22;
  bool bVar23;
  int iVar24;
  undefined1 *puVar25;
  int *piVar26;
  int iVar27;
  int *piVar28;
  uint *puVar29;
  int iVar30;
  int *piVar31;
  int *piVar32;
  int iVar33;
  int iVar34;
  undefined1 (*pauVar35) [16];
  undefined4 *puVar36;
  undefined8 uVar37;
  double dVar38;
  double dVar39;
  undefined1 auVar40 [16];
  double dVar41;
  double dVar42;
  undefined8 uStack_b60;
  undefined8 uStack_b58;
  undefined8 uStack_b50;
  undefined8 uStack_b48;
  undefined8 uStack_b40;
  undefined4 uStack_b38;
  undefined4 uStack_b34;
  double dStack_b30;
  undefined8 uStack_b28;
  int *piStack_b20;
  int *piStack_b1c;
  undefined4 uStack_b18;
  int *piStack_b14;
  undefined4 uStack_b10;
  int *piStack_b0c;
  undefined4 uStack_b08;
  undefined1 uStack_b00;
  double dStack_af8;
  undefined8 uStack_af0;
  undefined1 auStack_ae8 [12];
  int *piStack_adc;
  undefined4 *puStack_ad8;
  undefined4 uStack_ad4;
  undefined1 auStack_ad0 [8];
  undefined8 uStack_ac8;
  undefined4 uStack_ac0;
  int *piStack_abc;
  undefined1 uStack_ab8;
  int *piStack_ab4;
  undefined8 uStack_ab0;
  int *piStack_aa8;
  int *piStack_aa4;
  undefined1 auStack_aa0 [12];
  int *piStack_a94;
  undefined4 *puStack_a90;
  int *piStack_a8c;
  undefined1 auStack_a88 [4];
  int *piStack_a84;
  int *piStack_a7c;
  undefined1 auStack_a78 [4];
  int *piStack_a74;
  int *piStack_a6c;
  int *piStack_a64;
  undefined4 *puStack_a60;
  int *piStack_a5c;
  undefined4 uStack_a58;
  int *piStack_a54;
  undefined8 uStack_a50;
  undefined1 auStack_a48 [16];
  undefined1 auStack_a38 [16];
  undefined8 uStack_a28;
  undefined8 uStack_a20;
  undefined8 uStack_a18;
  undefined8 uStack_a10;
  undefined8 uStack_a08;
  undefined1 auStack_a00 [16];
  undefined8 uStack_9f0;
  undefined8 uStack_9e8;
  undefined8 uStack_9e0;
  undefined8 uStack_9d8;
  undefined4 **ppuStack_9d0;
  undefined4 uStack_9cc;
  undefined1 auStack_9c8 [20];
  int *piStack_9b4;
  int *piStack_9ac;
  int *piStack_9a4;
  undefined1 *puStack_9a0;
  undefined4 uStack_99c;
  undefined8 uStack_998;
  undefined1 auStack_990 [16];
  undefined1 auStack_980 [16];
  undefined4 uStack_970;
  int iStack_96c;
  undefined4 *puStack_968;
  undefined4 uStack_964;
  undefined1 uStack_960;
  undefined7 uStack_95f;
  int *piStack_958;
  int *piStack_954;
  undefined4 uStack_950;
  int *piStack_94c;
  undefined4 uStack_948;
  int *piStack_944;
  undefined8 uStack_940;
  undefined4 uStack_938;
  undefined1 uStack_930;
  double dStack_928;
  undefined8 uStack_920;
  undefined1 auStack_918 [16];
  undefined4 uStack_908;
  undefined1 uStack_900;
  undefined1 auStack_8f8 [16];
  undefined1 auStack_8e8 [16];
  undefined4 uStack_8d8;
  undefined1 uStack_8d0;
  undefined7 uStack_8cf;
  undefined8 uStack_8c8;
  undefined4 uStack_8c0;
  int iStack_8bc;
  undefined1 auStack_8b8 [16];
  undefined4 uStack_8a8;
  undefined1 uStack_8a0;
  double dStack_898;
  undefined1 auStack_890 [16];
  undefined8 uStack_880;
  undefined4 uStack_878;
  undefined1 uStack_870;
  double dStack_868;
  undefined1 auStack_860 [16];
  undefined8 uStack_850;
  undefined4 uStack_848;
  undefined1 uStack_840;
  double dStack_838;
  undefined1 auStack_830 [16];
  undefined8 uStack_820;
  undefined4 uStack_818;
  undefined1 uStack_810;
  undefined1 auStack_80c [4];
  undefined8 uStack_808;
  undefined1 auStack_800 [16];
  undefined8 uStack_7f0;
  undefined4 **ppuStack_7e8;
  undefined4 uStack_7e4;
  undefined8 uStack_7e0;
  undefined8 uStack_7d8;
  undefined8 uStack_7d0;
  undefined1 auStack_7c8 [8];
  undefined1 auStack_7c0 [4];
  int *piStack_7bc;
  undefined1 uStack_7b8;
  undefined7 uStack_7b7;
  undefined8 uStack_7b0;
  undefined1 uStack_7a8;
  undefined7 uStack_7a7;
  undefined4 *puStack_7a0;
  undefined4 *puStack_79c;
  undefined4 *puStack_798;
  int *piStack_794;
  int **ppiStack_790;
  int *piStack_78c;
  undefined4 **ppuStack_788;
  undefined4 *puStack_784;
  undefined1 auStack_780 [16];
  undefined1 auStack_770 [16];
  undefined8 uStack_760;
  undefined8 uStack_758;
  undefined8 uStack_750;
  undefined8 uStack_748;
  undefined8 uStack_740;
  undefined8 uStack_738;
  undefined8 uStack_730;
  undefined8 uStack_728;
  double dStack_720;
  undefined8 uStack_718;
  undefined1 auStack_710 [16];
  undefined8 uStack_700;
  undefined8 uStack_6f8;
  undefined8 uStack_6f0;
  undefined8 uStack_6e8;
  undefined8 uStack_6e0;
  undefined8 uStack_6d8;
  undefined8 uStack_6d0;
  undefined1 auStack_6c8 [16];
  undefined8 uStack_6b8;
  undefined1 auStack_6b0 [16];
  undefined8 uStack_6a0;
  undefined1 auStack_698 [16];
  undefined8 uStack_688;
  undefined1 auStack_680 [16];
  undefined8 uStack_670;
  undefined8 uStack_668;
  double dStack_660;
  undefined8 uStack_658;
  undefined1 auStack_650 [16];
  undefined8 uStack_640;
  undefined8 uStack_638;
  longlong lStack_630;
  undefined8 uStack_628;
  undefined1 auStack_620 [16];
  undefined8 uStack_610;
  undefined8 uStack_608;
  undefined8 uStack_600;
  undefined8 uStack_5f8;
  undefined1 auStack_5f0 [16];
  undefined8 uStack_5e0;
  undefined1 auStack_5d8 [16];
  undefined8 uStack_5c8;
  undefined1 auStack_5c0 [16];
  undefined8 uStack_5b0;
  undefined8 uStack_5a8;
  undefined8 uStack_5a0;
  undefined8 uStack_598;
  undefined8 uStack_590;
  undefined8 uStack_588;
  undefined8 uStack_580;
  undefined8 uStack_578;
  double dStack_570;
  undefined8 uStack_568;
  undefined1 auStack_560 [16];
  undefined8 uStack_550;
  undefined8 uStack_548;
  undefined8 uStack_540;
  undefined8 uStack_538;
  undefined8 uStack_530;
  undefined8 uStack_528;
  undefined8 uStack_520;
  undefined8 uStack_518;
  double dStack_510;
  undefined8 uStack_508;
  undefined8 uStack_500;
  undefined8 uStack_4f8;
  undefined8 uStack_4f0;
  undefined8 uStack_4e8;
  double dStack_4e0;
  undefined8 uStack_4d8;
  undefined8 uStack_4d0;
  undefined8 uStack_4c8;
  undefined8 uStack_4c0;
  undefined8 uStack_4b8;
  double dStack_4b0;
  undefined8 uStack_4a8;
  undefined1 auStack_4a0 [16];
  undefined8 uStack_490;
  undefined8 uStack_488;
  double dStack_480;
  undefined8 uStack_478;
  undefined1 auStack_470 [16];
  undefined8 uStack_460;
  undefined8 uStack_458;
  undefined8 uStack_450;
  undefined1 auStack_448 [16];
  undefined4 uStack_438;
  int *piStack_434;
  undefined4 uStack_430;
  int iStack_42c;
  int *piStack_428;
  int *piStack_424;
  undefined1 uStack_420;
  undefined7 uStack_41f;
  undefined8 uStack_418;
  undefined8 uStack_410;
  undefined1 auStack_408 [16];
  undefined4 uStack_3f8;
  undefined4 uStack_3f4;
  undefined1 uStack_3f0;
  undefined7 uStack_3ef;
  double dStack_3e8;
  undefined8 uStack_3e0;
  undefined1 auStack_3d8 [16];
  undefined4 uStack_3c8;
  undefined4 uStack_3c4;
  undefined1 uStack_3c0;
  undefined7 uStack_3bf;
  undefined8 uStack_3b8;
  undefined4 *puStack_3b0;
  undefined4 *puStack_3ac;
  undefined1 auStack_3a8 [16];
  undefined4 uStack_398;
  undefined4 uStack_394;
  undefined1 uStack_390;
  undefined7 uStack_38f;
  undefined8 uStack_388;
  undefined8 uStack_380;
  undefined1 auStack_378 [16];
  undefined4 uStack_368;
  undefined4 uStack_364;
  undefined1 uStack_360;
  undefined7 uStack_35f;
  undefined8 uStack_358;
  undefined4 *puStack_350;
  undefined4 *puStack_34c;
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
  longlong lStack_2f8;
  undefined8 uStack_2f0;
  undefined1 auStack_2e8 [16];
  undefined4 uStack_2d8;
  undefined4 uStack_2d4;
  undefined1 uStack_2d0;
  undefined7 uStack_2cf;
  undefined8 uStack_2c8;
  undefined8 uStack_2c0;
  undefined1 auStack_2b8 [16];
  undefined4 uStack_2a8;
  undefined4 uStack_2a4;
  undefined8 uStack_2a0;
  int iStack_298;
  undefined1 uStack_290;
  undefined7 uStack_28f;
  undefined8 uStack_288;
  undefined4 *puStack_280;
  undefined4 *puStack_27c;
  undefined1 auStack_278 [16];
  undefined4 uStack_268;
  undefined4 uStack_264;
  undefined1 uStack_260;
  undefined7 uStack_25f;
  undefined8 uStack_258;
  undefined8 uStack_250;
  undefined1 auStack_248 [16];
  undefined4 uStack_238;
  undefined4 uStack_234;
  undefined1 uStack_230;
  undefined7 uStack_22f;
  double dStack_228;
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
  double dStack_1c8;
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
  undefined1 uStack_170;
  undefined7 uStack_16f;
  double dStack_168;
  undefined8 uStack_160;
  undefined1 auStack_158 [16];
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined1 uStack_140;
  undefined7 uStack_13f;
  double dStack_138;
  undefined8 uStack_130;
  undefined1 auStack_128 [16];
  undefined4 uStack_118;
  undefined4 uStack_114;
  int iStack_110;
  int iStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  int *piStack_fc;
  undefined8 uStack_f8;
  int *piStack_f0;
  int *piStack_ec;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  int **ppiStack_d4;
  int *piStack_d0;
  int *piStack_cc;
  int iStack_c8;
  int iStack_c4;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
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
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  bVar3 = bRam001eccad;
  puVar2 = puRam001ecc9c;
  uVar11 = CONCAT44(in_register_20000024,param3);
  iVar27 = 0;
  puVar36 = (undefined4 *)0x0;
  if (puRam001ecc9c == (undefined4 *)0x0) {
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
    return;
  }
  bRam001eccad = 1;
  uStack_4 = 1;
  uStack_8 = 0x15040d;
  uStack_68 = 0x10015040d;
  pcVar14 = (char *)unnamed_function_7014(param3,&uStack_68);
  if (*pcVar14 == '\x02') {
    uStack_c = 1;
    uStack_10 = 0x15040d;
    uStack_70 = 0x10015040d;
    pcVar14 = (char *)unnamed_function_7014(param3,&uStack_70);
    uVar37 = *(undefined8 *)(pcVar14 + 8);
    if (1 < (byte)(*pcVar14 - 1U)) {
      uVar37 = 0;
    }
    *(undefined8 *)(puVar2 + 0x10) = uVar37;
  }
  uStack_14 = 1;
  uStack_18 = 0x15301b;
  uStack_78 = 0x10015301b;
  pcVar14 = (char *)unnamed_function_7014(param3,&uStack_78);
  if (*pcVar14 == '\x02') {
    uStack_1c = 1;
    uStack_20 = 0x15301b;
    uStack_80 = 0x10015301b;
    pcVar14 = (char *)unnamed_function_7014(param3,&uStack_80);
    uVar37 = *(undefined8 *)(pcVar14 + 8);
    if (1 < (byte)(*pcVar14 - 1U)) {
      uVar37 = 0;
    }
    *(undefined8 *)(puVar2 + 0x12) = uVar37;
  }
  uStack_28 = 0x12fef9;
  uStack_24 = 2;
  uStack_88 = 0x20012fef9;
  pcVar14 = (char *)unnamed_function_7014(param3,&uStack_88);
  if (*pcVar14 == '\x02') {
    uStack_30 = 0x12fef9;
    uStack_2c = 2;
    uStack_90 = 0x20012fef9;
    pcVar14 = (char *)unnamed_function_7014(param3,&uStack_90);
    uVar37 = *(undefined8 *)(pcVar14 + 8);
    if (1 < (byte)(*pcVar14 - 1U)) {
      uVar37 = 0;
    }
    *(undefined8 *)(puVar2 + 0x14) = uVar37;
  }
  uStack_38 = 0x13d77c;
  uStack_34 = 2;
  uStack_98 = 0x20013d77c;
  pcVar14 = (char *)unnamed_function_7014(param3,&uStack_98);
  if (*pcVar14 == '\x02') {
    uStack_40 = 0x13d77c;
    uStack_3c = 2;
    uStack_a0 = 0x20013d77c;
    pcVar14 = (char *)unnamed_function_7014(param3,&uStack_a0);
    uVar37 = *(undefined8 *)(pcVar14 + 8);
    if (1 < (byte)(*pcVar14 - 1U)) {
      uVar37 = 0;
    }
    *(undefined8 *)(puVar2 + 0x16) = uVar37;
  }
  uStack_44 = 5;
  uStack_48 = 0x144a02;
  uStack_a8 = 0x500144a02;
  pcVar14 = (char *)unnamed_function_7014(param3,&uStack_a8);
  if (*pcVar14 == '\x02') {
    uStack_4c = 5;
    uStack_50 = 0x144a02;
    uStack_b0 = 0x500144a02;
    pcVar14 = (char *)unnamed_function_7014(param3,&uStack_b0);
    uVar37 = *(undefined8 *)(pcVar14 + 8);
    if (1 < (byte)(*pcVar14 - 1U)) {
      uVar37 = 0;
    }
    *(undefined8 *)(puVar2 + 0x18) = uVar37;
  }
  uStack_58 = 0x1338f5;
  uStack_54 = 2;
  uStack_b8 = 0x2001338f5;
  uVar37 = CONCAT44(in_register_20000004,param3);
  uVar12 = CONCAT44(in_register_20000014,&uStack_b8);
  pcVar14 = (char *)unnamed_function_7014(param3,&uStack_b8);
  if (*pcVar14 == '\x02') {
    uStack_60 = 0x1338f5;
    uStack_5c = 2;
    uStack_c0 = 0x2001338f5;
    uVar37 = CONCAT44((int)((ulonglong)uVar37 >> 0x20),param3);
    uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),&uStack_c0);
    pcVar14 = (char *)unnamed_function_7014(param3,&uStack_c0);
    uVar20 = (undefined4)*(undefined8 *)(pcVar14 + 8);
    uVar15 = (undefined4)((ulonglong)*(undefined8 *)(pcVar14 + 8) >> 0x20);
    if (1 < (byte)(*pcVar14 - 1U)) {
      uVar20 = 0;
      uVar15 = 0;
    }
  }
  else {
    uVar20 = 0;
    uVar15 = 0x7ff80000;
  }
  uVar13 = (undefined4)((ulonglong)uVar37 >> 0x20);
  if (((*(char *)(puVar2 + 0x2b) != '\x01') || (*(char *)(puVar2 + 0x8b6) != '\x01')) ||
     (*(char *)((int)puVar2 + 0x23d6) != '\0')) goto code_r0x807db56a;
  dVar38 = 0.1;
  if ((double)CONCAT44(uVar15,uVar20) <= 0.1) {
    dVar38 = (double)CONCAT44(uVar15,uVar20);
  }
  *(double *)(puVar2 + 0x8e4) = dVar38 + *(double *)(puVar2 + 0x8e4);
  iVar24 = puVar2[0x8f3];
  if (iVar24 != 0) {
    iVar34 = puVar2[0x8f2];
    *(undefined8 *)(puVar2 + 0x8f2) = 0;
    uStack_108 = puVar2[0x8f4];
    puVar2[0x8f4] = 0;
    iStack_c4 = 0;
    piStack_cc = (int *)0x0;
    iStack_c8 = 0;
    iVar30 = 0;
    iStack_110 = iVar34;
    iStack_10c = iVar24;
    do {
      uVar37 = CONCAT44((int)((ulonglong)uVar37 >> 0x20),(int *)*puVar2);
      iVar19 = (**(code **)((ulonglong)*(uint *)(*(int *)*puVar2 + 0x68) * 4))(uVar37);
      uVar13 = (undefined4)((ulonglong)uVar11 >> 0x20);
      uVar15 = (undefined4)((ulonglong)uVar12 >> 0x20);
      uVar20 = (undefined4)((ulonglong)uVar37 >> 0x20);
      if (iVar19 != 0) {
        piVar26 = (int *)*puVar2;
        piVar7 = (int *)(iVar30 + iVar34);
        piVar32 = (int *)*piVar7;
        if (piVar32 == (int *)0x0) {
          iVar19 = piVar7[5];
        }
        else {
          uVar11 = CONCAT44(uVar20,piVar32);
          iVar19 = (**(code **)((ulonglong)*(uint *)(*piVar32 + 0xc) * 4))(uVar11);
          uVar20 = (undefined4)((ulonglong)uVar11 >> 0x20);
        }
        uVar37 = CONCAT44(uVar20,&ppiStack_d4);
        uVar12 = CONCAT44(uVar15,piVar26);
        uVar11 = CONCAT44(uVar13,iVar19);
        (**(code **)((ulonglong)*(uint *)(*piVar26 + 0x6c) * 4))(uVar37,uVar12,uVar11);
        piVar26 = piStack_d0;
        ppiVar4 = ppiStack_d4;
        if ((piStack_d0 != (int *)0x0) &&
           (iVar19 = piStack_d0[1], piStack_d0[1] = iVar19 + -1, iVar19 == 0)) {
          uVar37 = CONCAT44((int)((ulonglong)uVar37 >> 0x20),piStack_d0);
          (**(code **)((ulonglong)*(uint *)(*piStack_d0 + 8) * 4))(uVar37);
          iVar19 = piVar26[2];
          if ((iVar19 == 0) || (piVar26[2] = iVar19 + -1, iVar19 == 0)) {
            uVar37 = CONCAT44((int)((ulonglong)uVar37 >> 0x20),piVar26);
            (**(code **)((ulonglong)*(uint *)(*piVar26 + 0x10) * 4))(uVar37);
          }
        }
        if (ppiVar4 != (int **)0x0) {
          piVar26 = piVar7 + 2;
          iVar19 = piVar7[5];
          uVar37 = CONCAT44((int)((ulonglong)uVar37 >> 0x20),piVar7);
          uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),piVar26);
          uVar11 = CONCAT44((int)((ulonglong)uVar11 >> 0x20),iVar19);
          iVar19 = unnamed_function_7660(piVar7,piVar26,iVar19,(uint)*(byte *)(piVar7 + 6));
          if (iVar19 == 0) {
            uVar20 = (undefined4)((ulonglong)uVar37 >> 0x20);
            uVar15 = (undefined4)((ulonglong)uVar12 >> 0x20);
            if (iStack_c8 == iStack_c4) {
              uVar37 = CONCAT44(uVar20,&piStack_cc);
              uVar12 = CONCAT44(uVar15,piVar7);
              piVar32 = (int *)unnamed_function_7944(&piStack_cc,piVar7);
            }
            else {
              piVar32 = piStack_cc + iStack_c8 * 7;
              *piVar32 = *piVar7;
              iVar19 = piVar7[1];
              piVar32[1] = iVar19;
              if (iVar19 != 0) {
                *(int *)(iVar19 + 4) = *(int *)(iVar19 + 4) + 1;
              }
              piVar31 = piVar32 + 2;
              if (*(char *)((int)piVar7 + 0x13) < '\0') {
                uVar37 = CONCAT44(uVar20,piVar31);
                uVar12 = CONCAT44(uVar15,*piVar26);
                uVar11 = CONCAT44((int)((ulonglong)uVar11 >> 0x20),piVar7[3]);
                export::
                _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                          (piVar31,*piVar26,piVar7[3]);
              }
              else {
                piVar32[4] = piVar7[4];
                *(undefined8 *)piVar31 = *(undefined8 *)piVar26;
              }
              *(char *)(piVar32 + 6) = (char)piVar7[6];
              piVar32[5] = piVar7[5];
              piVar32 = piVar32 + 7;
            }
            iStack_c8 = ((int)piVar32 - (int)piStack_cc) / 0x1c;
          }
        }
      }
      iVar30 = iVar30 + 0x1c;
    } while (iVar24 * 0x1c != iVar30);
    iVar24 = puVar2[0x8f3];
    if (iVar24 != 0) {
      iVar34 = puVar2[0x8f2];
      iVar30 = 0;
      do {
        piVar26 = (int *)(iVar34 + iVar30);
        uVar20 = (undefined4)((ulonglong)uVar37 >> 0x20);
        if (iStack_c4 == iStack_c8) {
          uVar37 = CONCAT44(uVar20,&piStack_cc);
          piVar7 = (int *)unnamed_function_7944(&piStack_cc,piVar26);
        }
        else {
          piVar7 = piStack_cc + iStack_c8 * 7;
          *piVar7 = *piVar26;
          iVar19 = piVar26[1];
          piVar7[1] = iVar19;
          if (iVar19 != 0) {
            *(int *)(iVar19 + 4) = *(int *)(iVar19 + 4) + 1;
          }
          piVar32 = piVar7 + 2;
          if (*(char *)((int)piVar26 + 0x13) < '\0') {
            uVar37 = CONCAT44(uVar20,piVar32);
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (piVar32,piVar26[2],piVar26[3]);
          }
          else {
            piVar7[4] = piVar26[4];
            *(undefined8 *)piVar32 = *(undefined8 *)(piVar26 + 2);
          }
          *(char *)(piVar7 + 6) = (char)piVar26[6];
          piVar7[5] = piVar26[5];
          piVar7 = piVar7 + 7;
        }
        iStack_c8 = ((int)piVar7 - (int)piStack_cc) / 0x1c;
        iVar30 = iVar30 + 0x1c;
      } while (iVar24 * 0x1c != iVar30);
    }
    uVar13 = (undefined4)((ulonglong)uVar37 >> 0x20);
    piVar26 = puVar2 + 0x8f2;
    iVar24 = *piVar26;
    if (iVar24 != 0) {
      iVar30 = iVar24;
      if (puVar2[0x8f3] != 0) {
        iVar30 = puVar2[0x8f3] * 0x1c;
        do {
          iVar34 = iVar30 + iVar24;
          if (*(char *)(iVar34 + -9) < '\0') {
            uVar37 = CONCAT44((int)((ulonglong)uVar37 >> 0x20),*(undefined4 *)(iVar34 + -0x14));
            unnamed_function_14769(*(undefined4 *)(iVar34 + -0x14));
          }
          piVar7 = *(int **)(iVar34 + -0x18);
          if ((piVar7 != (int *)0x0) && (iVar34 = piVar7[1], piVar7[1] = iVar34 + -1, iVar34 == 0))
          {
            uVar37 = CONCAT44((int)((ulonglong)uVar37 >> 0x20),piVar7);
            (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(uVar37);
            iVar34 = piVar7[2];
            if ((iVar34 == 0) || (piVar7[2] = iVar34 + -1, iVar34 == 0)) {
              uVar37 = CONCAT44((int)((ulonglong)uVar37 >> 0x20),piVar7);
              (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(uVar37);
            }
          }
          uVar13 = (undefined4)((ulonglong)uVar37 >> 0x20);
          iVar30 = iVar30 + -0x1c;
        } while (iVar30 != 0);
        iVar30 = *piVar26;
      }
      puVar2[0x8f3] = (iVar24 - iVar30) / 0x1c;
      unnamed_function_14769(iVar30);
      puVar2[0x8f4] = 0;
      piVar26[0] = 0;
      piVar26[1] = 0;
    }
    puVar2[0x8f2] = piStack_cc;
    *(ulonglong *)(puVar2 + 0x8f3) = CONCAT44(iStack_c4,iStack_c8);
    iStack_c4 = 0;
    piStack_cc = (int *)0x0;
    iStack_c8 = 0;
    ppiStack_d4 = &piStack_cc;
    unnamed_function_7941(&ppiStack_d4);
    piStack_cc = &iStack_110;
    unnamed_function_7941(&piStack_cc);
  }
  iVar24 = puVar2[0x8b7];
  if ((iVar24 != 0) && (*(char *)(iVar24 + 0x10) == '\x01')) {
    uVar11 = CONCAT44(uVar13,*(int **)(iVar24 + 8));
    (**(code **)((ulonglong)*(uint *)(**(int **)(iVar24 + 8) + 0x30) * 4))
              (uVar11,dVar38,0x3ff0000000000000);
    uVar13 = (undefined4)((ulonglong)uVar11 >> 0x20);
  }
  if (*(double *)(puVar2 + 0x3a) < *(double *)(puVar2 + 0x8e4) - *(double *)(puVar2 + 0x38)) {
    if (*(char *)((int)puVar2 + 0xdb) < '\0') {
      puVar2[0x35] = 0;
      puVar10 = (undefined4 *)puVar2[0x34];
    }
    else {
      *(undefined1 *)((int)puVar2 + 0xdb) = 0;
      puVar10 = puVar2 + 0x34;
    }
    *(undefined1 *)puVar10 = 0;
    if (*(char *)((int)puVar2 + 0xfb) < '\0') {
      puVar2[0x3d] = 0;
      puVar10 = (undefined4 *)puVar2[0x3c];
    }
    else {
      *(undefined1 *)((int)puVar2 + 0xfb) = 0;
      puVar10 = puVar2 + 0x3c;
    }
    *(undefined1 *)puVar10 = 0;
    if (*(char *)((int)puVar2 + 0x107) < '\0') {
      puVar2[0x40] = 0;
      puVar10 = (undefined4 *)puVar2[0x3f];
    }
    else {
      *(undefined1 *)((int)puVar2 + 0x107) = 0;
      puVar10 = puVar2 + 0x3f;
    }
    *(undefined1 *)puVar10 = 0;
    puStack_7a0 = (undefined4 *)0x0;
    puStack_79c = (undefined4 *)0x0;
    puStack_798 = (undefined4 *)0x0;
    piStack_794 = (int *)0x0;
    ppiStack_790 = (int **)0x0;
    piStack_78c = (int *)0x0;
    uStack_7a8 = 5;
    puStack_784 = (undefined4 *)export::_Znwm(0x18);
    puStack_784[5] = 0;
    *puStack_784 = 0x174360;
    *(undefined1 (*) [16])(puStack_784 + 1) = ZEXT816(0);
    ppuStack_788 = (undefined4 **)(puStack_784 + 3);
    uStack_7d0 = CONCAT71(uStack_7a7,uStack_7a8);
    auStack_7c8._4_4_ = puStack_79c;
    auStack_7c8._0_4_ = puStack_7a0;
    unique0x10001d56 = puStack_798;
    piStack_7bc = piStack_794;
    auVar40._8_4_ = ppuStack_788;
    auVar40._0_8_ = CONCAT44(piStack_78c,ppiStack_790);
    auVar40._12_4_ = puStack_784;
    uStack_7b8 = SUB41(ppiStack_790,0);
    uStack_7b7 = (undefined7)(CONCAT44(piStack_78c,ppiStack_790) >> 8);
    uStack_7b0 = auVar40._8_8_;
    unnamed_function_7937(0x151827,&uStack_7d0);
  }
  if ((*(char *)(puVar2 + 0x31) == '\0') && (iVar24 = unnamed_function_7679(), iVar24 == 0)) {
    uVar11 = CONCAT44(uVar13,(int *)*puVar2);
    iVar24 = (**(code **)((ulonglong)*(uint *)(*(int *)*puVar2 + 100) * 4))(uVar11);
    uVar13 = (undefined4)((ulonglong)uVar11 >> 0x20);
    if (iVar24 == 0) {
      uVar11 = CONCAT44(uVar13,(int *)*puVar2);
      uVar9 = (**(code **)((ulonglong)*(uint *)(*(int *)*puVar2 + 0x44) * 4))(uVar11);
      uVar13 = (undefined4)((ulonglong)uVar11 >> 0x20);
      uVar9 = uVar9 ^ 1;
    }
    else {
      uVar9 = 0;
    }
    if ((uVar9 == 0) || (*(char *)((int)puVar2 + 0xad) == '\x01')) goto code_r0x807d70f3;
    *(undefined1 *)((int)puVar2 + 0x2a) = 0;
    uVar9 = puVar2[0x8a8];
    uVar18 = puVar2[0x8a9] & 1;
    if (uVar9 != 0 || uVar18 != 0) {
      piVar26 = (int *)((int)puVar2 + ((int)puVar2[0x8a9] >> 1));
      if (uVar18 != 0) {
        uVar9 = *(uint *)(*piVar26 + uVar9);
      }
      uVar11 = CONCAT44(uVar13,piVar26);
      (**(code **)((ulonglong)uVar9 * 4))(uVar11);
      uVar13 = (undefined4)((ulonglong)uVar11 >> 0x20);
    }
  }
  else {
code_r0x807d70f3:
    if (*(double *)(puVar2 + 0x32) < *(double *)(puVar2 + 0x8e4)) {
      *(undefined1 *)(puVar2 + 0x31) = 0;
    }
    *(undefined1 *)((int)puVar2 + 0x2a) = 1;
    if ((*(char *)((int)puVar2 + 0xc5) == '\x01') && (*(char *)(puVar2 + 0x8f5) == '\x01')) {
      *(undefined1 *)(puVar2 + 0x31) = 0;
    }
    if ((((puVar2[0x2a] != 0) && (*(char *)((int)puVar2 + 0xad) == '\x01')) &&
        (*(char *)((int)puVar2 + 0x23d5) == '\x01')) &&
       (iVar24 = unnamed_function_7679(), iVar24 == 0)) {
      *(undefined1 *)((int)puVar2 + 0x23d5) = 0;
      iVar24 = puVar2[0x2a];
      if (iVar24 == 1) {
        puVar10 = (undefined4 *)unnamed_function_547(auStack_800 + 8,0x131da7);
        unnamed_function_7721(puVar2 + 0xb,puVar10);
        if (*(char *)((int)puVar10 + 0xb) < '\0') {
          unnamed_function_14769(*puVar10);
        }
        unnamed_function_7653(&ppuStack_788,puVar2,541.0,657.0,-104.0,0xa6d,100);
        unnamed_function_523(&ppuStack_788);
        unnamed_function_7653(&ppiStack_790,puVar2,541.0,653.0,-104.0,0xa6e,0x65);
        unnamed_function_523(&ppiStack_790);
        unnamed_function_7664(puVar2,565.0,666.0,100);
        unnamed_function_7664(puVar2,567.0,664.0,0x65);
        unnamed_function_7658(puVar2,230.0,100);
        unnamed_function_7658(puVar2,230.0,0x65);
        puVar10 = (undefined4 *)unnamed_function_547(auStack_800 + 8,0x12ece4);
        unnamed_function_7661(puVar2,puVar10,100,0);
        if (*(char *)((int)puVar10 + 0xb) < '\0') {
          unnamed_function_14769(*puVar10);
        }
        puVar10 = (undefined4 *)unnamed_function_547(auStack_800 + 8,0x12ece4);
        unnamed_function_7661(puVar2,puVar10,0x65,0);
        if (*(char *)((int)puVar10 + 0xb) < '\0') {
          unnamed_function_14769(*puVar10);
        }
        unnamed_function_7663(puVar2,0x13a);
        unnamed_function_7663(puVar2,0x13b);
        unnamed_function_7663(puVar2,0x13c);
        unnamed_function_7663(puVar2,0x13d);
        unnamed_function_7663(puVar2,0x13e);
        unnamed_function_7663(puVar2,0x13f);
        unnamed_function_7663(puVar2,0x140);
        unnamed_function_7663(puVar2,0x130);
        unnamed_function_7663(puVar2,0x131);
        unnamed_function_7663(puVar2,0x132);
        unnamed_function_7663(puVar2,0x133);
        unnamed_function_7663(puVar2,0x134);
        unnamed_function_7663(puVar2,0x135);
        unnamed_function_7663(puVar2,0x136);
        unnamed_function_7663(puVar2,0x137);
        unnamed_function_7663(puVar2,0x138);
        unnamed_function_7663(puVar2,0x139);
        unnamed_function_7663(puVar2,0x13a);
        unnamed_function_7663(puVar2,0x13b);
        unnamed_function_7663(puVar2,0x13c);
        unnamed_function_7663(puVar2,0x13d);
        unnamed_function_7663(puVar2,0x13e);
        unnamed_function_7663(puVar2,0x13f);
        unnamed_function_7663(puVar2,0x140);
        unnamed_function_7663(puVar2,0x141);
        unnamed_function_7663(puVar2,0x142);
        unnamed_function_7663(puVar2,0x143);
        unnamed_function_7663(puVar2,0x144);
        unnamed_function_7663(puVar2,0x145);
        unnamed_function_7663(puVar2,0x146);
        unnamed_function_7663(puVar2,0x147);
        unnamed_function_7663(puVar2,0x148);
        unnamed_function_7663(puVar2,0x149);
        unnamed_function_7663(puVar2,0x14a);
        unnamed_function_7663(puVar2,200);
        unnamed_function_7663(puVar2,0xc9);
        unnamed_function_7663(puVar2,0xca);
        unnamed_function_7663(puVar2,0xcb);
        unnamed_function_7663(puVar2,0xcc);
        unnamed_function_7663(puVar2,0xcd);
        if (*(char *)((int)puVar2 + 0x14b) < '\0') {
          puVar2[0x51] = 0;
          puVar10 = (undefined4 *)puVar2[0x50];
        }
        else {
          *(undefined1 *)((int)puVar2 + 0x14b) = 0;
          puVar10 = puVar2 + 0x50;
        }
        *(undefined1 *)puVar10 = 0;
      }
      else if (iVar24 == 2) {
        puVar10 = (undefined4 *)unnamed_function_547(auStack_800 + 8,0x1553e8);
        unnamed_function_7721(puVar2 + 0xb,puVar10);
        if (*(char *)((int)puVar10 + 0xb) < '\0') {
          unnamed_function_14769(*puVar10);
        }
        unnamed_function_7671(puVar2);
        unnamed_function_7653(&puStack_798,puVar2,569.0,675.0,-101.0,0xa72,0x3e9);
        unnamed_function_523(&puStack_798);
        unnamed_function_7653(&puStack_7a0,puVar2,570.0,672.0,-101.0,0xa72,0x3ea);
        unnamed_function_523(&puStack_7a0);
        unnamed_function_7653(&uStack_7a8,puVar2,571.0,672.0,-101.0,0xa72,0x3eb);
        unnamed_function_523(&uStack_7a8);
        unnamed_function_7653(&uStack_7b0,puVar2,564.0,680.0,-101.0,0xb51,0x3ec);
        unnamed_function_523(&uStack_7b0);
        unnamed_function_7658(puVar2,20.0,0x3e9);
        unnamed_function_7658(puVar2,20.0,0x3ea);
        unnamed_function_7658(puVar2,20.0,0x3eb);
        unnamed_function_7658(puVar2,20.0,0x3ec);
        puVar25 = auStack_800 + 8;
        ppuStack_7e8 = (undefined4 **)0x66666666;
        uStack_7e4 = 0x40853e66;
        uStack_7f0 = 0xc059400000000000;
        auStack_800._8_8_ = 0x4081accccccccccd;
        unnamed_function_7665(puVar2,puVar25,0x65);
        ppuStack_7e8 = (undefined4 **)0x33333333;
        uStack_7e4 = 0x40851733;
        uStack_7f0 = 0xc059400000000000;
        auStack_800._8_8_ = 0x40819e6666666666;
        unnamed_function_7665(puVar2,puVar25,100);
        puVar10 = (undefined4 *)unnamed_function_547(puVar25,0x166b87);
        unnamed_function_7661(puVar2,puVar10,100,0);
        if (*(char *)((int)puVar10 + 0xb) < '\0') {
          unnamed_function_14769(*puVar10);
        }
        puVar10 = (undefined4 *)unnamed_function_547(auStack_800 + 8,0x131d51);
        unnamed_function_7661(puVar2,puVar10,0x65,0);
        if (*(char *)((int)puVar10 + 0xb) < '\0') {
          unnamed_function_14769(*puVar10);
        }
        unnamed_function_7658(puVar2,180.0,100);
        unnamed_function_7658(puVar2,90.0,0x65);
        ppuStack_7e8 = (undefined4 **)0x9999999a;
        uStack_7e4 = 0x4084e199;
        uStack_7f0 = 0xc058800000000000;
        auStack_800._8_8_ = 0x4081fccccccccccd;
        unnamed_function_7634(puVar2,auStack_800 + 8);
      }
      else if (iVar24 == 3) {
        puVar10 = (undefined4 *)unnamed_function_547(auStack_800 + 8,0x155300);
        unnamed_function_7721(puVar2 + 0xb,puVar10);
        if (*(char *)((int)puVar10 + 0xb) < '\0') {
          unnamed_function_14769(*puVar10);
        }
        unnamed_function_7663(puVar2,0x3ec);
        puVar25 = auStack_800 + 8;
        ppuStack_7e8 = (undefined4 **)0xcccccccd;
        uStack_7e4 = 0x408498cc;
        uStack_7f0 = 0xc059000000000000;
        auStack_800._8_8_ = 0x4081ca6666666666;
        unnamed_function_7665(puVar2,puVar25,0x65);
        ppuStack_7e8 = (undefined4 **)0x66666666;
        uStack_7e4 = 0x4084b266;
        uStack_7f0 = 0xc059400000000000;
        auStack_800._8_8_ = 0x4081a33333333333;
        unnamed_function_7665(puVar2,puVar25,100);
        puVar10 = (undefined4 *)unnamed_function_547(puVar25,0x166b87);
        unnamed_function_7661(puVar2,puVar10,100,0);
        if (*(char *)((int)puVar10 + 0xb) < '\0') {
          unnamed_function_14769(*puVar10);
        }
        unnamed_function_7658(puVar2,-25.0,100);
        unnamed_function_7658(puVar2,60.0,0x65);
        puVar10 = (undefined4 *)unnamed_function_547(auStack_800 + 8,0x131d51);
        unnamed_function_7661(puVar2,puVar10,0x65,0);
        if (*(char *)((int)puVar10 + 0xb) < '\0') {
          unnamed_function_14769(*puVar10);
        }
        unnamed_function_7653(&uStack_7b8,puVar2,567.0,658.0,-101.0,0xa73,0x3ed);
        unnamed_function_523(&uStack_7b8);
        unnamed_function_7658(puVar2,197.0,0x3ed);
      }
      else if (iVar24 == 4) {
        puVar10 = (undefined4 *)unnamed_function_547(auStack_800 + 8,0x154445);
        unnamed_function_7721(puVar2 + 0xb,puVar10);
        if (*(char *)((int)puVar10 + 0xb) < '\0') {
          unnamed_function_14769(*puVar10);
        }
        *(undefined1 *)(puVar2 + 0x8de) = 0;
        unnamed_function_7663(puVar2,0x3ed);
        unnamed_function_7663(puVar2,100);
        unnamed_function_7663(puVar2,0x65);
        ppuStack_7e8 = (undefined4 **)0x0;
        uStack_7e4 = 0x4084c800;
        uStack_7f0 = 0xc059400000000000;
        auStack_800._8_8_ = 0x4081b00000000000;
        unnamed_function_7630(puVar2,auStack_800 + 8);
        unnamed_function_7684(puVar2,0);
        unnamed_function_7685(puVar2,2);
      }
      else if (iVar24 == 5) {
        puVar10 = (undefined4 *)unnamed_function_547(auStack_800 + 8,0x15540d);
        unnamed_function_7721(puVar2 + 0xb,puVar10);
        if (*(char *)((int)puVar10 + 0xb) < '\0') {
          unnamed_function_14769(*puVar10);
        }
        unnamed_function_7663(puVar2,0x3f4);
      }
      else if (iVar24 == 6) {
        puVar10 = (undefined4 *)unnamed_function_547(auStack_800 + 8,0x155325);
        unnamed_function_7721(puVar2 + 0xb,puVar10);
        if (*(char *)((int)puVar10 + 0xb) < '\0') {
          unnamed_function_14769(*puVar10);
        }
        unnamed_function_7663(puVar2,3000);
        unnamed_function_7653(auStack_7c8 + 8,puVar2,563.0,967.0,-133.0,0xa76,4000);
        unnamed_function_523(auStack_7c8 + 8);
        unnamed_function_7658(puVar2,266.0,4000);
        unnamed_function_7637(auStack_7c8,puVar2,4000);
        unnamed_function_7653(&uStack_7d0,puVar2,562.0,967.0,-133.0,0xb56,3000);
        uStack_7d8 = 0;
        ppuStack_7e8 = (undefined4 **)0x0;
        uStack_7e4 = 0;
        uStack_7e0 = 0;
        auStack_800[8] = auStack_7c8._0_4_ != 0;
        auStack_800._9_3_ = 0;
        if (auStack_7c8._4_4_ != 0) {
          *(int *)(auStack_7c8._4_4_ + 4) = *(int *)(auStack_7c8._4_4_ + 4) + 1;
        }
        uStack_7f0 = CONCAT44(uStack_7f0._4_4_,auStack_7c8._4_4_);
        auStack_800._12_4_ = auStack_7c8._0_4_;
        puVar25 = auStack_800 + 8;
        unnamed_function_7659(puVar2,&uStack_7d0,puVar25);
        unnamed_function_7874(puVar25);
        puVar10 = (undefined4 *)unnamed_function_547(puVar25,0x131d51);
        unnamed_function_7661(puVar2,puVar10,3000,0);
        if (*(char *)((int)puVar10 + 0xb) < '\0') {
          unnamed_function_14769(*puVar10);
        }
        uStack_7d8 = 0;
        ppuStack_7e8 = (undefined4 **)0x0;
        uStack_7e4 = 0;
        uStack_7e0 = 0;
        auStack_800[8] = (int)uStack_7d0 != 0;
        auStack_800._9_3_ = 0;
        if (uStack_7d0._4_4_ != (int *)0x0) {
          *(int *)((int)uStack_7d0._4_4_ + 4) = *(int *)((int)uStack_7d0._4_4_ + 4) + 1;
        }
        uStack_7f0 = CONCAT44(uStack_7f0._4_4_,uStack_7d0._4_4_);
        auStack_800._12_4_ = (int)uStack_7d0;
        puVar25 = auStack_800 + 8;
        unnamed_function_7659(puVar2,auStack_7c8,puVar25);
        unnamed_function_7874(puVar25);
        puVar10 = (undefined4 *)unnamed_function_547(puVar25,0x166b87);
        unnamed_function_7661(puVar2,puVar10,4000,0);
        if (*(char *)((int)puVar10 + 0xb) < '\0') {
          unnamed_function_14769(*puVar10);
        }
        ppuStack_7e8 = (undefined4 **)0x66666666;
        uStack_7e4 = 0x408ebe66;
        uStack_7f0 = 0xc060b00000000000;
        auStack_800._8_8_ = 0x4082633333333333;
        unnamed_function_7630(puVar2,auStack_800 + 8);
        unnamed_function_523(&uStack_7d0);
        unnamed_function_523(auStack_7c8);
      }
      else if (iVar24 == 7) {
        puVar10 = (undefined4 *)unnamed_function_547(auStack_800 + 8,0x154458);
        unnamed_function_7721(puVar2 + 0xb,puVar10);
        if (*(char *)((int)puVar10 + 0xb) < '\0') {
          unnamed_function_14769(*puVar10);
        }
        unnamed_function_7672(puVar2);
        unnamed_function_7653((int)&uStack_808 + 4,puVar2,558.0,949.0,-133.0,0xa88,0xfa1);
        unnamed_function_523((int)&uStack_808 + 4);
        unnamed_function_7658(puVar2,-132.0,0xfa1);
        unnamed_function_7663(puVar2,3000);
        unnamed_function_7663(puVar2,4000);
        if (puVar2[0x8b7] != 0) {
          unnamed_function_7732(puVar2[0x8b7]);
          auStack_800._8_8_ = 0;
          unnamed_function_536(puVar2 + 0x8b7,auStack_800 + 8);
          unnamed_function_523(auStack_800 + 8);
        }
        if (puVar2[0x8c0] == 0) {
          puVar10 = (undefined4 *)unnamed_function_547(auStack_800 + 8,0x1515bb);
          uVar20 = unnamed_function_7645(puVar10);
          puVar2[0x8c0] = uVar20;
          if (*(char *)((int)puVar10 + 0xb) < '\0') {
            unnamed_function_14769(*puVar10);
          }
        }
      }
      else {
        if (iVar24 == 8) goto code_r0x807d7e97;
        if (iVar24 == 9) {
          puVar10 = (undefined4 *)unnamed_function_547(auStack_800 + 8,0x1553fb);
          unnamed_function_7721(puVar2 + 0xb,puVar10);
          if (*(char *)((int)puVar10 + 0xb) < '\0') {
            unnamed_function_14769(*puVar10);
          }
          unnamed_function_7658(puVar2,180.0,0x13ec);
          puVar10 = (undefined4 *)unnamed_function_547(auStack_800 + 8,0x12e5f7);
          unnamed_function_7661(puVar2,puVar10,0x13ec,0);
          if (*(char *)((int)puVar10 + 0xb) < '\0') {
            unnamed_function_14769(*puVar10);
          }
          unnamed_function_7663(puVar2,2);
          if (puVar2[0x8c0] != 0) {
            unnamed_function_7646(puVar2[0x8c0]);
            puVar2[0x8c0] = 0;
          }
        }
        else if (iVar24 == 10) {
          puVar10 = (undefined4 *)unnamed_function_547(auStack_800 + 8,0x166843);
          unnamed_function_7721(puVar2 + 0xb,puVar10);
          if (*(char *)((int)puVar10 + 0xb) < '\0') {
            unnamed_function_14769(*puVar10);
          }
          unnamed_function_7653(auStack_80c,puVar2,907.0,710.0,12.0,0xa75,5000);
          unnamed_function_523(auStack_80c);
          uVar20 = 0x4066e000;
          unnamed_function_7658(puVar2,183.0,5000);
          uVar11 = CONCAT44(uVar13,(int *)*puVar2);
          (**(code **)((ulonglong)*(uint *)(*(int *)*puVar2 + 0x20) * 4))(uVar11,CONCAT44(uVar20,1))
          ;
          uVar13 = (undefined4)((ulonglong)uVar11 >> 0x20);
        }
        else {
          if (iVar24 != 0xb) goto code_r0x807d7e97;
          puVar10 = (undefined4 *)unnamed_function_547(auStack_800 + 8,0x155313);
          unnamed_function_7721(puVar2 + 0xb,puVar10);
          if (*(char *)((int)puVar10 + 0xb) < '\0') {
            unnamed_function_14769(*puVar10);
          }
          if (puVar2[0x8c0] != 0) {
            unnamed_function_7646(puVar2[0x8c0]);
            puVar2[0x8c0] = 0;
          }
          *(undefined8 *)(puVar2 + 0x8bc) = 0x3ff0000000000000;
          *(undefined1 *)((int)puVar2 + 0x22e9) = 1;
          unnamed_function_7663(puVar2,0x13ec);
          unnamed_function_7663(puVar2,0x13ed);
        }
      }
      unnamed_function_7669(puVar2);
      unnamed_function_7648(puVar2);
      unnamed_function_7642();
      auVar40 = auStack_800;
      auStack_800[0xc] = 0;
      auStack_800._0_8_ = auVar40._0_8_;
      auStack_800._8_4_ = 0x656e6f6e;
      uStack_7f0._0_4_ = CONCAT13(4,(undefined3)uStack_7f0);
      unnamed_function_7686(auStack_800 + 8);
      if (uStack_7f0._3_1_ < '\0') {
        unnamed_function_14769(auStack_800._8_4_);
      }
      *(undefined1 *)((int)puVar2 + 0xad) = 0;
      unnamed_function_7675(puVar2);
      puVar2[0x8e6] = 0;
      *(undefined2 *)(puVar2 + 0x8ba) = 0;
      if (puVar2[0x2a] == 0xb) {
        *(undefined8 *)(puVar2 + 0x8bc) = 0x3ff0000000000000;
        *(undefined1 *)((int)puVar2 + 0x22e9) = 1;
      }
      else {
        unnamed_function_7690();
      }
    }
  }
code_r0x807d7e97:
  if (*(char *)((int)puVar2 + 0xb2) == '\x01') {
    *(double *)(puVar2 + puVar2[0x30] * 2 + 0x58) =
         FLOOR(*(double *)(puVar2 + 0x8e4) - *(double *)(puVar2 + 0x2e));
  }
  if (*(char *)((int)puVar2 + 0xad) == '\x01') {
    if (*(char *)((int)puVar2 + 0xae) == '\0') {
      *(undefined1 *)((int)puVar2 + 0xae) = 1;
      ppiStack_790 = (int **)0x0;
      piStack_78c = (int *)0x0;
      puStack_7a0 = (undefined4 *)0x0;
      puStack_79c = (undefined4 *)0x0;
      puStack_798 = (undefined4 *)0x0;
      piStack_794 = (int *)0x0;
      uStack_7a8 = 5;
      puStack_784 = (undefined4 *)export::_Znwm(0x18);
      puStack_784[5] = 0;
      *puStack_784 = 0x174360;
      *(undefined1 (*) [16])(puStack_784 + 1) = ZEXT816(0);
      ppuStack_788 = (undefined4 **)(puStack_784 + 3);
      uStack_7d0 = CONCAT71(uStack_7a7,uStack_7a8);
      auStack_7c8._4_4_ = puStack_79c;
      auStack_7c8._0_4_ = puStack_7a0;
      unique0x10001d7a = puStack_798;
      piStack_7bc = piStack_794;
      auVar1._8_4_ = ppuStack_788;
      auVar1._0_8_ = CONCAT44(piStack_78c,ppiStack_790);
      auVar1._12_4_ = puStack_784;
      uStack_7b8 = SUB41(ppiStack_790,0);
      uStack_7b7 = (undefined7)(CONCAT44(piStack_78c,ppiStack_790) >> 8);
      uStack_7b0 = auVar1._8_8_;
      unnamed_function_7937(0x14344e,&uStack_7d0);
      if (*(char *)((int)puVar2 + 0xad) == '\0') goto code_r0x807d7f91;
    }
    if (*(char *)(puVar2 + 0x2b) != '\x01') goto code_r0x807d8028;
    if (*(char *)(puVar2 + 0x8ea) == '\x01') {
      dVar42 = (double)(**(code **)((ulonglong)*(uint *)(*(int *)*puVar2 + 0x18) * 4))
                                 (CONCAT44(uVar13,(int *)*puVar2));
      dVar21 = *(double *)(puVar2 + 0x8e8);
      dVar39 = unnamed_function_14710(dVar21 - dVar42);
      dVar21 = unnamed_function_14698(dVar21 - dVar42);
      dVar21 = unnamed_function_14693(dVar39,dVar21);
      dVar41 = dVar38 * 4.0;
      if (1.0 <= dVar41) {
        dVar41 = 1.0;
      }
      uVar11 = CONCAT44((int)((ulonglong)dVar39 >> 0x20),(int *)*puVar2);
      (**(code **)((ulonglong)*(uint *)(*(int *)*puVar2 + 0x1c) * 4))
                (uVar11,dVar42 + dVar21 * dVar41);
      uVar13 = (undefined4)((ulonglong)uVar11 >> 0x20);
    }
  }
  else {
code_r0x807d7f91:
    if (*(char *)((int)puVar2 + 0xae) == '\x01') {
      *(undefined1 *)((int)puVar2 + 0xae) = 0;
    }
code_r0x807d8028:
    if (*(char *)(puVar2 + 0x8ea) == '\x01') {
      *(undefined1 *)(puVar2 + 0x8ea) = 0;
    }
  }
  uVar11 = CONCAT44(uVar13,(int *)*puVar2);
  iVar24 = (**(code **)((ulonglong)*(uint *)(*(int *)*puVar2 + 8) * 4))(uVar11);
  uVar20 = (undefined4)((ulonglong)uVar11 >> 0x20);
  if (iVar24 == 0) {
    bVar23 = false;
  }
  else if (*(char *)(iVar24 + 0x60) == '\x05') {
    uStack_d8 = 6;
    uStack_dc = 0x145304;
    uStack_450 = 0x600145304;
    uVar15 = unnamed_function_7014(iVar24 + 0x60,&uStack_450);
    iVar30 = unnamed_function_5754(uVar15);
    if (iVar30 == 0) {
      bVar23 = false;
    }
    else {
      uStack_e0 = 4;
      uStack_e4 = 0x147931;
      uStack_458 = 0x400147931;
      uVar15 = unnamed_function_7014(iVar24 + 0x60,&uStack_458);
      iVar24 = unnamed_function_4610(uVar15);
      bVar23 = iVar24 == 0;
    }
  }
  else {
    bVar23 = false;
  }
  uStack_f8 = 0;
  uStack_108 = 0;
  uStack_104 = 0;
  uStack_100 = 0;
  piStack_fc = (int *)0x0;
  iStack_110 = CONCAT31(iStack_110._1_3_,5);
  piStack_ec = (int *)export::_Znwm(0x18);
  piStack_ec[5] = 0;
  *piStack_ec = 0x174360;
  *(undefined1 (*) [16])(piStack_ec + 1) = ZEXT816(0);
  uStack_114 = 0xb;
  uStack_118 = 0x137806;
  piStack_f0 = piStack_ec + 3;
  dStack_4b0 = 0.0;
  dStack_480 = 0.0;
  if (*(char *)(puVar2 + 0x2b) == '\x01') {
    dStack_480 = (double)*(byte *)(puVar2 + 0x2c);
  }
  uStack_130 = 0;
  auStack_128 = ZEXT816(0);
  uStack_460 = 0xb00137806;
  uStack_478 = 0;
  auStack_470 = ZEXT816(0);
  uStack_140 = 1;
  uStack_488 = CONCAT71(uStack_13f,1);
  dStack_138 = dStack_480;
  unnamed_function_7016(&iStack_110,&uStack_460,&uStack_488);
  uStack_144 = 0xd;
  uStack_148 = 0x131ab9;
  if (*(char *)(puVar2 + 0x2b) == '\x01') {
    dStack_4b0 = (double)*(byte *)((int)puVar2 + 0xaf);
  }
  uStack_170 = 1;
  uStack_160 = 0;
  auStack_158 = ZEXT816(0);
  uStack_490 = 0xd00131ab9;
  uStack_4a8 = 0;
  auStack_4a0 = ZEXT816(0);
  uStack_4b8 = CONCAT71(uStack_16f,1);
  dStack_168 = dStack_4b0;
  unnamed_function_7016(&iStack_110,&uStack_490,&uStack_4b8);
  auStack_188 = ZEXT816(0);
  uStack_1a0 = 1;
  uStack_174 = 8;
  uStack_178 = 0x13093f;
  uStack_190 = 0;
  uStack_4c8 = 0;
  uStack_4d8 = 0;
  uStack_4d0 = 0;
  uStack_4e8 = CONCAT71(uStack_19f,1);
  uStack_4c0 = 0x80013093f;
  dStack_4e0 = (double)(*(byte *)(puVar2 + 0x2b) & bVar23);
  dStack_198 = dStack_4e0;
  unnamed_function_7016(&iStack_110,&uStack_4c0,&uStack_4e8);
  auStack_1b8 = ZEXT816(0);
  uStack_1d0 = 1;
  uStack_1a4 = 9;
  uStack_1a8 = 0x147d98;
  uStack_1c0 = 0;
  uStack_4f8 = 0;
  uStack_508 = 0;
  uStack_500 = 0;
  dStack_510 = (double)*(byte *)(puVar2 + 0x8ba);
  uStack_518 = CONCAT71(uStack_1cf,1);
  uStack_4f0 = 0x900147d98;
  dStack_1c8 = dStack_510;
  unnamed_function_7016(&iStack_110,&uStack_4f0,&uStack_518);
  auStack_1e8 = ZEXT816(0);
  uStack_200 = 2;
  uStack_1d4 = 0xb;
  uStack_1d8 = 0x1484e5;
  uStack_1f0 = 0;
  uStack_540 = *(undefined8 *)(puVar2 + 0x8be);
  uStack_528 = 0;
  uStack_538 = 0;
  uStack_530 = 0;
  uStack_548 = CONCAT71(uStack_1ff,2);
  uStack_520 = 0xb001484e5;
  uStack_1f8 = uStack_540;
  unnamed_function_7016(&iStack_110,&uStack_520,&uStack_548);
  uStack_204 = 6;
  uStack_208 = 0x13acb7;
  dStack_570 = 0.0;
  if (*(char *)((int)puVar2 + 0x22e9) == '\x01') {
    uVar11 = CONCAT44(uVar20,(int *)*puVar2);
    iVar24 = (**(code **)((ulonglong)*(uint *)(*(int *)*puVar2 + 100) * 4))(uVar11);
    uVar20 = (undefined4)((ulonglong)uVar11 >> 0x20);
    if (iVar24 == 0) {
      uVar11 = CONCAT44(uVar20,(int *)*puVar2);
      uVar9 = (**(code **)((ulonglong)*(uint *)(*(int *)*puVar2 + 0x44) * 4))(uVar11);
      uVar20 = (undefined4)((ulonglong)uVar11 >> 0x20);
      uVar9 = uVar9 ^ 1;
    }
    else {
      uVar9 = 0;
    }
    dStack_570 = (double)uVar9;
  }
  uStack_230 = 1;
  uStack_220 = 0;
  auStack_218 = ZEXT816(0);
  uStack_550 = CONCAT44(uStack_204,uStack_208);
  uStack_568 = 0;
  auStack_560 = ZEXT816(0);
  uStack_578 = CONCAT71(uStack_22f,1);
  dStack_228 = dStack_570;
  unnamed_function_7016(&iStack_110,&uStack_550,&uStack_578);
  auStack_248 = ZEXT816(0);
  uStack_260 = 2;
  uStack_234 = 9;
  uStack_238 = 0x14851b;
  uStack_250 = 0;
  uStack_5a0 = *(undefined8 *)(puVar2 + 0x8bc);
  uStack_588 = 0;
  uStack_598 = 0;
  uStack_590 = 0;
  uStack_5a8 = CONCAT71(uStack_25f,2);
  uStack_580 = 0x90014851b;
  uStack_258 = uStack_5a0;
  unnamed_function_7016(&iStack_110,&uStack_580,&uStack_5a8);
  uStack_264 = 8;
  uStack_268 = 0x143f31;
  if (*(char *)((int)puVar2 + 0x14b) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_2a0,puVar2[0x50],puVar2[0x51]);
  }
  else {
    iStack_298 = puVar2[0x52];
    uStack_2a0 = *(undefined8 *)(puVar2 + 0x50);
  }
  uStack_288 = 0;
  uStack_290 = 3;
  puStack_27c = (undefined4 *)export::_Znwm(0x18);
  *puStack_27c = 0x174328;
  *(undefined8 *)(puStack_27c + 1) = 0;
  puStack_27c[5] = iStack_298;
  *(undefined8 *)(puStack_27c + 3) = uStack_2a0;
  auStack_5c0 = ZEXT816(0);
  puStack_280 = puStack_27c + 3;
  uStack_2a0 = 0;
  bVar6 = 0;
  iStack_298 = 0;
  auStack_5d8._1_7_ = uStack_28f;
  auStack_5d8[0] = uStack_290;
  auStack_5d8._8_8_ = uStack_288;
  uStack_5b0 = CONCAT44(uStack_264,uStack_268);
  uStack_5c8 = CONCAT44(puStack_27c,puStack_280);
  auStack_278 = auStack_5c0;
  unnamed_function_7016(&iStack_110,&uStack_5b0,auStack_5d8);
  if (iStack_298 < 0) {
    unnamed_function_14769((undefined4)uStack_2a0);
  }
  uStack_2d0 = 2;
  uStack_2a4 = 8;
  uStack_2a8 = 0x148532;
  uStack_2c0 = 0;
  auStack_2b8 = ZEXT816(0);
  uStack_600 = *(undefined8 *)(puVar2 + 0x54);
  auStack_5f0 = ZEXT816(0);
  uStack_5f8 = 0;
  uStack_608 = CONCAT71(uStack_2cf,2);
  uStack_5e0 = 0x800148532;
  uStack_2c8 = uStack_600;
  unnamed_function_7016(&iStack_110,&uStack_5e0,&uStack_608);
  if ((*(char *)((int)puVar2 + 0xad) == '\x01') && (puVar2[0x2a] != 0)) {
    bVar6 = *(byte *)(puVar2 + 0x8ba);
  }
  uStack_2d4 = 9;
  uStack_2d8 = 0x1446b6;
  lStack_630 = 0;
  iVar24 = puVar2[0x35];
  if (-1 < *(char *)((int)puVar2 + 0xdb)) {
    iVar24 = (int)*(char *)((int)puVar2 + 0xdb);
  }
  if ((iVar24 != 0) && ((bVar6 & 1) != 0)) {
    uVar9 = 0x3ff00000;
    if (*(double *)(puVar2 + 0x8be) <= 0.9) {
      uVar9 = 0;
    }
    lStack_630 = (ulonglong)uVar9 << 0x20;
  }
  uStack_300 = 1;
  uStack_2f0 = 0;
  auStack_2e8 = ZEXT816(0);
  uStack_610 = 0x9001446b6;
  uStack_628 = 0;
  auStack_620 = ZEXT816(0);
  uStack_638 = CONCAT71(uStack_2ff,1);
  lStack_2f8 = lStack_630;
  unnamed_function_7016(&iStack_110,&uStack_610,&uStack_638);
  uStack_304 = 4;
  uStack_308 = 0x138c95;
  uStack_330 = 1;
  dStack_660 = (double)(bVar6 & 1);
  uStack_320 = 0;
  auStack_318 = ZEXT816(0);
  uStack_658 = 0;
  auStack_650 = ZEXT816(0);
  uStack_640 = 0x400138c95;
  uStack_668 = CONCAT71(uStack_32f,1);
  dStack_328 = dStack_660;
  unnamed_function_7016(&iStack_110,&uStack_640,&uStack_668);
  if (*(char *)(puVar2 + 0x8de) != *(char *)(puVar2 + 0x908)) {
    if (*(char *)(puVar2 + 0x8de) == '\0') {
      *(undefined1 *)(puVar2 + 0x908) = 0;
      uStack_394 = 3;
      uStack_398 = 0x13ab8f;
      uStack_3b8 = 0;
      uStack_3c0 = 3;
      puStack_3ac = (undefined4 *)export::_Znwm(0x18);
      *(undefined1 *)((int)puStack_3ac + 0x17) = 5;
      *puStack_3ac = 0x174328;
      *(undefined8 *)(puStack_3ac + 1) = 0;
      *(undefined1 *)((int)puStack_3ac + 0x11) = 0;
      *(undefined1 *)(puStack_3ac + 4) = uRam0013828a;
      puStack_3ac[3] = uRam00138286;
      puStack_3b0 = puStack_3ac + 3;
      auStack_3a8 = ZEXT816(0);
      auStack_680 = ZEXT816(0);
      uStack_688 = CONCAT44(puStack_3ac,puStack_3b0);
      auStack_698._1_7_ = uStack_3bf;
      auStack_698[0] = uStack_3c0;
      auStack_698._8_8_ = uStack_3b8;
      uStack_670 = CONCAT44(uStack_394,uStack_398);
      unnamed_function_7016(&iStack_110,&uStack_670,auStack_698);
    }
    else {
      *(undefined1 *)(puVar2 + 0x908) = 1;
      uStack_334 = 3;
      uStack_338 = 0x13ab8f;
      uStack_358 = 0;
      uStack_360 = 3;
      puStack_34c = (undefined4 *)export::_Znwm(0x18);
      *(undefined1 *)((int)puStack_34c + 0x17) = 5;
      *puStack_34c = 0x174328;
      *(undefined8 *)(puStack_34c + 1) = 0;
      *(undefined1 *)((int)puStack_34c + 0x11) = 0;
      *(undefined1 *)(puStack_34c + 4) = uRam0013119c;
      puStack_34c[3] = uRam00131198;
      puStack_350 = puStack_34c + 3;
      auStack_348 = ZEXT816(0);
      auStack_6b0 = ZEXT816(0);
      uStack_6b8 = CONCAT44(puStack_34c,puStack_350);
      auStack_6c8._1_7_ = uStack_35f;
      auStack_6c8[0] = uStack_360;
      auStack_6c8._8_8_ = uStack_358;
      uStack_6a0 = CONCAT44(uStack_334,uStack_338);
      unnamed_function_7016(&iStack_110,&uStack_6a0,auStack_6c8);
      auStack_378 = ZEXT816(0);
      uStack_390 = 2;
      uStack_364 = 8;
      uStack_368 = 0x1311dc;
      uStack_380 = 0;
      uStack_6f0 = *(undefined8 *)(puVar2 + 0x8e0);
      uStack_6d8 = 0;
      uStack_6e8 = 0;
      uStack_6e0 = 0;
      uStack_6f8 = CONCAT71(uStack_38f,2);
      uStack_6d0 = 0x8001311dc;
      uStack_388 = uStack_6f0;
      unnamed_function_7016(&iStack_110,&uStack_6d0,&uStack_6f8);
    }
  }
  uStack_3c4 = 2;
  uStack_3c8 = 0x1338f5;
  uStack_3f0 = 2;
  uStack_3e0 = 0;
  auStack_3d8 = ZEXT816(0);
  uStack_718 = 0;
  auStack_710 = ZEXT816(0);
  uStack_700 = 0x2001338f5;
  uStack_728 = CONCAT71(uStack_3ef,2);
  dStack_720 = dVar38;
  dStack_3e8 = dVar38;
  unnamed_function_7016(&iStack_110,&uStack_700,&uStack_728);
  auStack_408 = ZEXT816(0);
  uStack_420 = 2;
  uStack_3f4 = 4;
  uStack_3f8 = 0x143620;
  uStack_410 = 0;
  uStack_750 = *(undefined8 *)(puVar2 + 0x8e4);
  uStack_738 = 0;
  uStack_748 = 0;
  uStack_740 = 0;
  uStack_758 = CONCAT71(uStack_41f,2);
  uStack_730 = 0x400143620;
  uStack_418 = uStack_750;
  unnamed_function_7016(&iStack_110,&uStack_730,&uStack_758);
  auStack_780._4_4_ = iStack_10c;
  auStack_780._0_4_ = iStack_110;
  auStack_780._8_4_ = uStack_108;
  auStack_780._12_4_ = uStack_104;
  uStack_438 = uStack_100;
  piStack_434 = piStack_fc;
  if (piStack_fc != (int *)0x0) {
    piStack_fc[1] = piStack_fc[1] + 1;
  }
  uStack_430 = (undefined4)uStack_f8;
  iStack_42c = (int)uStack_f8._4_4_;
  if (uStack_f8._4_4_ != (int *)0x0) {
    *(int *)((int)uStack_f8._4_4_ + 4) = *(int *)((int)uStack_f8._4_4_ + 4) + 1;
  }
  piStack_428 = piStack_f0;
  piStack_424 = piStack_ec;
  if (piStack_ec != (int *)0x0) {
    piStack_ec[1] = piStack_ec[1] + 1;
  }
  uStack_760 = CONCAT44(piStack_ec,piStack_f0);
  auStack_770._4_4_ = piStack_fc;
  auStack_770._0_4_ = uStack_100;
  auStack_770._8_4_ = (undefined4)uStack_f8;
  auStack_770._12_4_ = uStack_f8._4_4_;
  dVar21 = (double)CONCAT44(uVar20,0x143884);
  auStack_448 = auStack_780;
  unnamed_function_7937(0x143884,auStack_780);
  uVar20 = (undefined4)((ulonglong)dVar21 >> 0x20);
  iVar24 = puVar2[0xe];
  uVar9 = 0;
  *(double *)(iVar24 + 0x18) = dVar38 + *(double *)(iVar24 + 0x18);
  piVar26 = *(int **)(iVar24 + 8);
  if ((piVar26 != (int *)0x0) && (iVar30 = piVar26[7], iVar30 != 0)) {
    puVar10 = (undefined4 *)(iVar24 + 0x60);
    if (*(char *)(iVar24 + 0x7d) == '\0') {
      if ((iRam001f541c != 0) && (*(int *)(iRam001f541c + 0x25c) != 0)) {
        dVar21 = (double)CONCAT44(uVar20,0x1e3c18);
        iVar34 = unnamed_function_5754(0x1e3c18);
        if ((iVar34 != 0) && (*(char *)(iVar24 + 0x7d) == '\0')) {
          *(undefined1 *)(iVar24 + 0x7d) = 1;
          piStack_a54 = (int *)0x1c37b0;
          uStack_a58 = 0x22a4;
          uVar20 = (undefined4)((ulonglong)dVar21 >> 0x20);
          puStack_a60 = puVar10;
          unnamed_function_13708(&puStack_a60);
          if (piStack_a54[1] != 0) {
            uVar11 = CONCAT44(uVar20,puStack_a60);
            (**(code **)((ulonglong)(uint)piStack_a54[1] * 4))(uVar11);
            uVar20 = (undefined4)((ulonglong)uVar11 >> 0x20);
          }
          uStack_ab0 = 0;
          uStack_ab8 = 3;
          uStack_ac0 = 0x145ba8;
          piStack_aa4 = (int *)export::_Znwm(0x18);
          *(undefined1 *)((int)piStack_aa4 + 0x17) = 4;
          *piStack_aa4 = 0x174328;
          piStack_aa4[1] = 0;
          piStack_aa4[2] = 0;
          *(undefined1 *)(piStack_aa4 + 4) = 0;
          piStack_aa4[3] = 0x746f6f62;
          piStack_a8c = (int *)0x1;
          _auStack_aa0 = ZEXT816(0);
          piStack_aa8 = piStack_aa4 + 3;
          puStack_a90 = &uStack_ac0;
          uStack_ac8 = CONCAT44(1,puStack_a90);
          unnamed_function_5756(auStack_a88,&uStack_ac8);
          if ((iRam001f541c != 0) && (*(int *)(iRam001f541c + 0x25c) != 0)) {
            unnamed_function_13714(*(int *)(iRam001f541c + 0x25c),auStack_a88);
          }
          if ((piStack_a64 != (int *)0x0) &&
             (iVar34 = piStack_a64[1], piStack_a64[1] = iVar34 + -1, iVar34 == 0)) {
            uVar11 = CONCAT44(uVar20,piStack_a64);
            (**(code **)((ulonglong)*(uint *)(*piStack_a64 + 8) * 4))(uVar11);
            uVar20 = (undefined4)((ulonglong)uVar11 >> 0x20);
            iVar34 = piStack_a64[2];
            if ((iVar34 == 0) || (piStack_a64[2] = iVar34 + -1, iVar34 == 0)) {
              uVar11 = CONCAT44(uVar20,piStack_a64);
              (**(code **)((ulonglong)*(uint *)(*piStack_a64 + 0x10) * 4))(uVar11);
              uVar20 = (undefined4)((ulonglong)uVar11 >> 0x20);
            }
          }
          if ((piStack_a6c != (int *)0x0) &&
             (iVar34 = piStack_a6c[1], piStack_a6c[1] = iVar34 + -1, iVar34 == 0)) {
            uVar11 = CONCAT44(uVar20,piStack_a6c);
            (**(code **)((ulonglong)*(uint *)(*piStack_a6c + 8) * 4))(uVar11);
            uVar20 = (undefined4)((ulonglong)uVar11 >> 0x20);
            iVar34 = piStack_a6c[2];
            if ((iVar34 == 0) || (piStack_a6c[2] = iVar34 + -1, iVar34 == 0)) {
              uVar11 = CONCAT44(uVar20,piStack_a6c);
              (**(code **)((ulonglong)*(uint *)(*piStack_a6c + 0x10) * 4))(uVar11);
              uVar20 = (undefined4)((ulonglong)uVar11 >> 0x20);
            }
          }
          if ((piStack_a74 != (int *)0x0) &&
             (iVar34 = piStack_a74[1], piStack_a74[1] = iVar34 + -1, iVar34 == 0)) {
            uVar11 = CONCAT44(uVar20,piStack_a74);
            (**(code **)((ulonglong)*(uint *)(*piStack_a74 + 8) * 4))(uVar11);
            uVar20 = (undefined4)((ulonglong)uVar11 >> 0x20);
            iVar34 = piStack_a74[2];
            if ((iVar34 == 0) || (piStack_a74[2] = iVar34 + -1, iVar34 == 0)) {
              uVar11 = CONCAT44(uVar20,piStack_a74);
              (**(code **)((ulonglong)*(uint *)(*piStack_a74 + 0x10) * 4))(uVar11);
              uVar20 = (undefined4)((ulonglong)uVar11 >> 0x20);
            }
          }
          piVar7 = piStack_a94;
          if ((piStack_a94 != (int *)0x0) &&
             (iVar34 = piStack_a94[1], piStack_a94[1] = iVar34 + -1, iVar34 == 0)) {
            uVar11 = CONCAT44(uVar20,piStack_a94);
            (**(code **)((ulonglong)*(uint *)(*piStack_a94 + 8) * 4))(uVar11);
            uVar20 = (undefined4)((ulonglong)uVar11 >> 0x20);
            iVar34 = piVar7[2];
            if ((iVar34 == 0) || (piVar7[2] = iVar34 + -1, iVar34 == 0)) {
              uVar11 = CONCAT44(uVar20,piVar7);
              (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(uVar11);
              uVar20 = (undefined4)((ulonglong)uVar11 >> 0x20);
            }
          }
          uVar15 = auStack_aa0._4_4_;
          if (((int *)auStack_aa0._4_4_ != (int *)0x0) &&
             (iVar34 = *(int *)(auStack_aa0._4_4_ + 4),
             *(int *)(auStack_aa0._4_4_ + 4) = iVar34 + -1, iVar34 == 0)) {
            uVar11 = CONCAT44(uVar20,auStack_aa0._4_4_);
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_aa0._4_4_ + 8) * 4))(uVar11);
            uVar20 = (undefined4)((ulonglong)uVar11 >> 0x20);
            iVar34 = *(int *)(uVar15 + 8);
            if ((iVar34 == 0) || (*(int *)(uVar15 + 8) = iVar34 + -1, iVar34 == 0)) {
              uVar11 = CONCAT44(uVar20,uVar15);
              (**(code **)((ulonglong)*(uint *)(*(int *)uVar15 + 0x10) * 4))(uVar11);
              uVar20 = (undefined4)((ulonglong)uVar11 >> 0x20);
            }
          }
          piVar7 = piStack_aa4;
          if ((piStack_aa4 != (int *)0x0) &&
             (iVar34 = piStack_aa4[1], piStack_aa4[1] = iVar34 + -1, iVar34 == 0)) {
            uVar11 = CONCAT44(uVar20,piStack_aa4);
            (**(code **)((ulonglong)*(uint *)(*piStack_aa4 + 8) * 4))(uVar11);
            uVar20 = (undefined4)((ulonglong)uVar11 >> 0x20);
            iVar34 = piVar7[2];
            if ((iVar34 == 0) || (piVar7[2] = iVar34 + -1, iVar34 == 0)) {
              uVar11 = CONCAT44(uVar20,piVar7);
              (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(uVar11);
              uVar20 = (undefined4)((ulonglong)uVar11 >> 0x20);
            }
          }
          dVar21 = (double)CONCAT44(uVar20,puVar10);
          unnamed_function_7737(puVar10);
        }
      }
    }
    else {
      dVar39 = *(double *)(iVar24 + 0x80) - dVar38;
      *(double *)(iVar24 + 0x80) = dVar39;
      if (dVar39 <= 0.0) {
        *(undefined8 *)(iVar24 + 0x80) = 0x3ff0000000000000;
        if (((iRam001f541c != 0) && (iVar34 = *(int *)(iRam001f541c + 0x138), iVar34 != 0)) &&
           (uVar18 = *(uint *)(iVar24 + 0x68), uVar18 != 0)) {
          if (0xfffffff < uVar18) {
            unnamed_function_201();
            do {
              halt_trap();
            } while( true );
          }
          uVar20 = *(undefined4 *)(iVar24 + 100);
          iVar19 = uVar18 * 0x10;
          piVar7 = (int *)export::_Znwm(iVar19);
          if (iVar19 != 0) {
            memory_copy(0,0,iVar19,uVar20,piVar7);
          }
          piVar32 = piVar7;
          do {
            unnamed_function_7734(auStack_a78,*piVar32);
            uStack_b34 = 8;
            uStack_b38 = 0x142da6;
            uStack_b40 = 0x800142da6;
            uVar20 = unnamed_function_7014(auStack_a78,&uStack_b40);
            iVar19 = unnamed_function_5749(uVar20);
            if (iVar19 == 0) {
              dVar21 = unnamed_function_5753(uVar20);
            }
            else {
              lVar22 = unnamed_function_5751(uVar20);
              dVar21 = (double)lVar22;
            }
            uVar16 = unnamed_function_5280(dVar21);
            uStack_b34 = 0xf;
            uStack_b38 = 0x1541d0;
            uStack_b48 = 0xf001541d0;
            uVar20 = unnamed_function_7014(auStack_a78,&uStack_b48);
            iVar19 = unnamed_function_5749(uVar20);
            if (iVar19 == 0) {
              dVar21 = unnamed_function_5753(uVar20);
            }
            else {
              lVar22 = unnamed_function_5751(uVar20);
              dVar21 = (double)lVar22;
            }
            uVar17 = unnamed_function_5280(dVar21);
            piVar31 = piStack_a54;
            uVar20 = (undefined4)((ulonglong)dVar21 >> 0x20);
            if ((((uVar16 & 0xfffffffb) == 2) && (0 < (int)uVar17)) &&
               ((iRam001f541c != 0 &&
                ((iVar19 = *(int *)(iRam001f541c + 0x188), iVar19 != 0 &&
                 (*(int *)(iVar19 + 8) != 0)))))) {
              iVar33 = *(int *)(iVar19 + 8) << 3;
              piVar28 = (int *)(*(int *)(iVar19 + 4) + 4);
              do {
                iVar19 = *piVar28;
                if ((iVar19 != 0) && (*(uint *)(iVar19 + 0x44) == uVar17)) {
                  uStack_b28 = 0;
                  piStack_b20 = (int *)0x0;
                  piStack_b1c = (int *)0x0;
                  uStack_b18 = 0;
                  piStack_b14 = (int *)0x0;
                  dStack_b30 = (double)uVar17;
                  uStack_b38 = CONCAT31(uStack_b38._1_3_,2);
                  unnamed_function_5011(auStack_aa0,&uStack_b38);
                  piVar31 = piStack_b14;
                  if ((piStack_b14 != (int *)0x0) &&
                     (iVar33 = piStack_b14[1], piStack_b14[1] = iVar33 + -1, iVar33 == 0)) {
                    uVar11 = CONCAT44(uVar20,piStack_b14);
                    (**(code **)((ulonglong)*(uint *)(*piStack_b14 + 8) * 4))(uVar11);
                    uVar20 = (undefined4)((ulonglong)uVar11 >> 0x20);
                    iVar33 = piVar31[2];
                    if ((iVar33 == 0) || (piVar31[2] = iVar33 + -1, iVar33 == 0)) {
                      uVar11 = CONCAT44(uVar20,piVar31);
                      (**(code **)((ulonglong)*(uint *)(*piVar31 + 0x10) * 4))(uVar11);
                      uVar20 = (undefined4)((ulonglong)uVar11 >> 0x20);
                    }
                  }
                  piVar31 = piStack_b1c;
                  if ((piStack_b1c != (int *)0x0) &&
                     (iVar33 = piStack_b1c[1], piStack_b1c[1] = iVar33 + -1, iVar33 == 0)) {
                    uVar11 = CONCAT44(uVar20,piStack_b1c);
                    (**(code **)((ulonglong)*(uint *)(*piStack_b1c + 8) * 4))(uVar11);
                    uVar20 = (undefined4)((ulonglong)uVar11 >> 0x20);
                    iVar33 = piVar31[2];
                    if ((iVar33 == 0) || (piVar31[2] = iVar33 + -1, iVar33 == 0)) {
                      uVar11 = CONCAT44(uVar20,piVar31);
                      (**(code **)((ulonglong)*(uint *)(*piVar31 + 0x10) * 4))(uVar11);
                      uVar20 = (undefined4)((ulonglong)uVar11 >> 0x20);
                    }
                  }
                  piVar31 = uStack_b28._4_4_;
                  if ((uStack_b28._4_4_ != (int *)0x0) &&
                     (iVar33 = uStack_b28._4_4_[1], uStack_b28._4_4_[1] = iVar33 + -1, iVar33 == 0))
                  {
                    (**(code **)((ulonglong)*(uint *)(*uStack_b28._4_4_ + 8) * 4))
                              (CONCAT44(uVar20,uStack_b28._4_4_));
                    iVar33 = piVar31[2];
                    if ((iVar33 == 0) || (piVar31[2] = iVar33 + -1, iVar33 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piVar31 + 0x10) * 4))(piVar31);
                    }
                  }
                  piStack_aa4 = (int *)0x5;
                  piStack_aa8 = (int *)0x132c03;
                  uStack_b50 = 0x500132c03;
                  uVar20 = unnamed_function_7014(auStack_aa0,&uStack_b50);
                  iVar33 = unnamed_function_5749(uVar20);
                  if (iVar33 == 0) {
                    dVar21 = unnamed_function_5753(uVar20);
                  }
                  else {
                    lVar22 = unnamed_function_5751(uVar20);
                    dVar21 = (double)lVar22;
                  }
                  iVar33 = unnamed_function_5280(dVar21);
                  piVar31 = piStack_a7c;
                  uVar20 = (undefined4)((ulonglong)dVar21 >> 0x20);
                  iVar19 = *(int *)(iVar19 + 0x4c);
                  dVar39 = *(double *)(iVar19 + 0x40) - *(double *)(iVar34 + 0x40);
                  dVar21 = *(double *)(iVar19 + 0x30) - *(double *)(iVar34 + 0x30);
                  dVar42 = *(double *)(iVar19 + 0x38) - *(double *)(iVar34 + 0x38);
                  if ((double)iVar33 * 0.01 <=
                      SQRT(dVar39 * dVar39 + dVar21 * dVar21 + dVar42 * dVar42)) {
                    if ((piStack_a7c != (int *)0x0) &&
                       (iVar19 = piStack_a7c[1], piStack_a7c[1] = iVar19 + -1, iVar19 == 0)) {
                      uVar11 = CONCAT44(uVar20,piStack_a7c);
                      (**(code **)((ulonglong)*(uint *)(*piStack_a7c + 8) * 4))(uVar11);
                      uVar20 = (undefined4)((ulonglong)uVar11 >> 0x20);
                      iVar19 = piVar31[2];
                      if ((iVar19 == 0) || (piVar31[2] = iVar19 + -1, iVar19 == 0)) {
                        uVar11 = CONCAT44(uVar20,piVar31);
                        (**(code **)((ulonglong)*(uint *)(*piVar31 + 0x10) * 4))(uVar11);
                        uVar20 = (undefined4)((ulonglong)uVar11 >> 0x20);
                      }
                    }
                    piVar31 = piStack_a84;
                    if ((piStack_a84 != (int *)0x0) &&
                       (iVar19 = piStack_a84[1], piStack_a84[1] = iVar19 + -1, iVar19 == 0)) {
                      uVar11 = CONCAT44(uVar20,piStack_a84);
                      (**(code **)((ulonglong)*(uint *)(*piStack_a84 + 8) * 4))(uVar11);
                      uVar20 = (undefined4)((ulonglong)uVar11 >> 0x20);
                      iVar19 = piVar31[2];
                      if ((iVar19 == 0) || (piVar31[2] = iVar19 + -1, iVar19 == 0)) {
                        uVar11 = CONCAT44(uVar20,piVar31);
                        (**(code **)((ulonglong)*(uint *)(*piVar31 + 0x10) * 4))(uVar11);
                        uVar20 = (undefined4)((ulonglong)uVar11 >> 0x20);
                      }
                    }
                    piVar31 = piStack_a8c;
                    if ((piStack_a8c != (int *)0x0) &&
                       (iVar19 = piStack_a8c[1], piStack_a8c[1] = iVar19 + -1, iVar19 == 0)) {
                      uVar11 = CONCAT44(uVar20,piStack_a8c);
                      (**(code **)((ulonglong)*(uint *)(*piStack_a8c + 8) * 4))(uVar11);
                      uVar20 = (undefined4)((ulonglong)uVar11 >> 0x20);
                      iVar19 = piVar31[2];
                      if ((iVar19 == 0) || (piVar31[2] = iVar19 + -1, iVar19 == 0)) {
                        uVar11 = CONCAT44(uVar20,piVar31);
                        (**(code **)((ulonglong)*(uint *)(*piVar31 + 0x10) * 4))(uVar11);
                        uVar20 = (undefined4)((ulonglong)uVar11 >> 0x20);
                      }
                    }
                    piVar31 = piStack_a54;
                    if ((piStack_a54 != (int *)0x0) &&
                       (iVar19 = piStack_a54[1], piStack_a54[1] = iVar19 + -1, iVar19 == 0)) {
                      uVar11 = CONCAT44(uVar20,piStack_a54);
                      (**(code **)((ulonglong)*(uint *)(*piStack_a54 + 8) * 4))(uVar11);
                      uVar20 = (undefined4)((ulonglong)uVar11 >> 0x20);
                      iVar19 = piVar31[2];
                      if ((iVar19 == 0) || (piVar31[2] = iVar19 + -1, iVar19 == 0)) {
                        uVar11 = CONCAT44(uVar20,piVar31);
                        (**(code **)((ulonglong)*(uint *)(*piVar31 + 0x10) * 4))(uVar11);
                        uVar20 = (undefined4)((ulonglong)uVar11 >> 0x20);
                      }
                    }
                    piVar31 = piStack_a5c;
                    if ((piStack_a5c != (int *)0x0) &&
                       (iVar19 = piStack_a5c[1], piStack_a5c[1] = iVar19 + -1, iVar19 == 0)) {
                      uVar11 = CONCAT44(uVar20,piStack_a5c);
                      (**(code **)((ulonglong)*(uint *)(*piStack_a5c + 8) * 4))(uVar11);
                      uVar20 = (undefined4)((ulonglong)uVar11 >> 0x20);
                      iVar19 = piVar31[2];
                      if ((iVar19 == 0) || (piVar31[2] = iVar19 + -1, iVar19 == 0)) {
                        uVar11 = CONCAT44(uVar20,piVar31);
                        (**(code **)((ulonglong)*(uint *)(*piVar31 + 0x10) * 4))(uVar11);
                        uVar20 = (undefined4)((ulonglong)uVar11 >> 0x20);
                      }
                    }
                    if ((piStack_a64 == (int *)0x0) ||
                       (iVar19 = piStack_a64[1], piStack_a64[1] = iVar19 + -1, iVar19 != 0))
                    goto code_r0x807d9e27;
                    goto code_r0x807d9df1;
                  }
                  uStack_b34 = 8;
                  uStack_b38 = 0x145cd1;
                  uStack_b58 = 0x800145cd1;
                  uVar20 = unnamed_function_7014(auStack_a78,&uStack_b58);
                  iVar34 = unnamed_function_5749(uVar20);
                  if (iVar34 == 0) {
                    dVar21 = unnamed_function_5753(uVar20);
                  }
                  else {
                    lVar22 = unnamed_function_5751(uVar20);
                    dVar21 = (double)lVar22;
                  }
                  iVar34 = unnamed_function_5280(dVar21);
                  uVar20 = (undefined4)((ulonglong)dVar21 >> 0x20);
                  if (iVar34 < 1) {
                    unnamed_function_7962(*puVar10,*piVar32);
                  }
                  else {
                    uStack_b28 = 0;
                    dStack_b30 = (double)CONCAT71(dStack_b30._1_7_,3);
                    uStack_b38 = 0x145ba8;
                    piStack_b1c = (int *)export::_Znwm(0x18);
                    *(undefined1 *)((int)piStack_b1c + 0x17) = 6;
                    *piStack_b1c = 0x174328;
                    piStack_b1c[1] = 0;
                    piStack_b1c[2] = 0;
                    *(undefined1 *)((int)piStack_b1c + 0x12) = 0;
                    piStack_b1c[3] = iRam00145cbd;
                    *(undefined2 *)(piStack_b1c + 4) = uRam00145cc1;
                    uStack_ad4 = 2;
                    uStack_b18 = 0;
                    piStack_b14 = (int *)0x0;
                    uStack_b10 = 0;
                    piStack_b0c = (int *)0x0;
                    uStack_b08 = 0x133f4f;
                    uStack_af0 = 0;
                    uStack_b00 = 2;
                    _auStack_ae8 = ZEXT816(0);
                    piStack_b20 = piStack_b1c + 3;
                    dStack_af8 = (double)*piVar32;
                    puStack_ad8 = &uStack_b38;
                    uStack_b60 = CONCAT44(2,puStack_ad8);
                    unnamed_function_5756(auStack_ad0,&uStack_b60);
                    if ((iRam001f541c != 0) && (*(int *)(iRam001f541c + 0x25c) != 0)) {
                      unnamed_function_13714(*(int *)(iRam001f541c + 0x25c),auStack_ad0);
                    }
                    piVar32 = uStack_ab0._4_4_;
                    if ((uStack_ab0._4_4_ != (int *)0x0) &&
                       (iVar34 = uStack_ab0._4_4_[1], uStack_ab0._4_4_[1] = iVar34 + -1, iVar34 == 0
                       )) {
                      uVar11 = CONCAT44(uVar20,uStack_ab0._4_4_);
                      (**(code **)((ulonglong)*(uint *)(*uStack_ab0._4_4_ + 8) * 4))(uVar11);
                      uVar20 = (undefined4)((ulonglong)uVar11 >> 0x20);
                      iVar34 = piVar32[2];
                      if ((iVar34 == 0) || (piVar32[2] = iVar34 + -1, iVar34 == 0)) {
                        uVar11 = CONCAT44(uVar20,piVar32);
                        (**(code **)((ulonglong)*(uint *)(*piVar32 + 0x10) * 4))(uVar11);
                        uVar20 = (undefined4)((ulonglong)uVar11 >> 0x20);
                      }
                    }
                    if ((piStack_ab4 != (int *)0x0) &&
                       (iVar34 = piStack_ab4[1], piStack_ab4[1] = iVar34 + -1, iVar34 == 0)) {
                      uVar11 = CONCAT44(uVar20,piStack_ab4);
                      (**(code **)((ulonglong)*(uint *)(*piStack_ab4 + 8) * 4))(uVar11);
                      uVar20 = (undefined4)((ulonglong)uVar11 >> 0x20);
                      iVar34 = piStack_ab4[2];
                      if ((iVar34 == 0) || (piStack_ab4[2] = iVar34 + -1, iVar34 == 0)) {
                        uVar11 = CONCAT44(uVar20,piStack_ab4);
                        (**(code **)((ulonglong)*(uint *)(*piStack_ab4 + 0x10) * 4))(uVar11);
                        uVar20 = (undefined4)((ulonglong)uVar11 >> 0x20);
                      }
                    }
                    if ((piStack_abc != (int *)0x0) &&
                       (iVar34 = piStack_abc[1], piStack_abc[1] = iVar34 + -1, iVar34 == 0)) {
                      uVar11 = CONCAT44(uVar20,piStack_abc);
                      (**(code **)((ulonglong)*(uint *)(*piStack_abc + 8) * 4))(uVar11);
                      uVar20 = (undefined4)((ulonglong)uVar11 >> 0x20);
                      iVar34 = piStack_abc[2];
                      if ((iVar34 == 0) || (piStack_abc[2] = iVar34 + -1, iVar34 == 0)) {
                        uVar11 = CONCAT44(uVar20,piStack_abc);
                        (**(code **)((ulonglong)*(uint *)(*piStack_abc + 0x10) * 4))(uVar11);
                        uVar20 = (undefined4)((ulonglong)uVar11 >> 0x20);
                      }
                    }
                    piVar32 = piStack_adc;
                    if ((piStack_adc != (int *)0x0) &&
                       (iVar34 = piStack_adc[1], piStack_adc[1] = iVar34 + -1, iVar34 == 0)) {
                      uVar11 = CONCAT44(uVar20,piStack_adc);
                      (**(code **)((ulonglong)*(uint *)(*piStack_adc + 8) * 4))(uVar11);
                      uVar20 = (undefined4)((ulonglong)uVar11 >> 0x20);
                      iVar34 = piVar32[2];
                      if ((iVar34 == 0) || (piVar32[2] = iVar34 + -1, iVar34 == 0)) {
                        uVar11 = CONCAT44(uVar20,piVar32);
                        (**(code **)((ulonglong)*(uint *)(*piVar32 + 0x10) * 4))(uVar11);
                        uVar20 = (undefined4)((ulonglong)uVar11 >> 0x20);
                      }
                    }
                    uVar15 = auStack_ae8._4_4_;
                    if (((int *)auStack_ae8._4_4_ != (int *)0x0) &&
                       (iVar34 = *(int *)(auStack_ae8._4_4_ + 4),
                       *(int *)(auStack_ae8._4_4_ + 4) = iVar34 + -1, iVar34 == 0)) {
                      uVar11 = CONCAT44(uVar20,auStack_ae8._4_4_);
                      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_ae8._4_4_ + 8) * 4))(uVar11)
                      ;
                      uVar20 = (undefined4)((ulonglong)uVar11 >> 0x20);
                      iVar34 = *(int *)(uVar15 + 8);
                      if ((iVar34 == 0) || (*(int *)(uVar15 + 8) = iVar34 + -1, iVar34 == 0)) {
                        uVar11 = CONCAT44(uVar20,uVar15);
                        (**(code **)((ulonglong)*(uint *)(*(int *)uVar15 + 0x10) * 4))(uVar11);
                        uVar20 = (undefined4)((ulonglong)uVar11 >> 0x20);
                      }
                    }
                    piVar32 = uStack_af0._4_4_;
                    if ((uStack_af0._4_4_ != (int *)0x0) &&
                       (iVar34 = uStack_af0._4_4_[1], uStack_af0._4_4_[1] = iVar34 + -1, iVar34 == 0
                       )) {
                      uVar11 = CONCAT44(uVar20,uStack_af0._4_4_);
                      (**(code **)((ulonglong)*(uint *)(*uStack_af0._4_4_ + 8) * 4))(uVar11);
                      uVar20 = (undefined4)((ulonglong)uVar11 >> 0x20);
                      iVar34 = piVar32[2];
                      if ((iVar34 == 0) || (piVar32[2] = iVar34 + -1, iVar34 == 0)) {
                        uVar11 = CONCAT44(uVar20,piVar32);
                        (**(code **)((ulonglong)*(uint *)(*piVar32 + 0x10) * 4))(uVar11);
                        uVar20 = (undefined4)((ulonglong)uVar11 >> 0x20);
                      }
                    }
                    piVar32 = piStack_b0c;
                    if ((piStack_b0c != (int *)0x0) &&
                       (iVar34 = piStack_b0c[1], piStack_b0c[1] = iVar34 + -1, iVar34 == 0)) {
                      uVar11 = CONCAT44(uVar20,piStack_b0c);
                      (**(code **)((ulonglong)*(uint *)(*piStack_b0c + 8) * 4))(uVar11);
                      uVar20 = (undefined4)((ulonglong)uVar11 >> 0x20);
                      iVar34 = piVar32[2];
                      if ((iVar34 == 0) || (piVar32[2] = iVar34 + -1, iVar34 == 0)) {
                        uVar11 = CONCAT44(uVar20,piVar32);
                        (**(code **)((ulonglong)*(uint *)(*piVar32 + 0x10) * 4))(uVar11);
                        uVar20 = (undefined4)((ulonglong)uVar11 >> 0x20);
                      }
                    }
                    piVar32 = piStack_b14;
                    if ((piStack_b14 != (int *)0x0) &&
                       (iVar34 = piStack_b14[1], piStack_b14[1] = iVar34 + -1, iVar34 == 0)) {
                      uVar11 = CONCAT44(uVar20,piStack_b14);
                      (**(code **)((ulonglong)*(uint *)(*piStack_b14 + 8) * 4))(uVar11);
                      uVar20 = (undefined4)((ulonglong)uVar11 >> 0x20);
                      iVar34 = piVar32[2];
                      if ((iVar34 == 0) || (piVar32[2] = iVar34 + -1, iVar34 == 0)) {
                        uVar11 = CONCAT44(uVar20,piVar32);
                        (**(code **)((ulonglong)*(uint *)(*piVar32 + 0x10) * 4))(uVar11);
                        uVar20 = (undefined4)((ulonglong)uVar11 >> 0x20);
                      }
                    }
                    piVar32 = piStack_b1c;
                    if ((piStack_b1c != (int *)0x0) &&
                       (iVar34 = piStack_b1c[1], piStack_b1c[1] = iVar34 + -1, iVar34 == 0)) {
                      uVar11 = CONCAT44(uVar20,piStack_b1c);
                      (**(code **)((ulonglong)*(uint *)(*piStack_b1c + 8) * 4))(uVar11);
                      uVar20 = (undefined4)((ulonglong)uVar11 >> 0x20);
                      iVar34 = piVar32[2];
                      if ((iVar34 == 0) || (piVar32[2] = iVar34 + -1, iVar34 == 0)) {
                        uVar11 = CONCAT44(uVar20,piVar32);
                        (**(code **)((ulonglong)*(uint *)(*piVar32 + 0x10) * 4))(uVar11);
                        uVar20 = (undefined4)((ulonglong)uVar11 >> 0x20);
                      }
                    }
                  }
                  if ((piStack_a7c != (int *)0x0) &&
                     (iVar34 = piStack_a7c[1], piStack_a7c[1] = iVar34 + -1, iVar34 == 0)) {
                    uVar11 = CONCAT44(uVar20,piStack_a7c);
                    (**(code **)((ulonglong)*(uint *)(*piStack_a7c + 8) * 4))(uVar11);
                    uVar20 = (undefined4)((ulonglong)uVar11 >> 0x20);
                    iVar34 = piStack_a7c[2];
                    if ((iVar34 == 0) || (piStack_a7c[2] = iVar34 + -1, iVar34 == 0)) {
                      uVar11 = CONCAT44(uVar20,piStack_a7c);
                      (**(code **)((ulonglong)*(uint *)(*piStack_a7c + 0x10) * 4))(uVar11);
                      uVar20 = (undefined4)((ulonglong)uVar11 >> 0x20);
                    }
                  }
                  if ((piStack_a84 != (int *)0x0) &&
                     (iVar34 = piStack_a84[1], piStack_a84[1] = iVar34 + -1, iVar34 == 0)) {
                    uVar11 = CONCAT44(uVar20,piStack_a84);
                    (**(code **)((ulonglong)*(uint *)(*piStack_a84 + 8) * 4))(uVar11);
                    uVar20 = (undefined4)((ulonglong)uVar11 >> 0x20);
                    iVar34 = piStack_a84[2];
                    if ((iVar34 == 0) || (piStack_a84[2] = iVar34 + -1, iVar34 == 0)) {
                      uVar11 = CONCAT44(uVar20,piStack_a84);
                      (**(code **)((ulonglong)*(uint *)(*piStack_a84 + 0x10) * 4))(uVar11);
                      uVar20 = (undefined4)((ulonglong)uVar11 >> 0x20);
                    }
                  }
                  piVar32 = piStack_a8c;
                  if ((piStack_a8c != (int *)0x0) &&
                     (iVar34 = piStack_a8c[1], piStack_a8c[1] = iVar34 + -1, iVar34 == 0)) {
                    uVar11 = CONCAT44(uVar20,piStack_a8c);
                    (**(code **)((ulonglong)*(uint *)(*piStack_a8c + 8) * 4))(uVar11);
                    uVar20 = (undefined4)((ulonglong)uVar11 >> 0x20);
                    iVar34 = piVar32[2];
                    if ((iVar34 == 0) || (piVar32[2] = iVar34 + -1, iVar34 == 0)) {
                      uVar11 = CONCAT44(uVar20,piVar32);
                      (**(code **)((ulonglong)*(uint *)(*piVar32 + 0x10) * 4))(uVar11);
                      uVar20 = (undefined4)((ulonglong)uVar11 >> 0x20);
                    }
                  }
                  piVar32 = piStack_a54;
                  if ((piStack_a54 != (int *)0x0) &&
                     (iVar34 = piStack_a54[1], piStack_a54[1] = iVar34 + -1, iVar34 == 0)) {
                    uVar11 = CONCAT44(uVar20,piStack_a54);
                    (**(code **)((ulonglong)*(uint *)(*piStack_a54 + 8) * 4))(uVar11);
                    uVar20 = (undefined4)((ulonglong)uVar11 >> 0x20);
                    iVar34 = piVar32[2];
                    if ((iVar34 == 0) || (piVar32[2] = iVar34 + -1, iVar34 == 0)) {
                      uVar11 = CONCAT44(uVar20,piVar32);
                      (**(code **)((ulonglong)*(uint *)(*piVar32 + 0x10) * 4))(uVar11);
                      uVar20 = (undefined4)((ulonglong)uVar11 >> 0x20);
                    }
                  }
                  if ((piStack_a5c != (int *)0x0) &&
                     (iVar34 = piStack_a5c[1], piStack_a5c[1] = iVar34 + -1, iVar34 == 0)) {
                    uVar11 = CONCAT44(uVar20,piStack_a5c);
                    (**(code **)((ulonglong)*(uint *)(*piStack_a5c + 8) * 4))(uVar11);
                    uVar20 = (undefined4)((ulonglong)uVar11 >> 0x20);
                    iVar34 = piStack_a5c[2];
                    if ((iVar34 == 0) || (piStack_a5c[2] = iVar34 + -1, iVar34 == 0)) {
                      uVar11 = CONCAT44(uVar20,piStack_a5c);
                      (**(code **)((ulonglong)*(uint *)(*piStack_a5c + 0x10) * 4))(uVar11);
                      uVar20 = (undefined4)((ulonglong)uVar11 >> 0x20);
                    }
                  }
                  if ((piStack_a64 != (int *)0x0) &&
                     (iVar34 = piStack_a64[1], piStack_a64[1] = iVar34 + -1, iVar34 == 0)) {
                    uVar11 = CONCAT44(uVar20,piStack_a64);
                    (**(code **)((ulonglong)*(uint *)(*piStack_a64 + 8) * 4))(uVar11);
                    uVar20 = (undefined4)((ulonglong)uVar11 >> 0x20);
                    iVar34 = piStack_a64[2];
                    if ((iVar34 == 0) || (piStack_a64[2] = iVar34 + -1, iVar34 == 0)) {
                      uVar11 = CONCAT44(uVar20,piStack_a64);
                      (**(code **)((ulonglong)*(uint *)(*piStack_a64 + 0x10) * 4))(uVar11);
                      uVar20 = (undefined4)((ulonglong)uVar11 >> 0x20);
                    }
                  }
                  goto code_r0x807d9e35;
                }
                piVar28 = piVar28 + 2;
                iVar33 = iVar33 + -8;
              } while (iVar33 != 0);
            }
            if ((piStack_a54 != (int *)0x0) &&
               (iVar19 = piStack_a54[1], piStack_a54[1] = iVar19 + -1, iVar19 == 0)) {
              uVar11 = CONCAT44(uVar20,piStack_a54);
              (**(code **)((ulonglong)*(uint *)(*piStack_a54 + 8) * 4))(uVar11);
              uVar20 = (undefined4)((ulonglong)uVar11 >> 0x20);
              iVar19 = piVar31[2];
              if ((iVar19 == 0) || (piVar31[2] = iVar19 + -1, iVar19 == 0)) {
                uVar11 = CONCAT44(uVar20,piVar31);
                (**(code **)((ulonglong)*(uint *)(*piVar31 + 0x10) * 4))(uVar11);
                uVar20 = (undefined4)((ulonglong)uVar11 >> 0x20);
              }
            }
            piVar31 = piStack_a5c;
            if ((piStack_a5c != (int *)0x0) &&
               (iVar19 = piStack_a5c[1], piStack_a5c[1] = iVar19 + -1, iVar19 == 0)) {
              uVar11 = CONCAT44(uVar20,piStack_a5c);
              (**(code **)((ulonglong)*(uint *)(*piStack_a5c + 8) * 4))(uVar11);
              uVar20 = (undefined4)((ulonglong)uVar11 >> 0x20);
              iVar19 = piVar31[2];
              if ((iVar19 == 0) || (piVar31[2] = iVar19 + -1, iVar19 == 0)) {
                uVar11 = CONCAT44(uVar20,piVar31);
                (**(code **)((ulonglong)*(uint *)(*piVar31 + 0x10) * 4))(uVar11);
                uVar20 = (undefined4)((ulonglong)uVar11 >> 0x20);
              }
            }
            if ((piStack_a64 != (int *)0x0) &&
               (iVar19 = piStack_a64[1], piStack_a64[1] = iVar19 + -1, iVar19 == 0)) {
code_r0x807d9df1:
              piVar31 = piStack_a64;
              uVar11 = CONCAT44(uVar20,piStack_a64);
              (**(code **)((ulonglong)*(uint *)(*piStack_a64 + 8) * 4))(uVar11);
              uVar20 = (undefined4)((ulonglong)uVar11 >> 0x20);
              iVar19 = piVar31[2];
              if ((iVar19 == 0) || (piVar31[2] = iVar19 + -1, iVar19 == 0)) {
                uVar11 = CONCAT44(uVar20,piVar31);
                (**(code **)((ulonglong)*(uint *)(*piVar31 + 0x10) * 4))(uVar11);
                uVar20 = (undefined4)((ulonglong)uVar11 >> 0x20);
              }
            }
code_r0x807d9e27:
            piVar32 = piVar32 + 4;
          } while (piVar32 != piVar7 + uVar18 * 4);
code_r0x807d9e35:
          unnamed_function_14769(piVar7);
        }
        dVar21 = (double)CONCAT44(uVar20,puVar10);
        unnamed_function_7737(puVar10);
      }
    }
    dVar39 = *(double *)(iVar24 + 0x18);
    if ((5.0 < dVar39 - *(double *)(iVar24 + 0x10)) && (*(char *)(iVar24 + 0xd) == '\0')) {
      iVar34 = unnamed_function_4409(iVar30);
      if (iVar34 == 0) {
        iVar34 = 1000;
      }
      iVar33 = iVar30 + 0x4b0;
      iVar19 = unnamed_function_5749(iVar33);
      if (iVar19 == 0) {
        dVar21 = unnamed_function_5753(iVar33);
      }
      else {
        lVar22 = unnamed_function_5751(iVar33);
        dVar21 = (double)lVar22;
      }
      iVar19 = unnamed_function_5280(dVar21);
      dVar39 = (double)(iVar19 + 200);
      if ((double)iVar34 <= (double)(iVar19 + 200)) {
        dVar39 = (double)iVar34;
      }
      dVar21 = (double)CONCAT44((int)((ulonglong)dVar21 >> 0x20),piVar26);
      (**(code **)((ulonglong)*(uint *)(*piVar26 + 8) * 4))(dVar21,dVar39);
      if (*(char *)(iVar30 + 0x698) == '\x01') {
        do {
          if (uVar9 < *(uint *)(iVar30 + 0x5dc)) {
            iVar19 = *(int *)(iVar30 + 0x5d8) + iVar27;
            iVar34 = unnamed_function_5749(iVar19);
            if (iVar34 == 0) {
              dVar21 = unnamed_function_5753(iVar19);
            }
            else {
              lVar22 = unnamed_function_5751(iVar19);
              dVar21 = (double)lVar22;
            }
            uVar18 = unnamed_function_5280(dVar21);
            if ((0 < (int)uVar18) && (uVar18 < *(uint *)(iVar30 + 0x5d0))) {
              piStack_958 = (int *)0x0;
              piStack_954 = (int *)0x0;
              uStack_950 = 0;
              piStack_94c = (int *)0x0;
              uStack_948 = 0;
              piStack_944 = (int *)0x0;
              uStack_960 = 0;
              uStack_95f = 0x40690000000000;
              puStack_968 = (undefined4 *)CONCAT31(puStack_968._1_3_,2);
              iVar34 = *(int *)(iVar30 + 0x5cc) + uVar18 * 0x78 + 0x50;
              dVar21 = (double)CONCAT44((int)((ulonglong)dVar21 >> 0x20),iVar34);
              unnamed_function_240(iVar34,&puStack_968);
              piVar7 = piStack_944;
              if ((piStack_944 != (int *)0x0) &&
                 (iVar34 = piStack_944[1], piStack_944[1] = iVar34 + -1, iVar34 == 0)) {
                dVar21 = (double)CONCAT44((int)((ulonglong)dVar21 >> 0x20),piStack_944);
                (**(code **)((ulonglong)*(uint *)(*piStack_944 + 8) * 4))(dVar21);
                iVar34 = piVar7[2];
                if ((iVar34 == 0) || (piVar7[2] = iVar34 + -1, iVar34 == 0)) {
                  dVar21 = (double)CONCAT44((int)((ulonglong)dVar21 >> 0x20),piVar7);
                  (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(dVar21);
                }
              }
              piVar7 = piStack_94c;
              if ((piStack_94c != (int *)0x0) &&
                 (iVar34 = piStack_94c[1], piStack_94c[1] = iVar34 + -1, iVar34 == 0)) {
                dVar21 = (double)CONCAT44((int)((ulonglong)dVar21 >> 0x20),piStack_94c);
                (**(code **)((ulonglong)*(uint *)(*piStack_94c + 8) * 4))(dVar21);
                iVar34 = piVar7[2];
                if ((iVar34 == 0) || (piVar7[2] = iVar34 + -1, iVar34 == 0)) {
                  dVar21 = (double)CONCAT44((int)((ulonglong)dVar21 >> 0x20),piVar7);
                  (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(dVar21);
                }
              }
              piVar7 = piStack_954;
              if ((piStack_954 != (int *)0x0) &&
                 (iVar34 = piStack_954[1], piStack_954[1] = iVar34 + -1, iVar34 == 0)) {
                dVar21 = (double)CONCAT44((int)((ulonglong)dVar21 >> 0x20),piStack_954);
                (**(code **)((ulonglong)*(uint *)(*piStack_954 + 8) * 4))(dVar21);
                iVar34 = piVar7[2];
                if ((iVar34 == 0) || (piVar7[2] = iVar34 + -1, iVar34 == 0)) {
                  dVar21 = (double)CONCAT44((int)((ulonglong)dVar21 >> 0x20),piVar7);
                  (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(dVar21);
                }
              }
            }
          }
          uVar9 = uVar9 + 1;
          iVar27 = iVar27 + 0x28;
        } while (iVar27 != 0x78);
        puStack_968 = (undefined4 *)CONCAT31(puStack_968._1_3_,2);
        uStack_960 = 0;
        uStack_95f = 0;
        piStack_958 = (int *)0x0;
        piStack_954 = (int *)0x0;
        uStack_950 = 0;
        piStack_94c = (int *)0x0;
        uStack_948 = 0;
        piStack_944 = (int *)0x0;
        uVar20 = (undefined4)((ulonglong)dVar21 >> 0x20);
        unnamed_function_240(iVar30 + 0x610,&puStack_968);
        piVar7 = piStack_944;
        if ((piStack_944 != (int *)0x0) &&
           (iVar27 = piStack_944[1], piStack_944[1] = iVar27 + -1, iVar27 == 0)) {
          uVar11 = CONCAT44(uVar20,piStack_944);
          (**(code **)((ulonglong)*(uint *)(*piStack_944 + 8) * 4))(uVar11);
          uVar20 = (undefined4)((ulonglong)uVar11 >> 0x20);
          iVar27 = piVar7[2];
          if ((iVar27 == 0) || (piVar7[2] = iVar27 + -1, iVar27 == 0)) {
            uVar11 = CONCAT44(uVar20,piVar7);
            (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(uVar11);
            uVar20 = (undefined4)((ulonglong)uVar11 >> 0x20);
          }
        }
        piVar7 = piStack_94c;
        if ((piStack_94c != (int *)0x0) &&
           (iVar27 = piStack_94c[1], piStack_94c[1] = iVar27 + -1, iVar27 == 0)) {
          uVar11 = CONCAT44(uVar20,piStack_94c);
          (**(code **)((ulonglong)*(uint *)(*piStack_94c + 8) * 4))(uVar11);
          uVar20 = (undefined4)((ulonglong)uVar11 >> 0x20);
          iVar27 = piVar7[2];
          if ((iVar27 == 0) || (piVar7[2] = iVar27 + -1, iVar27 == 0)) {
            uVar11 = CONCAT44(uVar20,piVar7);
            (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(uVar11);
            uVar20 = (undefined4)((ulonglong)uVar11 >> 0x20);
          }
        }
        piVar7 = piStack_954;
        if ((piStack_954 != (int *)0x0) &&
           (iVar27 = piStack_954[1], piStack_954[1] = iVar27 + -1, iVar27 == 0)) {
          uVar11 = CONCAT44(uVar20,piStack_954);
          (**(code **)((ulonglong)*(uint *)(*piStack_954 + 8) * 4))(uVar11);
          uVar20 = (undefined4)((ulonglong)uVar11 >> 0x20);
          iVar27 = piVar7[2];
          if ((iVar27 == 0) || (piVar7[2] = iVar27 + -1, iVar27 == 0)) {
            uVar11 = CONCAT44(uVar20,piVar7);
            (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(uVar11);
            uVar20 = (undefined4)((ulonglong)uVar11 >> 0x20);
          }
        }
        uStack_960 = 0;
        uStack_95f = 0;
        puStack_968 = (undefined4 *)CONCAT31(puStack_968._1_3_,3);
        piStack_954 = (int *)export::_Znwm(0x18);
        *(undefined1 *)((int)piStack_954 + 0x17) = 5;
        *piStack_954 = 0x174328;
        piStack_954[1] = 0;
        piStack_954[2] = 0;
        *(undefined1 *)((int)piStack_954 + 0x11) = 0;
        *(undefined1 *)(piStack_954 + 4) = uRam00134c5e;
        piStack_954[3] = iRam00134c5a;
        puStack_784 = (undefined4 *)0x1;
        uStack_950 = 0;
        piStack_94c = (int *)0x0;
        uStack_948 = 0;
        piStack_944 = (int *)0x0;
        piStack_958 = piStack_954 + 3;
        ppuStack_788 = &puStack_968;
        uStack_9d8 = CONCAT44(1,ppuStack_788);
        unnamed_function_5491(iVar30,&uStack_9d8);
        piVar7 = piStack_944;
        if ((piStack_944 != (int *)0x0) &&
           (iVar27 = piStack_944[1], piStack_944[1] = iVar27 + -1, iVar27 == 0)) {
          uVar11 = CONCAT44(uVar20,piStack_944);
          (**(code **)((ulonglong)*(uint *)(*piStack_944 + 8) * 4))(uVar11);
          uVar20 = (undefined4)((ulonglong)uVar11 >> 0x20);
          iVar27 = piVar7[2];
          if ((iVar27 == 0) || (piVar7[2] = iVar27 + -1, iVar27 == 0)) {
            uVar11 = CONCAT44(uVar20,piVar7);
            (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(uVar11);
            uVar20 = (undefined4)((ulonglong)uVar11 >> 0x20);
          }
        }
        piVar7 = piStack_94c;
        if ((piStack_94c != (int *)0x0) &&
           (iVar27 = piStack_94c[1], piStack_94c[1] = iVar27 + -1, iVar27 == 0)) {
          uVar11 = CONCAT44(uVar20,piStack_94c);
          (**(code **)((ulonglong)*(uint *)(*piStack_94c + 8) * 4))(uVar11);
          uVar20 = (undefined4)((ulonglong)uVar11 >> 0x20);
          iVar27 = piVar7[2];
          if ((iVar27 == 0) || (piVar7[2] = iVar27 + -1, iVar27 == 0)) {
            uVar11 = CONCAT44(uVar20,piVar7);
            (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(uVar11);
            uVar20 = (undefined4)((ulonglong)uVar11 >> 0x20);
          }
        }
        piVar7 = piStack_954;
        if ((piStack_954 != (int *)0x0) &&
           (iVar27 = piStack_954[1], piStack_954[1] = iVar27 + -1, iVar27 == 0)) {
          uVar11 = CONCAT44(uVar20,piStack_954);
          (**(code **)((ulonglong)*(uint *)(*piStack_954 + 8) * 4))(uVar11);
          uVar20 = (undefined4)((ulonglong)uVar11 >> 0x20);
          iVar27 = piVar7[2];
          if ((iVar27 == 0) || (piVar7[2] = iVar27 + -1, iVar27 == 0)) {
            uVar11 = CONCAT44(uVar20,piVar7);
            (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(uVar11);
            uVar20 = (undefined4)((ulonglong)uVar11 >> 0x20);
          }
        }
        piStack_78c = (int *)0xa;
        ppiStack_790 = (int **)0x13cc32;
        uStack_7b0 = 0;
        uStack_7a8 = 0;
        uStack_7a7 = 0;
        puStack_7a0 = (undefined4 *)0x0;
        puStack_79c = (undefined4 *)0x0;
        puStack_798 = (undefined4 *)0x0;
        piStack_794 = (int *)0x0;
        uStack_7b8 = 4;
        puStack_79c = (undefined4 *)export::_Znwm(0x18);
        puStack_79c[5] = 0;
        *puStack_79c = 0x1743b8;
        *(undefined1 (*) [16])(puStack_79c + 1) = ZEXT816(0);
        puStack_7a0 = puStack_79c + 3;
        uStack_9e0 = CONCAT44(piStack_78c,ppiStack_790);
        uStack_a08 = CONCAT71(uStack_7b7,uStack_7b8);
        auStack_a00[8] = uStack_7a8;
        auStack_a00._0_8_ = uStack_7b0;
        auStack_a00._9_7_ = uStack_7a7;
        uStack_9e8 = CONCAT44(piStack_794,puStack_798);
        uStack_9f0 = CONCAT44(puStack_79c,puStack_7a0);
        dVar21 = (double)CONCAT44(uVar20,piVar26);
        unnamed_function_5354(piVar26,&uStack_9e0,&uStack_a08);
      }
      dVar39 = *(double *)(iVar24 + 0x18);
      *(double *)(iVar24 + 0x10) = dVar39;
    }
    if ((*(int *)(iVar24 + 0x20) == 1) && (2.0 < dVar39 - *(double *)(iVar24 + 0x28))) {
      iVar34 = iVar30 + 0x4b0;
      iVar27 = unnamed_function_5749(iVar34);
      if (iVar27 == 0) {
        dVar21 = unnamed_function_5753(iVar34);
      }
      else {
        lVar22 = unnamed_function_5751(iVar34);
        dVar21 = (double)lVar22;
      }
      iVar34 = unnamed_function_5280(dVar21);
      iVar27 = 200;
      if (200 < iVar34) {
        iVar27 = iVar34;
      }
      dVar21 = 0.0;
      if (*(char *)(iVar30 + 0x698) == '\x01') {
        dVar39 = unnamed_function_5753(iVar30 + 0x5e8);
        if (0.0 <= dVar39) {
          dVar39 = unnamed_function_5753(iVar30 + 0x5e8);
          if (dVar39 < (double)*(uint *)(iVar30 + 0x5dc)) {
            pauVar35 = (undefined1 (*) [16])(*(int *)(iVar30 + 0x5d8) + (int)dVar39 * 0x28);
            auVar40 = *pauVar35;
            puStack_968 = auVar40._0_4_;
            uStack_964 = auVar40._4_4_;
            uStack_960 = auVar40[8];
            uStack_95f = auVar40._9_7_;
            piStack_958 = *(int **)pauVar35[1];
            piStack_954 = *(int **)(pauVar35[1] + 4);
            if (piStack_954 != (int *)0x0) {
              piStack_954[1] = piStack_954[1] + 1;
            }
            uStack_950 = *(undefined4 *)(pauVar35[1] + 8);
            piStack_94c = *(int **)(pauVar35[1] + 0xc);
            if (piStack_94c != (int *)0x0) {
              piStack_94c[1] = piStack_94c[1] + 1;
            }
            uStack_948 = *(undefined4 *)pauVar35[2];
            piStack_944 = *(int **)(pauVar35[2] + 4);
            if (piStack_944 != (int *)0x0) {
              piStack_944[1] = piStack_944[1] + 1;
            }
          }
          else {
            uStack_948 = 0;
            piStack_944 = (int *)0x0;
            piStack_958 = (int *)0x0;
            piStack_954 = (int *)0x0;
            uStack_950 = 0;
            piStack_94c = (int *)0x0;
            puStack_968 = (undefined4 *)0x0;
            uStack_964 = 0;
            uStack_960 = 0;
            uStack_95f = 0;
          }
          iVar19 = unnamed_function_5749(&puStack_968);
          if (iVar19 == 0) {
            dVar39 = unnamed_function_5753(&puStack_968);
          }
          else {
            lVar22 = unnamed_function_5751(&puStack_968);
            dVar39 = (double)lVar22;
          }
          uVar9 = unnamed_function_5280(dVar39);
          uVar20 = (undefined4)((ulonglong)dVar39 >> 0x20);
          if (((-1 < (int)uVar9) && (uVar9 < *(uint *)(iVar30 + 0x5d0))) &&
             (*(int *)(iVar30 + 0x5cc) != 0)) {
            iVar30 = unnamed_function_4610(*(int *)(iVar30 + 0x5cc) + uVar9 * 0x78 + 0x50);
            dVar21 = (double)iVar30;
          }
          piVar7 = piStack_944;
          if ((piStack_944 != (int *)0x0) &&
             (iVar30 = piStack_944[1], piStack_944[1] = iVar30 + -1, iVar30 == 0)) {
            uVar11 = CONCAT44(uVar20,piStack_944);
            (**(code **)((ulonglong)*(uint *)(*piStack_944 + 8) * 4))(uVar11);
            uVar20 = (undefined4)((ulonglong)uVar11 >> 0x20);
            iVar30 = piVar7[2];
            if ((iVar30 == 0) || (piVar7[2] = iVar30 + -1, iVar30 == 0)) {
              uVar11 = CONCAT44(uVar20,piVar7);
              (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(uVar11);
              uVar20 = (undefined4)((ulonglong)uVar11 >> 0x20);
            }
          }
          piVar7 = piStack_94c;
          if ((piStack_94c != (int *)0x0) &&
             (iVar30 = piStack_94c[1], piStack_94c[1] = iVar30 + -1, iVar30 == 0)) {
            uVar11 = CONCAT44(uVar20,piStack_94c);
            (**(code **)((ulonglong)*(uint *)(*piStack_94c + 8) * 4))(uVar11);
            uVar20 = (undefined4)((ulonglong)uVar11 >> 0x20);
            iVar30 = piVar7[2];
            if ((iVar30 == 0) || (piVar7[2] = iVar30 + -1, iVar30 == 0)) {
              uVar11 = CONCAT44(uVar20,piVar7);
              (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(uVar11);
              uVar20 = (undefined4)((ulonglong)uVar11 >> 0x20);
            }
          }
          piVar7 = piStack_954;
          if ((piStack_954 != (int *)0x0) &&
             (iVar30 = piStack_954[1], piStack_954[1] = iVar30 + -1, iVar30 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_954 + 8) * 4))(CONCAT44(uVar20,piStack_954));
            iVar30 = piVar7[2];
            if ((iVar30 == 0) || (piVar7[2] = iVar30 + -1, iVar30 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
            }
          }
        }
      }
      *(undefined8 *)(iVar24 + 0x28) = *(undefined8 *)(iVar24 + 0x18);
      uStack_948 = 0;
      piStack_944 = (int *)0x0;
      uStack_940 = 0;
      uStack_950 = 0;
      piStack_94c = (int *)0x0;
      piStack_958 = (int *)0x0;
      piStack_954 = (int *)0x3ff00000;
      uStack_960 = 2;
      puStack_968 = (undefined4 *)0x150a5c;
      iVar24 = unnamed_function_5280(*(double *)(piVar26 + 10));
      uStack_920 = 0;
      uStack_930 = 2;
      uStack_938 = 0x153fd3;
      auStack_918 = ZEXT816(0);
      uStack_900 = 2;
      uStack_908 = 0x146823;
      auStack_8f8 = ZEXT816(0);
      auStack_8e8 = ZEXT816(0);
      uStack_8d0 = 2;
      uStack_8d8 = 0x14115d;
      uStack_8c8 = 0;
      uStack_8c0 = 0;
      iStack_8bc = 0;
      auStack_8b8 = ZEXT816(0);
      uStack_8a8 = 0x144f13;
      uStack_8a0 = 2;
      dStack_898 = (double)(int)(iVar34 - (iVar27 - 100U));
      uStack_880 = 0;
      auStack_890 = ZEXT816(0);
      uStack_878 = 0x1516b8;
      uStack_870 = 2;
      dVar39 = (double)(iVar27 - 100U);
      dStack_928 = (double)iVar24;
      uStack_7e4 = 8;
      uStack_850 = 0;
      auStack_860 = ZEXT816(0);
      uStack_840 = 2;
      uStack_848 = 0x1483d8;
      auStack_830 = ZEXT816(0);
      uStack_820 = 0;
      uStack_808 = 0x40f0000000000000;
      uStack_810 = 2;
      uStack_818 = 0x140162;
      uStack_7f0 = 0;
      auStack_800 = ZEXT816(0);
      ppuStack_7e8 = &puStack_968;
      uStack_a10 = CONCAT44(8,ppuStack_7e8);
      dStack_868 = dVar39;
      dStack_838 = dVar21;
      unnamed_function_5756(&uStack_7e0,&uStack_a10);
      iVar27 = 0x180;
      do {
        piVar7 = *(int **)((int)&iStack_96c + iVar27);
        if ((piVar7 != (int *)0x0) && (iVar24 = piVar7[1], piVar7[1] = iVar24 + -1, iVar24 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
          iVar24 = piVar7[2];
          if ((iVar24 == 0) || (piVar7[2] = iVar24 + -1, iVar24 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
          }
        }
        piVar7 = *(int **)(auStack_980 + iVar27 + 0xc);
        if ((piVar7 != (int *)0x0) && (iVar24 = piVar7[1], piVar7[1] = iVar24 + -1, iVar24 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
          iVar24 = piVar7[2];
          if ((iVar24 == 0) || (piVar7[2] = iVar24 + -1, iVar24 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
          }
        }
        piVar7 = *(int **)(auStack_980 + iVar27 + 4);
        if ((piVar7 != (int *)0x0) && (iVar24 = piVar7[1], piVar7[1] = iVar24 + -1, iVar24 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
          iVar24 = piVar7[2];
          if ((iVar24 == 0) || (piVar7[2] = iVar24 + -1, iVar24 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
          }
        }
        iVar27 = iVar27 + -0x30;
      } while (iVar27 != 0);
      iStack_96c = 10;
      uStack_970 = 0x13cc3d;
      uStack_948 = 0;
      piStack_944 = (int *)0x0;
      uStack_940 = 0;
      uStack_950 = 0;
      piStack_94c = (int *)0x0;
      piStack_958 = (int *)0x0;
      piStack_954 = (int *)0x3ff00000;
      uStack_960 = 2;
      puStack_968 = (undefined4 *)0x150a5c;
      dVar21 = *(double *)(piVar26 + 10);
      iVar27 = unnamed_function_5280(dVar21);
      uStack_920 = 0;
      uStack_930 = 2;
      uStack_938 = 0x146670;
      auStack_918 = ZEXT816(0);
      auStack_8f8 = ZEXT816(0x4031000000000000);
      uStack_900 = 2;
      uStack_908 = 0x1479ee;
      auStack_8e8 = ZEXT816(0);
      uStack_8d8 = 0x1326c7;
      dStack_928 = (double)iVar27;
      uStack_8d0 = (undefined1)uStack_7e0;
      uStack_8cf = (undefined7)((ulonglong)uStack_7e0 >> 8);
      uStack_8c8 = uStack_7d8;
      uStack_8c0 = (int)uStack_7d0;
      iStack_8bc = (int)uStack_7d0._4_4_;
      if (uStack_7d0._4_4_ != (int *)0x0) {
        *(int *)((int)uStack_7d0._4_4_ + 4) = *(int *)((int)uStack_7d0._4_4_ + 4) + 1;
      }
      if (auStack_7c8._4_4_ != 0) {
        *(int *)(auStack_7c8._4_4_ + 4) = *(int *)(auStack_7c8._4_4_ + 4) + 1;
      }
      auStack_8b8 = _auStack_7c8;
      if (piStack_7bc != (int *)0x0) {
        *(int *)((int)piStack_7bc + 4) = *(int *)((int)piStack_7bc + 4) + 1;
      }
      uStack_9cc = 4;
      ppuStack_9d0 = &puStack_968;
      uStack_a18 = CONCAT44(4,ppuStack_9d0);
      uVar20 = (undefined4)((ulonglong)dVar21 >> 0x20);
      unnamed_function_5756(auStack_9c8,&uStack_a18);
      uStack_99c = 1;
      uStack_a20 = CONCAT44(1,auStack_9c8);
      puStack_9a0 = auStack_9c8;
      unnamed_function_5755(&uStack_998,&uStack_a20);
      uStack_a28 = CONCAT44(iStack_96c,uStack_970);
      uStack_a50 = uStack_998;
      auStack_a48 = auStack_990;
      auStack_a38 = auStack_980;
      uVar11 = CONCAT44(uVar20,piVar26);
      unnamed_function_5354(piVar26,&uStack_a28,&uStack_a50);
      if ((piStack_9a4 != (int *)0x0) &&
         (iVar27 = piStack_9a4[1], piStack_9a4[1] = iVar27 + -1, iVar27 == 0)) {
        uVar11 = CONCAT44((int)((ulonglong)uVar11 >> 0x20),piStack_9a4);
        (**(code **)((ulonglong)*(uint *)(*piStack_9a4 + 8) * 4))(uVar11);
        iVar27 = piStack_9a4[2];
        if ((iVar27 == 0) || (piStack_9a4[2] = iVar27 + -1, iVar27 == 0)) {
          uVar11 = CONCAT44((int)((ulonglong)uVar11 >> 0x20),piStack_9a4);
          (**(code **)((ulonglong)*(uint *)(*piStack_9a4 + 0x10) * 4))(uVar11);
        }
      }
      if ((piStack_9ac != (int *)0x0) &&
         (iVar27 = piStack_9ac[1], piStack_9ac[1] = iVar27 + -1, iVar27 == 0)) {
        uVar11 = CONCAT44((int)((ulonglong)uVar11 >> 0x20),piStack_9ac);
        (**(code **)((ulonglong)*(uint *)(*piStack_9ac + 8) * 4))(uVar11);
        iVar27 = piStack_9ac[2];
        if ((iVar27 == 0) || (piStack_9ac[2] = iVar27 + -1, iVar27 == 0)) {
          uVar11 = CONCAT44((int)((ulonglong)uVar11 >> 0x20),piStack_9ac);
          (**(code **)((ulonglong)*(uint *)(*piStack_9ac + 0x10) * 4))(uVar11);
        }
      }
      if ((piStack_9b4 != (int *)0x0) &&
         (iVar27 = piStack_9b4[1], piStack_9b4[1] = iVar27 + -1, iVar27 == 0)) {
        uVar11 = CONCAT44((int)((ulonglong)uVar11 >> 0x20),piStack_9b4);
        (**(code **)((ulonglong)*(uint *)(*piStack_9b4 + 8) * 4))(uVar11);
        iVar27 = piStack_9b4[2];
        if ((iVar27 == 0) || (piStack_9b4[2] = iVar27 + -1, iVar27 == 0)) {
          uVar11 = CONCAT44((int)((ulonglong)uVar11 >> 0x20),piStack_9b4);
          (**(code **)((ulonglong)*(uint *)(*piStack_9b4 + 0x10) * 4))(uVar11);
        }
      }
      iVar27 = 0xc0;
      do {
        piVar7 = *(int **)((int)&iStack_96c + iVar27);
        if ((piVar7 != (int *)0x0) && (iVar24 = piVar7[1], piVar7[1] = iVar24 + -1, iVar24 == 0)) {
          uVar11 = CONCAT44((int)((ulonglong)uVar11 >> 0x20),piVar7);
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(uVar11);
          iVar24 = piVar7[2];
          if ((iVar24 == 0) || (piVar7[2] = iVar24 + -1, iVar24 == 0)) {
            uVar11 = CONCAT44((int)((ulonglong)uVar11 >> 0x20),piVar7);
            (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(uVar11);
          }
        }
        piVar7 = *(int **)(auStack_980 + iVar27 + 0xc);
        if ((piVar7 != (int *)0x0) && (iVar24 = piVar7[1], piVar7[1] = iVar24 + -1, iVar24 == 0)) {
          uVar11 = CONCAT44((int)((ulonglong)uVar11 >> 0x20),piVar7);
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(uVar11);
          iVar24 = piVar7[2];
          if ((iVar24 == 0) || (piVar7[2] = iVar24 + -1, iVar24 == 0)) {
            uVar11 = CONCAT44((int)((ulonglong)uVar11 >> 0x20),piVar7);
            (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(uVar11);
          }
        }
        piVar7 = *(int **)(auStack_980 + iVar27 + 4);
        if ((piVar7 != (int *)0x0) && (iVar24 = piVar7[1], piVar7[1] = iVar24 + -1, iVar24 == 0)) {
          uVar11 = CONCAT44((int)((ulonglong)uVar11 >> 0x20),piVar7);
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(uVar11);
          iVar24 = piVar7[2];
          if ((iVar24 == 0) || (piVar7[2] = iVar24 + -1, iVar24 == 0)) {
            uVar11 = CONCAT44((int)((ulonglong)uVar11 >> 0x20),piVar7);
            (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(uVar11);
          }
        }
        iVar27 = iVar27 + -0x30;
      } while (iVar27 != 0);
      dVar21 = (double)CONCAT44((int)((ulonglong)uVar11 >> 0x20),piVar26);
      (**(code **)((ulonglong)*(uint *)(*piVar26 + 8) * 4))(dVar21,dVar39);
      piVar26 = piStack_7bc;
      if ((piStack_7bc != (int *)0x0) &&
         (iVar27 = piStack_7bc[1], piStack_7bc[1] = iVar27 + -1, iVar27 == 0)) {
        dVar21 = (double)CONCAT44((int)((ulonglong)dVar21 >> 0x20),piStack_7bc);
        (**(code **)((ulonglong)*(uint *)(*piStack_7bc + 8) * 4))(dVar21);
        iVar27 = piVar26[2];
        if ((iVar27 == 0) || (piVar26[2] = iVar27 + -1, iVar27 == 0)) {
          dVar21 = (double)CONCAT44((int)((ulonglong)dVar21 >> 0x20),piVar26);
          (**(code **)((ulonglong)*(uint *)(*piVar26 + 0x10) * 4))(dVar21);
        }
      }
      uVar20 = auStack_7c8._4_4_;
      if (((int *)auStack_7c8._4_4_ != (int *)0x0) &&
         (iVar27 = *(int *)(auStack_7c8._4_4_ + 4), *(int *)(auStack_7c8._4_4_ + 4) = iVar27 + -1,
         iVar27 == 0)) {
        dVar21 = (double)CONCAT44((int)((ulonglong)dVar21 >> 0x20),auStack_7c8._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_7c8._4_4_ + 8) * 4))(dVar21);
        iVar27 = *(int *)(uVar20 + 8);
        if ((iVar27 == 0) || (*(int *)(uVar20 + 8) = iVar27 + -1, iVar27 == 0)) {
          dVar21 = (double)CONCAT44((int)((ulonglong)dVar21 >> 0x20),uVar20);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar20 + 0x10) * 4))(dVar21);
        }
      }
      piVar26 = uStack_7d0._4_4_;
      if ((uStack_7d0._4_4_ != (int *)0x0) &&
         (iVar27 = uStack_7d0._4_4_[1], uStack_7d0._4_4_[1] = iVar27 + -1, iVar27 == 0)) {
        dVar21 = (double)CONCAT44((int)((ulonglong)dVar21 >> 0x20),uStack_7d0._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_7d0._4_4_ + 8) * 4))(dVar21);
        iVar27 = piVar26[2];
        if ((iVar27 == 0) || (piVar26[2] = iVar27 + -1, iVar27 == 0)) {
          dVar21 = (double)CONCAT44((int)((ulonglong)dVar21 >> 0x20),piVar26);
          (**(code **)((ulonglong)*(uint *)(*piVar26 + 0x10) * 4))(dVar21);
        }
      }
    }
  }
  piVar26 = (int *)0x0;
  piVar7 = (int *)0x0;
  piVar32 = puVar2 + 0xb;
  uVar9 = puVar2[0xc];
  iVar27 = uVar9 * 8;
  if (uVar9 != 0) {
    if (0x1fffffff < uVar9) {
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    piVar28 = (int *)*piVar32;
    dVar21 = (double)CONCAT44((int)((ulonglong)dVar21 >> 0x20),iVar27);
    piVar7 = (int *)export::_Znwm(iVar27);
    piVar31 = piVar28;
    piVar26 = piVar7;
    if ((iVar27 - 8U & 8) == 0) {
      *piVar7 = *piVar28;
      iVar24 = piVar28[1];
      piVar7[1] = iVar24;
      if (iVar24 != 0) {
        *(int *)(iVar24 + 4) = *(int *)(iVar24 + 4) + 1;
      }
      piVar31 = piVar28 + 2;
      piVar26 = piVar7 + 2;
    }
    piVar5 = piVar7;
    piVar8 = piVar7;
    if (iVar27 - 8U != 0) {
      do {
        piVar8 = piVar26;
        *piVar8 = *piVar31;
        iVar27 = piVar31[1];
        piVar8[1] = iVar27;
        if (iVar27 != 0) {
          *(int *)(iVar27 + 4) = *(int *)(iVar27 + 4) + 1;
        }
        piVar8[2] = piVar31[2];
        iVar27 = piVar31[3];
        piVar8[3] = iVar27;
        if (iVar27 != 0) {
          *(int *)(iVar27 + 4) = *(int *)(iVar27 + 4) + 1;
        }
        piVar26 = piVar8 + 4;
        piVar31 = piVar31 + 4;
      } while (piVar31 != piVar28 + uVar9 * 2);
      piVar8 = piVar8 + 2;
    }
    do {
      iVar27 = *piVar5;
      if ((*(char *)(iVar27 + 0x18) == '\0') &&
         (dVar39 = *(double *)(iVar27 + 0x10) - dVar38, *(double *)(iVar27 + 0x10) = dVar39,
         dVar39 <= 0.0)) {
        iVar24 = 0x3f;
        while( true ) {
          *(undefined1 *)(iVar27 + 0x19) = 1;
          puVar29 = *(uint **)(iVar27 + 0xc);
          iVar30 = iVar27;
          if ((puVar29 == (uint *)0x0) || (*puVar29 == 0)) break;
          dVar21 = (double)CONCAT44((int)((ulonglong)dVar21 >> 0x20),puVar29);
          (**(code **)((ulonglong)*puVar29 * 4))(dVar21);
          iVar30 = *piVar5;
          piVar31 = *(int **)(iVar27 + 0xc);
          if (*piVar31 == 0) break;
          *(undefined1 *)(iVar30 + 0x19) = 0;
          if (*(char *)(iVar30 + 0x18) == '\x01') goto code_r0x807db19b;
          dVar39 = *(double *)(piVar31 + 2);
          if (dVar39 <= 0.0) {
            *(undefined8 *)(iVar30 + 0x10) = 0;
            goto code_r0x807db23b;
          }
          dVar42 = dVar39 + *(double *)(iVar30 + 0x10);
          if (0.0 <= dVar42) {
            dVar39 = dVar42;
          }
          *(double *)(iVar30 + 0x10) = dVar39;
          if ((0.0 < dVar39) ||
             (bVar23 = iVar24 == 0, iVar27 = iVar30, iVar24 = iVar24 + -1, bVar23))
          goto code_r0x807db23b;
        }
        *(undefined1 *)(iVar30 + 0x19) = 0;
        if (*(char *)(iVar30 + 0x18) == '\0') {
          *(undefined1 *)(iVar30 + 0x18) = 1;
          iVar27 = *(int *)(iVar30 + 0xc);
          if (iVar27 != 0) {
            dVar21 = (double)CONCAT44((int)((ulonglong)dVar21 >> 0x20),iVar27);
            (**(code **)((ulonglong)*(uint *)(iVar27 + 4) * 4))(dVar21);
            *(undefined4 *)(iVar30 + 0xc) = 0;
          }
        }
        else {
code_r0x807db19b:
          iVar27 = *(int *)(iVar30 + 0xc);
          if (iVar27 != 0) {
            dVar21 = (double)CONCAT44((int)((ulonglong)dVar21 >> 0x20),iVar27);
            (**(code **)((ulonglong)*(uint *)(iVar27 + 4) * 4))(dVar21);
            *(undefined4 *)(iVar30 + 0xc) = 0;
          }
        }
      }
code_r0x807db23b:
      bVar23 = piVar5 != piVar8;
      piVar5 = piVar5 + 2;
    } while (bVar23);
  }
  uVar20 = (undefined4)((ulonglong)dVar21 >> 0x20);
  puStack_798 = (undefined4 *)0x0;
  puStack_7a0 = (undefined4 *)0x0;
  puStack_79c = (undefined4 *)0x0;
  if (puVar2[0xc] == 0) {
    puVar10 = (undefined4 *)0x0;
  }
  else {
    iVar27 = puVar2[0xc] << 3;
    piVar31 = (int *)*piVar32;
    puVar10 = (undefined4 *)0x0;
    do {
      if (*(char *)(*piVar31 + 0x18) == '\0') {
        piStack_794 = puVar10 + (int)puVar36 * 2;
        ppiStack_790 = &piStack_794;
        piStack_78c = piVar31;
        ppuStack_788 = &puStack_7a0;
        if (puStack_798 == puVar36) {
          dVar21 = (double)CONCAT44((int)((ulonglong)dVar21 >> 0x20),&ppiStack_790);
          unnamed_function_509(&ppiStack_790);
          piVar28 = piStack_794;
        }
        else {
          *piStack_794 = *piVar31;
          iVar24 = piVar31[1];
          piStack_794[1] = iVar24;
          if (iVar24 != 0) {
            *(int *)(iVar24 + 4) = *(int *)(iVar24 + 4) + 1;
          }
          piVar28 = piStack_794 + 2;
        }
        puVar36 = (undefined4 *)((int)piVar28 - (int)puStack_7a0 >> 3);
        puVar10 = puStack_7a0;
        puStack_79c = puVar36;
      }
      uVar20 = (undefined4)((ulonglong)dVar21 >> 0x20);
      piVar31 = piVar31 + 2;
      iVar27 = iVar27 + -8;
    } while (iVar27 != 0);
  }
  uVar11 = CONCAT44(uVar20,piVar32);
  unnamed_function_594(piVar32,puVar10,puVar10 + (int)puVar36 * 2,puVar36);
  puVar36 = puStack_7a0;
  uVar20 = (undefined4)((ulonglong)uVar11 >> 0x20);
  if (puStack_7a0 != (undefined4 *)0x0) {
    if (puStack_79c != (undefined4 *)0x0) {
      iVar27 = (int)puStack_79c << 3;
      do {
        piVar32 = *(int **)((int)puVar36 + iVar27 + -4);
        if ((piVar32 != (int *)0x0) && (iVar24 = piVar32[1], piVar32[1] = iVar24 + -1, iVar24 == 0))
        {
          uVar11 = CONCAT44((int)((ulonglong)uVar11 >> 0x20),piVar32);
          (**(code **)((ulonglong)*(uint *)(*piVar32 + 8) * 4))(uVar11);
          iVar24 = piVar32[2];
          if ((iVar24 == 0) || (piVar32[2] = iVar24 + -1, iVar24 == 0)) {
            uVar11 = CONCAT44((int)((ulonglong)uVar11 >> 0x20),piVar32);
            (**(code **)((ulonglong)*(uint *)(*piVar32 + 0x10) * 4))(uVar11);
          }
        }
        uVar20 = (undefined4)((ulonglong)uVar11 >> 0x20);
        iVar27 = iVar27 + -8;
      } while (iVar27 != 0);
    }
    puStack_79c = (undefined4 *)((int)puVar36 - (int)puStack_7a0 >> 3);
    uVar11 = CONCAT44(uVar20,puStack_7a0);
    unnamed_function_14769(puStack_7a0);
  }
  uVar20 = (undefined4)((ulonglong)uVar11 >> 0x20);
  if (piVar7 != (int *)0x0) {
    if (uVar9 != 0) {
      do {
        piVar32 = (int *)piVar26[-1];
        if ((piVar32 != (int *)0x0) && (iVar27 = piVar32[1], piVar32[1] = iVar27 + -1, iVar27 == 0))
        {
          uVar11 = CONCAT44((int)((ulonglong)uVar11 >> 0x20),piVar32);
          (**(code **)((ulonglong)*(uint *)(*piVar32 + 8) * 4))(uVar11);
          iVar27 = piVar32[2];
          if ((iVar27 == 0) || (piVar32[2] = iVar27 + -1, iVar27 == 0)) {
            uVar11 = CONCAT44((int)((ulonglong)uVar11 >> 0x20),piVar32);
            (**(code **)((ulonglong)*(uint *)(*piVar32 + 0x10) * 4))(uVar11);
          }
        }
        uVar20 = (undefined4)((ulonglong)uVar11 >> 0x20);
        piVar26 = piVar26 + -2;
      } while (piVar26 != piVar7);
    }
    unnamed_function_14769(piVar7);
  }
  piVar26 = piStack_ec;
  *(undefined2 *)(puVar2 + 0x8f5) = 0;
  if ((piStack_ec != (int *)0x0) &&
     (iVar27 = piStack_ec[1], piStack_ec[1] = iVar27 + -1, iVar27 == 0)) {
    uVar11 = CONCAT44(uVar20,piStack_ec);
    (**(code **)((ulonglong)*(uint *)(*piStack_ec + 8) * 4))(uVar11);
    uVar20 = (undefined4)((ulonglong)uVar11 >> 0x20);
    iVar27 = piVar26[2];
    if ((iVar27 == 0) || (piVar26[2] = iVar27 + -1, iVar27 == 0)) {
      uVar11 = CONCAT44(uVar20,piVar26);
      (**(code **)((ulonglong)*(uint *)(*piVar26 + 0x10) * 4))(uVar11);
      uVar20 = (undefined4)((ulonglong)uVar11 >> 0x20);
    }
  }
  piVar26 = uStack_f8._4_4_;
  if ((uStack_f8._4_4_ != (int *)0x0) &&
     (iVar27 = uStack_f8._4_4_[1], uStack_f8._4_4_[1] = iVar27 + -1, iVar27 == 0)) {
    uVar11 = CONCAT44(uVar20,uStack_f8._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_f8._4_4_ + 8) * 4))(uVar11);
    uVar20 = (undefined4)((ulonglong)uVar11 >> 0x20);
    iVar27 = piVar26[2];
    if ((iVar27 == 0) || (piVar26[2] = iVar27 + -1, iVar27 == 0)) {
      uVar11 = CONCAT44(uVar20,piVar26);
      (**(code **)((ulonglong)*(uint *)(*piVar26 + 0x10) * 4))(uVar11);
      uVar20 = (undefined4)((ulonglong)uVar11 >> 0x20);
    }
  }
  piVar26 = piStack_fc;
  if ((piStack_fc != (int *)0x0) &&
     (iVar27 = piStack_fc[1], piStack_fc[1] = iVar27 + -1, iVar27 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_fc + 8) * 4))(CONCAT44(uVar20,piStack_fc));
    iVar27 = piVar26[2];
    if ((iVar27 == 0) || (piVar26[2] = iVar27 + -1, iVar27 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar26 + 0x10) * 4))(piVar26);
    }
  }
code_r0x807db56a:
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  puVar2 = puRam001ecc9c;
  if ((bVar3 & 1) == 0) {
    bRam001eccad = 0;
    if (cRam001eccae == '\0') {
      if (puRam001ecc9c != (undefined4 *)0x0) {
        unnamed_function_7947(puRam001ecc9c);
      }
    }
    else {
      cRam001eccae = '\0';
      puRam001ecc9c = (undefined4 *)0x0;
      if (puVar2 != (undefined4 *)0x0) {
        uVar20 = unnamed_function_7940(puVar2);
        unnamed_function_14769(uVar20);
      }
    }
  }
  return;
}



/* F7711_tutorial_updateCamera   WASM index 7711  Address 0x807db60e */

void unnamed_function_7711(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  undefined4 *puVar1;
  char cVar2;
  byte bVar3;
  undefined4 in_register_20000004;
  undefined8 uVar4;
  char *pcVar5;
  undefined4 uVar6;
  double dVar7;
  double dVar8;
  int iVar9;
  int *piVar10;
  undefined4 uVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dStack_40;
  undefined1 auStack_38 [16];
  double dStack_28;
  undefined1 auStack_20 [16];
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  cVar2 = cRam001eccad;
  puVar1 = puRam001ecc9c;
  if (puRam001ecc9c == (undefined4 *)0x0) {
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
  }
  else {
    cRam001eccad = '\x01';
    uStack_8 = 0x1338f5;
    uStack_4 = 2;
    uStack_10 = 0x2001338f5;
    pcVar5 = (char *)unnamed_function_7014(param3,&uStack_10);
    uVar6 = (undefined4)*(undefined8 *)(pcVar5 + 8);
    uVar11 = (undefined4)((ulonglong)*(undefined8 *)(pcVar5 + 8) >> 0x20);
    if (1 < (byte)(*pcVar5 - 1U)) {
      uVar6 = 0;
      uVar11 = 0;
    }
    dVar7 = (double)CONCAT44(uVar11,uVar6);
    iVar9 = puVar1[0x8e6];
    if (iVar9 == 1) {
      piVar10 = (int *)puVar1[0x42];
      if (piVar10 == (int *)0x0) {
        auStack_38._8_8_ = *(undefined8 *)(puVar1 + 0x4a);
        auStack_38._0_8_ = *(undefined8 *)(puVar1 + 0x48);
        dStack_40 = *(double *)(puVar1 + 0x46);
      }
      else {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x28) * 4))
                  (CONCAT44(in_register_20000004,&dStack_28),piVar10);
        *(undefined8 *)(puVar1 + 0x4a) = auStack_20._8_8_;
        dStack_40 = -dStack_28;
        *(double *)(puVar1 + 0x46) = dStack_40;
        auStack_38._0_8_ = (double)auStack_20._0_8_ + 1.0;
        *(undefined8 *)(puVar1 + 0x48) = auStack_38._0_8_;
        auStack_38._8_8_ = auStack_20._8_8_;
      }
      dVar12 = *(double *)(puVar1 + 0x44);
      dVar17 = *(double *)(puVar1 + 0x4c);
      dVar7 = unnamed_function_14710(dVar17 * 0.017453292519943295);
      dVar13 = dVar12 * dVar7 + (double)auStack_38._0_8_;
      *(double *)(puVar1 + 0x8fa) = dVar13;
      dVar7 = *(double *)(puVar1 + 0x4e);
      dVar17 = unnamed_function_14698(dVar17 * 0.017453292519943295);
      dVar8 = unnamed_function_14698(dVar7 * 0.017453292519943295);
      dVar8 = (double)auStack_38._8_8_ - dVar12 * dVar17 * dVar8;
      *(double *)(puVar1 + 0x8fc) = dVar8;
      dVar7 = unnamed_function_14710(dVar7 * 0.017453292519943295);
      dStack_28 = dStack_40 - dVar12 * dVar17 * dVar7;
      *(double *)(puVar1 + 0x8f8) = dStack_28;
      if (*(char *)(puVar1 + 0x8fe) == '\0') {
        *(undefined1 *)(puVar1 + 0x8fe) = 1;
      }
      *(undefined8 *)(puVar1 + 0x900) = *(undefined8 *)(puVar1 + 0x46);
      *(undefined1 (*) [16])(puVar1 + 0x902) = *(undefined1 (*) [16])(puVar1 + 0x48);
      if (*(char *)(puVar1 + 0x906) == '\0') {
        *(undefined1 *)(puVar1 + 0x906) = 1;
      }
      auStack_20._8_8_ = dVar8;
      auStack_20._0_8_ = dVar13;
      dStack_28 = -dStack_28;
      dStack_40 = -dStack_40;
      (**(code **)((ulonglong)*(uint *)(*(int *)*puVar1 + 0x2c) * 4))
                ((int *)*puVar1,&dStack_28,&dStack_40);
    }
    else if (iVar9 == 2) {
      if (*(char *)(puVar1 + 0x8c2) == '\x01') {
        *(undefined8 *)(puVar1 + 0x8c8) = *(undefined8 *)(puVar1 + 0x4a);
        *(undefined1 (*) [16])(puVar1 + 0x8c4) = *(undefined1 (*) [16])(puVar1 + 0x46);
        dVar17 = *(double *)(puVar1 + 0x4e);
        dVar12 = *(double *)(puVar1 + 0x4c) * 0.017453292519943295;
        dVar13 = unnamed_function_14698(dVar12);
        dVar15 = unnamed_function_14698(dVar17 * 0.017453292519943295);
        dVar8 = *(double *)(puVar1 + 0x4a);
        dVar14 = *(double *)(puVar1 + 0x44);
        dVar16 = unnamed_function_14710(dVar17 * 0.017453292519943295);
        dVar17 = *(double *)(puVar1 + 0x46);
        dVar19 = unnamed_function_14710(dVar12);
        uVar6 = (undefined4)((ulonglong)dVar12 >> 0x20);
        dVar12 = *(double *)(puVar1 + 0x48);
        dVar18 = 1.0 - dVar7;
        if ((puVar1[0x8e6] == 0) || (bVar3 = 1, (*(byte *)(puVar1 + 0x8fe) & 1) == 0)) {
          uVar4 = CONCAT44(uVar6,&dStack_28);
          (**(code **)((ulonglong)*(uint *)(*(int *)*puVar1 + 0x24) * 4))(uVar4,(int *)*puVar1);
          uVar6 = (undefined4)((ulonglong)uVar4 >> 0x20);
          dStack_28 = -dStack_28;
          bVar3 = *(byte *)(puVar1 + 0x8fe);
        }
        else {
          auStack_20._0_8_ = *(undefined8 *)(puVar1 + 0x8fa);
          dStack_28 = *(double *)(puVar1 + 0x8f8);
          auStack_20._8_8_ = *(undefined8 *)(puVar1 + 0x8fc);
        }
        auStack_20._8_8_ =
             dVar7 * (dVar8 - dVar14 * dVar13 * dVar15) + dVar18 * (double)auStack_20._8_8_;
        *(undefined8 *)(puVar1 + 0x8fc) = auStack_20._8_8_;
        auStack_20._0_8_ = dVar7 * (dVar14 * dVar19 + dVar12) + dVar18 * (double)auStack_20._0_8_;
        *(undefined8 *)(puVar1 + 0x8fa) = auStack_20._0_8_;
        dStack_28 = dVar7 * (dVar17 - dVar14 * dVar13 * dVar16) + dVar18 * dStack_28;
        *(double *)(puVar1 + 0x8f8) = dStack_28;
        if ((bVar3 & 1) == 0) {
          *(undefined1 *)(puVar1 + 0x8fe) = 1;
        }
        *(undefined8 *)(puVar1 + 0x900) = *(undefined8 *)(puVar1 + 0x46);
        *(undefined1 (*) [16])(puVar1 + 0x902) = *(undefined1 (*) [16])(puVar1 + 0x48);
        if (*(char *)(puVar1 + 0x906) == '\0') {
          *(undefined1 *)(puVar1 + 0x906) = 1;
        }
        dStack_28 = -dStack_28;
        auStack_38 = *(undefined1 (*) [16])(puVar1 + 0x48);
        dStack_40 = -*(double *)(puVar1 + 0x46);
        (**(code **)((ulonglong)*(uint *)(*(int *)*puVar1 + 0x2c) * 4))
                  (CONCAT44(uVar6,(int *)*puVar1),&dStack_28,&dStack_40);
      }
      else {
        dVar17 = 1.0 - dVar7;
        dVar12 = dVar17 * *(double *)(puVar1 + 0x8c8) + dVar7 * *(double *)(puVar1 + 0x4a);
        *(double *)(puVar1 + 0x8c8) = dVar12;
        dVar13 = dVar17 * *(double *)(puVar1 + 0x8c6) + dVar7 * *(double *)(puVar1 + 0x48);
        *(double *)(puVar1 + 0x8c6) = dVar13;
        dVar15 = dVar17 * *(double *)(puVar1 + 0x8c4) + dVar7 * *(double *)(puVar1 + 0x46);
        *(double *)(puVar1 + 0x8c4) = dVar15;
        dVar19 = *(double *)(puVar1 + 0x44);
        dVar17 = *(double *)(puVar1 + 0x4c);
        dVar7 = unnamed_function_14710(dVar17 * 0.017453292519943295);
        dVar16 = dVar13 + dVar19 * dVar7;
        *(double *)(puVar1 + 0x8fa) = dVar16;
        dVar7 = *(double *)(puVar1 + 0x4e);
        dVar17 = unnamed_function_14698(dVar17 * 0.017453292519943295);
        dVar8 = unnamed_function_14698(dVar7 * 0.017453292519943295);
        dVar8 = dVar12 - dVar19 * dVar17 * dVar8;
        *(double *)(puVar1 + 0x8fc) = dVar8;
        dVar7 = unnamed_function_14710(dVar7 * 0.017453292519943295);
        dStack_28 = dVar15 - dVar19 * dVar17 * dVar7;
        *(double *)(puVar1 + 0x8f8) = dStack_28;
        if (*(char *)(puVar1 + 0x8fe) == '\0') {
          *(undefined1 *)(puVar1 + 0x8fe) = 1;
        }
        *(undefined8 *)(puVar1 + 0x900) = *(undefined8 *)(puVar1 + 0x8c4);
        *(undefined1 (*) [16])(puVar1 + 0x902) = *(undefined1 (*) [16])(puVar1 + 0x8c6);
        if (*(char *)(puVar1 + 0x906) == '\0') {
          *(undefined1 *)(puVar1 + 0x906) = 1;
        }
        auStack_20._8_8_ = dVar8;
        auStack_20._0_8_ = dVar16;
        dStack_28 = -dStack_28;
        auStack_38._8_8_ = dVar12;
        auStack_38._0_8_ = dVar13;
        dStack_40 = -dVar15;
        (**(code **)((ulonglong)*(uint *)(*(int *)*puVar1 + 0x2c) * 4))
                  ((int *)*puVar1,&dStack_28,&dStack_40);
      }
    }
    else if (iVar9 == 3) {
      if (*(char *)(puVar1 + 0x8c2) == '\x01') {
        dVar7 = dVar7 * *(double *)(puVar1 + 0x8d6);
        if (1.0 <= dVar7) {
          dVar7 = 1.0;
        }
        dVar17 = 1.0 - dVar7;
        auStack_20._0_8_ =
             *(double *)(puVar1 + 0x8c6) * dVar17 + dVar7 * *(double *)(puVar1 + 0x8cc);
        *(undefined8 *)(puVar1 + 0x8c6) = auStack_20._0_8_;
        dStack_28 = *(double *)(puVar1 + 0x8c4) * dVar17 + dVar7 * *(double *)(puVar1 + 0x8ca);
        *(double *)(puVar1 + 0x8c4) = dStack_28;
        auStack_20._8_8_ =
             *(double *)(puVar1 + 0x8c8) * dVar17 + dVar7 * *(double *)(puVar1 + 0x8ce);
        *(undefined8 *)(puVar1 + 0x8c8) = auStack_20._8_8_;
        dStack_40 = dVar17 * *(double *)(puVar1 + 0x46) + dVar7 * *(double *)(puVar1 + 0x8d0);
        *(double *)(puVar1 + 0x46) = dStack_40;
        auStack_38._0_8_ = dVar17 * *(double *)(puVar1 + 0x48) + dVar7 * *(double *)(puVar1 + 0x8d2)
        ;
        *(undefined8 *)(puVar1 + 0x48) = auStack_38._0_8_;
        auStack_38._8_8_ = dVar17 * *(double *)(puVar1 + 0x4a) + dVar7 * *(double *)(puVar1 + 0x8d4)
        ;
        *(undefined8 *)(puVar1 + 0x4a) = auStack_38._8_8_;
        *(undefined8 *)(puVar1 + 0x8fc) = auStack_20._8_8_;
        *(undefined1 (*) [16])(puVar1 + 0x8f8) = *(undefined1 (*) [16])(puVar1 + 0x8c4);
        if (*(char *)(puVar1 + 0x8fe) == '\0') {
          *(undefined1 *)(puVar1 + 0x8fe) = 1;
        }
        *(undefined8 *)(puVar1 + 0x900) = *(undefined8 *)(puVar1 + 0x46);
        *(undefined1 (*) [16])(puVar1 + 0x902) = *(undefined1 (*) [16])(puVar1 + 0x48);
        if (*(char *)(puVar1 + 0x906) == '\0') {
          *(undefined1 *)(puVar1 + 0x906) = 1;
        }
        dStack_28 = -dStack_28;
        dStack_40 = -dStack_40;
        (**(code **)((ulonglong)*(uint *)(*(int *)*puVar1 + 0x2c) * 4))
                  (CONCAT44(in_register_20000004,(int *)*puVar1),&dStack_28,&dStack_40);
      }
      else {
        *(undefined8 *)(puVar1 + 0x8f8) = *(undefined8 *)(puVar1 + 0x8ca);
        *(undefined1 (*) [16])(puVar1 + 0x8fa) = *(undefined1 (*) [16])(puVar1 + 0x8cc);
        if (*(char *)(puVar1 + 0x8fe) == '\0') {
          *(undefined1 *)(puVar1 + 0x8fe) = 1;
        }
        *(undefined8 *)(puVar1 + 0x900) = *(undefined8 *)(puVar1 + 0x8d0);
        *(undefined1 (*) [16])(puVar1 + 0x902) = *(undefined1 (*) [16])(puVar1 + 0x8d2);
        if (*(char *)(puVar1 + 0x906) == '\0') {
          *(undefined1 *)(puVar1 + 0x906) = 1;
        }
        auStack_20 = *(undefined1 (*) [16])(puVar1 + 0x8cc);
        dStack_28 = -*(double *)(puVar1 + 0x8ca);
        auStack_38 = *(undefined1 (*) [16])(puVar1 + 0x8d2);
        dStack_40 = -*(double *)(puVar1 + 0x8d0);
        (**(code **)((ulonglong)*(uint *)(*(int *)*puVar1 + 0x2c) * 4))
                  (CONCAT44(in_register_20000004,(int *)*puVar1),&dStack_28,&dStack_40);
      }
    }
    else {
      if (*(char *)(puVar1 + 0x8fe) == '\x01') {
        *(undefined1 *)(puVar1 + 0x8fe) = 0;
      }
      if (*(char *)(puVar1 + 0x906) == '\x01') {
        *(undefined1 *)(puVar1 + 0x906) = 0;
      }
    }
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
    puVar1 = puRam001ecc9c;
    if (cVar2 == '\0') {
      cRam001eccad = '\0';
      if (cRam001eccae == '\0') {
        if (puRam001ecc9c != (undefined4 *)0x0) {
          unnamed_function_7947(puRam001ecc9c);
        }
      }
      else {
        cRam001eccae = '\0';
        puRam001ecc9c = (undefined4 *)0x0;
        if (puVar1 != (undefined4 *)0x0) {
          uVar6 = unnamed_function_7940(puVar1);
          unnamed_function_14769(uVar6);
        }
      }
    }
  }
  return;
}



/* F7712_tutorial_handleKey   WASM index 7712  Address 0x807dbe88 */

void unnamed_function_7712(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  bool bVar1;
  undefined4 *puVar2;
  byte bVar3;
  char *pcVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined8 *puVar8;
  longlong *plVar9;
  int *piVar10;
  uint uVar11;
  int iVar12;
  undefined1 auStack_f0 [16];
  undefined1 auStack_e0 [16];
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined4 auStack_c0 [2];
  undefined1 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined1 auStack_a0 [12];
  int *piStack_94;
  undefined4 *puStack_90;
  undefined4 uStack_8c;
  undefined1 auStack_88 [16];
  undefined1 auStack_78 [16];
  undefined8 uStack_68;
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
  undefined4 uStack_8;
  
  bVar3 = bRam001eccad;
  puVar2 = puRam001ecc9c;
  uVar11 = 0;
  if (puRam001ecc9c == (undefined4 *)0x0) {
    *param1 = 1;
    *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
    goto code_r0x807dc4f5;
  }
  bRam001eccad = 1;
  uStack_14 = 4;
  uStack_18 = 0x145116;
  uStack_50 = 0x400145116;
  pcVar4 = (char *)unnamed_function_7014(param3,&uStack_50);
  uStack_19 = 0;
  auStack_24[0] = 0;
  puVar8 = *(undefined8 **)(pcVar4 + 0x10);
  if (*pcVar4 != '\x03') {
    puVar8 = (undefined8 *)auStack_24;
  }
  if (*(char *)((int)puVar8 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_10,*(undefined4 *)puVar8,*(undefined4 *)((int)puVar8 + 4));
  }
  else {
    uStack_8 = *(int *)(puVar8 + 1);
    uStack_10 = *puVar8;
  }
  uStack_34 = 5;
  uStack_38 = 0x13d8e7;
  uStack_58 = 0x50013d8e7;
  pcVar4 = (char *)unnamed_function_7014(param3,&uStack_58);
  uStack_39 = 0;
  auStack_44[0] = 0;
  plVar9 = *(longlong **)(pcVar4 + 0x10);
  if (*pcVar4 != '\x03') {
    plVar9 = (longlong *)auStack_44;
  }
  if (*(char *)((int)plVar9 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_30,(int)*plVar9,*(undefined4 *)((int)plVar9 + 4));
  }
  else {
    uStack_28 = (int)plVar9[1];
    uStack_30 = *plVar9;
  }
  if ((*(char *)(puVar2 + 0x2b) == '\x01') && ((*(byte *)((int)puVar2 + 0x23d6) & 1) == 0)) {
    if (*(char *)((int)puVar2 + 0x2a) == '\0') {
      if ((*(byte *)(puVar2 + 0x31) & 1) == 0) {
        iVar6 = unnamed_function_7679();
        if (iVar6 == 0) {
          iVar6 = (**(code **)((ulonglong)*(uint *)(*(int *)*puVar2 + 100) * 4))((int *)*puVar2);
          if (iVar6 == 0) {
            uVar11 = (**(code **)((ulonglong)*(uint *)(*(int *)*puVar2 + 0x44) * 4))((int *)*puVar2)
            ;
            uVar11 = uVar11 ^ 1;
          }
          else {
            uVar11 = 0;
          }
        }
        else {
          uVar11 = 0;
        }
      }
      else {
        uVar11 = 0;
      }
    }
    else {
      uVar11 = 0;
    }
    iVar12 = (int)uStack_8._3_1_;
    iVar6 = uStack_10._4_4_;
    if (-1 < iVar12) {
      iVar6 = iVar12;
    }
    if (iVar6 == 6) {
      piVar10 = (int *)uStack_10;
      if (-1 < iVar12) {
        piVar10 = (int *)&uStack_10;
      }
      if (*piVar10 == 0x61637345 && (short)piVar10[1] == 0x6570) {
        iVar6 = unnamed_function_7678(puVar2);
        if (iVar6 == 0) {
          uVar11 = (uint)(*(byte *)((int)puVar2 + 0x2b) &
                         (*(byte *)(puVar2 + 5) | *(byte *)((int)puVar2 + 0x2a)));
        }
        else if (uVar11 == 0) {
          uVar11 = 1;
        }
        else {
          uStack_8c = 1;
          uStack_a8 = 0;
          uStack_b0 = 0x4047800000000000;
          uStack_b8 = 2;
          auStack_c0[0] = 0x146670;
          _auStack_a0 = ZEXT816(0);
          puStack_90 = auStack_c0;
          uStack_c8 = CONCAT44(1,puStack_90);
          unnamed_function_5756(auStack_88,&uStack_c8);
          uStack_d0 = uStack_68;
          auStack_e0 = auStack_78;
          auStack_f0 = auStack_88;
          unnamed_function_7937(0x12f10d,auStack_f0);
          piVar10 = piStack_94;
          if ((piStack_94 != (int *)0x0) &&
             (iVar6 = piStack_94[1], piStack_94[1] = iVar6 + -1, iVar6 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_94 + 8) * 4))(piStack_94);
            iVar6 = piVar10[2];
            if ((iVar6 == 0) || (piVar10[2] = iVar6 + -1, iVar6 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
            }
          }
          uVar7 = auStack_a0._4_4_;
          if (((int *)auStack_a0._4_4_ != (int *)0x0) &&
             (iVar6 = *(int *)(auStack_a0._4_4_ + 4), *(int *)(auStack_a0._4_4_ + 4) = iVar6 + -1,
             iVar6 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_a0._4_4_ + 8) * 4))(auStack_a0._4_4_);
            iVar6 = *(int *)(uVar7 + 8);
            if ((iVar6 == 0) || (*(int *)(uVar7 + 8) = iVar6 + -1, iVar6 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar7);
            }
          }
          piVar10 = uStack_a8._4_4_;
          if ((uStack_a8._4_4_ != (int *)0x0) &&
             (iVar6 = uStack_a8._4_4_[1], uStack_a8._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*uStack_a8._4_4_ + 8) * 4))(uStack_a8._4_4_);
            iVar6 = piVar10[2];
            if ((iVar6 == 0) || (piVar10[2] = iVar6 + -1, iVar6 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
            }
          }
          uVar11 = 1;
        }
        goto code_r0x807dc41d;
      }
    }
    iVar12 = (int)uStack_28._3_1_;
    bVar1 = -1 < iVar12;
    iVar6 = uStack_30._4_4_;
    if (bVar1) {
      iVar6 = iVar12;
    }
    if (iVar6 == 7) {
      plVar9 = (longlong *)uStack_30;
      if (bVar1) {
        plVar9 = &uStack_30;
      }
      if ((int)*plVar9 == 0x6f6e616e && *(int *)((int)plVar9 + 3) == 0x6d6f436f) {
        if (uVar11 == 0) {
          uVar11 = 1;
        }
        else {
          uVar11 = 1;
          if (((((*(byte *)(puVar2 + 3) | *(byte *)((int)puVar2 + 0x2a)) & 1) == 0) ||
              ((*(byte *)((int)puVar2 + 0x2b) & 1) == 0)) &&
             (iVar6 = unnamed_function_7678(puVar2), iVar6 != 0)) {
            piVar10 = (int *)*puVar2;
            uVar5 = (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x3c) * 4))(piVar10);
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x4c) * 4))(piVar10,uVar5 ^ 1);
          }
        }
      }
      else {
        plVar9 = (longlong *)uStack_30;
        if (-1 < iVar12) {
          plVar9 = &uStack_30;
        }
        if ((int)*plVar9 != 0x72756f6a || *(int *)((int)plVar9 + 3) != 0x6c616e72)
        goto code_r0x807dc3b1;
        uVar11 = 1;
        if ((((*(byte *)((int)puVar2 + 0xf) | *(byte *)((int)puVar2 + 0x2a)) & 1) == 0) ||
           ((*(byte *)((int)puVar2 + 0x2b) & 1) == 0)) {
          uVar11 = unnamed_function_7678(puVar2);
          uVar11 = uVar11 ^ 1;
        }
      }
    }
    else {
      if (iVar6 == 8) {
        plVar9 = (longlong *)uStack_30;
        if (bVar1) {
          plVar9 = &uStack_30;
        }
        if (*plVar9 == 0x70614d646c726f77) {
          uVar11 = (uint)(*(byte *)((int)puVar2 + 0x2b) &
                         (*(byte *)((int)puVar2 + 0x11) | *(byte *)((int)puVar2 + 0x2a)));
          goto code_r0x807dc41d;
        }
      }
      else if (iVar6 == 9) {
        plVar9 = (longlong *)uStack_30;
        if (bVar1) {
          plVar9 = &uStack_30;
        }
        if (*plVar9 == 0x726f746e65766e69 && (char)plVar9[1] == 'y') {
          uVar11 = (uint)(*(byte *)((int)puVar2 + 0x2b) &
                         (*(byte *)((int)puVar2 + 0xd) | *(byte *)((int)puVar2 + 0x2a)));
          goto code_r0x807dc41d;
        }
      }
code_r0x807dc3b1:
      iVar6 = unnamed_function_677(&uStack_30,0x13be1e);
      if (iVar6 == 0) {
        iVar6 = unnamed_function_677(&uStack_30,0x139a87);
        if (iVar6 == 0) {
          iVar6 = unnamed_function_677(&uStack_30,0x138b30);
          if (iVar6 == 0) {
            uVar11 = 0;
          }
          else {
            uVar11 = (uint)(*(byte *)((int)puVar2 + 0x2b) &
                           (*(byte *)((int)puVar2 + 0xd) | *(byte *)((int)puVar2 + 0x2a)));
          }
        }
        else {
          uVar11 = (uint)(*(byte *)((int)puVar2 + 0x2b) &
                         (*(byte *)((int)puVar2 + 0xe) | *(byte *)((int)puVar2 + 0x2a)));
        }
      }
      else {
        uVar11 = (uint)(*(byte *)((int)puVar2 + 0x2b) &
                       (*(byte *)((int)puVar2 + 0x12) | *(byte *)((int)puVar2 + 0x2a)));
      }
    }
  }
code_r0x807dc41d:
  if (uStack_28 < 0) {
    unnamed_function_14769((longlong *)uStack_30);
  }
  if (uStack_8 < 0) {
    unnamed_function_14769((int *)uStack_10);
  }
  puVar2 = puRam001ecc9c;
  if ((bVar3 & 1) == 0) {
    bRam001eccad = 0;
    if (cRam001eccae == '\0') {
      if (puRam001ecc9c != (undefined4 *)0x0) {
        unnamed_function_7947(puRam001ecc9c);
      }
    }
    else {
      cRam001eccae = '\0';
      puRam001ecc9c = (undefined4 *)0x0;
      if (puVar2 != (undefined4 *)0x0) {
        uVar7 = unnamed_function_7940(puVar2);
        unnamed_function_14769(uVar7);
      }
    }
  }
  *(undefined8 *)(param1 + 0x10) = 0;
  *(double *)(param1 + 8) = (double)(uVar11 & 1);
  *param1 = 1;
code_r0x807dc4f5:
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F7713_tutorial_key   WASM index 7713  Address 0x807dc518 */

void unnamed_function_7713(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  cVar2 = cRam001eccad;
  iVar1 = iRam001ecc9c;
  if (iRam001ecc9c == 0) {
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
  }
  else {
    cRam001eccad = '\x01';
    uStack_4 = 4;
    uStack_8 = 0x138a6c;
    uStack_10 = 0x400138a6c;
    uVar3 = unnamed_function_7014(param3,&uStack_10);
    iVar4 = unnamed_function_5754(uVar3);
    *(undefined1 *)(iVar1 + 0x23d4) = 1;
    if (iVar4 != 0) {
      *(undefined1 *)(iVar1 + 0x23d5) = 1;
    }
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
    iVar1 = iRam001ecc9c;
    if (cVar2 == '\0') {
      cRam001eccad = '\0';
      if (cRam001eccae == '\0') {
        if (iRam001ecc9c != 0) {
          unnamed_function_7947(iRam001ecc9c);
        }
      }
      else {
        cRam001eccae = '\0';
        iRam001ecc9c = 0;
        if (iVar1 != 0) {
          uVar3 = unnamed_function_7940(iVar1);
          unnamed_function_14769(uVar3);
        }
      }
    }
  }
  return;
}



/* F7714_tutorial_event   WASM index 7714  Address 0x807dc64f */

void unnamed_function_7714(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  byte bVar1;
  int *piVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  longlong lVar7;
  double param1_00;
  int iVar8;
  undefined8 uStack_38;
  undefined1 auStack_30 [16];
  undefined1 auStack_20 [12];
  int *piStack_14;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  bVar1 = bRam001eccad;
  iVar8 = iRam001ecc9c;
  if (iRam001ecc9c == 0) {
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
  }
  else {
    bRam001eccad = 1;
    uStack_4 = 1;
    uStack_8 = 0x13ad0c;
    uStack_38 = 0x10013ad0c;
    uVar4 = unnamed_function_7014(param3,&uStack_38);
    iVar5 = unnamed_function_5749(uVar4);
    if (iVar5 == 0) {
      param1_00 = unnamed_function_5753(uVar4);
    }
    else {
      lVar7 = unnamed_function_5751(uVar4);
      param1_00 = (double)lVar7;
    }
    uVar6 = unnamed_function_5280(param1_00);
    uStack_10 = 0;
    _auStack_20 = ZEXT816(0);
    auStack_30 = ZEXT816(0);
    uVar4 = (undefined4)((ulonglong)param1_00 >> 0x20);
    unnamed_function_7943(iVar8,uVar6);
    piVar2 = uStack_10._4_4_;
    if ((uStack_10._4_4_ != (int *)0x0) &&
       (iVar8 = uStack_10._4_4_[1], uStack_10._4_4_[1] = iVar8 + -1, iVar8 == 0)) {
      uVar3 = CONCAT44(uVar4,uStack_10._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_10._4_4_ + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar8 = piVar2[2];
      if ((iVar8 == 0) || (piVar2[2] = iVar8 + -1, iVar8 == 0)) {
        uVar3 = CONCAT44(uVar4,piVar2);
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar2 = piStack_14;
    if ((piStack_14 != (int *)0x0) &&
       (iVar8 = piStack_14[1], piStack_14[1] = iVar8 + -1, iVar8 == 0)) {
      uVar3 = CONCAT44(uVar4,piStack_14);
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar8 = piVar2[2];
      if ((iVar8 == 0) || (piVar2[2] = iVar8 + -1, iVar8 == 0)) {
        uVar3 = CONCAT44(uVar4,piVar2);
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    uVar6 = auStack_20._4_4_;
    if (((int *)auStack_20._4_4_ != (int *)0x0) &&
       (iVar8 = *(int *)(auStack_20._4_4_ + 4), *(int *)(auStack_20._4_4_ + 4) = iVar8 + -1,
       iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_20._4_4_ + 8) * 4))
                (CONCAT44(uVar4,auStack_20._4_4_));
      iVar8 = *(int *)(uVar6 + 8);
      if ((iVar8 == 0) || (*(int *)(uVar6 + 8) = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar6);
      }
    }
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
    iVar8 = iRam001ecc9c;
    if ((bVar1 & 1) == 0) {
      bRam001eccad = 0;
      if (cRam001eccae == '\0') {
        if (iRam001ecc9c != 0) {
          unnamed_function_7947(iRam001ecc9c);
        }
      }
      else {
        cRam001eccae = '\0';
        iRam001ecc9c = 0;
        if (iVar8 != 0) {
          uVar4 = unnamed_function_7940(iVar8);
          unnamed_function_14769(uVar4);
        }
      }
    }
  }
  return;
}



/* F7715_tutorial_mouse   WASM index 7715  Address 0x807dc8d0 */

void unnamed_function_7715(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  int param1_00;
  char cVar1;
  undefined4 param1_01;
  
  param1_00 = iRam001ecc9c;
  if (iRam001ecc9c == 0) {
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
    return;
  }
  *(undefined1 *)(iRam001ecc9c + 0x23d4) = 1;
  *(undefined8 *)*param1 = 0;
  *(undefined1 (*) [16])(*param1 + 8) = ZEXT816(0);
  *(undefined1 (*) [16])(param1[1] + 8) = ZEXT816(0);
  cVar1 = cRam001eccad;
  cRam001eccad = 1;
  if (cVar1 == '\0') {
    cRam001eccad = 0;
    if (cRam001eccae != '\0') {
      iRam001ecc9c = 0;
      cRam001eccae = 0;
      param1_01 = unnamed_function_7940(param1_00);
      unnamed_function_14769(param1_01);
      return;
    }
    unnamed_function_7947(param1_00);
  }
  return;
}



/* F7716_tutorial_exit   WASM index 7716  Address 0x807dc9a6 */

void unnamed_function_7716(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  int param1_00;
  char cVar1;
  undefined4 param1_01;
  
  cVar1 = cRam001eccad;
  if (iRam001ecc9c == 0) {
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
    return;
  }
  cRam001eccad = 1;
  unnamed_function_7945(iRam001ecc9c);
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  param1_00 = iRam001ecc9c;
  if (cVar1 == '\0') {
    cRam001eccad = 0;
    if (cRam001eccae == '\0') {
      if (iRam001ecc9c != 0) {
        unnamed_function_7947(iRam001ecc9c);
      }
    }
    else {
      cRam001eccae = '\0';
      iRam001ecc9c = 0;
      if (param1_00 != 0) {
        param1_01 = unnamed_function_7940(param1_00);
        unnamed_function_14769(param1_01);
        return;
      }
    }
  }
  return;
}



/* F7717_tutorial_destroy   WASM index 7717  Address 0x807dca9a */

void unnamed_function_7717(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  undefined4 *puVar1;
  char cVar2;
  undefined4 in_register_20000014;
  undefined8 uVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  
  cVar2 = cRam001eccad;
  puVar1 = puRam001ecc9c;
  if (puRam001ecc9c != (undefined4 *)0x0) {
    *(undefined1 *)(puRam001ecc9c + 0x2b) = 0;
    *(undefined1 *)((int)puVar1 + 0x23d7) = 1;
    *(undefined1 *)((int)puVar1 + 0x2b) = 0;
    unnamed_function_7722(puVar1 + 0xb);
    unnamed_function_7669(puVar1);
    unnamed_function_7688(puVar1);
    unnamed_function_7648(puVar1);
    if (puVar1[0x8c0] != 0) {
      unnamed_function_7646(puVar1[0x8c0]);
      puVar1[0x8c0] = 0;
    }
    if ((undefined4 *)puVar1[0x8b9] != (undefined4 *)0x0) {
      piVar6 = *(int **)puVar1[0x8b9];
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x34) * 4))(piVar6);
      iVar4 = puVar1[0x8b9];
      puVar1[0x8b9] = 0;
      if (iVar4 != 0) {
        piVar6 = *(int **)(iVar4 + 4);
        if ((piVar6 != (int *)0x0) && (iVar7 = piVar6[1], piVar6[1] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
          iVar7 = piVar6[2];
          if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
          }
        }
        unnamed_function_14769(iVar4);
      }
    }
    if (puVar1[0x8b7] != 0) {
      unnamed_function_7732(puVar1[0x8b7]);
      piVar6 = (int *)puVar1[0x8b8];
      *(undefined8 *)(puVar1 + 0x8b7) = 0;
      if ((piVar6 != (int *)0x0) && (iVar4 = piVar6[1], piVar6[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
        iVar4 = piVar6[2];
        if ((iVar4 == 0) || (piVar6[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
    }
    uVar3 = CONCAT44(in_register_20000014,1);
    (**(code **)((ulonglong)*(uint *)(*(int *)*puVar1 + 0x20) * 4))((int *)*puVar1,uVar3);
    uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar4 = (**(code **)((ulonglong)*(uint *)(*(int *)*puVar1 + 0x58) * 4))((int *)*puVar1);
    if ((iVar4 != 0) && (*(char *)((int)puVar1 + 0x23d9) == '\x01')) {
      (**(code **)((ulonglong)*(uint *)(*(int *)*puVar1 + 0x60) * 4))
                ((int *)*puVar1,CONCAT44(uVar5,(uint)*(byte *)(puVar1 + 0x8f6)));
    }
    (**(code **)((ulonglong)*(uint *)(*(int *)*puVar1 + 0x54) * 4))((int *)*puVar1,0);
    puVar1[0x8e6] = 0;
    puVar1 = puRam001ecc9c;
    if (cVar2 == '\0') {
      puRam001ecc9c = (undefined4 *)0x0;
      if (puVar1 != (undefined4 *)0x0) {
        uVar5 = unnamed_function_7940(puVar1);
        unnamed_function_14769(uVar5);
      }
    }
    else {
      uRam001eccae = 1;
    }
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F7718_tutorial_state   WASM index 7718  Address 0x807dccd5 */

void unnamed_function_7718(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  if (iRam001ecc9c == 0) {
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
    return;
  }
  unnamed_function_7946(param1,iRam001ecc9c);
  return;
}



/* F7719_tutorial_project   WASM index 7719  Address 0x807dcd25 */

void unnamed_function_7719(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  char cVar1;
  char cVar2;
  undefined4 *puVar3;
  char *pcVar4;
  int iVar5;
  int *piVar6;
  double dVar7;
  undefined8 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined8 uStack_78;
  double dStack_70;
  double dStack_68;
  undefined8 uStack_60;
  undefined1 auStack_58 [12];
  int *piStack_4c;
  undefined1 uStack_48;
  double dStack_40;
  undefined8 uStack_38;
  undefined1 auStack_30 [12];
  int *piStack_24;
  double *pdStack_20;
  undefined4 uStack_1c;
  undefined1 auStack_18 [16];
  undefined8 uStack_8;
  
  puVar3 = puRam001ecc9c;
  if (puRam001ecc9c == (undefined4 *)0x0) {
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
  }
  else {
    uStack_8 = 0;
    auStack_18 = ZEXT816(0);
    piVar6 = (int *)*puRam001ecc9c;
    pcVar4 = (char *)unnamed_function_7012(param3,0);
    cVar1 = *pcVar4;
    dVar7 = *(double *)(pcVar4 + 8);
    pcVar4 = (char *)unnamed_function_7012(param3,1);
    uVar8 = *(undefined8 *)(pcVar4 + 8);
    cVar2 = *pcVar4;
    pcVar4 = (char *)unnamed_function_7012(param3,2);
    dStack_70 = -dVar7;
    if (1 < (byte)(cVar1 - 1U)) {
      dStack_70 = -0.0;
    }
    uVar9 = (undefined4)uVar8;
    uVar10 = (undefined4)((ulonglong)uVar8 >> 0x20);
    if (1 < (byte)(cVar2 - 1U)) {
      uVar9 = 0;
      uVar10 = 0;
    }
    dStack_68 = (double)CONCAT44(uVar10,uVar9);
    uVar9 = (undefined4)*(undefined8 *)(pcVar4 + 8);
    uVar10 = (undefined4)((ulonglong)*(undefined8 *)(pcVar4 + 8) >> 0x20);
    if (1 < (byte)(*pcVar4 - 1U)) {
      uVar9 = 0;
      uVar10 = 0;
    }
    uStack_60 = CONCAT44(uVar10,uVar9);
    iVar5 = (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x30) * 4))(piVar6,&dStack_70,auStack_18);
    if (iVar5 == 0) {
      *(undefined8 *)param1[2] = 0;
      param1[1] = ZEXT816(0);
      *param1 = ZEXT816(0);
    }
    else {
      uStack_1c = 2;
      uStack_60 = 0;
      dStack_70 = (double)CONCAT71(dStack_70._1_7_,2);
      _auStack_58 = ZEXT816(0);
      uStack_38 = 0;
      uStack_48 = 2;
      _auStack_30 = ZEXT816(0);
      pdStack_20 = &dStack_70;
      uStack_78 = CONCAT44(2,pdStack_20);
      dStack_68 = (*(double *)(puVar3 + 0x14) * ((double)auStack_18._0_8_ + 1.0) * 0.5) /
                  *(double *)(puVar3 + 0x18);
      dStack_40 = (*(double *)(puVar3 + 0x16) * (1.0 - (double)auStack_18._8_8_) * 0.5) /
                  *(double *)(puVar3 + 0x18);
      unnamed_function_5755(param1,&uStack_78);
      piVar6 = piStack_24;
      if ((piStack_24 != (int *)0x0) &&
         (iVar5 = piStack_24[1], piStack_24[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
        iVar5 = piVar6[2];
        if ((iVar5 == 0) || (piVar6[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      uVar9 = auStack_30._4_4_;
      if (((int *)auStack_30._4_4_ != (int *)0x0) &&
         (iVar5 = *(int *)(auStack_30._4_4_ + 4), *(int *)(auStack_30._4_4_ + 4) = iVar5 + -1,
         iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_30._4_4_ + 8) * 4))(auStack_30._4_4_);
        iVar5 = *(int *)(uVar9 + 8);
        if ((iVar5 == 0) || (*(int *)(uVar9 + 8) = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar9);
        }
      }
      piVar6 = uStack_38._4_4_;
      if ((uStack_38._4_4_ != (int *)0x0) &&
         (iVar5 = uStack_38._4_4_[1], uStack_38._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_38._4_4_ + 8) * 4))(uStack_38._4_4_);
        iVar5 = piVar6[2];
        if ((iVar5 == 0) || (piVar6[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      piVar6 = piStack_4c;
      if ((piStack_4c != (int *)0x0) &&
         (iVar5 = piStack_4c[1], piStack_4c[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
        iVar5 = piVar6[2];
        if ((iVar5 == 0) || (piVar6[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      uVar9 = auStack_58._4_4_;
      if (((int *)auStack_58._4_4_ != (int *)0x0) &&
         (iVar5 = *(int *)(auStack_58._4_4_ + 4), *(int *)(auStack_58._4_4_ + 4) = iVar5 + -1,
         iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_58._4_4_ + 8) * 4))(auStack_58._4_4_);
        iVar5 = *(int *)(uVar9 + 8);
        if ((iVar5 == 0) || (*(int *)(uVar9 + 8) = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar9);
        }
      }
      piVar6 = uStack_60._4_4_;
      if ((uStack_60._4_4_ != (int *)0x0) &&
         (iVar5 = uStack_60._4_4_[1], uStack_60._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_60._4_4_ + 8) * 4))(uStack_60._4_4_);
        iVar5 = piVar6[2];
        if ((iVar5 == 0) || (piVar6[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
    }
  }
  return;
}



/* F7720   WASM index 7720  Address 0x807dd166 */

void unnamed_function_7720(int *param1,int *param2,undefined8 *param3,undefined4 *param4)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  int *param1_00;
  undefined8 *puVar4;
  int iVar5;
  uint *puVar6;
  int iVar7;
  int *piVar8;
  double dVar9;
  int iVar10;
  int iVar11;
  double dVar12;
  int *piStack_14;
  int **ppiStack_10;
  int *piStack_c;
  int *piStack_8;
  
  if (param2[1] != 0) {
    iVar5 = param2[1] << 3;
    puVar3 = (undefined4 *)*param2;
    do {
      piVar8 = (int *)*puVar3;
      iVar7 = (int)*(char *)((int)piVar8 + 0xb);
      iVar2 = piVar8[1];
      if (-1 < iVar7) {
        iVar2 = iVar7;
      }
      iVar11 = (int)*(char *)((int)param3 + 0xb);
      iVar10 = *(int *)((int)param3 + 4);
      if (-1 < iVar11) {
        iVar10 = iVar11;
      }
      if (iVar2 == iVar10) {
        param1_00 = (int *)*piVar8;
        if (-1 < iVar7) {
          param1_00 = piVar8;
        }
        puVar4 = *(undefined8 **)param3;
        if (-1 < iVar11) {
          puVar4 = param3;
        }
        iVar2 = unnamed_function_14743(param1_00,puVar4,iVar2);
        if ((((iVar2 == 0) && ((char)piVar8[6] == '\0')) &&
            (*(undefined1 *)(piVar8 + 6) = 1, *(char *)((int)piVar8 + 0x19) == '\0')) &&
           (iVar2 = piVar8[3], iVar2 != 0)) {
          (**(code **)((ulonglong)*(uint *)(iVar2 + 4) * 4))(iVar2);
          piVar8[3] = 0;
        }
      }
      puVar3 = puVar3 + 2;
      iVar5 = iVar5 + -8;
    } while (iVar5 != 0);
  }
  puVar3 = (undefined4 *)export::_Znwm(0x30);
  *puVar3 = 0x1c374c;
  *(undefined8 *)(puVar3 + 1) = 0;
  *(undefined1 (*) [16])(puVar3 + 4) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar3 + 8) = ZEXT816(0);
  param1[1] = (int)puVar3;
  puVar4 = (undefined8 *)(puVar3 + 4);
  *param1 = (int)puVar4;
  if (param3 != puVar4) {
    if (*(char *)((int)param3 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                (puVar4,*(undefined4 *)param3,*(undefined4 *)((int)param3 + 4));
      puVar4 = (undefined8 *)*param1;
    }
    else {
      puVar3[6] = *(undefined4 *)(param3 + 1);
      *puVar4 = *param3;
    }
  }
  iVar5 = *(int *)((int)puVar4 + 0xc);
  if (iVar5 != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar5 + 4) * 4))(iVar5);
    *(undefined4 *)((int)puVar4 + 0xc) = 0;
  }
  *(undefined4 *)((int)puVar4 + 0xc) = *param4;
  *param4 = 0;
  piStack_14 = (int *)(*param2 + param2[1] * 8);
  ppiStack_10 = &piStack_14;
  piStack_c = param1;
  piStack_8 = param2;
  if (param2[1] == param2[2]) {
    unnamed_function_509(&ppiStack_10);
    piVar8 = piStack_14;
  }
  else {
    *piStack_14 = *param1;
    iVar5 = param1[1];
    piStack_14[1] = iVar5;
    if (iVar5 != 0) {
      *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
    }
    piVar8 = piStack_14 + 2;
  }
  param2[1] = (int)piVar8 - *param2 >> 3;
  iVar5 = *param1;
  if ((*(char *)(iVar5 + 0x18) == '\0') && (*(double *)(iVar5 + 0x10) <= 0.0)) {
    iVar2 = 0x3f;
    while( true ) {
      *(undefined1 *)(iVar5 + 0x19) = 1;
      puVar6 = *(uint **)(iVar5 + 0xc);
      iVar7 = iVar5;
      if ((puVar6 == (uint *)0x0) || (*puVar6 == 0)) break;
      (**(code **)((ulonglong)*puVar6 * 4))(puVar6);
      iVar7 = *param1;
      piVar8 = *(int **)(iVar5 + 0xc);
      if (*piVar8 == 0) break;
      *(undefined1 *)(iVar7 + 0x19) = 0;
      if (*(char *)(iVar7 + 0x18) == '\x01') goto code_r0x807dd407;
      dVar9 = *(double *)(piVar8 + 2);
      if (dVar9 <= 0.0) {
        *(undefined8 *)(iVar7 + 0x10) = 0;
        return;
      }
      dVar12 = dVar9 + *(double *)(iVar7 + 0x10);
      if (0.0 <= dVar12) {
        dVar9 = dVar12;
      }
      *(double *)(iVar7 + 0x10) = dVar9;
      if (0.0 < dVar9) {
        return;
      }
      bVar1 = iVar2 == 0;
      iVar5 = iVar7;
      iVar2 = iVar2 + -1;
      if (bVar1) {
        return;
      }
    }
    *(undefined1 *)(iVar7 + 0x19) = 0;
    if (*(char *)(iVar7 + 0x18) == '\0') {
      *(undefined1 *)(iVar7 + 0x18) = 1;
      iVar5 = *(int *)(iVar7 + 0xc);
      if (iVar5 != 0) {
        (**(code **)((ulonglong)*(uint *)(iVar5 + 4) * 4))(iVar5);
        *(undefined4 *)(iVar7 + 0xc) = 0;
      }
    }
    else {
code_r0x807dd407:
      iVar5 = *(int *)(iVar7 + 0xc);
      if (iVar5 != 0) {
        (**(code **)((ulonglong)*(uint *)(iVar5 + 4) * 4))(iVar5);
        *(undefined4 *)(iVar7 + 0xc) = 0;
      }
    }
  }
  return;
}



/* F7721   WASM index 7721  Address 0x807dd4b1 */

void unnamed_function_7721(int *param1,int *param2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int *param1_00;
  int iVar5;
  int iVar6;
  int *param2_00;
  int iVar7;
  
  if (param1[1] != 0) {
    iVar2 = param1[1] << 3;
    puVar3 = (undefined4 *)*param1;
    do {
      piVar4 = (int *)*puVar3;
      iVar5 = (int)*(char *)((int)piVar4 + 0xb);
      iVar1 = piVar4[1];
      if (-1 < iVar5) {
        iVar1 = iVar5;
      }
      iVar7 = (int)*(char *)((int)param2 + 0xb);
      iVar6 = param2[1];
      if (-1 < iVar7) {
        iVar6 = iVar7;
      }
      if (iVar1 == iVar6) {
        param1_00 = (int *)*piVar4;
        if (-1 < iVar5) {
          param1_00 = piVar4;
        }
        param2_00 = (int *)*param2;
        if (-1 < iVar7) {
          param2_00 = param2;
        }
        iVar1 = unnamed_function_14743(param1_00,param2_00,iVar1);
        if ((((iVar1 == 0) && ((char)piVar4[6] == '\0')) &&
            (*(undefined1 *)(piVar4 + 6) = 1, *(char *)((int)piVar4 + 0x19) == '\0')) &&
           (iVar1 = piVar4[3], iVar1 != 0)) {
          (**(code **)((ulonglong)*(uint *)(iVar1 + 4) * 4))(iVar1);
          piVar4[3] = 0;
        }
      }
      puVar3 = puVar3 + 2;
      iVar2 = iVar2 + -8;
    } while (iVar2 != 0);
  }
  return;
}



/* F7722   WASM index 7722  Address 0x807dd562 */

void unnamed_function_7722(int *param1)

{
  int *piVar1;
  int *piVar2;
  int *param1_00;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  
  piVar2 = (int *)0x0;
  param1_00 = (int *)0x0;
  uVar3 = param1[1];
  if (uVar3 != 0) {
    if (0x1fffffff < uVar3) {
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    piVar4 = (int *)*param1;
    param1_00 = (int *)export::_Znwm(uVar3 * 8);
    uVar5 = uVar3 * 8 - 8;
    piVar6 = piVar4;
    piVar2 = param1_00;
    if ((uVar5 & 8) == 0) {
      *param1_00 = *piVar4;
      iVar8 = piVar4[1];
      param1_00[1] = iVar8;
      if (iVar8 != 0) {
        *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
      }
      piVar6 = piVar4 + 2;
      piVar2 = param1_00 + 2;
    }
    piVar1 = param1_00;
    if (uVar5 != 0) {
      do {
        piVar1 = piVar2;
        *piVar1 = *piVar6;
        iVar8 = piVar6[1];
        piVar1[1] = iVar8;
        if (iVar8 != 0) {
          *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
        }
        piVar1[2] = piVar6[2];
        iVar8 = piVar6[3];
        piVar1[3] = iVar8;
        if (iVar8 != 0) {
          *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
        }
        piVar2 = piVar1 + 4;
        piVar6 = piVar6 + 4;
      } while (piVar6 != piVar4 + uVar3 * 2);
      piVar1 = piVar1 + 2;
    }
    piVar6 = param1_00 + -2;
    do {
      piVar6 = piVar6 + 2;
      iVar8 = *piVar6;
      if (((*(char *)(iVar8 + 0x18) == '\0') &&
          (*(undefined1 *)(iVar8 + 0x18) = 1, *(char *)(iVar8 + 0x19) == '\0')) &&
         (iVar7 = *(int *)(iVar8 + 0xc), iVar7 != 0)) {
        (**(code **)((ulonglong)*(uint *)(iVar7 + 4) * 4))(iVar7);
        *(undefined4 *)(iVar8 + 0xc) = 0;
      }
    } while (piVar1 != piVar6);
  }
  iVar7 = *param1;
  iVar8 = iVar7;
  if (param1[1] != 0) {
    iVar8 = param1[1] << 3;
    do {
      piVar6 = *(int **)(iVar8 + iVar7 + -4);
      if ((piVar6 != (int *)0x0) && (iVar9 = piVar6[1], piVar6[1] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
        iVar9 = piVar6[2];
        if ((iVar9 == 0) || (piVar6[2] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      iVar8 = iVar8 + -8;
    } while (iVar8 != 0);
    iVar8 = *param1;
  }
  param1[1] = iVar7 - iVar8 >> 3;
  if (param1_00 != (int *)0x0) {
    if (uVar3 != 0) {
      do {
        piVar6 = (int *)piVar2[-1];
        if ((piVar6 != (int *)0x0) && (iVar8 = piVar6[1], piVar6[1] = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
          iVar8 = piVar6[2];
          if ((iVar8 == 0) || (piVar6[2] = iVar8 + -1, iVar8 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
          }
        }
        piVar2 = piVar2 + -2;
      } while (piVar2 != param1_00);
    }
    unnamed_function_14769(param1_00);
  }
  return;
}



/* F7723   WASM index 7723  Address 0x807dd7ca */

void unnamed_function_7723(int param1)

{
  int iVar1;
  
  iVar1 = *(int *)(param1 + 0x1c);
  if (iVar1 != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar1 + 4) * 4))(iVar1);
  }
  if (*(char *)(param1 + 0x1b) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x10));
  }
  return;
}



/* F7724   WASM index 7724  Address 0x807dd7fd */

void unnamed_function_7724(undefined4 *param1,char *param2)

{
  undefined4 in_register_20000014;
  int *piVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int *piVar4;
  uint *puVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  double dStack_18;
  undefined1 auStack_10 [16];
  
  puVar3 = (undefined4 *)*param1;
  if ((puVar3[1] != 0) &&
     (piVar1 = (int *)export::_ZNSt3__219__shared_weak_count4lockEv(puVar3[1]), piVar1 != (int *)0x0
     )) {
    if (((char *)*puVar3 != (char *)0x0) &&
       (((*(char *)*puVar3 == '\x01' && (*param2 == '\x01')) &&
        (iVar8 = puVar3[2], *(char *)(iVar8 + 0x11) == '\0')))) {
      *(undefined1 *)(iVar8 + 0x10) = 1;
      piVar4 = *(int **)(iVar8 + 8);
      if ((piVar4 != (int *)0x0) &&
         (iVar6 = (**(code **)((ulonglong)*(uint *)(*piVar4 + 0xc) * 4))(piVar4), iVar6 != 0)) {
        auStack_10 = *(undefined1 (*) [16])(iVar8 + 0x20);
        dStack_18 = -*(double *)(iVar8 + 0x18);
        (**(code **)((ulonglong)*(uint *)(**(int **)(iVar8 + 8) + 0x10) * 4))
                  (*(int **)(iVar8 + 8),CONCAT44(in_register_20000014,&dStack_18));
        (**(code **)((ulonglong)*(uint *)(**(int **)(iVar8 + 8) + 0x14) * 4))
                  (*(int **)(iVar8 + 8),*(double *)(iVar8 + 0x30) * -0.017453292519943295);
      }
      iVar8 = puVar3[2];
      puVar5 = *(uint **)(iVar8 + 0x44);
      if ((char)puVar5[2] == '\0') {
        dStack_18 = *(double *)(iVar8 + 0x38);
        uVar7 = *(uint *)(iVar8 + 0x40);
        auStack_10._4_4_ = puVar5;
        auStack_10._0_4_ = uVar7;
        if (*puVar5 != 0) {
          uVar2 = (**(code **)((ulonglong)*puVar5 * 4))(SUB84(dStack_18,0));
          dStack_18 = (double)CONCAT44(dStack_18._4_4_,uVar2);
        }
        (**(code **)((ulonglong)uVar7 * 4))(&dStack_18);
        iVar8 = puVar3[2];
        *(undefined4 *)(iVar8 + 0x40) = 0;
        iVar6 = *(int *)(iVar8 + 0x44);
        *(undefined4 *)(iVar8 + 0x44) = 0x1743cc;
        uVar7 = *(uint *)(iVar6 + 4);
        if (uVar7 != 0) {
          (**(code **)((ulonglong)uVar7 * 4))(*(undefined4 *)(iVar8 + 0x38));
        }
        if (*(uint *)(auStack_10._4_4_ + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(auStack_10._4_4_ + 4) * 4))(dStack_18._0_4_);
        }
      }
      else {
        (**(code **)((ulonglong)*(uint *)(**(int **)(iVar8 + 8) + 0x2c) * 4))
                  (*(int **)(iVar8 + 8),0x3ff0000000000000);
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
  }
  return;
}



/* F7725   WASM index 7725  Address 0x807dd9cf */

void unnamed_function_7725(int param1)

{
  undefined8 in_i1q;
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  double dStack_18;
  undefined1 auStack_10 [16];
  
  uVar1 = (undefined4)((ulonglong)in_i1q >> 0x20);
  piVar3 = *(int **)(param1 + 8);
  if ((piVar3 != (int *)0x0) &&
     (iVar2 = (**(code **)((ulonglong)*(uint *)(*piVar3 + 0xc) * 4))(piVar3), iVar2 != 0)) {
    auStack_10 = *(undefined1 (*) [16])(param1 + 0x20);
    dStack_18 = -*(double *)(param1 + 0x18);
    (**(code **)((ulonglong)*(uint *)(**(int **)(param1 + 8) + 0x10) * 4))
              (*(int **)(param1 + 8),CONCAT44(uVar1,&dStack_18));
    (**(code **)((ulonglong)*(uint *)(**(int **)(param1 + 8) + 0x14) * 4))
              (*(int **)(param1 + 8),*(double *)(param1 + 0x30) * -0.017453292519943295);
  }
  return;
}



/* F7726   WASM index 7726  Address 0x807dda53 */

void unnamed_function_7726(int param1,undefined8 *param2)

{
  int iVar1;
  int *piVar2;
  int *param1_00;
  int iVar3;
  uint uVar4;
  undefined8 uStack_c;
  int iStack_4;
  
  if (*(char *)((int)param2 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_c,*(undefined4 *)param2,*(undefined4 *)((int)param2 + 4));
  }
  else {
    iStack_4 = *(int *)(param2 + 1);
    uStack_c = *param2;
  }
  piVar2 = (int *)export::_Znwm(0x10);
  *piVar2 = param1;
  param1_00 = piVar2 + 1;
  if (iStack_4 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (param1_00,(undefined4)uStack_c,uStack_c._4_4_);
  }
  else {
    piVar2[3] = iStack_4;
    *(undefined8 *)param1_00 = uStack_c;
  }
  if (*(char *)(param1 + 0x10) == '\x01') {
    (**(code **)((ulonglong)*(uint *)(**(int **)(*piVar2 + 8) + 0x20) * 4))
              (*(int **)(*piVar2 + 8),param1_00);
    iVar1 = 0x1c3770;
  }
  else {
    *(undefined4 *)(param1 + 0x40) = 0;
    iVar3 = *(int *)(param1 + 0x44);
    iVar1 = 0x1743cc;
    *(undefined4 *)(param1 + 0x44) = 0x1743cc;
    uVar4 = *(uint *)(iVar3 + 4);
    if (uVar4 != 0) {
      (**(code **)((ulonglong)uVar4 * 4))(*(undefined4 *)(param1 + 0x38));
    }
    *(undefined4 *)(param1 + 0x44) = 0x1c3770;
    *(undefined4 *)(param1 + 0x40) = 0x229c;
    *(ulonglong *)(param1 + 0x38) = ZEXT48(piVar2);
  }
  if (*(uint *)(iVar1 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar1 + 4) * 4))(piVar2);
  }
  if (iStack_4 < 0) {
    unnamed_function_14769((undefined4)uStack_c);
  }
  return;
}



/* F7727   WASM index 7727  Address 0x807ddb9a */

void unnamed_function_7727(int *param1)

{
  int *piVar1;
  
  piVar1 = *(int **)(*(int *)*param1 + 8);
  (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x20) * 4))(piVar1,(int *)*param1 + 1);
  return;
}



/* F7728   WASM index 7728  Address 0x807ddbbe */

void unnamed_function_7728(int *param1)

{
  (**(code **)((ulonglong)*(uint *)(**(int **)(*param1 + 8) + 0x24) * 4))(*(int **)(*param1 + 8));
  return;
}



/* F7729   WASM index 7729  Address 0x807ddbd6 */

void unnamed_function_7729(int *param1)

{
  (**(code **)((ulonglong)*(uint *)(**(int **)(*param1 + 8) + 0x28) * 4))(*(int **)(*param1 + 8));
  return;
}



/* F7730   WASM index 7730  Address 0x807ddbef */

void unnamed_function_7730(uint param1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  if (*(char *)(param1 + 0x10) == '\x01') {
    (**(code **)((ulonglong)*(uint *)(**(int **)(param1 + 8) + 0x2c) * 4))
              (*(int **)(param1 + 8),0x3ff0000000000000);
    iVar1 = 0x1c37a0;
  }
  else {
    *(undefined4 *)(param1 + 0x40) = 0;
    iVar2 = *(int *)(param1 + 0x44);
    iVar1 = 0x1743cc;
    *(undefined4 *)(param1 + 0x44) = 0x1743cc;
    uVar3 = *(uint *)(iVar2 + 4);
    if (uVar3 != 0) {
      (**(code **)((ulonglong)uVar3 * 4))(*(undefined4 *)(param1 + 0x38));
    }
    *(undefined4 *)(param1 + 0x44) = 0x1c37a0;
    *(undefined4 *)(param1 + 0x40) = 0x229f;
    *(ulonglong *)(param1 + 0x38) = (ulonglong)param1;
  }
  if (*(uint *)(iVar1 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar1 + 4) * 4))(param1);
  }
  return;
}



/* F7731   WASM index 7731  Address 0x807ddc81 */

void unnamed_function_7731(int *param1)

{
  (**(code **)((ulonglong)*(uint *)(**(int **)(*param1 + 8) + 0x2c) * 4))
            (*(int **)(*param1 + 8),0x3ff0000000000000);
  return;
}



/* F7732   WASM index 7732  Address 0x807ddca3 */

void unnamed_function_7732(int param1)

{
  int *piVar1;
  int iVar2;
  
  *(undefined2 *)(param1 + 0x10) = 0x100;
  piVar1 = *(int **)(param1 + 8);
  if (piVar1 != (int *)0x0) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x34) * 4))(piVar1);
  }
  piVar1 = *(int **)(param1 + 0xc);
  *(undefined8 *)(param1 + 8) = 0;
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F7733   WASM index 7733  Address 0x807ddd26 */

undefined4 unnamed_function_7733(int *param1)

{
  int *piVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  double dVar7;
  longlong lVar8;
  int iVar9;
  undefined4 *puVar10;
  int iVar11;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined1 auStack_30 [20];
  int *piStack_1c;
  int *piStack_14;
  int *piStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uVar5 = 0;
  if (*(int *)(*param1 + 8) == 0) {
    iVar6 = 0;
  }
  else {
    iVar6 = *(int *)(*(int *)(*param1 + 8) + 0x1c);
    if (iVar6 == 0) {
      iVar6 = 0;
    }
    else {
      iVar6 = iVar6 + 0xa98;
      iVar9 = unnamed_function_5749(iVar6);
      if (iVar9 == 0) {
        dVar7 = unnamed_function_5753(iVar6);
      }
      else {
        lVar8 = unnamed_function_5751(iVar6);
        dVar7 = (double)lVar8;
      }
      iVar6 = unnamed_function_5280(dVar7);
    }
  }
  if (param1[2] != 0) {
    iVar9 = param1[2] << 4;
    puVar10 = (undefined4 *)param1[1];
    do {
      unnamed_function_7734(auStack_30,*puVar10);
      uStack_4 = 9;
      uStack_8 = 0x153eec;
      uStack_38 = 0x900153eec;
      uVar3 = unnamed_function_7014(auStack_30,&uStack_38);
      iVar4 = unnamed_function_5749(uVar3);
      if (iVar4 == 0) {
        dVar7 = unnamed_function_5753(uVar3);
      }
      else {
        lVar8 = unnamed_function_5751(uVar3);
        dVar7 = (double)lVar8;
      }
      iVar4 = unnamed_function_5280(dVar7);
      piVar1 = piStack_c;
      uVar3 = (undefined4)((ulonglong)dVar7 >> 0x20);
      if ((piStack_c != (int *)0x0) &&
         (iVar11 = piStack_c[1], piStack_c[1] = iVar11 + -1, iVar11 == 0)) {
        uVar2 = CONCAT44(uVar3,piStack_c);
        (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar11 = piVar1[2];
        if ((iVar11 == 0) || (piVar1[2] = iVar11 + -1, iVar11 == 0)) {
          uVar2 = CONCAT44(uVar3,piVar1);
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
          uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      piVar1 = piStack_14;
      if ((piStack_14 != (int *)0x0) &&
         (iVar11 = piStack_14[1], piStack_14[1] = iVar11 + -1, iVar11 == 0)) {
        uVar2 = CONCAT44(uVar3,piStack_14);
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar11 = piVar1[2];
        if ((iVar11 == 0) || (piVar1[2] = iVar11 + -1, iVar11 == 0)) {
          uVar2 = CONCAT44(uVar3,piVar1);
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
          uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      piVar1 = piStack_1c;
      if ((piStack_1c != (int *)0x0) &&
         (iVar11 = piStack_1c[1], piStack_1c[1] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(CONCAT44(uVar3,piStack_1c));
        iVar11 = piVar1[2];
        if ((iVar11 == 0) || (piVar1[2] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      if (iVar6 == iVar4 && 0 < iVar6) {
        return iVar6;
      }
      puVar10 = puVar10 + 4;
      iVar9 = iVar9 + -0x10;
    } while (iVar9 != 0);
    if (param1[2] != 0) {
      unnamed_function_7734(auStack_30,*(undefined4 *)(param1[1] + param1[2] * 0x10 + -0x10));
      uStack_4 = 9;
      uStack_8 = 0x153eec;
      uStack_40 = 0x900153eec;
      uVar5 = unnamed_function_7014(auStack_30,&uStack_40);
      iVar6 = unnamed_function_5749(uVar5);
      if (iVar6 == 0) {
        dVar7 = unnamed_function_5753(uVar5);
      }
      else {
        lVar8 = unnamed_function_5751(uVar5);
        dVar7 = (double)lVar8;
      }
      uVar5 = unnamed_function_5280(dVar7);
      uVar3 = (undefined4)((ulonglong)dVar7 >> 0x20);
      if ((piStack_c != (int *)0x0) && (iVar6 = piStack_c[1], piStack_c[1] = iVar6 + -1, iVar6 == 0)
         ) {
        uVar2 = CONCAT44(uVar3,piStack_c);
        (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar6 = piStack_c[2];
        if ((iVar6 == 0) || (piStack_c[2] = iVar6 + -1, iVar6 == 0)) {
          uVar2 = CONCAT44(uVar3,piStack_c);
          (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(uVar2);
          uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      if ((piStack_14 != (int *)0x0) &&
         (iVar6 = piStack_14[1], piStack_14[1] = iVar6 + -1, iVar6 == 0)) {
        uVar2 = CONCAT44(uVar3,piStack_14);
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar6 = piStack_14[2];
        if ((iVar6 == 0) || (piStack_14[2] = iVar6 + -1, iVar6 == 0)) {
          uVar2 = CONCAT44(uVar3,piStack_14);
          (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(uVar2);
          uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      if ((piStack_1c != (int *)0x0) &&
         (iVar6 = piStack_1c[1], piStack_1c[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(CONCAT44(uVar3,piStack_1c));
        iVar6 = piStack_1c[2];
        if ((iVar6 == 0) || (piStack_1c[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(piStack_1c);
        }
      }
    }
  }
  return uVar5;
}



/* F7734   WASM index 7734  Address 0x807de07d */

void unnamed_function_7734(undefined4 param1,int param2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 auStack_28 [8];
  double dStack_20;
  undefined8 uStack_18;
  undefined1 auStack_10 [12];
  int *piStack_4;
  
  uStack_18 = 0;
  auStack_28[0] = 2;
  _auStack_10 = ZEXT816(0);
  dStack_20 = (double)param2;
  unnamed_function_4833(param1,auStack_28);
  piVar1 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar3 = piStack_4[1], piStack_4[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  uVar2 = auStack_10._4_4_;
  if (((int *)auStack_10._4_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_10._4_4_ + 4), *(int *)(auStack_10._4_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_10._4_4_ + 8) * 4))(auStack_10._4_4_);
    iVar3 = *(int *)(uVar2 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar2 + 8) = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  piVar1 = uStack_18._4_4_;
  if ((uStack_18._4_4_ != (int *)0x0) &&
     (iVar3 = uStack_18._4_4_[1], uStack_18._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_18._4_4_ + 8) * 4))(uStack_18._4_4_);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F7735   WASM index 7735  Address 0x807de1ca */

undefined4 unnamed_function_7735(undefined4 param1,undefined4 param2,uint param3)

{
  char *param1_00;
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  longlong lVar4;
  double param1_01;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_8 = param2;
  uStack_4 = unnamed_function_14745(param2);
  uStack_10 = CONCAT44(uStack_4,uStack_8);
  param1_00 = (char *)unnamed_function_7014(param1,&uStack_10);
  if ((int)param3 < 0) {
    iVar3 = unnamed_function_5749(param1_00);
    if (iVar3 == 0) {
      param1_01 = unnamed_function_5753(param1_00);
    }
    else {
      lVar4 = unnamed_function_5751(param1_00);
      param1_01 = (double)lVar4;
    }
  }
  else {
    if (*param1_00 != '\x04') {
      return 0;
    }
    uVar1 = unnamed_function_7011(param1_00);
    if (uVar1 <= param3) {
      return 0;
    }
    uVar2 = unnamed_function_7012(param1_00,param3);
    iVar3 = unnamed_function_5749(uVar2);
    if (iVar3 == 0) {
      param1_01 = unnamed_function_5753(uVar2);
    }
    else {
      lVar4 = unnamed_function_5751(uVar2);
      param1_01 = (double)lVar4;
    }
  }
  uVar2 = unnamed_function_5280(param1_01);
  return uVar2;
}



/* F7736   WASM index 7736  Address 0x807de264 */

void unnamed_function_7736(int *param1,longlong *param2,undefined4 param3)

{
  bool bVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  double dVar7;
  longlong lVar8;
  int *param1_00;
  longlong *plVar9;
  int *piVar10;
  int iVar11;
  undefined8 uStack_188;
  undefined1 auStack_180 [16];
  undefined1 auStack_170 [16];
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  double dStack_128;
  undefined8 uStack_120;
  undefined1 auStack_118 [16];
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined4 auStack_f0 [2];
  undefined1 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined1 auStack_d0 [12];
  int *piStack_c4;
  undefined4 *puStack_c0;
  undefined4 uStack_bc;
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
  int iStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined1 uStack_48;
  undefined7 uStack_47;
  double dStack_40;
  undefined8 uStack_38;
  undefined1 auStack_30 [16];
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  param1_00 = (int *)*param1;
  uStack_4 = 1;
  uStack_8 = 0x133f4f;
  uStack_f8 = 0x100133f4f;
  uVar3 = unnamed_function_7014(param3,&uStack_f8);
  iVar4 = unnamed_function_5749(uVar3);
  if (iVar4 == 0) {
    dVar7 = unnamed_function_5753(uVar3);
  }
  else {
    lVar8 = unnamed_function_5751(uVar3);
    dVar7 = (double)lVar8;
  }
  iVar5 = unnamed_function_5280(dVar7);
  iVar11 = (int)*(char *)((int)param2 + 0xb);
  bVar1 = -1 < iVar11;
  iVar4 = *(int *)((int)param2 + 4);
  if (bVar1) {
    iVar4 = iVar11;
  }
  uVar3 = (undefined4)((ulonglong)dVar7 >> 0x20);
  if (iVar4 == 4) {
    plVar9 = *(longlong **)param2;
    if (bVar1) {
      plVar9 = param2;
    }
    if ((int)*plVar9 == 0x6b6c6174) {
      uStack_c = 3;
      uStack_10 = 0x147c10;
      uStack_148 = 0x300147c10;
      uVar3 = unnamed_function_7014(param3,&uStack_148);
      iVar4 = unnamed_function_5749(uVar3);
      if (iVar4 == 0) {
        dVar7 = unnamed_function_5753(uVar3);
      }
      else {
        lVar8 = unnamed_function_5751(uVar3);
        dVar7 = (double)lVar8;
      }
      iVar4 = unnamed_function_5280(dVar7);
      param1_00[4] = iVar4;
      goto code_r0x807de9e3;
    }
  }
  else if (iVar4 != 5) {
    if (iVar4 == 6) {
      plVar9 = *(longlong **)param2;
      if (bVar1) {
        plVar9 = param2;
      }
      if ((int)*plVar9 == 0x61746e75 && *(short *)((int)plVar9 + 4) == 0x6b6c) {
        param1_00[4] = 0;
        goto code_r0x807de9e3;
      }
      plVar9 = *(longlong **)param2;
      if (-1 < iVar11) {
        plVar9 = param2;
      }
      if ((int)*plVar9 == 0x61746564 && *(short *)((int)plVar9 + 4) == 0x6c69) {
        param1_00[5] = iVar5;
        uStack_14 = 4;
        uStack_18 = 0x145107;
        uStack_140 = 0x400145107;
        uVar3 = unnamed_function_7014(param3,&uStack_140);
        iVar4 = unnamed_function_5749(uVar3);
        if (iVar4 == 0) {
          dVar7 = unnamed_function_5753(uVar3);
        }
        else {
          lVar8 = unnamed_function_5751(uVar3);
          dVar7 = (double)lVar8;
        }
        iVar4 = unnamed_function_5280(dVar7);
        param1_00[6] = iVar4;
        goto code_r0x807de9e3;
      }
      plVar9 = *(longlong **)param2;
      if (-1 < iVar11) {
        plVar9 = param2;
      }
      if ((int)*plVar9 == 0x656c6573 && *(short *)((int)plVar9 + 4) == 0x7463) {
        if ((*(int *)(*param1_00 + 8) != 0) &&
           (iVar4 = *(int *)(*(int *)(*param1_00 + 8) + 0x1c), iVar4 != 0)) {
          uStack_4c = 1;
          uStack_50 = 0x13b833;
          uStack_108 = 0x10013b833;
          uVar6 = unnamed_function_7014(param3,&uStack_108);
          iVar5 = unnamed_function_4610(uVar6);
          uStack_48 = 2;
          uStack_38 = 0;
          auStack_30 = ZEXT816(0);
          uStack_120 = 0;
          auStack_118 = ZEXT816(0);
          dStack_128 = (double)iVar5;
          uStack_130 = CONCAT71(uStack_47,2);
          dStack_40 = dStack_128;
          unnamed_function_5480(iVar4 + 0xa90,&uStack_130);
          iVar5 = unnamed_function_3716(auStack_f0,0x153ef6);
          uStack_54 = 1;
          uStack_138 = CONCAT44(1,iVar5);
          iStack_58 = iVar5;
          unnamed_function_5491(iVar4,&uStack_138);
          piVar10 = *(int **)(iVar5 + 0x24);
          if ((piVar10 != (int *)0x0) && (iVar4 = piVar10[1], piVar10[1] = iVar4 + -1, iVar4 == 0))
          {
            uVar2 = CONCAT44(uVar3,piVar10);
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(uVar2);
            uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
            iVar4 = piVar10[2];
            if ((iVar4 == 0) || (piVar10[2] = iVar4 + -1, iVar4 == 0)) {
              uVar2 = CONCAT44(uVar3,piVar10);
              (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar2);
              uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
            }
          }
          piVar10 = *(int **)(iVar5 + 0x1c);
          if ((piVar10 != (int *)0x0) && (iVar4 = piVar10[1], piVar10[1] = iVar4 + -1, iVar4 == 0))
          {
            uVar2 = CONCAT44(uVar3,piVar10);
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(uVar2);
            uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
            iVar4 = piVar10[2];
            if ((iVar4 == 0) || (piVar10[2] = iVar4 + -1, iVar4 == 0)) {
              uVar2 = CONCAT44(uVar3,piVar10);
              (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar2);
              uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
            }
          }
          piVar10 = *(int **)(iVar5 + 0x14);
          if ((piVar10 != (int *)0x0) && (iVar4 = piVar10[1], piVar10[1] = iVar4 + -1, iVar4 == 0))
          {
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(CONCAT44(uVar3,piVar10));
            iVar4 = piVar10[2];
            if ((iVar4 == 0) || (piVar10[2] = iVar4 + -1, iVar4 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
            }
          }
        }
        goto code_r0x807de9e3;
      }
      plVar9 = *(longlong **)param2;
      if (-1 < iVar11) {
        plVar9 = param2;
      }
      if ((int)*plVar9 == 0x65636361 && *(short *)((int)plVar9 + 4) == 0x7470) {
        unnamed_function_7961(*param1_00,iVar5);
        goto code_r0x807de9e3;
      }
    }
    else if (((iVar4 != 7) && (iVar4 != 8)) && (iVar4 == 9)) {
      plVar9 = *(longlong **)param2;
      if (bVar1) {
        plVar9 = param2;
      }
      if (*plVar9 == 0x6574656c706d6f63 && (char)plVar9[1] == 'd') {
        uStack_1c = 2;
        uStack_20 = 0x13a1d1;
        uStack_100 = 0x20013a1d1;
        uVar3 = unnamed_function_7014(param3,&uStack_100);
        uVar3 = unnamed_function_5754(uVar3);
        *(char *)(param1_00 + 7) = (char)uVar3;
        goto code_r0x807de9e3;
      }
    }
  }
  iVar4 = unnamed_function_677(param2,0x14628e);
  if ((iVar4 == 0) && (iVar4 = unnamed_function_677(param2,0x141702), iVar4 == 0)) {
    iVar4 = unnamed_function_677(param2,0x1387fc);
    if ((iVar4 != 0) && (iVar4 = *(int *)(*param1_00 + 8), iVar4 != 0)) {
      uStack_bc = 1;
      uStack_5c = 0xe;
      uStack_60 = 0x13bf20;
      puStack_c0 = auStack_f0;
      uStack_150 = CONCAT44(1,puStack_c0);
      uStack_d8 = 0;
      uStack_e0 = 0x3ff0000000000000;
      uStack_e8 = 2;
      auStack_f0[0] = 0x145259;
      _auStack_d0 = ZEXT816(0);
      unnamed_function_5756(auStack_b8,&uStack_150);
      uStack_8c = 1;
      uStack_158 = CONCAT44(1,auStack_b8);
      puStack_90 = auStack_b8;
      unnamed_function_5755(&uStack_88,&uStack_158);
      uStack_160 = CONCAT44(uStack_5c,uStack_60);
      uStack_188 = uStack_88;
      auStack_180 = auStack_80;
      auStack_170 = auStack_70;
      unnamed_function_5354(iVar4,&uStack_160,&uStack_188);
      if ((piStack_94 != (int *)0x0) &&
         (iVar4 = piStack_94[1], piStack_94[1] = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44(uVar3,piStack_94);
        (**(code **)((ulonglong)*(uint *)(*piStack_94 + 8) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar4 = piStack_94[2];
        if ((iVar4 == 0) || (piStack_94[2] = iVar4 + -1, iVar4 == 0)) {
          uVar2 = CONCAT44(uVar3,piStack_94);
          (**(code **)((ulonglong)*(uint *)(*piStack_94 + 0x10) * 4))(uVar2);
          uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      if ((piStack_9c != (int *)0x0) &&
         (iVar4 = piStack_9c[1], piStack_9c[1] = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44(uVar3,piStack_9c);
        (**(code **)((ulonglong)*(uint *)(*piStack_9c + 8) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar4 = piStack_9c[2];
        if ((iVar4 == 0) || (piStack_9c[2] = iVar4 + -1, iVar4 == 0)) {
          uVar2 = CONCAT44(uVar3,piStack_9c);
          (**(code **)((ulonglong)*(uint *)(*piStack_9c + 0x10) * 4))(uVar2);
          uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      if ((piStack_a4 != (int *)0x0) &&
         (iVar4 = piStack_a4[1], piStack_a4[1] = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44(uVar3,piStack_a4);
        (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 8) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar4 = piStack_a4[2];
        if ((iVar4 == 0) || (piStack_a4[2] = iVar4 + -1, iVar4 == 0)) {
          uVar2 = CONCAT44(uVar3,piStack_a4);
          (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 0x10) * 4))(uVar2);
          uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      piVar10 = piStack_c4;
      if ((piStack_c4 != (int *)0x0) &&
         (iVar4 = piStack_c4[1], piStack_c4[1] = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44(uVar3,piStack_c4);
        (**(code **)((ulonglong)*(uint *)(*piStack_c4 + 8) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar4 = piVar10[2];
        if ((iVar4 == 0) || (piVar10[2] = iVar4 + -1, iVar4 == 0)) {
          uVar2 = CONCAT44(uVar3,piVar10);
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar2);
          uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      uVar6 = auStack_d0._4_4_;
      if (((int *)auStack_d0._4_4_ != (int *)0x0) &&
         (iVar4 = *(int *)(auStack_d0._4_4_ + 4), *(int *)(auStack_d0._4_4_ + 4) = iVar4 + -1,
         iVar4 == 0)) {
        uVar2 = CONCAT44(uVar3,auStack_d0._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_d0._4_4_ + 8) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar4 = *(int *)(uVar6 + 8);
        if ((iVar4 == 0) || (*(int *)(uVar6 + 8) = iVar4 + -1, iVar4 == 0)) {
          uVar2 = CONCAT44(uVar3,uVar6);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar2);
          uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      piVar10 = uStack_d8._4_4_;
      if ((uStack_d8._4_4_ != (int *)0x0) &&
         (iVar4 = uStack_d8._4_4_[1], uStack_d8._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_d8._4_4_ + 8) * 4))
                  (CONCAT44(uVar3,uStack_d8._4_4_));
        iVar4 = piVar10[2];
        if ((iVar4 == 0) || (piVar10[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
        }
      }
    }
  }
  else {
    unnamed_function_7962(*param1_00,iVar5);
  }
code_r0x807de9e3:
  if (*(char *)((int)param1_00 + 0x3f) < '\0') {
    *(undefined1 *)param1_00[0xd] = 0;
    param1_00[0xe] = 0;
  }
  else {
    *(undefined1 *)((int)param1_00 + 0x3f) = 0;
    *(undefined1 *)(param1_00 + 0xd) = 0;
  }
  unnamed_function_7737(param1_00);
  return;
}



/* F7738   WASM index 7738  Address 0x807e80e3 */

void unnamed_function_7738(undefined4 param1,undefined4 param2)

{
  bool bVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  double dVar9;
  longlong lVar10;
  int *piVar11;
  undefined8 uStack_290;
  undefined8 uStack_288;
  undefined8 uStack_280;
  undefined8 uStack_278;
  undefined8 uStack_270;
  undefined8 uStack_268;
  undefined8 uStack_260;
  undefined8 uStack_258;
  undefined8 uStack_250;
  undefined8 uStack_248;
  undefined4 uStack_240;
  int iStack_23c;
  undefined4 uStack_238;
  undefined4 uStack_234;
  double dStack_230;
  undefined8 uStack_228;
  undefined4 uStack_220;
  int *piStack_21c;
  undefined4 uStack_218;
  int *piStack_214;
  undefined8 uStack_210;
  undefined4 uStack_208;
  undefined1 uStack_200;
  double dStack_1f8;
  undefined8 uStack_1f0;
  undefined1 auStack_1e8 [16];
  undefined4 uStack_1d8;
  undefined1 uStack_1d0;
  double dStack_1c8;
  undefined8 uStack_1c0;
  undefined1 auStack_1b8 [16];
  undefined4 uStack_1a8;
  undefined1 uStack_1a0;
  double dStack_198;
  undefined8 uStack_190;
  undefined1 auStack_188 [16];
  undefined4 uStack_178;
  undefined1 uStack_170;
  double dStack_168;
  undefined8 uStack_160;
  undefined1 auStack_158 [16];
  undefined4 uStack_148;
  undefined1 uStack_140;
  undefined8 uStack_138;
  undefined4 *puStack_130;
  undefined4 *puStack_12c;
  undefined1 auStack_128 [16];
  undefined4 uStack_118;
  undefined1 uStack_110;
  undefined8 uStack_108;
  undefined4 *puStack_100;
  undefined4 *puStack_fc;
  undefined1 auStack_f8 [16];
  undefined4 uStack_e8;
  undefined1 uStack_e0;
  undefined4 uStack_df;
  undefined3 uStack_db;
  undefined1 auStack_d8 [16];
  undefined1 auStack_c8 [16];
  undefined4 uStack_b8;
  undefined1 uStack_b0;
  undefined8 uStack_a8;
  undefined4 *puStack_a0;
  undefined4 *puStack_9c;
  undefined1 auStack_98 [16];
  undefined4 uStack_88;
  undefined1 uStack_80;
  double dStack_78;
  undefined8 uStack_70;
  undefined1 auStack_68 [16];
  undefined4 *puStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined1 auStack_40 [16];
  undefined1 auStack_30 [12];
  int *piStack_24;
  undefined8 uStack_20;
  undefined8 uStack_18;
  int iStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uVar8 = 0;
  uVar2 = 0;
  uStack_234 = 0xe;
  uStack_238 = 0x14754a;
  uStack_248 = 0xe0014754a;
  uVar4 = unnamed_function_7014(param2,&uStack_248);
  iVar5 = unnamed_function_5749(uVar4);
  if (iVar5 == 0) {
    dVar9 = unnamed_function_5753(uVar4);
  }
  else {
    lVar10 = unnamed_function_5751(uVar4);
    dVar9 = (double)lVar10;
  }
  uVar6 = unnamed_function_5280(dVar9);
  if ((int)uVar6 < 1) {
    uStack_20 = 0;
    _auStack_30 = ZEXT816(0);
    auStack_40 = ZEXT816(0);
  }
  else {
    uStack_228 = 0.0;
    uStack_238 = CONCAT31(uStack_238._1_3_,2);
    uStack_220 = 0;
    piStack_21c = (int *)0x0;
    uStack_218 = 0;
    piStack_214 = (int *)0x0;
    dStack_230 = (double)uVar6;
    uVar4 = (undefined4)((ulonglong)dVar9 >> 0x20);
    unnamed_function_4837(auStack_40,&uStack_238);
    piVar11 = piStack_214;
    if ((piStack_214 != (int *)0x0) &&
       (iVar5 = piStack_214[1], piStack_214[1] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piStack_214);
      (**(code **)((ulonglong)*(uint *)(*piStack_214 + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = piVar11[2];
      if ((iVar5 == 0) || (piVar11[2] = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,piVar11);
        (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar11 = piStack_21c;
    if ((piStack_21c != (int *)0x0) &&
       (iVar5 = piStack_21c[1], piStack_21c[1] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piStack_21c);
      (**(code **)((ulonglong)*(uint *)(*piStack_21c + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = piVar11[2];
      if ((iVar5 == 0) || (piVar11[2] = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,piVar11);
        (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar11 = uStack_228._4_4_;
    if ((uStack_228._4_4_ != (int *)0x0) &&
       (iVar5 = uStack_228._4_4_[1], uStack_228._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_228._4_4_ + 8) * 4))
                (CONCAT44(uVar4,uStack_228._4_4_));
      iVar5 = piVar11[2];
      if ((iVar5 == 0) || (piVar11[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
      }
    }
  }
  uStack_234 = 0xb;
  uStack_238 = 0x143b82;
  uStack_250 = 0xb00143b82;
  uVar4 = unnamed_function_7014(param2,&uStack_250);
  iVar5 = unnamed_function_5749(uVar4);
  if (iVar5 == 0) {
    dVar9 = unnamed_function_5753(uVar4);
  }
  else {
    lVar10 = unnamed_function_5751(uVar4);
    dVar9 = (double)lVar10;
  }
  uVar4 = unnamed_function_5280(dVar9);
  unnamed_function_7739(&uStack_4c,uVar4);
  uStack_18 = 0x600153f9c;
  uStack_258 = 0x600153f9c;
  uVar4 = unnamed_function_7014(param2,&uStack_258);
  iVar5 = unnamed_function_5749(uVar4);
  if (iVar5 == 0) {
    dVar9 = unnamed_function_5753(uVar4);
  }
  else {
    lVar10 = unnamed_function_5751(uVar4);
    dVar9 = (double)lVar10;
  }
  iVar5 = unnamed_function_5280(dVar9);
  uStack_220 = 0;
  piStack_21c = (int *)0x0;
  dStack_230 = (double)CONCAT71(dStack_230._1_7_,2);
  uStack_238 = 0x133f4f;
  uStack_218 = 0;
  piStack_214 = (int *)0x0;
  uStack_210 = 0;
  uStack_228 = (double)iVar5;
  uStack_18 = 0x900153eec;
  uStack_260 = 0x900153eec;
  uVar4 = unnamed_function_7014(param2,&uStack_260);
  iVar5 = unnamed_function_5749(uVar4);
  if (iVar5 == 0) {
    dVar9 = unnamed_function_5753(uVar4);
  }
  else {
    lVar10 = unnamed_function_5751(uVar4);
    dVar9 = (double)lVar10;
  }
  iVar5 = unnamed_function_5280(dVar9);
  uStack_1f0 = 0;
  uStack_200 = 2;
  uStack_208 = 0x13b833;
  auStack_1e8 = ZEXT816(0);
  dStack_1f8 = (double)iVar5;
  uStack_18 = 0xb00142d34;
  uStack_268 = 0xb00142d34;
  uVar4 = unnamed_function_7014(param2,&uStack_268);
  iVar5 = unnamed_function_5749(uVar4);
  if (iVar5 == 0) {
    dVar9 = unnamed_function_5753(uVar4);
  }
  else {
    lVar10 = unnamed_function_5751(uVar4);
    dVar9 = (double)lVar10;
  }
  iVar5 = unnamed_function_5280(dVar9);
  uStack_1c0 = 0;
  uStack_1d0 = 2;
  uStack_1d8 = 0x13d00b;
  auStack_1b8 = ZEXT816(0);
  dStack_1c8 = (double)iVar5;
  uStack_18 = 0xb001452e3;
  uStack_270 = 0xb001452e3;
  uVar4 = unnamed_function_7014(param2,&uStack_270);
  iVar5 = unnamed_function_5749(uVar4);
  if (iVar5 == 0) {
    dVar9 = unnamed_function_5753(uVar4);
  }
  else {
    lVar10 = unnamed_function_5751(uVar4);
    dVar9 = (double)lVar10;
  }
  iVar5 = unnamed_function_5280(dVar9);
  uStack_190 = 0;
  uStack_1a0 = 2;
  uStack_1a8 = 0x14045a;
  auStack_188 = ZEXT816(0);
  dStack_198 = (double)iVar5;
  uStack_18 = 0xb0013a607;
  uStack_278 = 0xb0013a607;
  uVar4 = unnamed_function_7014(param2,&uStack_278);
  iVar5 = unnamed_function_5749(uVar4);
  if (iVar5 == 0) {
    dVar9 = unnamed_function_5753(uVar4);
  }
  else {
    lVar10 = unnamed_function_5751(uVar4);
    dVar9 = (double)lVar10;
  }
  iVar5 = unnamed_function_5280(dVar9);
  uStack_160 = 0;
  uStack_170 = 2;
  uStack_178 = 0x1301d5;
  auStack_158 = ZEXT816(0);
  dStack_168 = (double)iVar5;
  uStack_148 = 0x13b267;
  bVar1 = false;
  if (uStack_44 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_18,uStack_4c,uStack_48);
    bVar1 = uStack_44 < 0;
  }
  else {
    iStack_10 = uStack_44;
    uStack_18 = CONCAT44(uStack_48,uStack_4c);
  }
  uStack_138 = 0;
  uStack_140 = 3;
  puStack_12c = (undefined4 *)export::_Znwm(0x18);
  *puStack_12c = 0x174328;
  *(undefined8 *)(puStack_12c + 1) = 0;
  *(undefined8 *)(puStack_12c + 3) = uStack_18;
  puStack_12c[5] = iStack_10;
  auStack_128 = ZEXT816(0);
  puStack_130 = puStack_12c + 3;
  uStack_118 = 0x1439bf;
  if (bVar1) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_18,uStack_4c,uStack_48);
  }
  else {
    iStack_10 = uStack_44;
    uStack_18 = CONCAT44(uStack_48,uStack_4c);
  }
  uStack_108 = 0;
  uStack_110 = 3;
  puStack_fc = (undefined4 *)export::_Znwm(0x18);
  *puStack_fc = 0x174328;
  *(undefined8 *)(puStack_fc + 1) = 0;
  *(undefined8 *)(puStack_fc + 3) = uStack_18;
  puStack_fc[5] = iStack_10;
  auStack_f8 = ZEXT816(0);
  puStack_100 = puStack_fc + 3;
  uStack_df = 0;
  uStack_db = 0;
  uStack_e0 = 0;
  uStack_e8 = 0x147fbe;
  auStack_d8 = ZEXT816(0);
  auStack_c8 = ZEXT816(0);
  iVar5 = 0;
  iVar7 = unnamed_function_5754(auStack_40);
  if (iVar7 != 0) {
    iStack_23c = 0xe;
    uStack_240 = 0x12e6df;
    uStack_280 = 0xe0012e6df;
    uVar8 = unnamed_function_7014(auStack_40,&uStack_280);
    iVar5 = unnamed_function_5749(uVar8);
    if (iVar5 == 0) {
      dVar9 = unnamed_function_5753(uVar8);
    }
    else {
      lVar10 = unnamed_function_5751(uVar8);
      dVar9 = (double)lVar10;
    }
    uVar8 = unnamed_function_5280(dVar9);
    unnamed_function_7739(&uStack_18,uVar8);
    iVar5 = iStack_10;
    uVar8 = uStack_18._4_4_;
    uVar2 = (undefined4)uStack_18;
  }
  uStack_18 = 0;
  uStack_b8 = 0x13ad1b;
  iStack_10 = 0;
  uStack_a8 = 0;
  uStack_b0 = 3;
  puStack_9c = (undefined4 *)export::_Znwm(0x18);
  puStack_9c[5] = iVar5;
  puStack_9c[4] = uVar8;
  puStack_9c[3] = uVar2;
  *puStack_9c = 0x174328;
  *(undefined8 *)(puStack_9c + 1) = 0;
  auStack_98 = ZEXT816(0);
  puStack_a0 = puStack_9c + 3;
  uStack_4 = 8;
  uStack_8 = 0x153eb3;
  uStack_288 = 0x800153eb3;
  uVar8 = unnamed_function_7014(param2,&uStack_288);
  iVar5 = unnamed_function_5749(uVar8);
  if (iVar5 == 0) {
    dVar9 = unnamed_function_5753(uVar8);
  }
  else {
    lVar10 = unnamed_function_5751(uVar8);
    dVar9 = (double)lVar10;
  }
  iVar5 = unnamed_function_5280(dVar9);
  uStack_50 = 10;
  uStack_70 = 0;
  uStack_80 = 2;
  uStack_88 = 0x139170;
  auStack_68 = ZEXT816(0);
  dStack_78 = (double)iVar5;
  puStack_54 = &uStack_238;
  uStack_290 = CONCAT44(10,puStack_54);
  uVar3 = CONCAT44((int)((ulonglong)dVar9 >> 0x20),param1);
  unnamed_function_5756(param1,&uStack_290);
  iVar5 = 0x1e0;
  do {
    piVar11 = *(int **)((int)&iStack_23c + iVar5);
    if ((piVar11 != (int *)0x0) && (iVar7 = piVar11[1], piVar11[1] = iVar7 + -1, iVar7 == 0)) {
      uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),piVar11);
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 8) * 4))(uVar3);
      iVar7 = piVar11[2];
      if ((iVar7 == 0) || (piVar11[2] = iVar7 + -1, iVar7 == 0)) {
        uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),piVar11);
        (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar3);
      }
    }
    piVar11 = *(int **)((int)&uStack_248 + iVar5 + 4);
    if ((piVar11 != (int *)0x0) && (iVar7 = piVar11[1], piVar11[1] = iVar7 + -1, iVar7 == 0)) {
      uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),piVar11);
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 8) * 4))(uVar3);
      iVar7 = piVar11[2];
      if ((iVar7 == 0) || (piVar11[2] = iVar7 + -1, iVar7 == 0)) {
        uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),piVar11);
        (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar3);
      }
    }
    piVar11 = *(int **)((int)&uStack_250 + iVar5 + 4);
    if ((piVar11 != (int *)0x0) && (iVar7 = piVar11[1], piVar11[1] = iVar7 + -1, iVar7 == 0)) {
      uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),piVar11);
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 8) * 4))(uVar3);
      iVar7 = piVar11[2];
      if ((iVar7 == 0) || (piVar11[2] = iVar7 + -1, iVar7 == 0)) {
        uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),piVar11);
        (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar3);
      }
    }
    uVar8 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = iVar5 + -0x30;
  } while (iVar5 != 0);
  if (iStack_10 < 0) {
    unnamed_function_14769((undefined4)uStack_18);
  }
  if (uStack_44._3_1_ < '\0') {
    unnamed_function_14769(uStack_4c);
  }
  piVar11 = uStack_20._4_4_;
  if ((uStack_20._4_4_ != (int *)0x0) &&
     (iVar5 = uStack_20._4_4_[1], uStack_20._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
    uVar3 = CONCAT44(uVar8,uStack_20._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_20._4_4_ + 8) * 4))(uVar3);
    uVar8 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = piVar11[2];
    if ((iVar5 == 0) || (piVar11[2] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar8,piVar11);
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar3);
      uVar8 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar11 = piStack_24;
  if ((piStack_24 != (int *)0x0) && (iVar5 = piStack_24[1], piStack_24[1] = iVar5 + -1, iVar5 == 0))
  {
    uVar3 = CONCAT44(uVar8,piStack_24);
    (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(uVar3);
    uVar8 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = piVar11[2];
    if ((iVar5 == 0) || (piVar11[2] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar8,piVar11);
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar3);
      uVar8 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  uVar2 = auStack_30._4_4_;
  if (((int *)auStack_30._4_4_ != (int *)0x0) &&
     (iVar5 = *(int *)(auStack_30._4_4_ + 4), *(int *)(auStack_30._4_4_ + 4) = iVar5 + -1,
     iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_30._4_4_ + 8) * 4))
              (CONCAT44(uVar8,auStack_30._4_4_));
    iVar5 = *(int *)(uVar2 + 8);
    if ((iVar5 == 0) || (*(int *)(uVar2 + 8) = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  return;
}



/* F7739   WASM index 7739  Address 0x807e8b43 */

void unnamed_function_7739(undefined8 *param1,uint param2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 auStack_5c [11];
  undefined1 uStack_51;
  undefined1 auStack_50 [8];
  double dStack_48;
  undefined8 uStack_40;
  undefined1 auStack_38 [12];
  int *piStack_2c;
  char acStack_28 [16];
  undefined8 *puStack_18;
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  if ((int)param2 < 1) {
    *(undefined4 *)(param1 + 1) = 0;
    *param1 = 0;
  }
  else {
    uStack_40 = 0;
    dStack_48 = (double)param2;
    auStack_50[0] = 2;
    _auStack_38 = ZEXT816(0);
    unnamed_function_4836(acStack_28,auStack_50);
    uStack_51 = 0;
    auStack_5c[0] = 0;
    if (acStack_28[0] != '\x03') {
      puStack_18 = (undefined8 *)auStack_5c;
    }
    if (*(char *)((int)puStack_18 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (param1,*(undefined4 *)puStack_18,*(undefined4 *)((int)puStack_18 + 4));
    }
    else {
      *(undefined4 *)(param1 + 1) = *(undefined4 *)(puStack_18 + 1);
      *param1 = *puStack_18;
    }
    if ((piStack_4 != (int *)0x0) && (iVar3 = piStack_4[1], piStack_4[1] = iVar3 + -1, iVar3 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
      iVar3 = piStack_4[2];
      if ((iVar3 == 0) || (piStack_4[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
      }
    }
    if ((piStack_c != (int *)0x0) && (iVar3 = piStack_c[1], piStack_c[1] = iVar3 + -1, iVar3 == 0))
    {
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
    piVar1 = piStack_2c;
    if ((piStack_2c != (int *)0x0) &&
       (iVar3 = piStack_2c[1], piStack_2c[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    uVar2 = auStack_38._4_4_;
    if (((int *)auStack_38._4_4_ != (int *)0x0) &&
       (iVar3 = *(int *)(auStack_38._4_4_ + 4), *(int *)(auStack_38._4_4_ + 4) = iVar3 + -1,
       iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_38._4_4_ + 8) * 4))(auStack_38._4_4_);
      iVar3 = *(int *)(uVar2 + 8);
      if ((iVar3 == 0) || (*(int *)(uVar2 + 8) = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
      }
    }
    piVar1 = uStack_40._4_4_;
    if ((uStack_40._4_4_ != (int *)0x0) &&
       (iVar3 = uStack_40._4_4_[1], uStack_40._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_40._4_4_ + 8) * 4))(uStack_40._4_4_);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
  }
  return;
}



/* F7740   WASM index 7740  Address 0x807e8e02 */

void unnamed_function_7740(int *param1,int param2)

{
  undefined4 in_register_20000004;
  undefined8 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined1 *puVar5;
  double param1_00;
  longlong lVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined1 (*pauVar11) [16];
  int iVar12;
  int iVar13;
  undefined8 uStack_98;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined1 auStack_88 [16];
  undefined1 auStack_78 [8];
  undefined4 uStack_70;
  int *piStack_6c;
  undefined4 uStack_68;
  int *piStack_64;
  undefined1 auStack_60 [16];
  undefined4 uStack_50;
  int *piStack_4c;
  undefined4 uStack_48;
  int *piStack_44;
  undefined4 uStack_40;
  int *piStack_3c;
  char acStack_38 [20];
  int *piStack_24;
  int *piStack_20;
  int *piStack_1c;
  int *piStack_14;
  undefined8 uStack_c;
  int iStack_4;
  
  iStack_4 = 0;
  uStack_c = 0;
  param1_00 = (double)CONCAT44(in_register_20000004,acStack_38);
  unnamed_function_4829(acStack_38);
  uVar3 = (undefined4)((ulonglong)param1_00 >> 0x20);
  piVar7 = (int *)0x1c0b78;
  if (acStack_38[0] == '\x04') {
    piVar7 = piStack_20;
  }
  if (piVar7[1] != 0) {
    iVar13 = piVar7[1] * 0x28;
    iVar8 = *piVar7;
    do {
      uVar3 = (undefined4)((ulonglong)param1_00 >> 0x20);
      unnamed_function_4831(auStack_60,iVar8);
      param1_00 = (double)CONCAT44(uVar3,auStack_60);
      iVar2 = unnamed_function_5754(auStack_60);
      if (iVar2 != 0) {
        uStack_8c = 9;
        uStack_90 = 0x153eec;
        uStack_98 = 0x900153eec;
        uVar3 = unnamed_function_7014(auStack_60,&uStack_98);
        iVar2 = unnamed_function_5749(uVar3);
        if (iVar2 == 0) {
          param1_00 = unnamed_function_5753(uVar3);
        }
        else {
          lVar6 = unnamed_function_5751(uVar3);
          param1_00 = (double)lVar6;
        }
        iVar2 = unnamed_function_5280(param1_00);
        if (iVar2 == param2) {
          iVar2 = unnamed_function_5749(iVar8);
          if (iVar2 == 0) {
            param1_00 = unnamed_function_5753(iVar8);
          }
          else {
            lVar6 = unnamed_function_5751(iVar8);
            param1_00 = (double)lVar6;
          }
          uStack_90 = unnamed_function_5280(param1_00);
          auStack_88 = auStack_60;
          auStack_78._4_4_ = piStack_4c;
          auStack_78._0_4_ = uStack_50;
          if (piStack_4c != (int *)0x0) {
            piStack_4c[1] = piStack_4c[1] + 1;
          }
          uStack_70 = uStack_48;
          piStack_6c = piStack_44;
          if (piStack_44 != (int *)0x0) {
            piStack_44[1] = piStack_44[1] + 1;
          }
          uStack_68 = uStack_40;
          piStack_64 = piStack_3c;
          if (piStack_3c != (int *)0x0) {
            piStack_3c[1] = piStack_3c[1] + 1;
          }
          if (uStack_c._4_4_ == iStack_4) {
            param1_00 = (double)CONCAT44((int)((ulonglong)param1_00 >> 0x20),&uStack_c);
            puVar4 = (undefined4 *)unnamed_function_7741(&uStack_c,&uStack_90);
          }
          else {
            puVar4 = (undefined4 *)((int)uStack_c + uStack_c._4_4_ * 0x30);
            *puVar4 = uStack_90;
            *(undefined1 (*) [16])(puVar4 + 2) = auStack_60;
            *(undefined1 (*) [16])(puVar4 + 6) = _auStack_78;
            _auStack_78 = ZEXT816(0);
            puVar4[10] = uStack_40;
            puVar4[0xb] = piStack_3c;
            uStack_68 = 0;
            piStack_64 = (int *)0x0;
            puVar4 = puVar4 + 0xc;
          }
          piVar7 = piStack_64;
          uStack_c = CONCAT44(((int)puVar4 - (int)uStack_c) / 0x30,(int)uStack_c);
          if ((piStack_64 != (int *)0x0) &&
             (iVar2 = piStack_64[1], piStack_64[1] = iVar2 + -1, iVar2 == 0)) {
            param1_00 = (double)CONCAT44((int)((ulonglong)param1_00 >> 0x20),piStack_64);
            (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(param1_00);
            iVar2 = piVar7[2];
            if ((iVar2 == 0) || (piVar7[2] = iVar2 + -1, iVar2 == 0)) {
              param1_00 = (double)CONCAT44((int)((ulonglong)param1_00 >> 0x20),piVar7);
              (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(param1_00);
            }
          }
          piVar7 = piStack_6c;
          if ((piStack_6c != (int *)0x0) &&
             (iVar2 = piStack_6c[1], piStack_6c[1] = iVar2 + -1, iVar2 == 0)) {
            param1_00 = (double)CONCAT44((int)((ulonglong)param1_00 >> 0x20),piStack_6c);
            (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(param1_00);
            iVar2 = piVar7[2];
            if ((iVar2 == 0) || (piVar7[2] = iVar2 + -1, iVar2 == 0)) {
              param1_00 = (double)CONCAT44((int)((ulonglong)param1_00 >> 0x20),piVar7);
              (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(param1_00);
            }
          }
          uVar3 = auStack_78._4_4_;
          if (((int *)auStack_78._4_4_ != (int *)0x0) &&
             (iVar2 = *(int *)(auStack_78._4_4_ + 4), *(int *)(auStack_78._4_4_ + 4) = iVar2 + -1,
             iVar2 == 0)) {
            param1_00 = (double)CONCAT44((int)((ulonglong)param1_00 >> 0x20),auStack_78._4_4_);
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_78._4_4_ + 8) * 4))(param1_00);
            iVar2 = *(int *)(uVar3 + 8);
            if ((iVar2 == 0) || (*(int *)(uVar3 + 8) = iVar2 + -1, iVar2 == 0)) {
              param1_00 = (double)CONCAT44((int)((ulonglong)param1_00 >> 0x20),uVar3);
              (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(param1_00);
            }
          }
        }
      }
      piVar7 = piStack_3c;
      if ((piStack_3c != (int *)0x0) &&
         (iVar2 = piStack_3c[1], piStack_3c[1] = iVar2 + -1, iVar2 == 0)) {
        param1_00 = (double)CONCAT44((int)((ulonglong)param1_00 >> 0x20),piStack_3c);
        (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(param1_00);
        iVar2 = piVar7[2];
        if ((iVar2 == 0) || (piVar7[2] = iVar2 + -1, iVar2 == 0)) {
          param1_00 = (double)CONCAT44((int)((ulonglong)param1_00 >> 0x20),piVar7);
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(param1_00);
        }
      }
      piVar7 = piStack_44;
      if ((piStack_44 != (int *)0x0) &&
         (iVar2 = piStack_44[1], piStack_44[1] = iVar2 + -1, iVar2 == 0)) {
        param1_00 = (double)CONCAT44((int)((ulonglong)param1_00 >> 0x20),piStack_44);
        (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(param1_00);
        iVar2 = piVar7[2];
        if ((iVar2 == 0) || (piVar7[2] = iVar2 + -1, iVar2 == 0)) {
          param1_00 = (double)CONCAT44((int)((ulonglong)param1_00 >> 0x20),piVar7);
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(param1_00);
        }
      }
      piVar7 = piStack_4c;
      if ((piStack_4c != (int *)0x0) &&
         (iVar2 = piStack_4c[1], piStack_4c[1] = iVar2 + -1, iVar2 == 0)) {
        param1_00 = (double)CONCAT44((int)((ulonglong)param1_00 >> 0x20),piStack_4c);
        (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(param1_00);
        iVar2 = piVar7[2];
        if ((iVar2 == 0) || (piVar7[2] = iVar2 + -1, iVar2 == 0)) {
          param1_00 = (double)CONCAT44((int)((ulonglong)param1_00 >> 0x20),piVar7);
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(param1_00);
        }
      }
      uVar3 = (undefined4)((ulonglong)param1_00 >> 0x20);
      iVar8 = iVar8 + 0x28;
      iVar13 = iVar13 + -0x28;
    } while (iVar13 != 0);
    if (uStack_c._4_4_ != 0) {
      iVar13 = clz(uStack_c._4_4_);
      unnamed_function_7742
                ((int)uStack_c,(int)uStack_c + uStack_c._4_4_ * 0x30,iVar13 << 1 ^ 0x3e,1);
      iVar13 = 0;
      param1[2] = 0;
      param1[0] = 0;
      param1[1] = 0;
      if (uStack_c._4_4_ != 0) {
        iVar9 = uStack_c._4_4_ * 0x30;
        iVar8 = (int)uStack_c;
        iVar12 = 0;
        iVar2 = 0;
        do {
          iVar10 = iVar8 + iVar12;
          if (param1[2] == iVar2) {
            puVar5 = (undefined1 *)unnamed_function_551(param1,(undefined1 (*) [16])(iVar10 + 8));
          }
          else {
            pauVar11 = (undefined1 (*) [16])(iVar13 + iVar2 * 0x28);
            *pauVar11 = *(undefined1 (*) [16])(iVar10 + 8);
            *(undefined4 *)pauVar11[1] = *(undefined4 *)(iVar10 + 0x18);
            iVar13 = *(int *)(iVar10 + 0x1c);
            *(int *)(pauVar11[1] + 4) = iVar13;
            if (iVar13 != 0) {
              *(int *)(iVar13 + 4) = *(int *)(iVar13 + 4) + 1;
            }
            *(undefined4 *)(pauVar11[1] + 8) = *(undefined4 *)(iVar10 + 0x20);
            iVar13 = *(int *)(iVar10 + 0x24);
            *(int *)(pauVar11[1] + 0xc) = iVar13;
            if (iVar13 != 0) {
              *(int *)(iVar13 + 4) = *(int *)(iVar13 + 4) + 1;
            }
            *(undefined4 *)pauVar11[2] = *(undefined4 *)(iVar10 + 0x28);
            iVar13 = *(int *)(iVar10 + 0x2c);
            *(int *)(pauVar11[2] + 4) = iVar13;
            if (iVar13 != 0) {
              *(int *)(iVar13 + 4) = *(int *)(iVar13 + 4) + 1;
            }
            puVar5 = pauVar11[2] + 8;
          }
          iVar13 = *param1;
          iVar2 = ((int)puVar5 - iVar13) / 0x28;
          param1[1] = iVar2;
          iVar12 = iVar12 + 0x30;
        } while (iVar9 != iVar12);
      }
      goto code_r0x807e9368;
    }
  }
  param1[2] = 0;
  param1[0] = 0;
  param1[1] = 0;
code_r0x807e9368:
  if ((piStack_14 != (int *)0x0) &&
     (iVar13 = piStack_14[1], piStack_14[1] = iVar13 + -1, iVar13 == 0)) {
    uVar1 = CONCAT44(uVar3,piStack_14);
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar1);
    uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar13 = piStack_14[2];
    if ((iVar13 == 0) || (piStack_14[2] = iVar13 + -1, iVar13 == 0)) {
      uVar1 = CONCAT44(uVar3,piStack_14);
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(uVar1);
      uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  if ((piStack_1c != (int *)0x0) &&
     (iVar13 = piStack_1c[1], piStack_1c[1] = iVar13 + -1, iVar13 == 0)) {
    uVar1 = CONCAT44(uVar3,piStack_1c);
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(uVar1);
    uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar13 = piStack_1c[2];
    if ((iVar13 == 0) || (piStack_1c[2] = iVar13 + -1, iVar13 == 0)) {
      uVar1 = CONCAT44(uVar3,piStack_1c);
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(uVar1);
      uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  if ((piStack_24 != (int *)0x0) &&
     (iVar13 = piStack_24[1], piStack_24[1] = iVar13 + -1, iVar13 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(CONCAT44(uVar3,piStack_24));
    iVar13 = piStack_24[2];
    if ((iVar13 == 0) || (piStack_24[2] = iVar13 + -1, iVar13 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_24 + 0x10) * 4))(piStack_24);
    }
  }
  if ((int)uStack_c != 0) {
    unnamed_function_5087(&uStack_c,(int)uStack_c);
    unnamed_function_14769((int)uStack_c);
  }
  return;
}



/* F7741   WASM index 7741  Address 0x807e9498 */

undefined4 * unnamed_function_7741(int param1,undefined4 *param2)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined8 uVar4;
  undefined1 auVar5 [16];
  uint uVar6;
  int iStack_10;
  undefined4 *puStack_c;
  undefined4 uStack_8;
  uint uStack_4;
  
  iVar1 = *(int *)(param1 + 4);
  uVar2 = iVar1 + 1;
  if (0x5555555 < uVar2) {
    unnamed_function_201();
    do {
      halt_trap();
    } while( true );
  }
  uVar6 = *(uint *)(param1 + 8) << 1;
  if (uVar6 <= uVar2) {
    uVar6 = uVar2;
  }
  uVar2 = 0x5555555;
  if (*(uint *)(param1 + 8) < 0x2aaaaaa) {
    uVar2 = uVar6;
  }
  if (uVar2 < 0x5555556) {
    iStack_10 = export::_Znwm(uVar2 * 0x30);
    puVar3 = (undefined4 *)(iStack_10 + iVar1 * 0x30);
    *puVar3 = *param2;
    *(undefined1 (*) [16])(puVar3 + 2) = *(undefined1 (*) [16])(param2 + 2);
    auVar5 = *(undefined1 (*) [16])(param2 + 6);
    *(undefined1 (*) [16])(param2 + 6) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar3 + 6) = auVar5;
    uVar4 = *(undefined8 *)(param2 + 10);
    *(undefined8 *)(param2 + 10) = 0;
    *(undefined8 *)(puVar3 + 10) = uVar4;
    uStack_8 = 1;
    puStack_c = puVar3;
    uStack_4 = uVar2;
    unnamed_function_5120(&iStack_10,param1,param1 + 4,param1 + 8);
    unnamed_function_5121(&iStack_10,puStack_c);
    if (iStack_10 != 0) {
      unnamed_function_14769(iStack_10);
    }
    return puVar3 + 0xc;
  }
  unnamed_function_197();
  do {
    halt_trap();
  } while( true );
}



/* F7742   WASM index 7742  Address 0x807e95b3 */

void unnamed_function_7742(int *param1,int *param2,int param3,uint param4)

{
  bool bVar1;
  undefined4 uVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  int *param2_00;
  int *piVar9;
  int *param2_01;
  uint uVar10;
  uint uVar11;
  int iVar12;
  int *piVar13;
  uint uVar14;
  uint uVar15;
  int *piVar16;
  int iVar17;
  int iVar18;
  int *piVar19;
  uint uVar20;
  uint uVar21;
  int iVar22;
  undefined1 (*param2_02) [16];
  undefined1 auStack_58 [16];
  undefined1 auStack_48 [12];
  int *piStack_3c;
  int iStack_38;
  int *piStack_34;
  int iStack_30;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [12];
  int *piStack_c;
  undefined8 uStack_8;
  
  do {
    piVar6 = param2 + -0xc;
    piVar19 = param2 + -0x22;
    piVar13 = param2 + -0x24;
    param2_00 = param2 + -0x16;
    piVar9 = param2 + -0x18;
    param2_01 = param2 + -10;
    piVar4 = param1;
code_r0x807e9609:
    while( true ) {
      param1 = piVar4;
      uVar10 = (int)param2 - (int)param1;
      uVar11 = (int)uVar10 / 0x30;
      if (uVar11 == 0) {
        return;
      }
      if (uVar11 == 1) {
        return;
      }
      if (uVar11 == 2) {
        iVar12 = param2[-0xc];
        iVar17 = *param1;
        if (iVar17 <= iVar12) {
          return;
        }
        *param1 = iVar12;
        param2[-0xc] = iVar17;
        unnamed_function_7745(param1 + 2,param2 + -10);
        return;
      }
      if (uVar11 == 3) {
        piVar4 = param2 + -0xc;
        iVar12 = *piVar4;
        iVar17 = param1[0xc];
        iVar18 = *param1;
        if (iVar18 <= iVar17) {
          if (iVar17 <= iVar12) {
            return;
          }
          param1[0xc] = iVar12;
          *piVar4 = iVar17;
          unnamed_function_7745(param1 + 0xe,param2 + -10);
          iVar12 = param1[0xc];
          if (*param1 <= iVar12) {
            return;
          }
          param1[0xc] = *param1;
          *param1 = iVar12;
          unnamed_function_7745(param1 + 2,param1 + 0xe);
          return;
        }
        if (iVar12 < iVar17) {
          *param1 = iVar12;
          *piVar4 = iVar18;
          unnamed_function_7745(param1 + 2,param2 + -10);
          return;
        }
        param1[0xc] = iVar18;
        *param1 = iVar17;
        unnamed_function_7745(param1 + 2,param1 + 0xe);
        iVar12 = param1[0xc];
        if (iVar12 <= *piVar4) {
          return;
        }
        param1[0xc] = *piVar4;
        *piVar4 = iVar12;
        unnamed_function_7745(param1 + 0xe,param2 + -10);
        return;
      }
      if (uVar11 == 4) {
        unnamed_function_7746(param1,param1 + 0xc,param1 + 0x18,param2 + -0xc);
        return;
      }
      if (uVar11 == 5) {
        unnamed_function_7746(param1,param1 + 0xc,param1 + 0x18,param1 + 0x24);
        iVar12 = param2[-0xc];
        iVar17 = param1[0x24];
        if (iVar17 <= iVar12) {
          return;
        }
        param1[0x24] = iVar12;
        param2[-0xc] = iVar17;
        unnamed_function_7745(param1 + 0x26,param2 + -10);
        iVar12 = param1[0x24];
        if (param1[0x18] <= iVar12) {
          return;
        }
        param1[0x24] = param1[0x18];
        param1[0x18] = iVar12;
        unnamed_function_7745(param1 + 0x1a,param1 + 0x26);
        iVar12 = param1[0x18];
        if (param1[0xc] <= iVar12) {
          return;
        }
        param1[0x18] = param1[0xc];
        param1[0xc] = iVar12;
        unnamed_function_7745(param1 + 0xe,param1 + 0x1a);
        iVar12 = param1[0xc];
        if (*param1 <= iVar12) {
          return;
        }
        param1[0xc] = *param1;
        *param1 = iVar12;
        unnamed_function_7745(param1 + 2,param1 + 0xe);
        return;
      }
      if ((int)uVar10 < 0x480) {
        if ((param4 & 1) == 0) {
          if (param2 == param1) {
            return;
          }
          if (param1 + 0xc == param2) {
            return;
          }
          piVar6 = param1 + 2;
          piVar4 = param1 + 0xc;
          do {
            piVar19 = piVar4;
            iStack_30 = param1[0xc];
            if (iStack_30 < *param1) {
              auStack_28 = *(undefined1 (*) [16])(param1 + 0xe);
              _auStack_18 = *(undefined1 (*) [16])(param1 + 0x12);
              *(undefined1 (*) [16])(param1 + 0x12) = ZEXT816(0);
              uStack_8 = *(undefined8 *)(param1 + 0x16);
              param1[0x16] = 0;
              param1[0x17] = 0;
              iVar12 = *param1;
              piVar4 = piVar6;
              do {
                piVar13 = piVar4;
                piVar13[10] = iVar12;
                unnamed_function_240(piVar13 + 0xc,piVar13);
                iVar12 = piVar13[-0xe];
                piVar4 = piVar13 + -0xc;
              } while (iStack_30 < iVar12);
              piVar13[-2] = iStack_30;
              unnamed_function_240(piVar13,auStack_28);
              piVar4 = uStack_8._4_4_;
              if ((uStack_8._4_4_ != (int *)0x0) &&
                 (iVar12 = uStack_8._4_4_[1], uStack_8._4_4_[1] = iVar12 + -1, iVar12 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*uStack_8._4_4_ + 8) * 4))(uStack_8._4_4_);
                iVar12 = piVar4[2];
                if ((iVar12 == 0) || (piVar4[2] = iVar12 + -1, iVar12 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
                }
              }
              piVar4 = piStack_c;
              if ((piStack_c != (int *)0x0) &&
                 (iVar12 = piStack_c[1], piStack_c[1] = iVar12 + -1, iVar12 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
                iVar12 = piVar4[2];
                if ((iVar12 == 0) || (piVar4[2] = iVar12 + -1, iVar12 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
                }
              }
              uVar2 = auStack_18._4_4_;
              if (((int *)auStack_18._4_4_ != (int *)0x0) &&
                 (iVar12 = *(int *)(auStack_18._4_4_ + 4),
                 *(int *)(auStack_18._4_4_ + 4) = iVar12 + -1, iVar12 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*(int *)auStack_18._4_4_ + 8) * 4))
                          (auStack_18._4_4_);
                iVar12 = *(int *)(uVar2 + 8);
                if ((iVar12 == 0) || (*(int *)(uVar2 + 8) = iVar12 + -1, iVar12 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
                }
              }
            }
            piVar6 = piVar6 + 0xc;
            piVar4 = piVar19 + 0xc;
            param1 = piVar19;
          } while (piVar4 != param2);
          return;
        }
        if (param2 == param1) {
          return;
        }
        piVar4 = param1 + 0xc;
        if (piVar4 == param2) {
          return;
        }
        iVar12 = 0;
        piVar6 = param1;
        goto code_r0x807e9837;
      }
      if (param3 == 0) {
        if (param2 == param1) {
          return;
        }
        uVar14 = uVar11 - 2 >> 1;
        uVar15 = uVar14;
        goto code_r0x807e9c56;
      }
      piVar4 = param1 + (uVar11 >> 1) * 0xc;
      iVar12 = *piVar6;
      if (uVar10 < 0x1801) {
        iVar17 = *param1;
        iVar18 = *piVar4;
        if (iVar17 < iVar18) {
          if (iVar12 < iVar17) {
            *piVar4 = iVar12;
            *piVar6 = iVar18;
            unnamed_function_7745(piVar4 + 2,param2_01);
          }
          else {
            *piVar4 = iVar17;
            *param1 = iVar18;
            unnamed_function_7745(piVar4 + 2,param1 + 2);
            iVar12 = *param1;
            if (*piVar6 < iVar12) {
              *param1 = *piVar6;
              *piVar6 = iVar12;
              unnamed_function_7745(param1 + 2,param2_01);
            }
          }
        }
        else if (iVar12 < iVar17) {
          *param1 = iVar12;
          *piVar6 = iVar17;
          unnamed_function_7745(param1 + 2,param2_01);
          iVar12 = *piVar4;
          if (*param1 < iVar12) {
            *piVar4 = *param1;
            *param1 = iVar12;
            unnamed_function_7745(piVar4 + 2,param1 + 2);
          }
        }
      }
      else {
        iVar17 = *piVar4;
        iVar18 = *param1;
        if (iVar17 < iVar18) {
          if (iVar12 < iVar17) {
            *param1 = iVar12;
            *piVar6 = iVar18;
            unnamed_function_7745(param1 + 2,param2_01);
          }
          else {
            *param1 = iVar17;
            *piVar4 = iVar18;
            unnamed_function_7745(param1 + 2,piVar4 + 2);
            iVar12 = *piVar4;
            if (*piVar6 < iVar12) {
              *piVar4 = *piVar6;
              *piVar6 = iVar12;
              unnamed_function_7745(piVar4 + 2,param2_01);
            }
          }
        }
        else if (iVar12 < iVar17) {
          *piVar4 = iVar12;
          *piVar6 = iVar17;
          unnamed_function_7745(piVar4 + 2,param2_01);
          iVar12 = *param1;
          if (*piVar4 < iVar12) {
            *param1 = *piVar4;
            *piVar4 = iVar12;
            unnamed_function_7745(param1 + 2,piVar4 + 2);
          }
        }
        iVar12 = *piVar9;
        piVar7 = piVar4 + -0xc;
        iVar17 = *piVar7;
        iVar18 = param1[0xc];
        if (iVar17 < iVar18) {
          if (iVar12 < iVar17) {
            param1[0xc] = iVar12;
            *piVar9 = iVar18;
            unnamed_function_7745(param1 + 0xe,param2_00);
          }
          else {
            param1[0xc] = iVar17;
            *piVar7 = iVar18;
            unnamed_function_7745(param1 + 0xe,piVar4 + -10);
            iVar12 = *piVar7;
            if (*piVar9 < iVar12) {
              *piVar7 = *piVar9;
              *piVar9 = iVar12;
              unnamed_function_7745(piVar4 + -10,param2_00);
            }
          }
        }
        else if (iVar12 < iVar17) {
          *piVar7 = iVar12;
          *piVar9 = iVar17;
          unnamed_function_7745(piVar4 + -10,param2_00);
          iVar12 = param1[0xc];
          if (*piVar7 < iVar12) {
            param1[0xc] = *piVar7;
            *piVar7 = iVar12;
            unnamed_function_7745(param1 + 0xe,piVar4 + -10);
          }
        }
        iVar12 = *piVar13;
        iVar17 = piVar4[0xc];
        iVar18 = param1[0x18];
        if (iVar17 < iVar18) {
          if (iVar12 < iVar17) {
            param1[0x18] = iVar12;
            *piVar13 = iVar18;
            unnamed_function_7745(param1 + 0x1a,piVar19);
          }
          else {
            param1[0x18] = iVar17;
            piVar4[0xc] = iVar18;
            unnamed_function_7745(param1 + 0x1a,piVar4 + 0xe);
            iVar12 = piVar4[0xc];
            if (*piVar13 < iVar12) {
              piVar4[0xc] = *piVar13;
              *piVar13 = iVar12;
              unnamed_function_7745(piVar4 + 0xe,piVar19);
            }
          }
        }
        else if (iVar12 < iVar17) {
          piVar4[0xc] = iVar12;
          *piVar13 = iVar17;
          unnamed_function_7745(piVar4 + 0xe,piVar19);
          iVar12 = param1[0x18];
          if (piVar4[0xc] < iVar12) {
            param1[0x18] = piVar4[0xc];
            piVar4[0xc] = iVar12;
            unnamed_function_7745(param1 + 0x1a,piVar4 + 0xe);
          }
        }
        iVar12 = piVar4[0xc];
        iVar17 = *piVar4;
        iVar18 = *piVar7;
        if (iVar17 < iVar18) {
          if (iVar12 < iVar17) {
            piVar4[0xc] = iVar18;
            *piVar7 = iVar12;
            unnamed_function_7745(piVar4 + -10,piVar4 + 0xe);
          }
          else {
            *piVar4 = iVar18;
            *piVar7 = iVar17;
            unnamed_function_7745(piVar4 + -10,piVar4 + 2);
            iVar12 = piVar4[0xc];
            if (iVar12 < *piVar4) {
              piVar4[0xc] = *piVar4;
              *piVar4 = iVar12;
              unnamed_function_7745(piVar4 + 2,piVar4 + 0xe);
            }
          }
        }
        else if (iVar12 < iVar17) {
          piVar4[0xc] = iVar17;
          *piVar4 = iVar12;
          unnamed_function_7745(piVar4 + 2,piVar4 + 0xe);
          iVar12 = *piVar4;
          if (iVar12 < *piVar7) {
            *piVar4 = *piVar7;
            *piVar7 = iVar12;
            unnamed_function_7745(piVar4 + -10,piVar4 + 2);
          }
        }
        iVar12 = *param1;
        *param1 = *piVar4;
        *piVar4 = iVar12;
        unnamed_function_7745(param1 + 2,piVar4 + 2);
      }
      param3 = param3 + -1;
      iStack_30 = *param1;
      if (((param4 & 1) != 0) || (param1[-0xc] < iStack_30)) break;
      auStack_28 = *(undefined1 (*) [16])(param1 + 2);
      _auStack_18 = *(undefined1 (*) [16])(param1 + 6);
      *(undefined1 (*) [16])(param1 + 6) = ZEXT816(0);
      iVar12 = param1[10];
      param1[10] = 0;
      uStack_8 = CONCAT44(param1[0xb],iVar12);
      param1[0xb] = 0;
      piVar4 = param1;
      if (iStack_30 < *piVar6) {
        do {
          piVar4 = piVar4 + 0xc;
        } while (*piVar4 <= iStack_30);
      }
      else {
        do {
          piVar4 = piVar4 + 0xc;
          if (param2 <= piVar4) break;
        } while (*piVar4 <= iStack_30);
      }
      piVar7 = param2;
      if (piVar4 < param2) {
        do {
          piVar7 = piVar7 + -0xc;
        } while (iStack_30 < *piVar7);
      }
      if (piVar4 < piVar7) {
        iVar17 = *piVar7;
        iVar12 = *piVar4;
        do {
          *piVar4 = iVar17;
          *piVar7 = iVar12;
          unnamed_function_7745(piVar4 + 2,piVar7 + 2);
          do {
            piVar4 = piVar4 + 0xc;
            iVar12 = *piVar4;
          } while (iVar12 <= iStack_30);
          do {
            piVar7 = piVar7 + -0xc;
            iVar17 = *piVar7;
          } while (iStack_30 < iVar17);
        } while (piVar4 < piVar7);
      }
      iVar12 = iStack_30;
      piVar7 = piVar4 + -0xc;
      if (piVar7 != param1) {
        *param1 = *piVar7;
        unnamed_function_240(param1 + 2,piVar4 + -10);
      }
      *piVar7 = iVar12;
      unnamed_function_240(piVar4 + -10,auStack_28);
      piVar7 = uStack_8._4_4_;
      if ((uStack_8._4_4_ != (int *)0x0) &&
         (iVar12 = uStack_8._4_4_[1], uStack_8._4_4_[1] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_8._4_4_ + 8) * 4))(uStack_8._4_4_);
        iVar12 = piVar7[2];
        if ((iVar12 == 0) || (piVar7[2] = iVar12 + -1, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
        }
      }
      piVar7 = piStack_c;
      if ((piStack_c != (int *)0x0) &&
         (iVar12 = piStack_c[1], piStack_c[1] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
        iVar12 = piVar7[2];
        if ((iVar12 == 0) || (piVar7[2] = iVar12 + -1, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
        }
      }
      uVar2 = auStack_18._4_4_;
      if (((int *)auStack_18._4_4_ != (int *)0x0) &&
         (iVar12 = *(int *)(auStack_18._4_4_ + 4), *(int *)(auStack_18._4_4_ + 4) = iVar12 + -1,
         iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_18._4_4_ + 8) * 4))(auStack_18._4_4_);
        iVar12 = *(int *)(uVar2 + 8);
        if ((iVar12 == 0) || (*(int *)(uVar2 + 8) = iVar12 + -1, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
        }
      }
      param4 = 0;
    }
    auStack_28 = *(undefined1 (*) [16])(param1 + 2);
    _auStack_18 = *(undefined1 (*) [16])(param1 + 6);
    *(undefined1 (*) [16])(param1 + 6) = ZEXT816(0);
    iVar12 = param1[10];
    param1[10] = 0;
    uStack_8 = CONCAT44(param1[0xb],iVar12);
    param1[0xb] = 0;
    iVar12 = 0;
    do {
      iVar18 = iVar12 + 0x30;
      iVar17 = *(int *)((int)param1 + iVar12 + 0x30);
      iVar12 = iVar18;
    } while (iVar17 < iStack_30);
    piVar16 = (int *)(iVar18 + (int)param1);
    piVar7 = param2;
    if (iVar18 == 0x30) {
      do {
        if (piVar7 <= piVar16) break;
        piVar7 = piVar7 + -0xc;
      } while (iStack_30 <= *piVar7);
    }
    else {
      do {
        piVar7 = piVar7 + -0xc;
      } while (iStack_30 <= *piVar7);
    }
    piVar4 = piVar16;
    if (piVar16 < piVar7) {
      iVar12 = *piVar7;
      piVar8 = piVar7;
      do {
        *piVar4 = iVar12;
        *piVar8 = iVar17;
        unnamed_function_7745(piVar4 + 2,piVar8 + 2);
        do {
          piVar4 = piVar4 + 0xc;
          iVar17 = *piVar4;
        } while (iVar17 < iStack_30);
        do {
          piVar8 = piVar8 + -0xc;
          iVar12 = *piVar8;
        } while (iStack_30 <= iVar12);
      } while (piVar4 < piVar8);
    }
    iVar12 = iStack_30;
    piVar8 = piVar4 + -0xc;
    if (piVar8 != param1) {
      *param1 = *piVar8;
      unnamed_function_240(param1 + 2,piVar4 + -10);
    }
    *piVar8 = iVar12;
    unnamed_function_240(piVar4 + -10,auStack_28);
    piVar3 = uStack_8._4_4_;
    if ((uStack_8._4_4_ != (int *)0x0) &&
       (iVar12 = uStack_8._4_4_[1], uStack_8._4_4_[1] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_8._4_4_ + 8) * 4))(uStack_8._4_4_);
      iVar12 = piVar3[2];
      if ((iVar12 == 0) || (piVar3[2] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    piVar3 = piStack_c;
    if ((piStack_c != (int *)0x0) &&
       (iVar12 = piStack_c[1], piStack_c[1] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
      iVar12 = piVar3[2];
      if ((iVar12 == 0) || (piVar3[2] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    uVar2 = auStack_18._4_4_;
    if (((int *)auStack_18._4_4_ != (int *)0x0) &&
       (iVar12 = *(int *)(auStack_18._4_4_ + 4), *(int *)(auStack_18._4_4_ + 4) = iVar12 + -1,
       iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_18._4_4_ + 8) * 4))(auStack_18._4_4_);
      iVar12 = *(int *)(uVar2 + 8);
      if ((iVar12 == 0) || (*(int *)(uVar2 + 8) = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
      }
    }
    if (piVar16 < piVar7) goto code_r0x807eaca5;
    iVar12 = unnamed_function_7747(param1,piVar8);
    iVar17 = unnamed_function_7747(piVar4,param2);
    if (iVar17 == 0) goto code_r0x807eaca0;
    param2 = piVar8;
    if (iVar12 != 0) {
      return;
    }
  } while( true );
code_r0x807e9837:
  iStack_30 = *piVar4;
  if (iStack_30 < *piVar6) {
    auStack_28 = *(undefined1 (*) [16])(piVar6 + 0xe);
    _auStack_18 = *(undefined1 (*) [16])(piVar6 + 0x12);
    *(undefined1 (*) [16])(piVar6 + 0x12) = ZEXT816(0);
    uStack_8 = *(undefined8 *)(piVar6 + 0x16);
    piVar6[0x16] = 0;
    piVar6[0x17] = 0;
    *piVar4 = *piVar6;
    piVar13 = piVar6 + 2;
    unnamed_function_240(piVar4 + 2,piVar13);
    piVar19 = param1;
    if (param1 != piVar6) {
      iVar17 = 0;
      do {
        iVar18 = iVar17;
        piVar19 = (int *)(iVar18 + (int)piVar6);
        if (piVar19[-0xc] <= iStack_30) {
          piVar13 = piVar19 + 2;
          goto code_r0x807e991b;
        }
        *piVar19 = piVar19[-0xc];
        unnamed_function_240(piVar19 + 2,piVar19 + -10);
        iVar17 = iVar18 + -0x30;
      } while (iVar12 != iVar18 + -0x30);
      piVar13 = (int *)((int)piVar6 + iVar18 + -0x28);
      piVar19 = param1;
    }
code_r0x807e991b:
    *piVar19 = iStack_30;
    unnamed_function_240(piVar13,auStack_28);
    piVar19 = uStack_8._4_4_;
    if ((uStack_8._4_4_ != (int *)0x0) &&
       (iVar17 = uStack_8._4_4_[1], uStack_8._4_4_[1] = iVar17 + -1, iVar17 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_8._4_4_ + 8) * 4))(uStack_8._4_4_);
      iVar17 = piVar19[2];
      if ((iVar17 == 0) || (piVar19[2] = iVar17 + -1, iVar17 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(piVar19);
      }
    }
    piVar19 = piStack_c;
    if ((piStack_c != (int *)0x0) &&
       (iVar17 = piStack_c[1], piStack_c[1] = iVar17 + -1, iVar17 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
      iVar17 = piVar19[2];
      if ((iVar17 == 0) || (piVar19[2] = iVar17 + -1, iVar17 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(piVar19);
      }
    }
    uVar2 = auStack_18._4_4_;
    if (((int *)auStack_18._4_4_ != (int *)0x0) &&
       (iVar17 = *(int *)(auStack_18._4_4_ + 4), *(int *)(auStack_18._4_4_ + 4) = iVar17 + -1,
       iVar17 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_18._4_4_ + 8) * 4))(auStack_18._4_4_);
      iVar17 = *(int *)(uVar2 + 8);
      if ((iVar17 == 0) || (*(int *)(uVar2 + 8) = iVar17 + -1, iVar17 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
      }
    }
  }
  iVar12 = iVar12 + -0x30;
  piVar6 = piVar6 + 0xc;
  piVar4 = piVar4 + 0xc;
  if (piVar4 == param2) {
    return;
  }
  goto code_r0x807e9837;
code_r0x807e9c56:
  do {
    if (uVar15 <= uVar14) {
      uVar20 = uVar15 * 2 | 1;
      uVar21 = uVar15 * 2 + 2;
      if (uVar21 < uVar11) {
        iVar17 = param1[uVar20 * 0xc];
        iVar18 = param1[uVar21 * 0xc];
        iVar12 = iVar17;
        if (iVar17 <= iVar18) {
          iVar12 = iVar18;
        }
        if (iVar18 <= iVar17) {
          uVar21 = uVar20;
        }
      }
      else {
        iVar12 = param1[uVar20 * 0xc];
        uVar21 = uVar20;
      }
      piVar4 = param1 + uVar15 * 0xc;
      iVar17 = *piVar4;
      if (iVar17 <= iVar12) {
        auStack_28 = *(undefined1 (*) [16])(piVar4 + 2);
        _auStack_18 = *(undefined1 (*) [16])(piVar4 + 6);
        *(undefined1 (*) [16])(piVar4 + 6) = ZEXT816(0);
        iVar18 = piVar4[0xb];
        piVar4[0xb] = 0;
        uStack_8 = CONCAT44(iVar18,piVar4[10]);
        piVar4[10] = 0;
        uVar20 = uVar15;
        iStack_30 = iVar17;
        do {
          uVar5 = uVar21;
          param1[uVar20 * 0xc] = iVar12;
          piVar4 = param1 + uVar5 * 0xc;
          unnamed_function_240(param1 + uVar20 * 0xc + 2,piVar4 + 2);
          if ((int)uVar14 < (int)uVar5) break;
          uVar20 = uVar5 * 2 | 1;
          uVar21 = uVar5 * 2 + 2;
          if ((int)uVar21 < (int)uVar11) {
            iVar18 = param1[uVar20 * 0xc];
            iVar22 = param1[uVar21 * 0xc];
            iVar12 = iVar18;
            if (iVar18 <= iVar22) {
              iVar12 = iVar22;
            }
            if (iVar22 <= iVar18) {
              uVar21 = uVar20;
            }
          }
          else {
            iVar12 = param1[uVar20 * 0xc];
            uVar21 = uVar20;
          }
          uVar20 = uVar5;
        } while (iVar17 <= iVar12);
        *piVar4 = iVar17;
        unnamed_function_240(piVar4 + 2,auStack_28);
        piVar4 = uStack_8._4_4_;
        if ((uStack_8._4_4_ != (int *)0x0) &&
           (iVar12 = uStack_8._4_4_[1], uStack_8._4_4_[1] = iVar12 + -1, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_8._4_4_ + 8) * 4))(uStack_8._4_4_);
          iVar12 = piVar4[2];
          if ((iVar12 == 0) || (piVar4[2] = iVar12 + -1, iVar12 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
          }
        }
        piVar4 = piStack_c;
        if ((piStack_c != (int *)0x0) &&
           (iVar12 = piStack_c[1], piStack_c[1] = iVar12 + -1, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
          iVar12 = piVar4[2];
          if ((iVar12 == 0) || (piVar4[2] = iVar12 + -1, iVar12 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
          }
        }
        uVar2 = auStack_18._4_4_;
        if (((int *)auStack_18._4_4_ != (int *)0x0) &&
           (iVar12 = *(int *)(auStack_18._4_4_ + 4), *(int *)(auStack_18._4_4_ + 4) = iVar12 + -1,
           iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_18._4_4_ + 8) * 4))(auStack_18._4_4_);
          iVar12 = *(int *)(uVar2 + 8);
          if ((iVar12 == 0) || (*(int *)(uVar2 + 8) = iVar12 + -1, iVar12 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
          }
        }
      }
    }
    bVar1 = uVar15 != 0;
    uVar15 = uVar15 - 1;
  } while (bVar1);
  uVar10 = uVar10 / 0x30;
  do {
    auStack_58 = *(undefined1 (*) [16])(param1 + 2);
    _auStack_48 = *(undefined1 (*) [16])(param1 + 6);
    *(undefined1 (*) [16])(param1 + 6) = ZEXT816(0);
    iVar12 = *param1;
    iStack_38 = param1[10];
    param1[10] = 0;
    piStack_34 = (int *)param1[0xb];
    param1[0xb] = 0;
    uVar11 = 0;
    piVar4 = param1;
    do {
      uVar15 = uVar11 * 2 | 1;
      piVar6 = piVar4 + uVar11 * 0xc + 0xc;
      uVar14 = uVar11 * 2 + 2;
      if ((int)uVar14 < (int)uVar10) {
        iVar18 = *piVar6;
        iVar22 = piVar4[uVar11 * 0xc + 0x18];
        iVar17 = iVar18;
        if (iVar18 <= iVar22) {
          iVar17 = iVar22;
        }
        piVar19 = piVar4 + uVar11 * 0xc + 0x18;
        uVar11 = uVar14;
        if (iVar22 <= iVar18) {
          piVar19 = piVar6;
          uVar11 = uVar15;
        }
      }
      else {
        iVar17 = *piVar6;
        piVar19 = piVar6;
        uVar11 = uVar15;
      }
      *piVar4 = iVar17;
      param2_02 = (undefined1 (*) [16])(piVar19 + 2);
      unnamed_function_240(piVar4 + 2,param2_02);
      piVar4 = piVar19;
    } while ((int)uVar11 <= (int)(uVar10 - 2 >> 1));
    piVar4 = param2 + -0xc;
    if (piVar4 == piVar19) {
      *piVar19 = iVar12;
      unnamed_function_240(param2_02,auStack_58);
    }
    else {
      *piVar19 = *piVar4;
      unnamed_function_240(param2_02,param2 + -10);
      *piVar4 = iVar12;
      unnamed_function_240(param2 + -10,auStack_58);
      uVar11 = (int)piVar19 + (0x30 - (int)param1);
      if (0x30 < (int)uVar11) {
        uVar11 = uVar11 / 0x30 - 2 >> 1;
        iVar12 = param1[uVar11 * 0xc];
        if (iVar12 < *piVar19) {
          auStack_28 = *param2_02;
          _auStack_18 = *(undefined1 (*) [16])(piVar19 + 6);
          *(undefined1 (*) [16])(piVar19 + 6) = ZEXT816(0);
          iVar17 = piVar19[10];
          piVar19[10] = 0;
          uStack_8 = CONCAT44(piVar19[0xb],iVar17);
          piVar19[0xb] = 0;
          piVar6 = param1 + uVar11 * 0xc;
          iStack_30 = *piVar19;
          do {
            piVar13 = piVar6;
            *piVar19 = iVar12;
            unnamed_function_240(piVar19 + 2,piVar13 + 2);
            if (uVar11 == 0) break;
            uVar11 = uVar11 - 1 >> 1;
            iVar12 = param1[uVar11 * 0xc];
            piVar19 = piVar13;
            piVar6 = param1 + uVar11 * 0xc;
          } while (iVar12 < iStack_30);
          *piVar13 = iStack_30;
          unnamed_function_240(piVar13 + 2,auStack_28);
          piVar6 = uStack_8._4_4_;
          if ((uStack_8._4_4_ != (int *)0x0) &&
             (iVar12 = uStack_8._4_4_[1], uStack_8._4_4_[1] = iVar12 + -1, iVar12 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*uStack_8._4_4_ + 8) * 4))(uStack_8._4_4_);
            iVar12 = piVar6[2];
            if ((iVar12 == 0) || (piVar6[2] = iVar12 + -1, iVar12 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
            }
          }
          piVar6 = piStack_c;
          if ((piStack_c != (int *)0x0) &&
             (iVar12 = piStack_c[1], piStack_c[1] = iVar12 + -1, iVar12 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
            iVar12 = piVar6[2];
            if ((iVar12 == 0) || (piVar6[2] = iVar12 + -1, iVar12 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
            }
          }
          uVar2 = auStack_18._4_4_;
          if (((int *)auStack_18._4_4_ != (int *)0x0) &&
             (iVar12 = *(int *)(auStack_18._4_4_ + 4), *(int *)(auStack_18._4_4_ + 4) = iVar12 + -1,
             iVar12 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_18._4_4_ + 8) * 4))(auStack_18._4_4_);
            iVar12 = *(int *)(uVar2 + 8);
            if ((iVar12 == 0) || (*(int *)(uVar2 + 8) = iVar12 + -1, iVar12 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
            }
          }
        }
      }
    }
    piVar6 = piStack_34;
    if ((piStack_34 != (int *)0x0) &&
       (iVar12 = piStack_34[1], piStack_34[1] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
      iVar12 = piVar6[2];
      if ((iVar12 == 0) || (piVar6[2] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
      }
    }
    piVar6 = piStack_3c;
    if ((piStack_3c != (int *)0x0) &&
       (iVar12 = piStack_3c[1], piStack_3c[1] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
      iVar12 = piVar6[2];
      if ((iVar12 == 0) || (piVar6[2] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
      }
    }
    uVar2 = auStack_48._4_4_;
    if (((int *)auStack_48._4_4_ != (int *)0x0) &&
       (iVar12 = *(int *)(auStack_48._4_4_ + 4), *(int *)(auStack_48._4_4_ + 4) = iVar12 + -1,
       iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_48._4_4_ + 8) * 4))(auStack_48._4_4_);
      iVar12 = *(int *)(uVar2 + 8);
      if ((iVar12 == 0) || (*(int *)(uVar2 + 8) = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
      }
    }
    bVar1 = (int)uVar10 < 3;
    param2 = piVar4;
    uVar10 = uVar10 - 1;
    if (bVar1) {
      return;
    }
  } while( true );
code_r0x807eaca0:
  if (iVar12 == 0) {
code_r0x807eaca5:
    unnamed_function_7742(param1,piVar8,param3,param4 & 1);
    param4 = 0;
  }
  goto code_r0x807e9609;
}



/* F7743   WASM index 7743  Address 0x807eacda */

uint unnamed_function_7743(undefined4 *param1,int *param2)

{
  uint uVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  double dVar6;
  longlong lVar7;
  int iVar8;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined1 auStack_30 [20];
  int *piStack_1c;
  int *piStack_14;
  int *piStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uVar1 = 1;
  if (*param2 != *(int *)*param1) {
    unnamed_function_7734(auStack_30,*param2);
    uStack_4 = 9;
    uStack_8 = 0x153eec;
    uStack_38 = 0x900153eec;
    uVar3 = unnamed_function_7014(auStack_30,&uStack_38);
    iVar4 = unnamed_function_5749(uVar3);
    if (iVar4 == 0) {
      dVar6 = unnamed_function_5753(uVar3);
    }
    else {
      lVar7 = unnamed_function_5751(uVar3);
      dVar6 = (double)lVar7;
    }
    iVar4 = unnamed_function_5280(dVar6);
    uStack_4 = 9;
    uStack_8 = 0x153eec;
    uStack_40 = 0x900153eec;
    uVar3 = unnamed_function_7014(param1[1],&uStack_40);
    iVar5 = unnamed_function_5749(uVar3);
    if (iVar5 == 0) {
      dVar6 = unnamed_function_5753(uVar3);
    }
    else {
      lVar7 = unnamed_function_5751(uVar3);
      dVar6 = (double)lVar7;
    }
    iVar5 = unnamed_function_5280(dVar6);
    uVar3 = (undefined4)((ulonglong)dVar6 >> 0x20);
    if ((piStack_c != (int *)0x0) && (iVar8 = piStack_c[1], piStack_c[1] = iVar8 + -1, iVar8 == 0))
    {
      uVar2 = CONCAT44(uVar3,piStack_c);
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar8 = piStack_c[2];
      if ((iVar8 == 0) || (piStack_c[2] = iVar8 + -1, iVar8 == 0)) {
        uVar2 = CONCAT44(uVar3,piStack_c);
        (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    if ((piStack_14 != (int *)0x0) &&
       (iVar8 = piStack_14[1], piStack_14[1] = iVar8 + -1, iVar8 == 0)) {
      uVar2 = CONCAT44(uVar3,piStack_14);
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar8 = piStack_14[2];
      if ((iVar8 == 0) || (piStack_14[2] = iVar8 + -1, iVar8 == 0)) {
        uVar2 = CONCAT44(uVar3,piStack_14);
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    if ((piStack_1c != (int *)0x0) &&
       (iVar8 = piStack_1c[1], piStack_1c[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(CONCAT44(uVar3,piStack_1c));
      iVar8 = piStack_1c[2];
      if ((iVar8 == 0) || (piStack_1c[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(piStack_1c);
      }
    }
    uVar1 = (uint)(iVar4 == iVar5);
  }
  return uVar1;
}



/* F7744   WASM index 7744  Address 0x807eae9a */

void unnamed_function_7744(undefined4 *param1)

{
  unnamed_function_7961(*param1,param1[1]);
  return;
}



/* F7745   WASM index 7745  Address 0x807eaeab */

void unnamed_function_7745(undefined1 (*param1) [16],undefined4 param2)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [12];
  int *piStack_c;
  undefined8 uStack_8;
  
  _auStack_18 = param1[1];
  param1[1] = ZEXT816(0);
  uStack_8 = *(undefined8 *)param1[2];
  *(undefined8 *)param1[2] = 0;
  auStack_28 = *param1;
  unnamed_function_240(param1,param2);
  unnamed_function_240(param2,auStack_28);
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



/* F7746   WASM index 7746  Address 0x807eb01e */

void unnamed_function_7746(int *param1,int *param2,int *param3,int *param4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = *param3;
  iVar2 = *param2;
  iVar3 = *param1;
  if (iVar2 < iVar3) {
    if (iVar1 < iVar2) {
      *param1 = iVar1;
      *param3 = iVar3;
      unnamed_function_7745(param1 + 2,param3 + 2);
    }
    else {
      *param1 = iVar2;
      *param2 = iVar3;
      unnamed_function_7745(param1 + 2,param2 + 2);
      iVar1 = *param2;
      if (*param3 < iVar1) {
        *param2 = *param3;
        *param3 = iVar1;
        unnamed_function_7745(param2 + 2,param3 + 2);
      }
    }
  }
  else if (iVar1 < iVar2) {
    *param2 = iVar1;
    *param3 = iVar2;
    unnamed_function_7745(param2 + 2,param3 + 2);
    iVar1 = *param1;
    if (*param2 < iVar1) {
      *param1 = *param2;
      *param2 = iVar1;
      unnamed_function_7745(param1 + 2,param2 + 2);
    }
  }
  iVar1 = *param3;
  if (*param4 < iVar1) {
    *param3 = *param4;
    *param4 = iVar1;
    unnamed_function_7745(param3 + 2,param4 + 2);
    iVar1 = *param2;
    if (*param3 < iVar1) {
      *param2 = *param3;
      *param3 = iVar1;
      unnamed_function_7745(param2 + 2,param3 + 2);
      iVar1 = *param1;
      if (*param2 < iVar1) {
        *param1 = *param2;
        *param2 = iVar1;
        unnamed_function_7745(param1 + 2,param2 + 2);
      }
    }
  }
  return;
}



/* F7747   WASM index 7747  Address 0x807eb180 */

undefined4 unnamed_function_7747(int *param1,int *param2)

{
  undefined4 uVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [12];
  int *piStack_c;
  undefined8 uStack_8;
  
  iVar5 = 0;
  iVar4 = ((int)param2 - (int)param1) / 0x30;
  if ((iVar4 != 0) && (iVar4 != 1)) {
    if (iVar4 == 2) {
      iVar5 = param2[-0xc];
      iVar4 = *param1;
      if (iVar5 < iVar4) {
        *param1 = iVar5;
        param2[-0xc] = iVar4;
        unnamed_function_7745(param1 + 2,param2 + -10);
      }
    }
    else if (iVar4 == 3) {
      piVar8 = param2 + -0xc;
      iVar5 = *piVar8;
      iVar4 = param1[0xc];
      iVar6 = *param1;
      if (iVar4 < iVar6) {
        if (iVar5 < iVar4) {
          *param1 = iVar5;
          *piVar8 = iVar6;
          unnamed_function_7745(param1 + 2,param2 + -10);
        }
        else {
          param1[0xc] = iVar6;
          *param1 = iVar4;
          unnamed_function_7745(param1 + 2,param1 + 0xe);
          iVar5 = param1[0xc];
          if (*piVar8 < iVar5) {
            param1[0xc] = *piVar8;
            *piVar8 = iVar5;
            unnamed_function_7745(param1 + 0xe,param2 + -10);
          }
        }
      }
      else if (iVar5 < iVar4) {
        param1[0xc] = iVar5;
        *piVar8 = iVar4;
        unnamed_function_7745(param1 + 0xe,param2 + -10);
        iVar5 = param1[0xc];
        if (iVar5 < *param1) {
          param1[0xc] = *param1;
          *param1 = iVar5;
          unnamed_function_7745(param1 + 2,param1 + 0xe);
        }
      }
    }
    else if (iVar4 == 4) {
      unnamed_function_7746(param1,param1 + 0xc,param1 + 0x18,param2 + -0xc);
    }
    else if (iVar4 == 5) {
      unnamed_function_7746(param1,param1 + 0xc,param1 + 0x18,param1 + 0x24);
      iVar5 = param2[-0xc];
      iVar4 = param1[0x24];
      if (iVar5 < iVar4) {
        param1[0x24] = iVar5;
        param2[-0xc] = iVar4;
        unnamed_function_7745(param1 + 0x26,param2 + -10);
        iVar5 = param1[0x24];
        if (iVar5 < param1[0x18]) {
          param1[0x24] = param1[0x18];
          param1[0x18] = iVar5;
          unnamed_function_7745(param1 + 0x1a,param1 + 0x26);
          iVar5 = param1[0x18];
          if (iVar5 < param1[0xc]) {
            param1[0x18] = param1[0xc];
            param1[0xc] = iVar5;
            unnamed_function_7745(param1 + 0xe,param1 + 0x1a);
            iVar5 = param1[0xc];
            if (iVar5 < *param1) {
              param1[0xc] = *param1;
              *param1 = iVar5;
              unnamed_function_7745(param1 + 2,param1 + 0xe);
            }
          }
        }
      }
    }
    else {
      iVar4 = param1[0x18];
      iVar6 = param1[0xc];
      iVar7 = *param1;
      if (iVar6 < iVar7) {
        if (iVar4 < iVar6) {
          param1[0x18] = iVar7;
          *param1 = iVar4;
          unnamed_function_7745(param1 + 2,param1 + 0x1a);
        }
        else {
          param1[0xc] = iVar7;
          *param1 = iVar6;
          unnamed_function_7745(param1 + 2,param1 + 0xe);
          iVar4 = param1[0x18];
          if (iVar4 < param1[0xc]) {
            param1[0x18] = param1[0xc];
            param1[0xc] = iVar4;
            unnamed_function_7745(param1 + 0xe,param1 + 0x1a);
          }
        }
      }
      else if (iVar4 < iVar6) {
        param1[0x18] = iVar6;
        param1[0xc] = iVar4;
        unnamed_function_7745(param1 + 0xe,param1 + 0x1a);
        iVar4 = param1[0xc];
        if (iVar4 < *param1) {
          param1[0xc] = *param1;
          *param1 = iVar4;
          unnamed_function_7745(param1 + 2,param1 + 0xe);
        }
      }
      if (param1 + 0x24 != param2) {
        iVar4 = 0;
        piVar8 = param1 + 0x24;
        piVar2 = param1 + 0x18;
        do {
          piVar3 = piVar8;
          iVar6 = *piVar3;
          if (iVar6 < *piVar2) {
            auStack_28 = *(undefined1 (*) [16])(piVar3 + 2);
            _auStack_18 = *(undefined1 (*) [16])(piVar3 + 6);
            *(undefined1 (*) [16])(piVar3 + 6) = ZEXT816(0);
            uStack_8 = *(undefined8 *)(piVar3 + 10);
            piVar3[10] = 0;
            piVar3[0xb] = 0;
            *piVar3 = *piVar2;
            unnamed_function_240(piVar3 + 2,piVar2 + 2);
            iVar7 = iVar4;
            do {
              piVar8 = (int *)((int)param1 + iVar7);
              if (piVar8[0xc] <= iVar6) {
                piVar2 = piVar8 + 0x18;
                goto code_r0x807eb593;
              }
              piVar8[0x18] = piVar8[0xc];
              unnamed_function_240(piVar8 + 0x1a,piVar8 + 0xe);
              iVar7 = iVar7 + -0x30;
            } while (iVar7 != -0x60);
            piVar8 = param1 + -0x18;
            piVar2 = param1;
code_r0x807eb593:
            *piVar2 = iVar6;
            unnamed_function_240(piVar8 + 0x1a,auStack_28);
            piVar8 = uStack_8._4_4_;
            if ((uStack_8._4_4_ != (int *)0x0) &&
               (iVar6 = uStack_8._4_4_[1], uStack_8._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*uStack_8._4_4_ + 8) * 4))(uStack_8._4_4_);
              iVar6 = piVar8[2];
              if ((iVar6 == 0) || (piVar8[2] = iVar6 + -1, iVar6 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
              }
            }
            piVar8 = piStack_c;
            if ((piStack_c != (int *)0x0) &&
               (iVar6 = piStack_c[1], piStack_c[1] = iVar6 + -1, iVar6 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
              iVar6 = piVar8[2];
              if ((iVar6 == 0) || (piVar8[2] = iVar6 + -1, iVar6 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
              }
            }
            uVar1 = auStack_18._4_4_;
            if (((int *)auStack_18._4_4_ != (int *)0x0) &&
               (iVar6 = *(int *)(auStack_18._4_4_ + 4), *(int *)(auStack_18._4_4_ + 4) = iVar6 + -1,
               iVar6 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*(int *)auStack_18._4_4_ + 8) * 4))
                        (auStack_18._4_4_);
              iVar6 = *(int *)(uVar1 + 8);
              if ((iVar6 == 0) || (*(int *)(uVar1 + 8) = iVar6 + -1, iVar6 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
              }
            }
            iVar5 = iVar5 + 1;
            if (iVar5 == 8) {
              return (uint)(piVar3 + 0xc == param2);
            }
          }
          iVar4 = iVar4 + 0x30;
          piVar8 = piVar3 + 0xc;
          piVar2 = piVar3;
        } while (param2 != piVar3 + 0xc);
      }
    }
  }
  return 1;
}



/* F7748   WASM index 7748  Address 0x807eb6e5 */

undefined4 * unnamed_function_7748(undefined4 *param1)

{
  int *param1_00;
  int *piVar1;
  int iVar2;
  int iVar3;
  
  *param1 = 0x1c37d8;
  param1_00 = (int *)param1[3];
  while (param1_00 != (int *)0x0) {
    iVar2 = *param1_00;
    piVar1 = (int *)param1_00[4];
    if ((piVar1 != (int *)0x0) && (iVar3 = piVar1[1], piVar1[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    unnamed_function_14769(param1_00);
    param1_00 = (int *)iVar2;
  }
  iVar2 = param1[1];
  param1[1] = 0;
  if (iVar2 != 0) {
    unnamed_function_14769(iVar2);
  }
  return param1;
}



/* F7749   WASM index 7749  Address 0x807eb789 */

void unnamed_function_7749(undefined4 *param1)

{
  int *param1_00;
  int *piVar1;
  int iVar2;
  int iVar3;
  
  *param1 = 0x1c37d8;
  param1_00 = (int *)param1[3];
  while (param1_00 != (int *)0x0) {
    iVar2 = *param1_00;
    piVar1 = (int *)param1_00[4];
    if ((piVar1 != (int *)0x0) && (iVar3 = piVar1[1], piVar1[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    unnamed_function_14769(param1_00);
    param1_00 = (int *)iVar2;
  }
  iVar2 = param1[1];
  param1[1] = 0;
  if (iVar2 != 0) {
    unnamed_function_14769(iVar2);
  }
  unnamed_function_14769(param1);
  return;
}



/* F7750   WASM index 7750  Address 0x807eb82f */

undefined4 unnamed_function_7750(undefined4 param1)

{
  if (iRam001f541c != 0) {
    return *(undefined4 *)(iRam001f541c + 0x264);
  }
  return 0;
}



/* F7751   WASM index 7751  Address 0x807eb84d */

undefined4 unnamed_function_7751(undefined4 param1)

{
  if (iRam001f541c != 0) {
    return *(undefined4 *)(iRam001f541c + 0x26c);
  }
  return 0;
}



/* F7752   WASM index 7752  Address 0x807eb86b */

void unnamed_function_7752(undefined8 *param1,undefined4 param2)

{
  int iVar1;
  
  iVar1 = *(int *)(iRam001f541c + 0x138);
  *param1 = *(undefined8 *)(iVar1 + 0x30);
  *(undefined1 (*) [16])(param1 + 1) = *(undefined1 (*) [16])(iVar1 + 0x38);
  return;
}



/* F7753   WASM index 7753  Address 0x807eb890 */

void unnamed_function_7753(undefined4 param1,undefined1 (*param2) [16])

{
  int iVar1;
  int iVar2;
  undefined1 auVar3 [16];
  
  iVar1 = iRam001f541c;
  iVar2 = *(int *)(iRam001f541c + 0x138);
  *(undefined8 *)(iVar2 + 0x40) = *(undefined8 *)param2[1];
  *(undefined1 (*) [16])(iVar2 + 0x30) = *param2;
  *(undefined8 *)(iVar1 + 0x2a0) = *(undefined8 *)param2[1];
  *(undefined1 (*) [16])(iVar1 + 0x290) = *param2;
  *(undefined8 *)(iVar1 + 0x2a8) = *(undefined8 *)*param2;
  auVar3 = *(undefined1 (*) [16])(*param2 + 8);
  *(undefined1 *)(iVar1 + 0x10) = 0;
  *(undefined1 (*) [16])(iVar1 + 0x2b0) = auVar3;
  return;
}



/* F7754   WASM index 7754  Address 0x807eb8f6 */

double unnamed_function_7754(undefined4 param1)

{
  return *(double *)(iRam001f541c + 0xa0);
}



/* F7755   WASM index 7755  Address 0x807eb905 */

void unnamed_function_7755(undefined4 param1,double param2)

{
  int iVar1;
  
  iVar1 = iRam001f541c;
  *(double *)(iRam001f541c + 0xa0) = param2;
  unnamed_function_4133(*(int *)(iVar1 + 0x138) + 0x48,0.0,param2,0.0,0);
  return;
}



/* F7756   WASM index 7756  Address 0x807eb93c */

void unnamed_function_7756(undefined4 param1,undefined4 param2)

{
  if ((iRam001f541c != 0) && (*(int *)(iRam001f541c + 0x138) != 0)) {
    *(undefined1 *)(*(int *)(iRam001f541c + 0x138) + 0x1f0) = (undefined1)param2;
  }
  return;
}



/* F7757   WASM index 7757  Address 0x807eb962 */

void unnamed_function_7757(undefined8 *param1,undefined4 param2)

{
  int iVar1;
  
  iVar1 = *(int *)(iRam001f541c + 0xf8);
  *param1 = *(undefined8 *)(iVar1 + 0x30);
  *(undefined1 (*) [16])(param1 + 1) = *(undefined1 (*) [16])(iVar1 + 0x38);
  return;
}



/* F7758   WASM index 7758  Address 0x807eb987 */

void unnamed_function_7758(undefined4 param1,undefined4 param2)

{
  unnamed_function_6814(param1,*(undefined4 *)(iRam001f541c + 0xf8));
  return;
}



/* F7759   WASM index 7759  Address 0x807eb99b */

void unnamed_function_7759(undefined4 param1,undefined1 (*param2) [16],undefined4 param3)

{
  int param1_00;
  
  param1_00 = *(int *)(iRam001f541c + 0xf8);
  *(undefined8 *)(param1_00 + 0x40) = *(undefined8 *)param2[1];
  *(undefined1 (*) [16])(param1_00 + 0x30) = *param2;
  unnamed_function_6802(param1_00,param3);
  return;
}



/* F7760   WASM index 7760  Address 0x807eb9c8 */

uint unnamed_function_7760(undefined4 param1,undefined1 (*param2) [16],undefined1 (*param3) [16])

{
  bool bVar1;
  undefined4 param1_00;
  int iVar2;
  int param2_00;
  undefined1 auStack_18 [16];
  double dStack_8;
  
  iVar2 = *(int *)(iRam001f541c + 0xf8);
  dStack_8 = *(double *)param2[1];
  auStack_18 = *param2;
  param2_00 = iVar2 + 0x380;
  unnamed_function_644(auStack_18,param2_00);
  bVar1 = dStack_8 <= 0.0;
  if (bVar1) {
    *(undefined8 *)param3[1] = *(undefined8 *)param2[1];
    *param3 = *param2;
    param1_00 = unnamed_function_644(param3,param2_00);
    unnamed_function_644(param1_00,iVar2 + 0x400);
  }
  return (uint)bVar1;
}



/* F7761   WASM index 7761  Address 0x807eba51 */

undefined4 unnamed_function_7761(undefined4 param1)

{
  return *(undefined4 *)(iRam001f541c + 0x18);
}



/* F7762   WASM index 7762  Address 0x807eba5f */

uint unnamed_function_7762(undefined4 param1)

{
  return (uint)*(byte *)(iRam001f541c + 0x10);
}



/* F7763   WASM index 7763  Address 0x807eba6d */

uint unnamed_function_7763(undefined4 param1)

{
  return (uint)*pbRam001f541c;
}



/* F7764   WASM index 7764  Address 0x807eba7b */

uint unnamed_function_7764(undefined4 param1)

{
  return (uint)*(byte *)(iRam001f541c + 1);
}



/* F7765   WASM index 7765  Address 0x807eba89 */

uint unnamed_function_7765(undefined4 param1)

{
  return (uint)*(byte *)(iRam001f541c + 4);
}



/* F7766   WASM index 7766  Address 0x807eba97 */

void unnamed_function_7766(undefined4 param1,double param2,double param3)

{
  *(double *)(iRam001f541c + 0x50) = param2;
  *(double *)(iRam001f541c + 0x58) = param3;
  return;
}



/* F7767   WASM index 7767  Address 0x807ebab4 */

void unnamed_function_7767(undefined4 param1,undefined4 param2)

{
  unnamed_function_14431(uRam001f541c,param2);
  return;
}



/* F7768   WASM index 7768  Address 0x807ebac4 */

void unnamed_function_7768(undefined4 param1)

{
  unnamed_function_14433(uRam001f541c);
  return;
}



/* F7769   WASM index 7769  Address 0x807ebad2 */

void unnamed_function_7769(undefined4 param1,double param2)

{
  if (iRam001f541c != 0) {
    *(double *)(iRam001f541c + 0x30) = param2;
  }
  return;
}



/* F7770   WASM index 7770  Address 0x807ebae9 */

uint unnamed_function_7770(undefined4 param1)

{
  if (iRam001f541c != 0) {
    return (uint)(*(int *)(iRam001f541c + 0x16c) != 0);
  }
  return 0;
}



/* F7771   WASM index 7771  Address 0x807ebb0a */

uint unnamed_function_7771(undefined4 param1)

{
  return (uint)*(byte *)(*(int *)(iRam001f541c + 0x16c) + 0xc);
}



/* F7772   WASM index 7772  Address 0x807ebb1c */

void unnamed_function_7772(undefined4 param1,undefined4 param2)

{
  *(undefined1 *)(*(int *)(iRam001f541c + 0x16c) + 0xc) = (undefined1)param2;
  return;
}



/* F7773   WASM index 7773  Address 0x807ebb30 */

uint unnamed_function_7773(undefined4 param1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = 0;
  iVar2 = *(int *)(iRam001f541c + 0x24c);
  if (((iVar2 != 0) && (uVar1 = 1, *(char *)(iVar2 + 0x20) == '\0')) &&
     (*(char *)(iVar2 + 0x41) == '\0')) {
    uVar1 = (uint)*(byte *)(iVar2 + 0xa8);
  }
  return uVar1 & 1;
}



/* F7774   WASM index 7774  Address 0x807ebb68 */

uint unnamed_function_7774(undefined4 param1)

{
  if (iRam001f541c != 0) {
    return (uint)(*(int *)(iRam001f541c + 0x188) != 0);
  }
  return 0;
}



/* F7775   WASM index 7775  Address 0x807ebb8a */

void unnamed_function_7775(undefined4 *param1,undefined4 param2,uint param3)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  
  puVar1 = (undefined4 *)0x0;
  iVar2 = *(int *)(iRam001f541c + 0x188);
  uVar3 = *(uint *)(iVar2 + 0x14);
  if (uVar3 == 0) {
    puVar4 = (undefined4 *)0x0;
  }
  else if (*(int *)(iVar2 + 0x1c) == 0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    uVar8 = uVar3 - 1 & param3;
    uVar9 = popcnt(uVar3);
    if ((1 < uVar9) && (uVar8 = param3, uVar3 <= param3)) {
      uVar8 = param3 % uVar3;
    }
    puVar4 = *(undefined4 **)(*(int *)(iVar2 + 0x10) + uVar8 * 4);
    if (puVar4 == (undefined4 *)0x0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      piVar5 = (int *)*puVar4;
      if (piVar5 == (int *)0x0) {
        puVar4 = (undefined4 *)0x0;
      }
      else {
        do {
          uVar6 = piVar5[1];
          if (param3 == uVar6) {
            if (piVar5[2] == param3) {
              iVar2 = *(int *)(*(int *)(iVar2 + 4) + piVar5[3] * 8 + 4);
              if (iVar2 == 0) {
                puVar4 = (undefined4 *)0x0;
              }
              else {
                puVar1 = (undefined4 *)export::_Znwm(0x40);
                puVar1[5] = iVar2;
                puVar1[4] = 0x1c38e0;
                *puVar1 = 0x1c38c4;
                *(undefined8 *)(puVar1 + 1) = 0;
                puVar1[6] = *(undefined4 *)(iVar2 + 0x450);
                iVar7 = *(int *)(iVar2 + 0x454);
                puVar1[7] = iVar7;
                if (iVar7 != 0) {
                  *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
                }
                puVar1[8] = *(undefined4 *)(iVar2 + 4);
                iVar2 = *(int *)(iVar2 + 0x4c);
                *(undefined8 *)(puVar1 + 0xe) = *(undefined8 *)(iVar2 + 0x40);
                *(undefined1 (*) [16])(puVar1 + 10) = *(undefined1 (*) [16])(iVar2 + 0x30);
                puVar4 = puVar1 + 4;
              }
              goto code_r0x807ebcf7;
            }
          }
          else {
            if (uVar9 < 2) {
              uVar6 = uVar6 & uVar3 - 1;
            }
            else if (uVar3 <= uVar6) {
              uVar6 = uVar6 % uVar3;
            }
            if (uVar6 != uVar8) {
              puVar4 = (undefined4 *)0x0;
              goto code_r0x807ebcf7;
            }
          }
          piVar5 = (int *)*piVar5;
        } while (piVar5 != (int *)0x0);
        puVar4 = (undefined4 *)0x0;
      }
    }
  }
code_r0x807ebcf7:
  param1[1] = puVar1;
  *param1 = puVar4;
  return;
}



/* F7776   WASM index 7776  Address 0x807ebd09 */

void unnamed_function_7776(undefined4 param1,undefined4 param2)

{
  unnamed_function_13871(*(undefined4 *)(iRam001f541c + 0x188),param2);
  return;
}



/* F7777   WASM index 7777  Address 0x807ebd1d */

void unnamed_function_7777(undefined4 param1,undefined4 param2)

{
  unnamed_function_13875(*(undefined4 *)(iRam001f541c + 0x188),param2);
  return;
}



/* F7778   WASM index 7778  Address 0x807ebd31 */

void unnamed_function_7778(undefined4 param1,undefined4 param2,undefined4 param3)

{
  unnamed_function_13886(*(undefined4 *)(iRam001f541c + 0x188),param2,param3);
  return;
}



/* F7779   WASM index 7779  Address 0x807ebd47 */

void unnamed_function_7779(undefined4 param1,undefined4 param2,undefined4 param3)

{
  unnamed_function_13887(*(undefined4 *)(iRam001f541c + 0x188),param2,param3);
  return;
}



/* F7780   WASM index 7780  Address 0x807ebd5d */

uint unnamed_function_7780(undefined4 param1)

{
  if (iRam001f541c != 0) {
    return (uint)(*(int *)(iRam001f541c + 0x140) != 0);
  }
  return 0;
}



/* F7781   WASM index 7781  Address 0x807ebd7e */

undefined4 unnamed_function_7781(undefined4 param1,undefined4 param2)

{
  undefined4 uVar1;
  
  uVar1 = unnamed_function_739(*(undefined4 *)(iRam001f541c + 0x140),param2);
  return uVar1;
}



/* F7782   WASM index 7782  Address 0x807ebd93 */

void unnamed_function_7782
               (undefined4 param1,undefined4 param2,int param3,undefined4 param4,undefined4 param5)

{
  undefined1 auStack_38 [8];
  undefined8 uStack_30;
  undefined1 uStack_28;
  undefined1 uStack_27;
  undefined8 uStack_20;
  undefined1 uStack_18;
  undefined1 auStack_10 [16];
  
  if (param3 == 0) {
    unnamed_function_732(*(undefined4 *)(iRam001f541c + 0x140),param2,0);
  }
  else {
    uStack_18 = 0;
    uStack_20 = 0;
    uStack_30 = 0;
    auStack_38[0] = 0;
    auStack_10 = ZEXT816(0);
    uStack_28 = (undefined1)param4;
    uStack_27 = (undefined1)param5;
    unnamed_function_732(*(undefined4 *)(iRam001f541c + 0x140),param2,auStack_38);
  }
  return;
}



/* F7783   WASM index 7783  Address 0x807ebe1c */

void unnamed_function_7783(undefined4 param1,undefined4 param2,undefined4 param3)

{
  unnamed_function_13499(param1,uRam001f541c,param3);
  return;
}



/* F7784   WASM index 7784  Address 0x807ebe2e */

uint unnamed_function_7784(undefined4 param1)

{
  if (iRam001f541c != 0) {
    return (uint)(*(int *)(iRam001f541c + 0x228) != 0);
  }
  return 0;
}



/* F7785   WASM index 7785  Address 0x807ebe50 */

void unnamed_function_7785(undefined4 param1,int *param2,undefined4 param3)

{
  int iVar1;
  undefined8 *param1_00;
  int iVar2;
  int *param2_00;
  int param3_00;
  
  iVar1 = *(int *)(iRam001f541c + 0x228);
  *(undefined1 *)(iVar1 + 8) = 1;
  param1_00 = (undefined8 *)(iVar1 + 0xc);
  if ((int *)param1_00 != param2) {
    iVar2 = (int)*(char *)((int)param2 + 0xb);
    if (*(char *)(iVar1 + 0x17) < '\0') {
      param2_00 = (int *)*param2;
      if (-1 < iVar2) {
        param2_00 = param2;
      }
      param3_00 = param2[1];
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
                (param1_00,*param2,param2[1]);
    }
    else {
      *(int *)(iVar1 + 0x14) = param2[2];
      *param1_00 = *(undefined8 *)param2;
    }
  }
  *(undefined1 *)(iVar1 + 0x1d) = 0;
  *(undefined1 *)(iVar1 + 0x1c) = (undefined1)param3;
  *(undefined4 *)(iVar1 + 0x18) = 0;
  return;
}



/* F7786   WASM index 7786  Address 0x807ebeed */

void unnamed_function_7786(undefined4 param1)

{
  unnamed_function_13548(*(undefined4 *)(iRam001f541c + 0x228));
  return;
}



/* F7787   WASM index 7787  Address 0x807ebeff */

uint unnamed_function_7787(undefined4 param1)

{
  if (iRam001f541c != 0) {
    return (uint)(*(int *)(iRam001f541c + 0x1c0) != 0);
  }
  return 0;
}



/* F7788   WASM index 7788  Address 0x807ebf21 */

uint unnamed_function_7788
               (int param1,double param2,double param3,double param4,double param5,double param6,
               undefined4 param7,undefined4 *param8)

{
  uint uVar1;
  int *piVar2;
  uint *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint *puVar7;
  uint uVar8;
  int *piVar9;
  uint uVar10;
  undefined4 *puVar11;
  uint uVar12;
  float fVar13;
  int *piVar14;
  int iVar15;
  uint uVar16;
  uint uStack_9c;
  int iStack_98;
  int *piStack_94;
  undefined4 *apuStack_90 [2];
  undefined4 uStack_88;
  int iStack_84;
  undefined4 uStack_80;
  undefined4 uStack_78;
  int iStack_74;
  undefined4 uStack_70;
  undefined4 uStack_68;
  int iStack_64;
  undefined1 uStack_60;
  undefined1 uStack_5f;
  double dStack_58;
  undefined8 uStack_50;
  undefined1 auStack_48 [16];
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined4 uStack_28;
  undefined4 uStack_20;
  int iStack_1c;
  uint *puStack_10;
  int *piStack_c;
  undefined1 uStack_8;
  int *piStack_4;
  
  uVar1 = 0;
  uStack_50 = 0;
  auStack_48 = ZEXT816(0);
  uStack_60 = 0;
  iStack_64 = 0x1743cc;
  uStack_68 = 0x5a6;
  iStack_74 = 0x1743cc;
  uStack_78 = 0x2186;
  iStack_84 = 0x1743cc;
  uStack_88 = 0x2186;
  iStack_1c = 0x1743cc;
  uStack_20 = 0x2187;
  uStack_30 = 0;
  uStack_38 = 0x3ff0000000000000;
  puVar3 = (uint *)param8[3];
  uStack_5f = (undefined1)param7;
  dStack_58 = param6;
  if ((char)puVar3[2] == '\0') {
    uVar4 = param8[2];
    uVar5 = *param8;
    uVar6 = param8[1];
    if (*puVar3 != 0) {
      uVar5 = (**(code **)((ulonglong)*puVar3 * 4))(uVar5);
    }
    uVar10 = puVar3[1];
    apuStack_90[0] = (undefined4 *)export::_Znwm(0x10);
    apuStack_90[0][1] = uVar6;
    *apuStack_90[0] = uVar5;
    apuStack_90[0][3] = puVar3;
    apuStack_90[0][2] = uVar4;
    uStack_88 = 0x22a7;
    iStack_84 = 0x1c3978;
    puVar7 = (uint *)0x1743cc;
    if (uVar10 == 0) {
      puVar7 = puVar3;
    }
    if (puVar7[1] != 0) {
      (**(code **)((ulonglong)puVar7[1] * 4))(uVar5);
      if (puVar7[1] != 0) {
        (**(code **)((ulonglong)puVar7[1] * 4))(uVar5);
      }
    }
  }
  unnamed_function_13576
            (&iStack_98,*(int *)(iRam001f541c + 0x1c0) + 4,param2,param3,param4,param5,apuStack_90);
  if (iStack_98 == 0) goto code_r0x807ec416;
  uVar8 = *(uint *)(param1 + 0x18);
  *(uint *)(param1 + 0x18) = uVar8 + 1;
  puStack_10 = &uStack_9c;
  piVar9 = (int *)(param1 + 4);
  uVar1 = 0;
  uVar10 = *(uint *)(param1 + 8);
  uStack_9c = uVar8;
  piStack_4 = piVar9;
  if (uVar10 != 0) {
    uVar1 = uVar10 - 1 & uVar8;
    uVar12 = popcnt(uVar10);
    if ((1 < uVar12) && (uVar1 = uVar8, uVar10 <= uVar8)) {
      uVar1 = uVar8 % uVar10;
    }
    puVar11 = *(undefined4 **)(*piVar9 + uVar1 * 4);
    if ((puVar11 != (undefined4 *)0x0) && (piVar2 = (int *)*puVar11, piVar2 != (int *)0x0)) {
      do {
        uVar16 = piVar2[1];
        if (uVar8 == uVar16) {
          if (piVar2[2] == uVar8) {
            uStack_8 = 0;
            goto code_r0x807ec377;
          }
        }
        else {
          if (uVar12 < 2) {
            uVar16 = uVar16 & uVar10 - 1;
          }
          else if (uVar10 <= uVar16) {
            uVar16 = uVar16 % uVar10;
          }
          if (uVar16 != uVar1) break;
        }
        piVar2 = (int *)*piVar2;
      } while (piVar2 != (int *)0x0);
    }
  }
  piVar2 = (int *)export::_Znwm(0x14);
  uVar12 = *puStack_10;
  piVar2[3] = 0;
  piVar2[4] = 0;
  piVar2[1] = uVar8;
  *piVar2 = 0;
  piVar2[2] = uVar12;
  fVar13 = (float)(*(int *)(param1 + 0x10) + 1);
  if (*(float *)(param1 + 0x14) * (float)uVar10 < fVar13) {
    uVar1 = 2;
    uVar12 = (uint)((uVar10 & uVar10 - 1) != 0 || uVar10 < 3) | uVar10 << 1;
    uVar16 = (uint)CEIL(fVar13 / *(float *)(param1 + 0x14));
    if (uVar12 <= uVar16) {
      uVar12 = uVar16;
    }
    if ((uVar12 != 1) && (uVar1 = uVar12, (uVar12 & uVar12 - 1) != 0)) {
      uVar1 = export::_ZNSt3__212__next_primeEm(uVar12);
      uVar10 = *(uint *)(param1 + 8);
    }
    if (uVar10 < uVar1) {
code_r0x807ec29e:
      unnamed_function_207(piVar9,uVar1);
    }
    else if (uVar1 < uVar10) {
      uVar12 = (uint)CEIL((float)*(uint *)(param1 + 0x10) / *(float *)(param1 + 0x14));
      if ((uVar10 < 3) || (uVar16 = popcnt(uVar10), 1 < uVar16)) {
        uVar12 = export::_ZNSt3__212__next_primeEm(uVar12);
      }
      else {
        iVar15 = clz(uVar12 - 1);
        if (1 < uVar12) {
          uVar12 = 1 << (0x20U - iVar15 & 0x1f);
        }
      }
      if (uVar1 <= uVar12) {
        uVar1 = uVar12;
      }
      if (uVar1 < uVar10) goto code_r0x807ec29e;
    }
    uVar10 = *(uint *)(param1 + 8);
    if ((uVar10 & uVar10 - 1) == 0) {
      uVar1 = uVar10 - 1 & uVar8;
    }
    else {
      uVar1 = uVar8;
      if (uVar10 <= uVar8) {
        uVar1 = uVar8 % uVar10;
      }
    }
  }
  iVar15 = *piVar9;
  piVar9 = (int *)(iVar15 + uVar1 * 4);
  piVar14 = (int *)*piVar9;
  if (piVar14 == (int *)0x0) {
    *piVar2 = *(int *)(param1 + 0xc);
    *(int **)(param1 + 0xc) = piVar2;
    *piVar9 = param1 + 0xc;
    if (*piVar2 != 0) {
      uVar1 = *(uint *)(*piVar2 + 4);
      if ((uVar10 & uVar10 - 1) == 0) {
        uVar1 = uVar1 & uVar10 - 1;
      }
      else if (uVar10 <= uVar1) {
        uVar1 = uVar1 % uVar10;
      }
      *(int **)(iVar15 + uVar1 * 4) = piVar2;
    }
  }
  else {
    *piVar2 = *piVar14;
    *piVar14 = (int)piVar2;
  }
  *(int *)(param1 + 0x10) = *(int *)(param1 + 0x10) + 1;
  uStack_8 = 1;
code_r0x807ec377:
  if (piStack_94 != (int *)0x0) {
    piStack_94[1] = piStack_94[1] + 1;
  }
  piVar2[3] = iStack_98;
  piVar9 = (int *)piVar2[4];
  piVar2[4] = (int)piStack_94;
  uVar1 = uStack_9c;
  piStack_c = piVar2;
  if ((piVar9 != (int *)0x0) && (iVar15 = piVar9[1], piVar9[1] = iVar15 + -1, iVar15 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
    iVar15 = piVar9[2];
    if ((iVar15 == 0) || (piVar9[2] = iVar15 + -1, uVar1 = uStack_9c, iVar15 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
      uVar1 = uStack_9c;
    }
  }
code_r0x807ec416:
  if ((piStack_94 != (int *)0x0) &&
     (iVar15 = piStack_94[1], piStack_94[1] = iVar15 + -1, iVar15 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_94 + 8) * 4))(piStack_94);
    iVar15 = piStack_94[2];
    if ((iVar15 == 0) || (piStack_94[2] = iVar15 + -1, iVar15 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_94 + 0x10) * 4))(piStack_94);
    }
  }
  if (*(uint *)(iStack_1c + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_1c + 4) * 4))(uStack_28);
  }
  if (*(uint *)(iStack_64 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_64 + 4) * 4))(uStack_70);
  }
  if (*(uint *)(iStack_74 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_74 + 4) * 4))(uStack_80);
  }
  if (*(uint *)(iStack_84 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_84 + 4) * 4))(apuStack_90[0]);
  }
  return uVar1;
}



/* F7789   WASM index 7789  Address 0x807ec4d2 */

void unnamed_function_7789(int param1,int *param2)

{
  (**(code **)((ulonglong)*(uint *)(*param2 + 8) * 4))(param1,*param2);
  *(undefined1 *)(param1 + 0x18) = 1;
  return;
}



/* F7790   WASM index 7790  Address 0x807ec4ee */

void unnamed_function_7790(int param1,uint param2)

{
  int param1_00;
  uint uVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int aiStack_c [2];
  char cStack_4;
  
  uVar1 = *(uint *)(param1 + 8);
  if ((uVar1 != 0) && (*(int *)(param1 + 0x10) != 0)) {
    uVar3 = uVar1 - 1 & param2;
    uVar6 = popcnt(uVar1);
    if ((1 < uVar6) && (uVar3 = param2, uVar1 <= param2)) {
      uVar3 = param2 % uVar1;
    }
    piVar2 = *(int **)(*(int *)(param1 + 4) + uVar3 * 4);
    if ((piVar2 != (int *)0x0) && (piVar2 = (int *)*piVar2, piVar2 != (int *)0x0)) {
      do {
        uVar4 = piVar2[1];
        if (param2 == uVar4) {
          if (piVar2[2] == param2) {
            unnamed_function_13567(piVar2 + 3);
            unnamed_function_170(aiStack_c,(int *)(param1 + 4),piVar2);
            param1_00 = aiStack_c[0];
            aiStack_c[0] = 0;
            if (param1_00 == 0) {
              return;
            }
            if (((cStack_4 == '\x01') &&
                (piVar2 = *(int **)(param1_00 + 0x10), piVar2 != (int *)0x0)) &&
               (iVar5 = piVar2[1], piVar2[1] = iVar5 + -1, iVar5 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
              iVar5 = piVar2[2];
              if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
              }
            }
            unnamed_function_14769(param1_00);
            return;
          }
        }
        else {
          if (uVar6 < 2) {
            uVar4 = uVar4 & uVar1 - 1;
          }
          else if (uVar1 <= uVar4) {
            uVar4 = uVar4 % uVar1;
          }
          if (uVar4 != uVar3) {
            return;
          }
        }
        piVar2 = (int *)*piVar2;
      } while (piVar2 != (int *)0x0);
    }
  }
  return;
}



/* F7791   WASM index 7791  Address 0x807ec64c */

void unnamed_function_7791(undefined4 param1,double param2,undefined8 *param3)

{
  undefined8 uStack_28;
  undefined1 auStack_20 [16];
  int iStack_10;
  undefined4 uStack_8;
  int iStack_4;
  
  iStack_4 = 0x1c3988;
  uStack_8 = 0x22a8;
  iStack_10 = iRam001f541c;
  uStack_28 = *param3;
  auStack_20 = *(undefined1 (*) [16])(param3 + 1);
  unnamed_function_13077(*(undefined4 *)(iRam001f541c + 0x1c0),param2,&uStack_28);
  if (*(uint *)(iStack_4 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_4 + 4) * 4))(iStack_10);
  }
  return;
}



/* F7792   WASM index 7792  Address 0x807ec6c2 */

void unnamed_function_7792(undefined1 (*param1) [16],int *param2)

{
  int iVar1;
  undefined1 auVar2 [16];
  
  if ((*param2 == iRam001f541c) && (iVar1 = *(int *)(*param2 + 0x138), iVar1 != 0)) {
    *(double *)param1[1] = *(double *)(iVar1 + 0x40) + 0.0;
    auVar2._0_8_ = SUB168(*(undefined1 (*) [16])(iVar1 + 0x30),0) + 0.0;
    auVar2._8_8_ = SUB168(*(undefined1 (*) [16])(iVar1 + 0x30),8) + 0.8;
    *param1 = auVar2;
    param1[1][8] = 1;
    return;
  }
  (*param1)[0] = 0;
  param1[1][8] = 0;
  return;
}



/* F7793   WASM index 7793  Address 0x807ec730 */

uint unnamed_function_7793(undefined4 param1)

{
  if (iRam001f541c != 0) {
    return (uint)(*(int *)(iRam001f541c + 0x184) != 0);
  }
  return 0;
}



/* F7794   WASM index 7794  Address 0x807ec751 */

void unnamed_function_7794(undefined4 param1)

{
  undefined4 uStack_10;
  undefined8 uStack_c;
  undefined1 uStack_4;
  
  uStack_4 = 0;
  uStack_c = 0;
  uStack_10 = 0xffffffff;
  unnamed_function_13788(*(undefined4 *)(iRam001f541c + 0x184),0xffffff0000000000,&uStack_10);
  return;
}



/* F7795   WASM index 7795  Address 0x807ec791 */

uint unnamed_function_7795(undefined4 param1)

{
  if (iRam001f541c != 0) {
    return (uint)(*(int *)(iRam001f541c + 0x218) != 0);
  }
  return 0;
}



/* F7796   WASM index 7796  Address 0x807ec7b2 */

undefined4 unnamed_function_7796(undefined4 param1,undefined4 *param2,undefined4 param3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  uVar1 = 0;
  iVar4 = *(int *)(iRam001f541c + 0x218);
  if (((*(int *)(iVar4 + 0xe4) != 0) && (*(char **)(iVar4 + 0xe8) != (char *)0x0)) &&
     (**(char **)(iVar4 + 0xe8) == '\x01')) {
    iVar2 = unnamed_function_13353(iVar4 + 0xe4);
    if (((iVar2 != 0) && (iVar3 = unnamed_function_5754(iVar2 + 0x18), iVar3 != 0)) &&
       (*(int *)(iVar2 + 0x4c) != 0)) {
      *param2 = *(undefined4 *)(iVar2 + 0x48);
      iVar4 = unnamed_function_13362(iVar4 + 0xb0,iVar4 + 0xe4);
      *(bool *)param3 = -1 < iVar4;
      uVar1 = 1;
    }
  }
  return uVar1;
}



/* F7797   WASM index 7797  Address 0x807ec82b */

void unnamed_function_7797(undefined4 *param1,undefined4 param2)

{
  undefined8 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  undefined8 uStack_18;
  undefined8 uStack_10;
  undefined4 uStack_8;
  int *piStack_4;
  
  iVar5 = iRam001f541c;
  puVar2 = (undefined4 *)export::_Znwm(0x14);
  *puVar2 = 0x1c39a0;
  *(undefined8 *)(puVar2 + 1) = 0;
  puVar1 = (undefined8 *)(iVar5 + 0xf0);
  uStack_8 = *(undefined4 *)puVar1;
  piVar4 = *(int **)(iVar5 + 0xf4);
  uStack_10 = *puVar1;
  uStack_18 = *puVar1;
  if (piVar4 != (int *)0x0) {
    piVar4[1] = piVar4[1] + 1;
  }
  puVar2[3] = 0x1c39bc;
  uVar3 = export::_Znwm(0x90);
  piStack_4 = piVar4;
  if (piVar4 == (int *)0x0) {
    uVar3 = unnamed_function_4171(uVar3,&uStack_18);
    puVar2[4] = uVar3;
  }
  else {
    piVar4[1] = piVar4[1] + 1;
    uVar3 = unnamed_function_4171(uVar3,&uStack_10);
    puVar2[4] = uVar3;
    iVar5 = piVar4[1];
    piVar4[1] = iVar5 + -1;
    if (iVar5 == 0) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
      iVar5 = piVar4[2];
      if ((iVar5 == 0) || (piVar4[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
  }
  param1[1] = puVar2;
  *param1 = puVar2 + 3;
  return;
}



/* F7798   WASM index 7798  Address 0x807ec948 */

void unnamed_function_7798(undefined4 *param1,undefined4 param2)

{
  undefined8 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  undefined8 uStack_18;
  undefined8 uStack_10;
  undefined4 uStack_8;
  int *piStack_4;
  
  iVar5 = iRam001f541c;
  puVar2 = (undefined4 *)export::_Znwm(0x14);
  *puVar2 = 0x1c3a0c;
  *(undefined8 *)(puVar2 + 1) = 0;
  puVar1 = (undefined8 *)(iVar5 + 0xf0);
  uStack_8 = *(undefined4 *)puVar1;
  piVar4 = *(int **)(iVar5 + 0xf4);
  uStack_10 = *puVar1;
  uStack_18 = *puVar1;
  if (piVar4 != (int *)0x0) {
    piVar4[1] = piVar4[1] + 1;
  }
  puVar2[3] = 0x1c3a28;
  uVar3 = export::_Znwm(0x88);
  piStack_4 = piVar4;
  if (piVar4 == (int *)0x0) {
    uVar3 = unnamed_function_6548(uVar3,&uStack_18);
    puVar2[4] = uVar3;
  }
  else {
    piVar4[1] = piVar4[1] + 1;
    uVar3 = unnamed_function_6548(uVar3,&uStack_10);
    puVar2[4] = uVar3;
    iVar5 = piVar4[1];
    piVar4[1] = iVar5 + -1;
    if (iVar5 == 0) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
      iVar5 = piVar4[2];
      if ((iVar5 == 0) || (piVar4[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
  }
  param1[1] = puVar2;
  *param1 = puVar2 + 3;
  return;
}



/* F7799   WASM index 7799  Address 0x807eca65 */

void unnamed_function_7799(undefined4 param1,undefined4 param2,double param3)

{
  int iVar1;
  undefined4 auStack_14 [2];
  char cStack_9;
  undefined1 auStack_8 [4];
  int *piStack_4;
  
  unnamed_function_1866(auStack_14,param3);
  unnamed_function_1874(auStack_8,param2,auStack_14);
  if ((piStack_4 != (int *)0x0) && (iVar1 = piStack_4[1], piStack_4[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar1 = piStack_4[2];
    if ((iVar1 == 0) || (piStack_4[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
    }
  }
  if (cStack_9 < '\0') {
    unnamed_function_14769(auStack_14[0]);
  }
  return;
}


